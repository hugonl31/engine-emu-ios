#include "game.hpp"
// h4 8561
Value f17(double e_7141, Value seed2_7127, Value id_7128, Value i_7135) { Globals& G = *now_; 
return ({ const Value t210[] = {seed2_7127, Value((970.0 + e_7141)), id_7128, i_7135}; call(G.hash_224, undefined, t210, uint32_t(4)); });
}
// function 10150
Value w102(const Call& c) { (void)c;     Value q2_7776 = c[0]; 
return Value((truthy(q2_7776) ? ({ Value t1012 = element(q2_7776, 1.0); (num(t1012) - num(element(q2_7776, 0.0))); }) : 1.0));
}
// function 11077
Value w168(const Call& c) { (void)c;     Value v_8259 = c[0]; 
return Value(double(i32(num(v_8259)) | i32(0.0)));
}
// function 12062
Value w198(const Call& c) { (void)c;     Value p_8595 = c[0]; 
return element(p_8595, 4.0);
}
// function 12591
Value w219(const Call& c) { (void)c;   const double mid5_8732 = num(c.fn->held_()[0]); const double o_8733 = num(c.fn->held_()[1]); const double b_8734 = num(c.fn->held_()[2]);  Value d_8747 = c[0]; 
return listed({Value((mid5_8732 + ((num(d_8747) * o_8733) * 0.56))), Value(b_8734), Value((o_8733 * 0.13)), Value(15.0)});
}
// q2 13243
Value f235(Value l_8879, Value f3_8880, Value s2_8881, Value c2_8846, Value x_8842, Value m3_8844, Value y_8843) { if (missing(s2_8881)) s2_8881 = Value(true); 
(void)({ const Value t3078 = c2_8846; invoke(t3078, NM(159), SITE(1961), nullptr, uint32_t(0)); });
(void)({ const Value t3079 = l_8879; ({ const Value t3080[] = {Value(function(w236, "", 2, {c2_8846, x_8842, m3_8844, y_8843}, 2))}; invoke(t3079, NM(21), SITE(1962), t3080, uint32_t(1)); }); });
(void)({ const Value t3081 = c2_8846; invoke(t3081, NM(164), SITE(1963), nullptr, uint32_t(0)); });
(void)({ const Value t3082 = f3_8880; set(c2_8846, NM(25), t3082, SITE(1964)); t3082; });
(void)({ const Value t3083 = c2_8846; invoke(t3083, NM(161), SITE(1965), nullptr, uint32_t(0)); });
if (truthy(s2_8881)) {
(void)({ const Value t3084 = c2_8846; invoke(t3084, NM(163), SITE(1966), nullptr, uint32_t(0)); });
}
return undefined;
}
// long5 16869
Value f278(double a2_9227, double w2_9228, double H6_9229, double R3_9230, Value wall4_9231, Value roof4_9232, double hip_9233, Value walls2_9212, Value dim12_9206, Value css12_9199, Value mixc16_9200, Value K_9193, Value o_9197, Value L3_9201, Value c2_9198, Value X_9208, Value Yb_9209, Value x_9194, Value m3_9196, Value y_9195) { if (missing(hip_9233)) hip_9233 = 0.0; 
(void)({ const Value t3877 = walls2_9212; ({ const Value t3878[] = {listed({Value(a2_9227), Value(w2_9228), Value(H6_9229), Value(0.0)})}; invoke(t3877, NM(2), SITE(2450), t3878, uint32_t(1)); }); });
(void)({ Value t3879 = listed({listed({Value(a2_9227), Value(0.0)}), listed({Value(a2_9227), Value(H6_9229)}), listed({Value((a2_9227 + w2_9228)), Value(H6_9229)}), listed({Value((a2_9227 + w2_9228)), Value(0.0)})}); f277(t3879, f273(wall4_9231, css12_9199, mixc16_9200, K_9193, o_9197, L3_9201), c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
(void)({ Value t3880 = listed({listed({Value((a2_9227 - 0.5)), Value((H6_9229 - 0.2))}), listed({Value((a2_9227 + hip_9233)), Value((H6_9229 + R3_9230))}), listed({Value(((a2_9227 + w2_9228) - hip_9233)), Value((H6_9229 + R3_9230))}), listed({Value(((a2_9227 + w2_9228) + 0.5)), Value((H6_9229 - 0.2))})}); f277(t3880, f274(roof4_9232, K_9193, dim12_9206, css12_9199, mixc16_9200, o_9197, L3_9201), c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
return undefined;
}
// heart 17144
Value f293(Value K_9362, Value q2_9363, Value T4_9364) { Globals& G = *now_; 
const Value t4189 = q2_9363; needObject(t4189); Value kind3_9365 = get(t4189, NM(56), SITE(2636)); Value g_9366 = get(t4189, NM(236), SITE(2637)); Value m3_9367 = get(T4_9364, NM(235), SITE(2638)); Value r_9368 = Value(function(w294, "r", 1, {K_9362, g_9366}, 2)); Value P14_9369 = f126(K_9362, made(SHAPE(33), {Value(({ Value t4190 = get(T4_9364, NM(83), SITE(2639)); (num(t4190) - ((num(get(element(G.CHURCH_496, kind3_9365), NM(4), SITE(2640))) / 2.0) * num(m3_9367))); })), add(get(T4_9364, NM(8), SITE(2641)), Value(1.0)), m3_9367, ({ const Value t4191[] = {K_9362}; call(G.near_462, undefined, t4191, uint32_t(1)); }), get(K_9362, NM(239), SITE(2642)), r_9368}), undefined);
(void)({ const Value t4192 = element(G.CHURCH_496, kind3_9365); ({ const Value t4193[] = {P14_9369, r_9368, Value(double(i32(num(g_9366)) & i32(1023.0)))}; invoke(t4192, NM(307), SITE(2643), t4193, uint32_t(3)); }); });
{
const Value t4194 = listOf(element(G.LIT2_622, kind3_9365)); Value x02_9371 = element(t4194, 0.0); Value x12_9372 = element(t4194, 1.0); Value up6_9373 = element(t4194, 2.0);
(void)({ const Value t4195 = P14_9369; ({ const Value t4196[] = {listed({listed({x02_9371, Value((-2.0))}), listed({x02_9371, up6_9373}), listed({x12_9372, up6_9373}), listed({x12_9372, Value((-2.0))})}), Value(0.3), Value(0.3)}; invoke(t4195, NM(252), SITE(2644), t4196, uint32_t(3)); }); });
}
(void)({ const Value t4197 = P14_9369; ({ const Value t4198[] = {Value((-7.0)), Value(0.0), Value(11.0), TX(82), Value(2.0)}; invoke(t4197, NM(261), SITE(2645), t4198, uint32_t(5)); }); });
(void)({ const Value t4199 = P14_9369; ({ const Value t4200[] = {add(get(element(G.CHURCH_496, kind3_9365), NM(4), SITE(2646)), Value(6.0)), Value(0.0), Value(12.0), TX(82), Value(4.0)}; invoke(t4199, NM(261), SITE(2647), t4200, uint32_t(5)); }); });
return undefined;
}
Value w293(const Call& c) { (void)c;  return Value(f293(c[0], c[1], c[2])); }
// trend 19076
Value w310(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_9492 = c.fn->held_()[0]; const Value Ha_9493 = c.fn->held_()[1]; const Value Hb_9494 = c.fn->held_()[2]; const double bulge_9566 = num(c.fn->held_()[3]);  Value x2_9567 = c[0]; 
double u_9568 = (num(x2_9567) / num(L3_9492));
return add(({ const Value t4770[] = {Ha_9493, Hb_9494, ({ const Value t4771[] = {Value(u_9568)}; call(G.S2_222, undefined, t4771, uint32_t(1)); })}; call(G.mix3_221, undefined, t4770, uint32_t(3)); }), Value((((bulge_9566 * u_9568) * (1.0 - u_9568)) * 2.0)));
}
// orbit 19641
Value w450(const Call& c) { Globals& G = *now_; (void)c;   const double d_10063 = num(c.fn->held_()[0]);  const Value t5343 = listOf(c[0]); Value l0_10082 = element(t5343, 0.0); Value n3_10083 = element(t5343, 1.0); Value a2_10084 = element(t5343, 2.0); Value k_10085 = element(t5343, 3.0); Value w_10086 = element(t5343, 4.0); Value i_10087 = element(t5343, 5.0); Value N8_10088 = element(t5343, 6.0); 
double M_2_10089 = f449(Value((num(add(l0_10082, Value((num(n3_10083) * d_10063)))) - num(w_10086)))); double v_10090 = ({ double t5345 = ({ double t5344 = f449(add(l0_10082, Value((num(n3_10083) * d_10063)))); (t5344 + ((2.0 * num(k_10085)) * std::sin(M_2_10089))); }); (t5345 + (((1.25 * num(k_10085)) * num(k_10085)) * std::sin((2.0 * M_2_10089)))); }); double r_10091 = ({ double t5346 = (num(a2_10084) * (1.0 - (num(k_10085) * num(k_10085)))); (t5346 / (1.0 + (num(k_10085) * std::cos((v_10090 - (num(w_10086) * G.RAD2_658)))))); });
return listed({Value((r_10091 * std::cos(v_10090))), Value((r_10091 * std::sin(v_10090))), Value(({ double t5347 = (r_10091 * std::sin((num(i_10087) * G.RAD2_658))); (t5347 * std::sin((v_10090 - (num(N8_10088) * G.RAD2_658)))); })), Value(r_10091)});
}
// function 25562
Value w557(const Call& c) { (void)c;   const Value c2_10974 = c.fn->held_()[0];  Value q2_11001 = c[0]; Value i_11002 = c[1]; 
return ({ const Value t7735 = c2_10974; const Value t7736 = element(t7735, (truthy(i_11002) ? TX(102) : TX(103))); ({ const Value t7737[] = {element(q2_11001, 0.0), element(q2_11001, 1.0)}; call(t7736, t7735, t7737, uint32_t(2)); }); });
}
// limbs2 26721
Value f681(Box* c2_11066, Value nearLegs_11149, Value leg3_11125, Value lc_11156) { 
(void)({ const Value t9143 = c2_11066->v; invoke(t9143, NM(159), SITE(5928), nullptr, uint32_t(0)); });
(void)({ const Value t9144 = nearLegs_11149; ({ const Value t9145[] = {leg3_11125}; invoke(t9144, NM(21), SITE(5929), t9145, uint32_t(1)); }); });
(void)({ const Value t9146 = lc_11156; set(c2_11066->v, NM(25), t9146, SITE(5930)); t9146; });
(void)({ const Value t9147 = c2_11066->v; invoke(t9147, NM(161), SITE(5931), nullptr, uint32_t(0)); });
return undefined;
}
// at14 26840
Value f686(double t_11360, Value crest2_11135) { 
double u_11361 = (1.0 - t_11360);
return listed({Value(({ double t9236 = ({ double t9235 = ((u_11361 * u_11361) * num(element(crest2_11135, 0.0))); (t9235 + (((2.0 * u_11361) * t_11360) * num(element(crest2_11135, 2.0)))); }); (t9236 + ((t_11360 * t_11360) * num(element(crest2_11135, 4.0)))); })), Value(({ double t9238 = ({ double t9237 = ((u_11361 * u_11361) * num(element(crest2_11135, 1.0))); (t9237 + (((2.0 * u_11361) * t_11360) * num(element(crest2_11135, 3.0)))); }); (t9238 + ((t_11360 * t_11360) * num(element(crest2_11135, 5.0)))); }))});
}
// function 30012
Value w793(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_12156 = c.fn->held_()[0]; const Value p_12161 = c.fn->held_()[1]; const Value css12_12158 = c.fn->held_()[2]; const Value I2_12173 = c.fn->held_()[3]; const Value T4_12151 = c.fn->held_()[4]; const Value n3_12163 = c.fn->held_()[5];   
Value V3_12298 = ({ const Value t12648[] = {add(get(G.IN_1049, NM(359), SITE(8089)), Value(0.28))}; call(box10_12156, undefined, t12648, uint32_t(1)); });
(void)({ const Value t12649 = V3_12298; ({ const Value t12650[] = {Value((num(get(p_12161, NM(830), SITE(8090))) - 0.36)), Value(0.7), Value(0.72), Value(0.05), f772(listed({Value(222.0), Value(214.0), Value(196.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12649, NM(214), SITE(8091), t12650, uint32_t(5)); }); });
(void)({ const Value t12651 = V3_12298; ({ const Value t12652[] = {Value((num(get(p_12161, NM(830), SITE(8092))) - 0.03)), Value(0.0), Value(0.06), Value(0.7), f772(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163), Value(false)}; invoke(t12651, NM(214), SITE(8093), t12652, uint32_t(6)); }); });
(void)({ const Value t12653 = V3_12298; ({ const Value t12654[] = {Value((num(get(p_12161, NM(830), SITE(8094))) - 0.05)), Value(0.75), Value(0.07), Value(0.12), f772(listed({Value(206.0), Value(70.0), Value(60.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163), Value(false)}; invoke(t12653, NM(214), SITE(8095), t12654, uint32_t(6)); }); });
return undefined;
}
// function 31724
Value w952(const Call& c) { (void)c;     Value a2_12973 = c[0]; 
return Value(({ const double t14608 = 0.0; set(a2_12973, NM(458), Value(t14608), SITE(9286)); t14608; }));
}
// function 32595
static Sleeper g1095(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13266 = c.fn->held_()[0]; Box* i_13268 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t16464 = S37_13266; ({ const Value t16465[] = {Value((num(i_13268->v) * 0.5))}; invoke(t16464, NM(856), SITE(10553), t16465, uint32_t(1)); }); })});
Value a2_13269 = ({ const Value t16466 = S37_13266; ({ const Value t16467[] = {TX(684), TX(687), get(G.Z_1125, NM(111), SITE(10554))}; invoke(t16466, NM(920), SITE(10555), t16467, uint32_t(3)); }); });
(void)({ const Value t16469 = ({ const Value t16468 = TX(790); set(a2_13269, NM(113), t16468, SITE(10556)); t16468; }); set(a2_13269, NM(458), t16469, SITE(10557)); t16469; });
if (equal(i_13268->v, Value(0.0))) {
(void)({ const Value t16470 = S37_13266; ({ const Value t16471[] = {TX(986), Value((-14.0)), a2_13269}; invoke(t16470, NM(902), SITE(10558), t16471, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t16472 = a2_13269; ({ const Value t16473[] = {({ Value t16479 = get(a2_13269, NM(7), SITE(10559)); add(t16479, Value(({ Value t16478 = ({ const Value t16474 = S37_13266; ({ const Value t16475[] = {Value((-1.0)), Value(1.0)}; invoke(t16474, NM(919), SITE(10560), t16475, uint32_t(2)); }); }); (num(t16478) * num(({ const Value t16476 = S37_13266; ({ const Value t16477[] = {Value(3.0), Value(5.0)}; invoke(t16476, NM(115), SITE(10561), t16477, uint32_t(2)); }); }))); }))); }), get(G.Z_1125, NM(111), SITE(10562)), made(SHAPE(216), {Value(true), Value(true)})}; invoke(t16472, NM(918), SITE(10563), t16473, uint32_t(3)); }); })});
(void)({ const double t16480 = 0.0; set(a2_13269, NM(458), Value(t16480), SITE(10564)); t16480; });
(void)(co_await Each{({ const Value t16481 = a2_13269; ({ const Value t16482[] = {TX(180), ({ const Value t16483 = S37_13266; ({ const Value t16484[] = {Value(5.0), Value(9.0)}; invoke(t16483, NM(115), SITE(10565), t16484, uint32_t(2)); }); })}; invoke(t16481, NM(922), SITE(10566), t16482, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16485 = a2_13269; ({ const Value t16486[] = {TX(735), Value(6.0), made(SHAPE(104), {TX(59)})}; invoke(t16485, NM(922), SITE(10567), t16486, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16487 = a2_13269; invoke(t16487, NM(924), SITE(10568), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1095(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1095(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32621
static Sleeper g1100(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_13274 = c.fn->held_()[0]; const Value v_13276 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t16533 = c2_13274; ({ const Value t16534[] = {Value((num(get(v_13276, NM(7), SITE(10602))) - 1.2)), get(v_13276, NM(84), SITE(10603)), made(SHAPE(181), {Value(1.1)})}; invoke(t16533, NM(918), SITE(10604), t16534, uint32_t(3)); }); })});
co_return undefined;
}
Value w1100(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1100(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32635
static Sleeper g1102(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13280 = c[0]; 
Value v_13281 = (co_await Each{({ const Value t16573 = S37_13280; ({ const Value t16574[] = {made(SHAPE(230), {TX(1108)})}; invoke(t16573, NM(930), SITE(10605), t16574, uint32_t(1)); }); })});
if (!truthy(v_13281)) {
co_return undefined;
}
Value s2_13282 = ({ const Value t16575 = S37_13280; ({ const Value t16576[] = {TX(763), Value((num(get(v_13281, NM(359), SITE(10606))) - 0.8)), Value((num(get(v_13281, NM(108), SITE(10607))) - 0.1)), made(SHAPE(231), {Value(0.9), Value(0.5)})}; invoke(t16575, NM(927), SITE(10608), t16576, uint32_t(4)); }); }); Value a2_13283 = ({ const Value t16577 = v_13281; ({ const Value t16578[] = {TX(684)}; invoke(t16577, NM(924), SITE(10609), t16578, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16579 = a2_13283; ({ const Value t16580[] = {Value((num(get(v_13281, NM(359), SITE(10610))) - 0.7)), get(v_13281, NM(84), SITE(10611)), made(SHAPE(191), {Value(true)})}; invoke(t16579, NM(918), SITE(10612), t16580, uint32_t(3)); }); })});
(void)({ const Value t16581 = S37_13280; ({ const Value t16582[] = {TX(1109), Value((-14.0)), a2_13283}; invoke(t16581, NM(902), SITE(10613), t16582, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16583 = a2_13283; ({ const Value t16584[] = {TX(926), Value(2.4)}; invoke(t16583, NM(922), SITE(10614), t16584, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16585 = a2_13283; ({ const Value t16586[] = {TX(797), Value(4.0), made(SHAPE(104), {TX(748)})}; invoke(t16585, NM(922), SITE(10615), t16586, uint32_t(3)); }); })});
Value b_13284 = ({ const Value t16587 = S37_13280; ({ const Value t16588[] = {TX(987), TX(687)}; invoke(t16587, NM(920), SITE(10616), t16588, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16589 = b_13284; ({ const Value t16590[] = {add(get(v_13281, NM(359), SITE(10617)), Value(0.5)), get(v_13281, NM(84), SITE(10618))}; invoke(t16589, NM(918), SITE(10619), t16590, uint32_t(2)); }); })});
(void)({ const Value t16591 = TX(694); set(b_13284, NM(57), t16591, SITE(10620)); t16591; });
(void)(co_await Each{({ const Value t16592 = S37_13280; ({ const Value t16593[] = {({ const Value t16594 = b_13284; ({ const Value t16595[] = {TX(1110), Value(6.0), made(SHAPE(187), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t16594, NM(922), SITE(10621), t16595, uint32_t(3)); }); }), ({ const Value t16596 = a2_13283; ({ const Value t16597[] = {TX(762), Value(6.0)}; invoke(t16596, NM(922), SITE(10622), t16597, uint32_t(2)); }); })}; invoke(t16592, NM(270), SITE(10623), t16593, uint32_t(2)); }); })});
(void)({ const Value t16598 = S37_13280; ({ const Value t16599[] = {TX(983), Value((-16.0)), b_13284}; invoke(t16598, NM(902), SITE(10624), t16599, uint32_t(3)); }); });
(void)({ const double t16600 = 0.9; set(s2_13282, NM(951), Value(t16600), SITE(10625)); t16600; });
(void)(co_await Each{({ const Value t16601 = S37_13280; ({ const Value t16602[] = {({ const Value t16603 = b_13284; ({ const Value t16604[] = {TX(346), Value(3.0), made(SHAPE(187), {Value((-1.0)), TX(814)})}; invoke(t16603, NM(922), SITE(10626), t16604, uint32_t(3)); }); }), ({ const Value t16605 = a2_13283; ({ const Value t16606[] = {TX(780), Value(3.0)}; invoke(t16605, NM(922), SITE(10627), t16606, uint32_t(2)); }); })}; invoke(t16601, NM(270), SITE(10628), t16602, uint32_t(2)); }); })});
(void)({ const bool t16607 = true; set(s2_13282, NM(928), Value(t16607), SITE(10629)); t16607; });
(void)(co_await Each{({ const Value t16608 = S37_13280; ({ const Value t16609[] = {({ const Value t16610 = b_13284; ({ const Value t16611[] = {TX(816), Value(2.0)}; invoke(t16610, NM(922), SITE(10630), t16611, uint32_t(2)); }); }), ({ const Value t16612 = a2_13283; ({ const Value t16613[] = {TX(731), Value(2.0)}; invoke(t16612, NM(922), SITE(10631), t16613, uint32_t(2)); }); })}; invoke(t16608, NM(270), SITE(10632), t16609, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16614 = S37_13280; ({ const Value t16615[] = {({ const Value t16616 = a2_13283; ({ const Value t16617[] = {TX(1111), Value(1.6)}; invoke(t16616, NM(922), SITE(10633), t16617, uint32_t(2)); }); }), ({ const Value t16618 = b_13284; ({ const Value t16619[] = {TX(1111), Value(1.6)}; invoke(t16618, NM(922), SITE(10634), t16619, uint32_t(2)); }); })}; invoke(t16614, NM(270), SITE(10635), t16615, uint32_t(2)); }); })});
(void)({ const Value t16620 = S37_13280; ({ const Value t16621[] = {({ const Value t16622 = b_13284; invoke(t16622, NM(447), SITE(10636), nullptr, uint32_t(0)); })}; invoke(t16620, NM(317), SITE(10637), t16621, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16623 = v_13281; ({ const Value t16624[] = {a2_13283}; invoke(t16623, NM(931), SITE(10638), t16624, uint32_t(1)); }); })});
(void)({ const Value t16625 = v_13281; invoke(t16625, NM(932), SITE(10639), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16626 = S37_13280; ({ const Value t16627[] = {Value(1.6)}; invoke(t16626, NM(856), SITE(10640), t16627, uint32_t(1)); }); })});
(void)({ const Value t16628 = v_13281; invoke(t16628, NM(933), SITE(10641), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1102(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1102(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32670
Value w1108(const Call& c) { (void)c;     Value a2_13294 = c[0]; 
return ({ const Value t16697 = a2_13294; ({ const Value t16698[] = {TX(790), Value(1.8), made(SHAPE(183), {Value(1.0)})}; invoke(t16697, NM(922), SITE(10683), t16698, uint32_t(3)); }); });
}
// function 33060
Value w1156(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_13405 = c.fn->held_()[0];  Value a2_13416 = c[0]; Value i_13417 = c[1]; 
return ({ const Value t17707 = a2_13416; ({ const Value t17708[] = {Value(({ double t17709 = (num(D9_13405) - 2.4); (t17709 - (num(i_13417) * 0.7)); })), get(G.Z_1125, NM(111), SITE(11371))}; invoke(t17707, NM(918), SITE(11372), t17708, uint32_t(2)); }); });
}
// function 33266
static Sleeper g1178(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13457 = c[0]; 
Value v_13458 = (co_await Each{({ const Value t17942 = S37_13457; ({ const Value t17943[] = {made(SHAPE(230), {TX(1108)})}; invoke(t17942, NM(930), SITE(11558), t17943, uint32_t(1)); }); })});
if (!truthy(v_13458)) {
co_return undefined;
}
Value a2_13459 = ({ const Value t17944 = v_13458; ({ const Value t17945[] = {({ const Value t17946 = S37_13457; ({ const Value t17947[] = {TX(718), TX(672), TX(1137)}; invoke(t17946, NM(919), SITE(11559), t17947, uint32_t(3)); }); })}; invoke(t17944, NM(924), SITE(11560), t17945, uint32_t(1)); }); });
(void)({ const double t17948 = 0.0; set(a2_13459, NM(662), Value(t17948), SITE(11561)); t17948; });
(void)(co_await Each{({ const Value t17949 = a2_13459; ({ const Value t17950[] = {add(get(v_13458, NM(533), SITE(11562)), Value(0.5)), get(v_13458, NM(84), SITE(11563))}; invoke(t17949, NM(918), SITE(11564), t17950, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17951 = a2_13459; ({ const Value t17952[] = {TX(657), Value(13.0), made(SHAPE(210), {TX(1082), Value((-1.0))})}; invoke(t17951, NM(922), SITE(11565), t17952, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17953 = a2_13459; ({ const Value t17954[] = {TX(60), Value(1.6), made(SHAPE(183), {Value(1.0)})}; invoke(t17953, NM(922), SITE(11566), t17954, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17955 = a2_13459; ({ const Value t17956[] = {TX(60), Value(1.4), made(SHAPE(183), {Value((-1.0))})}; invoke(t17955, NM(922), SITE(11567), t17956, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17957 = v_13458; ({ const Value t17958[] = {a2_13459}; invoke(t17957, NM(931), SITE(11568), t17958, uint32_t(1)); }); })});
(void)({ const Value t17959 = v_13458; invoke(t17959, NM(932), SITE(11569), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17960 = S37_13457; ({ const Value t17961[] = {Value(1.0)}; invoke(t17960, NM(856), SITE(11570), t17961, uint32_t(1)); }); })});
(void)({ const Value t17962 = v_13458; invoke(t17962, NM(955), SITE(11571), nullptr, uint32_t(0)); });
Value b_13460 = ({ const Value t17963 = S37_13457; ({ const Value t17964[] = {TX(907), TX(687)}; invoke(t17963, NM(920), SITE(11572), t17964, uint32_t(2)); }); });
(void)({ const Value t17965 = S37_13457; ({ const Value t17966[] = {TX(1053), Value((-8.0)), b_13460}; invoke(t17965, NM(902), SITE(11573), t17966, uint32_t(3)); }); });
(void)({ const Value t17967 = TX(626); set(b_13460, NM(57), t17967, SITE(11574)); t17967; });
(void)(co_await Each{({ const Value t17968 = b_13460; ({ const Value t17969[] = {add(({ const Value t17970[] = {S37_13457}; call(G.door_1109, undefined, t17970, uint32_t(1)); }), Value(6.0)), get(G.Z_1125, NM(956), SITE(11575)), made(SHAPE(191), {Value(true)})}; invoke(t17968, NM(918), SITE(11576), t17969, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17971 = b_13460; ({ const Value t17972[] = {TX(923), Value(3.4)}; invoke(t17971, NM(922), SITE(11577), t17972, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17973 = b_13460; ({ const Value t17974[] = {TX(1040), Value(3.0)}; invoke(t17973, NM(922), SITE(11578), t17974, uint32_t(2)); }); })});
if (truthy(({ const Value t17975 = S37_13457; ({ const Value t17976[] = {Value(0.5)}; invoke(t17975, NM(221), SITE(11579), t17976, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t17977 = b_13460; ({ const Value t17978[] = {TX(920), Value(4.0), made(SHAPE(104), {TX(693)})}; invoke(t17977, NM(922), SITE(11580), t17978, uint32_t(3)); }); })});
Value c2_13461 = (co_await Each{({ const Value t17979[] = {S37_13457, Value((num(({ const Value t17980[] = {S37_13457}; call(G.door_1109, undefined, t17980, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_6056, undefined, t17979, uint32_t(3)); })});
if (truthy(c2_13461)) {
{
(void)({ const double t17981 = (-1.0); set(b_13460, NM(114), Value(t17981), SITE(11581)); t17981; });
(void)(co_await Each{({ const Value t17982 = b_13460; ({ const Value t17983[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t17982, NM(922), SITE(11582), t17983, uint32_t(3)); }); })});
(void)({ const Value t17984 = S37_13457; ({ const Value t17985[] = {TX(737), Value((-10.0)), c2_13461}; invoke(t17984, NM(902), SITE(11583), t17985, uint32_t(3)); }); });
(void)({ const Value t17986 = c2_13461; invoke(t17986, NM(955), SITE(11584), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17987 = b_13460; ({ const Value t17988[] = {TX(816), Value(2.0)}; invoke(t17987, NM(922), SITE(11585), t17988, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t17989 = b_13460; invoke(t17989, NM(447), SITE(11586), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1178(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1178(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33745
static Sleeper g1228(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13561 = c[0]; 
Value b_13562 = ({ const Value t18948 = S37_13561; ({ const Value t18949[] = {TX(1106), null, made(SHAPE(242), {Value((num(element(get(S37_13561, NM(322), SITE(12276)), 0.0)) - 3.0)), get(S37_13561, NM(108), SITE(12277)), Value(3.0)})}; invoke(t18948, NM(921), SITE(12278), t18949, uint32_t(3)); }); }); Value k_13563 = ({ const Value t18950 = S37_13561; ({ const Value t18951[] = {TX(944), TX(12)}; invoke(t18950, NM(920), SITE(12279), t18951, uint32_t(2)); }); });
(void)({ const Value t18952 = k_13563; const Value t18954 = get(t18952, NM(7), SITE(12280)); const double t18955 = (num(t18954) - 5.0); set(t18952, NM(7), Value(t18955), SITE(12281)); t18955; });
(void)({ const Value t18956 = TX(934); set(k_13563, NM(57), t18956, SITE(12282)); t18956; });
(void)({ const Value t18957 = S37_13561; ({ const Value t18958[] = {TX(451), Value((-12.0)), b_13562}; invoke(t18957, NM(902), SITE(12283), t18958, uint32_t(3)); }); });
(void)({ const Value t18959 = S37_13561; ({ const Value t18960[] = {({ const Value t18961 = k_13563; ({ const Value t18962[] = {Value((num(get(S37_13561, NM(7), SITE(12284))) - 3.0)), get(S37_13561, NM(108), SITE(12285)), made(SHAPE(191), {Value(true)})}; invoke(t18961, NM(918), SITE(12286), t18962, uint32_t(3)); }); })}; invoke(t18959, NM(317), SITE(12287), t18960, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18963 = b_13562; ({ const Value t18964[] = {get(S37_13561, NM(7), SITE(12288)), get(S37_13561, NM(108), SITE(12289)), made(SHAPE(181), {Value(1.6)})}; invoke(t18963, NM(918), SITE(12290), t18964, uint32_t(3)); }); })});
(void)({ const double t18965 = 1.0; set(b_13562, NM(761), Value(t18965), SITE(12291)); t18965; });
Value a2_13564 = ({ const Value t18966 = S37_13561; ({ const Value t18967[] = {TX(907), TX(9)}; invoke(t18966, NM(920), SITE(12292), t18967, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18968 = a2_13564; ({ const Value t18969[] = {add(get(S37_13561, NM(7), SITE(12293)), Value(3.0)), get(S37_13561, NM(108), SITE(12294))}; invoke(t18968, NM(918), SITE(12295), t18969, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18970 = a2_13564; ({ const Value t18971[] = {TX(926), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t18970, NM(922), SITE(12296), t18971, uint32_t(3)); }); })});
(void)({ const double t18972 = 0.0; set(b_13562, NM(761), Value(t18972), SITE(12297)); t18972; });
Value p_13565 = ({ const Value t18973 = S37_13561; ({ const Value t18974[] = {TX(28), Value((num(get(b_13562, NM(7), SITE(12298))) - 1.2)), get(S37_13561, NM(108), SITE(12299)), Value(200.0), made(SHAPE(196), {Value(2.6)})}; invoke(t18973, NM(933), SITE(12300), t18974, uint32_t(5)); }); });
(void)({ p_13565; undefined; });
(void)({ const Value t18975 = S37_13561; ({ const Value t18976[] = {TX(958), Value((-14.0)), k_13563}; invoke(t18975, NM(902), SITE(12301), t18976, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18977 = S37_13561; ({ const Value t18978[] = {({ const Value t18979 = a2_13564; ({ const Value t18980[] = {TX(923), Value(3.0)}; invoke(t18979, NM(922), SITE(12302), t18980, uint32_t(2)); }); }), ({ const Value t18981 = k_13563; ({ const Value t18982[] = {TX(792), Value(3.0)}; invoke(t18981, NM(922), SITE(12303), t18982, uint32_t(2)); }); })}; invoke(t18977, NM(270), SITE(12304), t18978, uint32_t(2)); }); })});
(void)({ const Value t18983 = S37_13561; ({ const Value t18984[] = {({ const Value t18985 = a2_13564; ({ const Value t18986[] = {Value(1.0)}; invoke(t18985, NM(924), SITE(12305), t18986, uint32_t(1)); }); })}; invoke(t18983, NM(317), SITE(12306), t18984, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18987 = S37_13561; ({ const Value t18988[] = {({ const Value t18989 = Value(function(w1229, "", 0, {b_13562, S37_13561}, 0)); call(t18989, undefined, nullptr, uint32_t(0)); }), ({ const Value t18990 = Value(function(w1230, "", 0, {S37_13561, k_13563}, 0)); call(t18990, undefined, nullptr, uint32_t(0)); })}; invoke(t18987, NM(270), SITE(12307), t18988, uint32_t(2)); }); })});
co_return undefined;
}
Value w1228(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1228(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// back5 33841
Value f1243(Value S37_13588) { 
return get(S37_13588, NM(533), SITE(12456));
}
Value w1243(const Call& c) { (void)c; const Value S37_13588 = c.fn->held_()[0]; return Value(f1243(S37_13588)); }
// function 34164
Value w1280(const Call& c) { (void)c;     Value a2_13698 = c[0]; 
return ({ const Value t19773 = a2_13698; ({ const Value t19774[] = {TX(731), Value(2.0)}; invoke(t19773, NM(922), SITE(12770), t19774, uint32_t(2)); }); });
}
// function 34891
static Sleeper g1363(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13952 = c[0]; 
Value l_13953 = ({ const Value t21399[] = {S37_13952, listed({TX(39), TX(671), TX(886), TX(672)}), Value(3.0)}; call(G.group3_1121, undefined, t21399, uint32_t(3)); });
(void)(co_await Each{({ const Value t21400 = S37_13952; ({ Arr* t21401 = array(1); spread(t21401, ({ const Value t21402 = l_13953; ({ const Value t21403[] = {Value(function(w1364, "", 2, {S37_13952}, 2))}; invoke(t21402, NM(16), SITE(13817), t21403, uint32_t(1)); }); })); const Value t21401r = invoke(t21400, NM(270), SITE(13818), t21401->a, uint32_t(t21401->n)); keep(t21401); t21401r; }); })});
for (Walk t21404(listed({TX(730), TX(1040), TX(256), TX(1035)})); t21404.next();) { Value p_13956 = t21404.now();
(void)(co_await Each{({ const Value t21405 = S37_13952; ({ Arr* t21406 = array(1); spread(t21406, ({ const Value t21407 = l_13953; ({ const Value t21408[] = {Value(function(w1365, "", 2, {p_13956}, 2))}; invoke(t21407, NM(16), SITE(13819), t21408, uint32_t(1)); }); })); const Value t21406r = invoke(t21405, NM(270), SITE(13820), t21406->a, uint32_t(t21406->n)); keep(t21406); t21406r; }); })});
}
(void)(co_await Each{({ const Value t21409 = S37_13952; ({ Arr* t21410 = array(1); spread(t21410, ({ const Value t21411 = l_13953; ({ const Value t21412[] = {Value(function(w1366, "", 1, {S37_13952}, 2))}; invoke(t21411, NM(16), SITE(13821), t21412, uint32_t(1)); }); })); const Value t21410r = invoke(t21409, NM(270), SITE(13822), t21410->a, uint32_t(t21410->n)); keep(t21410); t21410r; }); })});
(void)({ const Value t21413 = S37_13952; ({ const Value t21414[] = {TX(1034), Value((-23.0)), element(l_13953, 1.0)}; invoke(t21413, NM(902), SITE(13823), t21414, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21415 = S37_13952; ({ Arr* t21416 = array(1); spread(t21416, ({ const Value t21417 = l_13953; ({ const Value t21418[] = {Value(function(w1367, "", 1, {}, 2))}; invoke(t21417, NM(16), SITE(13824), t21418, uint32_t(1)); }); })); const Value t21416r = invoke(t21415, NM(270), SITE(13825), t21416->a, uint32_t(t21416->n)); keep(t21416); t21416r; }); })});
(void)(co_await Each{({ const Value t21419 = S37_13952; ({ Arr* t21420 = array(1); spread(t21420, ({ const Value t21421 = l_13953; ({ const Value t21422[] = {Value(function(w1368, "", 1, {}, 2))}; invoke(t21421, NM(16), SITE(13826), t21422, uint32_t(1)); }); })); const Value t21420r = invoke(t21419, NM(270), SITE(13827), t21420->a, uint32_t(t21420->n)); keep(t21420); t21420r; }); })});
co_return undefined;
}
Value w1363(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1363(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34900
static Sleeper g1369(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13962 = c[0]; 
Value a2_13963 = ({ const Value t21433 = S37_13962; ({ const Value t21434[] = {({ const Value t21435 = S37_13962; ({ const Value t21436[] = {TX(39), TX(721), TX(886)}; invoke(t21435, NM(919), SITE(13835), t21436, uint32_t(3)); }); }), TX(12)}; invoke(t21433, NM(920), SITE(13836), t21434, uint32_t(2)); }); });
(void)({ const Value t21437 = TX(982); set(a2_13963, NM(57), t21437, SITE(13837)); t21437; });
(void)(co_await Each{({ const Value t21438 = a2_13963; ({ const Value t21439[] = {Value((num(get(S37_13962, NM(7), SITE(13838))) - 1.4)), get(S37_13962, NM(108), SITE(13839)), G.slow2_1119}; invoke(t21438, NM(918), SITE(13840), t21439, uint32_t(3)); }); })});
{ double i_13965 = 0.0;
for (; (i_13965 < 3.0); (i_13965 = (i_13965 + 1.0))) {
{
(void)(co_await Each{({ const Value t21441 = a2_13963; ({ const Value t21442[] = {TX(789), ({ const Value t21443 = S37_13962; ({ const Value t21444[] = {Value(3.0), Value(5.0)}; invoke(t21443, NM(115), SITE(13841), t21444, uint32_t(2)); }); })}; invoke(t21441, NM(922), SITE(13842), t21442, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21445 = a2_13963; ({ const Value t21446[] = {TX(682), Value(2.4)}; invoke(t21445, NM(922), SITE(13843), t21446, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21447 = a2_13963; ({ const Value t21448[] = {({ Value t21451 = get(a2_13963, NM(7), SITE(13844)); add(t21451, ({ const Value t21449 = S37_13962; ({ const Value t21450[] = {Value(0.7), Value(1.2)}; invoke(t21449, NM(115), SITE(13845), t21450, uint32_t(2)); }); })); }), get(S37_13962, NM(108), SITE(13846)), G.slow2_1119}; invoke(t21447, NM(918), SITE(13847), t21448, uint32_t(3)); }); })});
}
} }
Value b_13964 = ({ const Value t21452 = S37_13962; ({ const Value t21453[] = {TX(944), TX(9)}; invoke(t21452, NM(920), SITE(13848), t21453, uint32_t(2)); }); });
(void)({ const Value t21454 = ({ 0.0; undefined; }); set(b_13964, NM(57), t21454, SITE(13849)); t21454; });
(void)(co_await Each{({ const Value t21455 = b_13964; ({ const Value t21456[] = {add(get(a2_13963, NM(7), SITE(13850)), Value(1.1)), get(S37_13962, NM(108), SITE(13851)), G.slow2_1119}; invoke(t21455, NM(918), SITE(13852), t21456, uint32_t(3)); }); })});
(void)({ const double t21457 = (-1.0); set(b_13964, NM(114), Value(t21457), SITE(13853)); t21457; });
(void)({ const double t21458 = 1.0; set(a2_13963, NM(114), Value(t21458), SITE(13854)); t21458; });
(void)(co_await Each{({ const Value t21459 = S37_13962; ({ const Value t21460[] = {({ const Value t21461 = a2_13963; ({ const Value t21462[] = {TX(919), Value(4.0)}; invoke(t21461, NM(922), SITE(13855), t21462, uint32_t(2)); }); }), ({ const Value t21463 = b_13964; ({ const Value t21464[] = {TX(180), Value(4.0)}; invoke(t21463, NM(922), SITE(13856), t21464, uint32_t(2)); }); })}; invoke(t21459, NM(270), SITE(13857), t21460, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21465 = b_13964; ({ const Value t21466[] = {TX(791), Value(1.6)}; invoke(t21465, NM(922), SITE(13858), t21466, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21467 = S37_13962; ({ const Value t21468[] = {({ const Value t21469 = a2_13963; ({ const Value t21470[] = {Value(1.0), G.slow2_1119}; invoke(t21469, NM(924), SITE(13859), t21470, uint32_t(2)); }); }), ({ const Value t21471 = b_13964; ({ const Value t21472[] = {Value(1.0), G.slow2_1119}; invoke(t21471, NM(924), SITE(13860), t21472, uint32_t(2)); }); })}; invoke(t21467, NM(270), SITE(13861), t21468, uint32_t(2)); }); })});
co_return undefined;
}
Value w1369(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1369(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36416
Value w1403(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14118 = c.fn->held_()[0];  Value a2_14123 = c[0]; Value i_14124 = c[1]; 
return ({ const Value t22427 = a2_14123; ({ const Value t22428[] = {Value(({ double t22429 = (num(get(S37_14118, NM(7), SITE(14480))) - 2.4); (t22429 + (num(i_14124) * 0.6)); })), get(S37_14118, NM(108), SITE(14481)), G.slow3_1135}; invoke(t22427, NM(918), SITE(14482), t22428, uint32_t(3)); }); });
}
// function 36473
Value w1414(const Call& c) { (void)c;     Value a2_14145 = c[0]; 
return ({ const Value t22550 = a2_14145; ({ const Value t22551[] = {TX(60), Value(5.0)}; invoke(t22550, NM(922), SITE(14560), t22551, uint32_t(2)); }); });
}
// function 36591
static Sleeper g1430(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14179 = c[0]; 
const Value t22824 = listOf(({ const Value t22823[] = {S37_14179, listed({TX(944), TX(721)}), Value(2.0)}; call(G.group4_1136, undefined, t22823, uint32_t(3)); })); Value a2_14180 = element(t22824, 0.0); Value b_14181 = element(t22824, 1.0);
(void)(co_await Each{({ const Value t22825 = S37_14179; ({ const Value t22826[] = {({ const Value t22827 = a2_14180; ({ const Value t22828[] = {Value((num(get(S37_14179, NM(7), SITE(14758))) - 2.4)), get(S37_14179, NM(108), SITE(14759))}; invoke(t22827, NM(918), SITE(14760), t22828, uint32_t(2)); }); }), ({ const Value t22829 = b_14181; ({ const Value t22830[] = {add(get(S37_14179, NM(7), SITE(14761)), Value(2.4)), get(S37_14179, NM(108), SITE(14762))}; invoke(t22829, NM(918), SITE(14763), t22830, uint32_t(2)); }); })}; invoke(t22825, NM(270), SITE(14764), t22826, uint32_t(2)); }); })});
(void)({ const double t22831 = 1.0; set(a2_14180, NM(114), Value(t22831), SITE(14765)); t22831; });
(void)({ const double t22832 = (-1.0); set(b_14181, NM(114), Value(t22832), SITE(14766)); t22832; });
Value p_14182 = ({ const Value t22833 = S37_14179; ({ const Value t22834[] = {TX(1329), add(get(a2_14180, NM(7), SITE(14767)), Value(0.3)), get(S37_14179, NM(108), SITE(14768)), made(SHAPE(247), {Value(0.9)})}; invoke(t22833, NM(927), SITE(14769), t22834, uint32_t(4)); }); });
Value from3_14183 = a2_14180; Value to_14184 = b_14181;
{ double i_14185 = 0.0;
for (; ({ double t22838 = i_14185; less(Value(t22838), ({ const Value t22836 = S37_14179; ({ const Value t22837[] = {Value(4.0), Value(5.0), Value(6.0)}; invoke(t22836, NM(919), SITE(14770), t22837, uint32_t(3)); }); }), 0); }); (i_14185 = (i_14185 + 1.0))) {
{
(void)({ const Value t22839 = get(from3_14183, NM(114), SITE(14771)); set(p_14182, NM(114), t22839, SITE(14772)); t22839; });
(void)(co_await Each{({ const Value t22840 = from3_14183; ({ const Value t22841[] = {TX(935), Value(0.5)}; invoke(t22840, NM(922), SITE(14773), t22841, uint32_t(2)); }); })});
Value x02_14186 = ({ Value t22842 = get(from3_14183, NM(7), SITE(14774)); add(t22842, Value((0.3 * num(get(from3_14183, NM(114), SITE(14775)))))); }); double x12_14187 = ({ Value t22843 = get(to_14184, NM(7), SITE(14776)); (num(t22843) - (0.3 * num(get(from3_14183, NM(114), SITE(14777))))); }); double T4_14188 = 5.0;
double t_14189 = 0.0;
while ((t_14189 < 1.0)) {
{
(void)(t_14189 = Jmin(1.0, ({ double t22844 = t_14189; (t22844 + (num((co_await Rest{undefined})) / T4_14188)); })));
(void)({ const Value t22846 = add(x02_14186, Value(({ double t22845 = (x12_14187 - num(x02_14186)); (t22845 * t_14189); }))); set(p_14182, NM(7), t22846, SITE(14778)); t22846; });
(void)({ const double t22849 = ({ double t22848 = (0.9 + ({ double t22847 = (2.6 * t_14189); (t22847 * (1.0 - t_14189)); })); (t22848 + (0.12 * std::sin((t_14189 * 9.0)))); }); set(p_14182, NM(635), Value(t22849), SITE(14779)); t22849; });
}
}
(void)(co_await Each{({ const Value t22850 = to_14184; ({ const Value t22851[] = {TX(1032), Value(0.6)}; invoke(t22850, NM(922), SITE(14780), t22851, uint32_t(2)); }); })});
(void)({ const Value t22852 = listed({to_14184, from3_14183}); const Value t22853 = listOf(t22852); from3_14183 = element(t22853, 0.0); to_14184 = element(t22853, 1.0); t22852; });
}
} }
(void)({ const Value t22854 = S37_14179; ({ const Value t22855[] = {TX(958), Value((-18.0)), a2_14180}; invoke(t22854, NM(902), SITE(14781), t22855, uint32_t(3)); }); });
(void)({ const bool t22856 = true; set(p_14182, NM(928), Value(t22856), SITE(14782)); t22856; });
(void)(co_await Each{({ const Value t22857 = S37_14179; ({ const Value t22858[] = {({ const Value t22859 = a2_14180; ({ const Value t22860[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t22859, NM(924), SITE(14783), t22860, uint32_t(2)); }); }), ({ const Value t22861 = b_14181; ({ const Value t22862[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t22861, NM(924), SITE(14784), t22862, uint32_t(2)); }); })}; invoke(t22857, NM(270), SITE(14785), t22858, uint32_t(2)); }); })});
co_return undefined;
}
Value w1430(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1430(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36725
Value w1459(const Call& c) { (void)c;     Value a2_14246 = c[0]; Value i_14247 = c[1]; 
return ({ const Value t23159 = a2_14246; ({ const Value t23160[] = {(truthy(i_14247) ? TX(60) : TX(470)), Value(3.0)}; invoke(t23159, NM(922), SITE(14974), t23160, uint32_t(2)); }); });
}
// f3 44168
Value f1571(double u_15184, double v_15185, Value x_15173, double c2_15180, double d_15181, Value y_15174) { 
return listed({Value((num(add(x_15173, Value((u_15184 * c2_15180)))) - (v_15185 * d_15181))), add(add(y_15174, Value((u_15184 * d_15181))), Value((v_15185 * c2_15180)))});
}
// kits 45089
Value f1662(Value L3_15749, Value lv_15570, bool tiny_15581, Value o_15562, double fin2_15572, double fin_15571, bool bare6_15573, double W8_15582, Value ink_15576, Value ctx_15557, Value P14_15574, Value fill_15577, Value base10_15585, Value d_15564, Value tone3_15575, Value p_15565, Value inked2_15612, double u_15583, Value grey_15596, Value edge5_15590, Value sun_15579, Value lum2_15578, Value topL_15588, Value footL_15589, Value rgb10_15595, Value night11_15610) { Globals& G = *now_; 
if (!truthy(L3_15749)) {
return undefined;
}
for (Walk t26547(L3_15749); t26547.next();) { Value q2_15750 = t26547.now();
{
if (truthy(({ const Value t26551 = ({ const bool t26549 = less(get(q2_15750, NM(1115), SITE(17544)), lv_15570, 1); t26549 ? Value(t26549) : ({ const bool t26548 = tiny_15581; !t26548 ? Value(t26548) : get(q2_15750, NM(1115), SITE(17545)); }); }); truthy(t26551) ? t26551 : ({ const Value t26550 = get(o_15562, NM(1116), SITE(17546)); !truthy(t26550) ? t26550 : get(q2_15750, NM(414), SITE(17547)); }); }))) {
continue;
}
double al_15751 = (equal(get(q2_15750, NM(1115), SITE(17549)), Value(2.0)) ? fin2_15572 : (truthy(get(q2_15750, NM(1115), SITE(17548))) ? fin_15571 : 1.0));
if ((al_15751 <= 0.0)) {
continue;
}
if (bare6_15573) {
{
(void)f1635(Value((W8_15582 * 0.8)), Value(0.8), u_15583, ctx_15557, base10_15585);
(void)({ const Value t26552 = ink_15576; set(ctx_15557, NM(158), t26552, SITE(17550)); t26552; });
(void)({ const Value t26553 = ctx_15557; ({ const Value t26554[] = {get(q2_15750, NM(221), SITE(17551))}; invoke(t26553, NM(163), SITE(17552), t26554, uint32_t(1)); }); });
continue;
}
}
if (!truthy(get(q2_15750, NM(4), SITE(17553)))) {
{
if (!truthy(P14_15574)) {
{
if (!truthy(({ const Value t26555 = regex(TX(1522), ""); ({ const Value t26556[] = {get(q2_15750, NM(1083), SITE(17554))}; invoke(t26555, NM(210), SITE(17555), t26556, uint32_t(1)); }); }))) {
(void)f1636(get(q2_15750, NM(221), SITE(17556)), fill_15577, Value((W8_15582 * 0.7)), Value((0.6 * al_15751)), base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583);
}
continue;
}
}
if (equal(get(q2_15750, NM(1083), SITE(17557)), TX(1440))) {
{
(void)f1651(get(q2_15750, NM(221), SITE(17558)), (W8_15582 * 0.8), (0.9 * al_15751), undefined, P14_15574, fill_15577, base10_15585, ctx_15557, o_15562, lv_15570, d_15564, edge5_15590, grey_15596, ink_15576, u_15583, sun_15579, lum2_15578, topL_15588, footL_15589, rgb10_15595);
continue;
}
}
if (equal(get(q2_15750, NM(1083), SITE(17559)), TX(1354))) {
{
(void)({ const double t26557 = (num(base10_15585) * al_15751); set(ctx_15557, NM(45), Value(t26557), SITE(17560)); t26557; });
(void)({ const Value t26558 = TX(1523); set(ctx_15557, NM(25), t26558, SITE(17561)); t26558; });
(void)({ const Value t26559 = ctx_15557; ({ const Value t26560[] = {get(q2_15750, NM(221), SITE(17562))}; invoke(t26559, NM(161), SITE(17563), t26560, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t26562 = ({ const bool t26561 = equal(element(get(q2_15750, NM(1083), SITE(17564)), 0.0), TX(1524)); !t26561 ? Value(t26561) : get(o_15562, NM(1034), SITE(17565)); }); !truthy(t26562) ? t26562 : get(d_15564, NM(271), SITE(17566)); }))) {
{
(void)({ const Value t26563 = ctx_15557; invoke(t26563, NM(31), SITE(17567), nullptr, uint32_t(0)); });
(void)({ const Value t26564 = base10_15585; set(ctx_15557, NM(45), t26564, SITE(17568)); t26564; });
(void)({ const Value t26568 = ({ const Value t26565[] = {({ const Value t26566 = get(q2_15750, NM(1083), SITE(17569)); ({ const Value t26567[] = {Value(1.0)}; invoke(t26566, NM(211), SITE(17570), t26567, uint32_t(1)); }); })}; call(tone3_15575, undefined, t26565, uint32_t(1)); }); set(ctx_15557, NM(25), t26568, SITE(17571)); t26568; });
(void)({ const Value t26569 = ctx_15557; ({ const Value t26570[] = {get(q2_15750, NM(221), SITE(17572))}; invoke(t26569, NM(161), SITE(17573), t26570, uint32_t(1)); }); });
(void)({ const Value t26571 = ctx_15557; ({ const Value t26572[] = {get(q2_15750, NM(221), SITE(17574))}; invoke(t26571, NM(290), SITE(17575), t26572, uint32_t(1)); }); });
Value m3_15756 = ({ Value t26573 = get(p_15565, NM(924), SITE(17576)); f1548(t26573, d_15564, Jmin(3.0, (1500.0 / num(get(d_15564, NM(58), SITE(17577))))), undefined, MISSING); });
if (truthy(m3_15756)) {
(void)f1647(m3_15756, 1.0, ctx_15557, base10_15585, o_15562, P14_15574, sun_15579, lum2_15578);
}
(void)({ const Value t26574 = ctx_15557; invoke(t26574, NM(38), SITE(17578), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(element(get(q2_15750, NM(1083), SITE(17579)), 0.0), TX(1524))) {
{
(void)({ Value t26578 = get(q2_15750, NM(221), SITE(17580)); f1651(t26578, (W8_15582 * 0.5), (0.35 * al_15751), ({ const Value t26575[] = {({ const Value t26576 = get(q2_15750, NM(1083), SITE(17581)); ({ const Value t26577[] = {Value(1.0)}; invoke(t26576, NM(211), SITE(17582), t26577, uint32_t(1)); }); })}; call(tone3_15575, undefined, t26575, uint32_t(1)); }), P14_15574, fill_15577, base10_15585, ctx_15557, o_15562, lv_15570, d_15564, edge5_15590, grey_15596, ink_15576, u_15583, sun_15579, lum2_15578, topL_15588, footL_15589, rgb10_15595); });
continue;
}
}
if (equal(get(q2_15750, NM(1083), SITE(17583)), TX(1525))) {
{
if (truthy(get(P14_15574, NM(450), SITE(17584)))) {
(void)({ Value t26580 = get(q2_15750, NM(221), SITE(17585)); f1651(t26580, (W8_15582 * 0.8), (0.9 * al_15751), ({ const Value t26579[] = {get(P14_15574, NM(450), SITE(17586))}; call(tone3_15575, undefined, t26579, uint32_t(1)); }), P14_15574, fill_15577, base10_15585, ctx_15557, o_15562, lv_15570, d_15564, edge5_15590, grey_15596, ink_15576, u_15583, sun_15579, lum2_15578, topL_15588, footL_15589, rgb10_15595); });
}
continue;
}
}
if (equal(get(q2_15750, NM(1083), SITE(17587)), TX(1526))) {
{
(void)({ Value t26583 = get(q2_15750, NM(221), SITE(17588)); f1651(t26583, (W8_15582 * 0.8), (0.9 * al_15751), ({ const Value t26581[] = {({ const Value t26582 = get(P14_15574, NM(1056), SITE(17589)); truthy(t26582) ? t26582 : TX(217); })}; call(tone3_15575, undefined, t26581, uint32_t(1)); }), P14_15574, fill_15577, base10_15585, ctx_15557, o_15562, lv_15570, d_15564, edge5_15590, grey_15596, ink_15576, u_15583, sun_15579, lum2_15578, topL_15588, footL_15589, rgb10_15595); });
continue;
}
}
(void)({ const double t26585 = ({ double t26584 = (num(base10_15585) * al_15751); (t26584 * (equal(get(q2_15750, NM(1083), SITE(17590)), TX(1527)) ? 0.62 : 1.0)); }); set(ctx_15557, NM(45), Value(t26585), SITE(17591)); t26585; });
(void)({ const Value t26586 = f1660(get(q2_15750, NM(1083), SITE(17592)), q2_15750, night11_15610, ctx_15557, tone3_15575); set(ctx_15557, NM(25), t26586, SITE(17593)); t26586; });
(void)({ const Value t26587 = ctx_15557; ({ const Value t26588[] = {get(q2_15750, NM(221), SITE(17594))}; invoke(t26587, NM(161), SITE(17595), t26588, uint32_t(1)); }); });
(void)({ double t26589 = (W8_15582 * (equal(get(q2_15750, NM(1115), SITE(17596)), Value(2.0)) ? 0.5 : 0.65)); f1635(Value(t26589), Value(((equal(get(q2_15750, NM(1115), SITE(17597)), Value(2.0)) ? 0.6 : 0.8) * al_15751)), u_15583, ctx_15557, base10_15585); });
(void)({ const Value t26592 = (truthy(({ const Value t26590 = regex(TX(1529), ""); ({ const Value t26591[] = {get(q2_15750, NM(1083), SITE(17598))}; invoke(t26590, NM(210), SITE(17599), t26591, uint32_t(1)); }); })) ? inked2_15612 : TX(1528)); set(ctx_15557, NM(158), t26592, SITE(17600)); t26592; });
(void)({ const Value t26593 = ctx_15557; ({ const Value t26594[] = {get(q2_15750, NM(221), SITE(17601))}; invoke(t26593, NM(163), SITE(17602), t26594, uint32_t(1)); }); });
continue;
}
}
double px4_15752 = (num(get(q2_15750, NM(4), SITE(17603))) * u_15583); Value dark5_15753 = ({ const Value t26595 = regex(TX(1529), ""); ({ const Value t26596[] = {get(q2_15750, NM(1083), SITE(17604))}; invoke(t26595, NM(210), SITE(17605), t26596, uint32_t(1)); }); }); Value T4_15754 = ({ const Value t26606 = ({ Value t26598; t26598 = ({ const Value t26600 = ({ Value t26599 = G.STUFF_1297; element(t26599, get(q2_15750, NM(1083), SITE(17606))); }); if (t26600.none()) goto L26597; element(t26600, 1.0); }); L26597: t26598; }); truthy(t26606) ? t26606 : (equal(get(q2_15750, NM(1083), SITE(17613)), TX(1440)) ? (truthy(P14_15574) ? listed({({ const Value t26601[] = {get(P14_15574, NM(128), SITE(17607)), TX(1492), Value(0.55)}; call(G.mix5_1316, undefined, t26601, uint32_t(3)); }), ({ const Value t26602[] = {get(P14_15574, NM(128), SITE(17608)), TX(1492), Value(0.12)}; call(G.mix5_1316, undefined, t26602, uint32_t(3)); }), ({ const Value t26603[] = {get(P14_15574, NM(128), SITE(17609)), TX(265), Value(0.4)}; call(G.mix5_1316, undefined, t26603, uint32_t(3)); })}) : null) : listed({({ const Value t26604[] = {get(q2_15750, NM(1083), SITE(17610)), TX(1492), Value(0.5)}; call(G.mix5_1316, undefined, t26604, uint32_t(3)); }), get(q2_15750, NM(1083), SITE(17611)), ({ const Value t26605[] = {get(q2_15750, NM(1083), SITE(17612)), TX(265), Value(0.45)}; call(G.mix5_1316, undefined, t26605, uint32_t(3)); })})); });
(void)({ const Value t26607 = (truthy(get(q2_15750, NM(15), SITE(17614))) ? TX(82) : TX(666)); set(ctx_15557, NM(157), t26607, SITE(17615)); t26607; });
(void)({ const double t26608 = (num(base10_15585) * al_15751); set(ctx_15557, NM(45), Value(t26608), SITE(17616)); t26608; });
if (!truthy(P14_15574)) {
{
if ((px4_15752 > 2.2)) {
{
(void)({ const Value t26609 = ink_15576; set(ctx_15557, NM(158), t26609, SITE(17617)); t26609; });
(void)({ const Value t26610 = get(q2_15750, NM(4), SITE(17618)); set(ctx_15557, NM(162), t26610, SITE(17619)); t26610; });
(void)({ const Value t26611 = ctx_15557; ({ const Value t26612[] = {get(q2_15750, NM(221), SITE(17620))}; invoke(t26611, NM(163), SITE(17621), t26612, uint32_t(1)); }); });
(void)({ const Value t26613 = fill_15577; set(ctx_15557, NM(158), t26613, SITE(17622)); t26613; });
(void)({ const double t26614 = (num(get(q2_15750, NM(4), SITE(17623))) - (1.2 / u_15583)); set(ctx_15557, NM(162), Value(t26614), SITE(17624)); t26614; });
(void)({ const Value t26615 = ctx_15557; ({ const Value t26616[] = {get(q2_15750, NM(221), SITE(17625))}; invoke(t26615, NM(163), SITE(17626), t26616, uint32_t(1)); }); });
}
} else {
{
(void)f1635(Value(0.8), Value((0.6 * al_15751)), u_15583, ctx_15557, base10_15585);
(void)({ const Value t26617 = ink_15576; set(ctx_15557, NM(158), t26617, SITE(17627)); t26617; });
(void)({ const Value t26618 = ctx_15557; ({ const Value t26619[] = {get(q2_15750, NM(221), SITE(17628))}; invoke(t26618, NM(163), SITE(17629), t26619, uint32_t(1)); }); });
}
}
(void)({ const Value t26620 = TX(82); set(ctx_15557, NM(157), t26620, SITE(17630)); t26620; });
continue;
}
}
if ((px4_15752 < 1.7)) {
{
(void)({ const Value t26622 = ({ const Value t26621[] = {element(T4_15754, 1.0)}; call(tone3_15575, undefined, t26621, uint32_t(1)); }); set(ctx_15557, NM(158), t26622, SITE(17631)); t26622; });
(void)({ const double t26623 = Jmax(num(get(q2_15750, NM(4), SITE(17632))), (0.55 / u_15583)); set(ctx_15557, NM(162), Value(t26623), SITE(17633)); t26623; });
(void)({ const Value t26624 = ctx_15557; ({ const Value t26625[] = {get(q2_15750, NM(221), SITE(17634))}; invoke(t26624, NM(163), SITE(17635), t26625, uint32_t(1)); }); });
(void)({ const Value t26626 = TX(82); set(ctx_15557, NM(157), t26626, SITE(17636)); t26626; });
continue;
}
}
(void)({ const Value t26628 = (truthy(dark5_15753) ? inked2_15612 : ({ const Value t26627[] = {TX(1490)}; call(tone3_15575, undefined, t26627, uint32_t(1)); })); set(ctx_15557, NM(158), t26628, SITE(17637)); t26628; });
(void)({ const Value t26629 = add(get(q2_15750, NM(4), SITE(17638)), Value(Jmin(0.5, (0.9 / u_15583)))); set(ctx_15557, NM(162), t26629, SITE(17639)); t26629; });
(void)({ const Value t26630 = ctx_15557; ({ const Value t26631[] = {get(q2_15750, NM(221), SITE(17640))}; invoke(t26630, NM(163), SITE(17641), t26631, uint32_t(1)); }); });
(void)({ const Value t26633 = ({ const Value t26632[] = {element(T4_15754, 0.0)}; call(tone3_15575, undefined, t26632, uint32_t(1)); }); set(ctx_15557, NM(158), t26633, SITE(17642)); t26633; });
(void)({ const Value t26634 = get(q2_15750, NM(4), SITE(17643)); set(ctx_15557, NM(162), t26634, SITE(17644)); t26634; });
(void)({ const Value t26635 = ctx_15557; ({ const Value t26636[] = {get(q2_15750, NM(221), SITE(17645))}; invoke(t26635, NM(163), SITE(17646), t26636, uint32_t(1)); }); });
double h4_15755 = (num(get(q2_15750, NM(4), SITE(17647))) * 0.13);
(void)({ const Value t26637 = ctx_15557; invoke(t26637, NM(31), SITE(17648), nullptr, uint32_t(0)); });
(void)({ const Value t26638 = ctx_15557; ({ const Value t26639[] = {Value((num(element(get(q2_15750, NM(115), SITE(17649)), 0.0)) * h4_15755)), Value((num(element(get(q2_15750, NM(115), SITE(17650)), 1.0)) * h4_15755))}; invoke(t26638, NM(180), SITE(17651), t26639, uint32_t(2)); }); });
(void)({ const Value t26641 = ({ const Value t26640[] = {element(T4_15754, 1.0)}; call(tone3_15575, undefined, t26640, uint32_t(1)); }); set(ctx_15557, NM(158), t26641, SITE(17652)); t26641; });
(void)({ const double t26642 = (num(get(q2_15750, NM(4), SITE(17653))) * 0.66); set(ctx_15557, NM(162), Value(t26642), SITE(17654)); t26642; });
(void)({ const Value t26643 = ctx_15557; ({ const Value t26644[] = {get(q2_15750, NM(221), SITE(17655))}; invoke(t26643, NM(163), SITE(17656), t26644, uint32_t(1)); }); });
if ((px4_15752 > 3.0)) {
{
(void)({ const Value t26645 = ctx_15557; ({ const Value t26646[] = {Value(((num(element(get(q2_15750, NM(115), SITE(17657)), 0.0)) * h4_15755) * 0.7)), Value(((num(element(get(q2_15750, NM(115), SITE(17658)), 1.0)) * h4_15755) * 0.7))}; invoke(t26645, NM(180), SITE(17659), t26646, uint32_t(2)); }); });
(void)({ const Value t26648 = ({ const Value t26647[] = {element(T4_15754, 2.0)}; call(tone3_15575, undefined, t26647, uint32_t(1)); }); set(ctx_15557, NM(158), t26648, SITE(17660)); t26648; });
(void)({ const double t26649 = (num(get(q2_15750, NM(4), SITE(17661))) * 0.24); set(ctx_15557, NM(162), Value(t26649), SITE(17662)); t26649; });
(void)({ const Value t26650 = ctx_15557; ({ const Value t26651[] = {get(q2_15750, NM(221), SITE(17663))}; invoke(t26650, NM(163), SITE(17664), t26651, uint32_t(1)); }); });
}
}
(void)({ const Value t26652 = ctx_15557; invoke(t26652, NM(38), SITE(17665), nullptr, uint32_t(0)); });
(void)({ const Value t26653 = TX(82); set(ctx_15557, NM(157), t26653, SITE(17666)); t26653; });
}
}
return undefined;
}
// function 45407
Value w1671(const Call& c) { (void)c;   const Value z_15814 = c.fn->held_()[0]; const Value tone3_15575 = c.fn->held_()[1];  const Value t27032 = listOf(c[0]); Value t_15815 = element(t27032, 0.0); Value h4_15816 = element(t27032, 1.0); 
return ({ const Value t27033 = z_15814; ({ const Value t27034[] = {t_15815, ({ const Value t27035[] = {h4_15816}; call(tone3_15575, undefined, t27035, uint32_t(1)); })}; invoke(t27033, NM(43), SITE(17912), t27034, uint32_t(2)); }); });
}
// spot6 48224
Value f1726(Value r_16645, double gen_16646, Value stay_16629, Value STILL_16632, Value da_16631, Value dz_16616, Value H6_16623) { Globals& G = *now_; if (missing(gen_16646)) gen_16646 = 0.0; 
if (truthy(({ const bool t28734 = !truthy(stay_16629); t28734 ? Value(t28734) : get(r_16645, NM(1166), SITE(18738)); }))) {
{
(void)({ const Value t28735 = get(r_16645, NM(108), SITE(18739)); set(STILL_16632, NM(623), t28735, SITE(18740)); t28735; });
(void)({ const double t28737 = (num(da_16631) * num(add(({ const Value t28736 = get(r_16645, NM(108), SITE(18741)); truthy(t28736) ? t28736 : Value(0.0); }), dz_16616))); set(STILL_16632, NM(112), Value(t28737), SITE(18742)); t28737; });
return STILL_16632;
}
}
double span7_16647 = (num(get(r_16645, NM(108), SITE(18743))) * 0.5); Value u_16648 = ({ double t28741 = ({ double t28739 = (num(({ Value t28738 = get(stay_16629, NM(80), SITE(18744)); add(t28738, element(get(H6_16623, NM(1192), SITE(18745)), 2.0)); })) / span7_16647); (t28739 + (num(get(r_16645, NM(1186), SITE(18746))) * 0.618)); }); add(Value(t28741), ({ const Value t28740[] = {get(H6_16623, NM(106), SITE(18747)), Value(3150.0)}; call(G.hash_224, undefined, t28740, uint32_t(2)); })); }); double n3_16649 = (std::floor(num(u_16648)) + gen_16646); double p_16650 = (num(u_16648) - n3_16649); double Z6_16651 = (num(get(r_16645, NM(108), SITE(18748))) * (1.25 - (0.5 * p_16650))); double key7_16652 = ((num(get(r_16645, NM(1186), SITE(18749))) * 4.0) + double(i32(n3_16649) & i32(3.0)));
Value q2_16653 = ({ const Value t28742 = get(stay_16629, NM(611), SITE(18750)); ({ const Value t28743[] = {Value(key7_16652)}; invoke(t28742, NM(176), SITE(18751), t28743, uint32_t(1)); }); });
if ((!truthy(q2_16653) || !equal(get(q2_16653, NM(115), SITE(18752)), Value(n3_16649)))) {
(void)({ const Value t28744 = get(stay_16629, NM(611), SITE(18753)); ({ const Value t28745[] = {Value(key7_16652), (q2_16653 = made(SHAPE(320), {Value(n3_16649), Value(Z6_16651), Value(0.0), Value(span7_16647)}))}; invoke(t28744, NM(179), SITE(18754), t28745, uint32_t(2)); }); });
}
if (!equal(get(q2_16653, NM(623), SITE(18755)), Value(Z6_16651))) {
{
(void)({ const Value t28746 = q2_16653; const Value t28748 = get(t28746, NM(1200), SITE(18756)); const Value t28749 = add(t28748, Value((num(da_16631) * (num(get(q2_16653, NM(623), SITE(18757))) - Z6_16651)))); set(t28746, NM(1200), t28749, SITE(18758)); t28749; });
(void)({ const double t28750 = Z6_16651; set(q2_16653, NM(623), Value(t28750), SITE(18759)); t28750; });
}
}
(void)({ Value t28753 = q2_16653; ({ const Value t28752 = ({ Value t28751 = get(q2_16653, NM(1200), SITE(18760)); add(t28751, Value((num(da_16631) * num(add(Value(Z6_16651), dz_16616))))); }); set(t28753, NM(112), t28752, SITE(18761)); t28752; }); });
(void)({ const double t28754 = p_16650; set(q2_16653, NM(221), Value(t28754), SITE(18762)); t28754; });
return q2_16653;
}
// some2 53207
Value f1881(Value f3_17813, bool uniform_17736, Value Q2_17727, Value M7_17728) { 
return (uniform_17736 ? ({ const Value t30791[] = {element(Q2_17727, 0.0)}; call(f3_17813, undefined, t30791, uint32_t(1)); }) : ({ const Value t30792 = Q2_17727; ({ const Value t30793[] = {Value(function(w1882, "", 2, {M7_17728, f3_17813}, 2))}; invoke(t30792, NM(55), SITE(20026), t30793, uint32_t(1)); }); }));
}
// lights 53368
Value f1927(Value K_17948, Value time_17949) { Globals& G = *now_; 
Value out10_17950 = Value(array()); const Value t30939 = K_17948; needObject(t30939); Value c2_17951 = get(t30939, NM(128), SITE(20137)); Value PX_17952 = get(t30939, NM(296), SITE(20138)); Value PY_17953 = get(t30939, NM(297), SITE(20139)); Value world_17954 = get(t30939, NM(119), SITE(20140)); Value css12_17955 = get(t30939, NM(233), SITE(20141)); Value mixc16_17956 = get(t30939, NM(234), SITE(20142)); Value L3_17957 = get(t30939, NM(171), SITE(20143)); Value near13_17958 = get(t30939, NM(197), SITE(20144)); Value f3_17959 = get(t30939, NM(181), SITE(20145)); Value dz_17960 = get(t30939, NM(285), SITE(20146)); Value BLACK22_17961 = get(t30939, NM(1024), SITE(20147)); Value box10_17962 = get(t30939, NM(82), SITE(20148)); Value right_17963 = get(t30939, NM(300), SITE(20149)); Value smear_17964 = get(t30939, NM(370), SITE(20150)); Value kind3_17965 = ({ const Value t30945 = ({ const Value t30944 = ({ Value t30941; t30941 = ({ const Value t30942 = get(get(world_17954, NM(78), SITE(20151)), NM(72), SITE(20152)); if (t30942.none()) goto L30940; get(t30942, NM(56), SITE(20153)); }); L30940: t30941; }); truthy(t30944) ? t30944 : ({ Value t30943 = made(SHAPE(339), {TX(1755), TX(1755), TX(162), TX(1755)}); element(t30943, get(get(world_17954, NM(78), SITE(20154)), NM(49), SITE(20155))); }); }); truthy(t30945) ? t30945 : TX(1333); });
for (Walk t30946(near13_17958); t30946.next();) { Value i_17966 = t30946.now();
{
if (!equal(get(i_17966, NM(56), SITE(20156)), TX(196))) {
continue;
}
Value q2_17967 = ({ const Value t30947 = world_17954; ({ const Value t30948[] = {get(i_17966, NM(77), SITE(20157))}; invoke(t30947, NM(116), SITE(20158), t30948, uint32_t(1)); }); }); Value zf_17968 = add(({ const Value t30949[] = {q2_17967}; call(G.farOf_238, undefined, t30949, uint32_t(1)); }), Value(0.9)); double zn_17969 = (num(({ const Value t30950[] = {q2_17967}; call(G.nearOf_237, undefined, t30950, uint32_t(1)); })) - 0.7);
if ((({ Value t30952 = ({ const Value t30951[] = {add(get(i_17966, NM(77), SITE(20159)), Value(14.0)), zf_17968}; call(PX_17952, undefined, t30951, uint32_t(2)); }); less(t30952, Value((num(get(box10_17962, NM(7), SITE(20160))) - 60.0)), 0); }) || ({ Value t30954 = ({ const Value t30953[] = {Value((num(get(i_17966, NM(77), SITE(20161))) - 14.0)), zf_17968}; call(PX_17952, undefined, t30953, uint32_t(2)); }); less(t30954, add(right_17963, Value(60.0)), 1); }))) {
continue;
}
const Value t30955 = listOf(f23(i_17966, time_17949, get(world_17954, NM(78), SITE(20162)))); Value now4_17970 = element(t30955, 0.0);

if (equal(kind3_17965, TX(1333))) {
{
(void)f1929(zf_17968, Value((num(get(i_17966, NM(77), SITE(20163))) - 9.0)), 3.0, 0.0, out10_17950, f3_17959, dz_17960, PX_17952, PY_17953, world_17954, mixc16_17956, L3_17957, kind3_17965, smear_17964, css12_17955, c2_17951, BLACK22_17961, now4_17970);
(void)f1929(Value(zn_17969), Value((num(get(i_17966, NM(77), SITE(20164))) - 9.4)), 3.0, 0.0, out10_17950, f3_17959, dz_17960, PX_17952, PY_17953, world_17954, mixc16_17956, L3_17957, kind3_17965, smear_17964, css12_17955, c2_17951, BLACK22_17961, now4_17970);
}
} else {
{
(void)f1929(zf_17968, add(get(i_17966, NM(77), SITE(20165)), Value(9.0)), 5.2, (-2.4), out10_17950, f3_17959, dz_17960, PX_17952, PY_17953, world_17954, mixc16_17956, L3_17957, kind3_17965, smear_17964, css12_17955, c2_17951, BLACK22_17961, now4_17970);
(void)f1929(Value(zn_17969), Value((num(get(i_17966, NM(77), SITE(20166))) - 10.0)), 3.0, 0.0, out10_17950, f3_17959, dz_17960, PX_17952, PY_17953, world_17954, mixc16_17956, L3_17957, kind3_17965, smear_17964, css12_17955, c2_17951, BLACK22_17961, now4_17970);
}
}
}
}
return out10_17950;
}
// foam 56086
double f2015(double i_19178, Value world_18569, double n3_19153, double i0_19156, Box* time_18582, Value z_19154) { Globals& G = *now_; 
return ({ Value t34238 = ({ const Value t34234[] = {Value(({ double t34236 = (0.35 + (0.9 * num(({ const Value t34235[] = {get(world_18569, NM(106), SITE(22065)), Value((759.0 + n3_19153)), Value(((i0_19156 + i_19178) * 0.83))}; call(G.noise_225, undefined, t34235, uint32_t(3)); })))); (t34236 + (0.35 * std::sin(((num(time_18582->v) * 0.8) + ((i0_19156 + i_19178) * 1.7))))); })), Value(0.0), Value(1.25)}; call(G.clamp4_220, undefined, t34234, uint32_t(3)); }); (num(t34238) * num(({ const Value t34237[] = {Value((1500.0 / num(z_19154))), Value(0.5), Value(1.5)}; call(G.clamp4_220, undefined, t34237, uint32_t(3)); }))); });
}
// h5 57438
Value f2105(double e_19917, Box* j_19905, Value q2_19891) { Globals& G = *now_; 
return ({ const Value t36434[] = {Value((971.0 + e_19917)), j_19905->v, get(q2_19891, NM(110), SITE(23364))}; call(G.hash_224, undefined, t36434, uint32_t(3)); });
}
// high4 57898
double f2140(Value X_20107, Value up__20095, Value tip2_20097) { 
return (num(up__20095) * num((truthy(tip2_20097) ? ({ const Value t36925[] = {X_20107}; call(tip2_20097, undefined, t36925, uint32_t(1)); }) : Value(1.0))));
}
// function 55063
Value w2252(const Call& c) { (void)c;   const Value mk_20777 = c.fn->held_()[0]; const Value st4_18570 = c.fn->held_()[1]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18568 = c.fn->held_()[10]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18569 = c.fn->held_()[12]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[79].b);  Value l_20781 = c[0]; 
Value K_20782 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); Value P15_20783 = ({ Value t38602; t38602 = ({ const Value t38603 = mk_20777; if (t38603.none()) goto L38601; ({ const Value t38604[] = {K_20782}; call(t38603, undefined, t38604, uint32_t(1)); }); }); L38601: t38602; });
for (Walk t38605(l_20781); t38605.next();) { Value f4_20784 = t38605.now();
(void)({ const Value t38606[] = {K_20782, P15_20783}; call(f4_20784, undefined, t38606, uint32_t(2)); });
}
return undefined;
}
// seaAt 55071
bool f2254(Value X_20789, Box* land_18585, Value world_18569, Box* RG_18581) { 
if (f2253(X_20789, world_18569, RG_18581)) {
return true;
}
for (Walk t38613(({ const Value t38618 = ({ Value t38616; t38616 = ({ const Value t38617 = get(land_18585->v, NM(1350), SITE(24618)); if (t38617.none()) goto L38615; get(t38617, NM(1306), SITE(24619)); }); L38615: t38616; }); truthy(t38618) ? t38618 : Value(array()); })); t38613.next();) { const Value t38614 = listOf(t38613.now()); Value a2_20790 = element(t38614, 0.0); Value b_20791 = element(t38614, 1.0);
if ((less(X_20789, a2_20790, 3) && less(X_20789, b_20791, 2))) {
return true;
}
}
return false;
}
Value w2254(const Call& c) { (void)c; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_18569 = c.fn->held_()[1]; Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2254(c[0], land_18585, world_18569, RG_18581)); }
// wetter 55693
Value f2292(Value k2_20982, Value R3_20940, Box* land_18585, Box* n3_20934, Box* f3_18588, double i0_20937, Value R22_20970, double u2_20974, double q2_20975) { 
return ({ const Value t38875 = f2290(k2_20982, R3_20940, land_18585, n3_20934, f3_18588, i0_20937); truthy(t38875) ? t38875 : f2291(k2_20982, R22_20970, land_18585, n3_20934, f3_18588, u2_20974, q2_20975); });
}
Value w2292(const Call& c) { (void)c; const Value R3_20940 = c.fn->held_()[0]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_20934 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_20937 = num(c.fn->held_()[4]); const Value R22_20970 = c.fn->held_()[5]; const double u2_20974 = num(c.fn->held_()[6]); const double q2_20975 = num(c.fn->held_()[7]); return Value(f2292(c[0], R3_20940, land_18585, n3_20934, f3_18588, i0_20937, R22_20970, u2_20974, q2_20975)); }
// function 59126
Value w2352(const Call& c) { (void)c;   const Value stops2_21268 = c.fn->held_()[0]; const double per_21250 = num(c.fn->held_()[1]);  Value q2_21315 = c[0]; Value i_21316 = c[1]; 
Value o_21317 = element(stops2_21268, add(i_21316, Value(1.0))); double d_21318 = (truthy(o_21317) ? (11.5 - (({ Value t39347 = get(o_21317, NM(77), SITE(25201)); (num(t39347) - num(get(q2_21315, NM(77), SITE(25202)))); }) / per_21250)) : 0.0);
if ((d_21318 > 0.0)) {
{
(void)({ const Value t39348 = q2_21315; const Value t39350 = get(t39348, NM(1505), SITE(25203)); const double t39351 = (num(t39350) - (d_21318 / 2.0)); set(t39348, NM(1505), Value(t39351), SITE(25204)); t39351; });
(void)({ const Value t39352 = o_21317; const Value t39354 = get(t39352, NM(1505), SITE(25205)); const Value t39355 = add(t39354, Value((d_21318 / 2.0))); set(t39352, NM(1505), t39355, SITE(25206)); t39355; });
}
}
return undefined;
}
// sash 63640
Value f2445(double a2_21913, double b_21914, double w_21915, double h4_21916, double u_21917, Value P14_21891, Value K_21890, Value r_21892, bool all6_21902) { Globals& G = *now_; 
(void)({ const Value t40709 = P14_21891; ({ const Value t40710[] = {Value(a2_21913), Value(b_21914), Value(w_21915), Value(h4_21916), ({ const Value t40711[] = {K_21890, ({ const Value t40712[] = {Value(u_21917)}; call(r_21892, undefined, t40712, uint32_t(1)); })}; call(G.pane2_1888, undefined, t40711, uint32_t(2)); })}; invoke(t40709, NM(82), SITE(26041), t40710, uint32_t(5)); }); });
if (all6_21902) {
(void)({ const Value t40713 = P14_21891; ({ const Value t40714[] = {listed({listed({listed({Value((a2_21913 + (w_21915 / 2.0))), Value(b_21914)}), listed({Value((a2_21913 + (w_21915 / 2.0))), Value((b_21914 + h4_21916))})}), listed({listed({Value(a2_21913), Value((b_21914 + (h4_21916 * 0.5)))}), listed({Value((a2_21913 + w_21915)), Value((b_21914 + (h4_21916 * 0.5)))})})}), ({ const Value t40715 = K_21890; ({ const Value t40716[] = {G.BLACK8_1884, Value(0.3)}; invoke(t40715, NM(233), SITE(26042), t40716, uint32_t(2)); }); }), Value(0.6)}; invoke(t40713, NM(246), SITE(26043), t40714, uint32_t(3)); }); });
}
return undefined;
}
// foot8 64396
Value f2495(Value K2_22320, Value P15_22321, Value glow_2_22322, Value k_22281, Value W8_22279, Value H6_22280, Value tops2_22289) { Globals& G = *now_; 
if (equal(k_22281, Value(6.0))) {
for (Walk t41364(listed({listed({Value(0.0), Value(0.82)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.7), Value(0.9)})})); t41364.next();) { const Value t41365 = listOf(t41364.now()); Value a2_22323 = element(t41365, 0.0); Value h4_22324 = element(t41365, 1.0);
{
double w_22325 = 0.32; double d_22326 = ((w_22325 * 0.3) * num(W8_22279));
(void)({ const Value t41366[] = {K2_22320, P15_22321, listed({listed({Value((num(W8_22279) * num(a2_22323))), Value(0.0)}), listed({Value((num(W8_22279) * num(a2_22323))), Value(((num(H6_22280) * num(h4_22324)) - d_22326))}), listed({Value((num(W8_22279) * num(add(a2_22323, Value((w_22325 * 0.2)))))), Value((num(H6_22280) * num(h4_22324)))}), listed({Value((num(W8_22279) * num(add(a2_22323, Value((w_22325 * 0.8)))))), Value((num(H6_22280) * num(h4_22324)))}), listed({Value((num(W8_22279) * num(add(a2_22323, Value(w_22325))))), Value(((num(H6_22280) * num(h4_22324)) - d_22326))}), listed({Value((num(W8_22279) * num(add(a2_22323, Value(w_22325))))), Value(0.0)})}), glow_2_22322, Value(0.42)}; call(G.LIT3_1977, undefined, t41366, uint32_t(5)); });
}
}
} else {
(void)({ const Value t41367[] = {K2_22320, P15_22321, ({ Arr* t41368 = array(3); t41368->push(listed({Value(0.0), Value(0.0)})); spread(t41368, ({ const Value t41369 = tops2_22289; ({ const Value t41370[] = {Value(function(w2496, "", 1, {W8_22279, H6_22280}, 2))}; invoke(t41369, NM(16), SITE(26431), t41370, uint32_t(1)); }); })); t41368->push(listed({W8_22279, Value(0.0)})); Value{t41368}; }), glow_2_22322, Value(0.42)}; call(G.LIT3_1977, undefined, t41367, uint32_t(5)); });
}
return undefined;
}
// podium 64453
Value f2510(Value K_22381, Value P14_22382, Value W8_22383, Value H6_22384, double s2_22385) { Globals& G = *now_; 
double k_22386 = Jmod(s2_22385, 5.0); Value wall4_22387 = element(listed({listed({Value(214.0), Value(200.0), Value(176.0)}), listed({Value(92.0), Value(84.0), Value(96.0)}), listed({Value(198.0), Value(160.0), Value(122.0)}), listed({Value(226.0), Value(220.0), Value(208.0)}), listed({Value(120.0), Value(66.0), Value(60.0)})}), k_22386);
(void)({ const Value t41461 = P14_22382; ({ const Value t41462[] = {Value(0.0), Value((-8.0)), W8_22383, add(H6_22384, Value(8.0)), wall4_22387}; invoke(t41461, NM(82), SITE(26515), t41462, uint32_t(5)); }); });
if ((k_22386 == 0.0)) {
{
{ double a3_22390 = 2.0;
for (; ({ double t41464 = a3_22390; (t41464 < (num(W8_22383) - 1.0)); }); (void)(a3_22390 = (a3_22390 + 4.6))) {
{
(void)({ const Value t41465 = P14_22382; ({ const Value t41466[] = {Value(a3_22390), Value(0.0), Value(1.3), Value((num(H6_22384) - 2.6)), listed({Value(236.0), Value(228.0), Value(210.0)}), Value(false)}; invoke(t41465, NM(82), SITE(26516), t41466, uint32_t(6)); }); });
(void)({ const Value t41467 = P14_22382; ({ const Value t41468[] = {Value((a3_22390 + 0.9)), Value(0.0), Value(0.4), Value((num(H6_22384) - 2.6)), Value(0.2)}; invoke(t41467, NM(251), SITE(26517), t41468, uint32_t(5)); }); });
}
} }
(void)({ const Value t41469 = P14_22382; ({ const Value t41470[] = {Value((-1.0)), Value((num(H6_22384) - 2.6)), add(W8_22383, Value(2.0)), Value(2.6), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t41469, NM(82), SITE(26518), t41470, uint32_t(5)); }); });
(void)({ const Value t41471 = P14_22382; ({ const Value t41472[] = {listed({listed({Value((num(W8_22383) * 0.3)), H6_22384}), listed({Value((num(W8_22383) * 0.5)), add(H6_22384, Value(4.6))}), listed({Value((num(W8_22383) * 0.7)), H6_22384})}), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t41471, NM(245), SITE(26519), t41472, uint32_t(2)); }); });
(void)({ const Value t41473 = P14_22382; ({ const Value t41474[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), H6_22384}), listed({W8_22383, H6_22384}), listed({W8_22383, Value(0.0)})}), Value(0.5), Value(0.2)}; invoke(t41473, NM(252), SITE(26520), t41474, uint32_t(3)); }); });
}
} else {
if (((k_22386 == 1.0) || (k_22386 == 3.0))) {
(void)({ const Value t41475[] = {K_22381, P14_22382, Value(function(w2511, "", 2, {W8_22383, H6_22384, Value(s2_22385)}, 2))}; call(G.alive_1679, undefined, t41475, uint32_t(3)); });
} else {
{
(void)({ const Value t41476 = P14_22382; ({ const Value t41477[] = {Value(2.0), Value(1.0), Value(Jmax(3.0, double(i32((num(W8_22383) / 7.0)) | i32(0.0)))), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value((num(H6_22384) * 0.5)), Value(s2_22385), made(SHAPE(424), {Value(1.0), Value(0.8)})}; invoke(t41476, NM(254), SITE(26521), t41477, uint32_t(10)); }); });
(void)({ const Value t41478 = P14_22382; ({ const Value t41479[] = {Value((-0.6)), Value((num(H6_22384) - 1.4)), add(W8_22383, Value(1.2)), Value(1.4), listed({Value(206.0), Value(170.0), Value(96.0)})}; invoke(t41478, NM(82), SITE(26522), t41479, uint32_t(5)); }); });
(void)({ const Value t41480[] = {K_22381, P14_22382, listed({listed({listed({Value(0.0), H6_22384}), listed({W8_22383, H6_22384})}), listed({listed({Value(0.0), Value((num(H6_22384) - 1.6))}), listed({W8_22383, Value((num(H6_22384) - 1.6))})})}), ({ Value t41481 = G.NEON2_1886; element(t41481, element(G.COLS2_1919, Jmod(s2_22385, 6.0))); })}; call(G.lightLine_1974, undefined, t41480, uint32_t(4)); });
}
}
}
double a2_22388 = (num(W8_22383) * 0.68); double w_22389 = (num(W8_22383) * 0.3);
(void)({ const Value t41482 = P14_22382; ({ const Value t41483[] = {Value(a2_22388), Value(4.6), Value(w_22389), Value(1.5), listed({Value(232.0), Value(206.0), Value(140.0)})}; invoke(t41482, NM(82), SITE(26523), t41483, uint32_t(5)); }); });
for (Walk t41484(listed({Value(0.06), Value(0.94)})); t41484.next();) { Value u_22407 = t41484.now();
(void)({ const Value t41485 = P14_22382; ({ const Value t41486[] = {Value(((a2_22388 + (w_22389 * num(u_22407))) - 0.5)), Value(0.0), Value(1.0), Value(4.6), listed({Value(220.0), Value(196.0), Value(140.0)}), Value(false)}; invoke(t41485, NM(82), SITE(26524), t41486, uint32_t(6)); }); });
}
if (less(get(get(K_22381, NM(171), SITE(26525)), NM(203), SITE(26526)), Value(0.02), 1)) {
(void)({ const Value t41487[] = {K_22381, P14_22382, Value(function(w2512, "", 2, {Value(a2_22388), Value(w_22389)}, 2))}; call(G.alive_1679, undefined, t41487, uint32_t(3)); });
}
return undefined;
}
// skyrow 69233
Value f2571(Value K_22798, Value zr_22799) { Globals& G = *now_; 
if (!truthy(({ const Value t42522 = listed({Value(3600.0), Value(1800.0), Value(900.0), Value(480.0)}); ({ const Value t42523[] = {zr_22799}; invoke(t42522, NM(277), SITE(27126), t42523, uint32_t(1)); }); }))) {
return undefined;
}
Value A3_22800 = ({ const Value t42525 = get(({ Value t42524 = get(K_22798, NM(372), SITE(27127)); element(t42524, get(K_22798, NM(373), SITE(27128))); }), NM(1539), SITE(27129)); truthy(t42525) ? t42525 : Value(0.0); }); Value B12_22801 = ({ const Value t42527 = get(({ Value t42526 = get(K_22798, NM(372), SITE(27130)); element(t42526, get(K_22798, NM(375), SITE(27131))); }), NM(1539), SITE(27132)); truthy(t42527) ? t42527 : Value(0.0); });
if ((!truthy(A3_22800) && !truthy(B12_22801))) {
return undefined;
}
Value sd_22802 = get(get(K_22798, NM(119), SITE(27133)), NM(106), SITE(27134)); Value L3_22803 = get(K_22798, NM(171), SITE(27135)); Value set7_22804 = element(made(SHAPE(430), {listed({Value(2900.0), Value(118.0), Value(60.0), Value(190.0)}), listed({Value(1500.0), Value(104.0), Value(50.0), Value(170.0)}), listed({Value(800.0), Value(96.0), Value(40.0), Value(130.0)}), listed({Value(430.0), Value(92.0), Value(30.0), Value(100.0)})}), zr_22799); const Value t42528 = listOf(set7_22804); Value z_22805 = element(t42528, 0.0); Value G16_22806 = element(t42528, 1.0); Value lo_22807 = element(t42528, 2.0); Value hi_22808 = element(t42528, 3.0); double m3_22810 = ({ Value t42529 = get(K_22798, NM(181), SITE(27136)); (num(t42529) / num(add(z_22805, get(K_22798, NM(285), SITE(27137))))); }); Value xl_22811 = ({ const Value t42530 = K_22798; ({ const Value t42531[] = {get(K_22798, NM(77), SITE(27138)), z_22805}; invoke(t42530, NM(296), SITE(27139), t42531, uint32_t(2)); }); }); double a2_22812 = (std::floor((({ Value t42532 = get(K_22798, NM(77), SITE(27140)); (num(t42532) - ((num(xl_22811) - num(get(get(K_22798, NM(82), SITE(27141)), NM(7), SITE(27142)))) / m3_22810)); }) / num(G16_22806))) - 1.0); double b_22813 = (std::ceil((num(({ Value t42533 = get(K_22798, NM(77), SITE(27143)); add(t42533, Value(((num(get(K_22798, NM(300), SITE(27144))) - num(xl_22811)) / m3_22810))); })) / num(G16_22806))) + 1.0);
double mid5_22814 = 0.0;
{ Box* g_22821 = box(Value(a2_22812));
for (bool t42534 = false;; t42534 = true) { if (t42534) { g_22821 = box(g_22821->v); (g_22821->v = Value((num(g_22821->v) + 1.0)));
 } if (!less(g_22821->v, Value(b_22813), 2)) break;
{
Value r_22822 = Value(function(w2573, "r", 1, {sd_22802, zr_22799, Value(reinterpret_cast<uint64_t>(g_22821), 0)}, 2)); double X_22823 = (num(({ Value t42535 = g_22821->v; add(t42535, Value((0.3 * num(f2573(Value(1.0), sd_22802, zr_22799, g_22821))))); })) * num(G16_22806)); double W8_22824 = (num(G16_22806) * (0.42 + (0.4 * num(f2573(Value(2.0), sd_22802, zr_22799, g_22821))))); Value crowd4_22825 = (less(zr_22799, Value(1000.0), 0) ? Value(0.5) : ({ const Value t42536[] = {({ const Value t42537[] = {sd_22802, Value(1921.0), Value((X_22823 / (num(z_22805) * 1.6)))}; call(G.noise_225, undefined, t42537, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_223, undefined, t42536, uint32_t(3)); }));
if (((f2572(X_22823, K_22798, zr_22799) < 0.6) || ({ Value t42538 = f2573(Value(0.0), sd_22802, zr_22799, g_22821); less(t42538, Value((0.35 + (0.6 * num(crowd4_22825)))), 1); }))) {
continue;
}
double H6_22826 = ({ Value t42540 = ({ const Value t42539[] = {lo_22807, hi_22808, Value(Jpow(num(f2573(Value(3.0), sd_22802, zr_22799, g_22821)), 1.5))}; call(G.mix3_221, undefined, t42539, uint32_t(3)); }); (num(t42540) * (0.55 + (0.45 * num(crowd4_22825)))); }); Value x_22827 = ({ const Value t42541 = K_22798; ({ const Value t42542[] = {Value(X_22823), z_22805}; invoke(t42541, NM(296), SITE(27145), t42542, uint32_t(2)); }); }); Value y_22828 = add(({ const Value t42543 = K_22798; ({ const Value t42544[] = {({ const Value t42545 = get(K_22798, NM(78), SITE(27146)); ({ const Value t42546[] = {Value((X_22823 + (W8_22824 / 2.0))), z_22805}; invoke(t42545, NM(53), SITE(27147), t42546, uint32_t(2)); }); }), z_22805}; invoke(t42543, NM(297), SITE(27148), t42544, uint32_t(2)); }); }), Value(2.0));
(mid5_22814 = (mid5_22814 + 1.0));
if ((less(x_22827, add(get(K_22798, NM(300), SITE(27149)), Value(20.0)), 1) || ({ Value t42547 = add(x_22827, Value((W8_22824 * m3_22810))); less(t42547, Value((num(get(get(K_22798, NM(82), SITE(27150)), NM(7), SITE(27151))) - 20.0)), 0); }))) {
continue;
}
Value mk_22829 = Value(function(w2574, "mk", 1, {x_22827, y_22828, Value(m3_22810), z_22805, L3_22803, zr_22799, r_22822}, 2));
if (less(zr_22799, Value(480.0), 2)) {
{
(void)({ const Value t42548 = K_22798; ({ const Value t42549[] = {glue({TX(1966), zr_22799, TX(115), g_22821->v}), x_22827, y_22828, Value(m3_22810), listed({Value((-2.0)), Value((H6_22826 + 6.0)), Value((W8_22824 + 3.0)), Value(31.0)}), Value(function(w2575, "", 2, {Value(W8_22824), Value(H6_22826), r_22822, Value(reinterpret_cast<uint64_t>(g_22821), 0), zr_22799, sd_22802}, 2)), mk_22829}; invoke(t42548, NM(638), SITE(27152), t42549, uint32_t(7)); }); });
continue;
}
}
(void)({ const Value t42550 = K_22798; ({ const Value t42551[] = {glue({TX(1966), zr_22799, TX(115), g_22821->v}), x_22827, y_22828, Value(m3_22810), listed({Value(((-3.0) / m3_22810)), Value((H6_22826 + (3.0 / m3_22810))), Value((W8_22824 + (3.0 / m3_22810))), Value(10.0)}), Value(function(w2576, "", 2, {r_22822, Value(H6_22826), Value(W8_22824), L3_22803, Value(reinterpret_cast<uint64_t>(g_22821), 0), Value(m3_22810), sd_22802, zr_22799}, 2)), mk_22829}; invoke(t42550, NM(638), SITE(27153), t42551, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t42554 = ({ const Value t42553 = ({ const double t42552 = mid5_22814; !truthy(t42552) ? Value(t42552) : Value(less(get(L3_22803, NM(203), SITE(27154)), Value(0.05), 1)); }); !truthy(t42553) ? t42553 : Value(less(zr_22799, Value(900.0), 3)); }); !truthy(t42554) ? t42554 : Value(!truthy(get(K_22798, NM(388), SITE(27155)))); }))) {
{
Value y_22848 = ({ const Value t42555 = K_22798; ({ const Value t42556[] = {({ const Value t42557 = get(K_22798, NM(78), SITE(27156)); ({ const Value t42558[] = {get(K_22798, NM(77), SITE(27157)), z_22805}; invoke(t42557, NM(53), SITE(27158), t42558, uint32_t(2)); }); }), z_22805}; invoke(t42555, NM(297), SITE(27159), t42556, uint32_t(2)); }); }); double al_22849 = ({ double t42560 = ({ Value t42559 = get(L3_22803, NM(203), SITE(27160)); (num(t42559) * Jmin(1.0, (mid5_22814 / 6.0))); }); (t42560 * (less(zr_22799, Value(2000.0), 1) ? 0.26 : 0.18)); }); Value c2_22850 = get(K_22798, NM(128), SITE(27161)); Value g_22851 = ({ const Value t42561 = c2_22850; ({ const Value t42562[] = {Value(0.0), Value((num(y_22848) - 90.0)), Value(0.0), add(y_22848, Value(6.0))}; invoke(t42561, NM(265), SITE(27162), t42562, uint32_t(4)); }); });
(void)({ const Value t42563 = g_22851; ({ const Value t42564[] = {Value(0.0), ({ const Value t42565 = K_22798; ({ const Value t42566[] = {listed({Value(255.0), Value(176.0), Value(110.0)}), Value(0.0)}; invoke(t42565, NM(233), SITE(27163), t42566, uint32_t(2)); }); })}; invoke(t42563, NM(43), SITE(27164), t42564, uint32_t(2)); }); });
(void)({ const Value t42567 = g_22851; ({ const Value t42568[] = {Value(1.0), ({ const Value t42569 = K_22798; ({ const Value t42570[] = {listed({Value(255.0), Value(184.0), Value(120.0)}), Value(al_22849)}; invoke(t42569, NM(233), SITE(27165), t42570, uint32_t(2)); }); })}; invoke(t42567, NM(43), SITE(27166), t42568, uint32_t(2)); }); });
(void)({ const Value t42571 = g_22851; set(c2_22850, NM(25), t42571, SITE(27167)); t42571; });
(void)({ const Value t42572 = c2_22850; ({ const Value t42573[] = {get(get(K_22798, NM(82), SITE(27168)), NM(7), SITE(27169)), Value((num(y_22848) - 90.0)), Value(({ Value t42574 = get(K_22798, NM(300), SITE(27170)); (num(t42574) - num(get(get(K_22798, NM(82), SITE(27171)), NM(7), SITE(27172)))); })), Value(96.0)}; invoke(t42572, NM(44), SITE(27173), t42573, uint32_t(4)); }); });
}
}
return undefined;
}
// function 72663
Value w2687(const Call& c) { (void)c;     Value v_23655 = c[0]; 
return Value((num(v_23655) * 0.8));
}
// function 72770
Value w2699(const Call& c) { (void)c;   const Value z_23684 = c.fn->held_()[0]; const double X_23697 = num(c.fn->held_()[1]);  Value q2_23702 = c[0]; 
return Value((((equal(get(q2_23702, NM(56), SITE(28317)), TX(172)) && less(get(q2_23702, NM(108), SITE(28318)), Value(55.0), 1)) && ({ Value t44383 = get(q2_23702, NM(108), SITE(28319)); less(t44383, add(z_23684, Value(30.0)), 0); })) && (std::fabs((num(get(q2_23702, NM(77), SITE(28320))) - X_23697)) < 34.0)));
}
// function 77656
Value w2877(const Call& c) { (void)c;     Value v_25296 = c[0]; 
return Value((num(v_25296) * 0.94));
}
// look 89518
Value w3112(const Call& c) { (void)c;     Value id_27216 = c[0]; 
return ({ Obj* t52126 = object(6); copyInto(t52126, f3065(id_27216)); t52126->put(NM(141), ({ Value t52127 = listed({TX(2130), TX(2131), TX(2116)}); element(t52127, Jmod(num(id_27216), 3.0)); })); t52126->put(NM(138), Value(0.0)); t52126->put(NM(145), Value(0.0)); t52126->put(NM(147), Value(0.0)); t52126->put(NM(135), Value(0.97)); Value{t52126}; });
}
// function 89625
Value w3132(const Call& c) { (void)c;   const Value U2_27285 = c.fn->held_()[0]; const Value out10_27287 = c.fn->held_()[1]; const Value K_27283 = c.fn->held_()[2]; const Value Q2_27284 = c.fn->held_()[3];  Value i_27291 = c[0]; Value r_27292 = c[1]; 
double X_27293 = (num(add(i_27291, Value(0.5))) * 34.0);
if (truthy(({ const Value t52314 = U2_27285; ({ const Value t52315[] = {Value(X_27293), Value(58.0), Value(14.0)}; invoke(t52314, NM(1125), SITE(32915), t52315, uint32_t(3)); }); }))) {
(void)({ const Value t52316 = out10_27287; ({ const Value t52317[] = {listed({Value(57.6), Value(function(w3133, "", 0, {K_27283, Q2_27284, U2_27285, Value(X_27293), r_27292}, 2))})}; invoke(t52316, NM(2), SITE(32916), t52317, uint32_t(1)); }); });
}
return undefined;
}
// function 89629
Value w3136(const Call& c) { (void)c;   const Value K_27283 = c.fn->held_()[0]; const Value Q2_27284 = c.fn->held_()[1];   
return f3146(K_27283, Q2_27284, 51.4, (-1.0), 3.6, 96.0);
}
// pond 90473
Value f3210(Value K_27889, Value Q2_27890, Value z_27891) { Globals& G = *now_; 
double X_27892 = ({ Value t53828 = get(get(Q2_27890, NM(217), SITE(33814)), NM(1058), SITE(33815)); (num(t53828) - (num(get(get(Q2_27890, NM(217), SITE(33816)), NM(90), SITE(33817))) * 0.3)); });
if (truthy(get(K_27889, NM(1594), SITE(33818)))) {
{
(void)({ const Value t53829 = K_27889; ({ const Value t53830[] = {TX(2157), made(SHAPE(491), {Value(X_27892), z_27891, Value(150.0)})}; invoke(t53829, NM(1594), SITE(33819), t53830, uint32_t(2)); }); });
return undefined;
}
}
double m3_27893 = ({ Value t53831 = get(K_27889, NM(181), SITE(33820)); (num(t53831) / num(add(z_27891, get(K_27889, NM(285), SITE(33821))))); }); double w_27894 = 150.0; Value x_27895 = ({ const Value t53832 = K_27889; ({ const Value t53833[] = {Value(X_27892), z_27891}; invoke(t53832, NM(296), SITE(33822), t53833, uint32_t(2)); }); }); Value y_27896 = ({ const Value t53834 = K_27889; ({ const Value t53835[] = {({ const Value t53836 = Q2_27890; ({ const Value t53837[] = {Value(X_27892)}; invoke(t53836, NM(364), SITE(33823), t53837, uint32_t(1)); }); }), z_27891}; invoke(t53834, NM(297), SITE(33824), t53835, uint32_t(2)); }); });
if ((less(x_27895, Value((num(get(get(K_27889, NM(82), SITE(33825)), NM(7), SITE(33826))) - (w_27894 * m3_27893))), 0) || less(x_27895, add(get(K_27889, NM(300), SITE(33827)), Value((w_27894 * m3_27893))), 1))) {
return undefined;
}
(void)({ const Value t53838 = get(K_27889, NM(128), SITE(33828)); invoke(t53838, NM(159), SITE(33829), nullptr, uint32_t(0)); });
(void)({ const Value t53839 = get(K_27889, NM(128), SITE(33830)); ({ const Value t53840[] = {x_27895, add(y_27896, Value((3.0 * m3_27893))), Value((w_27894 * m3_27893)), Value(Jmax(2.0, (9.0 * m3_27893))), Value(0.0), Value(0.0), Value(G.TAU47_2733)}; invoke(t53839, NM(160), SITE(33831), t53840, uint32_t(7)); }); });
(void)({ Value t53848 = get(K_27889, NM(128), SITE(33836)); ({ const Value t53847 = ({ const Value t53841 = K_27889; ({ const Value t53842[] = {({ const Value t53843 = K_27889; ({ const Value t53844[] = {({ const Value t53845 = get(K_27889, NM(171), SITE(33832)); ({ const Value t53846[] = {listed({Value(70.0), Value(112.0), Value(132.0)})}; invoke(t53845, NM(267), SITE(33833), t53846, uint32_t(1)); }); }), listed({Value(120.0), Value(170.0), Value(190.0)}), Value(0.3)}; invoke(t53843, NM(234), SITE(33834), t53844, uint32_t(3)); }); })}; invoke(t53841, NM(233), SITE(33835), t53842, uint32_t(1)); }); }); set(t53848, NM(25), t53847, SITE(33837)); t53847; }); });
(void)({ const Value t53849 = get(K_27889, NM(128), SITE(33838)); invoke(t53849, NM(161), SITE(33839), nullptr, uint32_t(0)); });
return undefined;
}
// el2 92823
Value f3335(Value l2_28845, double k_28846, Value c2_28740) { Globals& G = *now_; 
(void)({ const Value t55863 = c2_28740; invoke(t55863, NM(159), SITE(35062), nullptr, uint32_t(0)); });
{ double i_28847 = 0.0;
for (; ({ double t55865 = i_28847; less(Value(t55865), lengthOf(l2_28845, SITE(35063)), 0); }); (void)(i_28847 = (i_28847 + 3.0))) {
{
(void)({ const Value t55866 = c2_28740; ({ const Value t55867[] = {({ Value t55868 = element(l2_28845, i_28847); add(t55868, element(l2_28845, (i_28847 + 2.0))); }), element(l2_28845, (i_28847 + 1.0))}; invoke(t55866, NM(166), SITE(35064), t55867, uint32_t(2)); }); });
(void)({ const Value t55869 = c2_28740; ({ const Value t55870[] = {element(l2_28845, i_28847), element(l2_28845, (i_28847 + 1.0)), element(l2_28845, (i_28847 + 2.0)), Value(Jmax(0.5, (num(element(l2_28845, (i_28847 + 2.0))) * k_28846))), Value(0.0), Value(0.0), Value(G.TAU52_2885)}; invoke(t55869, NM(160), SITE(35065), t55870, uint32_t(7)); }); });
}
} }
(void)({ const Value t55871 = c2_28740; invoke(t55871, NM(161), SITE(35066), nullptr, uint32_t(0)); });
return undefined;
}
// house5 93555
Value f3365(Value K_29047, Value P14_29048, Value r_29049, Value mat5_29050, double i_29051, double G16_29052, Value name_29053) { Globals& G = *now_; 
const Value t56245 = K_29047; needObject(t56245); Value L3_29054 = get(t56245, NM(171), SITE(35340)); Value c2_29055 = get(t56245, NM(128), SITE(35341)); Value kind3_29057 = (truthy(double(i32(i_29051) & i32(1.0))) ? ({ const Value t56248 = ({ const Value t56246 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t56247[] = {Value(function(w3367, "", 1, {Value(i_29051), K_29047}, 2))}; invoke(t56246, NM(16), SITE(35342), t56247, uint32_t(1)); }); }); ({ const Value t56249[] = {Value(function(w3368, "", 1, {Value(i_29051), K_29047}, 2))}; invoke(t56248, NM(355), SITE(35343), t56249, uint32_t(1)); }); }) : Value(f3366(i_29051, K_29047))); Value wall4_29058 = ({ const Value t56250[] = {({ Value t56252 = G.HULL4_2894; element(t56252, double(i32((num(({ const Value t56251[] = {Value(2.0)}; call(r_29049, undefined, t56251, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29050, undefined, t56250, uint32_t(1)); }); Value dark5_29059 = ({ const Value t56253[] = {listed({Value(92.0), Value(96.0), Value(104.0)})}; call(mat5_29050, undefined, t56253, uint32_t(1)); }); Value col_29060 = ({ Value t56255 = listed({G.CYAN2_2889, G.AMBER3_2891, G.ROSE3_2892, G.MINT2_2893, G.VIOLET2_2890}); element(t56255, double(i32((num(({ const Value t56254[] = {Value(3.0)}; call(r_29049, undefined, t56254, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); Value warm15_29061 = ({ const Value t56256 = K_29047; ({ const Value t56257[] = {({ const Value t56258 = K_29047; ({ const Value t56259[] = {({ const Value t56260 = mat5_29050; ({ const Value t56261[] = {listed({Value(84.0), Value(96.0), Value(106.0)})}; invoke(t56260, NM(1630), SITE(35344), t56261, uint32_t(1)); }); }), G.WARM21_2886, Value((0.82 * num(({ const Value t56262 = L3_29054; ({ const Value t56263[] = {({ const Value t56264[] = {Value(4.0)}; call(r_29049, undefined, t56264, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t56262, NM(101), SITE(35345), t56263, uint32_t(4)); }); }))))}; invoke(t56258, NM(234), SITE(35346), t56259, uint32_t(3)); }); })}; invoke(t56256, NM(233), SITE(35347), t56257, uint32_t(1)); }); });

if (equal(kind3_29057, Value(0.0))) {
{
(void)f3347(K_29047, P14_29048, Value(9.0), Value(8.4), made(SHAPE(518), {mat5_29050, Value(i_29051), Value(0.9), listed({Value(180.0), Value(240.0), Value(200.0)})}));
(void)f3371(9.0, MISSING, P14_29048, dark5_29059, warm15_29061, L3_29054, K_29047);
(void)f3369(9.0, 8.6, 1.1, MISSING, P14_29048, name_29053, mat5_29050, K_29047, col_29060, L3_29054, r_29049);
}
} else {
if (equal(kind3_29057, Value(1.0))) {
{
for (Walk t56265(({ Arr* t56267 = array(3); t56267->push(listed({Value(0.0), Value(0.0), Value(18.0)})); t56267->push(listed({Value(2.0), Value(4.6), Value(14.0)})); spread(t56267, (less(({ const Value t56268[] = {Value(6.0)}; call(r_29049, undefined, t56268, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value(4.0), Value(9.2), Value(9.0)})}) : Value(array()))); Value{t56267}; })); t56265.next();) { const Value t56266 = listOf(t56265.now()); Value x_29074 = element(t56266, 0.0); Value y_29075 = element(t56266, 1.0); Value w_29076 = element(t56266, 2.0);
{
(void)({ const Value t56269 = P14_29048; ({ const Value t56270[] = {listed({listed({add(x_29074, Value(1.0)), y_29075}), listed({x_29074, add(y_29075, Value(0.4)), x_29074, add(y_29075, Value(2.2))}), listed({x_29074, add(y_29075, Value(4.2)), add(x_29074, Value(1.2)), add(y_29075, Value(4.4))}), listed({Value((num(add(x_29074, w_29076)) - 1.2)), add(y_29075, Value(4.4))}), listed({add(x_29074, w_29076), add(y_29075, Value(4.2)), add(x_29074, w_29076), add(y_29075, Value(2.2))}), listed({add(x_29074, w_29076), add(y_29075, Value(0.4)), Value((num(add(x_29074, w_29076)) - 1.0)), y_29075})}), wall4_29058}; invoke(t56269, NM(481), SITE(35348), t56270, uint32_t(2)); }); });
(void)({ const Value t56271 = P14_29048; ({ const Value t56272[] = {listed({listed({listed({add(x_29074, Value((num(w_29076) * 0.3))), add(y_29075, Value(0.1))}), listed({add(x_29074, Value((num(w_29076) * 0.3))), add(y_29075, Value(4.3))})}), listed({listed({add(x_29074, Value((num(w_29076) * 0.7))), add(y_29075, Value(0.1))}), listed({add(x_29074, Value((num(w_29076) * 0.7))), add(y_29075, Value(4.3))})})}), null, Value(0.7)}; invoke(t56271, NM(246), SITE(35349), t56272, uint32_t(3)); }); });
{ double e_29077 = 0.0;
for (; ({ double t56274 = e_29077; (t56274 < std::floor((num(w_29076) / 3.4))); }); (e_29077 = (e_29077 + 1.0))) {
if (truthy(({ const Value t56276 = y_29075; truthy(t56276) ? t56276 : Value((std::fabs((num(({ Value t56275 = add(x_29074, Value(2.0)); add(t56275, Value((e_29077 * 3.4))); })) - 9.0)) > 2.0)); }))) {
(void)({ const Value t56277 = P14_29048; ({ const Value t56278[] = {({ Value t56279 = add(x_29074, Value(2.0)); add(t56279, Value((e_29077 * 3.4))); }), add(y_29075, Value(2.5)), Value(0.85), ({ const Value t56280[] = {K_29047, ({ const Value t56281[] = {Value(i_29051), Value(e_29077), Value(double(i32(num(y_29075)) | i32(0.0)))}; call(G.hash_224, undefined, t56281, uint32_t(3)); })}; call(G.pane3_2237, undefined, t56280, uint32_t(2)); }), Value(true)}; invoke(t56277, NM(231), SITE(35350), t56278, uint32_t(5)); }); });
}
} }
}
}
(void)f3371(9.0, MISSING, P14_29048, dark5_29059, warm15_29061, L3_29054, K_29047);
(void)f3369(9.0, (less(({ const Value t56282[] = {Value(6.0)}; call(r_29049, undefined, t56282, uint32_t(1)); }), Value(0.6), 0) ? 14.2 : 9.6), MISSING, MISSING, P14_29048, name_29053, mat5_29050, K_29047, col_29060, L3_29054, r_29049);
}
} else {
if (equal(kind3_29057, Value(2.0))) {
{
(void)({ const Value t56283 = P14_29048; ({ const Value t56284[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(9.4), Value(9.0), Value(9.6)}), listed({Value(18.0), Value(9.4), Value(18.0), Value(0.0)})}), wall4_29058}; invoke(t56283, NM(481), SITE(35351), t56284, uint32_t(2)); }); });
for (Walk t56285(listed({Value(0.82), Value(0.64)})); t56285.next();) { Value u_29078 = t56285.now();
(void)({ const Value t56286 = P14_29048; ({ const Value t56287[] = {listed({({ const Value t56288 = global(NM(154), SITE(35352)); ({ const Value t56289[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w3372, "", 2, {u_29078}, 2))}; invoke(t56288, NM(100), SITE(35353), t56289, uint32_t(2)); }); })}), null, Value(0.7)}; invoke(t56286, NM(246), SITE(35354), t56287, uint32_t(3)); }); });
}
(void)({ const Value t56290 = P14_29048; ({ const Value t56291[] = {listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.6), Value(5.8), Value(9.0), Value(6.0)}), listed({Value(14.4), Value(5.8), Value(14.6), Value(0.0)})}), warm15_29061}; invoke(t56290, NM(481), SITE(35355), t56291, uint32_t(2)); }); });
(void)({ const Value t56292 = P14_29048; ({ const Value t56293[] = {listed({listed({listed({Value(6.2), Value(0.0)}), listed({Value(6.2), Value(5.2)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(6.0)})}), listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(5.2)})})}), null, Value(0.8)}; invoke(t56292, NM(246), SITE(35356), t56293, uint32_t(3)); }); });
if (less(({ const Value t56294[] = {Value(7.0)}; call(r_29049, undefined, t56294, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t56295 = P14_29048; ({ const Value t56296[] = {listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(3.2)}), listed({Value(7.8), Value(4.4), Value(9.0), Value(4.6)}), listed({Value(10.2), Value(4.4), Value(10.6), Value(3.2)}), listed({Value(10.6), Value(0.0)})}), ({ const Value t56297[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_29050, undefined, t56297, uint32_t(1)); })}; invoke(t56295, NM(481), SITE(35357), t56296, uint32_t(2)); }); });
}
}
(void)f3369(9.0, 7.3, 1.05, 0.0, P14_29048, name_29053, mat5_29050, K_29047, col_29060, L3_29054, r_29049);
}
} else {
if (equal(kind3_29057, Value(3.0))) {
{
double h4_29082 = (8.0 + (5.0 * num(({ const Value t56298[] = {Value(8.0)}; call(r_29049, undefined, t56298, uint32_t(1)); }))));
(void)({ const Value t56299 = P14_29048; ({ const Value t56300[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value((h4_29082 * 0.6))}), listed({Value(1.6), Value(h4_29082), Value(5.0), Value(h4_29082)}), listed({Value(11.0), Value((h4_29082 * 1.04))}), listed({Value(16.6), Value(h4_29082), Value(16.8), Value((h4_29082 * 0.6))}), listed({Value(17.8), Value(0.0)})}), wall4_29058}; invoke(t56299, NM(481), SITE(35358), t56300, uint32_t(2)); }); });
(void)({ const Value t56301 = c2_29055; const Value t56303 = get(t56301, NM(45), SITE(35359)); const double t56304 = (num(t56303) * 0.45); set(t56301, NM(45), Value(t56304), SITE(35360)); t56304; });
(void)({ const Value t56305 = P14_29048; ({ const Value t56306[] = {({ const Value t56307 = global(NM(154), SITE(35361)); ({ const Value t56308[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w3373, "", 2, {Value(h4_29082)}, 2))}; invoke(t56307, NM(100), SITE(35362), t56308, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t56305, NM(246), SITE(35363), t56306, uint32_t(3)); }); });
(void)({ const Value t56309 = c2_29055; const Value t56311 = get(t56309, NM(45), SITE(35364)); const double t56312 = (num(t56311) / 0.45); set(t56309, NM(45), Value(t56312), SITE(35365)); t56312; });
{ double y_29085 = 4.0;
for (; (y_29085 < (h4_29082 - 2.0)); (void)(y_29085 = (y_29085 + 3.4))) {
{ double e_29086 = 0.0;
for (; (e_29086 < 4.0); (e_29086 = (e_29086 + 1.0))) {
(void)({ const Value t56315 = P14_29048; ({ const Value t56316[] = {listed({listed({Value((3.4 + (e_29086 * 3.4))), Value(y_29085)}), listed({Value((3.4 + (e_29086 * 3.4))), Value((y_29085 + 1.7)), Value((4.2 + (e_29086 * 3.4))), Value((y_29085 + 1.7))}), listed({Value((5.0 + (e_29086 * 3.4))), Value((y_29085 + 1.7)), Value((5.0 + (e_29086 * 3.4))), Value(y_29085)})}), ({ const Value t56317[] = {K_29047, ({ const Value t56318[] = {Value(i_29051), Value(e_29086), Value(double(i32(y_29085) | i32(0.0)))}; call(G.hash_224, undefined, t56318, uint32_t(3)); })}; call(G.pane3_2237, undefined, t56317, uint32_t(2)); })}; invoke(t56315, NM(481), SITE(35366), t56316, uint32_t(2)); }); });
} }
} }
(void)f3371(9.0, MISSING, P14_29048, dark5_29059, warm15_29061, L3_29054, K_29047);
(void)f3369(9.0, (h4_29082 + 0.8), MISSING, MISSING, P14_29048, name_29053, mat5_29050, K_29047, col_29060, L3_29054, r_29049);
}
} else {
{
double tall2_29087 = (2.0 + double(i32((num(({ const Value t56319[] = {Value(9.0)}; call(r_29049, undefined, t56319, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3369(9.0, (1.55 + (tall2_29087 * 4.0)), 1.1, 0.7, P14_29048, name_29053, mat5_29050, K_29047, col_29060, L3_29054, r_29049);
{ double e_29088 = 0.0;
for (; (e_29088 < 3.0); (e_29088 = (e_29088 + 1.0))) {
{ double y_29089 = 0.0;
for (; (y_29089 < tall2_29087); (y_29089 = (y_29089 + 1.0))) {
{
(void)({ const Value t56322 = P14_29048; ({ const Value t56323[] = {Value((0.6 + (e_29088 * 5.8))), Value((1.2 + (y_29089 * 4.0))), Value(5.2), Value(3.7), (truthy(({ double t56325 = double(i32(y_29089) & i32(1.0)); double(i32(t56325) ^ i32(double(i32(e_29088) & i32(1.0)))); })) ? wall4_29058 : ({ const Value t56324[] = {listed({Value(186.0), Value(190.0), Value(194.0)})}; call(mat5_29050, undefined, t56324, uint32_t(1)); }))}; invoke(t56322, NM(82), SITE(35367), t56323, uint32_t(5)); }); });
if (truthy(({ const bool t56326 = !(e_29088 == 1.0); t56326 ? Value(t56326) : Value(y_29089); }))) {
(void)({ const Value t56327 = P14_29048; ({ const Value t56328[] = {Value((1.6 + (e_29088 * 5.8))), Value((2.2 + (y_29089 * 4.0))), Value(3.2), Value(1.6), ({ const Value t56329[] = {K_29047, ({ const Value t56330[] = {Value(i_29051), Value(e_29088), Value(y_29089)}; call(G.hash_224, undefined, t56330, uint32_t(3)); })}; call(G.pane3_2237, undefined, t56329, uint32_t(2)); })}; invoke(t56327, NM(82), SITE(35368), t56328, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t56331 = P14_29048; ({ const Value t56332[] = {listed({listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.2)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(1.2)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(1.2)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.0), Value(1.2)})})}), null, Value(1.6)}; invoke(t56331, NM(246), SITE(35369), t56332, uint32_t(3)); }); });
(void)({ const Value t56333 = P14_29048; ({ const Value t56334[] = {listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.5), Value(0.4)}), listed({Value(7.5), Value(0.8)}), listed({Value(7.9), Value(0.8)}), listed({Value(7.9), Value(1.25)}), listed({Value(10.1), Value(1.25)}), listed({Value(10.1), Value(0.8)}), listed({Value(10.5), Value(0.8)}), listed({Value(10.5), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), ({ const Value t56335[] = {listed({Value(150.0), Value(154.0), Value(160.0)})}; call(mat5_29050, undefined, t56335, uint32_t(1)); })}; invoke(t56333, NM(245), SITE(35370), t56334, uint32_t(2)); }); });
(void)f3371(9.0, 1.25, P14_29048, dark5_29059, warm15_29061, L3_29054, K_29047);
(void)f3351(K_29047, P14_29048, 15.0, Value(14.0), Value(1.7), Value(0.8), ({ const Value t56336[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_29050, undefined, t56336, uint32_t(1)); }), dark5_29059);
}
}
}
}
}
return undefined;
}
// fuji 94385
Value f3375(Value K_29096) { Globals& G = *now_; 
const Value t56363 = K_29096; needObject(t56363); Value c2_29097 = get(t56363, NM(128), SITE(35389)); Value L3_29098 = get(t56363, NM(171), SITE(35390)); Value css12_29099 = get(t56363, NM(233), SITE(35391)); Value mixc16_29100 = get(t56363, NM(234), SITE(35392)); Value world_29101 = get(t56363, NM(119), SITE(35393)); Value here3_29102 = get(t56363, NM(120), SITE(35394)); Value here__29103 = ({ const Value t56364 = world_29101; ({ const Value t56365[] = {get(K_29096, NM(77), SITE(35395))}; invoke(t56364, NM(87), SITE(35396), t56365, uint32_t(1)); }); }); Value far7_29104 = get(get(here__29103, NM(90), SITE(35397)), NM(1632), SITE(35398)); double on13_29105 = std::fabs(((2.0 * num(({ const Value t56366 = world_29101; ({ const Value t56367[] = {get(K_29096, NM(77), SITE(35399)), Value(function(w3376, "", 1, {}, 2))}; invoke(t56366, NM(302), SITE(35400), t56367, uint32_t(2)); }); }))) - 1.0));
Value X_29106 = null;
if ((on13_29105 < 0.02)) {
return undefined;
}
if (truthy(far7_29104)) {
{
Value a2_29126 = get(here__29103, NM(98), SITE(35401)); Value b_29127 = get(here__29103, NM(75), SITE(35402));
{ Value q2_29128 = undefined;
for (; truthy(({ const Value t56372 = get(get((q2_29128 = ({ const Value t56369 = world_29101; ({ const Value t56370[] = {Value((num(a2_29126) - 1.0))}; invoke(t56369, NM(87), SITE(35403), t56370, uint32_t(1)); }); })), NM(90), SITE(35404)), NM(1632), SITE(35405)); !truthy(t56372) ? t56372 : Value((({ Value t56371 = get(here__29103, NM(98), SITE(35406)); (num(t56371) - num(a2_29126)); }) < 60000.0)); })); ) {
(void)(a2_29126 = get(q2_29128, NM(98), SITE(35407)));
} }
{ Value q2_29129 = undefined;
for (; truthy(({ const Value t56377 = get(get((q2_29129 = ({ const Value t56374 = world_29101; ({ const Value t56375[] = {add(b_29127, Value(1.0))}; invoke(t56374, NM(87), SITE(35408), t56375, uint32_t(1)); }); })), NM(90), SITE(35409)), NM(1632), SITE(35410)); !truthy(t56377) ? t56377 : Value((({ Value t56376 = b_29127; (num(t56376) - num(get(here__29103, NM(75), SITE(35411)))); }) < 60000.0)); })); ) {
(void)(b_29127 = get(q2_29129, NM(75), SITE(35412)));
} }
(void)(X_29106 = Value((num(({ Value t56378 = a2_29126; add(t56378, b_29127); })) / 2.0)));
}
} else {
(void)(X_29106 = ({ const Value t56379[] = {world_29101, get(K_29096, NM(77), SITE(35413))}; call(G.placeOf_3007, undefined, t56379, uint32_t(2)); }));
}
if (looseEqual(X_29106, null)) {
return undefined;
}
double D9_29107 = (truthy(far7_29104) ? 98000.0 : 14500.0); Value x_29108 = ({ const Value t56380 = K_29096; ({ const Value t56381[] = {X_29106, Value(D9_29107)}; invoke(t56380, NM(296), SITE(35414), t56381, uint32_t(2)); }); }); double u_29109 = ((num(get(K_29096, NM(181), SITE(35415))) / D9_29107) * 1000.0);
if ((less(x_29108, Value((num(get(get(K_29096, NM(82), SITE(35416)), NM(7), SITE(35417))) - (26.0 * u_29109))), 0) || less(x_29108, add(get(K_29096, NM(300), SITE(35418)), Value((26.0 * u_29109))), 1))) {
return undefined;
}
double clear2_29110 = ({ double t56387 = ({ double t56384 = (1.0 - num(({ const Value t56382[] = {get(here3_29102, NM(186), SITE(35419)), Value(0.62), Value(0.93)}; call(G.ease_223, undefined, t56382, uint32_t(3)); }))); (t56384 * (1.0 - num(({ const Value t56383[] = {get(here3_29102, NM(103), SITE(35420)), Value(0.02), Value(0.2)}; call(G.ease_223, undefined, t56383, uint32_t(3)); })))); }); (t56387 * (1.0 - num(({ const Value t56385[] = {({ const Value t56386 = get(here3_29102, NM(1147), SITE(35421)); truthy(t56386) ? t56386 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_223, undefined, t56385, uint32_t(3)); })))); });
if ((clear2_29110 < 0.02)) {
return undefined;
}
Value d_29111 = ({ const Value t56388[] = {K_29096}; call(G.dayOf2_2950, undefined, t56388, uint32_t(1)); }); Value base10_29112 = ({ const Value t56389 = K_29096; ({ const Value t56390[] = {Value((truthy(far7_29104) ? 100.0 : 380.0)), Value(D9_29107)}; invoke(t56389, NM(297), SITE(35422), t56390, uint32_t(2)); }); }); double sun_29114 = ((std::sin(({ Value t56393 = get(get(get(K_29096, NM(321), SITE(35423)), NM(262), SITE(35424)), NM(327), SITE(35425)); (num(t56393) - (num(({ const Value t56391 = world_29101; ({ const Value t56392[] = {get(K_29096, NM(77), SITE(35426))}; invoke(t56391, NM(411), SITE(35427), t56392, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)); Value summer3_29115 = ({ const Value t56394[] = {d_29111, Value(185.0), Value(200.0), Value(262.0), Value(276.0)}; call(G.span4_2954, undefined, t56394, uint32_t(5)); }); double al_29116 = ((clear2_29110 * on13_29105) * (truthy(far7_29104) ? 0.75 : 1.0));
Value air_29117 = (truthy(far7_29104) ? Value(0.74) : ({ const Value t56395[] = {Value(0.56), Value(0.42), ({ const Value t56396[] = {get(get(get(K_29096, NM(321), SITE(35428)), NM(262), SITE(35429)), NM(324), SITE(35430)), Value(0.05), Value(0.5)}; call(G.ease_223, undefined, t56396, uint32_t(3)); })}; call(G.mix3_221, undefined, t56395, uint32_t(3)); })); Value rock3_29118 = ({ const Value t56397[] = {({ const Value t56398[] = {({ const Value t56399 = L3_29098; ({ const Value t56400[] = {({ const Value t56401[] = {listed({Value(92.0), Value(98.0), Value(112.0)}), listed({Value(118.0), Value(92.0), Value(86.0)}), summer3_29115}; call(G.rgb7_2957, undefined, t56401, uint32_t(3)); })}; invoke(t56399, NM(204), SITE(35431), t56400, uint32_t(1)); }); }), get(L3_29098, NM(274), SITE(35432)), air_29117}; call(mixc16_29100, undefined, t56398, uint32_t(3)); }), get(L3_29098, NM(78), SITE(35433)), Value((0.25 * (1.0 - num(get(L3_29098, NM(263), SITE(35434))))))}; call(mixc16_29100, undefined, t56397, uint32_t(3)); }); Value snow2_29119 = ({ const Value t56402[] = {({ const Value t56403[] = {({ const Value t56404 = L3_29098; ({ const Value t56405[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t56404, NM(204), SITE(35435), t56405, uint32_t(1)); }); }), get(L3_29098, NM(274), SITE(35436)), Value((num(air_29117) * 0.42))}; call(mixc16_29100, undefined, t56403, uint32_t(3)); }), get(L3_29098, NM(78), SITE(35437)), Value((0.5 * (1.0 - num(get(L3_29098, NM(263), SITE(35438))))))}; call(mixc16_29100, undefined, t56402, uint32_t(3)); });
Value flat10_29121 = ({ const Value t56406 = K_29096; ({ const Value t56407[] = {Value(0.0), Value(D9_29107)}; invoke(t56406, NM(297), SITE(35439), t56407, uint32_t(2)); }); });
if (!truthy(get(K_29096, NM(1471), SITE(35440)))) {
return f3379(c2_29097, al_29116, x_29108, u_29109, base10_29112, css12_29099, rock3_29118, mixc16_29100, L3_29098, d_29111, snow2_29119, far7_29104, sun_29114);
}
double w_29123 = ({ Value t56408 = get(K_29096, NM(300), SITE(35441)); (num(t56408) - num(get(get(K_29096, NM(82), SITE(35442)), NM(7), SITE(35443)))); });
(void)({ const Value t56409 = c2_29097; invoke(t56409, NM(31), SITE(35444), nullptr, uint32_t(0)); });
(void)({ const Value t56410 = c2_29097; invoke(t56410, NM(159), SITE(35445), nullptr, uint32_t(0)); });
(void)({ const Value t56411 = c2_29097; ({ const Value t56412[] = {get(get(K_29096, NM(82), SITE(35446)), NM(7), SITE(35447)), get(get(K_29096, NM(82), SITE(35448)), NM(8), SITE(35449)), Value(w_29123), Value((({ Value t56413 = get(K_29096, NM(612), SITE(35450)); (num(t56413) - num(get(get(K_29096, NM(82), SITE(35451)), NM(8), SITE(35452)))); }) + 0.5))}; invoke(t56411, NM(214), SITE(35453), t56412, uint32_t(4)); }); });
(void)({ const Value t56414 = c2_29097; invoke(t56414, NM(290), SITE(35454), nullptr, uint32_t(0)); });
(void)f3379(c2_29097, al_29116, x_29108, u_29109, base10_29112, css12_29099, rock3_29118, mixc16_29100, L3_29098, d_29111, snow2_29119, far7_29104, sun_29114);
(void)({ const Value t56415 = c2_29097; invoke(t56415, NM(38), SITE(35455), nullptr, uint32_t(0)); });
double calm2_29124 = (0.5 * (1.0 - (1.15 * num(({ const Value t56416[] = {K_29096}; call(G.roughOf_453, undefined, t56416, uint32_t(1)); })))));
if (truthy(({ const bool t56420 = ((calm2_29124 > 0.04) && !truthy(far7_29104)); !t56420 ? Value(t56420) : ({ const Value t56419 = get(({ Value t56417 = get(K_29096, NM(372), SITE(35456)); element(t56417, get(K_29096, NM(373), SITE(35457))); }), NM(421), SITE(35458)); truthy(t56419) ? t56419 : get(({ Value t56418 = get(K_29096, NM(372), SITE(35459)); element(t56418, get(K_29096, NM(375), SITE(35460))); }), NM(421), SITE(35461)); }); }))) {
{
(void)({ const Value t56421 = c2_29097; invoke(t56421, NM(31), SITE(35462), nullptr, uint32_t(0)); });
(void)({ const Value t56422 = c2_29097; invoke(t56422, NM(159), SITE(35463), nullptr, uint32_t(0)); });
(void)({ const Value t56423 = c2_29097; ({ const Value t56424[] = {get(get(K_29096, NM(82), SITE(35464)), NM(7), SITE(35465)), get(K_29096, NM(612), SITE(35466)), Value(w_29123), Value(({ Value t56425 = get(K_29096, NM(294), SITE(35467)); (num(t56425) - num(get(K_29096, NM(612), SITE(35468)))); }))}; invoke(t56423, NM(214), SITE(35469), t56424, uint32_t(4)); }); });
(void)({ const Value t56426 = c2_29097; invoke(t56426, NM(290), SITE(35470), nullptr, uint32_t(0)); });
(void)({ const Value t56427 = c2_29097; ({ const Value t56428[] = {Value(1.0), Value(0.0), Value(0.0), Value((-1.0)), Value(0.0), Value((2.0 * num(flat10_29121)))}; invoke(t56427, NM(1498), SITE(35471), t56428, uint32_t(6)); }); });
(void)({ const Value t56429 = c2_29097; const Value t56431 = get(t56429, NM(45), SITE(35472)); const double t56432 = (num(t56431) * calm2_29124); set(t56429, NM(45), Value(t56432), SITE(35473)); t56432; });
(void)f3379(c2_29097, al_29116, x_29108, u_29109, base10_29112, css12_29099, rock3_29118, mixc16_29100, L3_29098, d_29111, snow2_29119, far7_29104, sun_29114);
(void)({ const Value t56433 = c2_29097; invoke(t56433, NM(38), SITE(35474), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 94596
Value w3395(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_29255 = c.fn->held_()[0]; const Value o_29280 = c.fn->held_()[1]; const Value H22_29246 = c.fn->held_()[2]; const Value Y_29233 = c.fn->held_()[3]; const Value c2_29234 = c.fn->held_()[4]; const Value x02_29230 = c.fn->held_()[5]; const Value SP_29232 = c.fn->held_()[6]; const Value sd_29243 = c.fn->held_()[7]; const Value n3_29226 = c.fn->held_()[8]; const Value i0_29228 = c.fn->held_()[9]; const Value dx_29231 = c.fn->held_()[10]; const Value z_29227 = c.fn->held_()[11]; const Value here3_29248 = c.fn->held_()[12];  Value l_29283 = c[0]; 
{ double r_29284 = 1.0;
for (; less(Value(r_29284), G16_29255, 0); (r_29284 = (r_29284 + 1.0))) {
{
bool pen__29285 = false;
{ double e_29286 = 0.0;
for (; ({ double t56769 = e_29286; less(Value(t56769), lengthOf(l_29283, SITE(35646)), 0); }); (e_29286 = (e_29286 + 1.0))) {
{
Value i_29287 = element(l_29283, e_29286); double v_29288 = (num(({ Value t56770 = add(Value(r_29284), o_29280); add(t56770, Value(f3394(i_29287, sd_29243, n3_29226, i0_29228, dx_29231, z_29227))); })) / num(G16_29255)); double k_29289 = (((v_29288 * v_29288) * 0.45) + (v_29288 * 0.55)); double g_29290 = (({ Value t56771 = element(H22_29246, i_29287); (num(t56771) - num(element(Y_29233, i_29287))); }) / num(G16_29255));
if (((v_29288 < 0.0) || (v_29288 > 1.0))) {
{
(void)(pen__29285 = false);
continue;
}
}
if ((g_29290 < 1.3)) {
{
if (pen__29285) {
{
Value q2_29291 = ({ double t56772 = (num(i_29287) - 1.0); f3392(Value(t56772), i_29287, (1.3 * num(G16_29255)), here3_29248, H22_29246, Y_29233, x02_29230, SP_29232); });
if (truthy(q2_29291)) {
(void)({ const Value t56773 = c2_29234; ({ const Value t56774[] = {element(q2_29291, 0.0), ({ const Value t56775[] = {element(q2_29291, 1.0), element(q2_29291, 2.0), Value(k_29289)}; call(G.mix3_221, undefined, t56775, uint32_t(3)); })}; invoke(t56773, NM(165), SITE(35647), t56774, uint32_t(2)); }); });
}
}
}
(void)(pen__29285 = false);
continue;
}
}
if (truthy(({ const bool t56776 = !pen__29285; !t56776 ? Value(t56776) : Value(e_29286); }))) {
{
Value q2_29292 = ({ double t56777 = (num(i_29287) - 1.0); f3392(i_29287, Value(t56777), (1.3 * num(G16_29255)), here3_29248, H22_29246, Y_29233, x02_29230, SP_29232); });
if (truthy(q2_29292)) {
{
(void)({ const Value t56778 = c2_29234; ({ const Value t56779[] = {element(q2_29292, 0.0), ({ const Value t56780[] = {element(q2_29292, 1.0), element(q2_29292, 2.0), Value(k_29289)}; call(G.mix3_221, undefined, t56780, uint32_t(3)); })}; invoke(t56778, NM(166), SITE(35648), t56779, uint32_t(2)); }); });
(void)(pen__29285 = true);
}
}
}
}
(void)({ const Value t56781 = c2_29234; const Value t56782 = element(t56781, (pen__29285 ? TX(102) : TX(103))); ({ const Value t56783[] = {add(x02_29230, Value((num(i_29287) * num(SP_29232)))), ({ const Value t56784[] = {element(Y_29233, i_29287), element(H22_29246, i_29287), Value(k_29289)}; call(G.mix3_221, undefined, t56784, uint32_t(3)); })}; call(t56782, t56781, t56783, uint32_t(2)); }); });
(void)(pen__29285 = true);
}
} }
}
} }
return undefined;
}
// skyline4 94982
Value f3428(Value K_29548, Value z_29549, Value i0_29550, Value N8_29551, Value x02_29552, Value dx_29553, Value SP_29554, Value Y_29555, Value key7_29556) { Globals& G = *now_; if (missing(key7_29556)) key7_29556 = TX(1783); 
const Value t57217 = K_29548; needObject(t57217); Value c2_29557 = get(t57217, NM(128), SITE(35930)); Value L3_29558 = get(t57217, NM(171), SITE(35931)); Value css12_29559 = get(t57217, NM(233), SITE(35932)); Value mixc16_29560 = get(t57217, NM(234), SITE(35933)); Value tone3_29561 = get(t57217, NM(284), SITE(35934)); Value world_29562 = get(t57217, NM(119), SITE(35935)); Value G16_29563 = element(G.GRID_3034, z_29549);
if (!truthy(G16_29563)) {
return undefined;
}
Value sd_29564 = get(world_29562, NM(106), SITE(35936)); double m3_29565 = ({ Value t57218 = get(K_29548, NM(181), SITE(35937)); (num(t57218) / num(add(z_29549, get(K_29548, NM(285), SITE(35938))))); }); Value air_29566 = ({ const Value t57219 = K_29548; ({ const Value t57220[] = {z_29549}; invoke(t57219, NM(292), SITE(35939), t57220, uint32_t(1)); }); }); double dim12_29567 = (0.06 + (0.5 * (1.0 - num(get(L3_29558, NM(263), SITE(35940)))))); double k_29568 = Jmax(0.35, (1.0 - num(air_29566))); double sun_29569 = std::sin(({ Value t57223 = get(get(get(K_29548, NM(321), SITE(35941)), NM(262), SITE(35942)), NM(327), SITE(35943)); (num(t57223) - (num(({ const Value t57221 = world_29562; ({ const Value t57222[] = {get(K_29548, NM(77), SITE(35944))}; invoke(t57221, NM(411), SITE(35945), t57222, uint32_t(1)); }); })) - (M_PI / 2.0))); })); Value shone_29570 = ({ const Value t57224[] = {get(L3_29558, NM(262), SITE(35946)), Value(0.2), Value(0.4)}; call(G.ease_223, undefined, t57224, uint32_t(3)); });
double top2_29571 = (num(get(K_29548, NM(612), SITE(35947))) - 300.0); Value gl_29572 = ({ const Value t57225 = G.GLASS6_3033; ({ const Value t57226[] = {Value(function(w3429, "", 1, {c2_29557, Value(top2_29571), K_29548, mixc16_29560, tone3_29561, z_29549, L3_29558, Value(dim12_29567), css12_29559}, 2))}; invoke(t57225, NM(16), SITE(35948), t57226, uint32_t(1)); }); }); Value wall4_29573 = ({ const Value t57227 = G.BODY2_3032; ({ const Value t57228[] = {Value(function(w3430, "", 1, {css12_29559, mixc16_29560, tone3_29561, z_29549, L3_29558, Value(dim12_29567)}, 2))}; invoke(t57227, NM(16), SITE(35949), t57228, uint32_t(1)); }); }); Value side7_29574 = ({ const Value t57229 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t57230[] = {Value(function(w3431, "", 1, {css12_29559, mixc16_29560, tone3_29561, z_29549, L3_29558, Value(dim12_29567), shone_29570, Value(sun_29569)}, 2))}; invoke(t57229, NM(16), SITE(35950), t57230, uint32_t(1)); }); }); Value dark5_29575 = ({ const Value t57231[] = {({ const Value t57232[] = {({ const Value t57233[] = {z_29549, ({ const Value t57234 = L3_29558; ({ const Value t57235[] = {listed({Value(92.0), Value(100.0), Value(108.0)})}; invoke(t57234, NM(267), SITE(35951), t57235, uint32_t(1)); }); })}; call(tone3_29561, undefined, t57233, uint32_t(2)); }), get(L3_29558, NM(78), SITE(35952)), Value((dim12_29567 + 0.1))}; call(mixc16_29560, undefined, t57232, uint32_t(3)); })}; call(css12_29559, undefined, t57231, uint32_t(1)); }); Value beacon3_29576 = Value(array());
for (Walk t57236(({ const Value t57238 = element(f3420(K_29548, key7_29556), z_29549); truthy(t57238) ? t57238 : Value(array()); })); t57236.next();) { const Value t57237 = t57236.now(); needObject(t57237); Value r_29584 = get(t57237, NM(126), SITE(35953)); Value i_29585 = get(t57237, NM(110), SITE(35954)); Value X_29586 = get(t57237, NM(83), SITE(35955)); Value lk_29587 = get(t57237, NM(1640), SITE(35956)); Value w_29588 = get(t57237, NM(4), SITE(35957)); Value h4_29589 = get(t57237, NM(182), SITE(35958)); Value x_29590 = get(t57237, NM(7), SITE(35959)); Value W8_29591 = get(t57237, NM(770), SITE(35960)); Value H6_29592 = get(t57237, NM(200), SITE(35961)); Value y_29593 = get(t57237, NM(8), SITE(35962)); Value t_29594 = get(t57237, NM(122), SITE(35963)); Value glass3_29595 = get(t57237, NM(266), SITE(35964)); Value u_29596 = get(t57237, NM(853), SITE(35965)); Value kind3_29597 = get(t57237, NM(56), SITE(35966)); Value cw_29598 = get(t57237, NM(619), SITE(35967)); Value cr_29599 = get(t57237, NM(1641), SITE(35968)); Value form2_29600 = get(t57237, NM(381), SITE(35969)); Value low9_29601 = get(t57237, NM(450), SITE(35970));
{
if ((less(z_29549, Value(600.0), 0) && !truthy(get(get(K_29548, NM(121), SITE(35971)), NM(1342), SITE(35972))))) {
{
double D9_29607 = Jmin(num(w_29588), 20.0); Value l_29608 = (({ Value t57243 = add(x_29590, W8_29591); less(t57243, ({ const Value t57241 = K_29548; ({ const Value t57242[] = {get(K_29548, NM(77), SITE(35975)), z_29549}; invoke(t57241, NM(296), SITE(35976), t57242, uint32_t(2)); }); }), 0); }) ? add(x_29590, W8_29591) : (less(x_29590, ({ const Value t57239 = K_29548; ({ const Value t57240[] = {get(K_29548, NM(77), SITE(35973)), z_29549}; invoke(t57239, NM(296), SITE(35974), t57240, uint32_t(2)); }); }), 1) ? x_29590 : null));
if (!equal(l_29608, null)) {
{
Value x2_29609 = ({ const Value t57244 = K_29548; ({ const Value t57245[] = {add(X_29586, (equal(l_29608, x_29590) ? Value(0.0) : w_29588)), add(z_29549, Value(D9_29607))}; invoke(t57244, NM(296), SITE(35977), t57245, uint32_t(2)); }); }); double q2_29610 = ({ Value t57247 = add(z_29549, get(K_29548, NM(285), SITE(35978))); (num(t57247) / num(({ Value t57246 = add(z_29549, Value(D9_29607)); add(t57246, get(K_29548, NM(285), SITE(35979))); }))); }); Value y2_29611 = ({ Value t57248 = get(K_29548, NM(612), SITE(35980)); add(t57248, Value(((num(t_29594) - num(get(K_29548, NM(612), SITE(35981)))) * q2_29610))); });
(void)({ const Value t57249 = c2_29557; invoke(t57249, NM(159), SITE(35982), nullptr, uint32_t(0)); });
(void)({ const Value t57250 = c2_29557; ({ const Value t57251[] = {l_29608, t_29594}; invoke(t57250, NM(166), SITE(35983), t57251, uint32_t(2)); }); });
(void)({ const Value t57252 = c2_29557; ({ const Value t57253[] = {x2_29609, y2_29611}; invoke(t57252, NM(165), SITE(35984), t57253, uint32_t(2)); }); });
(void)({ const Value t57254 = c2_29557; ({ const Value t57255[] = {x2_29609, Value(Jmin(num(y_29593), num(add(low9_29601, Value(2.0)))))}; invoke(t57254, NM(165), SITE(35985), t57255, uint32_t(2)); }); });
(void)({ const Value t57256 = c2_29557; ({ const Value t57257[] = {l_29608, Value(Jmin(num(y_29593), num(add(low9_29601, Value(2.0)))))}; invoke(t57256, NM(165), SITE(35986), t57257, uint32_t(2)); }); });
(void)({ const Value t57258 = c2_29557; invoke(t57258, NM(164), SITE(35987), nullptr, uint32_t(0)); });
(void)({ const Value t57259 = element(element(side7_29574, (equal(l_29608, x_29590) ? 0.0 : 1.0)), u_29596); set(c2_29557, NM(25), t57259, SITE(35988)); t57259; });
(void)({ const Value t57260[] = {Value(Jmin(num(l_29608), num(x2_29609))), Value(Jmin(num(t_29594), num(y2_29611))), Value(Jmax(num(l_29608), num(x2_29609))), y_29593, Value(function(w3433, "", 0, {c2_29557}, 2))}; call(G.partOf_437, undefined, t57260, uint32_t(5)); });
}
}
}
}
(void)({ const Value t57261 = (truthy(glass3_29595) ? element(gl_29572, Jmod(num(u_29596), 4.0)) : element(wall4_29573, u_29596)); set(c2_29557, NM(25), t57261, SITE(35989)); t57261; });
(void)({ const Value t57262 = c2_29557; invoke(t57262, NM(159), SITE(35990), nullptr, uint32_t(0)); });
Value a2_29602 = x_29590; Value b_29603 = W8_29591; Value tt_29604 = t_29594;
double foot8_29605 = Jmin(num(y_29593), num(add(low9_29601, Value(2.0)))); double Hs_29606 = (foot8_29605 - num(t_29594));
if (less(form2_29600, Value(0.2), 0)) {
{
(void)({ const Value t57263 = c2_29557; ({ const Value t57264[] = {x_29590, Value(foot8_29605)}; invoke(t57263, NM(166), SITE(35991), t57264, uint32_t(2)); }); });
(void)({ const Value t57265 = c2_29557; ({ const Value t57266[] = {x_29590, add(t_29594, Value((10.0 * m3_29565)))}; invoke(t57265, NM(165), SITE(35992), t57266, uint32_t(2)); }); });
(void)({ const Value t57267 = c2_29557; ({ const Value t57268[] = {add(x_29590, Value((num(W8_29591) * 0.4))), t_29594}; invoke(t57267, NM(165), SITE(35993), t57268, uint32_t(2)); }); });
(void)({ const Value t57269 = c2_29557; ({ const Value t57270[] = {add(x_29590, W8_29591), t_29594}; invoke(t57269, NM(165), SITE(35994), t57270, uint32_t(2)); }); });
(void)({ const Value t57271 = c2_29557; ({ const Value t57272[] = {add(x_29590, W8_29591), Value(foot8_29605)}; invoke(t57271, NM(165), SITE(35995), t57272, uint32_t(2)); }); });
(void)({ const Value t57273 = c2_29557; invoke(t57273, NM(164), SITE(35996), nullptr, uint32_t(0)); });
}
} else {
if (less(form2_29600, Value(0.42), 0)) {
{
(void)({ const Value t57274 = c2_29557; ({ const Value t57275[] = {x_29590, add(t_29594, Value((num(H6_29592) * 0.3))), W8_29591, Value(Jmax(0.0, (Hs_29606 - (num(H6_29592) * 0.3))))}; invoke(t57274, NM(214), SITE(35997), t57275, uint32_t(4)); }); });
(void)({ const Value t57276 = c2_29557; ({ const Value t57277[] = {add(x_29590, Value((num(W8_29591) * 0.14))), t_29594, Value((num(W8_29591) * 0.72)), Value((num(H6_29592) * 0.32))}; invoke(t57276, NM(214), SITE(35998), t57277, uint32_t(4)); }); });
}
} else {
if (less(form2_29600, Value(0.56), 0)) {
{
double R3_29612 = (num(W8_29591) * 0.3);
(void)({ const Value t57278 = c2_29557; ({ const Value t57279[] = {x_29590, Value(foot8_29605)}; invoke(t57278, NM(166), SITE(35999), t57279, uint32_t(2)); }); });
(void)({ const Value t57280 = c2_29557; ({ const Value t57281[] = {x_29590, add(t_29594, Value(R3_29612))}; invoke(t57280, NM(165), SITE(36000), t57281, uint32_t(2)); }); });
(void)({ const Value t57282 = c2_29557; ({ const Value t57283[] = {x_29590, t_29594, add(x_29590, Value(R3_29612)), t_29594}; invoke(t57282, NM(212), SITE(36001), t57283, uint32_t(4)); }); });
(void)({ const Value t57284 = c2_29557; ({ const Value t57285[] = {Value((num(add(x_29590, W8_29591)) - R3_29612)), t_29594}; invoke(t57284, NM(165), SITE(36002), t57285, uint32_t(2)); }); });
(void)({ const Value t57286 = c2_29557; ({ const Value t57287[] = {add(x_29590, W8_29591), t_29594, add(x_29590, W8_29591), add(t_29594, Value(R3_29612))}; invoke(t57286, NM(212), SITE(36003), t57287, uint32_t(4)); }); });
(void)({ const Value t57288 = c2_29557; ({ const Value t57289[] = {add(x_29590, W8_29591), Value(foot8_29605)}; invoke(t57288, NM(165), SITE(36004), t57289, uint32_t(2)); }); });
(void)({ const Value t57290 = c2_29557; invoke(t57290, NM(164), SITE(36005), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t57291 = c2_29557; ({ const Value t57292[] = {x_29590, t_29594, W8_29591, Value(Jmax(1.0, Hs_29606))}; invoke(t57291, NM(214), SITE(36006), t57292, uint32_t(4)); }); });
}
}
}
if ((less(z_29549, Value(400.0), 1) || less(get(L3_29558, NM(203), SITE(36007)), Value(0.6), 1))) {
(void)({ const Value t57293[] = {Value(function(w3434, "", 0, {c2_29557}, 2))}; call(G.plain_438, undefined, t57293, uint32_t(1)); });
} else {
(void)({ const Value t57294[] = {x_29590, t_29594, add(x_29590, W8_29591), y_29593, Value(function(w3435, "", 0, {c2_29557}, 2))}; call(G.partOf_437, undefined, t57294, uint32_t(5)); });
}
if ((less(form2_29600, Value(0.42), 0) && less(form2_29600, Value(0.2), 3))) {
{
(void)(a2_29602 = add(x_29590, Value((num(W8_29591) * 0.14))));
(void)(b_29603 = Value((num(W8_29591) * 0.72)));
(void)(tt_29604 = t_29594);
}
}
(void)({ const Value t57295[] = {K_29548, kind3_29597, a2_29602, add(tt_29604, Value((2.0 * m3_29565))), b_29603, Value((({ double t57296 = (num(low9_29601) - num(tt_29604)); Jmin(t57296, (num(H6_29592) * ((less(form2_29600, Value(0.42), 0) && less(form2_29600, Value(0.2), 3)) ? 0.3 : 1.0))); }) - (2.0 * m3_29565))), cw_29598, cr_29599, Value(({ double t57297 = ((truthy(glass3_29595) ? 0.85 : 0.75) * k_29568); (t57297 * (0.12 + (0.88 * num(get(L3_29558, NM(263), SITE(36008)))))); })), i_29585}; call(G.cover2_3028, undefined, t57295, uint32_t(10)); });
if ((less(form2_29600, Value(0.42), 0) && less(form2_29600, Value(0.2), 3))) {
(void)({ const Value t57298[] = {K_29548, kind3_29597, x_29590, add(t_29594, Value((num(H6_29592) * 0.3))), W8_29591, Value(({ double t57300 = ({ double t57299 = (num(low9_29601) - num(t_29594)); (t57299 - (num(H6_29592) * 0.3)); }); Jmin(t57300, (num(H6_29592) * 0.7)); })), cw_29598, cr_29599, Value(((0.8 * k_29568) * (0.12 + (0.88 * num(get(L3_29558, NM(263), SITE(36009))))))), add(i_29585, Value(1.0))}; call(G.cover2_3028, undefined, t57298, uint32_t(10)); });
}
(void)({ const Value t57301[] = {K_29548, a2_29602, add(tt_29604, Value((3.0 * m3_29565))), b_29603, Value(((num(low9_29601) - num(tt_29604)) - (3.0 * m3_29565))), cw_29598, cr_29599, add(Value((num(i_29585) * 7.0)), z_29549), Value((k_29568 * (truthy(glass3_29595) ? 0.9 : 0.8)))}; call(G.nightly_3031, undefined, t57301, uint32_t(9)); });
if ((m3_29565 > 0.8)) {
{
Value q2_29613 = ({ const Value t57302[] = {Value(8.0)}; call(r_29584, undefined, t57302, uint32_t(1)); });
if (less(q2_29613, Value(0.5), 0)) {
{
(void)({ const Value t57303 = dark5_29575; set(c2_29557, NM(25), t57303, SITE(36010)); t57303; });
(void)({ const Value t57304 = c2_29557; ({ const Value t57305[] = {add(x_29590, Value((num(W8_29591) * (0.2 + (0.3 * num(({ const Value t57306[] = {Value(9.0)}; call(r_29584, undefined, t57306, uint32_t(1)); }))))))), Value((num(t_29594) - (3.0 * m3_29565))), Value((num(W8_29591) * 0.3)), Value(((3.0 * m3_29565) + 0.5))}; invoke(t57304, NM(44), SITE(36011), t57305, uint32_t(4)); }); });
}
} else {
if ((less(q2_29613, Value(0.62), 0) && less(h4_29589, Value(60.0), 1))) {
{
(void)({ const Value t57307 = c2_29557; invoke(t57307, NM(159), SITE(36012), nullptr, uint32_t(0)); });
(void)({ const Value t57308 = c2_29557; ({ const Value t57309[] = {add(x_29590, Value((num(W8_29591) * 0.5))), t_29594}; invoke(t57308, NM(166), SITE(36013), t57309, uint32_t(2)); }); });
(void)({ const Value t57310 = c2_29557; ({ const Value t57311[] = {add(x_29590, Value((num(W8_29591) * 0.5))), Value((num(t_29594) - (13.0 * m3_29565)))}; invoke(t57310, NM(165), SITE(36014), t57311, uint32_t(2)); }); });
(void)({ const Value t57312 = c2_29557; ({ const Value t57313[] = {Value((num(add(x_29590, Value((num(W8_29591) * 0.5)))) - (4.0 * m3_29565))), Value((num(t_29594) - (10.0 * m3_29565)))}; invoke(t57312, NM(166), SITE(36015), t57313, uint32_t(2)); }); });
(void)({ const Value t57314 = c2_29557; ({ const Value t57315[] = {add(add(x_29590, Value((num(W8_29591) * 0.5))), Value((13.0 * m3_29565))), Value((num(t_29594) - (17.0 * m3_29565)))}; invoke(t57314, NM(165), SITE(36016), t57315, uint32_t(2)); }); });
(void)({ const Value t57321 = ({ const Value t57316[] = {({ const Value t57317[] = {({ const Value t57318[] = {z_29549, ({ const Value t57319 = L3_29558; ({ const Value t57320[] = {listed({Value(206.0), Value(92.0), Value(56.0)})}; invoke(t57319, NM(267), SITE(36017), t57320, uint32_t(1)); }); })}; call(tone3_29561, undefined, t57318, uint32_t(2)); }), get(L3_29558, NM(78), SITE(36018)), Value(dim12_29567)}; call(mixc16_29560, undefined, t57317, uint32_t(3)); })}; call(css12_29559, undefined, t57316, uint32_t(1)); }); set(c2_29557, NM(158), t57321, SITE(36019)); t57321; });
(void)({ const double t57322 = Jmax(0.8, (0.5 * m3_29565)); set(c2_29557, NM(162), Value(t57322), SITE(36020)); t57322; });
(void)({ const Value t57323 = c2_29557; invoke(t57323, NM(163), SITE(36021), nullptr, uint32_t(0)); });
}
}
}
if (((less(h4_29589, Value(60.0), 0) && ({ Value t57325 = ({ const Value t57324[] = {Value(10.0)}; call(r_29584, undefined, t57324, uint32_t(1)); }); less(t57325, Value((equal(lk_29587, TX(1911)) ? 0.7 : 0.34)), 0); })) && (m3_29565 > 1.5))) {
{
Value col_29614 = ({ const Value t57326[] = {({ const Value t57327 = G.BAND_2949; ({ const Value t57328[] = {Value(0.0), Value(8.0)}; invoke(t57327, NM(211), SITE(36022), t57328, uint32_t(2)); }); }), ({ const Value t57329[] = {Value(11.0)}; call(r_29584, undefined, t57329, uint32_t(1)); })}; call(G.pickOf2_3017, undefined, t57326, uint32_t(2)); }); Value P14_29615 = ({ const Value t57330[] = {K_29548, x_29590, t_29594, Value(m3_29565)}; call(G.pen6_2953, undefined, t57330, uint32_t(4)); });
(void)({ const Value t57331[] = {K_29548, P14_29615, Value((num(w_29588) * 0.12)), Value(0.8), Value((num(w_29588) * 0.76)), Value(4.6), ({ const Value t57332[] = {({ Arr* t57333 = array(5); spread(t57333, get(G.WORD_2959, NM(1642), SITE(36023))); spread(t57333, ({ const Value t57334 = get(G.WORD_2959, NM(1643), SITE(36024)); ({ const Value t57335[] = {Value(0.0), Value(1.0)}; invoke(t57334, NM(211), SITE(36025), t57335, uint32_t(2)); }); })); t57333->push(TX(2214)); t57333->push(TX(2215)); t57333->push(TX(2216)); Value{t57333}; }), ({ const Value t57336[] = {Value(12.0)}; call(r_29584, undefined, t57336, uint32_t(1)); })}; call(G.pickOf2_3017, undefined, t57332, uint32_t(2)); }), (less(({ const Value t57337[] = {Value(13.0)}; call(r_29584, undefined, t57337, uint32_t(1)); }), Value(0.4), 0) ? listed({Value(242.0), Value(240.0), Value(232.0)}) : col_29614), made(SHAPE(527), {({ const Value t57338[] = {K_29548}; call(G.signOn_3018, undefined, t57338, uint32_t(1)); }), (less(({ const Value t57339[] = {Value(13.0)}; call(r_29584, undefined, t57339, uint32_t(1)); }), Value(0.4), 0) ? col_29614 : null), Value(false)})}; call(G.plate3_2968, undefined, t57331, uint32_t(9)); });
}
}
}
}
if ((less(h4_29589, Value(62.0), 1) && less(({ const Value t57340[] = {K_29548}; call(G.eve3_2962, undefined, t57340, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const Value t57341 = beacon3_29576; ({ const Value t57342[] = {add(x_29590, Value((num(W8_29591) * 0.06))), t_29594, add(x_29590, Value((num(W8_29591) * 0.94))), t_29594}; invoke(t57341, NM(2), SITE(36026), t57342, uint32_t(4)); }); });
}
}
}
if (truthy(lengthOf(beacon3_29576, SITE(36027)))) {
{
double a2_29616 = (0.45 + (0.55 * Jpow(std::sin(num(add(Value((num(get(K_29548, NM(123), SITE(36028))) * 2.1)), z_29549))), 2.0))); Value q2_29617 = ({ const Value t57343[] = {Value((1.5 * m3_29565)), Value(0.7), Value(2.2)}; call(G.clamp4_220, undefined, t57343, uint32_t(3)); });
(void)({ const Value t57344 = c2_29557; invoke(t57344, NM(159), SITE(36029), nullptr, uint32_t(0)); });
{ double i_29618 = 0.0;
for (; ({ double t57346 = i_29618; less(Value(t57346), lengthOf(beacon3_29576, SITE(36030)), 0); }); (void)(i_29618 = (i_29618 + 2.0))) {
(void)({ const Value t57347 = c2_29557; ({ const Value t57348[] = {Value(({ Value t57349 = element(beacon3_29576, i_29618); (num(t57349) - (num(q2_29617) / 2.0)); })), Value((num(element(beacon3_29576, (i_29618 + 1.0))) - num(q2_29617))), q2_29617, q2_29617}; invoke(t57347, NM(214), SITE(36031), t57348, uint32_t(4)); }); });
} }
(void)({ const Value t57352 = ({ const Value t57350[] = {G.RED15_2946, Value((num(({ const Value t57351[] = {K_29548}; call(G.eve3_2962, undefined, t57351, uint32_t(1)); })) * a2_29616))}; call(css12_29559, undefined, t57350, uint32_t(2)); }); set(c2_29557, NM(25), t57352, SITE(36032)); t57352; });
(void)({ const Value t57353 = c2_29557; invoke(t57353, NM(161), SITE(36033), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 95379
Value w3472(const Call& c) { (void)c;   const Value a2_29863 = c.fn->held_()[0]; const Value w_29864 = c.fn->held_()[1]; const double g_29873 = num(c.fn->held_()[2]);  Value __29881 = c[0]; Value e_29882 = c[1]; 
return listed({listed({({ Value t58131 = add(a2_29863, Value(1.0)); add(t58131, Value(({ double t58130 = (num(e_29882) * (num(w_29864) - 2.0)); (t58130 / Jround((num(w_29864) / 3.0))); }))); }), Value(0.2)}), listed({({ Value t58133 = add(a2_29863, Value(1.0)); add(t58133, Value(({ double t58132 = (num(e_29882) * (num(w_29864) - 2.0)); (t58132 / Jround((num(w_29864) / 3.0))); }))); }), Value((g_29873 - 1.0))})});
}
// function 96503
Value w3574(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_30573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_30561 = c.fn->held_()[1]; const Value P14_30564 = c.fn->held_()[2]; const Value d_30576 = c.fn->held_()[3]; const double k_30574 = num(c.fn->held_()[4]); const double y_30575 = num(c.fn->held_()[5]); const Value s2_30568 = c.fn->held_()[6];   
if (!truthy(q2_30573->v)) {
return undefined;
}
(void)({ const Value t60022[] = {K_30561, P14_30564, Value((((num(d_30576) * 4.5) * k_30574) - (0.8 * k_30574))), Value(((3.4 * k_30574) + y_30575)), Value((1.6 * k_30574)), Value((1.0 * k_30574)), ({ const Value t60023[] = {({ const Value t60024 = get(G.WORD_2959, NM(861), SITE(37248)); ({ const Value t60025[] = {Value(function(w3575, "", 1, {}, 2))}; invoke(t60024, NM(52), SITE(37249), t60025, uint32_t(1)); }); }), ({ const Value t60026[] = {s2_30568, q2_30573->v, add(d_30576, Value(2.0))}; call(G.hash_224, undefined, t60026, uint32_t(3)); })}; call(G.pickOf2_3017, undefined, t60023, uint32_t(2)); }), ({ Value t60028 = G.BAND_2949; element(t60028, ({ const Value t60027[] = {add(add(s2_30568, Value((num(q2_30573->v) * 2.0))), d_30576), Value(8.0)}; call(G.mod2_3016, undefined, t60027, uint32_t(2)); })); }), made(SHAPE(528), {Value(0.8)})}; call(G.plate3_2968, undefined, t60022, uint32_t(9)); });
if (less(q2_30573->v, Value(5.0), 0)) {
(void)({ const Value t60029[] = {K_30561, P14_30564, Value(((num(d_30576) * 2.4) * k_30574)), Value(((6.0 * k_30574) + y_30575)), Value((0.7 * k_30574)), Value((0.9 * k_30574)), TX(2)}; call(G.chochin_2975, undefined, t60029, uint32_t(7)); });
}
return undefined;
}
// function 100905
Value w3652(const Call& c) { (void)c;     Value q3_31276 = c[0]; 
return Value((truthy(get(q3_31276, NM(1551), SITE(38170))) ? 1.0 : 0.0));
}
// slab2 101897
Value f3724(double x02_31832, Value x12_31833, double y_31834, double h4_31835, Value col_31836, double e0_31837, double e1_31838, Value at14_31743, Value sc_31730, Value L3_31731) { Globals& G = *now_; if (missing(e0_31837)) e0_31837 = (-0.75); if (missing(e1_31838)) e1_31838 = 0.35; 
(void)({ Value t62725 = ({ const Value t62721[] = {Value(x02_31832), Value(y_31834), Value(e0_31837)}; call(at14_31743, undefined, t62721, uint32_t(3)); }); Value t62726 = ({ const Value t62722[] = {x12_31833, Value(y_31834), Value(e0_31837)}; call(at14_31743, undefined, t62722, uint32_t(3)); }); Value t62727 = ({ const Value t62723[] = {x12_31833, Value((y_31834 + h4_31835)), Value(e0_31837)}; call(at14_31743, undefined, t62723, uint32_t(3)); }); f3718(t62725, t62726, t62727, ({ const Value t62724[] = {Value(x02_31832), Value((y_31834 + h4_31835)), Value(e0_31837)}; call(at14_31743, undefined, t62724, uint32_t(3)); }), col_31836, L3_31731); });
(void)({ Value t62735 = ({ const Value t62728[] = {Value(x02_31832), Value((y_31834 + h4_31835)), Value(e0_31837)}; call(at14_31743, undefined, t62728, uint32_t(3)); }); Value t62736 = ({ const Value t62729[] = {x12_31833, Value((y_31834 + h4_31835)), Value(e0_31837)}; call(at14_31743, undefined, t62729, uint32_t(3)); }); Value t62737 = ({ const Value t62730[] = {x12_31833, Value((y_31834 + h4_31835)), Value(e1_31838)}; call(at14_31743, undefined, t62730, uint32_t(3)); }); Value t62738 = ({ const Value t62731[] = {Value(x02_31832), Value((y_31834 + h4_31835)), Value(e1_31838)}; call(at14_31743, undefined, t62731, uint32_t(3)); }); f3718(t62735, t62736, t62737, t62738, ({ const Value t62732 = sc_31730; ({ const Value t62733[] = {({ const Value t62734[] = {col_31836, Value(1.06)}; call(G.dim3_3253, undefined, t62734, uint32_t(2)); })}; invoke(t62732, NM(281), SITE(38572), t62733, uint32_t(1)); }); }), L3_31731); });
(void)({ Value t62744 = ({ const Value t62739[] = {Value(x02_31832), Value(y_31834), Value(e0_31837)}; call(at14_31743, undefined, t62739, uint32_t(3)); }); Value t62745 = ({ const Value t62740[] = {x12_31833, Value(y_31834), Value(e0_31837)}; call(at14_31743, undefined, t62740, uint32_t(3)); }); Value t62746 = ({ const Value t62741[] = {x12_31833, Value(y_31834), Value(e1_31838)}; call(at14_31743, undefined, t62741, uint32_t(3)); }); Value t62747 = ({ const Value t62742[] = {Value(x02_31832), Value(y_31834), Value(e1_31838)}; call(at14_31743, undefined, t62742, uint32_t(3)); }); f3718(t62744, t62745, t62746, t62747, ({ const Value t62743[] = {col_31836, Value(0.55)}; call(G.dim3_3253, undefined, t62743, uint32_t(2)); }), L3_31731); });
(void)({ Value t62753 = ({ const Value t62748[] = {Value(x02_31832), Value(y_31834), Value(e1_31838)}; call(at14_31743, undefined, t62748, uint32_t(3)); }); Value t62754 = ({ const Value t62749[] = {Value(x02_31832), Value(y_31834), Value(e0_31837)}; call(at14_31743, undefined, t62749, uint32_t(3)); }); Value t62755 = ({ const Value t62750[] = {Value(x02_31832), Value((y_31834 + h4_31835)), Value(e0_31837)}; call(at14_31743, undefined, t62750, uint32_t(3)); }); Value t62756 = ({ const Value t62751[] = {Value(x02_31832), Value((y_31834 + h4_31835)), Value(e1_31838)}; call(at14_31743, undefined, t62751, uint32_t(3)); }); f3718(t62753, t62754, t62755, t62756, ({ const Value t62752[] = {col_31836, Value(0.82)}; call(G.dim3_3253, undefined, t62752, uint32_t(2)); }), L3_31731); });
(void)({ Value t62762 = ({ const Value t62757[] = {x12_31833, Value(y_31834), Value(e0_31837)}; call(at14_31743, undefined, t62757, uint32_t(3)); }); Value t62763 = ({ const Value t62758[] = {x12_31833, Value(y_31834), Value(e1_31838)}; call(at14_31743, undefined, t62758, uint32_t(3)); }); Value t62764 = ({ const Value t62759[] = {x12_31833, Value((y_31834 + h4_31835)), Value(e1_31838)}; call(at14_31743, undefined, t62759, uint32_t(3)); }); Value t62765 = ({ const Value t62760[] = {x12_31833, Value((y_31834 + h4_31835)), Value(e0_31837)}; call(at14_31743, undefined, t62760, uint32_t(3)); }); f3718(t62762, t62763, t62764, t62765, ({ const Value t62761[] = {col_31836, Value(0.74)}; call(G.dim3_3253, undefined, t62761, uint32_t(2)); }), L3_31731); });
return undefined;
}
// function 104744
Value w3843(const Call& c) { (void)c;   const Value L3_32652 = c.fn->held_()[0]; const Value out10_32651 = c.fn->held_()[1];  Value i_32760 = c[0]; Value X_32761 = c[1]; Value h4_32762 = c[2]; 
if (less(({ const Value t64118[] = {Value(0.0)}; call(h4_32762, undefined, t64118, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_32763 = ({ Value t64120 = add(L3_32652, Value(1.0)); add(t64120, Value((8.0 * num(({ const Value t64119[] = {Value(1.0)}; call(h4_32762, undefined, t64119, uint32_t(1)); }))))); }); Value p_32764 = Value(array());
{ double k_32765 = 0.0;
for (; (k_32765 < 5.0); (k_32765 = (k_32765 + 1.0))) {
(void)({ const Value t64122 = p_32764; ({ const Value t64123[] = {listed({add(X_32761, Value(({ double t64125 = k_32765; (t64125 * (0.7 + (1.1 * num(({ const Value t64124[] = {Value(2.0)}; call(h4_32762, undefined, t64124, uint32_t(1)); }))))); }))), add(o_32763, Value(((num(({ const Value t64126[] = {Value(3.0), Value(k_32765)}; call(h4_32762, undefined, t64126, uint32_t(2)); })) - 0.5) * 1.1)))})}; invoke(t64122, NM(2), SITE(39256), t64123, uint32_t(1)); }); });
} }
(void)({ const Value t64127 = out10_32651; ({ const Value t64128[] = {made(SHAPE(581), {p_32764, Value(0.055), listed({Value(0.5), Value(0.5), Value(0.5)}), Value(2.0)})}; invoke(t64127, NM(2), SITE(39257), t64128, uint32_t(1)); }); });
if (less(({ const Value t64129[] = {Value(4.0)}; call(h4_32762, undefined, t64129, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t64130 = out10_32651; ({ const Value t64131[] = {made(SHAPE(581), {listed({element(p_32764, 2.0), listed({add(element(element(p_32764, 2.0), 0.0), Value(0.5)), ({ Value t64133 = element(element(p_32764, 2.0), 1.0); add(t64133, Value((1.2 * (less(({ const Value t64132[] = {Value(5.0)}; call(h4_32762, undefined, t64132, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })}), listed({add(element(element(p_32764, 2.0), 0.0), Value(1.2)), ({ Value t64135 = element(element(p_32764, 2.0), 1.0); add(t64135, Value((1.9 * (less(({ const Value t64134[] = {Value(5.0)}; call(h4_32762, undefined, t64134, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })})}), Value(0.045), listed({Value(0.52), Value(0.52), Value(0.52)}), Value(2.0)})}; invoke(t64130, NM(2), SITE(39258), t64131, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 107027
Value w3921(const Call& c) { Globals& G = *now_; (void)c;   const Value notes_33386 = c.fn->held_()[0]; const Value L3_33390 = c.fn->held_()[1]; const Value roofs_33392 = c.fn->held_()[2];  Value r_33400 = c[0]; Value i_33401 = c[1]; 
Value up6_33402 = ({ const Value t65275[] = {get(r_33400, NM(221), SITE(39895)), ({ Value t65276 = get(r_33400, NM(224), SITE(39896)); add(t65276, Value((0.16 * num(get(r_33400, NM(182), SITE(39897)))))); })}; call(G.span5_3403, undefined, t65275, uint32_t(2)); });
if (truthy(({ const Value t65291 = ({ const Value t65287 = ({ const Value t65285 = ({ const Value t65284 = ({ const Value t65283 = ({ const Value t65282 = ({ const Value t65281 = ({ const bool t65278 = (({ Value t65277 = get(r_33400, NM(13), SITE(39898)); less(t65277, Value((0.3 * num(get(r_33400, NM(450), SITE(39899))))), 0); }) && less(get(r_33400, NM(4), SITE(39900)), Value(5.0), 1)); !t65278 ? Value(t65278) : up6_33402; }); !truthy(t65281) ? t65281 : Value(({ double t65280 = ({ Value t65279 = element(up6_33402, 1.0); (num(t65279) - num(element(up6_33402, 0.0))); }); (t65280 > (0.985 * num(get(r_33400, NM(4), SITE(39901))))); })); }); truthy(t65282) ? t65282 : get(r_33400, NM(851), SITE(39902)); }); truthy(t65283) ? t65283 : get(r_33400, NM(1274), SITE(39903)); }); truthy(t65284) ? t65284 : Value(less(get(r_33400, NM(4), SITE(39904)), Value(1.8), 0)); }); truthy(t65285) ? t65285 : Value(less(get(r_33400, NM(182), SITE(39905)), Value(0.7), 0)); }); truthy(t65287) ? t65287 : Value(({ Value t65286 = get(r_33400, NM(224), SITE(39906)); less(t65286, add(get(r_33400, NM(236), SITE(39907)), Value(1.3)), 0); })); }); truthy(t65291) ? t65291 : Value(({ Value t65290 = get(r_33400, NM(161), SITE(39908)); less(t65290, Value(((({ Value t65288 = get(r_33400, NM(182), SITE(39909)); less(t65288, get(r_33400, NM(4), SITE(39910)), 1); }) && ({ Value t65289 = get(r_33400, NM(13), SITE(39911)); less(t65289, Value((0.2 * num(get(r_33400, NM(450), SITE(39912))))), 0); })) ? 0.24 : 0.4)), 0); })); }))) {
return undefined;
}
bool lean5_33403 = ({ Value t65292 = get(r_33400, NM(13), SITE(39913)); less(t65292, Value((num(get(r_33400, NM(450), SITE(39914))) * 0.985)), 0); }); bool flat10_33404 = (equal(lengthOf(get(r_33400, NM(221), SITE(39915)), SITE(39916)), Value(4.0)) && less(get(r_33400, NM(161), SITE(39917)), Value(0.97), 1)); Value told5_33405 = ({ Value t65294; t65294 = ({ const Value t65295 = get(notes_33386, NM(230), SITE(39918)); if (t65295.none()) goto L65293; ({ const Value t65296[] = {Value(function(w3922, "", 1, {r_33400}, 2))}; invoke(t65295, NM(55), SITE(39919), t65296, uint32_t(1)); }); }); L65293: t65294; });
Value best2_33406 = null; double d_33407 = 0.95;
if (((((lean5_33403 && ({ Value t65297 = get(r_33400, NM(182), SITE(39920)); less(t65297, Value((0.5 * num(get(r_33400, NM(4), SITE(39921))))), 1); })) && less(get(r_33400, NM(161), SITE(39922)), Value(0.7), 1)) && !truthy(({ const Value t65298[] = {r_33400}; call(G.taper2_3414, undefined, t65298, uint32_t(1)); }))) || ((({ Value t65299 = get(r_33400, NM(182), SITE(39923)); less(t65299, Value((1.6 * num(get(r_33400, NM(4), SITE(39924))))), 1); }) && ({ Value t65300 = get(r_33400, NM(13), SITE(39925)); less(t65300, Value((0.3 * num(get(r_33400, NM(450), SITE(39926))))), 1); })) && less(get(r_33400, NM(4), SITE(39927)), Value(6.0), 1)))) {
return undefined;
}
{ double e_33410 = Jmax(0.0, (num(i_33401) - 60.0));
for (; ({ double t65303 = e_33410; (t65303 < ({ Value t65302 = lengthOf(L3_33390, SITE(39928)); Jmin(num(t65302), num(add(i_33401, Value(7.0)))); })); }); (e_33410 = (e_33410 + 1.0))) {
{
Value q2_33411 = element(L3_33390, e_33410);
if (((equal(Value(e_33410), i_33401) || !f3920(q2_33411)) || less(get(q2_33411, NM(182), SITE(39929)), Value(1.5), 0))) {
continue;
}
Value g_33412 = ({ const Value t65304[] = {Value(({ Value t65305 = get(q2_33411, NM(225), SITE(39930)); (num(t65305) - num(get(r_33400, NM(224), SITE(39931)))); }))}; call(G.abs10_3401, undefined, t65304, uint32_t(1)); });
if (((((lean5_33403 && ({ Value t65306 = get(r_33400, NM(13), SITE(39932)); less(t65306, Value((0.3 * num(get(r_33400, NM(450), SITE(39933))))), 0); })) && less(lengthOf(get(r_33400, NM(221), SITE(39934)), SITE(39935)), Value(6.0), 0)) && less(get(r_33400, NM(4), SITE(39936)), Value(3.5), 1)) && less(({ const Value t65307[] = {get(q2_33411, NM(128), SITE(39937)), get(r_33400, NM(128), SITE(39938))}; call(G.far4_3407, undefined, t65307, uint32_t(2)); }), Value(34.0), 0))) {
continue;
}
if (({ Value t65308 = get(r_33400, NM(794), SITE(39939)); equal(t65308, ({ 0.0; undefined; })); })) {
(void)({ const Value t65310 = ({ const Value t65309[] = {r_33400}; call(G.curled_3412, undefined, t65309, uint32_t(1)); }); set(r_33400, NM(794), t65310, SITE(39940)); t65310; });
}
if (truthy(({ const Value t65321 = ({ const Value t65317 = ({ const Value t65316 = ({ const Value t65314 = ({ const Value t65313 = ({ const Value t65312 = ({ const Value t65311 = get(r_33400, NM(794), SITE(39941)); !truthy(t65311) ? t65311 : Value(lean5_33403); }); !truthy(t65312) ? t65312 : Value(less(get(q2_33411, NM(4), SITE(39942)), Value(4.5), 1)); }); !truthy(t65313) ? t65313 : Value(less(get(q2_33411, NM(224), SITE(39943)), Value(1.35), 0)); }); !truthy(t65314) ? t65314 : Value(less(get(q2_33411, NM(161), SITE(39944)), Value(0.9), 1)); }); !truthy(t65316) ? t65316 : Value(less(({ const Value t65315[] = {get(q2_33411, NM(128), SITE(39945)), get(r_33400, NM(128), SITE(39946))}; call(G.far4_3407, undefined, t65315, uint32_t(2)); }), Value(34.0), 0)); }); !truthy(t65317) ? t65317 : Value(less(g_33412, Value(d_33407), 2)); }); !truthy(t65321) ? t65321 : Value(({ Value t65320 = ({ const Value t65318[] = {get(q2_33411, NM(222), SITE(39947)), get(q2_33411, NM(223), SITE(39948)), get(r_33400, NM(222), SITE(39949)), get(r_33400, NM(223), SITE(39950))}; call(G.cross3_3410, undefined, t65318, uint32_t(4)); }); less(t65320, Value((0.85 * ({ Value t65319 = get(q2_33411, NM(4), SITE(39951)); Jmax(num(t65319), num(get(r_33400, NM(4), SITE(39952)))); }))), 1); })); }))) {
{
(void)({ const double t65322 = 1.0; set(r_33400, NM(1717), Value(t65322), SITE(39953)); t65322; });
(void)(best2_33406 = null);
break;
}
}
if (((less(g_33412, Value(d_33407), 1) || ({ Value t65325 = ({ const Value t65323[] = {get(q2_33411, NM(222), SITE(39954)), get(q2_33411, NM(223), SITE(39955)), get(r_33400, NM(222), SITE(39956)), get(r_33400, NM(223), SITE(39957))}; call(G.cross3_3410, undefined, t65323, uint32_t(4)); }); less(t65325, Value((0.72 * ({ Value t65324 = get(q2_33411, NM(4), SITE(39958)); Jmax(num(t65324), num(get(r_33400, NM(4), SITE(39959)))); }))), 0); })) || ({ Value t65326 = get(q2_33411, NM(225), SITE(39960)); less(t65326, Value((num(get(r_33400, NM(225), SITE(39961))) - 0.4)), 1); }))) {
continue;
}
if ((flat10_33404 && ((less(({ const Value t65327[] = {get(q2_33411, NM(128), SITE(39962)), get(r_33400, NM(128), SITE(39963))}; call(G.far4_3407, undefined, t65327, uint32_t(2)); }), Value(26.0), 0) || less(get(r_33400, NM(182), SITE(39964)), Value(1.1), 0)) || ({ Value t65328 = get(r_33400, NM(182), SITE(39965)); less(t65328, Value((num(get(q2_33411, NM(4), SITE(39966))) * 0.5)), 1); })))) {
continue;
}
if ((!lean5_33403 && !flat10_33404)) {
continue;
}
if (truthy(({ const Value t65332 = ({ const Value t65330 = told5_33405; !truthy(t65330) ? t65330 : Value((flat10_33404 || less(({ const Value t65329[] = {get(q2_33411, NM(128), SITE(39967)), get(r_33400, NM(128), SITE(39968))}; call(G.far4_3407, undefined, t65329, uint32_t(2)); }), Value(34.0), 0))); }); !truthy(t65332) ? t65332 : Value(less(({ const Value t65331[] = {L3_33390, r_33400}; call(G.lit32_3411, undefined, t65331, uint32_t(2)); }), Value(4.0), 0)); }))) {
{
(void)({ const double t65333 = 1.0; set(r_33400, NM(1711), Value(t65333), SITE(39969)); t65333; });
(void)(best2_33406 = null);
break;
}
}
(void)(d_33407 = (num(g_33412) - (less(Value(e_33410), i_33401, 0) ? 0.05 : 0.0)));
(void)(best2_33406 = q2_33411);
}
} }
if (truthy(({ const Value t65336 = best2_33406; !truthy(t65336) ? t65336 : Value(!truthy(({ const Value t65334 = roofs_33392; ({ const Value t65335[] = {best2_33406}; invoke(t65334, NM(57), SITE(39970), t65335, uint32_t(1)); }); }))); }))) {
{
Value n3_33413 = lengthOf(({ const Value t65337 = L3_33390; ({ const Value t65338[] = {Value(function(w3923, "", 1, {r_33400}, 2))}; invoke(t65337, NM(52), SITE(39971), t65338, uint32_t(1)); }); }), SITE(39972));
if ((flat10_33404 && less(n3_33413, Value(5.0), 1))) {
return undefined;
}
(void)({ const Value t65339 = roofs_33392; ({ const Value t65340[] = {best2_33406, r_33400}; invoke(t65339, NM(179), SITE(39973), t65340, uint32_t(2)); }); });
(void)({ const Value t65341 = best2_33406; set(r_33400, NM(1710), t65341, SITE(39974)); t65341; });
}
}
return undefined;
}
// steps2 107244
Value f3935(Value s2_33471) { Globals& G = *now_; 
if (truthy(({ const Value t65478 = ({ const Value t65477 = get(s2_33471, NM(1717), SITE(40180)); !truthy(t65477) ? t65477 : Value(equal(get(s2_33471, NM(56), SITE(40181)), TX(2416))); }); !truthy(t65478) ? t65478 : Value(less(get(s2_33471, NM(862), SITE(40182)), Value(3.0), 1)); }))) {
{
double m4_33482 = (num(({ Value t65479 = get(s2_33471, NM(222), SITE(40183)); add(t65479, get(s2_33471, NM(223), SITE(40184))); })) / 2.0); Value a3_33483 = add(get(s2_33471, NM(222), SITE(40185)), Value(0.06)); double b2_33484 = (num(get(s2_33471, NM(223), SITE(40186))) - 0.06);
double y2_33485 = (num(get(s2_33471, NM(225), SITE(40187))) - 0.5);
for (Walk t65480(get(s2_33471, NM(221), SITE(40188))); t65480.next();) { const Value t65481 = listOf(t65480.now()); Value x_33487 = element(t65481, 0.0); Value v_33488 = element(t65481, 1.0);
{
double e_33489 = ({ double t65482 = (num(x_33487) - num(a3_33483)); Jmin(t65482, (b2_33484 - num(x_33487))); });
if (((e_33489 > 0.3) && (e_33489 < ((m4_33482 - num(a3_33483)) - 0.2)))) {
(void)(y2_33485 = ({ double t65486 = y2_33485; Jmin(t65486, num(({ Value t65485 = get(s2_33471, NM(224), SITE(40189)); add(t65485, Value((({ double t65484 = Jmax(0.1, ({ double t65483 = (num(v_33488) - 0.12); (t65483 - num(get(s2_33471, NM(224), SITE(40190)))); })); (t65484 * (m4_33482 - num(a3_33483))); }) / e_33489))); }))); }));
}
}
}
if (({ double t65487 = y2_33485; less(Value(t65487), add(get(s2_33471, NM(224), SITE(40191)), Value(0.5)), 0); })) {
return null;
}
Value D10_33486 = get(s2_33471, NM(862), SITE(40192));
(void)({ const double t65488 = 0.45; set(s2_33471, NM(862), Value(t65488), SITE(40193)); t65488; });
(void)({ const double t65489 = 1.0; set(s2_33471, NM(344), Value(t65489), SITE(40194)); t65489; });
return ({ Obj* t65490 = object(15); copyInto(t65490, s2_33471); t65490->put(NM(221), listed({listed({a3_33483, get(s2_33471, NM(224), SITE(40195))}), listed({Value(b2_33484), get(s2_33471, NM(224), SITE(40196))}), listed({Value(m4_33482), Value(y2_33485)})})); t65490->put(NM(222), a3_33483); t65490->put(NM(223), Value(b2_33484)); t65490->put(NM(225), Value(y2_33485)); t65490->put(NM(182), Value(({ double t65491 = y2_33485; (t65491 - num(get(s2_33471, NM(224), SITE(40197)))); }))); t65490->put(NM(13), Value(0.0)); t65490->put(NM(450), Value((b2_33484 - num(a3_33483)))); t65490->put(NM(96), add(get(s2_33471, NM(96), SITE(40198)), Value(0.3))); t65490->put(NM(862), Value((num(D10_33486) - 0.3))); t65490->put(NM(115), Value((num(get(s2_33471, NM(115), SITE(40199))) - 0.5))); t65490->put(NM(1719), Value(1.0)); t65490->put(NM(344), Value(0.0)); t65490->put(NM(1717), Value(0.0)); t65490->put(NM(254), Value(array())); Value{t65490}; });
}
}
if (truthy(({ const Value t65500 = ({ const Value t65499 = ({ const Value t65498 = ({ const Value t65497 = ({ const Value t65496 = ({ const Value t65494 = ({ const Value t65493 = ({ const bool t65492 = !equal(get(s2_33471, NM(56), SITE(40200)), TX(2416)); t65492 ? Value(t65492) : get(s2_33471, NM(249), SITE(40201)); }); truthy(t65493) ? t65493 : get(s2_33471, NM(1169), SITE(40202)); }); truthy(t65494) ? t65494 : Value(equal(get(s2_33471, NM(1713), SITE(40203)), TX(2414))); }); truthy(t65496) ? t65496 : Value(({ Value t65495 = get(s2_33471, NM(13), SITE(40204)); less(t65495, Value((0.5 * num(get(s2_33471, NM(450), SITE(40205))))), 1); })); }); truthy(t65497) ? t65497 : Value(less(lengthOf(get(s2_33471, NM(221), SITE(40206)), SITE(40207)), Value(8.0), 0)); }); truthy(t65498) ? t65498 : Value(less(get(s2_33471, NM(4), SITE(40208)), Value(3.0), 0)); }); truthy(t65499) ? t65499 : Value(less(get(s2_33471, NM(4), SITE(40209)), Value(30.0), 1)); }); truthy(t65500) ? t65500 : Value(less(get(s2_33471, NM(862), SITE(40210)), Value(3.0), 0)); }))) {
return null;
}
Value p_33472 = ({ const Value t65501[] = {get(s2_33471, NM(221), SITE(40211))}; call(G.ccw_3417, undefined, t65501, uint32_t(1)); });
double n3_33473 = 0.0;
{ double i_33490 = 0.0;
for (; ({ double t65503 = i_33490; less(Value(t65503), lengthOf(p_33472, SITE(40212)), 0); }); (i_33490 = (i_33490 + 1.0))) {
{
Value a3_33491 = element(p_33472, i_33490); Value b2_33492 = element(p_33472, ({ double t65504 = (i_33490 + 1.0); Jmod(t65504, num(lengthOf(p_33472, SITE(40213)))); }));
if (((less(({ const Value t65505[] = {Value(({ Value t65506 = element(a3_33491, 1.0); (num(t65506) - num(element(b2_33492, 1.0))); }))}; call(G.abs10_3401, undefined, t65505, uint32_t(1)); }), Value(0.06), 0) && less(({ const Value t65507[] = {Value(({ Value t65508 = element(a3_33491, 0.0); (num(t65508) - num(element(b2_33492, 0.0))); }))}; call(G.abs10_3401, undefined, t65507, uint32_t(1)); }), Value(0.15), 1)) && ({ Value t65509 = element(a3_33491, 1.0); less(t65509, add(get(s2_33471, NM(224), SITE(40214)), Value(0.1)), 1); }))) {
(n3_33473 = (n3_33473 + 1.0));
}
}
} }
if ((n3_33473 < 4.0)) {
return null;
}
double ya_33474 = (-1000000000.0); double yb_33475 = (-1000000000.0);
for (Walk t65510(p_33472); t65510.next();) { Value q2_33493 = t65510.now();
{
if (less(({ const Value t65511[] = {Value(({ Value t65512 = element(q2_33493, 0.0); (num(t65512) - num(get(s2_33471, NM(222), SITE(40215)))); }))}; call(G.abs10_3401, undefined, t65511, uint32_t(1)); }), Value(0.12), 0)) {
(void)(ya_33474 = ({ double t65513 = ya_33474; Jmax(t65513, num(element(q2_33493, 1.0))); }));
}
if (less(({ const Value t65514[] = {Value(({ Value t65515 = element(q2_33493, 0.0); (num(t65515) - num(get(s2_33471, NM(223), SITE(40216)))); }))}; call(G.abs10_3401, undefined, t65514, uint32_t(1)); }), Value(0.12), 0)) {
(void)(yb_33475 = ({ double t65516 = yb_33475; Jmax(t65516, num(element(q2_33493, 1.0))); }));
}
}
}
double y_33476 = (({ double t65517 = ya_33474; Jmin(t65517, yb_33475); }) - 0.25); double m3_33477 = (num(({ Value t65518 = get(s2_33471, NM(222), SITE(40217)); add(t65518, get(s2_33471, NM(223), SITE(40218))); })) / 2.0); Value a2_33478 = add(get(s2_33471, NM(222), SITE(40219)), Value(0.06)); double b_33479 = (num(get(s2_33471, NM(223), SITE(40220))) - 0.06);
if ((less(Value(y_33476), add(get(s2_33471, NM(224), SITE(40221)), Value(0.05)), 0) || (y_33476 > (num(get(s2_33471, NM(225), SITE(40222))) - 1.0)))) {
return null;
}
Value D9_33480 = get(s2_33471, NM(862), SITE(40223));
(void)({ const double t65519 = 0.5; set(s2_33471, NM(862), Value(t65519), SITE(40224)); t65519; });
(void)({ const double t65520 = 1.0; set(s2_33471, NM(344), Value(t65520), SITE(40225)); t65520; });
Value h4_33481 = ({ Obj* t65521 = object(10); copyInto(t65521, s2_33471); t65521->put(NM(221), listed({listed({a2_33478, get(s2_33471, NM(224), SITE(40226))}), listed({Value(b_33479), get(s2_33471, NM(224), SITE(40227))}), listed({Value(b_33479), Value(y_33476)}), listed({Value(m3_33477), Value((num(get(s2_33471, NM(225), SITE(40228))) - 0.55))}), listed({a2_33478, Value(y_33476)})})); t65521->put(NM(222), a2_33478); t65521->put(NM(223), Value(b_33479)); t65521->put(NM(225), Value((num(get(s2_33471, NM(225), SITE(40229))) - 0.55))); t65521->put(NM(96), add(get(s2_33471, NM(96), SITE(40230)), Value(0.3))); t65521->put(NM(862), Value((num(D9_33480) - 0.3))); t65521->put(NM(115), Value((num(get(s2_33471, NM(115), SITE(40231))) - 0.5))); t65521->put(NM(1719), Value(1.0)); t65521->put(NM(344), Value(0.0)); Value{t65521}; });
return h4_33481;
}
// wall22 107718
Value f4014(Value q2_33867, Value x_33868, Value sx_33869, Value n3_33870, Value col2_33871, bool tall2_33804, Box* B12_33591, Value s2_33579, Value U2_33569, Value c0_33563, Value c1_33564, Box* D9_33592, Box* win3_33805, Box* nc_33808, Box* y02_33806, Box* dy_33807, Value V3_33561, Box* at14_33585, Value card3_33558, double W8_33567, double T4_33568) { Globals& G = *now_; 
if (tall2_33804) {
{
Value uv_33872 = Value(function(w4015, "uv", 3, {Value(reinterpret_cast<uint64_t>(B12_33591), 0), s2_33579, U2_33569, sx_33869, c0_33563, c1_33564, card3_33558, Value(W8_33567), Value(T4_33568)}, 2)); double k_33873 = std::ceil(((num(D9_33592->v) / num(get(s2_33579, NM(4), SITE(40781)))) - 0.05));
if ((k_33873 < 2.0)) {
(void)f3992(q2_33867, G.SKIN7_3425, col2_33871, n3_33870, uv_33872, undefined, V3_33561, at14_33585);
} else {
{ double i_33878 = 0.0;
for (; (i_33878 < k_33873); (i_33878 = (i_33878 + 1.0))) {
{
Value b0_33879 = add(B12_33591->v, Value(((num(D9_33592->v) * i_33878) / k_33873))); Value b1_33880 = add(B12_33591->v, Value(((num(D9_33592->v) * (i_33878 + 1.0)) / k_33873))); Value ys_33881 = ({ const Value t66141 = q2_33867; ({ const Value t66142[] = {Value(function(w4016, "", 1, {}, 2))}; invoke(t66141, NM(16), SITE(40782), t66142, uint32_t(1)); }); }); double lo_33882 = num(({ const Value t66143 = global(NM(14), SITE(40783)); ({ Arr* t66144 = array(1); spread(t66144, ys_33881); const Value t66144r = invoke(t66143, NM(287), SITE(40784), t66144->a, uint32_t(t66144->n)); keep(t66144); t66144r; }); })); double hi_33883 = num(({ const Value t66145 = global(NM(14), SITE(40785)); ({ Arr* t66146 = array(1); spread(t66146, ys_33881); const Value t66146r = invoke(t66145, NM(288), SITE(40786), t66146->a, uint32_t(t66146->n)); keep(t66146); t66146r; }); }));
(void)({ Value t66147 = listed({listed({x_33868, Value(lo_33882), b0_33879}), listed({x_33868, Value(lo_33882), b1_33880}), listed({x_33868, Value(hi_33883), b1_33880}), listed({x_33868, Value(hi_33883), b0_33879})}); double t66148 = G.SKIN7_3425; f3992(t66147, t66148, col2_33871, n3_33870, Value(function(w4017, "", 3, {U2_33569, s2_33579, c0_33563, c1_33564, b0_33879, b1_33880, card3_33558, Value(W8_33567), Value(T4_33568)}, 2)), undefined, V3_33561, at14_33585); });
}
} }
}
}
} else {
(void)({ double t66149 = (truthy(win3_33805->v) ? G.WALL4_3426 : G.PLAIN4_3428); Value t66150 = Value(function(w4018, "", 3, {sx_33869, Value(reinterpret_cast<uint64_t>(B12_33591), 0), Value(reinterpret_cast<uint64_t>(D9_33592), 0), Value(reinterpret_cast<uint64_t>(nc_33808), 0), Value(reinterpret_cast<uint64_t>(y02_33806), 0), Value(reinterpret_cast<uint64_t>(dy_33807), 0)}, 2)); f3992(q2_33867, t66149, col2_33871, n3_33870, t66150, win3_33805->v, V3_33561, at14_33585); });
}
return undefined;
}
// function 108521
Value w4122(const Call& c) { (void)c;   const Value c2_34501 = c.fn->held_()[0];  Value q2_34517 = c[0]; Value i_34518 = c[1]; 
return ({ const Value t67170 = c2_34501; const Value t67171 = element(t67170, (truthy(i_34518) ? TX(102) : TX(103))); ({ const Value t67172[] = {element(q2_34517, 0.0), element(q2_34517, 1.0)}; call(t67171, t67170, t67172, uint32_t(2)); }); });
}
// F6 110030
double f4249(Value p_35338) { Globals& G = *now_; 
return ({ double t68781 = (-num(get(p_35338, NM(1664), SITE(42632)))); (t68781 - G.ARCH_3538); });
}
Value w4249(const Call& c) { (void)c;  return Value(f4249(c[0])); }
// function 113445
Value w4461(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_36091 = c.fn->held_()[0];  Value p_36516 = c[0]; 
return Value(({ double t70890 = std::fabs(num(element(p_36516, 0.0))); (t70890 - num(({ const Value t70889[] = {get(E2_36091, NM(821), SITE(43819)), element(p_36516, 2.0)}; call(G.line4_3618, undefined, t70889, uint32_t(2)); }))); }));
}
// rim4 113758
Value w4525(const Call& c) { (void)c;   const double N8_36943 = num(c.fn->held_()[0]); const Value M_2_36942 = c.fn->held_()[1];  Value f3_36950 = c[0]; Value dz_36951 = c[1]; Value t_36952 = c[2]; 
double a2_36953 = (((num(t_36952) / N8_36943) * 2.0) * M_PI); double c__36954 = std::cos(a2_36953); double i_36955 = std::sin(a2_36953);
return listed({({ Value t71085 = get(M_2_36942, NM(7), SITE(43890)); add(t71085, Value(((({ double t71084 = f4526(c__36954); (t71084 * num(get(M_2_36942, NM(4), SITE(43891)))); }) / 2.0) * num(f3_36950)))); }), ({ Value t71087 = get(M_2_36942, NM(8), SITE(43892)); add(t71087, Value(((({ double t71086 = f4526(i_36955); (t71086 * num(get(M_2_36942, NM(182), SITE(43893)))); }) / 2.0) * num(f3_36950)))); }), add(get(M_2_36942, NM(108), SITE(43894)), dz_36951)});
}
// function 133618
Value w4668(const Call& c) { (void)c;     Value n4_37673 = c[0]; 
return Value((num(n4_37673) * 0.46));
}
// table10 141839
Value w4739(const Call& c) { (void)c;     Value t_38249 = c[0]; Value r_38250 = restArgs(c, 1); 
Value s2_38251 = ({ const Value t73997 = r_38250; ({ const Value t73998[] = {TX(2)}; invoke(t73997, NM(17), SITE(45553), t73998, uint32_t(1)); }); });
return (truthy(s2_38251) ? glue({TX(2703), t_38249, TX(2704), s2_38251, TX(2705)}) : TX(2));
}
// function 150960
Value w4858(const Call& c) { (void)c;   const Value c2_38809 = c.fn->held_()[0];  Value x_38810 = c[0]; 
return Value(!truthy(({ const Value t75086 = get(get(c2_38809, NM(449), SITE(46536)), NM(860), SITE(46537)); ({ const Value t75087[] = {get(x_38810, NM(49), SITE(46538))}; invoke(t75086, NM(277), SITE(46539), t75087, uint32_t(1)); }); })));
}
// function 152654
Value w4972(const Call& c) { (void)c;     Value d_39123 = c[0]; 
return ({ const Value t75878 = get(d_39123, NM(1318), SITE(47295)); truthy(t75878) ? t75878 : Value(0.3); });
}
// pace4 152906
double f4984(Value car3_39178, Value dist_39179, Value extra2_39180) { Globals& G = *now_; if (missing(dist_39179)) dist_39179 = Value(2.0); if (missing(extra2_39180)) extra2_39180 = Value(object()); 
Value t_39181 = ({ Value t76044 = G.T3_4615; element(t76044, get(car3_39178, NM(110), SITE(47420))); });
if (!truthy(t_39181)) {
return 0.0;
}
Value c2_39182 = ({ Value t76045 = G.CARS4_4610; element(t76045, get(car3_39178, NM(110), SITE(47421))); }); Value own8_39183 = ({ Value t76050 = G.TYRES2_4629; element(t76050, ({ const Value t76049 = ({ Value t76047; t76047 = ({ const Value t76048 = c2_39182; if (t76048.none()) goto L76046; get(t76048, NM(94), SITE(47422)); }); L76046: t76047; }); truthy(t76049) ? t76049 : TX(3027); })); }); Value ty_39184 = ({ Value t76059 = G.TYRES2_4629; element(t76059, ({ const Value t76058 = ({ const Value t76057 = ({ Value t76052; t76052 = ({ const Value t76053 = get(car3_39178, NM(1695), SITE(47423)); if (t76053.none()) goto L76051; get(t76053, NM(56), SITE(47424)); }); L76051: t76052; }); truthy(t76057) ? t76057 : ({ Value t76055; t76055 = ({ const Value t76056 = c2_39182; if (t76056.none()) goto L76054; get(t76056, NM(94), SITE(47425)); }); L76054: t76055; }); }); truthy(t76058) ? t76058 : TX(3027); })); }); Value left_39185 = ({ const Value t76063 = ({ Value t76061; t76061 = ({ const Value t76062 = get(car3_39178, NM(1695), SITE(47426)); if (t76062.none()) goto L76060; get(t76062, NM(12), SITE(47427)); }); L76060: t76061; }); !t76063.none() ? t76063 : Value(100.0); });
double k_39186 = ({ Value t76064 = get(ty_39184, NM(2051), SITE(47428)); (num(t76064) / num(get(own8_39183, NM(2051), SITE(47429)))); });
(void)(k_39186 = ({ double t76067 = k_39186; (t76067 * ({ double t76066 = (1.0 + (0.02 * (1.0 - (num(({ const Value t76065 = get(car3_39178, NM(1839), SITE(47430)); !t76065.none() ? t76065 : Value(100.0); })) / 100.0)))); (t76066 + (less(left_39185, Value(15.0), 0) ? 0.012 : 0.0)); })); }));
for (Walk t76068(({ const Value t76069 = get(car3_39178, NM(1911), SITE(47431)); truthy(t76069) ? t76069 : Value(array()); })); t76068.next();) { Value x_39189 = t76068.now();
(void)(k_39186 = ({ double t76073 = k_39186; (t76073 * ({ Value t76072 = get(({ Value t76070 = G.FAULTS_4632; element(t76070, get(x_39189, NM(181), SITE(47432))); }), NM(480), SITE(47433)); Jpow(num(t76072), num(({ const Value t76071 = get(x_39189, NM(236), SITE(47434)); !t76071.none() ? t76071 : Value(1.0); }))); })); }));
}
(void)(k_39186 = ({ double t76076 = k_39186; (t76076 * (1.0 - ({ double t76075 = G.TRIM2_4734; (t76075 * num(({ const Value t76074 = get(car3_39178, NM(1056), SITE(47435)); truthy(t76074) ? t76074 : Value(0.0); }))); }))); }));
Value nos_39187 = ({ const Value t76081 = ({ const Value t76080 = get(extra2_39180, NM(2050), SITE(47436)); !t76080.none() ? t76080 : ({ Value t76078; t76078 = ({ const Value t76079 = get(car3_39178, NM(179), SITE(47437)); if (t76079.none()) goto L76077; get(t76079, NM(2050), SITE(47438)); }); L76077: t76078; }); }); !t76081.none() ? t76081 : Value(0.0); }); Value boost_39188 = ({ const Value t76086 = ({ const Value t76085 = get(extra2_39180, NM(1913), SITE(47439)); !t76085.none() ? t76085 : ({ Value t76083; t76083 = ({ const Value t76084 = get(car3_39178, NM(179), SITE(47440)); if (t76084.none()) goto L76082; get(t76084, NM(1913), SITE(47441)); }); L76082: t76083; }); }); !t76086.none() ? t76086 : Value(1.0); });
(void)(k_39186 = ({ double t76087 = k_39186; (t76087 * Jpow((1.0 + (0.62 * num(nos_39187))), ((-1.0) / 3.0))); }));
if (!equal(get(t_39181, NM(2020), SITE(47442)), TX(3028))) {
(void)(k_39186 = (k_39186 * Jpow(num(boost_39188), (-0.13))));
}
if (truthy(({ const Value t76089 = ({ const Value t76088 = get(car3_39178, NM(1921), SITE(47443)); !truthy(t76088) ? t76088 : Value(!equal(get(car3_39178, NM(1921), SITE(47444)), Value(1.0))); }); !truthy(t76089) ? t76089 : c2_39182; }))) {
(void)(k_39186 = ({ double t76092 = k_39186; (t76092 * (1.0 + ({ Value t76091 = (({ Value t76090 = get(car3_39178, NM(1921), SITE(47447)); equal(t76090, get(c2_39182, NM(1921), SITE(47448))); }) ? Value((-num(get(c2_39182, NM(627), SITE(47445))))) : add(get(c2_39182, NM(627), SITE(47446)), Value(0.06))); (num(t76091) / num(element(get(t_39181, NM(1860), SITE(47449)), 2.0))); }))); }));
}
(void)(k_39186 = ({ double t76098 = k_39186; (t76098 * ({ Value t76097 = ({ const Value t76093[] = {car3_39178}; call(G.mixPace_4694, undefined, t76093, uint32_t(1)); }); (num(t76097) * (truthy(({ Value t76095; t76095 = ({ const Value t76096 = get(car3_39178, NM(531), SITE(47450)); if (t76096.none()) goto L76094; get(t76096, NM(299), SITE(47451)); }); L76094: t76095; })) ? 0.994 : 1.0)); })); }));
return ({ Value t76099 = element(get(t_39181, NM(1860), SITE(47452)), dist_39179); (num(t76099) * k_39186); });
}
// function 153338
Value w5033(const Call& c) { Globals& G = *now_; (void)c;   const Value i_39363 = c.fn->held_()[0];  Value l_39371 = c[0]; 
return ({ const Value t76665[] = {i_39363, l_39371}; call(G.sellsFor_4768, undefined, t76665, uint32_t(2)); });
}
// function 154550
Value w5083(const Call& c) { (void)c;     Value g_39534 = c[0]; 
return add(TX(3287), g_39534);
}
// nextRound 154696
Value f5101(Value s2_39587) { Globals& G = *now_; 
Value e_39588 = get(s2_39587, NM(2034), SITE(48669));
if (truthy(({ const Value t77461 = ({ const Value t77460 = get(e_39588, NM(15), SITE(48670)); !truthy(t77460) ? t77460 : Value(!equal(get(e_39588, NM(56), SITE(48671)), TX(3229))); }); !truthy(t77461) ? t77461 : Value(!equal(get(e_39588, NM(56), SITE(48672)), TX(3172))); }))) {
{
(void)({ const Value t77462 = f5106(s2_39587, e_39588, (truthy(get(e_39588, NM(2108), SITE(48674))) ? get(e_39588, NM(2099), SITE(48673)) : TX(2880))); set(e_39588, NM(2100), t77462, SITE(48675)); t77462; });
if (truthy(get(e_39588, NM(2108), SITE(48676)))) {
{
Value k2_39590 = ({ const Value t77468 = ({ const Value t77466 = ({ const Value t77463[] = {s2_39587, ({ const Value t77464 = get(e_39588, NM(2100), SITE(48677)); ({ const Value t77465[] = {Value(function(w5102, "", 2, {}, 2))}; invoke(t77464, NM(16), SITE(48678), t77465, uint32_t(1)); }); })}; call(G.shuffle_4607, undefined, t77463, uint32_t(2)); }); ({ const Value t77467[] = {Value(function(w5103, "", 2, {e_39588}, 2))}; invoke(t77466, NM(67), SITE(48679), t77467, uint32_t(1)); }); }); ({ const Value t77469[] = {Value(function(w5104, "", 1, {e_39588}, 2))}; invoke(t77468, NM(52), SITE(48680), t77469, uint32_t(1)); }); }); Value at14_39591 = ({ const Value t77472 = ({ const Value t77470 = k2_39590; ({ const Value t77471[] = {Value(function(w5105, "", 1, {e_39588}, 2))}; invoke(t77470, NM(355), SITE(48681), t77471, uint32_t(1)); }); }); !t77472.none() ? t77472 : element(k2_39590, 0.0); });
(void)({ const Value t77473 = TX(2880); put(get(e_39588, NM(2100), SITE(48682)), at14_39591, t77473); t77473; });
(void)({ const bool t77474 = false; set(e_39588, NM(2108), Value(t77474), SITE(48683)); t77474; });
}
}
}
}
({ const Value t77475 = e_39588; const Value t77477 = get(t77475, NM(15), SITE(48684)); const double t77478 = (num(t77477) + 1.0); set(t77475, NM(15), Value(t77478), SITE(48685)); t77478; });
Value k_39589 = ({ const Value t77479 = get(e_39588, NM(2100), SITE(48686)); ({ const Value t77480[] = {TX(2880)}; invoke(t77479, NM(357), SITE(48687), t77480, uint32_t(1)); }); });
if (!equal(get(e_39588, NM(56), SITE(48688)), TX(3229))) {
(void)({ const Value t77483 = ({ const Value t77482 = ({ Value t77481 = get(e_39588, NM(2100), SITE(48689)); element(t77481, double(i32(num(k_39589)) ^ i32(1.0))); }); !t77482.none() ? t77482 : null; }); set(e_39588, NM(2099), t77483, SITE(48690)); t77483; });
}
(void)({ const Value t77484 = TX(3316); set(e_39588, NM(1755), t77484, SITE(48691)); t77484; });
(void)({ const Value t77485 = TX(2); set(e_39588, NM(1019), t77485, SITE(48692)); t77485; });
(void)({ const Value t77486 = null; set(e_39588, NM(1902), t77486, SITE(48693)); t77486; });
(void)({ const Value t77490 = ({ const Value t77489 = ({ const Value t77488 = ({ const Value t77487 = null; set(e_39588, NM(2047), t77487, SITE(48694)); t77487; }); set(e_39588, NM(2109), t77488, SITE(48695)); t77488; }); set(e_39588, NM(2110), t77489, SITE(48696)); t77489; }); set(e_39588, NM(2111), t77490, SITE(48697)); t77490; });
(void)({ const Value t77491 = (truthy(get(e_39588, NM(2099), SITE(48698))) ? f5109(s2_39587, e_39588, undefined) : null); set(e_39588, NM(1982), t77491, SITE(48699)); t77491; });
(void)({ const Value t77498 = (truthy(({ const Value t77497 = ({ const Value t77496[] = {get(e_39588, NM(2099), SITE(48705))}; call(G.isRival_4717, undefined, t77496, uint32_t(1)); }); !truthy(t77497) ? t77497 : Value(!truthy(get(e_39588, NM(2107), SITE(48706)))); })) ? ({ const Value t77492 = G.TALE_4866; ({ const Value t77493[] = {s2_39587, get(e_39588, NM(2099), SITE(48700)), TX(572), ({ Obj* t77494 = object(2); copyInto(t77494, ({ Value t77495 = get(s2_39587, NM(1950), SITE(48701)); element(t77495, get(e_39588, NM(2099), SITE(48702))); })); t77494->put(NM(1337), get(e_39588, NM(1337), SITE(48703))); Value{t77494}; })}; invoke(t77492, NM(207), SITE(48704), t77493, uint32_t(4)); }); }) : TX(2)); set(e_39588, NM(2112), t77498, SITE(48707)); t77498; });
(void)({ const Value t77499 = TX(2); set(e_39588, NM(2113), t77499, SITE(48708)); t77499; });
return undefined;
}
// won 154783
Value f5119(Value s2_39652) { 
return ({ const bool t77666 = equal(({ Value t77661; t77661 = ({ const Value t77662 = get(s2_39652, NM(2034), SITE(48901)); if (t77662.none()) goto L77660; get(t77662, NM(1755), SITE(48902)); }); L77660: t77661; }), TX(3333)); t77666 ? Value(t77666) : ({ Value t77664; t77664 = ({ const Value t77665 = get(s2_39652, NM(2034), SITE(48903)); if (t77665.none()) goto L77663; get(t77665, NM(2122), SITE(48904)); }); L77663: t77664; }); });
}
// close 155123
Value f5134(Value s2_39747) { Globals& G = *now_; 
Value e_39748 = get(s2_39747, NM(2034), SITE(49447)); Value car3_39749 = ({ const Value t78138 = ({ const Value t78137[] = {s2_39747}; call(G.carOf_4810, undefined, t78137, uint32_t(1)); }); truthy(t78138) ? t78138 : made(SHAPE(816), {get(e_39748, NM(110), SITE(49448)), Value((-1.0)), Value(array())}); }); Value lines4_39750 = Value(array()); Value c2_39751 = ({ Value t78139 = G.CARS4_4610; element(t78139, get(car3_39749, NM(110), SITE(49449))); });
Value got_39752 = Value(0.0); Value name_39753 = ({ const Value t78140[] = {get(car3_39749, NM(110), SITE(49450)), ({ const Value t78141[] = {e_39748, car3_39749}; call(G.foreign_4622, undefined, t78141, uint32_t(2)); })}; call(G.ours2_4619, undefined, t78140, uint32_t(2)); });
if ((((equal(get(e_39748, NM(56), SITE(49451)), TX(528)) || equal(get(e_39748, NM(56), SITE(49452)), TX(3165))) || equal(get(e_39748, NM(56), SITE(49453)), TX(3026))) || equal(get(e_39748, NM(56), SITE(49454)), TX(3256)))) {
{
if (equal(get(e_39748, NM(56), SITE(49455)), TX(528))) {
(void)f5145(s2_39747, e_39748);
}
double idx_39754 = (truthy(get(e_39748, NM(2122), SITE(49460))) ? 0.0 : Jmax(1.0, ({ double t78143 = ({ Value t78142 = get(e_39748, NM(962), SITE(49456)); (num(t78142) - num(get(e_39748, NM(15), SITE(49457)))); }); (t78143 + ((equal(get(e_39748, NM(1755), SITE(49458)), TX(3344)) || equal(get(e_39748, NM(1755), SITE(49459)), TX(3333))) ? 0.0 : 1.0)); }))); Value p_39755 = (truthy(({ const Value t78145 = get(e_39748, NM(2007), SITE(49462)); truthy(t78145) ? t78145 : get(e_39748, NM(2122), SITE(49463)); })) ? ({ const Value t78144 = element(get(e_39748, NM(2018), SITE(49461)), idx_39754); truthy(t78144) ? t78144 : Value(0.0); }) : Value(0.0));
if (truthy(p_39755)) {
(void)(got_39752 = f4980(s2_39747, p_39755, undefined, undefined));
}
if (truthy(get(e_39748, NM(2122), SITE(49464)))) {
{
(void)({ const Value t78146[] = {s2_39747, get(e_39748, NM(635), SITE(49465))}; call(G.known2_4680, undefined, t78146, uint32_t(2)); });
Value w_39756 = ({ const Value t78148 = ({ const Value t78147 = get(e_39748, NM(2057), SITE(49466)); truthy(t78147) ? t78147 : get(e_39748, NM(2092), SITE(49467)); }); truthy(t78148) ? t78148 : (truthy(get(e_39748, NM(1447), SITE(49469))) ? TX(2448) : get(e_39748, NM(56), SITE(49468))); });
if (truthy(({ Value t78150; t78150 = ({ const Value t78151 = get(e_39748, NM(1981), SITE(49470)); if (t78151.none()) goto L78149; get(t78151, NM(1307), SITE(49471)); }); L78149: t78150; }))) {
{
if (!truthy(({ const Value t78154 = ({ const Value t78152 = global(NM(50), SITE(49472)); ({ const Value t78153[] = {get(s2_39747, NM(2037), SITE(49473))}; invoke(t78152, NM(1296), SITE(49474), t78153, uint32_t(1)); }); }); ({ const Value t78155[] = {global(NM(501), SITE(49475))}; invoke(t78154, NM(55), SITE(49476), t78155, uint32_t(1)); }); }))) {
(void)({ const double t78156 = 1.0; set(get(s2_39747, NM(1925), SITE(49477)), NM(2145), Value(t78156), SITE(49478)); t78156; });
}
}
} else {
if (truthy(get(get(s2_39747, NM(1925), SITE(49479)), NM(2145), SITE(49480)))) {
(void)({ const double t78157 = 0.0; set(get(s2_39747, NM(1925), SITE(49481)), NM(2145), Value(t78157), SITE(49482)); t78157; });
}
}
(void)({ Value t78160 = get(s2_39747, NM(2037), SITE(49484)); ({ const Value t78159 = add(({ const Value t78158 = element(get(s2_39747, NM(2037), SITE(49483)), w_39756); truthy(t78158) ? t78158 : Value(0.0); }), Value(1.0)); put(t78160, w_39756, t78159); t78159; }); });
(void)f5058(s2_39747, TX(1403), undefined);
}
}
if (!truthy(get(e_39748, NM(1930), SITE(49485)))) {
(void)f5058(s2_39747, TX(3172), undefined);
}
if (truthy(({ const bool t78161 = equal(get(e_39748, NM(56), SITE(49486)), TX(528)); !t78161 ? Value(t78161) : get(e_39748, NM(2122), SITE(49487)); }))) {
(void)({ const Value t78162[] = {s2_39747, e_39748, TX(2880), Value(5.0)}; call(G.gain_4823, undefined, t78162, uint32_t(4)); });
} else {
if (truthy(({ const bool t78163 = equal(get(e_39748, NM(56), SITE(49488)), TX(528)); !t78163 ? Value(t78163) : get(e_39748, NM(2136), SITE(49489)); }))) {
(void)({ const Value t78164[] = {s2_39747, e_39748, TX(2880), Value(2.0)}; call(G.gain_4823, undefined, t78164, uint32_t(4)); });
}
}
(void)({ const Value t78165[] = {s2_39747, f5146(s2_39747, e_39748, car3_39749, got_39752), (truthy(get(e_39748, NM(2122), SITE(49490))) ? TX(2786) : TX(2))}; call(G.note_4676, undefined, t78165, uint32_t(3)); });
}
}
if (equal(get(e_39748, NM(56), SITE(49491)), TX(3229))) {
{
Value g_39757 = get(e_39748, NM(236), SITE(49492)); Value m3_39758 = ({ Value t78166 = get(s2_39747, NM(1950), SITE(49493)); element(t78166, get(g_39757, NM(1756), SITE(49494))); }); Value r_39759 = ({ Value t78167 = G.RIVALS_4663; element(t78167, get(g_39757, NM(1756), SITE(49495))); });
if (truthy(({ const Value t78168 = get(e_39748, NM(2146), SITE(49496)); !truthy(t78168) ? t78168 : Value(!truthy(get(e_39748, NM(1201), SITE(49497)))); }))) {
{
(void)({ const Value t78169[] = {s2_39747, Value((-3.0))}; call(G.known2_4680, undefined, t78169, uint32_t(2)); });
(void)({ const Value t78170[] = {s2_39747, glue({TX(3431), get(r_39759, NM(115), SITE(49498)), TX(3432)}), TX(2754)}; call(G.note_4676, undefined, t78170, uint32_t(3)); });
}
} else {
if (truthy(get(g_39757, NM(808), SITE(49499)))) {
{
(void)({ Value t78172 = get(s2_39747, NM(1925), SITE(49500)); ({ const double t78171 = 1.0; put(t78172, add(TX(2067), get(s2_39747, NM(395), SITE(49501))), Value(t78171)); t78171; }); });
if (truthy(get(e_39748, NM(2122), SITE(49502)))) {
{
Value n3_39760 = f4981(s2_39747, get(r_39759, NM(110), SITE(49503)), Value(0.35));
(void)({ const double t78173 = 0.0; set(n3_39760, NM(1933), Value(t78173), SITE(49504)); t78173; });
(void)({ const Value t78179 = ({ const Value t78175 = ({ Value t78174 = G.PAINTS_1255; element(t78174, get(r_39759, NM(110), SITE(49505))); }); ({ const Value t78176[] = {({ const Value t78177[] = {get(r_39759, NM(110), SITE(49506)), ({ const Value t78178[] = {get(r_39759, NM(115), SITE(49507))}; call(G.idOf_1267, undefined, t78178, uint32_t(1)); }), null}; call(G.other_1270, undefined, t78177, uint32_t(3)); })}; invoke(t78175, NM(357), SITE(49508), t78176, uint32_t(1)); }); }); set(n3_39760, NM(1021), t78179, SITE(49509)); t78179; });
(void)({ const Value t78180 = get(s2_39747, NM(1391), SITE(49510)); ({ const Value t78181[] = {n3_39760}; invoke(t78180, NM(2), SITE(49511), t78181, uint32_t(1)); }); });
(void)({ const Value t78183 = add(({ const Value t78182[] = {s2_39747}; call(G.stamp2_4713, undefined, t78182, uint32_t(1)); }), Value(8.0)); set(m3_39758, NM(924), t78183, SITE(49512)); t78183; });
(void)({ const double t78184 = 5.0; set(m3_39758, NM(2041), Value(t78184), SITE(49513)); t78184; });
(void)({ const Value t78185[] = {s2_39747, Value(8.0)}; call(G.known2_4680, undefined, t78185, uint32_t(2)); });
(void)({ const Value t78186[] = {s2_39747, glue({TX(3433), get(r_39759, NM(115), SITE(49514)), TX(3434), get(e_39748, NM(2132), SITE(49515)), TX(197), ({ const Value t78187[] = {({ const Value t78188[] = {r_39759}; call(G.he_4671, undefined, t78188, uint32_t(1)); })}; call(G.cap3_4673, undefined, t78187, uint32_t(1)); }), TX(3435), ({ const Value t78189[] = {r_39759}; call(G.his_4672, undefined, t78189, uint32_t(1)); }), TX(197), ({ const Value t78190[] = {get(r_39759, NM(110), SITE(49516)), TX(3436), TX(3437)}; call(G.by2_4627, undefined, t78190, uint32_t(3)); }), TX(3438), ({ const Value t78191[] = {get(r_39759, NM(110), SITE(49517))}; call(G.a_4628, undefined, t78191, uint32_t(1)); }), TX(2801)}), TX(2786)}; call(G.note_4676, undefined, t78186, uint32_t(3)); });
}
} else {
{
(void)({ const Value t78194 = ({ const Value t78192 = get(s2_39747, NM(1391), SITE(49518)); ({ const Value t78193[] = {Value(function(w5135, "", 1, {car3_39749}, 2))}; invoke(t78192, NM(52), SITE(49519), t78193, uint32_t(1)); }); }); set(s2_39747, NM(1391), t78194, SITE(49520)); t78194; });
(void)({ const bool t78195 = true; set(e_39748, NM(928), Value(t78195), SITE(49521)); t78195; });
(void)({ const Value t78196[] = {s2_39747, Value(3.0)}; call(G.known2_4680, undefined, t78196, uint32_t(2)); });
(void)({ const Value t78197[] = {s2_39747, glue({TX(3433), get(r_39759, NM(115), SITE(49522)), TX(3434), get(e_39748, NM(2132), SITE(49523)), TX(3439), ({ const Value t78198[] = {get(car3_39749, NM(110), SITE(49524)), TX(3436), TX(3437)}; call(G.by2_4627, undefined, t78198, uint32_t(3)); }), TX(3440)}), TX(2754)}; call(G.note_4676, undefined, t78197, uint32_t(3)); });
}
}
}
} else {
if (truthy(get(e_39748, NM(2122), SITE(49525)))) {
{
(void)(got_39752 = f4980(s2_39747, get(g_39757, NM(2066), SITE(49526)), TX(3441), Value(false)));
(void)({ const Value t78199 = m3_39758; const Value t78201 = get(t78199, NM(2018), SITE(49527)); const double t78202 = (num(t78201) - num(get(g_39757, NM(2066), SITE(49528)))); set(t78199, NM(2018), Value(t78202), SITE(49529)); t78202; });
(void)({ const Value t78204 = add(({ const Value t78203 = get(m3_39758, NM(2147), SITE(49530)); truthy(t78203) ? t78203 : Value(0.0); }), Value(1.0)); set(m3_39758, NM(2147), t78204, SITE(49531)); t78204; });
(void)({ Value t78208 = get(s2_39747, NM(1925), SITE(49534)); ({ const Value t78207 = ({ const Value t78205[] = {add(({ const Value t78206 = get(get(s2_39747, NM(1925), SITE(49532)), NM(1545), SITE(49533)); truthy(t78206) ? t78206 : Value(0.0); }), Value(1.0))}; call(G.r2_4596, undefined, t78205, uint32_t(1)); }); set(t78208, NM(1545), t78207, SITE(49535)); t78207; }); });
(void)({ const Value t78209[] = {s2_39747, Value(1.5)}; call(G.known2_4680, undefined, t78209, uint32_t(2)); });
(void)({ const Value t78212 = ({ Value t78211 = ({ const Value t78210[] = {s2_39747}; call(G.stamp2_4713, undefined, t78210, uint32_t(1)); }); add(t78211, Value((less(get(m3_39758, NM(2147), SITE(49536)), Value(3.0), 3) ? 10.0 : 2.0))); }); set(m3_39758, NM(2043), t78212, SITE(49537)); t78212; });
if (less(get(m3_39758, NM(2147), SITE(49538)), Value(3.0), 3)) {
(void)({ const double t78213 = 0.0; set(m3_39758, NM(2147), Value(t78213), SITE(49539)); t78213; });
}
(void)({ const Value t78214[] = {s2_39747, ({ Value t78226 = ({ const Value t78215[] = {s2_39747, TX(3442), listed({glue({TX(3148), ({ const Value t78216[] = {got_39752}; call(G.money_4599, undefined, t78216, uint32_t(1)); }), TX(3443), get(r_39759, NM(115), SITE(49540)), TX(3444), get(e_39748, NM(2132), SITE(49541))}), glue({get(r_39759, NM(115), SITE(49542)), TX(2680), ({ const Value t78217[] = {get(g_39757, NM(2066), SITE(49543))}; call(G.money_4599, undefined, t78217, uint32_t(1)); }), TX(3445), get(e_39748, NM(2132), SITE(49544)), TX(197), ({ const Value t78218[] = {({ const Value t78219[] = {r_39759}; call(G.he_4671, undefined, t78219, uint32_t(1)); })}; call(G.cap3_4673, undefined, t78218, uint32_t(1)); }), TX(3446)}), glue({TX(3447), get(r_39759, NM(115), SITE(49545)), TX(2762), get(e_39748, NM(2132), SITE(49546)), TX(197), ({ const Value t78220[] = {got_39752}; call(G.money_4599, undefined, t78220, uint32_t(1)); }), TX(3448)})})}; call(G.say2_4608, undefined, t78215, uint32_t(3)); }); add(t78226, (({ Value t78225 = get(m3_39758, NM(2043), SITE(49547)); less(t78225, add(({ const Value t78224[] = {s2_39747}; call(G.stamp2_4713, undefined, t78224, uint32_t(1)); }), Value(5.0)), 1); }) ? glue({TX(197), ({ const Value t78221[] = {({ const Value t78222[] = {r_39759}; call(G.he_4671, undefined, t78222, uint32_t(1)); })}; call(G.cap3_4673, undefined, t78221, uint32_t(1)); }), TX(3449), ({ const Value t78223[] = {r_39759}; call(G.he_4671, undefined, t78223, uint32_t(1)); }), TX(3450)}) : TX(2))); }), TX(2786)}; call(G.note_4676, undefined, t78214, uint32_t(3)); });
}
} else {
{
(void)f4979(s2_39747, Value((-num(get(g_39757, NM(2066), SITE(49548))))), TX(3441));
(void)({ const Value t78227 = m3_39758; const Value t78229 = get(t78227, NM(2018), SITE(49549)); const Value t78230 = add(t78229, get(g_39757, NM(2066), SITE(49550))); set(t78227, NM(2018), t78230, SITE(49551)); t78230; });
(void)({ const double t78231 = 0.0; set(m3_39758, NM(2147), Value(t78231), SITE(49552)); t78231; });
(void)({ const Value t78233 = add(({ const Value t78232[] = {s2_39747}; call(G.stamp2_4713, undefined, t78232, uint32_t(1)); }), Value(1.0)); set(m3_39758, NM(2043), t78233, SITE(49553)); t78233; });
(void)({ const Value t78234[] = {s2_39747, ({ const Value t78235[] = {s2_39747, TX(3451), listed({glue({TX(3452), ({ const Value t78236[] = {get(g_39757, NM(2066), SITE(49554))}; call(G.money_4599, undefined, t78236, uint32_t(1)); }), TX(2829), get(r_39759, NM(115), SITE(49555)), TX(2762), get(e_39748, NM(2132), SITE(49556))}), glue({get(r_39759, NM(115), SITE(49557)), TX(3453), ({ const Value t78237[] = {get(g_39757, NM(2087), SITE(49558))}; call(G.sec5_4601, undefined, t78237, uint32_t(1)); }), TX(2762), (less(get(r_39759, NM(2085), SITE(49560)), Value(0.05), 1) ? add(add(TX(3454), ({ const Value t78238[] = {get(g_39757, NM(2087), SITE(49559))}; call(G.sec5_4601, undefined, t78238, uint32_t(1)); })), TX(2762)) : TX(3455)), get(e_39748, NM(2132), SITE(49561)), TX(197), ({ const Value t78239[] = {get(g_39757, NM(2066), SITE(49562))}; call(G.money_4599, undefined, t78239, uint32_t(1)); }), TX(3456)}), glue({TX(3457), ({ const Value t78240[] = {get(g_39757, NM(2066), SITE(49563))}; call(G.money_4599, undefined, t78240, uint32_t(1)); }), TX(2762), get(e_39748, NM(2132), SITE(49564)), TX(197), ({ const Value t78241[] = {({ const Value t78242[] = {r_39759}; call(G.he_4671, undefined, t78242, uint32_t(1)); })}; call(G.cap3_4673, undefined, t78241, uint32_t(1)); }), TX(3458)})})}; call(G.say2_4608, undefined, t78235, uint32_t(3)); }), TX(2754)}; call(G.note_4676, undefined, t78234, uint32_t(3)); });
}
}
}
}
}
}
if (equal(get(e_39748, NM(56), SITE(49565)), TX(3228))) {
{
Value l_39762 = ({ const Value t78245 = ({ const Value t78243 = get(e_39748, NM(1912), SITE(49566)); ({ const Value t78244[] = {Value(function(w5136, "", 1, {}, 2))}; invoke(t78243, NM(52), SITE(49567), t78244, uint32_t(1)); }); }); ({ const Value t78246[] = {Value(function(w5137, "", 1, {}, 2))}; invoke(t78245, NM(16), SITE(49568), t78246, uint32_t(1)); }); });
Value best0_39763 = ({ const Value t78247 = get(e_39748, NM(2098), SITE(49569)); !t78247.none() ? t78247 : Value(99.0); });
if (truthy(({ const Value t78256 = lengthOf(l_39762, SITE(49570)); !truthy(t78256) ? t78256 : Value((({ Value t78250 = ({ const Value t78248 = global(NM(14), SITE(49571)); ({ Arr* t78249 = array(1); spread(t78249, l_39762); const Value t78249r = invoke(t78248, NM(287), SITE(49572), t78249->a, uint32_t(t78249->n)); keep(t78249); t78249r; }); }); less(t78250, Value((num(best0_39763) - 0.03)), 0); }) || (({ Value t78255 = ({ const Value t78251 = global(NM(14), SITE(49573)); ({ Arr* t78252 = array(1); spread(t78252, l_39762); const Value t78252r = invoke(t78251, NM(288), SITE(49574), t78252->a, uint32_t(t78252->n)); keep(t78252); t78252r; }); }); (num(t78255) - num(({ const Value t78253 = global(NM(14), SITE(49575)); ({ Arr* t78254 = array(1); spread(t78254, l_39762); const Value t78254r = invoke(t78253, NM(287), SITE(49576), t78254->a, uint32_t(t78254->n)); keep(t78254); t78254r; }); }))); }) > 0.45))); }))) {
{
double best2_39766 = num(({ const Value t78257 = global(NM(14), SITE(49577)); ({ Arr* t78258 = array(1); spread(t78258, l_39762); const Value t78258r = invoke(t78257, NM(287), SITE(49578), t78258->a, uint32_t(t78258->n)); keep(t78258); t78258r; }); })); double sp_39767 = (num(({ const Value t78259 = global(NM(14), SITE(49579)); ({ Arr* t78260 = array(1); spread(t78260, l_39762); const Value t78260r = invoke(t78259, NM(288), SITE(49580), t78260->a, uint32_t(t78260->n)); keep(t78260); t78260r; }); })) - best2_39766);
(void)({ const Value t78261[] = {s2_39747, ({ const Value t78262[] = {s2_39747, TX(3228), listed({glue({TX(3459), lengthOf(l_39762, SITE(49581)), TX(3460), (less(lengthOf(l_39762, SITE(49582)), Value(1.0), 1) ? TX(494) : TX(2)), TX(3461), name_39753, TX(3462), ({ const Value t78263[] = {Value(best2_39766)}; call(G.sec5_4601, undefined, t78263, uint32_t(1)); }), (less(lengthOf(l_39762, SITE(49583)), Value(2.0), 1) ? glue({TX(3463), ({ const Value t78264[] = {Value(sp_39767)}; call(G.sec5_4601, undefined, t78264, uint32_t(1)); })}) : TX(2)), TX(2801)}), glue({TX(3464), ({ const Value t78265[] = {Value(best2_39766)}; call(G.sec5_4601, undefined, t78265, uint32_t(1)); }), TX(3465), name_39753, TX(2762), (truthy(get(e_39748, NM(2102), SITE(49584))) ? TX(3466) : TX(3467))}), glue({lengthOf(l_39762, SITE(49585)), TX(3460), (less(lengthOf(l_39762, SITE(49586)), Value(1.0), 1) ? TX(494) : TX(2)), TX(3468), ({ const Value t78266[] = {Value(best2_39766)}; call(G.sec5_4601, undefined, t78266, uint32_t(1)); }), TX(3469)})})}; call(G.say2_4608, undefined, t78262, uint32_t(3)); })}; call(G.note_4676, undefined, t78261, uint32_t(2)); });
}
}
if (truthy(({ const Value t78269 = get(e_39748, NM(1930), SITE(49587)); !truthy(t78269) ? t78269 : Value(!truthy(({ const Value t78267 = get(e_39748, NM(2038), SITE(49588)); ({ const Value t78268[] = {Value(function(w5138, "", 1, {}, 2))}; invoke(t78267, NM(55), SITE(49589), t78268, uint32_t(1)); }); }))); }))) {
(void)({ const Value t78270[] = {s2_39747, glue({TX(2935), name_39753, TX(3470), ({ const Value t78274 = ({ Value t78272; t78272 = ({ const Value t78273 = get(e_39748, NM(1726), SITE(49590)); if (t78273.none()) goto L78271; element(t78273, 0.0); }); L78271: t78272; }); truthy(t78274) ? t78274 : TX(2); })}), TX(2754)}; call(G.note_4676, undefined, t78270, uint32_t(3)); });
}
}
}
if (equal(get(e_39748, NM(56), SITE(49591)), TX(3226))) {
{
Value d_39769 = (equal(get(e_39748, NM(1337), SITE(49592)), Value(4.0)) ? TX(3471) : TX(3472));
if (truthy(get(e_39748, NM(2122), SITE(49593)))) {
{
(void)(got_39752 = f4980(s2_39747, Value((750.0 + (num(get(c2_39751, NM(2015), SITE(49594))) * 0.004))), undefined, undefined));
(void)({ const Value t78275[] = {s2_39747, Value(6.0)}; call(G.known2_4680, undefined, t78275, uint32_t(2)); });
(void)({ const Value t78276[] = {s2_39747, glue({TX(3473), d_39769, TX(3474), ({ const Value t78277[] = {get(car3_39749, NM(110), SITE(49595))}; call(G.a_4628, undefined, t78277, uint32_t(1)); }), TX(3475), ({ const Value t78278[] = {get(({ Value t78279 = get(s2_39747, NM(1012), SITE(49596)); element(t78279, glue({get(car3_39749, NM(110), SITE(49597)), TX(2801), get(e_39748, NM(1337), SITE(49598))})); }), NM(2051), SITE(49599)), Value(3.0)}; call(G.sec5_4601, undefined, t78278, uint32_t(2)); }), TX(2762), ({ const Value t78280[] = {got_39752}; call(G.money_4599, undefined, t78280, uint32_t(1)); }), TX(3476)}), TX(2786)}; call(G.note_4676, undefined, t78276, uint32_t(3)); });
}
} else {
(void)({ const Value t78281[] = {s2_39747, glue({TX(3477), d_39769, TX(2762), ({ const Value t78282 = get(e_39748, NM(2132), SITE(49600)); truthy(t78282) ? t78282 : TX(3478); })})}; call(G.note_4676, undefined, t78281, uint32_t(2)); });
}
}
}
if (equal(get(e_39748, NM(56), SITE(49601)), TX(3172))) {
{
Value bent2_39770 = ({ const Value t78283 = get(e_39748, NM(2038), SITE(49602)); ({ const Value t78284[] = {Value(function(w5139, "", 1, {}, 2))}; invoke(t78283, NM(55), SITE(49603), t78284, uint32_t(1)); }); });
if (truthy(({ const bool t78285 = !truthy(bent2_39770); !t78285 ? Value(t78285) : get(e_39748, NM(1201), SITE(49604)); }))) {
{
(void)(got_39752 = f4980(s2_39747, ({ Value t78286 = get(e_39748, NM(2018), SITE(49605)); element(t78286, (truthy(get(e_39748, NM(2122), SITE(49606))) ? 0.0 : 1.0)); }), TX(3021), Value(false)));
(void)({ const Value t78287[] = {s2_39747, Value((truthy(get(e_39748, NM(2122), SITE(49607))) ? 8.0 : 5.0))}; call(G.known2_4680, undefined, t78287, uint32_t(2)); });
(void)({ const Value t78288[] = {s2_39747, glue({TX(3479), name_39753, TX(2762), (truthy(get(({ const Value t78292 = get(e_39748, NM(1912), SITE(49611)); ({ const Value t78293[] = {Value((-1.0))}; invoke(t78292, NM(53), SITE(49612), t78293, uint32_t(1)); }); }), NM(2051), SITE(49613))) ? add(({ const Value t78289[] = {get(({ const Value t78290 = get(e_39748, NM(1912), SITE(49608)); ({ const Value t78291[] = {Value((-1.0))}; invoke(t78290, NM(53), SITE(49609), t78291, uint32_t(1)); }); }), NM(2051), SITE(49610))}; call(G.sec5_4601, undefined, t78289, uint32_t(1)); }), TX(3480)) : TX(2)), (truthy(get(e_39748, NM(2122), SITE(49614))) ? TX(3481) : TX(3482)), TX(3483), ({ const Value t78294[] = {get(e_39748, NM(2107), SITE(49615))}; call(G.carName_4616, undefined, t78294, uint32_t(1)); }), TX(2762), ({ const Value t78295[] = {s2_39747, TX(3172), listed({TX(3484), TX(3485), TX(3486)})}; call(G.say2_4608, undefined, t78295, uint32_t(3)); })}), TX(2786)}; call(G.note_4676, undefined, t78288, uint32_t(3)); });
}
} else {
(void)({ const Value t78296[] = {s2_39747, glue({TX(3487), name_39753, TX(3488)}), TX(2754)}; call(G.note_4676, undefined, t78296, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t78301 = ({ const Value t78300 = ({ const Value t78299 = ({ const Value t78298 = ({ const Value t78297 = get(e_39748, NM(1930), SITE(49616)); !truthy(t78297) ? t78297 : Value(!truthy(get(e_39748, NM(928), SITE(49617)))); }); !truthy(t78298) ? t78298 : Value(!truthy(get(e_39748, NM(910), SITE(49618)))); }); !truthy(t78299) ? t78299 : c2_39751; }); !truthy(t78300) ? t78300 : Value(!equal(get(c2_39751, NM(56), SITE(49619)), TX(3025))); }); !truthy(t78301) ? t78301 : Value(!truthy(get(car3_39749, NM(1951), SITE(49620)))); }))) {
{
(void)f4979(s2_39747, Value((-G.TOW2_4659)), TX(3113));
(void)({ const Value t78302 = lines4_39750; ({ const Value t78303[] = {glue({TX(3489), ({ const Value t78304[] = {Value(G.TOW2_4659)}; call(G.money_4599, undefined, t78304, uint32_t(1)); }), TX(2801)})}; invoke(t78302, NM(2), SITE(49621), t78303, uint32_t(1)); }); });
if (!equal(get(e_39748, NM(56), SITE(49622)), TX(3228))) {
(void)({ const Value t78305[] = {s2_39747, ({ const Value t78312 = glue({TX(3490), ({ const Value t78306[] = {Value(G.TOW2_4659)}; call(G.money_4599, undefined, t78306, uint32_t(1)); }), TX(2762), ({ const Value t78311 = ({ Value t78308; t78308 = ({ const Value t78309 = get(e_39748, NM(1726), SITE(49623)); if (t78309.none()) goto L78307; ({ const Value t78310[] = {Value(function(w5140, "", 1, {}, 2))}; invoke(t78309, NM(355), SITE(49624), t78310, uint32_t(1)); }); }); L78307: t78308; }); truthy(t78311) ? t78311 : TX(2); })}); invoke(t78312, NM(1056), SITE(49625), nullptr, uint32_t(0)); }), TX(2754)}; call(G.note_4676, undefined, t78305, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t78316 = ({ const Value t78313 = get(e_39748, NM(1930), SITE(49626)); !truthy(t78313) ? t78313 : get(car3_39749, NM(1951), SITE(49627)); }); !truthy(t78316) ? t78316 : Value(!truthy(({ const Value t78314 = get(e_39748, NM(2038), SITE(49628)); ({ const Value t78315[] = {Value(function(w5141, "", 1, {}, 2))}; invoke(t78314, NM(55), SITE(49629), t78315, uint32_t(1)); }); }))); }))) {
{
Value b_39774 = f5126(s2_39747, car3_39749, Value((num(({ const Value t78320 = ({ Value t78318; t78318 = ({ const Value t78319 = c2_39751; if (t78319.none()) goto L78317; get(t78319, NM(1915), SITE(49630)); }); L78317: t78318; }); truthy(t78320) ? t78320 : Value(0.0); })) * 0.25)));
(void)({ const Value t78321[] = {s2_39747, glue({TX(3491), (truthy(get(e_39748, NM(60), SITE(49631))) ? TX(3492) : TX(3370)), TX(197), name_39753, TX(2762), (truthy(b_39774) ? glue({({ const Value t78322[] = {b_39774}; call(G.money_4599, undefined, t78322, uint32_t(1)); }), TX(3493)}) : TX(3374))}), TX(2754)}; call(G.note_4676, undefined, t78321, uint32_t(3)); });
if (truthy(b_39774)) {
(void)({ const Value t78323 = lines4_39750; ({ const Value t78324[] = {glue({({ const Value t78325[] = {b_39774}; call(G.money_4599, undefined, t78325, uint32_t(1)); }), TX(3494)})}; invoke(t78323, NM(2), SITE(49632), t78324, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t78327 = ({ const Value t78326 = get(s2_39747, NM(1983), SITE(49633)); !truthy(t78326) ? t78326 : Value(equal(get(e_39748, NM(1447), SITE(49634)), TX(35))); }); !truthy(t78327) ? t78327 : Value(!truthy(get(e_39748, NM(1745), SITE(49635)))); }))) {
(void)({ Value t78329 = get(get(s2_39747, NM(1983), SITE(49637)), NM(181), SITE(49638)); ({ const Value t78328 = get(e_39748, NM(2007), SITE(49636)); set(t78329, NM(63), t78328, SITE(49639)); t78328; }); });
}
if (truthy(get(e_39748, NM(2134), SITE(49640)))) {
{
Value m3_39775 = get(get(s2_39747, NM(1950), SITE(49641)), NM(2148), SITE(49642));
(void)({ const double t78330 = 5.0; set(m3_39775, NM(2041), Value(t78330), SITE(49643)); t78330; });
(void)({ const Value t78331[] = {s2_39747, TX(3495)}; call(G.note_4676, undefined, t78331, uint32_t(2)); });
}
}
if (truthy(({ const Value t78334 = get(e_39748, NM(847), SITE(49644)); !truthy(t78334) ? t78334 : Value(!truthy(({ const Value t78332 = get(e_39748, NM(2038), SITE(49645)); ({ const Value t78333[] = {Value(function(w5142, "", 1, {}, 2))}; invoke(t78332, NM(55), SITE(49646), t78333, uint32_t(1)); }); }))); }))) {
{
({ const Value t78335 = s2_39747; const Value t78337 = get(t78335, NM(1802), SITE(49647)); const double t78338 = (num(t78337) + 1.0); set(t78335, NM(1802), Value(t78338), SITE(49648)); t78338; });
if (less(get(s2_39747, NM(1802), SITE(49649)), Value(8.0), 3)) {
{
(void)({ const double t78339 = 0.0; set(s2_39747, NM(1802), Value(t78339), SITE(49650)); t78339; });
(void)({ const double t78340 = Jmax(0.0, (num(get(s2_39747, NM(2027), SITE(49651))) - 1.0)); set(s2_39747, NM(2027), Value(t78340), SITE(49652)); t78340; });
}
}
}
}
if (truthy(({ const Value t78346 = ({ const Value t78344 = ({ const Value t78341 = get(s2_39747, NM(2026), SITE(49653)); !truthy(t78341) ? t78341 : Value(equal(get(e_39748, NM(2097), SITE(49654)), TX(3290))); }); !truthy(t78344) ? t78344 : ({ const Value t78342 = listed({TX(3228), TX(3229)}); ({ const Value t78343[] = {get(e_39748, NM(56), SITE(49655))}; invoke(t78342, NM(277), SITE(49656), t78343, uint32_t(1)); }); }); }); !truthy(t78346) ? t78346 : ({ const Value t78345 = get(e_39748, NM(1930), SITE(49657)); truthy(t78345) ? t78345 : get(e_39748, NM(1981), SITE(49658)); }); }))) {
(void)({ const Value t78347 = lines4_39750; ({ const Value t78348[] = {TX(3496)}; invoke(t78347, NM(2), SITE(49659), t78348, uint32_t(1)); }); });
}
(void)({ const Value t78362 = made(SHAPE(817), {({ const Value t78349 = get(e_39748, NM(1981), SITE(49660)); truthy(t78349) ? t78349 : null; }), (truthy(get(e_39748, NM(1439), SITE(49668))) ? (truthy(get(e_39748, NM(2122), SITE(49661))) ? TX(3497) : TX(3498)) : (truthy(({ const bool t78352 = equal(get(e_39748, NM(56), SITE(49665)), TX(3229)); !t78352 ? Value(t78352) : ({ const Value t78350 = get(e_39748, NM(1912), SITE(49666)); ({ const Value t78351[] = {Value(function(w5143, "", 1, {}, 2))}; invoke(t78350, NM(55), SITE(49667), t78351, uint32_t(1)); }); }); })) ? (truthy(get(e_39748, NM(2122), SITE(49664))) ? TX(3499) : (truthy(get(get(e_39748, NM(236), SITE(49662)), NM(808), SITE(49663))) ? TX(3500) : TX(3501))) : TX(2))), ({ const Value t78353[] = {get(e_39748, NM(2046), SITE(49669))}; call(G.added_4677, undefined, t78353, uint32_t(1)); }), get(e_39748, NM(64), SITE(49670)), Value(!!truthy(get(e_39748, NM(2122), SITE(49671)))), ({ const Value t78354 = get(e_39748, NM(2132), SITE(49672)); truthy(t78354) ? t78354 : TX(2); }), ({ Arr* t78355 = array(2); spread(t78355, ({ const Value t78356 = get(e_39748, NM(1726), SITE(49673)); truthy(t78356) ? t78356 : Value(array()); })); spread(t78355, lines4_39750); Value{t78355}; }), got_39752, get(e_39748, NM(2007), SITE(49674)), ({ const Value t78359 = ({ const Value t78357 = get(e_39748, NM(1912), SITE(49675)); ({ const Value t78358[] = {Value((-8.0))}; invoke(t78357, NM(211), SITE(49676), t78358, uint32_t(1)); }); }); ({ const Value t78360[] = {Value(function(w5144, "", 1, {e_39748}, 2))}; invoke(t78359, NM(16), SITE(49677), t78360, uint32_t(1)); }); }), ({ const Value t78361 = get(e_39748, NM(1713), SITE(49678)); truthy(t78361) ? t78361 : TX(2); })}); set(s2_39747, NM(1993), t78362, SITE(49679)); t78362; });
if (truthy(({ const Value t78368 = get(s2_39747, NM(2026), SITE(49680)); !truthy(t78368) ? t78368 : ({ const bool t78367 = !truthy(({ const Value t78363 = listed({TX(3228), TX(3229)}); ({ const Value t78364[] = {get(e_39748, NM(56), SITE(49681))}; invoke(t78363, NM(277), SITE(49682), t78364, uint32_t(1)); }); })); t78367 ? Value(t78367) : ({ const bool t78366 = equal(get(e_39748, NM(2097), SITE(49683)), TX(3290)); !t78366 ? Value(t78366) : ({ const Value t78365 = get(e_39748, NM(1930), SITE(49684)); truthy(t78365) ? t78365 : get(e_39748, NM(1981), SITE(49685)); }); }); }); }))) {
(void)({ const Value t78369 = null; set(s2_39747, NM(2026), t78369, SITE(49686)); t78369; });
}
(void)({ const Value t78370 = null; set(s2_39747, NM(2034), t78370, SITE(49687)); t78370; });
return undefined;
}
// function 155510
Value w5181(const Call& c) { (void)c;     Value x_39900 = c[0]; 
return Value(!truthy(get(x_39900, NM(854), SITE(50244))));
}
// function 155520
Value w5196(const Call& c) { (void)c;   const Value sat_39879 = c.fn->held_()[0];  Value r_39921 = c[0]; 
return Value(({ Value t78993 = get(get(r_39921, NM(554), SITE(50270)), NM(193), SITE(50271)); equal(t78993, element(get(get(sat_39879, NM(2006), SITE(50272)), NM(504), SITE(50273)), 1.0)); }));
}
// function 156607
Value w5273(const Call& c) { (void)c;     Value p2_40194 = c[0]; 
(void)({ const Value t79649 = p2_40194; ({ const Value t79650[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t79649, NM(315), SITE(50710), t79650, uint32_t(3)); }); });
(void)({ const Value t79651 = p2_40194; ({ const Value t79652[] = {Value(0.32), Value(0.0), Value(function(w5274, "", 1, {}, 2))}; invoke(t79651, NM(431), SITE(50711), t79652, uint32_t(3)); }); });
return undefined;
}
// function 157884
Value w5373(const Call& c) { (void)c;     Value p2_40582 = c[0]; 
(void)({ const Value t80435 = p2_40582; ({ const Value t80436[] = {Value((-0.07)), Value((-0.08)), Value(1.19), Value(0.07), TX(3988)}; invoke(t80435, NM(126), SITE(51205), t80436, uint32_t(5)); }); });
(void)({ const Value t80437 = p2_40582; ({ const Value t80438[] = {Value((-0.05)), Value((-0.02)), Value(1.15), Value(1.58), TX(3989)}; invoke(t80437, NM(126), SITE(51206), t80438, uint32_t(5)); }); });
return undefined;
}
// function 159714
Value w5536(const Call& c) { (void)c;     Value p3_41077 = c[0]; 
(void)({ const Value t82051 = p3_41077; ({ const Value t82052[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(0.0), Value(1.42)})}), TX(4072), Value(0.07)}; invoke(t82051, NM(255), SITE(52034), t82052, uint32_t(3)); }); });
(void)({ const Value t82053 = p3_41077; ({ const Value t82054[] = {listed({listed({Value(0.09), Value(0.1)}), listed({Value(0.09), Value(1.24)})}), TX(4072), Value(0.055)}; invoke(t82053, NM(255), SITE(52035), t82054, uint32_t(3)); }); });
(void)({ const Value t82055 = p3_41077; ({ const Value t82056[] = {Value((-0.06)), Value(0.02), Value(0.24), Value(0.06), TX(4309)}; invoke(t82055, NM(126), SITE(52036), t82056, uint32_t(5)); }); });
(void)({ const Value t82057 = p3_41077; ({ const Value t82058[] = {Value(0.15), Value(0.035), Value(0.035), TX(210)}; invoke(t82057, NM(112), SITE(52037), t82058, uint32_t(4)); }); });
(void)({ const Value t82059 = p3_41077; ({ const Value t82060[] = {TX(4310), Value(0.045), Value(0.7), Value(0.05), TX(4311)}; invoke(t82059, NM(122), SITE(52038), t82060, uint32_t(5)); }); });
return undefined;
}
// function 160226
Value w5561(const Call& c) { Globals& G = *now_; (void)c;     Value i_41165 = c[0]; 
return listed({Value((std::cos(((num(i_41165) * num(G.TAU74_5081)) / 6.0)) * 0.024)), Value((std::sin(((num(i_41165) * num(G.TAU74_5081)) / 6.0)) * 0.024))});
}
// fx 160926
Value w5619(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_41328 = truthy(c.fn->held_()[0]); const Value G16_41319 = c.fn->held_()[1]; const Value d_41317 = c.fn->held_()[2]; const Value t_41327 = c.fn->held_()[3]; const double t1_41322 = num(c.fn->held_()[4]);  Value x_41334 = c[0]; Value V3_41335 = c[1]; Value X__41336 = c[2]; 
if (run9_41328) {
(void)({ const Value t82703[] = {x_41334, V3_41335, G16_41319, get(d_41317, NM(110), SITE(52388)), t_41327, Value(7.0), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.5)}; call(G.hazy_5099, undefined, t82703, uint32_t(8)); });
}
if (truthy(({ const Value t82704[] = {t_41327, Value(t1_41322), Value((t1_41322 + 0.5))}; call(G.on6_5084, undefined, t82704, uint32_t(3)); }))) {
(void)({ const Value t82705[] = {x_41334, ({ const Value t82706 = V3_41335; ({ const Value t82707[] = {Value((num(get(G16_41319, NM(532), SITE(52389))) - 0.3))}; invoke(t82706, NM(83), SITE(52390), t82707, uint32_t(1)); }); }), Value(({ Value t82708 = get(V3_41335, NM(8), SITE(52391)); (num(t82708) - (0.06 * num(get(V3_41335, NM(135), SITE(52392))))); })), get(V3_41335, NM(135), SITE(52393)), t_41327, Value(12.0), Value(0.5)}; call(G.sparks2_4903, undefined, t82705, uint32_t(7)); });
}
if (truthy(({ const Value t82709[] = {t_41327, Value((t1_41322 - 0.1)), Value((t1_41322 + 1.2))}; call(G.on6_5084, undefined, t82709, uint32_t(3)); }))) {
{
double u_41337 = (((num(t_41327) - t1_41322) + 0.1) / 1.3);
(void)({ Value t82713 = ({ const Value t82710 = V3_41335; ({ const Value t82711[] = {Value((num(get(G16_41319, NM(532), SITE(52394))) - 0.4))}; invoke(t82710, NM(83), SITE(52395), t82711, uint32_t(1)); }); }); double t82714 = ({ Value t82712 = get(V3_41335, NM(8), SITE(52396)); (num(t82712) - (0.1 * num(get(V3_41335, NM(135), SITE(52397))))); }); double t82715 = ((0.5 + u_41337) * num(get(V3_41335, NM(135), SITE(52398)))); double t82716 = ((0.12 + (0.2 * u_41337)) * num(get(V3_41335, NM(135), SITE(52399)))); f1760(x_41334, t82713, Value(t82714), Value(t82715), Value(t82716), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - u_41337)))); });
}
}
return undefined;
}
// view 161134
Value w5695(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41550 = c.fn->held_()[0]; const Value G16_41551 = c.fn->held_()[1];  Value t_41559 = c[0]; 
return (less(t_41559, Value(9.6), 0) ? listed({({ const Value t83057[] = {Value((num(get(P14_41550, NM(128), SITE(52662))) - 0.4)), Value((num(get(P14_41550, NM(128), SITE(52663))) - 0.1)), ({ const Value t83058[] = {t_41559, Value(1.0), Value(3.0)}; call(G.S19_5083, undefined, t83058, uint32_t(3)); })}; call(G.mix25_5078, undefined, t83057, uint32_t(3)); }), Value(1.15), Value(1.35)}) : listed({add(get(G16_41551, NM(534), SITE(52664)), Value(0.2)), Value(0.9), Value(3.4)}));
}
// function 161352
Value w5743(const Call& c) { (void)c;     Value v_41734 = c[0]; 
return Value(double(i32((num(v_41734) * 0.52)) | i32(0.0)));
}
// function 161407
Value w5755(const Call& c) { (void)c;   const double l_41802 = num(c.fn->held_()[0]); const double W8_41804 = num(c.fn->held_()[1]); const Value high4_41794 = c.fn->held_()[2]; const double r_41803 = num(c.fn->held_()[3]); const Value V3_41789 = c.fn->held_()[4]; const Value G16_41793 = c.fn->held_()[5]; const Value k_41799 = c.fn->held_()[6]; const Value wx_41795 = c.fn->held_()[7];  Value p2_41805 = c[0]; 
(void)({ const Value t83505 = p2_41805; ({ const Value t83506[] = {Value(l_41802), Value(0.42), Value(W8_41804), Value((num(high4_41794) - 0.42)), ({ const Value t83507 = p2_41805; ({ const Value t83508[] = {Value(0.0), Value(0.42), Value(0.0), high4_41794, listed({Value(0.0), TX(1662)}), listed({Value(0.5), TX(1657)}), listed({Value(1.0), TX(1559)})}; invoke(t83507, NM(236), SITE(52980), t83508, uint32_t(7)); }); }), Value(0.0)}; invoke(t83505, NM(126), SITE(52981), t83506, uint32_t(6)); }); });
{ double a2_41809 = (std::ceil((l_41802 / 1.15)) * 1.15);
for (; (a2_41809 < r_41803); (void)(a2_41809 = (a2_41809 + 1.15))) {
{
(void)({ const Value t83510 = p2_41805; ({ const Value t83511[] = {listed({listed({Value(a2_41809), Value(0.42)}), listed({Value(a2_41809), high4_41794})}), TX(4482), Value(0.012)}; invoke(t83510, NM(183), SITE(52982), t83511, uint32_t(3)); }); });
(void)({ const Value t83512 = p2_41805; ({ const Value t83513[] = {listed({listed({Value((a2_41809 + 0.014)), Value(0.42)}), listed({Value((a2_41809 + 0.014)), high4_41794})}), TX(1649), Value(0.008)}; invoke(t83512, NM(183), SITE(52983), t83513, uint32_t(3)); }); });
}
} }
(void)({ const Value t83514 = p2_41805; ({ const Value t83515[] = {Value(l_41802), Value(0.0), Value(W8_41804), Value(0.42), ({ const Value t83516 = p2_41805; ({ const Value t83517[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.42), listed({Value(0.0), TX(4483)}), listed({Value(1.0), TX(4484)})}; invoke(t83516, NM(236), SITE(52984), t83517, uint32_t(6)); }); }), Value(0.0)}; invoke(t83514, NM(126), SITE(52985), t83515, uint32_t(6)); }); });
(void)({ const Value t83518 = p2_41805; ({ const Value t83519[] = {listed({listed({Value(l_41802), Value(0.42)}), listed({Value(r_41803), Value(0.42)})}), TX(4277), Value(0.014)}; invoke(t83518, NM(183), SITE(52986), t83519, uint32_t(3)); }); });
double u_41806 = 2.3;
{ double a2_41810 = (std::floor((l_41802 / u_41806)) * u_41806);
for (; (a2_41810 < r_41803); (void)(a2_41810 = (a2_41810 + u_41806))) {
{
(void)({ const Value t83521 = p2_41805; ({ const Value t83522[] = {Value((a2_41810 + 0.08)), Value((num(high4_41794) - 0.62)), Value((u_41806 - 0.16)), Value(0.44), TX(4485), Value(1.0), Value(0.02)}; invoke(t83521, NM(126), SITE(52987), t83522, uint32_t(7)); }); });
for (Walk t83523(listed({Value(0.1), Value(0.2), Value(0.3)})); t83523.next();) { Value q2_41811 = t83523.now();
(void)({ const Value t83524 = p2_41805; ({ const Value t83525[] = {Value((a2_41810 + 0.16)), add(add(Value((num(high4_41794) - 0.62)), q2_41811), Value(0.01)), Value((u_41806 - 0.32)), Value(0.035), TX(265), Value(0.0), Value(0.017)}; invoke(t83524, NM(126), SITE(52988), t83525, uint32_t(7)); }); });
}
(void)({ const Value t83526 = p2_41805; ({ const Value t83527[] = {Value((a2_41810 + 0.08)), Value((num(high4_41794) - 0.62)), Value((u_41806 - 0.16)), Value(0.44), null, TX(4486), Value(0.02), Value(0.02)}; invoke(t83526, NM(126), SITE(52989), t83527, uint32_t(8)); }); });
}
} }
(void)({ const Value t83528 = p2_41805; ({ const Value t83529[] = {Value(l_41802), Value((num(high4_41794) - 0.12)), Value(W8_41804), Value(0.12), TX(4487), Value(1.0)}; invoke(t83528, NM(126), SITE(52990), t83529, uint32_t(6)); }); });
{ double a2_41812 = (std::floor((l_41802 / 0.6)) * 0.6);
for (; (a2_41812 < r_41803); (void)(a2_41812 = (a2_41812 + 0.6))) {
(void)({ const Value t83531 = p2_41805; ({ const Value t83532[] = {listed({listed({Value(a2_41812), Value((num(high4_41794) - 0.12))}), listed({Value(a2_41812), high4_41794})}), TX(4488), Value(0.012)}; invoke(t83531, NM(183), SITE(52991), t83532, uint32_t(3)); }); });
} }
(void)({ const Value t83533 = p2_41805; ({ const Value t83534[] = {Value(l_41802), high4_41794, Value(W8_41804), Value(3.0), TX(1629), Value(1.0)}; invoke(t83533, NM(126), SITE(52992), t83534, uint32_t(6)); }); });
(void)({ const Value t83535 = p2_41805; ({ const Value t83536[] = {Value(l_41802), add(high4_41794, Value(0.16)), Value(W8_41804), Value(0.03), TX(367), Value(0.0)}; invoke(t83535, NM(126), SITE(52993), t83536, uint32_t(6)); }); });
Value mid5_41807 = (({ Value t83537 = get(V3_41789, NM(1058), SITE(52995)); equal(t83537, ({ 0.0; undefined; })); }) ? get(G16_41793, NM(128), SITE(52994)) : Value((l_41802 + (W8_41804 / 2.0)))); double s2_41808 = 0.3;
if (({ Value t83538 = add(high4_41794, Value(0.95)); less(t83538, Value(((num(get(V3_41789, NM(8), SITE(52996))) / num(k_41799)) + 0.1)), 0); })) {
{
(void)({ const Value t83539 = p2_41805; ({ const Value t83540[] = {Value((num(mid5_41807) - 1.35)), add(high4_41794, Value(0.3)), Value(2.7), Value(0.46), TX(4158), Value(1.0), Value(0.02)}; invoke(t83539, NM(126), SITE(52997), t83540, uint32_t(7)); }); });
(void)({ const Value t83541 = p2_41805; ({ const Value t83542[] = {TX(4489), mid5_41807, add(high4_41794, Value(0.43)), Value(s2_41808), TX(3684)}; invoke(t83541, NM(122), SITE(52998), t83542, uint32_t(5)); }); });
}
}
(void)({ const Value t83543 = p2_41805; ({ const Value t83544[] = {Value((num(wx_41795) - 0.06)), Value(1.06), Value(0.92), Value(0.94), TX(1636), Value(1.0), Value(0.03)}; invoke(t83543, NM(126), SITE(52999), t83544, uint32_t(7)); }); });
(void)({ const Value t83545 = p2_41805; ({ const Value t83546[] = {wx_41795, Value(1.12), Value(0.8), Value(0.82), TX(4490), Value(0.0)}; invoke(t83545, NM(126), SITE(53000), t83546, uint32_t(6)); }); });
(void)({ const Value t83547 = p2_41805; ({ const Value t83548[] = {wx_41795, Value(1.12), Value(0.8), Value(0.82), Value(function(w5756, "", 1, {wx_41795}, 2))}; invoke(t83547, NM(290), SITE(53001), t83548, uint32_t(5)); }); });
return undefined;
}
// function 164483
Value w5940(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42558 = c.fn->held_()[0];  Value a3_42575 = c[0]; 
return ({ const Value t84870[] = {t_42558, a3_42575, add(a3_42575, Value(0.16))}; call(G.on11_5254, undefined, t84870, uint32_t(3)); });
}
// function 174533
Value w6063(const Call& c) { Globals& G = *now_; (void)c;     Value b_43036 = c[0]; 
return ({ const Value t86356 = get(b_43036, NM(18), SITE(55300)); ({ const Value t86357[] = {TX(2415), Value(({ Value t86358 = get(get(b_43036, NM(2363), SITE(55301)), NM(918), SITE(55302)); equal(t86358, (truthy(get(G.S36_5579, NM(1783), SITE(55304))) ? TX(4802) : get(G.S36_5579, NM(322), SITE(55303)))); }))}; invoke(t86356, NM(19), SITE(55305), t86357, uint32_t(2)); }); });
}
// own 52
Value w6117(const Call& c) { Globals& G = *now_; (void)c;     Value land_43177 = c[0]; Value year_43178 = c[1]; 
return (equal(land_43177, TX(5030)) ? (equal(year_43178, Value(1943.0)) ? ({ Obj* t87380 = object(3); copyInto(t87380, G.US_19); t87380->put(NM(16), get(G.MAN_15, NM(2429), SITE(56476))); t87380->put(NM(1913), get(G.MAN_15, NM(2430), SITE(56477))); Value{t87380}; }) : G.US_19) : (equal(land_43177, TX(5029)) ? (less(year_43178, Value(1975.0), 0) ? ({ Obj* t87381 = object(4); copyInto(t87381, G.US_19); t87381->put(NM(104), get(G.TEMP_8, NM(128), SITE(56478))); t87381->put(NM(1394), get(G.POWER_9, NM(2431), SITE(56479))); t87381->put(NM(2330), get(G.VOL_11, NM(2432), SITE(56480))); Value{t87381}; }) : ({ Obj* t87382 = object(8); copyInto(t87382, G.METRIC_18); t87382->put(NM(899), get(G.SPEED_6, NM(2433), SITE(56481))); t87382->put(NM(2109), get(G.PRESS_7, NM(434), SITE(56482))); t87382->put(NM(16), get(G.PRESS_7, NM(434), SITE(56483))); t87382->put(NM(1913), get(G.PRESS_7, NM(434), SITE(56484))); t87382->put(NM(1394), get(G.POWER_9, NM(2431), SITE(56485))); t87382->put(NM(2434), get(G.TORQUE_10, NM(1804), SITE(56486))); t87382->put(NM(412), get(G.ROAD_14, NM(2435), SITE(56487))); Value{t87382}; })) : (equal(land_43177, TX(5028)) ? (less(year_43178, Value(2000.0), 0) ? ({ Obj* t87383 = object(6); copyInto(t87383, G.METRIC_18); t87383->put(NM(2109), get(G.PRESS_7, NM(1849), SITE(56488))); t87383->put(NM(16), get(G.PRESS_7, NM(1849), SITE(56489))); t87383->put(NM(1913), get(G.PRESS_7, NM(1849), SITE(56490))); t87383->put(NM(1394), get(G.POWER_9, NM(2409), SITE(56491))); t87383->put(NM(2434), get(G.TORQUE_10, NM(2436), SITE(56492))); Value{t87383}; }) : ({ Obj* t87384 = object(5); copyInto(t87384, G.METRIC_18); t87384->put(NM(2109), get(G.PRESS_7, NM(2437), SITE(56493))); t87384->put(NM(16), get(G.PRESS_7, NM(2437), SITE(56494))); t87384->put(NM(1913), get(G.PRESS_7, NM(2437), SITE(56495))); t87384->put(NM(1394), get(G.POWER_9, NM(2409), SITE(56496))); Value{t87384}; })) : (equal(land_43177, TX(5027)) ? ({ Obj* t87385 = object(3); copyInto(t87385, G.METRIC_18); t87385->put(NM(1394), get(G.POWER_9, NM(2409), SITE(56497))); copyInto(t87385, (less(year_43178, Value(1978.0), 0) ? made(SHAPE(1078), {get(G.TORQUE_10, NM(2436), SITE(56498))}) : Value(object()))); Value{t87385}; }) : (equal(land_43177, TX(5026)) ? ({ Obj* t87386 = object(2); copyInto(t87386, G.METRIC_18); t87386->put(NM(1394), get(G.POWER_9, NM(631), SITE(56499))); Value{t87386}; }) : G.METRIC_18)))));
}
// function 421
Value w6152(const Call& c) { (void)c;   const Value k_43267 = c.fn->held_()[0]; const Value d_43266 = c.fn->held_()[1];  Value m3_43268 = c[0]; Value r_43269 = c[1]; Value i_43270 = c[2]; 
Value v_43271 = (truthy(k_43267) ? element(get(d_43266, NM(1), SITE(56884)), i_43270) : Value((((num(element(get(d_43266, NM(1), SITE(56885)), i_43270)) * num(r_43269)) * M_PI) / 30000.0)));
return (less(v_43271, element(m3_43268, 1.0), 1) ? listed({Value((Jround((num(r_43269) / 10.0)) * 10.0)), v_43271}) : m3_43268);
}
// function 710
Value w6203(const Call& c) { (void)c;   const double dot3_43433 = num(c.fn->held_()[0]); const double minus_43434 = num(c.fn->held_()[1]); const double n3_43432 = num(c.fn->held_()[2]); const double fs_43430 = num(c.fn->held_()[3]); const Value cw_43426 = c.fn->held_()[4]; const Value x_43421 = c.fn->held_()[5];  const Value t88084 = listOf(c[0]); Value unit3_43435 = element(t88084, 2.0); Value dec_43436 = element(t88084, 3.0); Value top2_43437 = element(t88084, 4.0); Value t88085 = element(t88084, 7.0); if (t88085.undef()) t88085 = Value(0.0); Value low9_43438 = t88085; 

return Value(Jmin(fs_43430, ({ double t88089 = ((num(cw_43426) - num(get(({ const Value t88086 = x_43421; ({ const Value t88087[] = {unit3_43435}; invoke(t88086, NM(26), SITE(57204), t88087, uint32_t(1)); }); }), NM(27), SITE(57205)))) - 11.0); (t88089 / ({ Value t88088 = f6204(top2_43437, dec_43436, dot3_43433, minus_43434, n3_43432); Jmax(num(t88088), num(f6204(low9_43438, dec_43436, dot3_43433, minus_43434, n3_43432))); })); })));
}
// back 1200
Value w6273(const Call& c) { (void)c;   const Value LEAN4_43700 = c.fn->held_()[0];  Value p_43822 = c[0]; Value S37_43823 = c[1]; Value D9_43824 = c[2]; 
(void)({ const Value t88749 = p_43822; ({ const Value t88750[] = {row({-156.0, 6.0, -146.0, -78.0, -56.0, -101.0, 44.0, -84.0, 150.0, -78.0, 154.0, 70.0, 44.0, 84.0, -56.0, 101.0, -146.0, 80.0}), row({50.0, 50.0, 50.0, 20.0, 9.0, 9.0, 20.0, 50.0, 50.0}), TX(5182), TX(5183), Value(1.4)}; invoke(t88749, NM(278), SITE(57734), t88750, uint32_t(5)); }); });
(void)({ const Value t88751 = p_43822; ({ const Value t88752[] = {Value((-56.0)), Value(0.0), Value(97.0), TX(5158)}; invoke(t88751, NM(231), SITE(57735), t88752, uint32_t(4)); }); });
(void)({ const Value t88753 = p_43822; ({ const Value t88754[] = {Value((-56.0)), Value(0.0), Value(96.0), Value(1.6), TX(1636)}; invoke(t88753, NM(47), SITE(57736), t88754, uint32_t(5)); }); });
(void)({ const Value t88755 = p_43822; ({ const Value t88756[] = {Value((-56.0)), Value(0.0), Value(93.0), TX(5184), TX(5185)}; invoke(t88755, NM(683), SITE(57737), t88756, uint32_t(5)); }); });
(void)({ const Value t88757 = p_43822; ({ const Value t88758[] = {S37_43823, get(S37_43823, NM(1097), SITE(57738)), get(S37_43823, NM(288), SITE(57739)), Value(87.0), Value(8.0), TX(5186)}; invoke(t88757, NM(901), SITE(57740), t88758, uint32_t(6)); }); });
(void)({ const Value t88759 = p_43822; ({ const Value t88760[] = {S37_43823, Value(91.0), made(SHAPE(1114), {listed({Value(13.0), Value(8.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(5187), TX(5187), TX(269)})})}; invoke(t88759, NM(2508), SITE(57741), t88760, uint32_t(3)); }); });
(void)({ const Value t88761 = p_43822; ({ const Value t88762[] = {S37_43823, Value(65.0), Value(14.5), TX(5187), made(SHAPE(1112), {LEAN4_43700, TX(5188)})}; invoke(t88761, NM(2509), SITE(57742), t88762, uint32_t(5)); }); });
(void)({ const Value t88763 = p_43822; ({ const Value t88764[] = {add(add(TX(5175), get(S37_43823, NM(2510), SITE(57743))), TX(2674)), Value((-56.0)), Value(32.0), Value(8.0), TX(5189), made(SHAPE(1062), {Value(1.0)})}; invoke(t88763, NM(596), SITE(57744), t88764, uint32_t(6)); }); });
(void)({ const Value t88765 = p_43822; ({ const Value t88766[] = {TX(5190), Value((-56.0)), Value((-30.0)), Value(6.6), TX(5191), made(SHAPE(1062), {Value(1.0)})}; invoke(t88765, NM(596), SITE(57745), t88766, uint32_t(6)); }); });
(void)({ const Value t88767 = p_43822; ({ const Value t88768[] = {Value((-88.0)), Value(47.0), Value(64.0), Value(30.0), Value(3.0), TX(5192), TX(5193)}; invoke(t88767, NM(269), SITE(57746), t88768, uint32_t(7)); }); });
(void)({ const Value t88769 = p_43822; ({ const Value t88770[] = {Value(50.0), Value((-70.0)), Value(98.0), Value(132.0), Value(6.0), TX(4509), TX(5194), Value(1.2)}; invoke(t88769, NM(82), SITE(57747), t88770, uint32_t(8)); }); });
(void)({ const Value t88771 = p_43822; ({ const Value t88772[] = {Value(56.0), Value((-63.0)), Value(86.0), Value(112.0), Value(3.0), TX(5195), TX(5196)}; invoke(t88771, NM(82), SITE(57748), t88772, uint32_t(7)); }); });
{ double i_43825 = 0.0;
for (; (i_43825 < 5.0); (i_43825 = (i_43825 + 1.0))) {
(void)({ const Value t88774 = p_43822; ({ const Value t88775[] = {Value((58.0 + (i_43825 * 17.0))), Value(53.0), Value(13.0), Value(5.0), Value(1.5), TX(5197)}; invoke(t88774, NM(82), SITE(57749), t88775, uint32_t(6)); }); });
} }
return undefined;
}
// live 2496
Value w6370(const Call& c) { (void)c; Value self = c.self;  const Value water5_43689 = c.fn->held_()[0]; const Value clamp52_43686 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2];  Value p_44528 = c[0]; Value S37_44529 = c[1]; Value D9_44530 = c[2]; Value v_44531 = c[3]; 
Value t_44532 = get(v_44531, NM(122), SITE(58860)); Value N8_44533 = TX(5619); Value R02_44534 = TX(5620); Value off3_44535 = TX(5621); Value on13_44536 = listed({Value(!!truthy(get(t_44532, NM(2521), SITE(58861)))), ({ const Value t90691 = get(v_44531, NM(101), SITE(58862)); !truthy(t90691) ? t90691 : Value(less(({ const Value t90690 = get(t_44532, NM(2514), SITE(58863)); !t90690.none() ? t90690 : Value(20.0); }), Value(112.0), 1)); }), ({ const Value t90693 = get(v_44531, NM(101), SITE(58864)); !truthy(t90693) ? t90693 : Value(less(({ const Value t90692 = get(t_44532, NM(2480), SITE(58865)); truthy(t90692) ? t90692 : Value(0.0); }), Value(0.6), 0)); })});
(void)({ const Value t90694 = get(self, NM(171), SITE(58866)); ({ const Value t90695[] = {Value(function(w6371, "", 2, {p_44528, v_44531, on13_44536}, 2))}; invoke(t90694, NM(21), SITE(58867), t90695, uint32_t(1)); }); });
(void)({ const Value t90696 = p_44528; ({ const Value t90697[] = {get(v_44531, NM(899), SITE(58868)), Value(110.0), Value(39.0), Value(21.0), R02_44534, off3_44535, made(SHAPE(1145), {Value(3.0), Value(50.0), Value(0.08)})}; invoke(t90696, NM(2515), SITE(58869), t90697, uint32_t(7)); }); });
(void)({ const Value t90698 = p_44528; ({ const Value t90699[] = {(truthy(get(v_44531, NM(101), SITE(58871))) ? Value(Jround(num(({ const Value t90700 = get(t_44532, NM(2379), SITE(58870)); !t90700.none() ? t90700 : Value(0.0); })))) : TX(2)), Value((-44.0)), Value((-62.0)), Value(15.0), R02_44534, off3_44535, made(SHAPE(1145), {Value(3.0), Value(32.0), Value(0.08)})}; invoke(t90698, NM(2515), SITE(58872), t90699, uint32_t(7)); }); });
(void)({ const Value t90701 = p_44528; ({ const Value t90702[] = {get(v_44531, NM(35), SITE(58873)), Value((-44.0)), Value(82.0), Value(17.0), ({ const Value t90703 = v_44531; ({ const Value t90704[] = {R02_44534, TX(5622)}; invoke(t90703, NM(239), SITE(58874), t90704, uint32_t(2)); }); }), off3_44535, made(SHAPE(1146), {Value(20.0), Value(0.08)})}; invoke(t90701, NM(2515), SITE(58875), t90702, uint32_t(7)); }); });
(void)({ const Value t90705 = p_44528; ({ const Value t90706[] = {Value((-150.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t90707[] = {t_44532}; call(water5_43689, undefined, t90707, uint32_t(1)); }), TX(5623)}; invoke(t90705, NM(2513), SITE(58876), t90706, uint32_t(7)); }); });
(void)({ const Value t90708 = p_44528; ({ const Value t90709[] = {Value((-92.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t90710[] = {Value((num(({ const Value t90711 = get(t_44532, NM(2480), SITE(58877)); truthy(t90711) ? t90711 : Value(0.0); })) / 10.0)), Value(0.0), Value(1.02)}; call(clamp52_43686, undefined, t90710, uint32_t(3)); }), TX(5623)}; invoke(t90708, NM(2513), SITE(58878), t90709, uint32_t(7)); }); });
(void)({ const Value t90712 = p_44528; ({ const Value t90713[] = {Value((-120.0)), Value((-30.0)), ({ const Value t90714[] = {Value(((-60.0) + (240.0 * num(({ const Value t90715[] = {Value((num((truthy(get(v_44531, NM(101), SITE(58880))) ? ({ const Value t90716 = get(t_44532, NM(1913), SITE(58879)); truthy(t90716) ? t90716 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.03)), Value(1.03)}; call(clamp52_43686, undefined, t90715, uint32_t(3)); })))))}; call(clk2_43684, undefined, t90714, uint32_t(1)); }), TX(5178), Value(44.0), Value(4.0), N8_44533, Value(9.0)}; invoke(t90712, NM(552), SITE(58881), t90713, uint32_t(8)); }); });
(void)({ const Value t90717 = p_44528; ({ const Value t90718[] = {Value((-120.0)), Value((-30.0)), Value(9.0), TX(5624)}; invoke(t90717, NM(231), SITE(58882), t90718, uint32_t(4)); }); });
(void)({ const Value t90719 = p_44528; ({ const Value t90720[] = {Value((-120.0)), Value((-30.0)), Value(9.0), Value(0.9), TX(5235)}; invoke(t90719, NM(47), SITE(58883), t90720, uint32_t(5)); }); });
(void)({ const Value t90721 = p_44528; ({ const Value t90722[] = {Value(76.0), Value(2.0), ({ const Value t90723 = p_44528; ({ const Value t90724[] = {S37_44529, get(v_44531, NM(0), SITE(58884))}; invoke(t90723, NM(1385), SITE(58885), t90724, uint32_t(2)); }); }), TX(5178), Value(76.0), Value(6.0), N8_44533, Value(15.0)}; invoke(t90721, NM(552), SITE(58886), t90722, uint32_t(8)); }); });
(void)({ const Value t90725 = p_44528; ({ const Value t90726[] = {Value(76.0), Value(2.0), Value(14.0), TX(5624)}; invoke(t90725, NM(231), SITE(58887), t90726, uint32_t(4)); }); });
(void)({ const Value t90727 = p_44528; ({ const Value t90728[] = {Value(76.0), Value(2.0), Value(14.0), Value(1.0), TX(5235)}; invoke(t90727, NM(47), SITE(58888), t90728, uint32_t(5)); }); });
return undefined;
}
// function 3005
Value w6419(const Call& c) { (void)c;   const Value clk2_43684 = c.fn->held_()[0]; const Value p_44847 = c.fn->held_()[1]; const Value W8_44850 = c.fn->held_()[2];  const Value t91497 = listOf(c[0]); Value x_44853 = element(t91497, 0.0); Value y_44854 = element(t91497, 1.0); Value i_44855 = c[1]; 
{ double k_44856 = 0.0;
for (; (k_44856 <= 4.0); (k_44856 = (k_44856 + 1.0))) {
{
Value a2_44857 = ({ const Value t91499[] = {Value(((-58.0) + (k_44856 * 29.0)))}; call(clk2_43684, undefined, t91499, uint32_t(1)); }); double c2_44858 = std::cos(num(a2_44857)); double s2_44859 = std::sin(num(a2_44857));
(void)({ const Value t91500 = p_44847; ({ const Value t91501[] = {((equal(i_44855, Value(1.0)) ? (k_44856 == 0.0) : (less(i_44855, Value(1.0), 1) && (k_44856 == 4.0))) ? TX(5509) : W8_44850), Value((truthy(Jmod(k_44856, 2.0)) ? 1.1 : 2.0)), add(x_44853, Value((c2_44858 * 24.0))), add(add(y_44854, Value(9.0)), Value((s2_44859 * 24.0))), add(x_44853, Value((c2_44858 * 18.0))), add(add(y_44854, Value(9.0)), Value((s2_44859 * 18.0)))}; invoke(t91500, NM(48), SITE(59324), t91501, uint32_t(6)); }); });
}
} }
(void)({ const Value t91502 = p_44847; ({ const Value t91503[] = {element(listed({TX(3837), TX(5131), TX(5127), TX(5135)}), i_44855), x_44853, add(y_44854, Value(23.0)), Value(7.0), TX(5174), made(SHAPE(1123), {Value(5.4), Value(44.0)})}; invoke(t91502, NM(596), SITE(59325), t91503, uint32_t(6)); }); });
return undefined;
}
// W8 3942
double f6461(Value c2_45119, Value t_45102, Value r_45103, Value w_45101, Box* h4_45096) { 
return ({ Value t92008 = (equal(c2_45119, TX(2801)) ? t_45102 : ((equal(c2_45119, TX(4600)) && less(r_45103, Value(0.5), 1)) ? Value((num(w_45101) * 0.62)) : w_45101)); (num(t92008) * num(h4_45096->v)); });
}
// path 4141
Value w6478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45254 = c[0]; Value t92199 = c[1]; if (t92199.undef()) t92199 = Value(0.0); Value r_45255 = t92199; 
Value x_45256 = get(self, NM(7), SITE(59770)); double n3_45257 = (num(lengthOf(q2_45254, SITE(59771))) / 2.0);
(void)({ const Value t92200 = x_45256; invoke(t92200, NM(159), SITE(59772), nullptr, uint32_t(0)); });
if (!truthy(r_45255)) {
{
{ double i_45258 = 0.0;
for (; (i_45258 < n3_45257); (i_45258 = (i_45258 + 1.0))) {
(void)({ const Value t92202 = x_45256; ({ const Value t92203[] = {element(q2_45254, (i_45258 * 2.0)), element(q2_45254, ((i_45258 * 2.0) + 1.0))}; invoke(t92202, NM(165), SITE(59773), t92203, uint32_t(2)); }); });
} }
(void)({ const Value t92204 = x_45256; invoke(t92204, NM(164), SITE(59774), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t92205 = x_45256; ({ const Value t92206[] = {Value((num(({ Value t92207 = element(q2_45254, 0.0); add(t92207, element(q2_45254, ((n3_45257 * 2.0) - 2.0))); })) / 2.0)), Value((num(({ Value t92208 = element(q2_45254, 1.0); add(t92208, element(q2_45254, ((n3_45257 * 2.0) - 1.0))); })) / 2.0))}; invoke(t92205, NM(166), SITE(59775), t92206, uint32_t(2)); }); });
{ double i_45259 = 0.0;
for (; (i_45259 < n3_45257); (i_45259 = (i_45259 + 1.0))) {
{
double j_45260 = Jmod((i_45259 + 1.0), n3_45257);
(void)({ const Value t92210 = x_45256; ({ const Value t92211[] = {element(q2_45254, (i_45259 * 2.0)), element(q2_45254, ((i_45259 * 2.0) + 1.0)), Value((num(({ Value t92212 = element(q2_45254, (i_45259 * 2.0)); add(t92212, element(q2_45254, (j_45260 * 2.0))); })) / 2.0)), Value((num(({ Value t92213 = element(q2_45254, ((i_45259 * 2.0) + 1.0)); add(t92213, element(q2_45254, ((j_45260 * 2.0) + 1.0))); })) / 2.0)), (truthy(({ const Value t92214 = global(NM(154), SITE(59776)); ({ const Value t92215[] = {r_45255}; invoke(t92214, NM(1466), SITE(59777), t92215, uint32_t(1)); }); })) ? element(r_45255, i_45259) : r_45255)}; invoke(t92210, NM(2531), SITE(59778), t92211, uint32_t(5)); }); });
}
} }
(void)({ const Value t92216 = x_45256; invoke(t92216, NM(164), SITE(59779), nullptr, uint32_t(0)); });
return undefined;
}
// max 4721
Value w6557(const Call& c) { (void)c;     Value r_45624 = c[0]; Value lim9_45625 = c[1]; 
return Value((std::ceil(((num(r_45624) * Jmax(1.05, (num(lim9_45625) * 1.04))) / 2000.0)) * 2000.0));
}
// back 4722
Value w6558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45626 = c[0]; Value S37_45627 = c[1]; Value D9_45628 = c[2]; 
Value x_45629 = get(p_45626, NM(7), SITE(60323)); Value W8_45630 = row({-96.0, -99.0, 96.0, -99.0, 126.0, -74.0, 131.0, -20.0, 112.0, 8.0, 104.0, 60.0, 74.0, 99.0, -74.0, 99.0, -104.0, 60.0, -112.0, 8.0, -131.0, -20.0, -126.0, -74.0});
(void)({ const Value t93039 = p_45626; ({ const Value t93040[] = {W8_45630, Value(13.0)}; invoke(t93039, NM(244), SITE(60324), t93040, uint32_t(2)); }); });
(void)({ const Value t93041 = p_45626; ({ const Value t93042[] = {Value((-132.0)), Value((-100.0)), Value(264.0), Value(200.0), Value(4.0)}; invoke(t93041, NM(2538), SITE(60325), t93042, uint32_t(5)); }); });
(void)({ const Value t93043 = p_45626; ({ const Value t93044[] = {W8_45630, Value(13.0)}; invoke(t93043, NM(244), SITE(60326), t93044, uint32_t(2)); }); });
(void)({ const Value t93045 = TX(1636); set(x_45629, NM(158), t93045, SITE(60327)); t93045; });
(void)({ const double t93046 = 1.6; set(x_45629, NM(162), Value(t93046), SITE(60328)); t93046; });
if (!truthy(get(p_45626, NM(204), SITE(60329)))) {
(void)({ const Value t93047 = x_45629; invoke(t93047, NM(163), SITE(60330), nullptr, uint32_t(0)); });
}
for (Walk t93048(listed({Value((-1.0)), Value(1.0)})); t93048.next();) { Value m3_45631 = t93048.now();
(void)({ const Value t93049 = p_45626; ({ const Value t93050[] = {listed({Value((num(m3_45631) * 104.0)), Value((-84.0)), Value((num(m3_45631) * 127.0)), Value((-72.0)), Value((num(m3_45631) * 130.0)), Value((-22.0)), Value((num(m3_45631) * 111.0)), Value(4.0), Value((num(m3_45631) * 101.0)), Value((-8.0))}), Value(8.0), TX(5439), TX(5864), Value(1.0)}; invoke(t93049, NM(278), SITE(60331), t93050, uint32_t(5)); }); });
}
(void)({ const Value t93051 = p_45626; ({ const Value t93052[] = {Value((-90.0)), Value((-92.0)), Value(180.0), Value(20.0), Value(5.0), TX(5185), TX(5865)}; invoke(t93051, NM(82), SITE(60332), t93052, uint32_t(7)); }); });
(void)({ const Value t93053 = p_45626; ({ const Value t93054[] = {Value((-88.0)), Value((-66.0)), Value(176.0), Value(114.0), Value(5.0), TX(5431), TX(5523), Value(1.2)}; invoke(t93053, NM(82), SITE(60333), t93054, uint32_t(8)); }); });
(void)({ const Value t93055 = p_45626; ({ const Value t93056[] = {Value((-83.0)), Value((-61.0)), Value(166.0), Value(104.0), Value(3.0), ({ const Value t93057 = p_45626; ({ const Value t93058[] = {Value(0.0), Value((-61.0)), Value(0.0), Value(43.0), TX(5866), TX(5867)}; invoke(t93057, NM(1062), SITE(60334), t93058, uint32_t(6)); }); })}; invoke(t93055, NM(82), SITE(60335), t93056, uint32_t(6)); }); });
{ double i_45632 = 0.0;
for (; (i_45632 < 44.0); (i_45632 = (i_45632 + 1.0))) {
(void)({ const Value t93060 = p_45626; ({ const Value t93061[] = {({ const Value t93062 = self; ({ const Value t93063[] = {Value((i_45632 / 44.0))}; invoke(t93062, NM(83), SITE(60336), t93063, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0), TX(5868)}; invoke(t93060, NM(214), SITE(60337), t93061, uint32_t(5)); }); });
} }
{ Value v_45633 = Value(0.0);
for (; ({ Value t93066 = v_45633; less(t93066, get(S37_45627, NM(288), SITE(60339)), 2); }); (void)(v_45633 = ({ Value t93064 = v_45633; add(t93064, get(S37_45627, NM(2534), SITE(60338))); }))) {
if ((({ double t93071 = ({ Value t93067 = v_45633; (num(t93067) / num(get(S37_45627, NM(2534), SITE(60340)))); }); Jmod(t93071, ({ double t93070 = ((({ Value t93068 = get(S37_45627, NM(288), SITE(60341)); (num(t93068) / num(get(S37_45627, NM(2534), SITE(60342)))); }) > 8.0) ? 2.0 : 1.0); (t93070 * (({ Value t93069 = get(p_45626, NM(135), SITE(60343)); less(t93069, Value(G.SMALL_144), 0); }) ? 2.0 : 1.0)); })); }) == 0.0)) {
(void)({ const Value t93072 = p_45626; ({ const Value t93073[] = {Value(toStr(Value(({ Value t93074 = v_45633; (num(t93074) / num(get(S37_45627, NM(2510), SITE(60344)))); })))), ({ const Value t93075[] = {({ const Value t93076 = self; ({ const Value t93077[] = {Value(({ Value t93078 = v_45633; (num(t93078) / num(get(S37_45627, NM(288), SITE(60345)))); }))}; invoke(t93076, NM(83), SITE(60346), t93077, uint32_t(1)); }); }), Value((-74.0)), Value(74.0)}; call(G.clamp2_96, undefined, t93075, uint32_t(3)); }), Value((-32.0)), Value(8.4), TX(234), made(SHAPE(1160), {Value(700.0), TX(5618)})}; invoke(t93072, NM(37), SITE(60347), t93073, uint32_t(6)); }); });
}
} }
(void)({ const Value t93079 = p_45626; ({ const Value t93080[] = {({ const Value t93082 = ({ const Value t93081 = D9_45628; invoke(t93081, NM(2516), SITE(60348), nullptr, uint32_t(0)); }); invoke(t93082, NM(1563), SITE(60349), nullptr, uint32_t(0)); }), Value((({ Value t93083 = get(p_45626, NM(135), SITE(60350)); less(t93083, Value(G.SMALL_144), 0); }) ? (-40.0) : (-55.0))), Value(34.5), Value(8.2), TX(234), made(SHAPE(1160), {Value(700.0), TX(5618)})}; invoke(t93079, NM(37), SITE(60351), t93080, uint32_t(6)); }); });
if (({ Value t93084 = get(p_45626, NM(135), SITE(60352)); less(t93084, Value(G.SMALL_144), 3); })) {
(void)({ const Value t93085 = p_45626; ({ const Value t93086[] = {TX(5173), Value(55.0), Value(34.5), Value(8.2), TX(234), made(SHAPE(1160), {Value(700.0), TX(5618)})}; invoke(t93085, NM(37), SITE(60353), t93086, uint32_t(6)); }); });
}
for (Walk t93087(listed({listed({Value((-72.0)), Value(66.0), TX(5869)}), listed({Value((-37.0)), Value(73.0), TX(5870)}), listed({Value(0.0), Value(76.0), TX(5871)}), listed({Value(37.0), Value(73.0), TX(5872)}), listed({Value(72.0), Value(66.0), TX(5873)})})); t93087.next();) { const Value t93088 = listOf(t93087.now()); Value px3_45634 = element(t93088, 0.0); Value py2_45635 = element(t93088, 1.0); Value c2_45636 = element(t93088, 2.0);
{
(void)({ const Value t93089 = p_45626; ({ const Value t93090[] = {px3_45634, py2_45635, Value(12.4), TX(5185)}; invoke(t93089, NM(231), SITE(60354), t93090, uint32_t(4)); }); });
{ double i_45637 = 0.0;
for (; (i_45637 < 9.0); (i_45637 = (i_45637 + 1.0))) {
{
Value a2_45638 = ({ const Value t93092[] = {Value(((-120.0) + (i_45637 * 30.0)))}; call(G.clk_97, undefined, t93092, uint32_t(1)); });
(void)({ const Value t93093 = p_45626; ({ const Value t93094[] = {TX(5874), Value(1.0), add(px3_45634, Value((std::cos(num(a2_45638)) * 10.4))), add(py2_45635, Value((std::sin(num(a2_45638)) * 10.4))), add(px3_45634, Value((std::cos(num(a2_45638)) * 12.6))), add(py2_45635, Value((std::sin(num(a2_45638)) * 12.6)))}; invoke(t93093, NM(48), SITE(60355), t93094, uint32_t(6)); }); });
}
} }
(void)({ const Value t93095 = p_45626; ({ const Value t93096[] = {px3_45634, py2_45635, Value(7.8), c2_45636}; invoke(t93095, NM(231), SITE(60356), t93096, uint32_t(4)); }); });
(void)({ const Value t93097 = p_45626; ({ const Value t93098[] = {Value((num(px3_45634) - 1.3)), Value((num(py2_45635) - 8.0)), Value(2.6), Value(9.0), Value(1.0), TX(5487)}; invoke(t93097, NM(82), SITE(60357), t93098, uint32_t(6)); }); });
}
}
return undefined;
}
// X 5175
Value w6584(const Call& c) { (void)c;     Value f3_45804 = c[0]; 
return Value(((-98.0) + (196.0 * num(f3_45804))));
}
// function 5645
Value w6620(const Call& c) { (void)c;      
return TX(6140);
}
// function 5811
Value w6642(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46096 = c.fn->held_()[0];  Value f3_46101 = c[0]; Value i_46102 = c[1]; 
Value a2_46103 = ({ const Value t94694[] = {Value(((-76.0) + (num(i_46102) * 38.0)))}; call(G.clk_97, undefined, t94694, uint32_t(1)); });
(void)({ const Value t94695 = p_46096; ({ const Value t94696[] = {Value((std::cos(num(a2_46103)) * 68.0)), Value((4.0 + (std::sin(num(a2_46103)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), f3_46101, TX(5203), Value(0.12)}; invoke(t94695, NM(2513), SITE(61356), t94696, uint32_t(8)); }); });
return undefined;
}
// function 5911
Value w6654(const Call& c) { (void)c;   const Value p_46135 = c.fn->held_()[0]; const Value f3_46139 = c.fn->held_()[1]; const Value v_46138 = c.fn->held_()[2];  Value i_46142 = c[0]; Value q2_46143 = c[1]; 
return ({ const Value t94838 = p_46135; ({ const Value t94839[] = {Value(104.0), Value((80.0 - (num(i_46142) * 4.8))), Value(24.0), Value(3.2), (truthy(({ const bool t94840 = less(q2_46143, f3_46139, 0); t94840 ? Value(t94840) : get(v_46138, NM(210), SITE(61451)); })) ? TX(6195) : TX(6192))}; invoke(t94838, NM(214), SITE(61452), t94839, uint32_t(5)); }); });
}
// back 6124
Value w6684(const Call& c) { Globals& G = *now_; (void)c;     Value p_46250 = c[0]; Value S37_46251 = c[1]; 
(void)({ const Value t95136 = p_46250; ({ const Value t95137[] = {Value((-123.0)), Value((-99.0)), Value(246.0), Value(198.0), Value(22.0), ({ const Value t95138 = p_46250; ({ const Value t95139[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5715), TX(5487)}; invoke(t95138, NM(1062), SITE(61658), t95139, uint32_t(6)); }); }), TX(5835), Value(1.4)}; invoke(t95136, NM(82), SITE(61659), t95137, uint32_t(8)); }); });
(void)({ const Value t95140 = p_46250; ({ const Value t95141[] = {Value((-90.0)), Value((-88.0)), Value(108.0), Value(176.0), Value(12.0), ({ const Value t95142 = p_46250; ({ const Value t95143[] = {Value((-36.0)), Value(0.0), Value(80.0)}; invoke(t95142, NM(1047), SITE(61660), t95143, uint32_t(3)); }); })}; invoke(t95140, NM(82), SITE(61661), t95141, uint32_t(6)); }); });
(void)({ const Value t95144 = p_46250; ({ const Value t95145[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), Value(8.0), TX(5158)}; invoke(t95144, NM(82), SITE(61662), t95145, uint32_t(6)); }); });
for (Walk t95146(listed({listed({Value((-86.0)), Value(48.0)}), listed({Value((-24.0)), Value(58.0)})})); t95146.next();) { const Value t95147 = listOf(t95146.now()); Value y_46252 = element(t95147, 0.0); Value h4_46253 = element(t95147, 1.0);
{
(void)({ const Value t95148 = p_46250; ({ const Value t95149[] = {Value(38.0), y_46252, Value(70.0), h4_46253, Value(8.0), ({ const Value t95150 = p_46250; ({ const Value t95151[] = {Value(73.0), add(y_46252, Value(20.0)), Value(40.0)}; invoke(t95150, NM(1047), SITE(61663), t95151, uint32_t(3)); }); })}; invoke(t95148, NM(82), SITE(61664), t95149, uint32_t(6)); }); });
(void)({ const Value t95152 = p_46250; ({ const Value t95153[] = {Value(42.0), add(y_46252, Value(4.0)), Value(62.0), Value((num(h4_46253) - 8.0)), Value(5.0), TX(5185)}; invoke(t95152, NM(82), SITE(61665), t95153, uint32_t(6)); }); });
}
}
(void)({ const Value t95154 = p_46250; ({ const Value t95155[] = {TX(5372), Value(73.0), Value((-31.0)), Value(7.4), TX(5768), made(SHAPE(1184), {TX(5618), Value(5.0)})}; invoke(t95154, NM(596), SITE(61666), t95155, uint32_t(6)); }); });
(void)({ const Value t95156 = p_46250; ({ const Value t95157[] = {add(TX(5421), get(S37_46251, NM(2510), SITE(61667))), Value(73.0), Value(53.0), Value(8.0), TX(6258), made(SHAPE(1174), {TX(5618), Value(700.0), Value(5.0), Value(68.0)})}; invoke(t95156, NM(596), SITE(61668), t95157, uint32_t(6)); }); });
(void)({ const Value t95158 = p_46250; ({ const Value t95159[] = {Value(42.0), Value(63.0), Value(62.0), Value(2.4), TX(5497)}; invoke(t95158, NM(214), SITE(61669), t95159, uint32_t(5)); }); });
(void)({ const Value t95160 = p_46250; ({ const Value t95161[] = {Value((Jround((num(get(S37_46251, NM(1097), SITE(61670))) / 100.0)) * 100.0)), Value(73.0), Value(76.0), Value(11.0), TX(6259), ({ Obj* t95162 = object(2); copyInto(t95162, G.SANS_126); t95162->put(NM(2462), Value(60.0)); Value{t95162}; })}; invoke(t95160, NM(2507), SITE(61671), t95161, uint32_t(6)); }); });
return undefined;
}
// wide4 6785
Value f6743(Value i_46581, Value x_46568) { 
return get(({ const Value t96069 = x_46568; ({ const Value t96070[] = {element(i_46581, 0.0)}; invoke(t96069, NM(26), SITE(62525), t96070, uint32_t(1)); }); }), NM(27), SITE(62526));
}
// function 6888
Value w6756(const Call& c) { Globals& G = *now_; (void)c;     Value n3_46640 = c[0]; 
return Value(Jround(num(({ const Value t96164[] = {n3_46640, Value(0.0), Value(255.0)}; call(G.clamp3_148, undefined, t96164, uint32_t(3)); }))));
}
// way 8017
Value w6891(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(1960), SITE(63906))) ? TX(6426) : (truthy(({ const Value t97511 = ({ const Value t97510 = ({ const Value t97506 = regex(TX(6428), ""); ({ const Value t97507[] = {get(global(NM(2581), SITE(63898)), NM(390), SITE(63899))}; invoke(t97506, NM(210), SITE(63900), t97507, uint32_t(1)); }); }); !truthy(t97510) ? t97510 : ({ const Value t97508 = get(global(NM(2581), SITE(63901)), NM(2582), SITE(63902)); ({ const Value t97509[] = {TX(6429)}; invoke(t97508, NM(354), SITE(63903), t97509, uint32_t(1)); }); }); }); !truthy(t97511) ? t97511 : Value(!equal(get(global(NM(2581), SITE(63904)), NM(2583), SITE(63905)), TX(6430))); })) ? TX(6427) : (truthy(get(global(NM(1111), SITE(63896)), NM(2580), SITE(63897))) ? TX(3228) : TX(2))));
}
// hit 8699
Value w6987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_47522 = c[0]; 
if ((less(get(self, NM(1136), SITE(64525)), Value(0.12), 0) && less(px3_47522, get(self, NM(2644), SITE(64526)), 2))) {
return undefined;
}
(void)({ const Value t98259 = px3_47522; set(self, NM(2644), t98259, SITE(64527)); t98259; });
(void)({ const double t98260 = 0.0; set(self, NM(1136), Value(t98260), SITE(64528)); t98260; });
return undefined;
}
// road 8843
Value w6994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47598 = c[0]; 
(void)({ const Value t98478 = K_47598; set(self, NM(988), t98478, SITE(64707)); t98478; });
Value q2_47599 = ({ const Value t98479[] = {Value(std::fabs(num(get(K_47598, NM(167), SITE(64708))))), Value(6.0), Value(26.0)}; call(G.ease_223, undefined, t98479, uint32_t(3)); });
if ((!truthy(get(self, NM(1457), SITE(64709))) || less(q2_47599, Value(0.02), 0))) {
return undefined;
}
const Value t98480 = K_47598; needObject(t98480); Value c2_47600 = get(t98480, NM(128), SITE(64710)); Value PX_47601 = get(t98480, NM(296), SITE(64711)); Value PY_47602 = get(t98480, NM(297), SITE(64712)); Value world_47603 = get(t98480, NM(119), SITE(64713)); Value X02_47604 = get(t98480, NM(117), SITE(64714)); Value X12_47605 = get(t98480, NM(118), SITE(64715)); Value css12_47606 = get(t98480, NM(233), SITE(64716)); Value mixc16_47607 = get(t98480, NM(234), SITE(64717)); Value L3_47608 = get(t98480, NM(171), SITE(64718)); Value s0_47609 = get(t98480, NM(77), SITE(64719)); double sm_47610 = (std::fabs(num(get(K_47598, NM(167), SITE(64720)))) * 0.034); Value q0_47611 = ({ const Value t98481 = world_47603; ({ const Value t98482[] = {s0_47609}; invoke(t98481, NM(116), SITE(64721), t98482, uint32_t(1)); }); }); Value Z6_47612 = ({ const Value t98483 = G.STREAKS_262; ({ const Value t98484[] = {Value(0.0), Value((2.0 + (2.0 * Jround(num(({ Value t98487 = ({ const Value t98485[] = {q0_47611, Value(1.0)}; call(G.lanesOf_239, undefined, t98485, uint32_t(2)); }); add(t98487, ({ const Value t98486[] = {q0_47611, Value((-1.0))}; call(G.lanesOf_239, undefined, t98486, uint32_t(2)); })); }))))))}; invoke(t98483, NM(211), SITE(64722), t98484, uint32_t(2)); }); });
for (Walk t98488(listed({Value(0.0), Value(1.0)})); t98488.next();) { Value two7_47613 = t98488.now();
{
(void)({ const Value t98489 = c2_47600; invoke(t98489, NM(159), SITE(64723), nullptr, uint32_t(0)); });
{ Value e_47614 = two7_47613;
for (; ({ Value t98491 = e_47614; less(t98491, lengthOf(Z6_47612, SITE(64724)), 0); }); (void)(e_47614 = add(e_47614, Value(2.0)))) {
{
const Value t98492 = listOf(element(Z6_47612, e_47614)); Value lane3_47615 = element(t98492, 0.0); Value side7_47616 = element(t98492, 1.0); double gap3_47617 = (9.0 + (3.0 * num(e_47614))); Value n__47618 = ({ const Value t98493[] = {q0_47611, Value(1.0)}; call(G.lanesOf_239, undefined, t98493, uint32_t(2)); });
{ double i_47619 = std::floor(((num(X02_47604) - 4.0) / gap3_47617));
for (; ({ double t98495 = (i_47619 * gap3_47617); less(Value(t98495), add(X12_47605, Value(4.0)), 0); }); (i_47619 = (i_47619 + 1.0))) {
{
Value r_47620 = ({ const Value t98496[] = {get(world_47603, NM(106), SITE(64725)), add(Value(1500.0), e_47614), Value(i_47619)}; call(G.hash_224, undefined, t98496, uint32_t(3)); });
if (less(r_47620, Value(0.72), 1)) {
continue;
}
double X_47621 = (({ double t98497 = i_47619; (t98497 + (num(r_47620) / 0.72)); }) * gap3_47617); Value z_47622 = ({ const Value t98498[] = {({ const Value t98499 = world_47603; ({ const Value t98500[] = {Value(X_47621)}; invoke(t98499, NM(116), SITE(64726), t98500, uint32_t(1)); }); }), lane3_47615, side7_47616, n__47618}; call(G.streak_263, undefined, t98498, uint32_t(4)); }); double l_47623 = (0.25 + (sm_47610 * (0.6 + (0.72 * num(({ const Value t98501[] = {get(world_47603, NM(106), SITE(64727)), add(Value(1510.0), e_47614), Value(i_47619)}; call(G.hash_224, undefined, t98501, uint32_t(3)); })))))); Value a2_47624 = ({ const Value t98502[] = {Value((X_47621 - l_47623)), z_47622}; call(PX_47601, undefined, t98502, uint32_t(2)); }); Value b_47625 = ({ const Value t98503[] = {Value((X_47621 + l_47623)), z_47622}; call(PX_47601, undefined, t98503, uint32_t(2)); });
if ((less(b_47625, get(get(K_47598, NM(82), SITE(64728)), NM(7), SITE(64729)), 0) || less(a2_47624, get(K_47598, NM(300), SITE(64730)), 1))) {
continue;
}
(void)({ const Value t98504 = c2_47600; ({ const Value t98505[] = {a2_47624, ({ const Value t98506[] = {({ const Value t98507 = world_47603; ({ const Value t98508[] = {Value((X_47621 - l_47623))}; invoke(t98507, NM(40), SITE(64731), t98508, uint32_t(1)); }); }), z_47622}; call(PY_47602, undefined, t98506, uint32_t(2)); })}; invoke(t98504, NM(166), SITE(64732), t98505, uint32_t(2)); }); });
(void)({ const Value t98509 = c2_47600; ({ const Value t98510[] = {b_47625, ({ const Value t98511[] = {({ const Value t98512 = world_47603; ({ const Value t98513[] = {Value((X_47621 + l_47623))}; invoke(t98512, NM(40), SITE(64733), t98513, uint32_t(1)); }); }), z_47622}; call(PY_47602, undefined, t98511, uint32_t(2)); })}; invoke(t98509, NM(165), SITE(64734), t98510, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t98517 = ({ const Value t98514[] = {(truthy(two7_47613) ? ({ const Value t98515[] = {get(L3_47608, NM(48), SITE(64735)), G.WHITE_261, Value((0.3 * num(get(L3_47608, NM(263), SITE(64736)))))}; call(mixc16_47607, undefined, t98515, uint32_t(3)); }) : G.BLACK_260), Value(({ double t98516 = ((truthy(two7_47613) ? 0.13 : 0.3) * num(q2_47599)); (t98516 * (0.45 + (0.55 * Jmax(num(get(L3_47608, NM(263), SITE(64737))), 0.3)))); }))}; call(css12_47606, undefined, t98514, uint32_t(2)); }); set(c2_47600, NM(158), t98517, SITE(64738)); t98517; });
(void)({ const double t98518 = 1.1; set(c2_47600, NM(162), Value(t98518), SITE(64739)); t98518; });
(void)({ const Value t98519 = c2_47600; invoke(t98519, NM(163), SITE(64740), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t98520 = self; ({ const Value t98521[] = {K_47598, q2_47599}; invoke(t98520, NM(2650), SITE(64741), t98521, uint32_t(2)); }); });
return undefined;
}
// kitOf2 9155
Value w7017(const Call& c) { Globals& G = *now_; (void)c;     Value w_47891 = c[0]; Value t_47892 = c[1]; 
Value id_47893 = get(get(w_47891, NM(78), SITE(65086)), NM(49), SITE(65087)); bool big3_47894 = less(get(({ const Value t98937 = w_47891; ({ const Value t98938[] = {get(t_47892, NM(77), SITE(65088))}; invoke(t98937, NM(116), SITE(65089), t98938, uint32_t(1)); }); }), NM(505), SITE(65090)), Value(0.5), 1); Value k_47895 = (equal(id_47893, TX(653)) ? get(G.KITS2_295, NM(1311), SITE(65091)) : ((equal(id_47893, TX(34)) || equal(id_47893, TX(33))) ? get(G.KITS2_295, NM(2440), SITE(65092)) : (equal(id_47893, TX(70)) ? get(G.KITS2_295, NM(1312), SITE(65093)) : (equal(id_47893, TX(53)) ? get(G.KITS2_295, NM(276), SITE(65094)) : ((!big3_47894 && less(({ const Value t98939[] = {get(w_47891, NM(106), SITE(65098)), Value(1240.0), Value(double(i32(num(get(t_47892, NM(77), SITE(65099)))) | i32(0.0)))}; call(G.hash_224, undefined, t98939, uint32_t(3)); }), Value(0.45), 0)) ? get(G.KITS2_295, NM(276), SITE(65095)) : (equal(id_47893, TX(42)) ? get(G.KITS2_295, NM(1687), SITE(65096)) : get(G.KITS2_295, NM(2652), SITE(65097))))))));
return ({ Obj* t98940 = object(5); copyInto(t98940, k_47895); t98940->put(NM(271), (truthy(({ const Value t98941[] = {t_47892}; call(G.warm_289, undefined, t98941, uint32_t(1)); })) ? G.WARMLIGHT_293 : G.COOLLIGHT_294)); t98940->put(NM(1453), Value(((({ Value t98942 = get(t_47892, NM(75), SITE(65100)); (num(t98942) - num(get(t_47892, NM(77), SITE(65101)))); }) > 300.0) ? 120.0 : 0.0))); t98940->put(NM(80), Value((less(({ const Value t98943[] = {get(w_47891, NM(106), SITE(65102)), Value(1241.0), Value(double(i32(num(get(t_47892, NM(77), SITE(65103)))) | i32(0.0)))}; call(G.hash_224, undefined, t98943, uint32_t(3)); }), Value(0.7), 0) ? 1.0 : (-1.0)))); t98940->put(NM(30), Value(big3_47894)); Value{t98940}; });
}
// function 9297
Value w7031(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_47938 = c.fn->held_()[0]; const Value b_47939 = c.fn->held_()[1];  Value i_47940 = c[0]; 
return Value((((equal(get(i_47940, NM(56), SITE(65174)), TX(40)) || equal(get(i_47940, NM(56), SITE(65175)), TX(41))) && ({ Value t99002 = get(i_47940, NM(77), SITE(65176)); less(t99002, Value((num(a2_47938) - G.APART_321)), 1); })) && ({ Value t99003 = get(i_47940, NM(77), SITE(65177)); less(t99003, add(b_47939, Value(G.APART_321)), 0); })));
}
// gateAt 9561
Value w7045(const Call& c) { Globals& G = *now_; (void)c;     Value i_47957 = c[0]; Value time_47958 = c[1]; 
double t_47959 = Jmod(num(add(time_47958, Value((74.0 * num(({ const Value t99046[] = {get(i_47957, NM(106), SITE(65211)), Value(4.0)}; call(G.hash_224, undefined, t99046, uint32_t(2)); })))))), 74.0);
return made(SHAPE(1226), {Value(t_47959), Value(((t_47959 > 4.0) && (t_47959 < (20.0 + ((78.0 + 60.0) / 17.0)))))});
}
// function 11944
Value w7177(const Call& c) { Globals& G = *now_; (void)c;   const Value terrace4_48613 = c.fn->held_()[0];  Value K_48614 = c[0]; Value n3_48615 = c[1]; Value z_48616 = c[2]; Value i0_48617 = c[3]; Value N8_48618 = c[4]; Value x02_48619 = c[5]; Value dx_48620 = c[6]; Value SP_48621 = c[7]; Value Y_48622 = c[8]; 
if (truthy(({ const bool t100360 = equal(z_48616, Value(150.0)); !t100360 ? Value(t100360) : ({ const Value t100359 = get(({ Value t100357 = get(K_48614, NM(372), SITE(66133)); element(t100357, get(K_48614, NM(373), SITE(66134))); }), NM(63), SITE(66135)); truthy(t100359) ? t100359 : get(({ Value t100358 = get(K_48614, NM(372), SITE(66136)); element(t100358, get(K_48614, NM(375), SITE(66137))); }), NM(63), SITE(66138)); }); }))) {
(void)f193(K_48614, i0_48617, N8_48618, x02_48619, dx_48620, SP_48621, Y_48622);
}
if (truthy(({ const bool t100364 = equal(z_48616, Value(95.0)); !t100364 ? Value(t100364) : ({ const Value t100363 = get(({ Value t100361 = get(K_48614, NM(372), SITE(66139)); element(t100361, get(K_48614, NM(373), SITE(66140))); }), NM(63), SITE(66141)); truthy(t100363) ? t100363 : get(({ Value t100362 = get(K_48614, NM(372), SITE(66142)); element(t100362, get(K_48614, NM(375), SITE(66143))); }), NM(63), SITE(66144)); }); }))) {
(void)f202(K_48614, i0_48617, N8_48618, x02_48619, dx_48620, SP_48621, Y_48622);
}
Value R3_48623 = ({ const Value t100365[] = {K_48614}; call(G.river_467, undefined, t100365, uint32_t(1)); });
if (!truthy(R3_48623)) {
return undefined;
}
if (equal(z_48616, Value(53.0))) {
{
double G16_48648 = 44.0; double m3_48649 = ({ Value t100366 = get(K_48614, NM(181), SITE(66145)); (num(t100366) / num(add(Value(54.0), get(K_48614, NM(285), SITE(66146))))); });
{ Box* i_48650 = box(Value(std::floor(((num(get(K_48614, NM(77), SITE(66147))) - 110.0) / G16_48648))));
for (bool t100367 = false;; t100367 = true) { if (t100367) { i_48650 = box(i_48650->v); (i_48650->v = Value((num(i_48650->v) + 1.0)));
 } if (!({ Value t100368 = i_48650->v; less(t100368, Value(std::ceil((num(add(get(K_48614, NM(77), SITE(66148)), Value(200.0))) / G16_48648))), 2); })) break;
{
double X_48651 = (num(add(i_48650->v, Value(0.5))) * G16_48648);
if ((({ Value t100370 = ({ const Value t100369[] = {K_48614, Value((X_48651 + 27.0))}; call(G.PX0_472, undefined, t100369, uint32_t(2)); }); less(t100370, Value((num(get(get(K_48614, NM(82), SITE(66149)), NM(7), SITE(66150))) - 20.0)), 0); }) || ({ Value t100372 = ({ const Value t100371[] = {K_48614, Value((X_48651 - 27.0))}; call(G.PX0_472, undefined, t100371, uint32_t(2)); }); less(t100372, add(get(K_48614, NM(300), SITE(66151)), Value(20.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t100381 = ({ const bool t100378 = (less(({ const Value t100373[] = {get(get(K_48614, NM(119), SITE(66152)), NM(106), SITE(66153)), Value(X_48651)}; call(terrace4_48613, undefined, t100373, uint32_t(2)); }), Value(0.95), 0) || less(({ const Value t100374 = get(K_48614, NM(119), SITE(66154)); ({ const Value t100375[] = {Value(X_48651), Value(function(w7178, "", 1, {}, 2))}; invoke(t100374, NM(302), SITE(66155), t100375, uint32_t(2)); }); }), Value(0.9), 0)); t100378 ? Value(t100378) : ({ const Value t100376 = get(K_48614, NM(197), SITE(66156)); ({ const Value t100377[] = {Value(function(w7179, "", 1, {Value(X_48651)}, 2))}; invoke(t100376, NM(55), SITE(66157), t100377, uint32_t(1)); }); }); }); truthy(t100381) ? t100381 : Value(!truthy(({ const Value t100379 = K_48614; ({ const Value t100380[] = {Value(X_48651), Value(45.0)}; invoke(t100379, NM(305), SITE(66158), t100380, uint32_t(2)); }); }))); }))) {
continue;
}
(void)({ Value t100385 = made(SHAPE(1062), {i_48650->v}); f206(K_48614, t100385, made(SHAPE(1232), {Value(m3_48649), Value(X_48651), Value(54.0), Value(function(w7180, "r", 1, {K_48614, Value(reinterpret_cast<uint64_t>(i_48650), 0)}, 2)), ({ const Value t100382[] = {K_48614, Value(X_48651)}; call(G.ground2_473, undefined, t100382, uint32_t(2)); }), ({ const Value t100383 = K_48614; ({ const Value t100384[] = {get(K_48614, NM(48), SITE(66159)), Value(0.8)}; invoke(t100383, NM(233), SITE(66160), t100384, uint32_t(2)); }); }), Value(function(w7181, "fill", 1, {K_48614}, 2))})); });
}
} }
return undefined;
}
}
const Value t100386 = K_48614; needObject(t100386); Value c2_48624 = get(t100386, NM(128), SITE(66161)); Value L3_48625 = get(t100386, NM(171), SITE(66162)); Value world_48626 = get(t100386, NM(119), SITE(66163)); Value land_48627 = get(t100386, NM(78), SITE(66164)); Value PX_48628 = get(t100386, NM(296), SITE(66165)); Value PY_48629 = get(t100386, NM(297), SITE(66166)); Value css12_48630 = get(t100386, NM(233), SITE(66167)); Value mixc16_48631 = get(t100386, NM(234), SITE(66168)); Value tone3_48632 = get(t100386, NM(284), SITE(66169)); Value box10_48633 = get(t100386, NM(82), SITE(66170)); Value right_48634 = get(t100386, NM(300), SITE(66171)); Value f3_48635 = get(t100386, NM(181), SITE(66172)); Value dz_48636 = get(t100386, NM(285), SITE(66173)); double doy_48637 = Jmod(num(({ Value t100387 = get(world_48626, NM(351), SITE(66174)); add(t100387, Value((num(get(get(K_48614, NM(121), SITE(66175)), NM(122), SITE(66176))) / 24.0))); })), 365.0);
if (((equal(z_48616, Value(900.0)) || equal(z_48616, Value(1800.0))) || equal(z_48616, Value(480.0)))) {
{
double z2_48656 = (equal(z_48616, Value(1800.0)) ? 900.0 : (equal(z_48616, Value(900.0)) ? 480.0 : 260.0)); double W8_48657 = (equal(z_48616, Value(1800.0)) ? 300.0 : (equal(z_48616, Value(900.0)) ? 150.0 : 90.0)); double a2_48658 = (std::floor(((num(i0_48617) * num(dx_48620)) / W8_48657)) - 1.0); double b_48659 = (std::ceil(((num(add(i0_48617, N8_48618)) * num(dx_48620)) / W8_48657)) + 1.0); double dx2_48661 = ((num(get(K_48614, NM(1468), SITE(66177))) * z2_48656) / num(f3_48635)); Value vine2_48663 = ({ const Value t100388[] = {Value(doy_48637)}; call(G.VINES_471, undefined, t100388, uint32_t(1)); }); double wide4_48664 = (((equal(z_48616, Value(480.0)) && !truthy(get(({ Value t100389 = get(K_48614, NM(372), SITE(66178)); element(t100389, get(K_48614, NM(373), SITE(66179))); }), NM(1823), SITE(66180)))) && !truthy(get(({ Value t100390 = get(K_48614, NM(372), SITE(66181)); element(t100390, get(K_48614, NM(375), SITE(66182))); }), NM(1823), SITE(66183)))) ? 0.4 : 0.9);
{ Box* i_48669 = box(Value(a2_48658));
for (bool t100391 = false;; t100391 = true) { if (t100391) { i_48669 = box(i_48669->v); (i_48669->v = Value((num(i_48669->v) + 1.0)));
 } if (!less(i_48669->v, Value(b_48659), 2)) break;
{
double X_48670 = (num(i_48669->v) * W8_48657);
if ((less(f7184(0.0, world_48626, i_48669, n3_48615), Value(wide4_48664), 1) || !truthy(({ const Value t100392 = world_48626; ({ const Value t100393[] = {Value((X_48670 + (W8_48657 / 2.0))), Value(function(w7185, "", 1, {}, 2))}; invoke(t100392, NM(302), SITE(66184), t100393, uint32_t(2)); }); })))) {
continue;
}
double xb_48672 = (X_48670 + (W8_48657 * (0.82 + (0.18 * num(f7184(1.0, world_48626, i_48669, n3_48615)))))); double top3_48673 = (equal(z_48616, Value(480.0)) ? 0.1 : (0.1 + (0.22 * num(f7184(2.0, world_48626, i_48669, n3_48615))))); double low9_48674 = (equal(z_48616, Value(480.0)) ? 0.6 : 0.97); Value L1_48675 = ({ const Value t100394[] = {Value(X_48670), z_48616}; call(PX_48628, undefined, t100394, uint32_t(2)); }); Value R1_48676 = ({ const Value t100395[] = {Value(xb_48672), z_48616}; call(PX_48628, undefined, t100395, uint32_t(2)); }); Value l2_48677 = ({ const Value t100396[] = {Value(X_48670), Value(z2_48656)}; call(PX_48628, undefined, t100396, uint32_t(2)); }); Value r22_48678 = ({ const Value t100397[] = {Value(xb_48672), Value(z2_48656)}; call(PX_48628, undefined, t100397, uint32_t(2)); });
if ((less(Value(Jmax(num(R1_48676), num(r22_48678))), get(box10_48633, NM(7), SITE(66185)), 0) || less(Value(Jmin(num(L1_48675), num(l2_48677))), right_48634, 1))) {
continue;
}
Value ya_48679 = f7182(X_48670, dx_48620, i0_48617, N8_48618, Y_48622); Value yb_48680 = f7182(xb_48672, dx_48620, i0_48617, N8_48618, Y_48622); Value yc_48681 = f7183(X_48670, PY_48629, land_48627, n3_48615, f3_48635, dx2_48661, z2_48656); Value yd_48682 = f7183(xb_48672, PY_48629, land_48627, n3_48615, f3_48635, dx2_48661, z2_48656);
if ((less(yc_48681, add(ya_48679, Value(5.0)), 0) || less(yd_48682, add(yb_48680, Value(5.0)), 0))) {
continue;
}
Value q2_48683 = ({ const Value t100398 = K_48614; ({ const Value t100399[] = {({ const Value t100400 = L3_48625; ({ const Value t100401[] = {({ const Value t100402[] = {Value(double(i32((num(f7184(3.0, world_48626, i_48669, n3_48615)) * 3.0)) | i32(0.0)))}; call(vine2_48663, undefined, t100402, uint32_t(1)); })}; invoke(t100400, NM(267), SITE(66186), t100401, uint32_t(1)); }); })}; invoke(t100398, NM(281), SITE(66187), t100399, uint32_t(1)); }); }); Value col_48684 = ({ const Value t100403[] = {z_48616, q2_48683}; call(tone3_48632, undefined, t100403, uint32_t(2)); });
(void)({ const Value t100404 = c2_48624; invoke(t100404, NM(159), SITE(66188), nullptr, uint32_t(0)); });
for (Walk t100405(listed({listed({Value(0.0), Value(top3_48673)}), listed({Value(0.5), Value((top3_48673 - 0.05))}), listed({Value(1.0), Value((top3_48673 + 0.05))}), listed({Value(1.0), Value(low9_48674)}), listed({Value(0.0), Value(low9_48674)})})); t100405.next();) { const Value t100406 = listOf(t100405.now()); Value u_48692 = element(t100406, 0.0); Value v_48693 = element(t100406, 1.0);
(void)({ const Value t100407 = c2_48624; ({ Arr* t100408 = array(1); spread(t100408, f7186(u_48692, v_48693, L1_48675, R1_48676, l2_48677, r22_48678, ya_48679, yb_48680, yc_48681, yd_48682)); const Value t100408r = invoke(t100407, NM(165), SITE(66189), t100408->a, uint32_t(t100408->n)); keep(t100408); t100408r; }); });
}
(void)({ const Value t100409 = c2_48624; invoke(t100409, NM(164), SITE(66190), nullptr, uint32_t(0)); });
(void)({ const Value t100411 = ({ const Value t100410[] = {col_48684, Value(0.95)}; call(css12_48630, undefined, t100410, uint32_t(2)); }); set(c2_48624, NM(25), t100411, SITE(66191)); t100411; });
(void)({ const Value t100412[] = {Value(function(w7187, "", 0, {c2_48624}, 2))}; call(G.plain_438, undefined, t100412, uint32_t(1)); });
double w_48686 = std::fabs((num(R1_48676) - num(L1_48675))); Value k_48687 = ({ const Value t100413[] = {Value(Jround((w_48686 / 3.4))), Value(5.0), Value(30.0)}; call(G.clamp4_220, undefined, t100413, uint32_t(3)); });
(void)({ const Value t100414 = c2_48624; invoke(t100414, NM(159), SITE(66192), nullptr, uint32_t(0)); });
{ double e_48694 = 1.0;
for (; less(Value(e_48694), k_48687, 0); (e_48694 = (e_48694 + 1.0))) {
{
double u_48695 = (e_48694 / num(k_48687));
(void)({ const Value t100416 = c2_48624; ({ Arr* t100417 = array(1); spread(t100417, f7186(Value(u_48695), Value(top3_48673), L1_48675, R1_48676, l2_48677, r22_48678, ya_48679, yb_48680, yc_48681, yd_48682)); const Value t100417r = invoke(t100416, NM(166), SITE(66193), t100417->a, uint32_t(t100417->n)); keep(t100417); t100417r; }); });
(void)({ const Value t100418 = c2_48624; ({ Arr* t100419 = array(1); spread(t100419, f7186(Value((u_48695 + (0.04 * (num(f7184(4.0, world_48626, i_48669, n3_48615)) - 0.5)))), Value(low9_48674), L1_48675, R1_48676, l2_48677, r22_48678, ya_48679, yb_48680, yc_48681, yd_48682)); const Value t100419r = invoke(t100418, NM(165), SITE(66194), t100419->a, uint32_t(t100419->n)); keep(t100419); t100419r; }); });
}
} }
(void)({ const Value t100422 = ({ const Value t100420[] = {({ const Value t100421[] = {col_48684, get(L3_48625, NM(78), SITE(66195)), Value(0.55)}; call(mixc16_48631, undefined, t100421, uint32_t(3)); }), Value(0.55)}; call(css12_48630, undefined, t100420, uint32_t(2)); }); set(c2_48624, NM(158), t100422, SITE(66196)); t100422; });
(void)({ const double t100423 = 0.8; set(c2_48624, NM(162), Value(t100423), SITE(66197)); t100423; });
(void)({ const Value t100424 = c2_48624; invoke(t100424, NM(163), SITE(66198), nullptr, uint32_t(0)); });
if ((equal(z_48616, Value(900.0)) && less(f7184(5.0, world_48626, i_48669, n3_48615), Value(0.75), 0))) {
{
(void)({ const Value t100425 = c2_48624; invoke(t100425, NM(159), SITE(66199), nullptr, uint32_t(0)); });
for (Walk t100426(listed({Value(0.42), Value(0.7)})); t100426.next();) { Value v_48696 = t100426.now();
{
(void)({ const Value t100427 = c2_48624; ({ Arr* t100428 = array(1); spread(t100428, f7186(Value(0.0), v_48696, L1_48675, R1_48676, l2_48677, r22_48678, ya_48679, yb_48680, yc_48681, yd_48682)); const Value t100428r = invoke(t100427, NM(166), SITE(66200), t100428->a, uint32_t(t100428->n)); keep(t100428); t100428r; }); });
(void)({ const Value t100429 = c2_48624; ({ Arr* t100430 = array(1); spread(t100430, f7186(Value(0.5), add(v_48696, Value((0.03 * num(f7184(6.0, world_48626, i_48669, n3_48615))))), L1_48675, R1_48676, l2_48677, r22_48678, ya_48679, yb_48680, yc_48681, yd_48682)); const Value t100430r = invoke(t100429, NM(165), SITE(66201), t100430->a, uint32_t(t100430->n)); keep(t100430); t100430r; }); });
(void)({ const Value t100431 = c2_48624; ({ Arr* t100432 = array(1); spread(t100432, f7186(Value(1.0), v_48696, L1_48675, R1_48676, l2_48677, r22_48678, ya_48679, yb_48680, yc_48681, yd_48682)); const Value t100432r = invoke(t100431, NM(165), SITE(66202), t100432->a, uint32_t(t100432->n)); keep(t100432); t100432r; }); });
}
}
(void)({ const Value t100437 = ({ const Value t100433[] = {({ const Value t100434[] = {z_48616, ({ const Value t100435 = L3_48625; ({ const Value t100436[] = {listed({Value(136.0), Value(128.0), Value(118.0)})}; invoke(t100435, NM(267), SITE(66203), t100436, uint32_t(1)); }); })}; call(tone3_48632, undefined, t100434, uint32_t(2)); }), Value(0.8)}; call(css12_48630, undefined, t100433, uint32_t(2)); }); set(c2_48624, NM(158), t100437, SITE(66204)); t100437; });
(void)({ const double t100438 = 1.0; set(c2_48624, NM(162), Value(t100438), SITE(66205)); t100438; });
(void)({ const Value t100439 = c2_48624; invoke(t100439, NM(163), SITE(66206), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
if (!equal(z_48616, Value(260.0))) {
return undefined;
}
Value top2_48638 = Value(array()); double step4_48639 = 8.0;
bool any2_48640 = false;
{ double i_48697 = std::floor((num(({ Value t100444 = get(K_48614, NM(77), SITE(66207)); add(t100444, Value((({ double t100443 = ({ double t100442 = (num(get(box10_48633, NM(7), SITE(66208))) - 20.0); (t100442 - num(({ const Value t100441[] = {get(K_48614, NM(77), SITE(66209)), Value(300.0)}; call(PX_48628, undefined, t100441, uint32_t(2)); }))); }); (t100443 * num(add(Value(300.0), dz_48636))); }) / num(f3_48635)))); })) / step4_48639)); Value x_48698 = Value((-9000000000.0));
for (; ({ Value t100445 = x_48698; less(t100445, add(right_48634, Value(20.0)), 2); }); (i_48697 = (i_48697 + 1.0))) {
{
(void)(x_48698 = ({ const Value t100446[] = {Value((i_48697 * step4_48639)), Value(300.0)}; call(PX_48628, undefined, t100446, uint32_t(2)); }));
Value zf_48699 = Value(300.0);
{ double e_48702 = 0.0;
for (; (e_48702 < 2.0); (e_48702 = (e_48702 + 1.0))) {
{
Value X2_48703 = ({ Value t100451 = get(K_48614, NM(77), SITE(66210)); add(t100451, Value((({ double t100450 = ({ Value t100449 = x_48698; (num(t100449) - num(({ const Value t100448[] = {get(K_48614, NM(77), SITE(66211)), Value(30.0)}; call(PX_48628, undefined, t100448, uint32_t(2)); }))); }); (t100450 * num(add(zf_48699, dz_48636))); }) / num(f3_48635)))); });
(void)(zf_48699 = ({ const Value t100452[] = {world_48626, X2_48703}; call(G.far2_475, undefined, t100452, uint32_t(2)); }));
}
} }
Value X_48700 = ({ Value t100456 = get(K_48614, NM(77), SITE(66212)); add(t100456, Value((({ double t100455 = ({ Value t100454 = x_48698; (num(t100454) - num(({ const Value t100453[] = {get(K_48614, NM(77), SITE(66213)), Value(30.0)}; call(PX_48628, undefined, t100453, uint32_t(2)); }))); }); (t100455 * num(add(zf_48699, dz_48636))); }) / num(f3_48635)))); }); Value y_48701 = ({ const Value t100457[] = {get(R3_48623, NM(422), SITE(66214)), zf_48699}; call(PY_48629, undefined, t100457, uint32_t(2)); });
if (less(zf_48699, Value(84.0), 1)) {
(void)(any2_48640 = true);
}
(void)({ const Value t100458 = top2_48638; ({ const Value t100459[] = {listed({x_48698, y_48701, X_48700})}; invoke(t100458, NM(2), SITE(66215), t100459, uint32_t(1)); }); });
}
} }
if (!any2_48640) {
return undefined;
}
Value y12_48641 = ({ const Value t100460[] = {get(R3_48623, NM(422), SITE(66216)), Value(78.0)}; call(PY_48629, undefined, t100460, uint32_t(2)); }); double y02_48642 = num(({ const Value t100461 = global(NM(14), SITE(66217)); ({ Arr* t100462 = array(1); spread(t100462, ({ const Value t100463 = top2_48638; ({ const Value t100464[] = {Value(function(w7188, "", 1, {}, 2))}; invoke(t100463, NM(16), SITE(66218), t100464, uint32_t(1)); }); })); const Value t100462r = invoke(t100461, NM(287), SITE(66219), t100462->a, uint32_t(t100462->n)); keep(t100462); t100462r; }); })); Value g_48643 = ({ const Value t100465 = c2_48624; ({ const Value t100466[] = {Value(0.0), Value(y02_48642), Value(0.0), Value(Jmax(num(y12_48641), (y02_48642 + 4.0)))}; invoke(t100465, NM(265), SITE(66220), t100466, uint32_t(4)); }); }); Value slope2_48644 = ({ const Value t100467[] = {({ const Value t100468[] = {Value(500.0)}; call(tone3_48632, undefined, t100468, uint32_t(1)); }), get(L3_48625, NM(78), SITE(66221)), Value(0.35)}; call(mixc16_48631, undefined, t100467, uint32_t(3)); }); Value sky2_48645 = ({ const Value t100469[] = {get(L3_48625, NM(13), SITE(66222)), get(L3_48625, NM(274), SITE(66223)), Value(0.55)}; call(mixc16_48631, undefined, t100469, uint32_t(3)); }); Value body3_48646 = ({ const Value t100470 = get(R3_48623, NM(291), SITE(66224)); truthy(t100470) ? t100470 : listed({Value(72.0), Value(96.0), Value(88.0)}); }); Value deep4_48647 = ({ const Value t100471[] = {sky2_48645, ({ const Value t100472 = L3_48625; ({ const Value t100473[] = {body3_48646}; invoke(t100472, NM(267), SITE(66225), t100473, uint32_t(1)); }); }), Value((truthy(get(R3_48623, NM(291), SITE(66226))) ? 0.62 : 0.45))}; call(mixc16_48631, undefined, t100471, uint32_t(3)); });
(void)({ const Value t100474 = g_48643; ({ const Value t100475[] = {Value(0.0), ({ const Value t100476[] = {({ const Value t100477[] = {slope2_48644, deep4_48647, Value((truthy(get(R3_48623, NM(291), SITE(66227))) ? 0.6 : 0.25))}; call(mixc16_48631, undefined, t100477, uint32_t(3)); })}; call(css12_48630, undefined, t100476, uint32_t(1)); })}; invoke(t100474, NM(43), SITE(66228), t100475, uint32_t(2)); }); });
(void)({ const Value t100478 = g_48643; ({ const Value t100479[] = {Value(0.3), ({ const Value t100480[] = {({ const Value t100481[] = {slope2_48644, deep4_48647, Value((truthy(get(R3_48623, NM(291), SITE(66229))) ? 0.88 : 0.72))}; call(mixc16_48631, undefined, t100481, uint32_t(3)); })}; call(css12_48630, undefined, t100480, uint32_t(1)); })}; invoke(t100478, NM(43), SITE(66230), t100479, uint32_t(2)); }); });
(void)({ const Value t100482 = g_48643; ({ const Value t100483[] = {Value(0.75), ({ const Value t100484[] = {deep4_48647}; call(css12_48630, undefined, t100484, uint32_t(1)); })}; invoke(t100482, NM(43), SITE(66231), t100483, uint32_t(2)); }); });
(void)({ const Value t100485 = g_48643; ({ const Value t100486[] = {Value(1.0), ({ const Value t100487[] = {({ const Value t100488[] = {deep4_48647, get(L3_48625, NM(78), SITE(66232)), Value(0.3)}; call(mixc16_48631, undefined, t100488, uint32_t(3)); })}; call(css12_48630, undefined, t100487, uint32_t(1)); })}; invoke(t100485, NM(43), SITE(66233), t100486, uint32_t(2)); }); });
(void)({ const Value t100489 = c2_48624; invoke(t100489, NM(159), SITE(66234), nullptr, uint32_t(0)); });
(void)({ const Value t100490 = c2_48624; ({ const Value t100491[] = {element(element(top2_48638, 0.0), 0.0), y12_48641}; invoke(t100490, NM(166), SITE(66235), t100491, uint32_t(2)); }); });
for (Walk t100492(top2_48638); t100492.next();) { const Value t100493 = listOf(t100492.now()); Value x_48705 = element(t100493, 0.0); Value y_48706 = element(t100493, 1.0);
(void)({ const Value t100494 = c2_48624; ({ const Value t100495[] = {x_48705, y_48706}; invoke(t100494, NM(165), SITE(66236), t100495, uint32_t(2)); }); });
}
(void)({ const Value t100496 = c2_48624; ({ const Value t100497[] = {element(({ const Value t100498 = top2_48638; ({ const Value t100499[] = {Value((-1.0))}; invoke(t100498, NM(53), SITE(66237), t100499, uint32_t(1)); }); }), 0.0), y12_48641}; invoke(t100496, NM(165), SITE(66238), t100497, uint32_t(2)); }); });
(void)({ const Value t100500 = c2_48624; invoke(t100500, NM(164), SITE(66239), nullptr, uint32_t(0)); });
(void)({ const Value t100501 = g_48643; set(c2_48624, NM(25), t100501, SITE(66240)); t100501; });
(void)({ const Value t100502 = c2_48624; invoke(t100502, NM(161), SITE(66241), nullptr, uint32_t(0)); });
(void)f178(K_48614, MISSING);
(void)({ const Value t100503 = c2_48624; invoke(t100503, NM(159), SITE(66242), nullptr, uint32_t(0)); });
(void)({ const Value t100504 = top2_48638; ({ const Value t100505[] = {Value(function(w7189, "", 2, {c2_48624}, 2))}; invoke(t100504, NM(21), SITE(66243), t100505, uint32_t(1)); }); });
(void)({ const Value t100508 = ({ const Value t100506[] = {({ const Value t100507[] = {get(K_48614, NM(48), SITE(66244)), slope2_48644, Value(0.3)}; call(mixc16_48631, undefined, t100507, uint32_t(3)); }), Value(0.6)}; call(css12_48630, undefined, t100506, uint32_t(2)); }); set(c2_48624, NM(158), t100508, SITE(66245)); t100508; });
(void)({ const double t100509 = 0.9; set(c2_48624, NM(162), Value(t100509), SITE(66246)); t100509; });
(void)({ const Value t100510 = c2_48624; invoke(t100510, NM(163), SITE(66247), nullptr, uint32_t(0)); });
(void)({ const Value t100511 = c2_48624; invoke(t100511, NM(31), SITE(66248), nullptr, uint32_t(0)); });
(void)({ const Value t100512 = c2_48624; invoke(t100512, NM(159), SITE(66249), nullptr, uint32_t(0)); });
(void)({ const Value t100513 = c2_48624; ({ const Value t100514[] = {element(element(top2_48638, 0.0), 0.0), y12_48641}; invoke(t100513, NM(166), SITE(66250), t100514, uint32_t(2)); }); });
for (Walk t100515(top2_48638); t100515.next();) { const Value t100516 = listOf(t100515.now()); Value x_48710 = element(t100516, 0.0); Value y_48711 = element(t100516, 1.0);
(void)({ const Value t100517 = c2_48624; ({ const Value t100518[] = {x_48710, y_48711}; invoke(t100517, NM(165), SITE(66251), t100518, uint32_t(2)); }); });
}
(void)({ const Value t100519 = c2_48624; ({ const Value t100520[] = {element(({ const Value t100521 = top2_48638; ({ const Value t100522[] = {Value((-1.0))}; invoke(t100521, NM(53), SITE(66252), t100522, uint32_t(1)); }); }), 0.0), y12_48641}; invoke(t100519, NM(165), SITE(66253), t100520, uint32_t(2)); }); });
(void)({ const Value t100523 = c2_48624; invoke(t100523, NM(290), SITE(66254), nullptr, uint32_t(0)); });
(void)({ const Value t100524[] = {K_48614, made(SHAPE(438), {get(R3_48623, NM(422), SITE(66255)), Value(80.0), Value(Jmax(120.0, num(({ const Value t100525 = global(NM(14), SITE(66256)); ({ Arr* t100526 = array(1); spread(t100526, ({ const Value t100527 = top2_48638; ({ const Value t100528[] = {Value(function(w7190, "", 1, {world_48626}, 2))}; invoke(t100527, NM(16), SITE(66257), t100528, uint32_t(1)); }); })); const Value t100526r = invoke(t100525, NM(288), SITE(66258), t100526->a, uint32_t(t100526->n)); keep(t100526); t100526r; }); })))), Value(91.0), body3_48646})}; call(G.waves_5944, undefined, t100524, uint32_t(2)); });
(void)({ const Value t100529 = c2_48624; invoke(t100529, NM(38), SITE(66259), nullptr, uint32_t(0)); });
return undefined;
}
// has 12786
Value w7251(const Call& c) { (void)c;     Value R3_49010 = c[0]; 
return get(R3_49010, NM(2662), SITE(66718));
}
// top2 15831
double f7438(Value a2_50448) { 
return (52.0 + (10.0 * std::cos((num(a2_50448) / 120.0))));
}
// function 15907
Value w7446(const Call& c) { (void)c;   const double a2_50499 = num(c.fn->held_()[0]); const double w_50501 = num(c.fn->held_()[1]); const double h4_50500 = num(c.fn->held_()[2]);  Value q2_50505 = c[0]; 
return listed({listed({Value((a2_50499 - (w_50501 * 0.42))), Value(((h4_50500 * num(q2_50505)) / 6.0))}), listed({Value((a2_50499 + (w_50501 * 0.36))), Value((((h4_50500 * num(q2_50505)) / 6.0) + 1.0))})});
}
// function 16815
Value w7536(const Call& c) { (void)c;   const Value c2_51117 = c.fn->held_()[0];  const Value t107409 = listOf(c[0]); Value x_51122 = element(t107409, 0.0); Value y_51123 = element(t107409, 1.0); Value e_51124 = c[1]; 
return ({ const Value t107410 = c2_51117; const Value t107411 = element(t107410, (truthy(e_51124) ? TX(102) : TX(103))); ({ const Value t107412[] = {x_51122, y_51123}; call(t107411, t107410, t107412, uint32_t(2)); }); });
}
// species 17309
Value w7574(const Call& c) { (void)c;     Value r_51263 = c[0]; 
return (less(r_51263, Value(0.75), 0) ? listed({TX(82), Value(7.0), Value(13.0)}) : listed({TX(88), Value(1.5), Value(3.0)}));
}
// function 17751
Value w7586(const Call& c) { (void)c;     Value e_51275 = c[0]; 
return Value((less(get(e_51275, NM(333), SITE(70950)), Value(250.0), 1) && less(get(e_51275, NM(333), SITE(70951)), Value(285.0), 0)));
}
// maytree 18003
Value w7614(const Call& c) { Globals& G = *now_; (void)c;     Value K_51434 = c[0]; Value q2_51435 = c[1]; Value T4_51436 = c[2]; 
Value P14_51437 = f126(K_51434, T4_51436, undefined); double h4_51438 = 17.0;
{ double e_51439 = 0.0;
for (; (e_51439 < 17.0); (e_51439 = (e_51439 + 1.0))) {
(void)({ const Value t108045 = P14_51437; ({ const Value t108046[] = {listed({listed({listed({Value(0.0), Value(((e_51439 * h4_51438) / 17.0))}), listed({Value(0.0), Value((((e_51439 + 1.0) * h4_51438) / 17.0))})})}), (truthy(double(i32(e_51439) & i32(1.0))) ? listed({Value(70.0), Value(122.0), Value(178.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)})), Value(Jmax(2.0, (0.3 * num(get(T4_51436, NM(235), SITE(71184))))))}; invoke(t108045, NM(246), SITE(71185), t108046, uint32_t(3)); }); });
} }
for (Walk t108047(listed({listed({Value((h4_51438 - 1.4)), Value(0.9)}), listed({Value((h4_51438 - 3.4)), Value(1.3)})})); t108047.next();) { const Value t108048 = listOf(t108047.now()); Value b_51440 = element(t108048, 0.0); Value r_51441 = element(t108048, 1.0);
{
(void)({ const Value t108049 = get(P14_51437, NM(128), SITE(71186)); invoke(t108049, NM(159), SITE(71187), nullptr, uint32_t(0)); });
(void)({ const Value t108050 = get(P14_51437, NM(128), SITE(71188)); ({ const Value t108051[] = {({ const Value t108052 = P14_51437; ({ const Value t108053[] = {Value(0.0)}; invoke(t108052, NM(83), SITE(71189), t108053, uint32_t(1)); }); }), ({ const Value t108054 = P14_51437; ({ const Value t108055[] = {b_51440}; invoke(t108054, NM(241), SITE(71190), t108055, uint32_t(1)); }); }), Value((num(r_51441) * num(get(T4_51436, NM(235), SITE(71191))))), Value((0.3 * num(get(T4_51436, NM(235), SITE(71192))))), Value(0.0), Value(0.0), Value(G.TAU7_390)}; invoke(t108050, NM(160), SITE(71193), t108051, uint32_t(7)); }); });
(void)({ Value t108059 = get(P14_51437, NM(128), SITE(71195)); ({ const Value t108058 = ({ const Value t108056 = T4_51436; ({ const Value t108057[] = {listed({Value(85.0), Value(104.0), Value(65.0)})}; invoke(t108056, NM(161), SITE(71194), t108057, uint32_t(1)); }); }); set(t108059, NM(158), t108058, SITE(71196)); t108058; }); });
(void)({ Value t108061 = get(P14_51437, NM(128), SITE(71198)); ({ const double t108060 = Jmax(1.4, (0.26 * num(get(T4_51436, NM(235), SITE(71197))))); set(t108061, NM(162), Value(t108060), SITE(71199)); t108060; }); });
(void)({ const Value t108062 = get(P14_51437, NM(128), SITE(71200)); invoke(t108062, NM(163), SITE(71201), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t108063 = P14_51437; ({ const Value t108064[] = {Value(0.0), Value((h4_51438 - 0.4)), Value(2.4), TX(105), Value(1.0)}; invoke(t108063, NM(261), SITE(71202), t108064, uint32_t(5)); }); });
{ double e_51442 = 0.0;
for (; (e_51442 < 5.0); (e_51442 = (e_51442 + 1.0))) {
for (Walk t108066(listed({Value((-1.0)), Value(1.0)})); t108066.next();) { Value d_51443 = t108066.now();
{
(void)({ const Value t108067 = P14_51437; ({ const Value t108068[] = {listed({listed({listed({Value(0.0), Value((4.6 + (e_51442 * 1.7)))}), listed({Value((num(d_51443) * 1.5)), Value((4.6 + (e_51442 * 1.7)))})})}), get(P14_51437, NM(239), SITE(71203)), Value(0.8)}; invoke(t108067, NM(246), SITE(71204), t108068, uint32_t(3)); }); });
(void)({ const Value t108069 = P14_51437; ({ const Value t108070[] = {Value((less(d_51443, Value(0.0), 0) ? (-1.6) : 0.75)), Value((4.7 + (e_51442 * 1.7))), Value(0.85), Value(0.9), ({ Value t108072 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(214.0), Value(176.0), Value(74.0)}), listed({Value(90.0), Value(128.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(76.0)})}); element(t108072, Jmod(({ double t108071 = (e_51442 * 2.0); (t108071 + (less(d_51443, Value(0.0), 1) ? 1.0 : 0.0)); }), 4.0)); })}; invoke(t108069, NM(82), SITE(71205), t108070, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 20558
Value w7730(const Call& c) { (void)c;   const Value h4_51949 = c.fn->held_()[0];  Value n3_51950 = c[0]; 
return ({ const Value t109314[] = {({ const Value t109315 = h4_51949; ({ const Value t109316[] = {n3_51950, add(n3_51950, Value(2.0))}; invoke(t109315, NM(211), SITE(71927), t109316, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(71926)), undefined, t109314, uint32_t(2)); });
}
// function 21777
Value w7832(const Call& c) { (void)c;   const Value s2_52379 = c.fn->held_()[0];  Value o_52380 = c[0]; 
return ({ const Value t110531 = ({ const Value t110529 = ({ const bool t110527 = (less(get(o_52380, NM(114), SITE(73245)), Value(0.0), 1) && !truthy(get(o_52380, NM(523), SITE(73246)))); !t110527 ? Value(t110527) : ({ const Value t110526 = get(o_52380, NM(519), SITE(73247)); truthy(t110526) ? t110526 : Value(less(get(o_52380, NM(53), SITE(73248)), Value(0.3), 1)); }); }); !truthy(t110529) ? t110529 : Value(({ Value t110528 = get(o_52380, NM(77), SITE(73249)); less(t110528, Value((num(s2_52379) - 220.0)), 1); })); }); !truthy(t110531) ? t110531 : Value(({ Value t110530 = get(o_52380, NM(77), SITE(73250)); less(t110530, add(s2_52379, Value(300.0)), 0); })); });
}
// solve 21838
Value w7841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_52420 = c[0]; Value dt_52421 = c[1]; Value st4_52422 = c[2]; Value s2_52423 = c[3]; Value v_52424 = c[4]; 
Value T4_52425 = get(self, NM(830), SITE(73365)); Value l_52426 = get(T4_52425, NM(183), SITE(73366)); bool me_52427 = equal(M7_52420, T4_52425); Value dir_52428 = get(M7_52420, NM(114), SITE(73367)); Value sm_52429 = get(M7_52420, NM(77), SITE(73368)); double vm_52430 = Jmax(0.0, num(get(M7_52420, NM(167), SITE(73369)))); Value all6_52431 = (me_52427 ? l_52426 : ({ Arr* t110647 = array(2); spread(t110647, l_52426); t110647->push(T4_52425); Value{t110647}; }));
Value E2_52432 = null; double tm_52433 = 99.0;
Value foes_52434 = Value(array());
for (Walk t110648(all6_52431); t110648.next();) { Value o_52444 = t110648.now();
{
if (truthy(({ const Value t110652 = ({ const bool t110649 = (equal(o_52444, M7_52420) || equal(get(o_52444, NM(114), SITE(73370)), dir_52428)); t110649 ? Value(t110649) : get(o_52444, NM(523), SITE(73371)); }); truthy(t110652) ? t110652 : ({ const bool t110651 = equal(o_52444, T4_52425); !t110651 ? Value(t110651) : ({ const Value t110650 = get(st4_52422, NM(854), SITE(73372)); truthy(t110650) ? t110650 : Value((less(get(T4_52425, NM(924), SITE(73373)), Value((-0.9)), 0) && less(v_52424, Value(3.0), 0))); }); }); }))) {
continue;
}
if ((less(({ const Value t110653 = self; ({ const Value t110654[] = {o_52444}; invoke(t110653, NM(519), SITE(73374), t110654, uint32_t(1)); }); }), Value(0.3), 1) && less(get(o_52444, NM(167), SITE(73375)), Value(1.0), 1))) {
continue;
}
double d_52445 = ({ double t110656 = ((num(get(o_52444, NM(77), SITE(73376))) - num(sm_52429)) * num(dir_52428)); (t110656 - (num(({ Value t110655 = get(o_52444, NM(58), SITE(73377)); add(t110655, get(M7_52420, NM(58), SITE(73378))); })) / 2.0)); });
if ((d_52445 < ((-num(({ Value t110657 = get(o_52444, NM(58), SITE(73379)); add(t110657, get(M7_52420, NM(58), SITE(73380))); }))) - 1.0))) {
continue;
}
double t_52446 = (d_52445 / Jmax(2.0, (vm_52430 + Jmax(0.0, num(get(o_52444, NM(167), SITE(73381)))))));
(void)({ const Value t110658 = foes_52434; ({ const Value t110659[] = {listed({o_52444, Value(t_52446)})}; invoke(t110658, NM(2), SITE(73382), t110659, uint32_t(1)); }); });
if ((t_52446 < tm_52433)) {
{
(void)(tm_52433 = t_52446);
(void)(E2_52432 = o_52444);
}
}
}
}
if ((!truthy(E2_52432) || (tm_52433 > 3.6))) {
return undefined;
}

Value by3_52436 = null; Value soon2_52437 = null; Value ahead3_52438 = null;
double ma_52439 = Jmax(0.0, tm_52433);
for (Walk t110660(all6_52431); t110660.next();) { Value o_52448 = t110660.now();
{
if (truthy(({ const Value t110665 = ({ const Value t110662 = ({ const bool t110661 = (equal(o_52448, M7_52420) || !equal(get(o_52448, NM(114), SITE(73383)), dir_52428)); t110661 ? Value(t110661) : get(o_52448, NM(523), SITE(73384)); }); truthy(t110662) ? t110662 : Value(((equal(o_52448, T4_52425) && less(get(T4_52425, NM(924), SITE(73385)), Value((-0.9)), 0)) && less(v_52424, Value(2.0), 0))); }); truthy(t110665) ? t110665 : Value(less(({ const Value t110663 = self; ({ const Value t110664[] = {o_52448}; invoke(t110663, NM(519), SITE(73386), t110664, uint32_t(1)); }); }), Value(0.62), 1)); }))) {
continue;
}
double d_52449 = ((num(get(o_52448, NM(77), SITE(73387))) - num(sm_52429)) * num(dir_52428)); double rel_52450 = (Jmax(0.0, num(get(o_52448, NM(167), SITE(73388)))) - vm_52430);
if ((std::fabs(d_52449) < (f7842(o_52448, M7_52420) + 1.2))) {
(void)(by3_52436 = o_52448);
} else {
if (((d_52449 > 0.0) && (!truthy(ahead3_52438) || (d_52449 < ((num(get(ahead3_52438, NM(77), SITE(73389))) - num(sm_52429)) * num(dir_52428)))))) {
(void)(ahead3_52438 = o_52448);
}
}
if (((std::fabs((d_52449 + (rel_52450 * ma_52439))) < (f7842(o_52448, M7_52420) + 2.4)) || ((d_52449 > 0.0) && ((d_52449 + (rel_52450 * ma_52439)) < f7842(o_52448, M7_52420))))) {
(void)(soon2_52437 = o_52448);
}
}
}
if (!equal(E2_52432, T4_52425)) {
{
Value f3_52451 = (me_52427 ? ({ const Value t110666 = T4_52425; ({ const Value t110667[] = {E2_52432, Value(tm_52433)}; invoke(t110666, NM(2741), SITE(73390), t110667, uint32_t(2)); }); }) : Value((tm_52433 < 2.4)));
(void)({ Value t110671 = E2_52432; ({ const double t110670 = ({ Value t110669 = ({ const Value t110668 = get(E2_52432, NM(204), SITE(73391)); truthy(t110668) ? t110668 : Value(0.0); }); Jmax(num(t110669), (truthy(f3_52451) ? 0.12 : 0.0)); }); set(t110671, NM(204), Value(t110670), SITE(73392)); t110670; }); });
if (truthy(({ const bool t110672 = me_52427; !t110672 ? Value(t110672) : f3_52451; }))) {
(void)({ const bool t110673 = true; set(E2_52432, NM(1403), Value(t110673), SITE(73393)); t110673; });
}
}
}
bool clear2_52440 = (!truthy(by3_52436) && !truthy(soon2_52437)); Value B12_52441 = ({ const Value t110674 = by3_52436; truthy(t110674) ? t110674 : soon2_52437; }); double tail3_52442 = (truthy(B12_52441) ? ({ double t110676 = ({ double t110675 = (f7842(B12_52441, M7_52420) + 1.6); (t110675 + ((num(get(B12_52441, NM(77), SITE(73394))) - num(sm_52429)) * num(dir_52428))); }); (t110676 / Jmax(0.5, (vm_52430 - Jmax(0.0, num(get(B12_52441, NM(167), SITE(73395))))))); }) : 0.0);
if (clear2_52440) {
{
if (((tm_52433 < 3.4) || (me_52427 && less(get(T4_52425, NM(1462), SITE(73396)), Value(0.3), 0)))) {
{
if (({ double t110679 = tm_52433; (t110679 < (me_52427 ? 2.6 : Jmax(2.6, num(add(({ const Value t110677 = self; ({ const Value t110678[] = {M7_52420, Value(0.0)}; invoke(t110677, NM(2520), SITE(73397), t110678, uint32_t(2)); }); }), Value(1.0)))))); })) {
(void)({ const Value t110680 = self; ({ const Value t110681[] = {M7_52420, Value(tm_52433)}; invoke(t110680, NM(533), SITE(73398), t110681, uint32_t(2)); }); });
}
}
}
if ((tm_52433 < (me_52427 ? 1.3 : 1.9))) {
(void)({ const Value t110682 = self; ({ const Value t110683[] = {E2_52432, Value(tm_52433)}; invoke(t110682, NM(344), SITE(73399), t110683, uint32_t(2)); }); });
}
(void)({ const Value t110684 = self; ({ const Value t110685[] = {M7_52420, E2_52432, Value(tm_52433), st4_52422}; invoke(t110684, NM(787), SITE(73400), t110685, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t110686 = self; ({ const Value t110687[] = {M7_52420, E2_52432, Value(tm_52433), st4_52422}; invoke(t110686, NM(787), SITE(73401), t110687, uint32_t(4)); }); });
if (truthy(({ const Value t110688 = B12_52441; !truthy(t110688) ? t110688 : Value(((tail3_52442 + 0.55) < tm_52433)); }))) {
return undefined;
}
if (truthy(({ const Value t110694 = ({ const Value t110690 = ({ const Value t110689 = B12_52441; !truthy(t110689) ? t110689 : Value(!equal(B12_52441, T4_52425)); }); !truthy(t110690) ? t110690 : Value(equal(get(B12_52441, NM(114), SITE(73402)), dir_52428)); }); !truthy(t110694) ? t110694 : Value(({ double t110693 = tm_52433; less(Value(t110693), add(({ const Value t110691 = self; ({ const Value t110692[] = {B12_52441, Value(G.OUT_777)}; invoke(t110691, NM(2520), SITE(73403), t110692, uint32_t(2)); }); }), Value(0.75)), 0); })); }))) {
(void)({ const Value t110695 = self; ({ const Value t110696[] = {B12_52441, Value(G.OUT_777), Value(0.3), Value(true)}; invoke(t110695, NM(1993), SITE(73404), t110696, uint32_t(4)); }); });
}
if ((tm_52433 > 1.75)) {
return undefined;
}
Value q2_52443 = get(self, NM(1700), SITE(73405));
if (((!truthy(q2_52443) || !equal(get(q2_52443, NM(1302), SITE(73406)), M7_52420)) || ({ Value t110697 = get(q2_52443, NM(426), SITE(73407)); !equal(t110697, E2_52432); }))) {
{
if (((me_52427 || equal(E2_52432, T4_52425)) || equal(B12_52441, T4_52425))) {
({ const Value t110698 = get(self, NM(2277), SITE(73408)); const Value t110700 = get(t110698, NM(1700), SITE(73409)); const double t110701 = (num(t110700) + 1.0); set(t110698, NM(1700), Value(t110701), SITE(73410)); t110701; });
}
(void)(q2_52443 = ({ const Value t110704 = made(SHAPE(1330), {M7_52420, E2_52432, B12_52441, Value(2.0), Value((0.3 + (0.6 * num(({ const Value t110702 = self; invoke(t110702, NM(1269), SITE(73411), nullptr, uint32_t(0)); }))))), Value((0.3 + (0.5 * num(({ const Value t110703 = self; invoke(t110703, NM(1269), SITE(73412), nullptr, uint32_t(0)); })))))}); set(self, NM(1700), t110704, SITE(73413)); t110704; }));
}
} else {
(void)({ Value t110706 = q2_52443; ({ const double t110705 = Jmax(num(get(q2_52443, NM(122), SITE(73414))), 0.6); set(t110706, NM(122), Value(t110705), SITE(73415)); t110705; }); });
}
(void)({ const Value t110707 = self; ({ const Value t110708[] = {M7_52420, Value(G.LEFT_776), Value(0.3), Value(true)}; invoke(t110707, NM(1993), SITE(73416), t110708, uint32_t(4)); }); });
(void)({ const Value t110709 = self; ({ const Value t110710[] = {B12_52441, Value(G.OUT_777), get(q2_52443, NM(96), SITE(73417)), Value(true)}; invoke(t110709, NM(1993), SITE(73418), t110710, uint32_t(4)); }); });
for (Walk t110711(foes_52434); t110711.next();) { const Value t110712 = listOf(t110711.now()); Value o_52452 = element(t110712, 0.0); Value t_52453 = element(t110712, 1.0);
if (less(t_52453, Value(Jmax(1.75, num((equal(o_52452, T4_52425) ? Value(0.0) : add(({ const Value t110713 = self; ({ const Value t110714[] = {o_52452, Value(G.OUT_777)}; invoke(t110713, NM(2520), SITE(73419), t110714, uint32_t(2)); }); }), Value(0.45)))))), 0)) {
(void)({ const Value t110715 = self; ({ const Value t110716[] = {o_52452, Value(G.OUT_777), get(q2_52443, NM(216), SITE(73420)), Value(true)}; invoke(t110715, NM(1993), SITE(73421), t110716, uint32_t(4)); }); });
}
}
if ((!equal(B12_52441, T4_52425) && less(get(B12_52441, NM(167), SITE(73422)), Value((vm_52430 - 4.0)), 1))) {
(void)({ const double t110718 = Jmax(num(({ const Value t110717 = get(B12_52441, NM(1919), SITE(73423)); truthy(t110717) ? t110717 : Value(0.0); })), 0.2); set(B12_52441, NM(1919), Value(t110718), SITE(73424)); t110718; });
}
if (!equal(E2_52432, T4_52425)) {
(void)({ Value t110721 = E2_52432; ({ const double t110720 = Jmax(num(({ const Value t110719 = get(E2_52432, NM(1919), SITE(73425)); truthy(t110719) ? t110719 : Value(0.0); })), 0.4); set(t110721, NM(1919), Value(t110720), SITE(73426)); t110720; }); });
}
return undefined;
}
// mine 22143
Value w7862(const Call& c) { Globals& G = *now_; (void)c;     Value T4_52530 = c[0]; Value t110949 = c[1]; if (t110949.undef()) t110949 = get(T4_52530, NM(467), SITE(73683)); Value q2_52531 = t110949; 
return made(SHAPE(81), {get(T4_52530, NM(77), SITE(73684)), Value((-num(({ const Value t110950[] = {q2_52531, get(T4_52530, NM(924), SITE(73685))}; call(G.oursAt_236, undefined, t110950, uint32_t(2)); })))), (truthy(get(T4_52530, NM(608), SITE(73688))) ? get(get(T4_52530, NM(608), SITE(73686)), NM(602), SITE(73687)) : Value(0.0)), Value(((num(get(T4_52530, NM(58), SITE(73689))) / 2.0) - 0.1)), Value((num(({ const Value t110951[] = {T4_52530}; call(G.halfOf_798, undefined, t110951, uint32_t(1)); })) - 0.02))});
}
// list 22462
Value w7896(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52730 = c[0]; Value t_52731 = c[1]; Value me_52732 = c[2]; Value W8_52733 = c[3]; 
Value l_52734 = ({ const Value t111341 = self; ({ const Value t111342[] = {o_52730, W8_52733}; invoke(t111341, NM(979), SITE(74068), t111342, uint32_t(2)); }); }); Value us_52735 = made(SHAPE(1341), {get(self, NM(830), SITE(74069)), get(me_52732, NM(95), SITE(74070)), get(me_52732, NM(96), SITE(74071)), Value(Jmax(0.0, num(t_52731))), W8_52733, get(me_52732, NM(75), SITE(74072))});
(void)({ const Value t111343 = l_52734; ({ const Value t111344[] = {us_52735}; invoke(t111343, NM(2), SITE(74073), t111344, uint32_t(1)); }); });
return l_52734;
}
// beasts 23797
Value w8010(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_53396 = null;
for (Walk t113351(get(self, NM(2729), SITE(76212))); t113351.next();) { Value h4_53397 = t113351.now();
if (truthy(({ const Value t113353 = ({ const Value t113352 = get(h4_53397, NM(105), SITE(76213)); !truthy(t113352) ? t113352 : Value(!truthy(get(h4_53397, NM(271), SITE(76214)))); }); !truthy(t113353) ? t113353 : get(h4_53397, NM(1016), SITE(76215)); }))) {
{
double d_53398 = (({ double t113356 = ({ double t113355 = ({ Value t113354 = get(h4_53397, NM(77), SITE(76216)); (num(t113354) - num(get(h4_53397, NM(345), SITE(76217)))); }); (t113355 - num(get(self, NM(77), SITE(76218)))); }); (t113356 - (num(get(self, NM(58), SITE(76219))) / 2.0)); }) - 4.0);
if ((((d_53398 > (-3.0)) && (d_53398 < 520.0)) && (!truthy(r_53396) || less(Value(d_53398), get(r_53396, NM(217), SITE(76220)), 0)))) {
(void)(r_53396 = made(SHAPE(1356), {Value(Jmax(d_53398, 0.5)), Value(0.0), Value(true)}));
}
}
}
}
return r_53396;
}
// cry 24944
Value w8095(const Call& c) { Globals& G = *now_; (void)c;     Value t_53779 = c[0]; 
return made(SHAPE(1378), {listed({Value(0.13), Value(0.12)}), listed({Value(0.11), Value(0.1)}), Value((0.12 + (0.03 * num(({ const Value t114643[] = {Value((num(t_53779) * 8.0))}; call(G.sin2_844, undefined, t114643, uint32_t(1)); }))))), Value(0.35)});
}
// hug 24975
Value w8120(const Call& c) { Globals& G = *now_; (void)c;     Value t_53801 = c[0]; 
return made(SHAPE(608), {listed({Value(0.34), Value(((-0.06) + (0.03 * num(({ const Value t114669[] = {Value((num(t_53801) * 5.0))}; call(G.sin2_844, undefined, t114669, uint32_t(1)); })))))}), listed({Value(0.32), Value((-0.16))}), Value(0.1)});
}
// bow 24979
Value w8124(const Call& c) { Globals& G = *now_; (void)c;     Value t_53804 = c[0]; 
return made(SHAPE(1378), {listed({Value(0.05), Value((-0.5))}), listed({Value(0.02), Value((-0.5))}), Value((0.6 * num(({ const Value t114673[] = {t_53804, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_855, undefined, t114673, uint32_t(4)); })))), Value((0.2 * num(({ const Value t114674[] = {t_53804, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_855, undefined, t114674, uint32_t(4)); }))))});
}
// swat 25009
Value w8139(const Call& c) { Globals& G = *now_; (void)c;     Value t_53825 = c[0]; 
return made(SHAPE(1368), {listed({Value((0.3 + (0.16 * num(({ const Value t114706[] = {Value((num(t_53825) * 11.0))}; call(G.sin2_844, undefined, t114706, uint32_t(1)); }))))), Value((0.16 + (0.14 * num(({ const Value t114707[] = {Value((num(t_53825) * 9.0))}; call(G.cos2_845, undefined, t114707, uint32_t(1)); })))))}), listed({Value((0.12 + (0.1 * num(({ const Value t114708[] = {Value((num(t_53825) * 8.0))}; call(G.sin2_844, undefined, t114708, uint32_t(1)); }))))), Value(0.04)}), Value((0.08 * num(({ const Value t114709[] = {Value((num(t_53825) * 4.0))}; call(G.sin2_844, undefined, t114709, uint32_t(1)); })))), Value((0.05 * num(({ const Value t114710[] = {Value((num(t_53825) * 6.0))}; call(G.sin2_844, undefined, t114710, uint32_t(1)); }))))});
}
// ride 25014
Value w8144(const Call& c) { Globals& G = *now_; (void)c;     Value t_53830 = c[0]; 
return made(SHAPE(1401), {Value(0.86), Value(0.3), listed({Value(0.42), Value((-0.24))}), listed({Value(0.4), Value((-0.26))}), listed({listed({Value((0.1 + (0.12 * num(({ const Value t114722[] = {Value((num(t_53830) * 5.0))}; call(G.cos2_845, undefined, t114722, uint32_t(1)); }))))), Value((0.2 + (0.12 * num(({ const Value t114723[] = {Value((num(t_53830) * 5.0))}; call(G.sin2_844, undefined, t114723, uint32_t(1)); })))))}), listed({Value((0.1 - (0.12 * num(({ const Value t114724[] = {Value((num(t_53830) * 5.0))}; call(G.cos2_845, undefined, t114724, uint32_t(1)); }))))), Value((0.2 - (0.12 * num(({ const Value t114725[] = {Value((num(t_53830) * 5.0))}; call(G.sin2_844, undefined, t114725, uint32_t(1)); })))))})})});
}
// offer 25037
Value w8157(const Call& c) { (void)c;     Value t_53846 = c[0]; 
return made(SHAPE(1404), {Value(0.5), Value(0.34), Value((-0.06)), listed({Value(0.42), Value((-0.2))}), listed({Value(0.4), Value((-0.4))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.1)});
}
// spell 26148
Value w8179(const Call& c) { Globals& G = *now_; (void)c;     Value T4_53939 = c[0]; Value id_53940 = c[1]; Value every_53941 = c[2]; Value chance_53942 = c[3]; Value from3_53943 = c[4]; Value to_53944 = c[5]; Value ramp_53945 = c[6]; Value n3_53946 = c[7]; 
double u_53947 = ({ double t114906 = (num(T4_53939) / num(every_53941)); (t114906 + Jmod(({ double t114905 = (num(id_53940) * 0.37); (t114905 + (num(n3_53946) * 0.619)); }), 1.0)); }); Value i_53948 = ({ const Value t114907[] = {Value(u_53947)}; call(G.floor_874, undefined, t114907, uint32_t(1)); }); double f3_53949 = (u_53947 - num(i_53948));
return Value((less(({ const Value t114911[] = {Value(double(i32(num(id_53940)) | i32(0.0))), n3_53946, i_53948}; call(G.hash_224, undefined, t114911, uint32_t(3)); }), chance_53942, 0) ? ({ Value t114910 = ({ const Value t114908[] = {Value(f3_53949), from3_53943, add(from3_53943, ramp_53945)}; call(G.ease_223, undefined, t114908, uint32_t(3)); }); (num(t114910) * (1.0 - num(({ const Value t114909[] = {Value(f3_53949), Value((num(to_53944) - num(ramp_53945))), to_53944}; call(G.ease_223, undefined, t114909, uint32_t(3)); })))); }) : 0.0));
}
// function 29258
Value w8263(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_54314 = c[0]; 
return ({ const Value t115593 = ({ const Value t115591 = get(self, NM(1431), SITE(78157)); ({ const Value t115592[] = {element(q2_54314, 0.0)}; invoke(t115591, NM(57), SITE(78158), t115592, uint32_t(1)); }); }); !truthy(t115593) ? t115593 : Value(!truthy(element(q2_54314, 2.0))); });
}
// inLane 29374
Value w8283(const Call& c) { Globals& G = *now_; (void)c;     Value du_54369 = c[0]; Value yaw_54370 = c[1]; 
return Value((less(({ const Value t115691[] = {du_54369}; call(G.abs4_992, undefined, t115691, uint32_t(1)); }), Value(0.2), 0) && less(({ const Value t115692[] = {yaw_54370}; call(G.abs4_992, undefined, t115692, uint32_t(1)); }), Value(0.06), 0)));
}
// function 29604
Value w8310(const Call& c) { (void)c;     const Value t115863 = listOf(c[0]); Value x_54456 = element(t115863, 0.0); Value z_54457 = element(t115863, 1.0); 
return listed({x_54456, z_54457, Value(true)});
}
// busy3 29750
Value w8334(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value((less(lengthOf(get(self, NM(554), SITE(78633)), SITE(78634)), Value(0.0), 1) || less(get(self, NM(2818), SITE(78635)), Value(0.0), 1)));
}
// laneZ2 30851
Value w8407(const Call& c) { Globals& G = *now_; (void)c;     Value d_54807 = c[0]; 
return Value((30.0 - ({ Value t117287 = ({ const Value t117286[] = {d_54807}; call(G.slip_677, undefined, t117286, uint32_t(1)); }); (num(t117287) * num(get(G.STOP_672, NM(854), SITE(79681)))); })));
}
// function 35688
static Sleeper g8506(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55107 = c[0]; 
Value a2_55108 = ({ const Value t118785 = S37_55107; ({ const Value t118786[] = {TX(684)}; invoke(t118785, NM(920), SITE(80787), t118786, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118787 = a2_55108; ({ const Value t118788[] = {get(S37_55107, NM(7), SITE(80788)), get(S37_55107, NM(108), SITE(80789))}; invoke(t118787, NM(918), SITE(80790), t118788, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118789 = a2_55108; ({ const Value t118790[] = {TX(925), ({ const Value t118791 = S37_55107; ({ const Value t118792[] = {Value(5.0), Value(9.0)}; invoke(t118791, NM(115), SITE(80791), t118792, uint32_t(2)); }); }), made(SHAPE(104), {TX(1211)})}; invoke(t118789, NM(922), SITE(80792), t118790, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118793 = a2_55108; ({ const Value t118794[] = {TX(470), Value(1.6)}; invoke(t118793, NM(922), SITE(80793), t118794, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118795 = a2_55108; ({ const Value t118796[] = {TX(470), Value(1.6), made(SHAPE(183), {Value((-num(get(a2_55108, NM(114), SITE(80794)))))})}; invoke(t118795, NM(922), SITE(80795), t118796, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118797 = a2_55108; ({ const Value t118798[] = {TX(988), Value(2.5), made(SHAPE(104), {TX(1211)})}; invoke(t118797, NM(922), SITE(80796), t118798, uint32_t(3)); }); })});
if (truthy(({ const Value t118799 = S37_55107; ({ const Value t118800[] = {Value(0.6)}; invoke(t118799, NM(221), SITE(80797), t118800, uint32_t(1)); }); }))) {
{
Value b_55109 = ({ const Value t118801 = S37_55107; ({ const Value t118802[] = {({ const Value t118803 = S37_55107; ({ const Value t118804[] = {TX(39), TX(672), TX(671), TX(907)}; invoke(t118803, NM(919), SITE(80798), t118804, uint32_t(4)); }); })}; invoke(t118801, NM(920), SITE(80799), t118802, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118805 = b_55109; ({ const Value t118806[] = {add(get(S37_55107, NM(7), SITE(80800)), Value(1.0)), get(S37_55107, NM(108), SITE(80801))}; invoke(t118805, NM(918), SITE(80802), t118806, uint32_t(2)); }); })});
(void)({ const double t118807 = 1.0; set(a2_55108, NM(114), Value(t118807), SITE(80803)); t118807; });
(void)(co_await Each{({ const Value t118808 = b_55109; ({ const Value t118809[] = {TX(58), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t118808, NM(922), SITE(80804), t118809, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118810 = S37_55107; ({ const Value t118811[] = {({ const Value t118812 = b_55109; ({ const Value t118813[] = {TX(470), Value(3.0), made(SHAPE(183), {({ const Value t118814 = S37_55107; ({ const Value t118815[] = {Value((-1.0)), Value(1.0)}; invoke(t118814, NM(919), SITE(80805), t118815, uint32_t(2)); }); })})}; invoke(t118812, NM(922), SITE(80806), t118813, uint32_t(3)); }); }), ({ const Value t118816 = a2_55108; ({ const Value t118817[] = {TX(762), Value(3.0)}; invoke(t118816, NM(922), SITE(80807), t118817, uint32_t(2)); }); })}; invoke(t118810, NM(270), SITE(80808), t118811, uint32_t(2)); }); })});
if (truthy(({ const Value t118818 = S37_55107; ({ const Value t118819[] = {Value(0.35)}; invoke(t118818, NM(221), SITE(80809), t118819, uint32_t(1)); }); }))) {
{
Value c2_55110 = ({ const Value t118820 = S37_55107; ({ const Value t118821[] = {TX(684)}; invoke(t118820, NM(920), SITE(80810), t118821, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118822 = c2_55110; ({ const Value t118823[] = {add(get(S37_55107, NM(7), SITE(80811)), Value(2.0)), get(S37_55107, NM(108), SITE(80812))}; invoke(t118822, NM(918), SITE(80813), t118823, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118824 = S37_55107; ({ const Value t118825[] = {({ const Value t118826 = c2_55110; ({ const Value t118827[] = {TX(470), Value(3.0), made(SHAPE(183), {Value((-num(get(b_55109, NM(114), SITE(80814)))))})}; invoke(t118826, NM(922), SITE(80815), t118827, uint32_t(3)); }); }), ({ const Value t118828 = b_55109; ({ const Value t118829[] = {TX(923), Value(3.0)}; invoke(t118828, NM(922), SITE(80816), t118829, uint32_t(2)); }); })}; invoke(t118824, NM(270), SITE(80817), t118825, uint32_t(2)); }); })});
(void)({ const Value t118830 = S37_55107; ({ const Value t118831[] = {({ const Value t118832 = c2_55110; invoke(t118832, NM(924), SITE(80818), nullptr, uint32_t(0)); })}; invoke(t118830, NM(317), SITE(80819), t118831, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t118833 = S37_55107; ({ const Value t118834[] = {({ const Value t118835 = a2_55108; ({ const Value t118836[] = {TX(1111), Value(1.6)}; invoke(t118835, NM(922), SITE(80820), t118836, uint32_t(2)); }); }), ({ const Value t118837 = b_55109; ({ const Value t118838[] = {TX(1111), Value(1.6)}; invoke(t118837, NM(922), SITE(80821), t118838, uint32_t(2)); }); })}; invoke(t118833, NM(270), SITE(80822), t118834, uint32_t(2)); }); })});
(void)({ const Value t118839 = S37_55107; ({ const Value t118840[] = {({ const Value t118841 = b_55109; invoke(t118841, NM(924), SITE(80823), nullptr, uint32_t(0)); })}; invoke(t118839, NM(317), SITE(80824), t118840, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t118842 = a2_55108; invoke(t118842, NM(924), SITE(80825), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8506(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8506(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35892
static Sleeper g8523(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_55152 = c[0]; 
if (!truthy(get(S37_55152, NM(846), SITE(81089)))) {
co_return undefined;
}
Value a2_55153 = ({ const Value t119247 = S37_55152; ({ const Value t119248[] = {({ const Value t119249 = S37_55152; ({ const Value t119250[] = {TX(672), TX(718), TX(39), TX(944), TX(886)}; invoke(t119249, NM(919), SITE(81090), t119250, uint32_t(5)); }); }), ({ const Value t119251 = S37_55152; ({ const Value t119252[] = {TX(12), TX(9)}; invoke(t119251, NM(919), SITE(81091), t119252, uint32_t(2)); }); })}; invoke(t119247, NM(920), SITE(81092), t119248, uint32_t(2)); }); }); Value m3_55154 = get(S37_55152, NM(846), SITE(81093)); Value F6_55155 = add(({ Value t119253 = get(m3_55154, NM(7), SITE(81094)); add(t119253, Value((num(get(m3_55154, NM(58), SITE(81095))) / 2.0))); }), Value(0.9)); double B12_55156 = (({ Value t119254 = get(m3_55154, NM(7), SITE(81096)); (num(t119254) - (num(get(m3_55154, NM(58), SITE(81097))) / 2.0)); }) - 0.9);
(void)(co_await Each{({ const Value t119255 = a2_55153; ({ const Value t119256[] = {Value(B12_55156), get(G.Z_1125, NM(197), SITE(81098))}; invoke(t119255, NM(918), SITE(81099), t119256, uint32_t(2)); }); })});
(void)({ const double t119257 = 1.0; set(a2_55153, NM(114), Value(t119257), SITE(81100)); t119257; });
(void)(co_await Each{({ const Value t119258 = a2_55153; ({ const Value t119259[] = {TX(762), Value(2.5)}; invoke(t119258, NM(922), SITE(81101), t119259, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119260 = a2_55153; ({ const Value t119261[] = {({ Value t119264 = get(m3_55154, NM(7), SITE(81102)); add(t119264, ({ const Value t119262 = S37_55152; ({ const Value t119263[] = {Value((-0.6)), Value(0.6)}; invoke(t119262, NM(115), SITE(81103), t119263, uint32_t(2)); }); })); }), get(G.Z_1125, NM(197), SITE(81104)), made(SHAPE(181), {Value(0.7)})}; invoke(t119260, NM(918), SITE(81105), t119261, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119265 = a2_55153; ({ const Value t119266[] = {({ const Value t119267 = S37_55152; ({ const Value t119268[] = {TX(180), TX(620), TX(789)}; invoke(t119267, NM(919), SITE(81106), t119268, uint32_t(3)); }); }), Value(3.0), made(SHAPE(104), {(truthy(({ const Value t119269 = S37_55152; ({ const Value t119270[] = {Value(0.5)}; invoke(t119269, NM(221), SITE(81107), t119270, uint32_t(1)); }); })) ? TX(624) : ({ 0.0; undefined; }))})}; invoke(t119265, NM(922), SITE(81108), t119266, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119271 = a2_55153; ({ const Value t119272[] = {F6_55155, get(G.Z_1125, NM(197), SITE(81109)), made(SHAPE(181), {Value(0.8)})}; invoke(t119271, NM(918), SITE(81110), t119272, uint32_t(3)); }); })});
(void)({ const double t119273 = (-1.0); set(a2_55153, NM(114), Value(t119273), SITE(81111)); t119273; });
(void)(co_await Each{({ const Value t119274 = a2_55153; ({ const Value t119275[] = {({ const Value t119276 = S37_55152; ({ const Value t119277[] = {TX(816), TX(620), TX(762)}; invoke(t119276, NM(919), SITE(81112), t119277, uint32_t(3)); }); }), Value(2.6), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t119274, NM(922), SITE(81113), t119275, uint32_t(3)); }); })});
Value t_55157 = Value(0.0);

while ((less(t_55157, Value(6.0), 0) && !f8524(S37_55152))) {
(void)(t_55157 = ({ Value t119278 = t_55157; add(t119278, (co_await Rest{undefined})); }));
}
if (f8524(S37_55152)) {
{
(void)({ const Value t119279 = S37_55152; ({ const Value t119280[] = {TX(791), Value((-20.0)), a2_55153}; invoke(t119279, NM(902), SITE(81114), t119280, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119281 = a2_55153; ({ const Value t119282[] = {TX(791), Value(3.0)}; invoke(t119281, NM(922), SITE(81115), t119282, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119283 = a2_55153; ({ const Value t119284[] = {TX(816), Value(2.0)}; invoke(t119283, NM(922), SITE(81116), t119284, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t119285 = S37_55152; ({ const Value t119286[] = {Value(0.3)}; invoke(t119285, NM(221), SITE(81117), t119286, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t119287 = a2_55153; ({ const Value t119288[] = {TX(792), Value(2.4)}; invoke(t119287, NM(922), SITE(81118), t119288, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t119289 = a2_55153; invoke(t119289, NM(924), SITE(81119), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8523(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8523(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// still 37131
Value w8591(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t120341 = ({ 0.0; undefined; }); set(self, NM(111), t120341, SITE(81906)); t120341; });
(void)({ const bool t120342 = false; set(self, NM(336), Value(t120342), SITE(81907)); t120342; });
(void)({ const Value t120343 = null; set(self, NM(983), t120343, SITE(81908)); t120343; });
return undefined;
}
// function 37868
Value w8701(const Call& c) { (void)c;   const Value E2_55697 = c.fn->held_()[0]; const double near13_55698 = num(c.fn->held_()[1]);  Value q2_55710 = c[0]; 
return (truthy(E2_55697) ? ({ Value t121516 = get(E2_55697, NM(77), SITE(82994)); add(t121516, Value(((num(q2_55710) - num(get(E2_55697, NM(77), SITE(82995)))) * near13_55698))); }) : q2_55710);
}
// function 38040
Value w8739(const Call& c) { Globals& G = *now_; (void)c;   const Value K_55849 = c.fn->held_()[0];  Value q2_55851 = c[0]; 
return ({ const Value t121828 = K_55849; ({ const Value t121829[] = {({ const Value t121830 = K_55849; ({ const Value t121831[] = {({ const Value t121832[] = {q2_55851}; call(G.hx4_1167, undefined, t121832, uint32_t(1)); })}; invoke(t121830, NM(872), SITE(83262), t121831, uint32_t(1)); }); })}; invoke(t121828, NM(233), SITE(83263), t121829, uint32_t(1)); }); });
}
// stone 38159
Value w8756(const Call& c) { Globals& G = *now_; (void)c;     Value K_55906 = c[0]; Value a2_55907 = c[1]; Value x_55908 = c[2]; Value y_55909 = c[3]; Value m3_55910 = c[4]; Value t_55911 = c[5]; Value line8_55912 = c[6]; 
Value P14_55913 = ({ const Value t121922[] = {K_55906, a2_55907, x_55908, y_55909, m3_55910, line8_55912}; call(G.pen2_1184, undefined, t121922, uint32_t(6)); }); Value k_55914 = ({ const Value t121923 = get(a2_55907, NM(177), SITE(83325)); truthy(t121923) ? t121923 : Value(1.0); });
if (truthy(get(a2_55907, NM(204), SITE(83326)))) {
{
Value g_55915 = ({ const Value t121924 = get(K_55906, NM(128), SITE(83327)); ({ const Value t121925[] = {x_55908, Value((num(y_55909) - (0.08 * num(m3_55910)))), Value(0.0), x_55908, Value((num(y_55909) - (0.08 * num(m3_55910)))), Value((0.9 * num(m3_55910)))}; invoke(t121924, NM(42), SITE(83328), t121925, uint32_t(6)); }); });
(void)({ const Value t121926 = g_55915; ({ const Value t121927[] = {Value(0.0), TX(6775)}; invoke(t121926, NM(43), SITE(83329), t121927, uint32_t(2)); }); });
(void)({ const Value t121928 = g_55915; ({ const Value t121929[] = {Value(1.0), TX(6776)}; invoke(t121928, NM(43), SITE(83330), t121929, uint32_t(2)); }); });
(void)({ const Value t121930 = g_55915; set(get(K_55906, NM(128), SITE(83331)), NM(25), t121930, SITE(83332)); t121930; });
(void)({ const Value t121931 = get(K_55906, NM(128), SITE(83333)); ({ const Value t121932[] = {Value((num(x_55908) - (0.9 * num(m3_55910)))), Value((num(y_55909) - num(m3_55910))), Value((1.8 * num(m3_55910))), Value((1.8 * num(m3_55910)))}; invoke(t121931, NM(44), SITE(83334), t121932, uint32_t(4)); }); });
}
}
(void)({ const Value t121933 = P14_55913; ({ const Value t121934[] = {listed({listed({Value(((-0.17) * num(k_55914))), Value(0.0)}), listed({Value(((-0.19) * num(k_55914))), Value(0.1)}), listed({Value(((-0.09) * num(k_55914))), Value(0.19)}), listed({Value((0.1 * num(k_55914))), Value(0.18)}), listed({Value((0.18 * num(k_55914))), Value(0.09)}), listed({Value((0.15 * num(k_55914))), Value(0.0)})}), (truthy(get(a2_55907, NM(204), SITE(83336))) ? TX(6777) : ({ const Value t121935[] = {({ const Value t121936 = get(a2_55907, NM(149), SITE(83335)); truthy(t121936) ? t121936 : TX(6778); })}; call(t_55911, undefined, t121935, uint32_t(1)); }))}; invoke(t121933, NM(278), SITE(83337), t121934, uint32_t(2)); }); });
return undefined;
}
// function 39322
Value w8843(const Call& c) { Globals& G = *now_; (void)c;     const Value t123279 = listOf(c[0]); Value w_56557 = element(t123279, 0.0); Value h4_56558 = element(t123279, 1.0); Value p_56559 = element(t123279, 2.0); Value col_56560 = element(t123279, 3.0); Value T4_56561 = element(t123279, 4.0); 
return listed({w_56557, h4_56558, ({ const Value t123280[] = {p_56559}; call(G.P9_1196, undefined, t123280, uint32_t(1)); }), col_56560, T4_56561});
}
// near13 39867
bool f8865(double c2_56689, Value q2_56669) { Globals& G = *now_; 
return (({ double t123549 = std::fabs((num(get(q2_56669, NM(108), SITE(84450))) - c2_56689)); (t123549 < G.CLEAR_1213); }) || (equal(get(q2_56669, NM(1019), SITE(84451)), TX(1348)) && ({ double t123552 = ({ double t123550 = (num(get(q2_56669, NM(882), SITE(84452))) - c2_56689); (t123550 * (num(get(q2_56669, NM(108), SITE(84453))) - c2_56689)); }); (t123552 <= ({ double t123551 = G.CLEAR_1213; (t123551 * std::fabs((num(get(q2_56669, NM(108), SITE(84454))) - c2_56689))); })); })));
}
// cloudy 41294
Value w8899(const Call& c) { (void)c;     Value x_56813 = c[0]; Value w_56814 = c[1]; Value h4_56815 = c[2]; Value r_56816 = c[3]; Value cols_56817 = c[4]; Value n3_56818 = c[5]; Value s2_56819 = c[6]; 
{ double i_56820 = 0.0;
for (; less(Value(i_56820), n3_56818, 0); (i_56820 = (i_56820 + 1.0))) {
{
double X_56821 = (num(call(r_56816, undefined, nullptr, uint32_t(0))) * num(w_56814)); double Y_56822 = (num(call(r_56816, undefined, nullptr, uint32_t(0))) * num(h4_56815)); double R3_56823 = (num(add(s2_56819, Value((num(call(r_56816, undefined, nullptr, uint32_t(0))) * num(s2_56819))))) * num(h4_56815)); Value g_56824 = ({ const Value t123757 = x_56813; ({ const Value t123758[] = {Value(X_56821), Value(Y_56822), Value(0.0), Value(X_56821), Value(Y_56822), Value(R3_56823)}; invoke(t123757, NM(42), SITE(84602), t123758, uint32_t(6)); }); }); Value c2_56825 = element(cols_56817, ({ double t123759 = i_56820; Jmod(t123759, num(lengthOf(cols_56817, SITE(84603)))); }));
(void)({ const Value t123760 = g_56824; ({ const Value t123761[] = {Value(0.0), add(c2_56825, TX(6847))}; invoke(t123760, NM(43), SITE(84604), t123761, uint32_t(2)); }); });
(void)({ const Value t123762 = g_56824; ({ const Value t123763[] = {Value(1.0), add(c2_56825, TX(2433))}; invoke(t123762, NM(43), SITE(84605), t123763, uint32_t(2)); }); });
(void)({ const Value t123764 = g_56824; set(x_56813, NM(25), t123764, SITE(84606)); t123764; });
(void)({ const Value t123765 = x_56813; ({ const Value t123766[] = {Value((X_56821 - R3_56823)), Value((Y_56822 - R3_56823)), Value((2.0 * R3_56823)), Value((2.0 * R3_56823))}; invoke(t123765, NM(44), SITE(84607), t123766, uint32_t(4)); }); });
}
} }
return undefined;
}
// blown 46103
Value w9013(const Call& c) { Globals& G = *now_; (void)c;      
return G.blown_6153;
}
// function 46271
Value w9102(const Call& c) { (void)c;     Value i_57260 = c[0]; 
return Value(equal(get(i_57260, NM(56), SITE(85084)), TX(56)));
}
// function 46490
Value w9153(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57361 = num(c.fn->held_()[0]); const Value someLane_57375 = c.fn->held_()[1]; const Value on13_57384 = c.fn->held_()[2]; const Value j_57357 = c.fn->held_()[3]; const Value line8_57368 = c.fn->held_()[4]; const double wide4_57451 = num(c.fn->held_()[5]); const Value w_57359 = c.fn->held_()[6]; const Value free4_57369 = c.fn->held_()[7]; const Value N8_57362 = c.fn->held_()[8]; const Value out10_57358 = c.fn->held_()[9];  Value h4_57506 = c[0]; 
double X02_57507 = (S03_57361 + ({ Value t125144 = ({ const Value t125143[] = {Value(0.0)}; call(h4_57506, undefined, t125143, uint32_t(1)); }); (num(t125144) * G.CELL7_1338); })); double l_57508 = (9.0 + (30.0 * Jpow(num(({ const Value t125145[] = {Value(1.0)}; call(h4_57506, undefined, t125145, uint32_t(1)); })), 1.3))); double c2_57509 = f9142(Value(X02_57507), ({ const Value t125146[] = {Value(2.0)}; call(h4_57506, undefined, t125146, uint32_t(1)); }), w_57359); double o0_57510 = (c2_57509 + (less(({ const Value t125150[] = {Value(3.0)}; call(h4_57506, undefined, t125150, uint32_t(1)); }), Value(0.5), 0) ? 1.78 : ({ double t125149 = (less(({ const Value t125147[] = {Value(4.0)}; call(h4_57506, undefined, t125147, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t125149 * (1.0 + (0.25 * num(({ const Value t125148[] = {Value(5.0)}; call(h4_57506, undefined, t125148, uint32_t(1)); }))))); })));
if (!truthy(f9144(Value(X02_57507), Value((X02_57507 + l_57508)), free4_57369, N8_57362))) {
return undefined;
}
Value p_57511 = Value(array());
double o_57512 = o0_57510;
{ double s2_57513 = 0.0;
for (; (s2_57513 <= l_57508); (void)(s2_57513 = ({ double t125156 = s2_57513; (t125156 + (1.6 + (1.4 * num(({ const Value t125151 = self; ({ const Value t125152[] = {Value(202.0), ({ double t125153 = (num(j_57357) * 8.0); add(Value(t125153), lengthOf(p_57511, SITE(85315))); }), ({ const Value t125154[] = {Value((num(({ const Value t125155[] = {Value(6.0)}; call(h4_57506, undefined, t125155, uint32_t(1)); })) * 999.0))}; call(G.floor4_1342, undefined, t125154, uint32_t(1)); })}; invoke(t125151, NM(182), SITE(85316), t125152, uint32_t(3)); }); }))))); }))) {
{
(void)({ const Value t125158 = p_57511; ({ const Value t125159[] = {listed({Value((X02_57507 + s2_57513)), Value(o_57512)})}; invoke(t125158, NM(2), SITE(85317), t125159, uint32_t(1)); }); });
(void)(o_57512 = (o0_57510 + ({ double t125166 = (num(({ const Value t125160 = self; ({ const Value t125161[] = {Value(203.0), ({ double t125162 = (num(j_57357) * 8.0); add(Value(t125162), lengthOf(p_57511, SITE(85318))); }), ({ const Value t125163[] = {Value((num(({ const Value t125164[] = {Value(6.0)}; call(h4_57506, undefined, t125164, uint32_t(1)); })) * 999.0))}; call(G.floor4_1342, undefined, t125163, uint32_t(1)); })}; invoke(t125160, NM(182), SITE(85319), t125161, uint32_t(3)); }); })) - 0.5); (t125166 * (less(({ const Value t125165[] = {Value(3.0)}; call(h4_57506, undefined, t125165, uint32_t(1)); }), Value(0.5), 0) ? 0.1 : 0.34)); })));
}
} }
(void)f9133(p_57511, Value(wide4_57451), Value(0.5), undefined, out10_57358);
return undefined;
}
// paint 49188
Value w9343(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58704 = c[0]; Value z_58705 = c[1]; Value col_58706 = c[2]; Value t127684 = c[3]; if (t127684.undef()) t127684 = Value(1.0); Value a2_58707 = t127684; 
return ({ const Value t127685 = K_58704; ({ const Value t127686[] = {({ const Value t127687 = K_58704; ({ const Value t127688[] = {({ const Value t127689 = K_58704; ({ const Value t127690[] = {(less(z_58705, Value(52.0), 1) ? z_58705 : Value(0.0)), ({ const Value t127691 = get(K_58704, NM(171), SITE(86887)); ({ const Value t127692[] = {col_58706}; invoke(t127691, NM(267), SITE(86888), t127692, uint32_t(1)); }); })}; invoke(t127689, NM(284), SITE(86889), t127690, uint32_t(2)); }); }), get(get(K_58704, NM(171), SITE(86890)), NM(78), SITE(86891)), Value((0.3 * num(get(get(K_58704, NM(171), SITE(86892)), NM(203), SITE(86893)))))}; invoke(t127687, NM(234), SITE(86894), t127688, uint32_t(3)); }); }), a2_58707}; invoke(t127685, NM(233), SITE(86895), t127686, uint32_t(2)); }); });
}
// rainAt 50231
Value w9424(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_59168 = c[0]; Value t_59169 = c[1]; 
Value W8_59170 = get(self, NM(770), SITE(88089)); double n3_59171 = Jround((num(X_59168) / 400.0)); Value m3_59172 = ({ const Value t129220 = self; Value t129219 = get(t129220, NM(337), SITE(88090)); if (!truthy(t129219)) { t129219 = construct(global(NM(396), SITE(88092)), nullptr, uint32_t(0)); set(t129220, NM(337), t129219, SITE(88091)); } t129219; }); Value v_59173 = ({ const Value t129221 = m3_59172; ({ const Value t129222[] = {Value(n3_59171)}; invoke(t129221, NM(176), SITE(88093), t129222, uint32_t(1)); }); });
if (truthy(({ const Value t129224 = v_59173; !truthy(t129224) ? t129224 : Value((({ Value t129223 = get(self, NM(123), SITE(88094)); (num(t129223) - num(element(v_59173, 2.0))); }) < 3.0)); }))) {
return v_59173;
}
Value o_59174 = ({ const Value t129225 = get(self, NM(4), SITE(88095)); ({ const Value t129226[] = {Value((n3_59171 * 400.0)), t_59169}; invoke(t129225, NM(53), SITE(88096), t129226, uint32_t(2)); }); });
if (less(get(m3_59172, NM(177), SITE(88097)), Value(160.0), 1)) {
(void)({ const Value t129227 = m3_59172; invoke(t129227, NM(178), SITE(88098), nullptr, uint32_t(0)); });
}
Value r_59175 = listed({(((({ Value t129228 = get(o_59174, NM(491), SITE(88101)); !equal(t129228, ({ 0.0; undefined; })); }) && equal(get(W8_59170, NM(939), SITE(88102)), TX(3223))) && less(get(W8_59170, NM(853), SITE(88103)), Value(1.0), 3)) ? get(o_59174, NM(491), SITE(88099)) : get(o_59174, NM(103), SITE(88100))), get(o_59174, NM(186), SITE(88104)), get(self, NM(123), SITE(88105))});
(void)({ const Value t129229 = m3_59172; ({ const Value t129230[] = {Value(n3_59171), r_59175}; invoke(t129229, NM(179), SITE(88106), t129230, uint32_t(2)); }); });
return r_59175;
}
// clutch 51437
Value w9523(const Call& c) { (void)c;     Value p_60170 = c[0]; Value t130953 = c[1]; if (t130953.undef()) t130953 = Value(object()); Value s2_60171 = t130953; 
(void)({ const Value t130954 = p_60170; ({ const Value t130955[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.12), (truthy(get(s2_60171, NM(1273), SITE(89505))) ? TX(6998) : TX(4208))}; invoke(t130954, NM(216), SITE(89506), t130955, uint32_t(5)); }); });
(void)({ const Value t130956 = p_60170; ({ const Value t130957[] = {Value(0.006), Value(0.0), Value(0.02), Value(0.07), TX(1625)}; invoke(t130956, NM(216), SITE(89507), t130957, uint32_t(5)); }); });
for (Walk t130958(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t130958.next();) { Value a2_60172 = t130958.now();
(void)({ const Value t130959 = p_60170; ({ const Value t130960[] = {Value(0.008), a2_60172, Value(0.007), TX(3838), Value(0.0)}; invoke(t130959, NM(112), SITE(89508), t130960, uint32_t(5)); }); });
}
return undefined;
}
// spanner 51554
Value w9537(const Call& c) { (void)c;     Value p_60221 = c[0]; Value L3_60222 = c[1]; Value t131151 = c[2]; if (t131151.undef()) t131151 = TX(4044); Value c2_60223 = t131151; 
(void)({ const Value t131152 = p_60221; ({ const Value t131153[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(0.0), Value((num(L3_60222) - 0.02))})}), c2_60223, Value(0.016)}; invoke(t131152, NM(183), SITE(89603), t131153, uint32_t(3)); }); });
(void)({ const Value t131154 = p_60221; ({ const Value t131155[] = {Value(0.0), Value((num(L3_60222) - 0.012)), Value(0.02), Value(0.0), c2_60223, Value(0.012)}; invoke(t131154, NM(112), SITE(89604), t131155, uint32_t(6)); }); });
(void)({ const Value t131156 = p_60221; ({ const Value t131157[] = {Value(0.0), Value(0.008), Value(0.016), Value((M_PI * 0.85)), Value((M_PI * 2.15)), c2_60223, Value(0.013)}; invoke(t131156, NM(175), SITE(89605), t131157, uint32_t(7)); }); });
return undefined;
}
// function 51562
Value w9539(const Call& c) { (void)c;   const Value s2_60225 = c.fn->held_()[0]; const Value p_60224 = c.fn->held_()[1];  Value n3_60228 = c[0]; Value i_60229 = c[1]; 
double X_60230 = (0.1 + (num(i_60229) * 0.083)); double L3_60231 = (0.11 + (num(n3_60228) * 0.0078));
if ((equal(n3_60228, Value(10.0)) && !truthy(get(s2_60225, NM(2171), SITE(89618))))) {
{
(void)({ const Value t131183 = get(p_60224, NM(7), SITE(89619)); ({ const Value t131184[] = {listed({Value(0.018), Value(0.014)})}; invoke(t131183, NM(1124), SITE(89620), t131184, uint32_t(1)); }); });
(void)({ const Value t131185 = p_60224; ({ const Value t131186[] = {listed({listed({Value((X_60230 - 0.025)), Value((0.7 - L3_60231))}), listed({Value((X_60230 - 0.025)), Value(0.72)}), listed({Value((X_60230 + 0.025)), Value(0.72)}), listed({Value((X_60230 + 0.025)), Value((0.7 - L3_60231))}), listed({Value((X_60230 - 0.025)), Value((0.7 - L3_60231))})}), TX(4042), Value(0.007)}; invoke(t131185, NM(183), SITE(89621), t131186, uint32_t(3)); }); });
(void)({ const Value t131187 = get(p_60224, NM(7), SITE(89622)); ({ const Value t131188[] = {Value(array())}; invoke(t131187, NM(1124), SITE(89623), t131188, uint32_t(1)); }); });
}
} else {
(void)({ const Value t131189 = p_60224; ({ const Value t131190[] = {Value(X_60230), Value((0.7 - L3_60231)), Value(function(w9540, "", 1, {Value(L3_60231), n3_60228}, 2))}; invoke(t131189, NM(431), SITE(89624), t131190, uint32_t(3)); }); });
}
(void)({ const Value t131191 = p_60224; ({ const Value t131192[] = {Value(toStr(n3_60228)), Value(X_60230), Value(0.33), Value(0.035), (equal(n3_60228, Value(10.0)) ? TX(7026) : TX(4039)), TX(11), Value(600.0)}; invoke(t131191, NM(122), SITE(89625), t131192, uint32_t(7)); }); });
return undefined;
}
// plan 52092
Value w9617(const Call& c) { (void)c;     Value i_60447 = c[0]; Value wide4_60448 = c[1]; Value G16_60449 = c[2]; 
return made(SHAPE(1568), {Value(array()), Value(object()), get(G16_60449, NM(128), SITE(89965)), Value((num(get(G16_60449, NM(128), SITE(89966))) - 2.3)), add(get(G16_60449, NM(128), SITE(89967)), Value(2.3)), add(get(G16_60449, NM(128), SITE(89968)), Value(2.6)), add(get(G16_60449, NM(128), SITE(89969)), Value(0.5))});
}
// vintage 61292
Value w10018(const Call& c) { Globals& G = *now_; (void)c;     Value K_62555 = c[0]; Value q2_62556 = c[1]; Value T4_62557 = c[2]; 
Value P14_62558 = f126(K_62555, T4_62557, undefined);
(void)({ const Value t136465 = P14_62558; ({ const Value t136466[] = {listed({listed({listed({Value((-9.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-3.0)), Value(4.4)})}), listed({listed({Value((-9.0)), Value(0.3)}), listed({Value((-6.0)), Value(3.2)}), listed({Value((-3.0)), Value(4.6)})})}), listed({Value(130.0), Value(126.0), Value(120.0)}), Value(1.1)}; invoke(t136465, NM(246), SITE(92893), t136466, uint32_t(3)); }); });
double u_62559 = ((std::sin(num(({ double t136467 = (num(get(K_62555, NM(123), SITE(92894))) * 0.12); add(Value(t136467), get(q2_62556, NM(110), SITE(92895))); }))) + 1.0) / 2.0); double a2_62560 = ((-9.0) + (5.6 * u_62559)); double b_62561 = ((u_62559 < 0.53) ? (0.3 + ((2.9 * u_62559) / 0.53)) : (3.2 + ((1.2 * (u_62559 - 0.53)) / 0.47)));
(void)({ const Value t136468 = P14_62558; ({ const Value t136469[] = {Value((a2_62560 - 0.7)), Value((b_62561 + 0.1)), Value(1.4), Value(0.7), listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t136468, NM(82), SITE(92896), t136469, uint32_t(5)); }); });
(void)({ const Value t136470 = P14_62558; ({ const Value t136471[] = {Value((a2_62560 - 0.6)), Value((b_62561 + 0.8)), Value(1.2), Value(0.3), listed({Value(84.0), Value(54.0), Value(96.0)}), Value(false)}; invoke(t136470, NM(82), SITE(92897), t136471, uint32_t(6)); }); });
(void)({ const Value t136472 = P14_62558; ({ const Value t136473[] = {Value(0.0), Value(0.5), Value(3.2), Value(0.16), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t136472, NM(82), SITE(92898), t136473, uint32_t(5)); }); });
for (Walk t136474(listed({Value(0.7), Value(2.5)})); t136474.next();) { Value e_62562 = t136474.now();
(void)({ const Value t136475 = P14_62558; ({ const Value t136476[] = {e_62562, Value(0.32), Value(0.32), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t136475, NM(231), SITE(92899), t136476, uint32_t(4)); }); });
}
{ double e_62563 = 0.0;
for (; (e_62563 < 3.0); (e_62563 = (e_62563 + 1.0))) {
{
(void)({ const Value t136478 = P14_62558; ({ const Value t136479[] = {Value((0.1 + (e_62563 * 1.05))), Value(0.66), Value(0.95), Value(0.8), listed({Value(214.0), Value(178.0), Value(84.0)})}; invoke(t136478, NM(255), SITE(92900), t136479, uint32_t(5)); }); });
(void)({ const Value t136480 = P14_62558; ({ const Value t136481[] = {Value((0.57 + (e_62563 * 1.05))), Value(1.48), Value(0.44), Value(0.14), (truthy(double(i32(e_62563) & i32(1.0))) ? listed({Value(84.0), Value(54.0), Value(96.0)}) : listed({Value(160.0), Value(170.0), Value(84.0)})), Value(false)}; invoke(t136480, NM(248), SITE(92901), t136481, uint32_t(6)); }); });
}
} }
if (!truthy(({ const Value t136482[] = {K_62555}; call(G.out4_1853, undefined, t136482, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t136483[] = {K_62555, q2_62556, Value(4.0), made(SHAPE(1601), {TX(625), Value((-1.0)), TX(72), TX(7365)})}; call(G.one3_1856, undefined, t136483, uint32_t(4)); });
(void)({ const Value t136484[] = {K_62555, q2_62556, Value(5.4), made(SHAPE(1602), {Value((-1.0)), TX(72), TX(7366), Value(2.0), TX(6608)}), Value(1.0)}; call(G.one3_1856, undefined, t136484, uint32_t(5)); });
(void)({ const Value t136485[] = {K_62555, q2_62556, Value((-1.4)), made(SHAPE(4), {TX(959), Value(1.0)}), Value(2.0)}; call(G.one3_1856, undefined, t136485, uint32_t(5)); });
return undefined;
}
// cowfight 61396
Value w10028(const Call& c) { Globals& G = *now_; (void)c;     Value K_62614 = c[0]; Value q2_62615 = c[1]; Value T4_62616 = c[2]; 
if (!truthy(({ const Value t136613[] = {K_62614}; call(G.out4_1853, undefined, t136613, uint32_t(1)); }))) {
return undefined;
}
Value P14_62617 = f126(K_62614, T4_62616, undefined); double u_62618 = (0.5 * std::sin((num(get(K_62614, NM(123), SITE(92981))) * 0.5)));
(void)({ const Value t136614 = K_62614; ({ const Value t136615[] = {TX(451), Value(((num(get(q2_62615, NM(77), SITE(92982))) - 1.2) + u_62618)), get(q2_62615, NM(108), SITE(92983)), made(SHAPE(399), {Value(1.0), Value((num(get(K_62614, NM(123), SITE(92984))) * 0.8)), TX(7372), get(K_62614, NM(123), SITE(92985))})}; invoke(t136614, NM(946), SITE(92986), t136615, uint32_t(4)); }); });
(void)({ const Value t136616 = K_62614; ({ const Value t136617[] = {TX(451), add(add(get(q2_62615, NM(77), SITE(92987)), Value(1.9)), Value(u_62618)), get(q2_62615, NM(108), SITE(92988)), made(SHAPE(399), {Value((-1.0)), Value((num(get(K_62614, NM(123), SITE(92989))) * 0.8)), TX(7373), get(K_62614, NM(123), SITE(92990))})}; invoke(t136616, NM(946), SITE(92991), t136617, uint32_t(4)); }); });
(void)({ const Value t136618 = P14_62617; ({ const Value t136619[] = {({ Arr* t136620 = array(3); t136620->push(listed({listed({Value((-11.0)), Value(0.9)}), listed({Value(11.0), Value(0.9)})})); t136620->push(listed({listed({Value((-11.0)), Value(0.45)}), listed({Value(11.0), Value(0.45)})})); spread(t136620, ({ const Value t136621 = listed({Value((-11.0)), Value((-7.0)), Value((-3.6)), Value(3.6), Value(7.0), Value(11.0)}); ({ const Value t136622[] = {Value(function(w10029, "", 1, {}, 2))}; invoke(t136621, NM(16), SITE(92992), t136622, uint32_t(1)); }); })); Value{t136620}; }), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(1.1)}; invoke(t136618, NM(246), SITE(92993), t136619, uint32_t(3)); }); });
{ double e_62620 = 0.0;
for (; (e_62620 < 10.0); (e_62620 = (e_62620 + 1.0))) {
(void)({ const Value t136624[] = {K_62614, q2_62615, Value(((e_62620 < 5.0) ? ((-10.4) + (e_62620 * 1.1)) : (1.0 + (e_62620 * 1.05)))), made(SHAPE(1596), {Value(((e_62620 < 5.0) ? 1.0 : (-1.0))), Value(((Jmod(e_62620, 4.0) == 0.0) ? 2.0 : 0.0)), TX(7374)}), Value(e_62620)}; call(G.one3_1856, undefined, t136624, uint32_t(5)); });
} }
return undefined;
}
// X 63262
Value f10185(double b_63430, Value a2_63418) { 
return add(a2_63418, Value(b_63430));
}
// stall 63456
Value w10218(const Call& c) { Globals& G = *now_; (void)c;     Value K_63585 = c[0]; Value q2_63586 = c[1]; Value T4_63587 = c[2]; 
Value P14_63588 = ({ const Value t139292[] = {K_63585, q2_63586, T4_63587}; call(G.straight_1926, undefined, t139292, uint32_t(3)); }); Value wood4_63589 = ({ const Value t139293 = T4_63587; ({ const Value t139294[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t139293, NM(161), SITE(94646), t139294, uint32_t(1)); }); });
(void)({ const Value t139295 = P14_63588; ({ const Value t139296[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.2)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.3)})})}), wood4_63589, Value(Jmax(1.5, (0.09 * num(get(T4_63587, NM(235), SITE(94647))))))}; invoke(t139295, NM(246), SITE(94648), t139296, uint32_t(3)); }); });
(void)({ const Value t139297 = P14_63588; ({ const Value t139298[] = {listed({listed({Value((-2.9)), Value(2.1)}), listed({Value((-2.8)), Value(2.45)}), listed({Value(2.9), Value(2.7)}), listed({Value(2.9), Value(2.3)})}), ({ const Value t139299 = T4_63587; ({ const Value t139300[] = {listed({Value(150.0), Value(132.0), Value(96.0)})}; invoke(t139299, NM(161), SITE(94649), t139300, uint32_t(1)); }); })}; invoke(t139297, NM(245), SITE(94650), t139298, uint32_t(2)); }); });
(void)({ const Value t139301 = P14_63588; ({ const Value t139302[] = {Value((-2.2)), Value(0.7), Value(4.4), Value(0.1), wood4_63589}; invoke(t139301, NM(82), SITE(94651), t139302, uint32_t(5)); }); });
{ double e_63590 = 0.0;
for (; (e_63590 < 5.0); (e_63590 = (e_63590 + 1.0))) {
(void)({ const Value t139304 = P14_63588; ({ const Value t139305[] = {Value(((-2.0) + (e_63590 * 0.84))), Value(0.0), Value(0.5), Value(0.74), ({ const Value t139306 = T4_63587; ({ const Value t139307[] = {({ Value t139308 = listed({listed({Value(164.0), Value(60.0), Value(48.0)}), listed({Value(60.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(160.0), Value(84.0)})}); element(t139308, Jmod(e_63590, 3.0)); })}; invoke(t139306, NM(161), SITE(94652), t139307, uint32_t(1)); }); }), Value(false)}; invoke(t139304, NM(82), SITE(94653), t139305, uint32_t(6)); }); });
} }
{ double e_63591 = 0.0;
for (; (e_63591 < 9.0); (e_63591 = (e_63591 + 1.0))) {
(void)({ const Value t139310 = P14_63588; ({ const Value t139311[] = {Value(((-1.9) + (e_63591 * 0.46))), Value(0.86), Value(0.06), ({ const Value t139312 = T4_63587; ({ const Value t139313[] = {(truthy(double(i32(e_63591) & i32(1.0))) ? listed({Value(92.0), Value(186.0), Value(184.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)}))}; invoke(t139312, NM(161), SITE(94654), t139313, uint32_t(1)); }); })}; invoke(t139310, NM(231), SITE(94655), t139311, uint32_t(4)); }); });
} }
(void)({ const Value t139314 = P14_63588; ({ const Value t139315[] = {Value(0.4), Value(1.1), Value(1.5), Value(0.9), ({ const Value t139316 = T4_63587; ({ const Value t139317[] = {listed({Value(164.0), Value(62.0), Value(48.0)})}; invoke(t139316, NM(161), SITE(94656), t139317, uint32_t(1)); }); })}; invoke(t139314, NM(82), SITE(94657), t139315, uint32_t(5)); }); });
(void)({ const Value t139318 = P14_63588; ({ const Value t139319[] = {listed({listed({listed({Value(0.4), Value(1.55)}), listed({Value(1.15), Value(1.9)}), listed({Value(1.9), Value(1.55)}), listed({Value(1.15), Value(1.2)}), listed({Value(0.4), Value(1.55)})})}), ({ const Value t139320 = T4_63587; ({ const Value t139321[] = {listed({Value(224.0), Value(208.0), Value(172.0)})}; invoke(t139320, NM(161), SITE(94658), t139321, uint32_t(1)); }); }), Value(1.2)}; invoke(t139318, NM(246), SITE(94659), t139319, uint32_t(3)); }); });
(void)({ const Value t139322 = K_63585; ({ const Value t139323[] = {Value((num(get(q2_63586, NM(77), SITE(94660))) - 1.2)), add(get(q2_63586, NM(108), SITE(94661)), Value(0.5)), ({ Obj* t139324 = object(4); copyInto(t139324, ({ const Value t139325 = K_63585; ({ const Value t139326[] = {get(q2_63586, NM(110), SITE(94662))}; invoke(t139325, NM(353), SITE(94663), t139326, uint32_t(1)); }); })); t139324->put(NM(132), TX(448)); t139324->put(NM(113), TX(866)); t139324->put(NM(538), TX(928)); Value{t139324}; })}; invoke(t139322, NM(125), SITE(94664), t139323, uint32_t(3)); }); });
if (less(({ const Value t139327 = T4_63587; ({ const Value t139328[] = {Value(1.0)}; invoke(t139327, NM(126), SITE(94665), t139328, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t139329 = K_63585; ({ const Value t139330[] = {add(get(q2_63586, NM(77), SITE(94666)), Value(3.4)), Value((num(get(q2_63586, NM(108), SITE(94667))) - 0.4)), ({ Obj* t139331 = object(3); copyInto(t139331, ({ const Value t139332 = K_63585; ({ const Value t139333[] = {add(get(q2_63586, NM(110), SITE(94668)), Value(9.0))}; invoke(t139332, NM(353), SITE(94669), t139333, uint32_t(1)); }); })); t139331->put(NM(114), Value((-1.0))); t139331->put(NM(57), TX(624)); Value{t139331}; })}; invoke(t139329, NM(125), SITE(94670), t139330, uint32_t(3)); }); });
}
return undefined;
}
// photo 63468
Value w10219(const Call& c) { (void)c;     Value K_63592 = c[0]; Value q2_63593 = c[1]; Value T4_63594 = c[2]; 
double len2_63595 = 5.0;
(void)({ const Value t139334 = K_63592; ({ const Value t139335[] = {made(SHAPE(434), {({ Value t139338 = listed({TX(2056), TX(312), TX(205), TX(6553)}); element(t139338, double(i32((num(({ const Value t139336 = T4_63594; ({ const Value t139337[] = {Value(1.0)}; invoke(t139336, NM(126), SITE(94671), t139337, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_63593, NM(77), SITE(94672))) - 6.0)), Value(1.0), Value(0.0), Value(len2_63595), ({ Value t139341 = listed({TX(7494), TX(7495), TX(7496), TX(7497)}); element(t139341, double(i32((num(({ const Value t139339 = T4_63594; ({ const Value t139340[] = {Value(2.0)}; invoke(t139339, NM(126), SITE(94673), t139340, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_63593, NM(108), SITE(94674)), get(get(K_63592, NM(119), SITE(94675)), NM(40), SITE(94676))}; invoke(t139334, NM(1475), SITE(94677), t139335, uint32_t(3)); }); });
{ double j_63596 = 0.0;
for (; ({ double t139345 = j_63596; (t139345 < (2.0 + double(i32((num(({ const Value t139343 = T4_63594; ({ const Value t139344[] = {Value(3.0)}; invoke(t139343, NM(126), SITE(94678), t139344, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_63596 = (j_63596 + 1.0))) {
(void)({ const Value t139346 = K_63592; ({ const Value t139347[] = {({ Value t139348 = get(q2_63593, NM(77), SITE(94679)); add(t139348, Value((j_63596 * 1.5))); }), ({ Value t139349 = get(q2_63593, NM(108), SITE(94680)); add(t139349, Value((0.3 * j_63596))); }), ({ Obj* t139350 = object(6); copyInto(t139350, ({ const Value t139351 = K_63592; ({ const Value t139352[] = {({ Value t139353 = get(q2_63593, NM(110), SITE(94681)); add(t139353, Value(j_63596)); })}; invoke(t139351, NM(353), SITE(94682), t139352, uint32_t(1)); }); })); t139350->put(NM(143), Value((less(({ const Value t139354 = T4_63594; ({ const Value t139355[] = {Value((6.0 + j_63596))}; invoke(t139354, NM(126), SITE(94683), t139355, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t139350->put(NM(144), TX(7498)); t139350->put(NM(113), ((j_63596 == 1.0) ? TX(959) : TX(61))); t139350->put(NM(57), ((j_63596 == 0.0) ? TX(624) : ({ 0.0; undefined; }))); t139350->put(NM(114), Value((truthy(j_63596) ? (-1.0) : 1.0))); Value{t139350}; })}; invoke(t139346, NM(125), SITE(94684), t139347, uint32_t(3)); }); });
} }
return undefined;
}
// function 64288
Value w10290(const Call& c) { Globals& G = *now_; (void)c;   const Value l_63930 = c.fn->held_()[0]; const Value q2_63931 = c.fn->held_()[1]; const Value w_63932 = c.fn->held_()[2];  Value K2_63934 = c[0]; Value P15_63935 = c[1]; 
return ({ const Value t140000[] = {K2_63934, P15_63935, l_63930, ({ const Value t140001[] = {K2_63934, q2_63931}; call(G.hue2_1973, undefined, t140001, uint32_t(2)); }), w_63932}; call(G.lightLine_1974, undefined, t140000, uint32_t(5)); });
}
// function 65985
Value w10411(const Call& c) { (void)c;   const Value c2_64420 = c.fn->held_()[0]; const Value P14_64419 = c.fn->held_()[1];  Value p_64424 = c[0]; Value e_64425 = c[1]; 
return ({ const Value t140938 = c2_64420; const Value t140939 = element(t140938, (truthy(e_64425) ? TX(102) : TX(103))); ({ const Value t140940[] = {({ const Value t140941 = P14_64419; ({ const Value t140942[] = {element(p_64424, 0.0)}; invoke(t140941, NM(83), SITE(95591), t140942, uint32_t(1)); }); }), ({ const Value t140943 = P14_64419; ({ const Value t140944[] = {element(p_64424, 1.0)}; invoke(t140943, NM(241), SITE(95592), t140944, uint32_t(1)); }); })}; call(t140939, t140938, t140940, uint32_t(2)); }); });
}
// blimphall 66795
Value w10480(const Call& c) { Globals& G = *now_; (void)c;     Value K_64880 = c[0]; Value i_64881 = c[1]; Value T4_64882 = c[2]; 
Value P14_64883 = ({ const Value t142313[] = {K_64880, T4_64882, made(SHAPE(1274), {({ const Value t142314 = K_64880; ({ const Value t142315[] = {Value(0.5), get(T4_64882, NM(235), SITE(96448))}; invoke(t142314, NM(30), SITE(96449), t142315, uint32_t(2)); }); }), Value((less(({ const Value t142316 = T4_64882; ({ const Value t142317[] = {Value(1.0)}; invoke(t142316, NM(126), SITE(96450), t142317, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142313, uint32_t(3)); }); Value l_64884 = listed({listed({Value((-96.0)), Value((-8.0))})});
{ double e_64887 = 0.0;
for (; (e_64887 <= 16.0); (e_64887 = (e_64887 + 1.0))) {
{
double a2_64888 = (M_PI * (1.0 - (e_64887 / 16.0)));
(void)({ const Value t142319 = l_64884; ({ const Value t142320[] = {listed({Value(((-52.0) + (44.0 * std::cos(a2_64888)))), Value((56.0 * Jpow(std::sin(a2_64888), 0.8)))})}; invoke(t142319, NM(2), SITE(96451), t142320, uint32_t(1)); }); });
}
} }
(void)({ const Value t142321 = l_64884; ({ const Value t142322[] = {listed({Value((-8.0)), Value((-8.0))})}; invoke(t142321, NM(2), SITE(96452), t142322, uint32_t(1)); }); });
(void)({ const Value t142323 = P14_64883; ({ const Value t142324[] = {l_64884, listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t142323, NM(245), SITE(96453), t142324, uint32_t(2)); }); });
(void)({ const Value t142325 = P14_64883; ({ const Value t142326[] = {listed({listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-52.0)), Value(56.0)})}), listed({listed({Value((-72.0)), Value(0.0)}), listed({Value((-60.0)), Value(54.0)})}), listed({listed({Value((-32.0)), Value(0.0)}), listed({Value((-44.0)), Value(54.0)})}), listed({listed({Value((-88.0)), Value(0.0)}), listed({Value((-72.0)), Value(46.0)})}), listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-32.0)), Value(46.0)})})}), listed({Value(138.0), Value(130.0), Value(118.0)}), Value(0.9)}; invoke(t142325, NM(246), SITE(96454), t142326, uint32_t(3)); }); });
(void)({ const Value t142327 = P14_64883; ({ const Value t142328[] = {listed({listed({Value((-8.0)), Value((-8.0))}), listed({Value((-8.0)), Value(0.0)}), listed({Value((-14.0)), Value(30.0)}), listed({Value((-24.0)), Value(46.0)}), listed({Value((-38.0)), Value(54.0)}), listed({Value(0.0), Value(54.0)}), listed({Value(40.0), Value(44.0)}), listed({Value(60.0), Value(24.0)}), listed({Value(62.0), Value((-8.0))})}), listed({Value(158.0), Value(150.0), Value(138.0)})}; invoke(t142327, NM(245), SITE(96455), t142328, uint32_t(2)); }); });
(void)({ const Value t142329 = P14_64883; ({ const Value t142330[] = {({ const Value t142331 = listed({Value(10.0), Value(26.0), Value(42.0)}); ({ const Value t142332[] = {Value(function(w10481, "", 1, {}, 2))}; invoke(t142331, NM(16), SITE(96456), t142332, uint32_t(1)); }); }), listed({Value(130.0), Value(122.0), Value(112.0)}), Value(0.8)}; invoke(t142329, NM(246), SITE(96457), t142330, uint32_t(3)); }); });
double b_64885 = (20.0 + (1.2 * std::sin((num(get(K_64880, NM(123), SITE(96458))) * 0.3)))); double a0_64886 = 112.0;
(void)({ const Value t142333 = P14_64883; ({ const Value t142334[] = {Value(a0_64886), Value(b_64885), Value(30.0), Value(8.4), listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t142333, NM(248), SITE(96459), t142334, uint32_t(5)); }); });
(void)({ const Value t142335 = P14_64883; ({ const Value t142336[] = {listed({listed({Value((a0_64886 - 28.0)), Value((b_64885 - 2.0))}), listed({Value(a0_64886), Value((b_64885 - 8.2))}), listed({Value((a0_64886 + 28.0)), Value((b_64885 - 2.0))}), listed({Value((a0_64886 + 20.0)), Value((b_64885 - 5.6))}), listed({Value(a0_64886), Value((b_64885 - 8.4))}), listed({Value((a0_64886 - 20.0)), Value((b_64885 - 5.6))})}), Value(0.2)}; invoke(t142335, NM(250), SITE(96460), t142336, uint32_t(2)); }); });
(void)({ const Value t142337 = P14_64883; ({ const Value t142338[] = {Value((a0_64886 - 5.0)), Value((b_64885 - 11.0)), Value(10.0), Value(2.8), listed({Value(90.0), Value(100.0), Value(112.0)})}; invoke(t142337, NM(82), SITE(96461), t142338, uint32_t(5)); }); });
(void)({ const Value t142339 = P14_64883; ({ const Value t142340[] = {listed({listed({Value((a0_64886 + 22.0)), Value((b_64885 + 4.0))}), listed({Value((a0_64886 + 29.0)), Value((b_64885 + 10.0))}), listed({Value((a0_64886 + 34.0)), Value((b_64885 + 10.0))}), listed({Value((a0_64886 + 30.0)), Value((b_64885 + 1.0))})}), listed({Value(196.0), Value(76.0), Value(56.0)})}; invoke(t142339, NM(245), SITE(96462), t142340, uint32_t(2)); }); });
(void)({ const Value t142341 = P14_64883; ({ const Value t142342[] = {listed({listed({listed({Value((a0_64886 - 34.0)), Value((-6.0))}), listed({Value((a0_64886 - 34.0)), Value((b_64885 + 1.0))}), listed({Value((a0_64886 - 29.0)), Value(b_64885)})})}), get(P14_64883, NM(239), SITE(96463)), Value(1.2)}; invoke(t142341, NM(246), SITE(96464), t142342, uint32_t(3)); }); });
(void)({ const Value t142343 = P14_64883; ({ const Value t142344[] = {Value((a0_64886 - 34.0)), Value((b_64885 + 1.6)), Value(2.0), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t142343, NM(257), SITE(96465), t142344, uint32_t(4)); }); });
return undefined;
}
// board4 67219
Value w10532(const Call& c) { (void)c;     Value P14_65180 = c[0]; Value t_65181 = c[1]; Value a2_65182 = c[2]; Value b_65183 = c[3]; Value size2_65184 = c[4]; Value q2_65185 = c[5]; Value post2_65186 = c[6]; 
double w_65187 = (((num(lengthOf(t_65181, SITE(96937))) * num(size2_65184)) * 0.62) + 0.5);
if (!equal(post2_65186, ({ 0.0; undefined; }))) {
(void)({ const Value t143106 = P14_65180; ({ const Value t143107[] = {listed({listed({listed({Value((num(a2_65182) - (w_65187 * 0.4))), post2_65186}), listed({Value((num(a2_65182) - (w_65187 * 0.4))), b_65183})}), listed({listed({add(a2_65182, Value((w_65187 * 0.4))), post2_65186}), listed({add(a2_65182, Value((w_65187 * 0.4))), b_65183})})}), get(P14_65180, NM(239), SITE(96938)), Value(1.0)}; invoke(t143106, NM(246), SITE(96939), t143107, uint32_t(3)); }); });
}
(void)({ const Value t143108 = P14_65180; ({ const Value t143109[] = {Value((num(a2_65182) - (w_65187 / 2.0))), b_65183, Value(w_65187), Value((num(size2_65184) * 1.3)), q2_65185}; invoke(t143108, NM(82), SITE(96940), t143109, uint32_t(5)); }); });
(void)({ const Value t143110 = P14_65180; ({ const Value t143111[] = {t_65181, a2_65182, add(b_65183, Value((num(size2_65184) * 0.32))), size2_65184, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t143110, NM(37), SITE(96941), t143111, uint32_t(5)); }); });
return undefined;
}
// sailcart 67280
Value w10544(const Call& c) { Globals& G = *now_; (void)c;     Value K_65245 = c[0]; Value q2_65246 = c[1]; Value T4_65247 = c[2]; 
Value g_65248 = ({ const Value t143213[] = {K_65245, Value(240.0), Value((9.0 + (num(({ const Value t143214 = get(get(K_65245, NM(120), SITE(97007)), NM(319), SITE(97008)); truthy(t143214) ? t143214 : Value(3.0); })) * 0.6))), Value((num(({ const Value t143215 = T4_65247; ({ const Value t143216[] = {Value(1.0)}; invoke(t143215, NM(126), SITE(97009), t143216, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t143213, uint32_t(4)); }); const Value t143220 = listOf(({ const Value t143217 = T4_65247; ({ const Value t143218[] = {({ Value t143219 = get(q2_65246, NM(77), SITE(97010)); add(t143219, get(g_65248, NM(7), SITE(97011))); })}; invoke(t143217, NM(53), SITE(97012), t143218, uint32_t(1)); }); })); Value x_65249 = element(t143220, 0.0); Value y_65250 = element(t143220, 1.0); Value P14_65251 = ({ Value t143223 = ({ Obj* t143221 = object(3); copyInto(t143221, T4_65247); t143221->put(NM(7), x_65249); t143221->put(NM(8), y_65250); Value{t143221}; }); f126(K_65245, t143223, made(SHAPE(183), {({ const Value t143222 = get(g_65248, NM(114), SITE(97013)); truthy(t143222) ? t143222 : Value(1.0); })})); });
(void)({ const Value t143224 = T4_65247; ({ const Value t143225[] = {x_65249, y_65250, Value(1.8)}; invoke(t143224, NM(315), SITE(97014), t143225, uint32_t(3)); }); });
(void)({ const Value t143226 = P14_65251; ({ const Value t143227[] = {listed({listed({listed({Value((-1.5)), Value(0.4)}), listed({Value(1.7), Value(0.4)})}), listed({listed({Value((-0.2)), Value(0.4)}), listed({Value((-0.5)), Value(5.0)})})}), get(P14_65251, NM(239), SITE(97015)), Value(1.3)}; invoke(t143226, NM(246), SITE(97016), t143227, uint32_t(3)); }); });
(void)({ const Value t143228 = P14_65251; ({ const Value t143229[] = {listed({listed({Value((-0.5)), Value(4.9)}), listed({Value((-0.35)), Value(1.0)}), listed({Value((-2.2)), Value(0.9)}), listed({Value((-1.5)), Value(3.0)})}), ({ Value t143230 = listed({listed({Value(214.0), Value(80.0), Value(60.0)}), listed({Value(60.0), Value(120.0), Value(160.0)}), listed({Value(232.0), Value(190.0), Value(80.0)})}); element(t143230, Jmod(std::fabs(num(get(q2_65246, NM(110), SITE(97017)))), 3.0)); })}; invoke(t143228, NM(245), SITE(97018), t143229, uint32_t(2)); }); });
(void)({ const Value t143231 = P14_65251; ({ const Value t143232[] = {Value((-1.4)), Value(0.3), Value(0.3), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t143231, NM(231), SITE(97019), t143232, uint32_t(4)); }); });
(void)({ const Value t143233 = P14_65251; ({ const Value t143234[] = {Value(1.6), Value(0.28), Value(0.28), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t143233, NM(231), SITE(97020), t143234, uint32_t(4)); }); });
(void)({ const Value t143235 = K_65245; ({ const Value t143236[] = {({ Value t143237 = get(q2_65246, NM(77), SITE(97021)); add(t143237, get(g_65248, NM(7), SITE(97022))); }), get(q2_65246, NM(108), SITE(97023)), ({ Obj* t143238 = object(5); copyInto(t143238, ({ const Value t143239 = K_65245; ({ const Value t143240[] = {get(q2_65246, NM(110), SITE(97024))}; invoke(t143239, NM(353), SITE(97025), t143240, uint32_t(1)); }); })); t143238->put(NM(113), TX(866)); t143238->put(NM(114), ({ const Value t143241 = get(g_65248, NM(114), SITE(97026)); truthy(t143241) ? t143241 : Value(1.0); })); t143238->put(NM(143), Value(4.0)); t143238->put(NM(144), TX(6540)); Value{t143238}; })}; invoke(t143235, NM(125), SITE(97027), t143236, uint32_t(3)); }); });
return undefined;
}
// function 67682
Value w10586(const Call& c) { (void)c;   const Value d_65479 = c.fn->held_()[0];  const Value t143789 = listOf(c[0]); Value a2_65480 = element(t143789, 0.0); Value b_65481 = element(t143789, 1.0); 
return listed({Value((num(a2_65480) * num(d_65479))), b_65481});
}
// blackbear 67846
Value w10604(const Call& c) { Globals& G = *now_; (void)c;     Value K_65568 = c[0]; Value q2_65569 = c[1]; Value T4_65570 = c[2]; 
Value g_65571 = ({ const Value t144029[] = {K_65568, Value(16.0), Value(0.5), ({ const Value t144030 = T4_65570; ({ const Value t144031[] = {Value(1.0)}; invoke(t144030, NM(126), SITE(97515), t144031, uint32_t(1)); }); })}; call(G.toFro_399, undefined, t144029, uint32_t(4)); }); double n3_65572 = (less(({ const Value t144032 = T4_65570; ({ const Value t144033[] = {Value(2.0)}; invoke(t144032, NM(126), SITE(97516), t144033, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0);
(void)({ const Value t144034 = K_65568; ({ const Value t144035[] = {TX(7627), ({ Value t144036 = get(q2_65569, NM(77), SITE(97517)); add(t144036, get(g_65571, NM(7), SITE(97518))); }), get(q2_65569, NM(108), SITE(97519)), made(SHAPE(1608), {({ const Value t144037 = get(g_65571, NM(114), SITE(97520)); truthy(t144037) ? t144037 : Value(1.0); }), Value((num(get(K_65568, NM(123), SITE(97521))) * 2.2)), TX(7828)})}; invoke(t144034, NM(946), SITE(97522), t144035, uint32_t(4)); }); });
{ double e_65573 = 0.0;
for (; (e_65573 < n3_65572); (e_65573 = (e_65573 + 1.0))) {
(void)({ const Value t144039 = K_65568; ({ const Value t144040[] = {TX(7627), Value(({ Value t144044 = ({ Value t144041 = get(q2_65569, NM(77), SITE(97523)); add(t144041, get(g_65571, NM(7), SITE(97524))); }); (num(t144044) - ({ double t144043 = (2.2 + (e_65573 * 1.1)); (t144043 * num(({ const Value t144042 = get(g_65571, NM(114), SITE(97525)); truthy(t144042) ? t144042 : Value(1.0); }))); })); })), get(q2_65569, NM(108), SITE(97526)), made(SHAPE(1687), {({ const Value t144045 = get(g_65571, NM(114), SITE(97527)); truthy(t144045) ? t144045 : Value(1.0); }), Value(({ double t144046 = (num(get(K_65568, NM(123), SITE(97528))) * 3.6); (t144046 + e_65573); })), TX(441), Value(0.5)})}; invoke(t144039, NM(946), SITE(97529), t144040, uint32_t(4)); }); });
} }
return undefined;
}
// roping 68232
Value w10650(const Call& c) { Globals& G = *now_; (void)c;     Value K_65822 = c[0]; Value q2_65823 = c[1]; Value T4_65824 = c[2]; 
Value g_65825 = ({ const Value t144636[] = {K_65822, Value(60.0), Value(5.4), Value((num(({ const Value t144637 = T4_65824; ({ const Value t144638[] = {Value(1.0)}; invoke(t144637, NM(126), SITE(97883), t144638, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t144636, uint32_t(4)); }); Value d_65826 = ({ const Value t144639 = get(g_65825, NM(114), SITE(97884)); truthy(t144639) ? t144639 : Value(1.0); });
(void)({ const Value t144640 = K_65822; ({ const Value t144641[] = {TX(1826), ({ Value t144643 = ({ Value t144642 = get(q2_65823, NM(77), SITE(97885)); add(t144642, get(g_65825, NM(7), SITE(97886))); }); add(t144643, Value((num(d_65826) * 6.0))); }), get(q2_65823, NM(108), SITE(97887)), made(SHAPE(428), {d_65826, Value((num(get(K_65822, NM(123), SITE(97888))) * 9.0)), TX(7782), TX(7446)})}; invoke(t144640, NM(946), SITE(97889), t144641, uint32_t(4)); }); });
{ double e_65830 = 0.0;
for (; (e_65830 < 2.0); (e_65830 = (e_65830 + 1.0))) {
(void)({ double t144646 = ({ Value t144645 = get(g_65825, NM(7), SITE(97890)); (num(t144645) - ((num(d_65826) * e_65830) * 4.0)); }); f2555(K_65822, q2_65823, t144646, d_65826, 5.4, T4_65824, e_65830); });
} }
Value P14_65827 = f126(K_65822, T4_65824, made(SHAPE(183), {Value(1.0)})); Value a2_65828 = ({ Value t144647 = get(g_65825, NM(7), SITE(97891)); add(t144647, Value((0.42 * num(d_65826)))); }); double w_65829 = (num(get(K_65822, NM(123), SITE(97892))) * 7.0);
(void)({ const Value t144648 = P14_65827; ({ const Value t144649[] = {listed({listed({listed({({ Value t144650 = get(g_65825, NM(7), SITE(97893)); add(t144650, Value((0.02 * num(d_65826)))); }), Value(2.1)}), listed({({ Value t144651 = get(g_65825, NM(7), SITE(97894)); add(t144651, Value((0.3 * num(d_65826)))); }), Value(2.24)}), listed({a2_65828, Value(2.62)})})}), get(P14_65827, NM(239), SITE(97895)), Value(Jmax(2.0, (0.15 * num(get(T4_65824, NM(235), SITE(97896))))))}; invoke(t144648, NM(246), SITE(97897), t144649, uint32_t(3)); }); });
(void)({ const Value t144652 = P14_65827; ({ const Value t144653[] = {listed({listed({listed({({ Value t144654 = get(g_65825, NM(7), SITE(97898)); add(t144654, Value((0.02 * num(d_65826)))); }), Value(2.1)}), listed({({ Value t144655 = get(g_65825, NM(7), SITE(97899)); add(t144655, Value((0.3 * num(d_65826)))); }), Value(2.24)}), listed({a2_65828, Value(2.62)})})}), listed({Value(150.0), Value(74.0), Value(58.0)}), Value(Jmax(1.2, (0.1 * num(get(T4_65824, NM(235), SITE(97900))))))}; invoke(t144652, NM(246), SITE(97901), t144653, uint32_t(3)); }); });
(void)({ const Value t144656 = P14_65827; ({ const Value t144657[] = {listed({listed({listed({a2_65828, Value(2.62)}), listed({add(a2_65828, Value((0.4 * num(d_65826)))), Value(3.0)})}), ({ const Value t144658 = global(NM(154), SITE(97902)); ({ const Value t144659[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w10651, "", 2, {a2_65828, d_65826, Value(w_65829)}, 2))}; invoke(t144658, NM(100), SITE(97903), t144659, uint32_t(2)); }); })}), listed({Value(226.0), Value(210.0), Value(170.0)}), Value(0.9)}; invoke(t144656, NM(246), SITE(97904), t144657, uint32_t(3)); }); });
return undefined;
}
// function 68445
Value w10679(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_65970 = c.fn->held_()[0]; const Value a2_65966 = c.fn->held_()[1]; const Value d_65968 = c.fn->held_()[2]; const Value b_65967 = c.fn->held_()[3]; const Value e_65969 = c.fn->held_()[4]; const Value K2_65974 = c.fn->held_()[5]; const Value v_65973 = c.fn->held_()[6];  Value k_65976 = c[0]; 
double u_65977 = (num(add(k_65976, Value(0.5))) / num(n3_65970));
return listed({({ const Value t145010[] = {a2_65966, d_65968, Value(u_65977)}; call(G.mix3_221, undefined, t145010, uint32_t(3)); }), ({ const Value t145011[] = {b_65967, e_65969, Value(u_65977)}; call(G.mix3_221, undefined, t145011, uint32_t(3)); }), Value((0.56 + (0.4 * std::sin(({ double t145012 = (num(get(K2_65974, NM(123), SITE(98146))) * num(v_65973)); (t145012 - (num(k_65976) * 0.85)); })))))});
}
// function 71155
Value w10976(const Call& c) { (void)c;   const double x_67464 = num(c.fn->held_()[0]); const double R3_67465 = num(c.fn->held_()[1]);  Value q2_67469 = c[0]; 
return Value(less(element(q2_67469, 0.0), Value((x_67464 + (R3_67465 * 0.3))), 1));
}
// function 72020
Value w11027(const Call& c) { (void)c;     Value a2_67789 = c[0]; 
return listed({listed({a2_67789, Value(0.0)}), listed({a2_67789, Value(2.4)})});
}
// glow2 72861
Value w11146(const Call& c) { (void)c;     Value K_68184 = c[0]; Value x_68185 = c[1]; Value y_68186 = c[2]; Value r_68187 = c[3]; Value col_68188 = c[4]; Value a2_68189 = c[5]; 
if ((less(a2_68189, Value(0.02), 0) || less(r_68187, Value(1.0), 0))) {
return undefined;
}
const Value t150739 = K_68184; needObject(t150739); Value c2_68190 = get(t150739, NM(128), SITE(101649)); Value g_68191 = ({ const Value t150740 = c2_68190; ({ const Value t150741[] = {x_68185, y_68186, Value(0.0), x_68185, y_68186, r_68187}; invoke(t150740, NM(42), SITE(101650), t150741, uint32_t(6)); }); });
(void)({ const Value t150742 = g_68191; ({ const Value t150743[] = {Value(0.0), ({ const Value t150744 = K_68184; ({ const Value t150745[] = {col_68188, a2_68189}; invoke(t150744, NM(233), SITE(101651), t150745, uint32_t(2)); }); })}; invoke(t150742, NM(43), SITE(101652), t150743, uint32_t(2)); }); });
(void)({ const Value t150746 = g_68191; ({ const Value t150747[] = {Value(0.4), ({ const Value t150748 = K_68184; ({ const Value t150749[] = {col_68188, Value((num(a2_68189) * 0.34))}; invoke(t150748, NM(233), SITE(101653), t150749, uint32_t(2)); }); })}; invoke(t150746, NM(43), SITE(101654), t150747, uint32_t(2)); }); });
(void)({ const Value t150750 = g_68191; ({ const Value t150751[] = {Value(1.0), ({ const Value t150752 = K_68184; ({ const Value t150753[] = {col_68188, Value(0.0)}; invoke(t150752, NM(233), SITE(101655), t150753, uint32_t(2)); }); })}; invoke(t150750, NM(43), SITE(101656), t150751, uint32_t(2)); }); });
(void)({ const Value t150754 = g_68191; set(c2_68190, NM(25), t150754, SITE(101657)); t150754; });
(void)({ const Value t150755 = c2_68190; ({ const Value t150756[] = {Value((num(x_68185) - num(r_68187))), Value((num(y_68186) - num(r_68187))), Value((num(r_68187) * 2.0)), Value((num(r_68187) * 2.0))}; invoke(t150755, NM(44), SITE(101658), t150756, uint32_t(4)); }); });
return undefined;
}
// farmer 73730
Value w11190(const Call& c) { Globals& G = *now_; (void)c;     Value K_68400 = c[0]; Value X_68401 = c[1]; Value z_68402 = c[2]; Value seed2_68403 = c[3]; Value t151145 = c[4]; if (t151145.undef()) t151145 = Value(object()); Value o_68404 = t151145; 
(void)({ const Value t151146 = K_68400; ({ const Value t151147[] = {X_68401, z_68402, ({ Obj* t151148 = object(2); copyInto(t151148, ({ const Value t151149 = K_68400; ({ const Value t151150[] = {seed2_68403}; invoke(t151149, NM(353), SITE(101845), t151150, uint32_t(1)); }); })); copyInto(t151148, o_68404); Value{t151148}; })}; invoke(t151146, NM(125), SITE(101846), t151147, uint32_t(3)); }); });
const Value t151152 = listOf(({ const Value t151151[] = {K_68400, X_68401, z_68402}; call(G.foot4_2280, undefined, t151151, uint32_t(3)); })); Value x_68405 = element(t151152, 0.0); Value y_68406 = element(t151152, 1.0); Value m3_68407 = element(t151152, 2.0); Value k_68408 = ({ const Value t151153 = get(o_68404, NM(135), SITE(101847)); truthy(t151153) ? t151153 : Value(1.0); }); bool w_68409 = equal(get(o_68404, NM(113), SITE(101848)), TX(625)); bool s2_68410 = equal(get(o_68404, NM(113), SITE(101849)), TX(866));
(void)({ const Value t151154[] = {K_68400, add(x_68405, Value((((num(({ const Value t151155 = get(o_68404, NM(114), SITE(101850)); truthy(t151155) ? t151155 : Value(1.0); })) * (w_68409 ? 0.17 : 0.02)) * num(m3_68407)) * num(k_68408)))), y_68406, Value((num(m3_68407) * num(k_68408))), Value((s2_68410 ? 1.32 : 1.74)), Value(0.27), z_68402}; call(G.cone4_2279, undefined, t151154, uint32_t(7)); });
return undefined;
}
// function 76414
Value w11355(const Call& c) { (void)c;     Value e_69800 = c[0]; 
return listed({listed({Value(((-2.6) + (num(e_69800) * 3.0))), Value(0.7)}), listed({Value(((-2.6) + (num(e_69800) * 3.0))), Value(3.5)})});
}
// horsemen 76818
Value w11393(const Call& c) { Globals& G = *now_; (void)c;     Value K_70105 = c[0]; Value q2_70106 = c[1]; Value T4_70107 = c[2]; 
double n3_70108 = (1.0 + double(i32((num(({ const Value t156183 = T4_70107; ({ const Value t156184[] = {Value(1.0)}; invoke(t156183, NM(126), SITE(105062), t156184, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_70109 = (less(({ const Value t156185 = T4_70107; ({ const Value t156186[] = {Value(2.0)}; invoke(t156185, NM(126), SITE(105063), t156186, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_70110 = less(({ const Value t156187 = T4_70107; ({ const Value t156188[] = {Value(3.0)}; invoke(t156187, NM(126), SITE(105064), t156188, uint32_t(1)); }); }), Value(0.45), 0); double u_70111 = (run9_70110 ? (Jmod((Jmod(({ double t156191 = (num(get(K_70105, NM(123), SITE(105065))) * 2.0); (t156191 + (num(({ const Value t156189 = T4_70107; ({ const Value t156190[] = {Value(4.0)}; invoke(t156189, NM(126), SITE(105066), t156190, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : 0.0);
{ double j_70112 = 0.0;
for (; (j_70112 < n3_70108); (j_70112 = (j_70112 + 1.0))) {
{
Value X_70113 = ({ Value t156193 = get(q2_70106, NM(77), SITE(105067)); add(t156193, Value((dir_70109 * (u_70111 - (j_70112 * 3.4))))); }); const Value t156195 = listOf(({ const Value t156194[] = {K_70105, X_70113, get(q2_70106, NM(108), SITE(105068))}; call(G.foot4_2280, undefined, t156194, uint32_t(3)); })); Value x_70114 = element(t156195, 0.0); Value y_70115 = element(t156195, 1.0); Value m3_70116 = element(t156195, 2.0); Value P14_70117 = ({ const Value t156196[] = {K_70105, x_70114, y_70115, m3_70116, get(T4_70107, NM(239), SITE(105069)), Value(dir_70109)}; call(G.pen5_2238, undefined, t156196, uint32_t(6)); }); Value f3_70118 = get(T4_70107, NM(161), SITE(105070)); Value a2_70119 = get(get(K_70105, NM(128), SITE(105071)), NM(45), SITE(105072));
if (run9_70110) {
(void)({ Value t156199 = get(K_70105, NM(128), SITE(105073)); ({ const double t156198 = (num(a2_70119) * num(({ const Value t156197[] = {Value(std::fabs(u_70111)), Value(36.0), Value(31.0)}; call(G.ease_223, undefined, t156197, uint32_t(3)); }))); set(t156199, NM(45), Value(t156198), SITE(105074)); t156198; }); });
}
(void)({ const Value t156200 = K_70105; ({ const Value t156201[] = {TX(977), X_70113, get(q2_70106, NM(108), SITE(105075)), made(SHAPE(1788), {Value(dir_70109), (run9_70110 ? Value(((u_70111 * 1.5) + j_70112)) : ({ 0.0; undefined; })), Value((run9_70110 ? 0.0 : (truthy(j_70112) ? 0.8 : 0.1))), ({ Value t156203 = listed({TX(8092), TX(6620), TX(8093), TX(8094)}); element(t156203, Jmod(double(i32(num(({ Value t156202 = get(q2_70106, NM(110), SITE(105076)); add(t156202, Value(j_70112)); }))) & i32(255.0)), 4.0)); }), ({ Value t156204 = get(K_70105, NM(123), SITE(105077)); add(t156204, Value(j_70112)); }), Value(0.84)})}; invoke(t156200, NM(946), SITE(105078), t156201, uint32_t(4)); }); });
double b_70120 = (run9_70110 ? (0.03 * std::sin((u_70111 * 3.0))) : 0.0);
(void)({ const Value t156205 = P14_70117; ({ const Value t156206[] = {listed({listed({Value((-0.34)), Value((1.3 + b_70120))}), listed({Value(0.0), Value((1.18 + b_70120)), Value(0.34), Value((1.3 + b_70120))}), listed({Value(0.3), Value((0.82 + b_70120))}), listed({Value((-0.3)), Value((0.82 + b_70120))})}), ({ const Value t156207[] = {({ Value t156208 = listed({listed({Value(196.0), Value(66.0), Value(58.0)}), listed({Value(72.0), Value(118.0), Value(160.0)}), listed({Value(214.0), Value(168.0), Value(70.0)})}); element(t156208, Jmod(j_70112, 3.0)); })}; call(f3_70118, undefined, t156207, uint32_t(1)); })}; invoke(t156205, NM(481), SITE(105079), t156206, uint32_t(2)); }); });
if ((run9_70110 || !truthy(j_70112))) {
{
(void)({ const Value t156209 = P14_70117; ({ const Value t156210[] = {listed({listed({listed({Value(0.0), Value((1.4 + b_70120))}), listed({Value(0.26), Value((1.08 + b_70120))}), listed({Value(0.16), Value((0.7 + b_70120))})})}), ({ const Value t156211[] = {listed({Value(48.0), Value(52.0), Value(62.0)})}; call(f3_70118, undefined, t156211, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_70116))))}; invoke(t156209, NM(246), SITE(105080), t156210, uint32_t(3)); }); });
(void)({ const Value t156212 = P14_70117; ({ const Value t156213[] = {listed({listed({Value((-0.2)), Value((1.3 + b_70120))}), listed({Value((-0.2)), Value((1.92 + b_70120))}), listed({Value(0.12), Value((1.94 + b_70120))}), listed({Value(0.18), Value((1.3 + b_70120))})}), ({ const Value t156214[] = {({ Value t156216 = listed({listed({Value(110.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(92.0), Value(84.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}); element(t156216, Jmod(double(i32(num(({ Value t156215 = get(q2_70106, NM(110), SITE(105081)); add(t156215, Value(j_70112)); }))) & i32(255.0)), 3.0)); })}; call(f3_70118, undefined, t156214, uint32_t(1)); })}; invoke(t156212, NM(245), SITE(105082), t156213, uint32_t(2)); }); });
(void)({ const Value t156217 = P14_70117; ({ const Value t156218[] = {Value(0.0), Value((2.1 + b_70120)), Value(0.13), ({ const Value t156219[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_70118, undefined, t156219, uint32_t(1)); })}; invoke(t156217, NM(231), SITE(105083), t156218, uint32_t(4)); }); });
(void)({ const Value t156220 = P14_70117; ({ const Value t156221[] = {listed({listed({Value((-0.15)), Value((2.08 + b_70120))}), listed({Value((-0.13)), Value((2.28 + b_70120))}), listed({Value(0.13), Value((2.28 + b_70120))}), listed({Value(0.15), Value((2.1 + b_70120))})}), ({ const Value t156222[] = {listed({Value(58.0), Value(54.0), Value(62.0)})}; call(f3_70118, undefined, t156222, uint32_t(1)); })}; invoke(t156220, NM(245), SITE(105084), t156221, uint32_t(2)); }); });
(void)({ const Value t156223 = P14_70117; ({ const Value t156224[] = {listed({listed({listed({Value(0.1), Value((1.74 + b_70120))}), listed({Value(0.5), Value((1.5 + b_70120))})})}), ({ const Value t156225[] = {listed({Value(110.0), Value(74.0), Value(60.0)})}; call(f3_70118, undefined, t156225, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_70116))))}; invoke(t156223, NM(246), SITE(105085), t156224, uint32_t(3)); }); });
}
}
(void)({ const Value t156226 = a2_70119; set(get(K_70105, NM(128), SITE(105086)), NM(45), t156226, SITE(105087)); t156226; });
}
} }
return undefined;
}
// roll 77195
Value w11425(const Call& c) { Globals& G = *now_; (void)c;     Value sd_70355 = c[0]; Value k_70356 = c[1]; Value X_70357 = c[2]; Value z_70358 = c[3]; 
return Value(({ double t156875 = ({ double t156873 = (num(({ const Value t156871[] = {sd_70355, k_70356, Value((num(X_70357) / ((num(z_70358) * 0.42) + 230.0)))}; call(G.noise_225, undefined, t156871, uint32_t(3)); })) * 0.6); (t156873 + (num(({ const Value t156872[] = {sd_70355, add(k_70356, Value(40.0)), Value((num(X_70357) / ((num(z_70358) * 0.15) + 70.0)))}; call(G.noise_225, undefined, t156872, uint32_t(3)); })) * 0.28)); }); (t156875 + (num(({ const Value t156874[] = {sd_70355, add(k_70356, Value(80.0)), Value((num(X_70357) / ((num(z_70358) * 0.05) + 22.0)))}; call(G.noise_225, undefined, t156874, uint32_t(3)); })) * 0.12)); }));
}
// flats 77234
Value w11435(const Call& c) { Globals& G = *now_; (void)c;     Value X_70418 = c[0]; Value z_70419 = c[1]; Value base10_70420 = c[2]; Value k_70421 = c[3]; Value sd_70422 = c[4]; 
Value n3_70423 = ({ const Value t156950[] = {sd_70422, k_70421, X_70418, z_70419}; call(G.roll_2354, undefined, t156950, uint32_t(4)); }); double off3_70424 = Jmax(0.0, (num(z_70419) - 45.0));
return ({ Value t156955 = add(base10_70420, Value(((num(({ const Value t156951[] = {Value(off3_70424), Value(10.0), Value(200.0)}; call(G.ease_223, undefined, t156951, uint32_t(3)); })) * 1.1) * num(n3_70423)))); add(t156955, Value((less(z_70419, Value(5000.0), 1) ? ({ double t156954 = (less(z_70419, Value(20000.0), 1) ? 190.0 : 80.0); (t156954 * num(({ const Value t156952[] = {({ const Value t156953[] = {sd_70422, add(k_70421, Value(160.0)), Value((num(X_70418) / 16000.0))}; call(G.noise_225, undefined, t156953, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_223, undefined, t156952, uint32_t(3)); }))); }) : 0.0))); });
}
// function 78285
Value w11502(const Call& c) { (void)c;     Value __70914 = c[0]; Value e_70915 = c[1]; 
return listed({Value(((-21.8) + (num(e_70915) * 5.0))), Value(2.0)});
}
// caravan 78448
Value w11521(const Call& c) { Globals& G = *now_; (void)c;     Value K_71022 = c[0]; Value q2_71023 = c[1]; Value T4_71024 = c[2]; 
double dir_71025 = (less(({ const Value t158821 = T4_71024; ({ const Value t158822[] = {Value(1.0)}; invoke(t158821, NM(126), SITE(106627), t158822, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t158824 = listOf(({ const Value t158823[] = {K_71022, T4_71024, Value(0.9), Value(36.0)}; call(G.pace2_2375, undefined, t158823, uint32_t(4)); })); Value u_71026 = element(t158824, 0.0); Value a2_71027 = element(t158824, 1.0); double n3_71028 = (3.0 + double(i32((num(({ const Value t158825 = T4_71024; ({ const Value t158826[] = {Value(2.0)}; invoke(t158825, NM(126), SITE(106628), t158826, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value f3_71029 = get(T4_71024, NM(161), SITE(106629));
(void)({ const Value t158827[] = {K_71022, a2_71027, Value(function(w11522, "", 0, {K_71022, q2_71023, Value(dir_71025), u_71026, Value(n3_71028), T4_71024, f3_71029}, 2))}; call(G.faded_2376, undefined, t158827, uint32_t(3)); });
return undefined;
}
// species 79591
Value w11597(const Call& c) { (void)c;     Value r_71319 = c[0]; 
return (less(r_71319, Value(0.7), 0) ? listed({TX(8102), Value(8.0), Value(14.0)}) : listed({TX(1979), Value(4.0), Value(7.0)}));
}
// function 80019
Value w11622(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71372 = c.fn->held_()[0]; const Value K_71375 = c.fn->held_()[1];   
{ double e_71376 = 0.0;
for (; (e_71376 < 5.0); (e_71376 = (e_71376 + 1.0))) {
{
double x_71377 = ((-1.55) + (e_71376 * 0.7));
(void)f2674(S37_71372, x_71377, 0.04, 0.64, 0.16, undefined);
(void)({ double t159489 = (0.24 + (0.14 * num(({ const Value t159485 = S37_71372; ({ const Value t159486[] = {Value((20.0 + e_71376))}; invoke(t159485, NM(126), SITE(107008), t159486, uint32_t(1)); }); })))); Value t159490 = ({ Value t159488 = listed({listed({Value(104.0), Value(146.0), Value(70.0)}), listed({Value(84.0), Value(122.0), Value(58.0)}), listed({Value(150.0), Value(170.0), Value(88.0)}), listed({Value(206.0), Value(84.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(90.0)})}); element(t159488, Jmod(double(i32(num(({ double t159487 = e_71376; add(Value(t159487), get(S37_71372, NM(110), SITE(107009))); }))) & i32(31.0)), 5.0)); }); f2672(S37_71372, x_71377, 0.18, 0.56, t159489, t159490, 5.0, (e_71376 * 7.0)); });
}
} }
(void)({ const Value t159491[] = {K_71375, add(get(S37_71372, NM(83), SITE(107010)), Value(2.2)), add(get(S37_71372, NM(108), SITE(107011)), Value(0.2)), Value(double(i32(num(get(S37_71372, NM(110), SITE(107012)))) & i32(4095.0))), made(SHAPE(1288), {Value((-1.0)), TX(866)})}; call(G.farmer_2282, undefined, t159491, uint32_t(5)); });
return undefined;
}
// fair 80437
Value w11683(const Call& c) { Globals& G = *now_; (void)c;     Value e_71598 = c[0]; 
return ({ const Value t160145 = ({ const Value t160144[] = {e_71598}; call(G.day12_2440, undefined, t160144, uint32_t(1)); }); !truthy(t160145) ? t160145 : Value(less(get(get(e_71598, NM(120), SITE(107382)), NM(103), SITE(107383)), Value(0.15), 0)); });
}
// deep2 80459
Value w11691(const Call& c) { (void)c;     Value d_71638 = c[0]; Value z_71639 = c[1]; 
return Value(((-num(d_71638)) - (Jmin(num(z_71639), 6000.0) * 0.07)));
}
// icecream 82913
Value w11854(const Call& c) { Globals& G = *now_; (void)c;     Value K_72641 = c[0]; Value q2_72642 = c[1]; Value T4_72643 = c[2]; 
(void)({ const Value t162991[] = {K_72641, made(SHAPE(1262), {TX(715), get(q2_72642, NM(77), SITE(109028)), Value(1.0), Value(0.0), Value(5.4), TX(8291), Value(0.0), Value(1.0)}), Value((num(get(q2_72642, NM(108), SITE(109029))) - 1.2)), (less(get(q2_72642, NM(108), SITE(109032)), Value(52.0), 0) ? get(get(K_72641, NM(119), SITE(109030)), NM(40), SITE(109031)) : Value(function(w11855, "", 1, {K_72641, q2_72642}, 2)))}; call(G.park_2480, undefined, t162991, uint32_t(4)); });
double n3_72644 = (2.0 + double(i32((num(({ const Value t162992 = T4_72643; ({ const Value t162993[] = {Value(1.0)}; invoke(t162992, NM(126), SITE(109033), t162993, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_72646 = 0.0;
for (; (j_72646 < n3_72644); (j_72646 = (j_72646 + 1.0))) {
(void)({ const Value t162995 = K_72641; ({ const Value t162996[] = {Value(({ double t162997 = (num(get(q2_72642, NM(77), SITE(109034))) - 1.6); (t162997 - (j_72646 * 0.9)); })), add(get(q2_72642, NM(108), SITE(109035)), Value(0.8)), ({ Obj* t162998 = object(3); copyInto(t162998, ({ const Value t162999 = K_72641; ({ const Value t163000[] = {({ Value t163001 = get(q2_72642, NM(110), SITE(109036)); add(t163001, Value((j_72646 * 3.0))); })}; invoke(t162999, NM(353), SITE(109037), t163000, uint32_t(1)); }); })); t162998->put(NM(135), Value((truthy(double(i32(j_72646) & i32(1.0))) ? 0.68 : 1.0))); t162998->put(NM(114), Value(1.0)); Value{t162998}; })}; invoke(t162995, NM(125), SITE(109038), t162996, uint32_t(3)); }); });
} }
if (less(get(get(K_72641, NM(171), SITE(109039)), NM(203), SITE(109040)), Value(0.02), 1)) {
{
Value P14_72647 = ({ const Value t163002[] = {K_72641, T4_72643}; call(G.small6_2477, undefined, t163002, uint32_t(2)); });
(void)({ const Value t163003[] = {K_72641, P14_72647, listed({listed({listed({Value((-2.6)), Value(2.7)}), listed({Value(1.2), Value(2.7)})})}), get(G.NEON3_2233, NM(808), SITE(109041)), Value(1.2)}; call(G.tube4_2240, undefined, t163003, uint32_t(5)); });
}
}
return undefined;
}
// panther 83179
Value w11889(const Call& c) { Globals& G = *now_; (void)c;     Value K_72856 = c[0]; Value q2_72857 = c[1]; Value T4_72858 = c[2]; 
const Value t163616 = listOf(({ const Value t163612[] = {({ Value t163615 = get(K_72856, NM(123), SITE(109470)); add(t163615, Value((60.0 * num(({ const Value t163613 = T4_72858; ({ const Value t163614[] = {Value(1.0)}; invoke(t163613, NM(126), SITE(109471), t163614, uint32_t(1)); }); }))))); }), Value(1.3), Value(40.0)}; call(G.turn_2509, undefined, t163612, uint32_t(3)); })); Value at14_72859 = element(t163616, 0.0); Value dir_72860 = element(t163616, 1.0);
(void)({ const Value t163617 = K_72856; ({ const Value t163618[] = {TX(8315), add(get(q2_72857, NM(77), SITE(109472)), at14_72859), get(q2_72857, NM(108), SITE(109473)), made(SHAPE(1821), {dir_72860, Value((num(get(K_72856, NM(123), SITE(109474))) * 5.0)), TX(8316), Value(0.2)})}; invoke(t163617, NM(946), SITE(109475), t163618, uint32_t(4)); }); });
return undefined;
}
// fireflies 83274
Value w11901(const Call& c) { Globals& G = *now_; (void)c;     Value K_72935 = c[0]; Value q2_72936 = c[1]; Value T4_72937 = c[2]; 
const Value t163877 = K_72935; needObject(t163877); Value c2_72938 = get(t163877, NM(128), SITE(109659)); Value css12_72939 = get(t163877, NM(233), SITE(109660)); Value L3_72940 = get(t163877, NM(171), SITE(109661)); Value time_72941 = get(t163877, NM(123), SITE(109662));
if (less(get(get(K_72935, NM(120), SITE(109663)), NM(103), SITE(109664)), Value(0.3), 1)) {
return undefined;
}
{ double j_72942 = 0.0;
for (; (j_72942 < 20.0); (j_72942 = (j_72942 + 1.0))) {
{
double p_72943 = ({ double t163883 = Jpow(Jmax(0.0, std::sin(({ double t163881 = (num(time_72941) * (0.7 + (0.5 * num(({ const Value t163879 = T4_72937; ({ const Value t163880[] = {Value(j_72942)}; invoke(t163879, NM(126), SITE(109665), t163880, uint32_t(1)); }); }))))); (t163881 + (j_72942 * 2.4)); }))), 6.0); (t163883 * num(({ const Value t163882[] = {get(L3_72940, NM(203), SITE(109666)), Value(0.6), Value(0.95)}; call(G.ease_223, undefined, t163882, uint32_t(3)); }))); });
if ((p_72943 < 0.03)) {
continue;
}
Value X_72944 = ({ Value t163888 = ({ Value t163886 = get(q2_72936, NM(77), SITE(109667)); add(t163886, Value(((num(({ const Value t163884 = T4_72937; ({ const Value t163885[] = {Value((20.0 + j_72942))}; invoke(t163884, NM(126), SITE(109668), t163885, uint32_t(1)); }); })) - 0.5) * 30.0))); }); add(t163888, Value((0.8 * std::sin(({ double t163887 = (num(time_72941) * 0.5); (t163887 + j_72942); }))))); }); double z_72945 = ({ Value t163891 = get(q2_72936, NM(108), SITE(109669)); (num(t163891) - (5.0 * num(({ const Value t163889 = T4_72937; ({ const Value t163890[] = {Value((40.0 + j_72942))}; invoke(t163889, NM(126), SITE(109670), t163890, uint32_t(1)); }); })))); }); double m3_72946 = ({ Value t163892 = get(K_72935, NM(181), SITE(109671)); (num(t163892) / num(add(Value(z_72945), get(K_72935, NM(285), SITE(109672))))); }); Value x_72947 = ({ const Value t163893 = K_72935; ({ const Value t163894[] = {X_72944, Value(z_72945)}; invoke(t163893, NM(296), SITE(109673), t163894, uint32_t(2)); }); }); Value y_72948 = ({ const Value t163895 = K_72935; ({ const Value t163896[] = {({ Value t163901 = add(({ const Value t163897 = get(K_72935, NM(78), SITE(109674)); ({ const Value t163898[] = {X_72944, Value(z_72945)}; invoke(t163897, NM(53), SITE(109675), t163898, uint32_t(2)); }); }), Value(0.5)); add(t163901, Value((2.0 * num(({ const Value t163899 = T4_72937; ({ const Value t163900[] = {Value((60.0 + j_72942))}; invoke(t163899, NM(126), SITE(109676), t163900, uint32_t(1)); }); }))))); }), Value(z_72945)}; invoke(t163895, NM(297), SITE(109677), t163896, uint32_t(2)); }); });
(void)({ const Value t163902[] = {K_72935, x_72947, y_72948, Value(5.0), listed({Value(210.0), Value(255.0), Value(120.0)}), Value((0.5 * p_72943))}; call(G.glow2_2239, undefined, t163902, uint32_t(6)); });
(void)({ const Value t163904 = ({ const Value t163903[] = {listed({Value(236.0), Value(255.0), Value(170.0)}), Value(p_72943)}; call(css12_72939, undefined, t163903, uint32_t(2)); }); set(c2_72938, NM(25), t163904, SITE(109678)); t163904; });
(void)({ const Value t163905 = c2_72938; ({ const Value t163906[] = {Value((num(x_72947) - 0.8)), Value((num(y_72948) - 0.8)), Value(1.6), Value(1.6)}; invoke(t163905, NM(44), SITE(109679), t163906, uint32_t(4)); }); });
(void)({ m3_72946; undefined; });
}
} }
return undefined;
}
// harvesters 85224
Value w12034(const Call& c) { Globals& G = *now_; (void)c;     Value K_73815 = c[0]; Value i_73816 = c[1]; Value T4_73817 = c[2]; 
Value P14_73818 = ({ const Value t166471[] = {K_73815, T4_73817}; call(G.P04_2540, undefined, t166471, uint32_t(2)); }); const Value t166472 = T4_73817; needObject(t166472); Value mat5_73819 = get(t166472, NM(240), SITE(111060)); Value r_73820 = get(t166472, NM(126), SITE(111061));
(void)({ const Value t166473 = P14_73818; ({ const Value t166474[] = {Value(20.0), Value(0.0), Value(26.0), Value(3.3), ({ const Value t166475[] = {listed({Value(117.0), Value(137.0), Value(84.0)})}; call(mat5_73819, undefined, t166475, uint32_t(1)); })}; invoke(t166473, NM(82), SITE(111062), t166474, uint32_t(5)); }); });
(void)({ const Value t166476 = P14_73818; ({ const Value t166477[] = {listed({({ const Value t166478 = global(NM(154), SITE(111063)); ({ const Value t166479[] = {made(SHAPE(11), {Value(27.0)}), Value(function(w12035, "", 2, {}, 2))}; invoke(t166478, NM(100), SITE(111064), t166479, uint32_t(2)); }); })}), ({ const Value t166480[] = {listed({Value(130.0), Value(151.0), Value(95.0)})}; call(mat5_73819, undefined, t166480, uint32_t(1)); }), Value(1.4)}; invoke(t166476, NM(246), SITE(111065), t166477, uint32_t(3)); }); });
(void)({ const Value t166481 = P14_73818; ({ const Value t166482[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-44.0)), Value(0.3)}), listed({Value(20.0), Value(0.3)}), listed({Value(20.0), Value(0.0)})}), ({ const Value t166483[] = {listed({Value(196.0), Value(178.0), Value(118.0)})}; call(mat5_73819, undefined, t166483, uint32_t(1)); }), Value(false)}; invoke(t166481, NM(245), SITE(111066), t166482, uint32_t(3)); }); });
double u_73821 = (8.0 + (5.0 * std::sin((num(get(K_73815, NM(123), SITE(111067))) * 0.05))));
(void)({ const Value t166484 = P14_73818; ({ const Value t166485[] = {Value((u_73821 - 4.0)), Value(0.9), Value(8.0), Value(2.4), ({ const Value t166486[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_73819, undefined, t166486, uint32_t(1)); })}; invoke(t166484, NM(82), SITE(111068), t166485, uint32_t(5)); }); });
(void)({ const Value t166487 = P14_73818; ({ const Value t166488[] = {Value((u_73821 + 1.6)), Value(3.2), Value(2.2), Value(1.6), ({ const Value t166489[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_73819, undefined, t166489, uint32_t(1)); })}; invoke(t166487, NM(82), SITE(111069), t166488, uint32_t(5)); }); });
(void)({ const Value t166490 = P14_73818; ({ const Value t166491[] = {Value((u_73821 + 1.9)), Value(3.4), Value(1.7), Value(1.2), ({ const Value t166492[] = {K_73815, Value(0.3)}; call(G.glass_2548, undefined, t166492, uint32_t(2)); })}; invoke(t166490, NM(82), SITE(111070), t166491, uint32_t(5)); }); });
(void)({ const Value t166493 = P14_73818; ({ const Value t166494[] = {listed({listed({Value((u_73821 + 4.0)), Value(0.6)}), listed({Value((u_73821 + 6.6)), Value(0.1)}), listed({Value((u_73821 + 6.2)), Value(2.6)}), listed({Value((u_73821 + 4.0)), Value(3.2)})}), ({ const Value t166495[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_73819, undefined, t166495, uint32_t(1)); })}; invoke(t166493, NM(245), SITE(111071), t166494, uint32_t(2)); }); });
(void)({ const Value t166496 = P14_73818; ({ const Value t166497[] = {listed({listed({listed({Value((u_73821 - 3.6)), Value(3.0)}), listed({Value((u_73821 - 9.0)), Value(5.4)})})}), ({ const Value t166498[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_73819, undefined, t166498, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P14_73818, NM(235), SITE(111072))))))}; invoke(t166496, NM(246), SITE(111073), t166497, uint32_t(3)); }); });
(void)({ const Value t166499 = P14_73818; ({ const Value t166500[] = {Value((u_73821 - 3.8)), Value(0.1), Value(7.0), Value(1.0), ({ const Value t166501[] = {listed({Value(52.0), Value(52.0), Value(52.0)})}; call(mat5_73819, undefined, t166501, uint32_t(1)); })}; invoke(t166499, NM(82), SITE(111074), t166500, uint32_t(5)); }); });
Value s2_73822 = ({ const bool t166504 = less(({ const Value t166502[] = {K_73815}; call(G.season2_2544, undefined, t166502, uint32_t(1)); }), Value(0.2), 1); !t166504 ? Value(t166504) : ({ const Value t166503[] = {K_73815}; call(G.day13_2545, undefined, t166503, uint32_t(1)); }); });
for (Walk t166505(listed({listed({Value((u_73821 - 12.0)), listed({Value(176.0), Value(84.0), Value(66.0)})}), listed({Value((u_73821 - 22.0)), listed({Value(206.0), Value(206.0), Value(200.0)})})})); t166505.next();) { const Value t166506 = listOf(t166505.now()); Value a2_73825 = element(t166506, 0.0); Value q2_73826 = element(t166506, 1.0);
{
(void)({ const Value t166507 = P14_73818; ({ const Value t166508[] = {Value((num(a2_73825) - 4.0)), Value(1.0), Value(8.0), Value(2.6), ({ const Value t166509[] = {q2_73826}; call(mat5_73819, undefined, t166509, uint32_t(1)); })}; invoke(t166507, NM(82), SITE(111075), t166508, uint32_t(5)); }); });
(void)({ const Value t166510 = P14_73818; ({ const Value t166511[] = {listed({listed({Value((num(a2_73825) - 3.8)), Value(3.5)}), listed({a2_73825, Value(4.4)}), listed({add(a2_73825, Value(3.8)), Value(3.5)})}), ({ const Value t166512[] = {listed({Value(149.0), Value(146.0), Value(100.0)})}; call(mat5_73819, undefined, t166512, uint32_t(1)); })}; invoke(t166510, NM(245), SITE(111076), t166511, uint32_t(2)); }); });
for (Walk t166513(listed({Value((-2.0)), Value(2.0)})); t166513.next();) { Value x_73827 = t166513.now();
(void)({ const Value t166514 = P14_73818; ({ const Value t166515[] = {add(a2_73825, x_73827), Value(0.8), Value(0.8), ({ const Value t166516[] = {listed({Value(50.0), Value(50.0), Value(50.0)})}; call(mat5_73819, undefined, t166516, uint32_t(1)); })}; invoke(t166514, NM(231), SITE(111077), t166515, uint32_t(4)); }); });
}
}
}
if (truthy(s2_73822)) {
{
{ double e_73828 = 0.0;
for (; (e_73828 < 8.0); (e_73828 = (e_73828 + 1.0))) {
{
Value v_73829 = ({ Value t166518 = get(K_73815, NM(123), SITE(111078)); f58(t166518, 1.6, e_73828, Value(8.0), undefined); });
(void)({ const Value t166519 = P14_73818; ({ const Value t166520[] = {Value(((u_73821 - 9.0) - (num(v_73829) * 2.0))), Value((5.4 - ((num(v_73829) * num(v_73829)) * 1.6))), Value(0.12), ({ const Value t166521[] = {listed({Value(176.0), Value(168.0), Value(100.0)})}; call(mat5_73819, undefined, t166521, uint32_t(1)); }), Value(false)}; invoke(t166519, NM(231), SITE(111079), t166520, uint32_t(5)); }); });
}
} }
{ double e_73830 = 0.0;
for (; (e_73830 < 4.0); (e_73830 = (e_73830 + 1.0))) {
(void)({ Value t166532 = get(K_73815, NM(128), SITE(111080)); Value t166533 = ({ const Value t166523 = P14_73818; ({ const Value t166524[] = {Value(((u_73821 + 2.0) - (e_73830 * 3.0)))}; invoke(t166523, NM(83), SITE(111081), t166524, uint32_t(1)); }); }); Value t166534 = ({ const Value t166525 = P14_73818; ({ const Value t166526[] = {Value((1.6 + (e_73830 * 0.4)))}; invoke(t166525, NM(241), SITE(111082), t166526, uint32_t(1)); }); }); double t166535 = ({ double t166527 = (1.4 + (0.5 * e_73830)); (t166527 * num(get(P14_73818, NM(235), SITE(111083)))); }); Value t166536 = ({ const Value t166528 = K_73815; ({ const Value t166529[] = {({ const Value t166530 = get(K_73815, NM(171), SITE(111084)); ({ const Value t166531[] = {listed({Value(190.0), Value(170.0), Value(130.0)})}; invoke(t166530, NM(267), SITE(111085), t166531, uint32_t(1)); }); }), get(get(K_73815, NM(171), SITE(111086)), NM(274), SITE(111087)), Value(0.3)}; invoke(t166528, NM(234), SITE(111088), t166529, uint32_t(3)); }); }); f66(t166532, t166533, t166534, t166535, t166536, Value(0.16), Value(e_73830)); });
} }
}
}
{ double e_73831 = 0.0;
for (; (e_73831 < 7.0); (e_73831 = (e_73831 + 1.0))) {
(void)({ const Value t166538 = K_73815; ({ const Value t166539[] = {TX(8057), Value(({ double t166542 = ({ double t166540 = (num(get(i_73816, NM(77), SITE(111089))) - 30.0); (t166540 + (e_73831 * 4.4)); }); (t166542 + (2.0 * num(({ const Value t166541[] = {Value(e_73831)}; call(r_73820, undefined, t166541, uint32_t(1)); })))); })), Value(({ Value t166544 = get(i_73816, NM(108), SITE(111090)); (num(t166544) - (2.0 * num(({ const Value t166543[] = {Value((e_73831 + 9.0))}; call(r_73820, undefined, t166543, uint32_t(1)); })))); })), made(SHAPE(1625), {Value((less(({ const Value t166545[] = {Value((e_73831 + 20.0))}; call(r_73820, undefined, t166545, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8323)})}; invoke(t166538, NM(946), SITE(111091), t166539, uint32_t(4)); }); });
} }
(void)({ const Value t166546 = K_73815; ({ const Value t166547[] = {made(SHAPE(434), {TX(1798), Value((num(add(get(i_73816, NM(77), SITE(111092)), Value(u_73821))) - 6.4)), Value(1.0), Value(0.0), Value(4.0), TX(989), Value(0.0), Value(1.0), Value(!truthy(s2_73822))}), Value((num(get(i_73816, NM(108), SITE(111093))) - 1.0)), Value(function(w12036, "", 1, {K_73815, i_73816}, 2))}; invoke(t166546, NM(1475), SITE(111094), t166547, uint32_t(3)); }); });
return undefined;
}
// field 86006
Value w12121(const Call& c) { (void)c;   const Value K_74305 = c.fn->held_()[0]; const Value z_74308 = c.fn->held_()[1];  Value Q2_74317 = c[0]; 
return ({ const Value t167978 = get(K_74305, NM(78), SITE(111904)); ({ const Value t167979[] = {Q2_74317, z_74308}; invoke(t167978, NM(53), SITE(111905), t167979, uint32_t(2)); }); });
}
// at14 87070
double f12196(Value z_74484, Value K_74477, Value q2_74478, Value eye4_74481) { 
return ({ double t168270 = (num(({ const Value t168268 = get(K_74477, NM(78), SITE(112097)); ({ const Value t168269[] = {get(q2_74478, NM(77), SITE(112098)), z_74484}; invoke(t168268, NM(53), SITE(112099), t168269, uint32_t(2)); }); })) - num(eye4_74481)); (t168270 / num(add(z_74484, get(K_74477, NM(285), SITE(112100))))); });
}
// function 87142
Value w12204(const Call& c) { (void)c;   const Value x_74503 = c.fn->held_()[0]; const Value d_74505 = c.fn->held_()[1];  Value __74506 = c[0]; Value i_74507 = c[1]; 
return add(x_74503, Value((num(i_74507) * num(d_74505))));
}
// reach4 87204
Value w12219(const Call& c) { (void)c;     Value v_74542 = c[0]; Value t168354 = c[1]; if (t168354.undef()) t168354 = Value(0.0); Value a2_74543 = t168354; 
Value u_74544 = add(v_74542, Value((Jmax(0.0, num(a2_74543)) * 0.8)));
return Value(({ double t168355 = ((num(u_74544) * 1.42) + 7.0); Jmax(t168355, Jmin(13.0, ((num(u_74544) * 3.0) + 6.0))); }));
}
// function 87435
Value w12223(const Call& c) { Globals& G = *now_; (void)c;   const double free4_74556 = num(c.fn->held_()[0]); const Value sum5_74557 = c.fn->held_()[1]; const Value halls_74558 = c.fn->held_()[2]; const Value c2_74545 = c.fn->held_()[3]; Box* x_74559 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value seed2_74548 = c.fn->held_()[5];  Value kind3_74567 = c[0]; Value i_74568 = c[1]; 
double len2_74569 = ((free4_74556 * num(get(element(G.HALL_2657, kind3_74567), NM(60), SITE(112201)))) / num(sum5_74557)); Value H6_74570 = element(G.HALL_2657, kind3_74567);
(void)({ const Value t168385 = halls_74558; ({ const Value t168386[] = {made(SHAPE(1833), {({ Value t168387 = get(c2_74545, NM(98), SITE(112202)); add(t168387, x_74559->v); }), add(({ Value t168388 = get(c2_74545, NM(98), SITE(112203)); add(t168388, x_74559->v); }), Value(len2_74569)), kind3_74567, Value(({ Value t168391 = get(H6_74570, NM(428), SITE(112204)); (num(t168391) * num(({ const Value t168389[] = {Value(0.88), Value(1.14), ({ const Value t168390[] = {seed2_74548, Value(7001.0), get(c2_74545, NM(49), SITE(112205)), i_74568}; call(G.hash_224, undefined, t168390, uint32_t(4)); })}; call(G.mix3_221, undefined, t168389, uint32_t(3)); }))); })), get(H6_74570, NM(127), SITE(112206)), Value(std::floor((1000000.0 * num(({ const Value t168392[] = {seed2_74548, Value(7002.0), get(c2_74545, NM(49), SITE(112207)), i_74568}; call(G.hash_224, undefined, t168392, uint32_t(4)); })))))})}; invoke(t168385, NM(2), SITE(112208), t168386, uint32_t(1)); }); });
(void)(x_74559->v = ({ Value t168393 = x_74559->v; add(t168393, Value((len2_74569 + G.WALL3_2656))); }));
return undefined;
}
// slab 87767
Value w12265(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74762 = c[0]; Value w_74763 = c[1]; Value h4_74764 = c[2]; Value sd_74765 = c[3]; 
Value st4_74767 = ({ Value t168720 = G.STONE3_2687; element(t168720, Jmod(num(sd_74765), 5.0)); }); double a2_74768 = ((-num(w_74763)) / 2.0); double s2_74769 = (less(f12266(1.0, sd_74765), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t168721 = B12_74762; ({ const Value t168722[] = {({ const Value t168723 = listed({listed({Value(a2_74768), Value(0.0)}), listed({Value(a2_74768), Value((num(h4_74764) - (num(w_74763) * 0.3)))}), listed({Value(a2_74768), h4_74764, Value((a2_74768 + (num(w_74763) * 0.34))), h4_74764}), listed({Value((num(w_74763) / 2.0)), h4_74764}), listed({Value((num(w_74763) / 2.0)), Value(0.0)})}); ({ const Value t168724[] = {Value(function(w12267, "", 1, {Value(s2_74769)}, 2))}; invoke(t168723, NM(16), SITE(112428), t168724, uint32_t(1)); }); }), st4_74767}; invoke(t168721, NM(245), SITE(112429), t168722, uint32_t(2)); }); });
(void)({ const Value t168725 = B12_74762; ({ const Value t168726[] = {Value((a2_74768 + 1.2)), Value(((num(w_74763) / 2.0) - 1.2)), Value(5.0), Value((num(h4_74764) - (num(w_74763) * 0.34))), Value(3.1), Value(3.7), Value(0.66), Value(0.5), sd_74765}; invoke(t168725, NM(1605), SITE(112430), t168726, uint32_t(9)); }); });
double x_74770 = ({ double t168727 = (s2_74769 * num(w_74763)); (t168727 * (0.16 + (0.1 * num(f12266(2.0, sd_74765))))); });
(void)({ const Value t168728 = B12_74762; ({ const Value t168729[] = {Value((x_74770 - 1.3)), Value(0.0), Value(2.6), Value((num(h4_74764) - 2.0)), ({ const Value t168730 = B12_74762; ({ const Value t168731[] = {G.COOL2_2681, Value(0.75), Value(0.2)}; invoke(t168730, NM(101), SITE(112431), t168731, uint32_t(3)); }); }), Value(0.0)}; invoke(t168728, NM(82), SITE(112432), t168729, uint32_t(6)); }); });
(void)({ const Value t168732 = B12_74762; ({ const Value t168733[] = {listed({listed({Value(x_74770), Value(2.0)}), listed({Value(x_74770), Value((num(h4_74764) - 3.0))})}), ({ const Value t168734 = B12_74762; ({ const Value t168735[] = {G.COOL2_2681, Value(0.9), Value(0.5)}; invoke(t168734, NM(101), SITE(112433), t168735, uint32_t(3)); }); }), Value(0.5)}; invoke(t168732, NM(48), SITE(112434), t168733, uint32_t(3)); }); });
{ double y_74775 = (24.0 + (10.0 * num(f12266(3.0, sd_74765))));
for (; ({ double t168738 = y_74775; (t168738 < (num(h4_74764) - 18.0)); }); (void)(y_74775 = ({ double t168736 = y_74775; (t168736 + (36.0 + (12.0 * num(f12266(double(i32(y_74775) | i32(0.0)), sd_74765))))); }))) {
{
(void)({ const Value t168739 = B12_74762; ({ const Value t168740[] = {Value(a2_74768), Value(y_74775), w_74763, Value(5.4), listed({Value(46.0), Value(54.0), Value(56.0)}), Value(0.0)}; invoke(t168739, NM(82), SITE(112435), t168740, uint32_t(6)); }); });
(void)({ const Value t168741 = B12_74762; ({ const Value t168742[] = {Value(a2_74768), Value(y_74775), w_74763, Value(0.7), st4_74767, Value(0.0)}; invoke(t168741, NM(82), SITE(112436), t168742, uint32_t(6)); }); });
(void)({ const Value t168743 = B12_74762; ({ const Value t168744[] = {Value((a2_74768 + 0.5)), Value((y_74775 + 0.6)), Value((num(w_74763) - 1.0)), Value(3.2), add(sd_74765, Value(double(i32(y_74775) | i32(0.0))))}; invoke(t168743, NM(71), SITE(112437), t168744, uint32_t(5)); }); });
if (truthy(get(B12_74762, NM(115), SITE(112438)))) {
(void)({ const Value t168745 = B12_74762; ({ const Value t168746[] = {Value(0.0), Value((y_74775 + 3.0)), Value((num(w_74763) * 0.7)), G.WARM18_2680, Value(0.3)}; invoke(t168745, NM(314), SITE(112439), t168746, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t168747[] = {B12_74762, Value((num(w_74763) * 0.6)), h4_74764, sd_74765}; call(G.roofing_2696, undefined, t168747, uint32_t(4)); });
(void)({ const Value t168748 = B12_74762; ({ const Value t168749[] = {Value(a2_74768), Value(0.0), w_74763, Value((num(h4_74764) * 0.97)), Value(0.22)}; invoke(t168748, NM(15), SITE(112440), t168749, uint32_t(5)); }); });
return undefined;
}
// PY 91660
Value w12510(const Call& c) { (void)c;   const Value S37_75770 = c.fn->held_()[0];  Value y_75774 = c[0]; 
return Value(((-num(y_75774)) * num(S37_75770)));
}
// cablelayer 92038
Value w12546(const Call& c) { Globals& G = *now_; (void)c;     Value K_75990 = c[0]; Value q2_75991 = c[1]; Value T4_75992 = c[2]; 
Value P14_75993 = ({ const Value t171531[] = {K_75990, T4_75992}; call(G.small8_2898, undefined, t171531, uint32_t(2)); }); Value f3_75994 = get(T4_75992, NM(161), SITE(113994));
(void)({ const Value t171532 = T4_75992; ({ const Value t171533[] = {get(T4_75992, NM(7), SITE(113995)), get(T4_75992, NM(8), SITE(113996)), Value(2.0)}; invoke(t171532, NM(315), SITE(113997), t171533, uint32_t(3)); }); });
(void)({ const Value t171534 = P14_75993; ({ const Value t171535[] = {listed({listed({listed({Value((-13.0)), Value(0.05)}), listed({Value((-2.0)), Value(0.1)}), listed({Value((-0.8)), Value(0.6)})})}), null, Value(1.4)}; invoke(t171534, NM(246), SITE(113998), t171535, uint32_t(3)); }); });
(void)({ const Value t171536 = P14_75993; ({ const Value t171537[] = {Value(0.0), Value(1.1), Value(1.05), ({ const Value t171538[] = {listed({Value(196.0), Value(122.0), Value(62.0)})}; call(f3_75994, undefined, t171538, uint32_t(1)); }), Value(true)}; invoke(t171536, NM(231), SITE(113999), t171537, uint32_t(5)); }); });
(void)({ const Value t171539 = P14_75993; ({ const Value t171540[] = {Value(0.0), Value(1.1), Value(0.5), ({ const Value t171541[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(f3_75994, undefined, t171541, uint32_t(1)); }), Value(true)}; invoke(t171539, NM(231), SITE(114000), t171540, uint32_t(5)); }); });
(void)({ const Value t171542 = P14_75993; ({ const Value t171543[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.1)}), listed({Value(1.2), Value(0.0)})})}), null, Value(1.4)}; invoke(t171542, NM(246), SITE(114001), t171543, uint32_t(3)); }); });
(void)({ const Value t171544[] = {K_75990, Value(({ double t171546 = (num(get(q2_75991, NM(77), SITE(114002))) - 3.4); (t171546 - (0.8 * std::sin(num(({ double t171545 = (num(get(K_75990, NM(123), SITE(114003))) * 0.2); add(Value(t171545), get(q2_75991, NM(110), SITE(114004))); }))))); })), get(q2_75991, NM(108), SITE(114005)), made(SHAPE(1877), {Value((-1.0)), TX(625), ({ Value t171547 = G.HUE2_2906; element(t171547, double(i32(num(get(q2_75991, NM(110), SITE(114006)))) & i32(3.0))); })})}; call(G.who_2907, undefined, t171544, uint32_t(4)); });
(void)({ const Value t171548[] = {K_75990, add(get(q2_75991, NM(77), SITE(114007)), Value(2.2)), get(q2_75991, NM(108), SITE(114008)), made(SHAPE(1878), {Value((-1.0)), element(G.HUE2_2906, 2.0)})}; call(G.who_2907, undefined, t171548, uint32_t(4)); });
return undefined;
}
// pickOf 92205
Value w12555(const Call& c) { Globals& G = *now_; (void)c;     Value i_76028 = c[0]; Value l_76029 = c[1]; Value t171645 = c[2]; if (t171645.undef()) t171645 = Value(0.0); Value n3_76030 = t171645; 
return element(l_76029, std::floor(({ Value t171648 = ({ const Value t171646[] = {({ const Value t171647 = get(i_76028, NM(106), SITE(114066)); truthy(t171647) ? t171647 : Value(1.0); }), add(Value(8800.0), n3_76030)}; call(G.hash_224, undefined, t171646, uint32_t(2)); }); (num(t171648) * num(lengthOf(l_76029, SITE(114067)))); })));
}
// windows2 94001
Value w12706(const Call& c) { Globals& G = *now_; (void)c;     Value K_76800 = c[0]; Value u_76801 = c[1]; Value p_76802 = c[2]; 
return Value(({ Value t173597 = ({ const Value t173590 = get(K_76800, NM(171), SITE(115189)); ({ const Value t173591[] = {u_76801, p_76802}; invoke(t173590, NM(269), SITE(115190), t173591, uint32_t(2)); }); }); Jmax(num(t173597), ((Jmod(num(get(get(K_76800, NM(121), SITE(115193)), NM(122), SITE(115194))), 24.0) > 12.0) ? ({ double t173596 = ({ Value t173595 = ({ const Value t173592[] = {({ const Value t173593[] = {K_76800}; call(G.eve3_2962, undefined, t173593, uint32_t(1)); }), Value((0.25 + (0.6 * num(u_76801)))), Value((0.4 + (0.6 * num(u_76801))))}; call(G.ease_223, undefined, t173592, uint32_t(3)); }); (num(t173595) * num(({ const Value t173594[] = {get(get(K_76800, NM(171), SITE(115191)), NM(203), SITE(115192)), Value(0.75), Value(0.35)}; call(G.ease_223, undefined, t173594, uint32_t(3)); }))); }); (t173596 * (less(u_76801, add(p_76802, Value(0.25)), 0) ? 1.0 : 0.0)); }) : 0.0)); }));
}
// kiln 97360
Value w12878(const Call& c) { Globals& G = *now_; (void)c;     Value K_77871 = c[0]; Value i_77872 = c[1]; Value T4_77873 = c[2]; 
Value P14_77874 = ({ const Value t175701[] = {K_77871, T4_77873}; call(G.at6_3069, undefined, t175701, uint32_t(2)); }); Value f3_77875 = ({ const Value t175702[] = {K_77871}; call(G.near6_2235, undefined, t175702, uint32_t(1)); }); Value s2_77876 = get(i_77872, NM(106), SITE(116216)); double n3_77877 = 6.0;
(void)({ const Value t175703 = P14_77874; ({ const Value t175704[] = {listed({listed({Value((-15.0)), Value((-1.5))}), listed({Value((-10.0)), Value((-0.4)), Value((-4.0)), Value(1.6)}), listed({Value(6.0), Value(5.4), Value(13.0), Value(5.6)}), listed({Value(18.0), Value(5.6), Value(26.0), Value((-1.5))})}), ({ const Value t175705[] = {listed({Value(92.0), Value(106.0), Value(69.0)})}; call(f3_77875, undefined, t175705, uint32_t(1)); })}; invoke(t175703, NM(481), SITE(116217), t175704, uint32_t(2)); }); });
(void)({ const Value t175706 = P14_77874; ({ const Value t175707[] = {listed({listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(3.0)})}), listed({listed({Value((-19.5)), Value(0.0)}), listed({Value((-19.5)), Value(3.0)})}), listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)})})}), ({ const Value t175708[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_77875, undefined, t175708, uint32_t(1)); }), Value(1.2)}; invoke(t175706, NM(246), SITE(116218), t175707, uint32_t(3)); }); });
{ double e_77878 = (n3_77877 - 1.0);
for (; (e_77878 >= 0.0); (e_77878 = (e_77878 - 1.0))) {
{
double a2_77879 = ((-9.0) + (e_77878 * 3.6)); double y_77880 = (e_77878 * 1.1);
(void)({ const Value t175710 = P14_77874; ({ const Value t175711[] = {listed({listed({Value((a2_77879 - 2.0)), Value((y_77880 - 1.0))}), listed({Value((a2_77879 - 2.0)), Value((y_77880 + 1.6)), Value((a2_77879 - 1.0)), Value((y_77880 + 2.4))}), listed({Value((a2_77879 + 0.4)), Value((y_77880 + 3.2)), Value((a2_77879 + 1.7)), Value((y_77880 + 2.2))}), listed({Value((a2_77879 + 2.6)), Value((y_77880 + 1.2)), Value((a2_77879 + 2.6)), Value((y_77880 - 1.0))})}), ({ const Value t175712[] = {listed({Value(172.0), Value(120.0), Value(92.0)})}; call(f3_77875, undefined, t175712, uint32_t(1)); })}; invoke(t175710, NM(481), SITE(116219), t175711, uint32_t(2)); }); });
(void)({ const Value t175713 = P14_77874; ({ const Value t175714[] = {listed({listed({Value((a2_77879 - 0.5)), Value((y_77880 - 0.4))}), listed({Value((a2_77879 - 0.5)), Value((y_77880 + 0.8)), Value((a2_77879 + 0.2)), Value((y_77880 + 0.9))}), listed({Value((a2_77879 + 0.9)), Value((y_77880 + 0.8)), Value((a2_77879 + 0.9)), Value((y_77880 - 0.4))})}), ({ const Value t175715 = K_77871; ({ const Value t175716[] = {({ const Value t175717 = K_77871; ({ const Value t175718[] = {({ const Value t175719 = get(K_77871, NM(171), SITE(116220)); ({ const Value t175720[] = {listed({Value(60.0), Value(44.0), Value(38.0)})}; invoke(t175719, NM(267), SITE(116221), t175720, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((less(({ const Value t175721 = T4_77873; ({ const Value t175722[] = {Value(1.0)}; invoke(t175721, NM(126), SITE(116222), t175722, uint32_t(1)); }); }), Value(0.5), 0) ? 0.75 : 0.1))}; invoke(t175717, NM(234), SITE(116223), t175718, uint32_t(3)); }); })}; invoke(t175715, NM(233), SITE(116224), t175716, uint32_t(1)); }); })}; invoke(t175713, NM(481), SITE(116225), t175714, uint32_t(2)); }); });
}
} }
(void)({ const Value t175723 = P14_77874; ({ const Value t175724[] = {listed({listed({Value((-13.0)), Value(5.4)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(13.0), Value(11.8)}), listed({Value(14.0), Value(10.8)})}), ({ const Value t175725[] = {listed({Value(98.0), Value(94.0), Value(92.0)})}; call(f3_77875, undefined, t175725, uint32_t(1)); })}; invoke(t175723, NM(245), SITE(116226), t175724, uint32_t(2)); }); });
(void)({ const Value t175726 = P14_77874; ({ const Value t175727[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(5.6)})}), listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-4.0)), Value(7.0)})}), listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(9.0)})}), listed({listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(11.0)})})}), ({ const Value t175728[] = {element(G.WOOD4_3058, 0.0)}; call(f3_77875, undefined, t175728, uint32_t(1)); }), Value(1.4)}; invoke(t175726, NM(246), SITE(116227), t175727, uint32_t(3)); }); });
(void)({ const Value t175729 = P14_77874; ({ const Value t175730[] = {Value(13.0), Value(4.0), Value(2.6), Value(13.0), ({ const Value t175731[] = {listed({Value(164.0), Value(104.0), Value(82.0)})}; call(f3_77875, undefined, t175731, uint32_t(1)); })}; invoke(t175729, NM(82), SITE(116228), t175730, uint32_t(5)); }); });
(void)({ const Value t175732[] = {K_77871, P14_77874, Value(14.3), Value(17.0), Value(1.3), Value(12.0), Value(0.8), s2_77876, listed({Value(120.0), Value(116.0), Value(112.0)})}; call(G.steam_3011, undefined, t175732, uint32_t(9)); });
{ double y_77881 = 0.0;
for (; (y_77881 < 3.0); (y_77881 = (y_77881 + 1.0))) {
{
(void)({ const Value t175734 = P14_77874; ({ const Value t175735[] = {Value((-24.0)), Value((0.5 + (y_77881 * 0.9))), Value(9.0), Value(0.1), ({ const Value t175736[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_77875, undefined, t175736, uint32_t(1)); }), Value(false)}; invoke(t175734, NM(82), SITE(116229), t175735, uint32_t(6)); }); });
{ double e_77882 = 0.0;
for (; (e_77882 < 10.0); (e_77882 = (e_77882 + 1.0))) {
(void)({ const Value t175738 = P14_77874; ({ const Value t175739[] = {listed({listed({Value(((-23.7) + (e_77882 * 0.9))), Value((0.6 + (y_77881 * 0.9)))}), listed({Value(((-23.9) + (e_77882 * 0.9))), Value((1.0 + (y_77881 * 0.9))), Value(((-23.5) + (e_77882 * 0.9))), Value((1.15 + (y_77881 * 0.9)))}), listed({Value(((-23.2) + (e_77882 * 0.9))), Value((1.15 + (y_77881 * 0.9)))}), listed({Value(((-22.9) + (e_77882 * 0.9))), Value((1.0 + (y_77881 * 0.9))), Value(((-23.1) + (e_77882 * 0.9))), Value((0.6 + (y_77881 * 0.9)))})}), ({ const Value t175740[] = {({ Value t175743 = listed({listed({Value(120.0), Value(146.0), Value(140.0)}), listed({Value(146.0), Value(96.0), Value(66.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(70.0), Value(88.0), Value(120.0)})}); element(t175743, ({ const Value t175741[] = {add(Value(({ double t175742 = (e_77882 * 3.0); (t175742 + y_77881); })), s2_77876), Value(4.0)}; call(G.mod2_3016, undefined, t175741, uint32_t(2)); })); })}; call(f3_77875, undefined, t175740, uint32_t(1)); }), Value(false)}; invoke(t175738, NM(481), SITE(116230), t175739, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// nanohana 99078
Value w13051(const Call& c) { Globals& G = *now_; (void)c;     Value K_79051 = c[0]; Value q2_79052 = c[1]; Value T4_79053 = c[2]; 
(void)({ const Value t179188[] = {K_79051, q2_79052, T4_79053, listed({Value(236.0), Value(208.0), Value(60.0)}), ({ const Value t179189 = G.WHEN_2955; ({ const Value t179190[] = {({ const Value t179191[] = {K_79051}; call(G.dayOf2_2950, undefined, t179191, uint32_t(1)); })}; invoke(t179189, NM(3079), SITE(118124), t179190, uint32_t(1)); }); }), Value(0.8)}; call(G.bloom2_3129, undefined, t179188, uint32_t(6)); });
return undefined;
}
// night8 99600
Value w13092(const Call& c) { (void)c;     Value e_79252 = c[0]; 
return Value(less(get(e_79252, NM(203), SITE(118407)), Value(0.6), 1));
}
// function 99680
Value w13118(const Call& c) { Globals& G = *now_; (void)c;     Value e_79369 = c[0]; 
return ({ const Value t179804 = ({ const Value t179802[] = {e_79369}; call(G.night8_3150, undefined, t179802, uint32_t(1)); }); !truthy(t179804) ? t179804 : ({ const Value t179803[] = {e_79369}; call(G.dry4_3154, undefined, t179803, uint32_t(1)); }); });
}
// bent 100667
Value w13182(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_79607 = c[0]; 
return Value(!(({ Value t180218 = element(a2_79607, 1.0); less(t180218, Value((num(element(a2_79607, 0.0)) * 1.11)), 1); }) && ({ Value t180219 = element(a2_79607, 1.0); less(t180219, Value((num(element(a2_79607, 2.0)) * 1.25)), 1); })));
}
// sheetOf 100677
Value w13185(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_79610 = c[0]; Value h4_79611 = c[1]; 
Value m3_79612 = ({ const Value t180228 = self; Value t180227 = get(t180228, NM(2576), SITE(118760)); if (!truthy(t180227)) { t180227 = construct(global(NM(396), SITE(118762)), nullptr, uint32_t(0)); set(t180228, NM(2576), t180227, SITE(118761)); } t180227; }); Value k_79613 = add(Value((num(w_79610) * 10000.0)), h4_79611);
Value c2_79614 = ({ const Value t180229 = m3_79612; ({ const Value t180230[] = {k_79613}; invoke(t180229, NM(176), SITE(118763), t180230, uint32_t(1)); }); });
if (truthy(c2_79614)) {
{
(void)({ const Value t180231 = m3_79612; ({ const Value t180232[] = {k_79613}; invoke(t180231, NM(496), SITE(118764), t180232, uint32_t(1)); }); });
(void)({ const Value t180233 = m3_79612; ({ const Value t180234[] = {k_79613, c2_79614}; invoke(t180233, NM(179), SITE(118765), t180234, uint32_t(2)); }); });
return c2_79614;
}
}
double sum5_79615 = (num(w_79610) * num(h4_79611));
for (Walk t180235(({ const Value t180236 = m3_79612; invoke(t180236, NM(1296), SITE(118766), nullptr, uint32_t(0)); })); t180235.next();) { Value q2_79616 = t180235.now();
(void)(sum5_79615 = ({ double t180238 = sum5_79615; (t180238 + ({ Value t180237 = get(get(q2_79616, NM(1497), SITE(118767)), NM(27), SITE(118768)); (num(t180237) * num(get(get(q2_79616, NM(1497), SITE(118769)), NM(40), SITE(118770)))); })); }));
}
for (Walk t180239(m3_79612); t180239.next();) { const Value t180240 = listOf(t180239.now()); Value n3_79617 = element(t180240, 0.0); Value q2_79618 = element(t180240, 1.0);
{
if ((sum5_79615 < 8000000.0)) {
break;
}
(void)(sum5_79615 = ({ double t180242 = sum5_79615; (t180242 - ({ Value t180241 = get(get(q2_79618, NM(1497), SITE(118771)), NM(27), SITE(118772)); (num(t180241) * num(get(get(q2_79618, NM(1497), SITE(118773)), NM(40), SITE(118774)))); })); }));
(void)({ Value t180245 = get(q2_79618, NM(1497), SITE(118777)); ({ const double t180244 = ({ const double t180243 = 1.0; set(get(q2_79618, NM(1497), SITE(118775)), NM(40), Value(t180243), SITE(118776)); t180243; }); set(t180245, NM(27), Value(t180244), SITE(118778)); t180244; }); });
(void)({ const Value t180246 = m3_79612; ({ const Value t180247[] = {n3_79617}; invoke(t180246, NM(496), SITE(118779), t180247, uint32_t(1)); }); });
}
}
(void)({ const Value t180248 = m3_79612; ({ const Value t180249[] = {k_79613, (c2_79614 = ({ const Value t180250[] = {w_79610, h4_79611}; call(G.sheet_3195, undefined, t180250, uint32_t(2)); }))}; invoke(t180248, NM(179), SITE(118780), t180249, uint32_t(2)); }); });
return c2_79614;
}
// function 100882
Value w13198(const Call& c) { (void)c; Value self = c.self;    Value a2_79675 = c[0]; Value b_79676 = c[1]; Value side7_79677 = c[2]; 
Box* out10_79678 = box(Value(array()));
(void)({ const Value t180355 = self; ({ const Value t180356[] = {Value((num(add(a2_79675, b_79676)) / 2.0)), Value(function(w13199, "", 1, {a2_79675, b_79676, side7_79677, Value(reinterpret_cast<uint64_t>(out10_79678), 0)}, 2)), Value(1100.0), Value(4.0)}; invoke(t180355, NM(1775), SITE(118887), t180356, uint32_t(4)); }); });
return out10_79678->v;
}
// front4 101775
Value w13267(const Call& c) { Globals& G = *now_; (void)c;     Value w_80078 = c[0]; Value X_80079 = c[1]; 
for (Walk t180876(({ const Value t180877[] = {w_80078, X_80079}; call(G.near9_3255, undefined, t180877, uint32_t(2)); })); t180876.next();) { Value t_80080 = t180876.now();
{
double e_80081 = ({ double t180878 = (num(X_80079) - num(get(t_80080, NM(77), SITE(119232)))); Jmin(t180878, (num(get(t_80080, NM(75), SITE(119233))) - num(X_80079))); });
if (((e_80081 < 0.0) && (e_80081 >= ((-G.RUN2_3247) - 0.01)))) {
return Value(e_80081);
}
}
}
return null;
}
// horn 103033
Value w13319(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80343 = c[0]; Value d_80344 = c[1]; Value t181356 = c[2]; if (t181356.undef()) t181356 = Value(4.0); Value h4_80345 = t181356; 
(void)({ const Value t181357 = self; ({ const Value t181358[] = {X_80343, d_80344}; invoke(t181357, NM(53), SITE(119514), t181358, uint32_t(2)); }); });
(void)({ const Value t181359 = self; ({ const Value t181360[] = {X_80343, d_80344, Value(0.0), h4_80345, Value(0.08), get(G.C2_3305, NM(1698), SITE(119515))}; invoke(t181359, NM(460), SITE(119516), t181360, uint32_t(6)); }); });
for (Walk t181361(listed({Value((-1.0)), Value(1.0)})); t181361.next();) { Value e_80346 = t181361.now();
(void)({ const Value t181362 = self; ({ const Value t181363[] = {listed({listed({X_80343, Value((num(h4_80345) - 0.22)), d_80344}), listed({add(X_80343, Value((num(e_80346) * 0.55))), Value((num(h4_80345) - 0.38)), Value((num(d_80344) - 0.1))}), listed({add(X_80343, Value((num(e_80346) * 0.55))), add(h4_80345, Value(0.16)), Value((num(d_80344) - 0.1))}), listed({X_80343, Value((num(h4_80345) - 0.06)), d_80344})}), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t181362, NM(644), SITE(119517), t181363, uint32_t(2)); }); });
}
return undefined;
}
// function 104243
Value w13428(const Call& c) { (void)c;   const Value K_81041 = c.fn->held_()[0];  Value a2_81096 = c[0]; 
return ({ const Value t183342 = K_81041; ({ const Value t183343[] = {a2_81096, Value(5.0), Value(3.0), Value(2.0)}; invoke(t183342, NM(3121), SITE(120435), t183343, uint32_t(4)); }); });
}
// function 104372
Value w13439(const Call& c) { Globals& G = *now_; (void)c;   const Value end_81138 = c.fn->held_()[0]; const Value K_81130 = c.fn->held_()[1]; const Value wallc_81134 = c.fn->held_()[2]; const Value ZONES_81136 = c.fn->held_()[3];  Value x_81141 = c[0]; Value i_81142 = c[1]; 
if (less(x_81141, end_81138, 1)) {
return undefined;
}
for (Walk t183537(listed({listed({Value(0.62), Value(0.5)}), listed({Value(6.6), Value(0.5)}), listed({Value(12.4), Value(0.5)})})); t183537.next();) { const Value t183538 = listOf(t183537.now()); Value d_81143 = element(t183538, 0.0); Value w_81144 = element(t183538, 1.0);
{
(void)({ const Value t183539 = K_81130; ({ const Value t183540[] = {x_81141, d_81143}; invoke(t183539, NM(53), SITE(120537), t183540, uint32_t(2)); }); });
(void)({ const Value t183541 = K_81130; ({ const Value t183542[] = {Value((num(x_81141) - (num(w_81144) / 2.0))), add(x_81141, Value((num(w_81144) / 2.0))), d_81143, add(d_81143, w_81144), Value(0.0), get(get(K_81130, NM(1745), SITE(120538)), NM(249), SITE(120539)), wallc_81134}; invoke(t183541, NM(82), SITE(120540), t183542, uint32_t(7)); }); });
if (less(d_81143, Value(7.0), 0)) {
{
(void)({ const Value t183543 = K_81130; ({ const Value t183544[] = {Value(((num(x_81141) - (num(w_81144) / 2.0)) - 0.01)), add(add(x_81141, Value((num(w_81144) / 2.0))), Value(0.01)), Value(0.12), Value(1.25), Value((num(d_81143) - 0.012)), f13438(x_81141, ZONES_81136)}; invoke(t183543, NM(341), SITE(120541), t183544, uint32_t(6)); }); });
(void)({ const Value t183545 = K_81130; ({ const Value t183546[] = {Value(((num(x_81141) - (num(w_81144) / 2.0)) - 0.012)), d_81143, add(d_81143, w_81144), Value(0.12), Value(1.25), ({ const Value t183547[] = {f13438(x_81141, ZONES_81136), Value(0.9)}; call(G.dim6_3304, undefined, t183547, uint32_t(2)); })}; invoke(t183545, NM(84), SITE(120542), t183546, uint32_t(6)); }); });
}
}
if (less(d_81143, Value(1.0), 0)) {
{
Value t_81145 = ({ const Value t183548 = Value(toStr(Value(Jmod((Jmod(num(i_81142), 100.0) + 100.0), 100.0)))); ({ const Value t183549[] = {Value(2.0), TX(10)}; invoke(t183548, NM(987), SITE(120543), t183549, uint32_t(2)); }); });
(void)({ const Value t183550 = K_81130; ({ const Value t183551[] = {t_81145, x_81141, Value(1.42), Value((num(d_81143) - 0.015)), Value(0.34), get(G.C2_3305, NM(332), SITE(120544))}; invoke(t183550, NM(1743), SITE(120545), t183551, uint32_t(6)); }); });
(void)({ const Value t183552 = K_81130; ({ const Value t183553[] = {t_81145, Value(((num(x_81141) - (num(w_81144) / 2.0)) - 0.015)), Value(2.15), add(d_81143, Value((num(w_81144) / 2.0))), Value(0.4), get(G.C2_3305, NM(332), SITE(120546)), made(SHAPE(1959), {Value(1.0)})}; invoke(t183552, NM(1743), SITE(120547), t183553, uint32_t(7)); }); });
if ((less(x_81141, Value((-10.0)), 1) && less(x_81141, add(get(K_81130, NM(283), SITE(120548)), Value(60.0)), 0))) {
{
{ double j_81146 = 0.0;
for (; (j_81146 < 4.0); (j_81146 = (j_81146 + 1.0))) {
{
(void)({ const Value t183555 = K_81130; ({ const Value t183556[] = {Value((num(x_81141) - 0.62)), Value((({ double t183557 = (num(x_81141) - 0.02); (t183557 - (num(w_81144) / 2.0)); }) + 0.3)), Value((num(d_81143) - 0.1)), add(d_81143, Value(0.62)), Value((j_81146 * 0.22)), Value(((j_81146 * 0.22) + 0.2)), (truthy(double(i32(j_81146) & i32(1.0))) ? ({ const Value t183558[] = {get(G.C2_3305, NM(750), SITE(120549)), Value(1.35)}; call(G.dim6_3304, undefined, t183558, uint32_t(2)); }) : ({ const Value t183559[] = {get(G.C2_3305, NM(332), SITE(120550)), Value(0.82)}; call(G.dim6_3304, undefined, t183559, uint32_t(2)); }))}; invoke(t183555, NM(82), SITE(120551), t183556, uint32_t(7)); }); });
}
} }
}
}
}
}
}
}
return undefined;
}
// function 105539
Value w13486(const Call& c) { Globals& G = *now_; (void)c;     Value c2_81341 = c[0]; Value p_81342 = c[1]; 
{ double i_81343 = 0.0;
for (; (i_81343 < 9.0); (i_81343 = (i_81343 + 1.0))) {
{
double x_81344 = ((num(({ const Value t183915[] = {p_81342, Value(i_81343), Value(21.0)}; call(G.hash_224, undefined, t183915, uint32_t(3)); })) - 0.5) * 1.1); double y_81345 = (0.45 + (0.5 * num(({ const Value t183916[] = {p_81342, Value(i_81343), Value(22.0)}; call(G.hash_224, undefined, t183916, uint32_t(3)); })))); double r_81346 = (0.035 + (0.03 * num(({ const Value t183917[] = {p_81342, Value(i_81343), Value(23.0)}; call(G.hash_224, undefined, t183917, uint32_t(3)); }))));
(void)({ const Value t183918 = c2_81341; invoke(t183918, NM(159), SITE(120805), nullptr, uint32_t(0)); });
(void)({ const Value t183919 = c2_81341; ({ const Value t183920[] = {Value(x_81344), Value(y_81345), Value((r_81346 * 1.15)), Value((r_81346 * 0.8)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t183919, NM(160), SITE(120806), t183920, uint32_t(7)); }); });
(void)({ const Value t183921 = (truthy(Jmod(i_81343, 2.0)) ? TX(1357) : TX(8762)); set(c2_81341, NM(25), t183921, SITE(120807)); t183921; });
(void)({ const Value t183922 = c2_81341; invoke(t183922, NM(161), SITE(120808), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// sheet 105862
Value w13535(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_81596 = c[0]; 
Value id_81597 = (truthy(get(q2_81596, NM(1584), SITE(121181))) ? add(TX(1894), get(q2_81596, NM(49), SITE(121177))) : ({ double t184385 = Jround(num(({ const Value t184383 = get(q2_81596, NM(95), SITE(121178)); !t184383.none() ? t184383 : get(q2_81596, NM(77), SITE(121179)); }))); add(Value(t184385), (({ Value t184384 = get(q2_81596, NM(95), SITE(121180)); !equal(t184384, ({ 0.0; undefined; })); }) ? TX(522) : TX(5765))); }));
Value A3_81598 = ({ const Value t184386 = get(self, NM(2576), SITE(121182)); ({ const Value t184387[] = {id_81597}; invoke(t184386, NM(176), SITE(121183), t184387, uint32_t(1)); }); });
if (!truthy(A3_81598)) {
(void)({ const Value t184388 = get(self, NM(2576), SITE(121184)); ({ const Value t184389[] = {id_81597, (A3_81598 = (truthy(get(q2_81596, NM(1584), SITE(121185))) ? ({ const Value t184390[] = {self, id_81597, q2_81596}; construct(G.LockSheet_3400, t184390, uint32_t(3)); }) : ({ const Value t184391[] = {self, id_81597, q2_81596}; construct(G.Sheet_3399, t184391, uint32_t(3)); })))}; invoke(t184388, NM(179), SITE(121186), t184389, uint32_t(2)); }); });
}
return A3_81598;
}
// street 106361
Value w13653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82258 = c[0]; Value q2_82259 = c[1]; Value a2_82260 = c[2]; Value b_82261 = c[3]; Value U2_82262 = c[4]; Value stopNear_82263 = c[5]; 
const Value t185318 = k_82258; needObject(t185318); Value sc_82264 = get(t185318, NM(1146), SITE(121642)); Value L3_82265 = get(t185318, NM(171), SITE(121643)); Value F6_82266 = get(t185318, NM(283), SITE(121644)); Value pt_82267 = get(t185318, NM(3137), SITE(121645)); Value out10_82268 = get(t185318, NM(924), SITE(121646)); Value fine_82269 = get(t185318, NM(832), SITE(121647));
if (!truthy(fine_82269)) {
return undefined;
}
bool hall5_82270 = ({ Value t185319 = get(q2_82259, NM(95), SITE(121648)); !equal(t185319, ({ 0.0; undefined; })); }); Value kind3_82271 = (hall5_82270 ? get(q2_82259, NM(56), SITE(121649)) : TX(1410)); Value col_82272 = ({ const Value t185320 = element(made(SHAPE(494), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}), kind3_82271); truthy(t185320) ? t185320 : G.WARM18_2680; }); Value steel_82273 = listed({Value(150.0), Value(158.0), Value(162.0)}); Value at14_82274 = Value(function(w13654, "at14", 3, {pt_82267}, 2)); Value w_82275 = get(self, NM(4), SITE(121650)); Value st4_82276 = ({ const Value t185321[] = {made(SHAPE(1634), {w_82275}), ({ const Value t185322[] = {w_82275, q2_82259, Value((-1.0))}; call(G.place32_2779, undefined, t185322, uint32_t(3)); })}; call(G.lookAt_2781, undefined, t185321, uint32_t(2)); });
{ Box* s2_82282 = box(Value((std::ceil((num(a2_82260) / 32.0)) * 32.0)));
for (bool t185323 = false;; t185323 = true) { if (t185323) { s2_82282 = box(s2_82282->v); (void)(s2_82282->v = add(s2_82282->v, Value(32.0)));
 } if (!less(s2_82282->v, b_82261, 0)) break;
{
if (truthy(({ const bool t185331 = (({ Value t185325 = s2_82282->v; less(t185325, add(({ const Value t185324 = get(q2_82259, NM(95), SITE(121651)); !t185324.none() ? t185324 : get(q2_82259, NM(77), SITE(121652)); }), Value(14.0)), 0); }) || ({ Value t185327 = s2_82282->v; less(t185327, Value((num(({ const Value t185326 = get(q2_82259, NM(96), SITE(121653)); !t185326.none() ? t185326 : get(q2_82259, NM(75), SITE(121654)); })) - 14.0)), 1); })); t185331 ? Value(t185331) : ({ const Value t185329 = ({ const Value t185328[] = {w_82275, Value((num(s2_82282->v) - 4.0)), add(s2_82282->v, Value(4.0))}; call(G.locksNear_2646, undefined, t185328, uint32_t(3)); }); ({ const Value t185330[] = {Value(function(w13655, "", 1, {Value(reinterpret_cast<uint64_t>(s2_82282), 0)}, 2))}; invoke(t185329, NM(55), SITE(121655), t185330, uint32_t(1)); }); }); }))) {
continue;
}
Value p_82283 = ({ const Value t185332[] = {s2_82282->v}; call(F6_82266, undefined, t185332, uint32_t(1)); });
for (Walk t185333(listed({Value((-1.0)), Value(1.0)})); t185333.next();) { Value side7_82285 = t185333.now();
{
if (truthy(({ const bool t185335 = less(side7_82285, Value(0.0), 1); !t185335 ? Value(t185335) : ({ const Value t185334[] = {s2_82282->v}; call(stopNear_82263, undefined, t185334, uint32_t(1)); }); }))) {
continue;
}
Value o_82286 = ({ const Value t185336 = self; ({ const Value t185337[] = {side7_82285, p_82283, Value(37.3)}; invoke(t185336, NM(394), SITE(121656), t185337, uint32_t(3)); }); }); double e_82287 = (-num(side7_82285));
(void)({ const Value t185338 = sc_82264; ({ const Value t185339[] = {L3_82265, p_82283, at14_82274, o_82286, Value(0.15), Value(6.4), Value(0.15), steel_82273, Value(0.0), add(U2_82262, Value(3.0))}; invoke(t185338, NM(882), SITE(121657), t185339, uint32_t(10)); }); });
(void)({ const Value t185340 = sc_82264; ({ const Value t185341[] = {L3_82265, p_82283, at14_82274, add(o_82286, Value((e_82287 * 0.85))), Value(1.8), Value(0.1), Value(0.1), steel_82273, Value(6.4), add(U2_82262, Value(3.0))}; invoke(t185340, NM(882), SITE(121658), t185341, uint32_t(10)); }); });
(void)({ const Value t185342 = sc_82264; ({ const Value t185343[] = {L3_82265, p_82283, at14_82274, add(o_82286, Value((e_82287 * 1.55))), Value(1.3), Value(0.14), Value(0.34), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(6.3), add(U2_82262, Value(3.0))}; invoke(t185342, NM(882), SITE(121659), t185343, uint32_t(10)); }); });
(void)({ const Value t185344 = L3_82265; ({ const Value t185345[] = {({ const Value t185346[] = {p_82283, add(o_82286, Value((e_82287 * 0.9))), Value(6.29)}; call(pt_82267, undefined, t185346, uint32_t(3)); }), ({ const Value t185347[] = {p_82283, add(o_82286, Value((e_82287 * 2.2))), Value(6.29)}; call(pt_82267, undefined, t185347, uint32_t(3)); }), ({ const Value t185348[] = {({ const Value t185349[] = {add(s2_82282->v, Value(0.34))}; call(F6_82266, undefined, t185349, uint32_t(1)); }), add(o_82286, Value((e_82287 * 2.2))), Value(6.29)}; call(pt_82267, undefined, t185348, uint32_t(3)); }), ({ const Value t185350[] = {({ const Value t185351[] = {add(s2_82282->v, Value(0.34))}; call(F6_82266, undefined, t185351, uint32_t(1)); }), add(o_82286, Value((e_82287 * 0.9))), Value(6.29)}; call(pt_82267, undefined, t185350, uint32_t(3)); }), col_82272, Value(17.0)}; invoke(t185344, NM(1625), SITE(121660), t185345, uint32_t(6)); }); });
(void)({ const Value t185352 = get(out10_82268, NM(258), SITE(121661)); ({ const Value t185353[] = {made(SHAPE(591), {({ const Value t185354[] = {p_82283, add(o_82286, Value((e_82287 * 1.5))), Value(6.2)}; call(pt_82267, undefined, t185354, uint32_t(3)); }), Value(3.2), ({ const Value t185355 = col_82272; ({ const Value t185356[] = {Value(function(w13656, "", 1, {}, 2))}; invoke(t185355, NM(16), SITE(121662), t185356, uint32_t(1)); }); }), Value(0.75), Value(({ double t185357 = (Jround((num(s2_82282->v) / 32.0)) * 2.0); (t185357 + (less(side7_82285, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t185358[] = {p_82283, add(o_82286, Value((e_82287 * 1.5))), Value(0.12)}; call(pt_82267, undefined, t185358, uint32_t(3)); })})}; invoke(t185352, NM(2), SITE(121663), t185353, uint32_t(1)); }); });
}
}
}
} }
if (!truthy(get(st4_82276, NM(1367), SITE(121664)))) {
return undefined;
}
Value A3_82277 = ({ const Value t185359 = get(q2_82259, NM(95), SITE(121665)); !t185359.none() ? t185359 : get(q2_82259, NM(77), SITE(121666)); }); Value B12_82278 = ({ const Value t185360 = get(q2_82259, NM(96), SITE(121667)); !t185360.none() ? t185360 : get(q2_82259, NM(75), SITE(121668)); });
{ double s2_82289 = (std::ceil((num(get(out10_82268, NM(77), SITE(121669))) / 50.0)) * 50.0);
for (; ({ double t185363 = s2_82289; less(Value(t185363), ({ Value t185362 = get(out10_82268, NM(77), SITE(121670)); add(t185362, get(out10_82268, NM(58), SITE(121671))); }), 0); }); (void)(s2_82289 = (s2_82289 + 50.0))) {
{
if ((({ double t185364 = (s2_82289 + 50.0); less(Value(t185364), add(A3_82277, Value(4.0)), 0); }) || ({ double t185365 = s2_82289; (t185365 > (num(B12_82278) - 4.0)); }))) {
continue;
}
for (Walk t185366(listed({Value((-1.0)), Value(1.0)})); t185366.next();) { Value side7_82290 = t185366.now();
if ((less(side7_82290, Value(0.0), 0) || !truthy(({ const Value t185367[] = {Value((s2_82289 + 25.0))}; call(stopNear_82263, undefined, t185367, uint32_t(1)); })))) {
(void)({ const Value t185368 = get(out10_82268, NM(440), SITE(121672)); ({ const Value t185369[] = {made(SHAPE(1978), {TX(664), q2_82259, Value(s2_82289), side7_82290, Value(1.0), Value(24.4), Value((hall5_82270 ? 11.0 : 3.0))})}; invoke(t185368, NM(2), SITE(121673), t185369, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// function 106451
Value w13691(const Call& c) { (void)c;   const Value h4_82410 = c.fn->held_()[0];  Value s2_82420 = c[0]; 
return Value((less(s2_82420, add(get(h4_82410, NM(95), SITE(121826)), Value(12.0)), 1) && less(s2_82420, Value((num(get(h4_82410, NM(96), SITE(121827))) - 12.0)), 0)));
}
// A3 106467
Value f13701(Value d_82451, Value o_82452, Value y_82453, Value pt_82444, Value f3_82445, Value side7_82448, double last4_82446) { 
Value p_82454 = ({ const Value t185585[] = {f3_82445, Value((num(side7_82448) * (last4_82446 - num(o_82452)))), y_82453}; call(pt_82444, undefined, t185585, uint32_t(3)); });
return listed({({ Value t185586 = element(p_82454, 0.0); add(t185586, Value((num(get(f3_82445, NM(115), SITE(121838))) * num(d_82451)))); }), element(p_82454, 1.0), Value(({ Value t185587 = element(p_82454, 2.0); (num(t185587) - (num(get(f3_82445, NM(128), SITE(121839))) * num(d_82451))); }))});
}
// make4 107210
Value w13801(const Call& c) { (void)c;     Value q2_82966 = c[0]; Value roof4_82967 = c[1]; Value how_82968 = c[2]; 
return made(SHAPE(1987), {get(q2_82966, NM(1717), SITE(122523)), get(q2_82966, NM(221), SITE(122524)), get(q2_82966, NM(222), SITE(122525)), get(q2_82966, NM(223), SITE(122526)), get(q2_82966, NM(224), SITE(122527)), get(q2_82966, NM(225), SITE(122528)), get(q2_82966, NM(4), SITE(122529)), get(q2_82966, NM(182), SITE(122530)), get(q2_82966, NM(128), SITE(122531)), get(q2_82966, NM(601), SITE(122532)), get(q2_82966, NM(161), SITE(122533)), get(q2_82966, NM(13), SITE(122534)), get(q2_82966, NM(450), SITE(122535)), get(q2_82966, NM(15), SITE(122536)), get(q2_82966, NM(255), SITE(122537)), get(q2_82966, NM(115), SITE(122538)), ({ const Value t186321 = roof4_82967; truthy(t186321) ? t186321 : null; }), how_82968, Value(array()), Value(0.0), Value(0.0), Value(3.0)});
}
// function 110436
Value w13940(const Call& c) { (void)c;     Value q2_83394 = c[0]; 
return q2_83394;
}
// calm 110555
Value w13957(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83448 = c[0]; Value side7_83449 = c[1]; Value o_83450 = c[2]; Value z_83451 = c[3]; 
Value h4_83452 = ({ const Value t187512 = self; ({ const Value t187513[] = {p_83448, side7_83449, o_83450, z_83451}; invoke(t187512, NM(3177), SITE(123419), t187513, uint32_t(4)); }); }); double d_83453 = (num(o_83450) - num(get(p_83448, NM(1664), SITE(123420))));
if ((less(side7_83449, Value(0.0), 1) || !((d_83453 > 1.8) && (d_83453 < 70.0)))) {
return h4_83452;
}
Value t_83454 = ({ const Value t187514 = self; ({ const Value t187515[] = {get(p_83448, NM(77), SITE(123421))}; invoke(t187514, NM(341), SITE(123422), t187515, uint32_t(1)); }); });
return (less(t_83454, Value(0.2), 1) ? Value(Jmax(num(h4_83452), ({ Value t187521 = ({ const Value t187516[] = {add(({ const Value t187517 = get(self, NM(4), SITE(123423)); ({ const Value t187518[] = {get(p_83448, NM(77), SITE(123424))}; invoke(t187517, NM(40), SITE(123425), t187518, uint32_t(1)); }); }), t_83454), h4_83452, ({ const Value t187519[] = {Value(d_83453), Value(12.0), Value(70.0)}; call(G.ease_223, undefined, t187519, uint32_t(3)); })}; call(G.mix3_221, undefined, t187516, uint32_t(3)); }); (num(t187521) - (num(t_83454) * (1.0 - num(({ const Value t187520[] = {Value(d_83453), Value(1.8), Value(3.4)}; call(G.ease_223, undefined, t187520, uint32_t(3)); }))))); }))) : h4_83452);
}
// function 110702
Value w13984(const Call& c) { (void)c;     Value i_83661 = c[0]; 
return Value((equal(get(i_83661, NM(56), SITE(124014)), TX(52)) && !truthy(get(i_83661, NM(94), SITE(124015)))));
}
// function 110926
Value w14035(const Call& c) { (void)c;   const Value X2_83842 = c.fn->held_()[0]; const Value r_83843 = c.fn->held_()[1];  Value q2_83847 = c[0]; 
return Value(({ double t188333 = std::fabs((num(X2_83842) - num(get(q2_83847, NM(77), SITE(124214))))); less(Value(t188333), add(Value(60.0), r_83843), 0); }));
}
// hi 112460
double f14247(Value e_85186) { 
return ({ Value t191242 = get(e_85186, NM(612), SITE(127240)); (num(t191242) / num(get(e_85186, NM(200), SITE(127241)))); });
}
// inside9 113919
Value w14320(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85469 = c[0]; Value d_85470 = c[1]; Value draw4_85471 = c[2]; 
Value p_85472 = ({ const Value t191703 = G.clips_3631; ({ const Value t191704[] = {d_85470}; invoke(t191703, NM(176), SITE(127483), t191704, uint32_t(1)); }); });
if (!truthy(p_85472)) {
(void)({ const Value t191705 = G.clips_3631; ({ const Value t191706[] = {d_85470, (p_85472 = ({ const Value t191707[] = {d_85470}; construct(global(NM(369), SITE(127484)), t191707, uint32_t(1)); }))}; invoke(t191705, NM(179), SITE(127485), t191706, uint32_t(2)); }); });
}
(void)({ const Value t191708 = get(P14_85469, NM(128), SITE(127486)); invoke(t191708, NM(31), SITE(127487), nullptr, uint32_t(0)); });
(void)({ const Value t191709 = get(P14_85469, NM(128), SITE(127488)); ({ const Value t191710[] = {p_85472}; invoke(t191709, NM(290), SITE(127489), t191710, uint32_t(1)); }); });
(void)call(draw4_85471, undefined, nullptr, uint32_t(0));
(void)({ const Value t191711 = get(P14_85469, NM(128), SITE(127490)); invoke(t191711, NM(38), SITE(127491), nullptr, uint32_t(0)); });
return undefined;
}
// back 114476
Value w14356(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85568 = c[0]; 
(void)({ const Value t192060 = P14_85568; ({ const Value t192061[] = {TX(8864), Value(0.5), TX(2505), Value(0.7)}; invoke(t192060, NM(183), SITE(127596), t192061, uint32_t(4)); }); });
(void)({ const Value t192062[] = {P14_85568, TX(8865)}; call(G.line5_3648, undefined, t192062, uint32_t(2)); });
(void)({ const Value t192063 = P14_85568; ({ const Value t192064[] = {({ const Value t192065[] = {Value(72.0), Value(30.0), Value(86.4), Value(32.0), Value(2.5)}; call(G.pan2_3627, undefined, t192065, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t192063, NM(181), SITE(127597), t192064, uint32_t(3)); }); });
(void)({ const Value t192066 = P14_85568; ({ const Value t192067[] = {({ const Value t192068[] = {Value((-27.0)), Value(87.0), Value(27.0), Value(89.0), Value(0.8)}; call(G.bx_3625, undefined, t192068, uint32_t(5)); }), TX(1423), Value(0.85)}; invoke(t192066, NM(181), SITE(127598), t192067, uint32_t(3)); }); });
(void)({ const Value t192069[] = {P14_85568, listed({listed({Value(42.0), Value(74.0)}), listed({Value(91.6), Value(74.0)}), listed({Value(89.4), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(8866), Value(false), Value(3.0), TX(8813)}; call(G.lam_6667, undefined, t192069, uint32_t(6)); });
(void)({ const Value t192070 = P14_85568; ({ const Value t192071[] = {TX(1421), ({ const Value t192072[] = {Value((-10.0)), Value(104.6), Value(10.0), Value(106.6), Value(0.8)}; call(G.bx_3625, undefined, t192072, uint32_t(5)); })}; invoke(t192070, NM(257), SITE(127599), t192071, uint32_t(2)); }); });
(void)({ const Value t192073 = P14_85568; ({ const Value t192074[] = {({ const Value t192075[] = {Value(23.0), Value(60.0), Value(33.0), Value(64.0), Value(3.0)}; call(G.pan2_3627, undefined, t192075, uint32_t(5)); }), TX(2510)}; invoke(t192073, NM(181), SITE(127600), t192074, uint32_t(2)); }); });
for (Walk t192076(listed({Value(56.0), Value(47.0)})); t192076.next();) { Value x_85569 = t192076.now();
(void)({ const Value t192077 = P14_85568; ({ const Value t192078[] = {({ const Value t192079[] = {x_85569, Value(27.6), Value(4.0), Value(3.6)}; call(G.ov_3626, undefined, t192079, uint32_t(4)); }), TX(2549)}; invoke(t192077, NM(96), SITE(127601), t192078, uint32_t(2)); }); });
}
for (Walk t192080(listed({Value(56.0), Value(47.0)})); t192080.next();) { Value x_85570 = t192080.now();
(void)({ const Value t192081 = P14_85568; ({ const Value t192082[] = {({ const Value t192083[] = {x_85570, Value(27.6), Value(3.1), Value(2.7)}; call(G.ov_3626, undefined, t192083, uint32_t(4)); }), TX(1424)}; invoke(t192081, NM(96), SITE(127602), t192082, uint32_t(2)); }); });
}
(void)({ const Value t192084 = P14_85568; ({ const Value t192085[] = {({ const Value t192086[] = {Value(66.0), Value(40.0), Value(80.0), Value(42.6), Value(1.0)}; call(G.bx_3625, undefined, t192086, uint32_t(5)); }), TX(8813)}; invoke(t192084, NM(96), SITE(127603), t192085, uint32_t(2)); }); });
return undefined;
}
// over 114594
Value w14366(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85586 = c[0]; 
(void)({ Arr* t192197 = array(5); t192197->push(P14_85586); t192197->push(Value(56.0)); t192197->push(Value(151.0)); t192197->push(Value(160.0)); spread(t192197, get(G.LTS_3662, NM(2988), SITE(127637))); const Value t192197r = call(G.beam_3659, undefined, t192197->a, uint32_t(t192197->n)); keep(t192197); t192197r; });
return undefined;
}
// nose 115928
Value w14469(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85820 = c[0]; 
(void)({ Value t193746 = ({ const Value t193745[] = {listed({Value(44.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(72.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(85.0), Value(3.0)})}; call(G.pp_3624, undefined, t193745, uint32_t(4)); }); f4563(P14_85820, t193746, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.0, listed({Value(140.0), Value(152.0), Value(158.0)})); });
(void)({ const Value t193747 = P14_85820; ({ const Value t193748[] = {TX(1857), ({ const Value t193749[] = {Value(60.0), Value(54.0), Value(71.0), Value(59.0), Value(1.4)}; call(G.bx_3625, undefined, t193749, uint32_t(5)); })}; invoke(t193747, NM(257), SITE(128065), t193748, uint32_t(2)); }); });
(void)({ const Value t193750 = P14_85820; ({ const Value t193751[] = {({ const Value t193752[] = {Value((-40.0)), Value(70.0), Value(40.0), Value(82.0), Value(3.0)}; call(G.bx_3625, undefined, t193752, uint32_t(5)); }), Value(0.6), TX(2505), Value(0.6)}; invoke(t193750, NM(183), SITE(128066), t193751, uint32_t(4)); }); });
(void)({ const Value t193753[] = {P14_85820, ({ const Value t193754[] = {Value((-34.0)), Value(50.0), Value(34.0), Value(55.0), Value(1.6)}; call(G.bx_3625, undefined, t193754, uint32_t(5)); }), Value(50.0), Value(55.0)}; call(G.hole2_3650, undefined, t193753, uint32_t(4)); });
(void)({ const Value t193755[] = {P14_85820, Value(38.0)}; call(G.keip_3696, undefined, t193755, uint32_t(2)); });
return undefined;
}
// first 118280
Value w14636(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86265 = c[0]; 
(void)({ const Value t196329 = P14_86265; ({ const Value t196330[] = {TX(9124), listed({Value(150.0), Value(206.0), Value(230.0)}), Value(0.85)}; invoke(t196329, NM(181), SITE(128898), t196330, uint32_t(3)); }); });
(void)({ const Value t196331 = P14_86265; ({ const Value t196332[] = {TX(9125), listed({Value(170.0), Value(226.0), Value(255.0)}), Value(0.4)}; invoke(t196331, NM(181), SITE(128899), t196332, uint32_t(3)); }); });
(void)({ const Value t196333 = P14_86265; ({ const Value t196334[] = {({ const Value t196335[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_3624, undefined, t196335, uint32_t(5)); }), TX(2562)}; invoke(t196333, NM(96), SITE(128900), t196334, uint32_t(2)); }); });
(void)({ const Value t196336 = P14_86265; ({ const Value t196337[] = {({ const Value t196338[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_3624, undefined, t196338, uint32_t(5)); }), Value(88.0), Value(160.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t196336, NM(1805), SITE(128901), t196337, uint32_t(4)); }); });
return undefined;
}
// nose 118503
Value w14655(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86318 = c[0]; 
(void)({ const Value t196558 = P14_86318; ({ const Value t196559[] = {({ const Value t196560[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx_3625, undefined, t196560, uint32_t(5)); }), TX(2549)}; invoke(t196558, NM(181), SITE(128966), t196559, uint32_t(2)); }); });
(void)({ const Value t196561 = P14_86318; ({ const Value t196562[] = {({ const Value t196563[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx_3625, undefined, t196563, uint32_t(5)); }), Value(40.0), Value(52.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t196561, NM(236), SITE(128967), t196562, uint32_t(4)); }); });
(void)({ Value t196565 = ({ const Value t196564[] = {Value(52.0), Value(56.0), Value(78.0), Value(67.0), Value(3.0)}; call(G.bx_3625, undefined, t196564, uint32_t(5)); }); f4563(P14_86318, t196565, Value(56.0), Value(67.0), Value(60.0), Value(61.6), 4.4, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t196566 = P14_86318; ({ const Value t196567[] = {TX(1857), ({ const Value t196568[] = {Value(72.0), Value(57.0), Value(77.0), Value(66.0), Value(1.4)}; call(G.bx_3625, undefined, t196568, uint32_t(5)); })}; invoke(t196566, NM(257), SITE(128968), t196567, uint32_t(2)); }); });
(void)({ const Value t196569 = P14_86318; ({ const Value t196570[] = {({ const Value t196571[] = {Value((-22.0)), Value(57.0), Value(22.0), Value(67.0), Value(1.0)}; call(G.bx_3625, undefined, t196571, uint32_t(5)); }), TX(2562), Value(0.9)}; invoke(t196569, NM(181), SITE(128969), t196570, uint32_t(3)); }); });
return undefined;
}
// function 118706
Value w14675(const Call& c) { (void)c;   const Value P14_86354 = c.fn->held_()[0];   
return f4601(P14_86354, 134.0, 144.0, 70.0);
}
// draw 119437
Value w14723(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86509 = c[0]; 
(void)({ const Value t198065 = P14_86509; ({ const Value t198066[] = {({ const Value t198067[] = {Value(0.0), Value(0.0), Value(20.9)}; call(G.ring3_3757, undefined, t198067, uint32_t(3)); }), Value(3.2), listed({Value(33.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t198065, NM(183), SITE(129461), t198066, uint32_t(4)); }); });
(void)({ const Value t198068 = P14_86509; ({ const Value t198069[] = {({ const Value t198070[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring3_3757, undefined, t198070, uint32_t(3)); }), Value(0.55), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.5)}; invoke(t198068, NM(183), SITE(129462), t198069, uint32_t(4)); }); });
(void)({ const Value t198071 = P14_86509; ({ const Value t198072[] = {({ const Value t198073[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ring3_3757, undefined, t198073, uint32_t(3)); }), Value(0.3), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(0.7)}; invoke(t198071, NM(183), SITE(129463), t198072, uint32_t(4)); }); });
(void)({ const Value t198074 = P14_86509; ({ const Value t198075[] = {({ const Value t198076[] = {TX(9418)}; call(G.s_3754, undefined, t198076, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t198074, NM(96), SITE(129464), t198075, uint32_t(2)); }); });
(void)({ const Value t198077 = P14_86509; ({ const Value t198078[] = {({ const Value t198079[] = {TX(9419)}; call(G.s_3754, undefined, t198079, uint32_t(1)); }), listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t198077, NM(96), SITE(129465), t198078, uint32_t(2)); }); });
Value H6_86510 = ({ const Value t198080[] = {TX(9420)}; call(G.m_3755, undefined, t198080, uint32_t(1)); });
(void)({ const Value t198081 = P14_86509; ({ const Value t198082[] = {H6_86510, listed({Value(42.0), Value(44.0), Value(46.0)})}; invoke(t198081, NM(181), SITE(129466), t198082, uint32_t(2)); }); });
(void)({ const Value t198083 = P14_86509; ({ const Value t198084[] = {H6_86510, Value((-9.6)), Value(8.8), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.08)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.45)})})}; invoke(t198083, NM(236), SITE(129467), t198084, uint32_t(4)); }); });
(void)({ const Value t198085 = P14_86509; ({ const Value t198086[] = {H6_86510, Value(0.35), TX(1424), Value(0.8)}; invoke(t198085, NM(183), SITE(129468), t198086, uint32_t(4)); }); });
(void)({ const Value t198087 = P14_86509; ({ const Value t198088[] = {({ const Value t198089[] = {TX(9421)}; call(G.s_3754, undefined, t198089, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.7)}; invoke(t198087, NM(183), SITE(129469), t198088, uint32_t(4)); }); });
return undefined;
}
// rear 121751
Value w14823(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87224 = c[0]; 
(void)({ const Value t202755 = P14_87224; ({ const Value t202756[] = {({ const Value t202757[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(18.0)}; call(G.box6_3784, undefined, t202757, uint32_t(4)); }), TX(1424)}; invoke(t202755, NM(181), SITE(131072), t202756, uint32_t(2)); }); });
(void)({ const Value t202758 = P14_87224; ({ const Value t202759[] = {Value(70.8), Value(28.9), Value(19.0)}; invoke(t202758, NM(539), SITE(131073), t202759, uint32_t(3)); }); });
(void)({ const Value t202760 = P14_87224; ({ const Value t202761[] = {({ const Value t202762[] = {Value((-2.0)), Value(16.4), Value(41.0), Value(9.0), Value(3.0)}; call(G.box6_3784, undefined, t202762, uint32_t(5)); }), Value(16.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(104.0)})})})}; invoke(t202760, NM(236), SITE(131074), t202761, uint32_t(4)); }); });
(void)({ const Value t202763 = P14_87224; ({ const Value t202764[] = {({ const Value t202765[] = {G.E56r_3812}; call(G.half2_3779, undefined, t202765, uint32_t(1)); }), TX(2510)}; invoke(t202763, NM(181), SITE(131075), t202764, uint32_t(2)); }); });
(void)({ const Value t202766 = P14_87224; ({ const Value t202767[] = {({ const Value t202768[] = {TX(10269)}; call(G.half2_3779, undefined, t202768, uint32_t(1)); }), Value(80.0), Value(112.0), listed({listed({Value(0.0), listed({Value(86.0), Value(104.0), Value(114.0)})}), listed({Value(1.0), listed({Value(118.0), Value(138.0), Value(148.0)})})})}; invoke(t202766, NM(236), SITE(131076), t202767, uint32_t(4)); }); });
(void)({ const Value t202769 = P14_87224; ({ const Value t202770[] = {({ const Value t202771[] = {TX(10270)}; call(G.arch2_3780, undefined, t202771, uint32_t(1)); }), Value(0.5), TX(2532), Value(0.5)}; invoke(t202769, NM(183), SITE(131077), t202770, uint32_t(4)); }); });
(void)({ const Value t202772 = P14_87224; ({ const Value t202773[] = {({ const Value t202774[] = {Value((-11.6)), Value(103.4), Value(23.6), Value(6.8), Value(2.6)}; call(G.box6_3784, undefined, t202774, uint32_t(5)); }), TX(1424)}; invoke(t202772, NM(181), SITE(131078), t202773, uint32_t(2)); }); });
(void)({ const Value t202775 = P14_87224; ({ const Value t202776[] = {({ const Value t202777[] = {Value((-1.4)), Value(109.0), Value(2.8), Value(3.0), Value(0.4)}; call(G.box6_3784, undefined, t202777, uint32_t(5)); }), TX(1424)}; invoke(t202775, NM(181), SITE(131079), t202776, uint32_t(2)); }); });
(void)({ const Value t202778 = P14_87224; ({ const Value t202779[] = {({ const Value t202780[] = {Value((-10.6)), Value(104.4), Value(21.6), Value(4.8), Value(2.0)}; call(G.box6_3784, undefined, t202780, uint32_t(5)); }), Value(104.0), Value(110.0), listed({listed({Value(0.0), listed({Value(40.0), Value(50.0), Value(56.0)})}), listed({Value(1.0), listed({Value(72.0), Value(86.0), Value(94.0)})})})}; invoke(t202778, NM(236), SITE(131080), t202779, uint32_t(4)); }); });
(void)({ const Value t202781 = P14_87224; ({ const Value t202782[] = {({ const Value t202783[] = {TX(10271)}; call(G.shut_3781, undefined, t202783, uint32_t(1)); }), Value(80.0), Value(98.4), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(0.7), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t202781, NM(1805), SITE(131081), t202782, uint32_t(4)); }); });
(void)({ const Value t202784 = P14_87224; ({ const Value t202785[] = {({ const Value t202786[] = {TX(10272)}; call(G.run4_3782, undefined, t202786, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t202784, NM(1804), SITE(131082), t202785, uint32_t(4)); }); });
(void)({ const Value t202787 = P14_87224; ({ const Value t202788[] = {({ const Value t202789[] = {TX(10273)}; call(G.half2_3779, undefined, t202789, uint32_t(1)); }), Value(79.0), Value(87.4), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(69.0)})})})}; invoke(t202787, NM(236), SITE(131083), t202788, uint32_t(4)); }); });
Value b_87225 = ({ const Value t202790[] = {TX(10274)}; call(G.half2_3779, undefined, t202790, uint32_t(1)); });
(void)({ const Value t202791 = P14_87224; ({ const Value t202792[] = {b_87225}; invoke(t202791, NM(181), SITE(131084), t202792, uint32_t(1)); }); });
(void)({ const Value t202793 = P14_87224; ({ const Value t202794[] = {b_87225, Value(22.0), Value(85.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.2), TX(1766), Value(0.4)}), listed({Value(0.42), TX(1766), Value(0.05)}), listed({Value(0.6), TX(1355), Value(0.0)}), listed({Value(0.82), TX(1355), Value(0.1)}), listed({Value(0.9), TX(1355), Value(0.42)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t202793, NM(236), SITE(131085), t202794, uint32_t(4)); }); });
(void)({ const Value t202795 = P14_87224; ({ const Value t202796[] = {b_87225, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1766), Value(0.65)}), listed({Value(0.08), TX(1766), Value(0.25)}), listed({Value(0.2), TX(1766), Value(0.0)}), listed({Value(0.8), TX(1766), Value(0.0)}), listed({Value(0.92), TX(1766), Value(0.25)}), listed({Value(1.0), TX(1766), Value(0.65)})})}; invoke(t202795, NM(1803), SITE(131086), t202796, uint32_t(4)); }); });
(void)({ const Value t202797 = P14_87224; ({ const Value t202798[] = {({ const Value t202799[] = {TX(10275)}; call(G.half2_3779, undefined, t202799, uint32_t(1)); }), Value(51.0), Value(80.0), listed({listed({Value(0.0), TX(1416), Value(0.34)}), listed({Value(0.75), TX(1416), Value(0.12)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t202797, NM(236), SITE(131087), t202798, uint32_t(4)); }); });
(void)({ const Value t202800 = P14_87224; ({ const Value t202801[] = {({ const Value t202802[] = {TX(10276)}; call(G.arch2_3780, undefined, t202802, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.28)}; invoke(t202800, NM(183), SITE(131088), t202801, uint32_t(4)); }); });
(void)({ const Value t202803 = P14_87224; ({ const Value t202804[] = {({ const Value t202805[] = {TX(10277)}; call(G.run4_3782, undefined, t202805, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t202803, NM(1804), SITE(131089), t202804, uint32_t(4)); }); });
(void)({ const Value t202806 = P14_87224; ({ const Value t202807[] = {({ const Value t202808[] = {TX(10278)}; call(G.run4_3782, undefined, t202808, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t202806, NM(1804), SITE(131090), t202807, uint32_t(4)); }); });
(void)({ const Value t202809 = P14_87224; ({ const Value t202810[] = {({ const Value t202811[] = {TX(10279)}; call(G.half2_3779, undefined, t202811, uint32_t(1)); }), Value(46.4), Value(50.8), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t202809, NM(236), SITE(131091), t202810, uint32_t(4)); }); });
(void)({ const Value t202812 = P14_87224; ({ const Value t202813[] = {({ const Value t202814[] = {TX(10280)}; call(G.arch2_3780, undefined, t202814, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.85)}; invoke(t202812, NM(183), SITE(131092), t202813, uint32_t(4)); }); });
(void)({ const Value t202815 = P14_87224; ({ const Value t202816[] = {({ const Value t202817[] = {TX(10281)}; call(G.arch2_3780, undefined, t202817, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t202815, NM(183), SITE(131093), t202816, uint32_t(4)); }); });
(void)({ const Value t202818 = P14_87224; ({ const Value t202819[] = {({ const Value t202820[] = {TX(10282)}; call(G.arch2_3780, undefined, t202820, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.3)}; invoke(t202818, NM(183), SITE(131094), t202819, uint32_t(4)); }); });
(void)({ const Value t202821 = P14_87224; ({ const Value t202822[] = {({ const Value t202823[] = {TX(10283)}; call(G.half2_3779, undefined, t202823, uint32_t(1)); }), Value(32.0), Value(46.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.12)})})}; invoke(t202821, NM(236), SITE(131095), t202822, uint32_t(4)); }); });
(void)({ const Value t202824 = P14_87224; ({ const Value t202825[] = {({ const Value t202826[] = {TX(10284)}; call(G.half2_3779, undefined, t202826, uint32_t(1)); }), Value(51.0), Value(70.0), listed({listed({Value(0.0), TX(1766), Value(0.12)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t202824, NM(236), SITE(131096), t202825, uint32_t(4)); }); });
(void)({ const Value t202827 = P14_87224; ({ const Value t202828[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t202827, NM(573), SITE(131097), t202828, uint32_t(4)); }); });
(void)({ const Value t202829 = P14_87224; ({ const Value t202830[] = {({ const Value t202831[] = {Value(29.0), Value(67.0), Value(1.0)}; call(G.ov2_3783, undefined, t202831, uint32_t(3)); }), TX(2510)}; invoke(t202829, NM(181), SITE(131098), t202830, uint32_t(2)); }); });
(void)({ const Value t202832 = P14_87224; ({ const Value t202833[] = {({ const Value t202834[] = {Value((-8.0)), Value(73.2), Value(16.0), Value(3.6), Value(1.4)}; call(G.box6_3784, undefined, t202834, uint32_t(5)); }), TX(1424), Value(0.5)}; invoke(t202832, NM(181), SITE(131099), t202833, uint32_t(3)); }); });
(void)({ const Value t202835 = P14_87224; ({ const Value t202836[] = {TX(1421), ({ const Value t202837[] = {Value((-7.3)), Value(73.7), Value(14.6), Value(2.6), Value(1.1)}; call(G.box6_3784, undefined, t202837, uint32_t(5)); }), TX(8813)}; invoke(t202835, NM(257), SITE(131100), t202836, uint32_t(3)); }); });
Value L3_87226 = TX(10285);
(void)({ const Value t202838 = P14_87224; ({ const Value t202839[] = {({ const Value t202840[] = {TX(10286)}; call(G.shut_3781, undefined, t202840, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t202838, NM(96), SITE(131101), t202839, uint32_t(3)); }); });
(void)({ const Value t202841 = P14_87224; ({ const Value t202842[] = {TX(46), ({ const Value t202843[] = {L3_87226}; call(G.shut_3781, undefined, t202843, uint32_t(1)); }), listed({Value(74.0), Value(13.0), Value(16.0)})}; invoke(t202841, NM(257), SITE(131102), t202842, uint32_t(3)); }); });
(void)({ const Value t202844 = P14_87224; ({ const Value t202845[] = {TX(1857), ({ const Value t202846[] = {Value(62.6), Value(62.0), Value(4.6), Value(4.5)}; call(G.ov2_3783, undefined, t202846, uint32_t(4)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t202844, NM(257), SITE(131103), t202845, uint32_t(3)); }); });
(void)({ const Value t202847 = P14_87224; ({ const Value t202848[] = {TX(2524), ({ const Value t202849[] = {Value(41.4), Value(63.8), Value(5.0), Value(5.0)}; call(G.ov2_3783, undefined, t202849, uint32_t(4)); }), listed({Value(150.0), Value(142.0), Value(142.0)})}; invoke(t202847, NM(257), SITE(131104), t202848, uint32_t(3)); }); });
(void)({ const Value t202850 = P14_87224; ({ const Value t202851[] = {({ const Value t202852[] = {Value(41.4), Value(63.8), Value(5.8), Value(5.8)}; call(G.ov2_3783, undefined, t202852, uint32_t(4)); }), Value(0.5), TX(1424), Value(0.5)}; invoke(t202850, NM(1804), SITE(131105), t202851, uint32_t(4)); }); });
(void)({ const Value t202853 = P14_87224; ({ const Value t202854[] = {({ const Value t202855[] = {L3_87226}; call(G.shut_3781, undefined, t202855, uint32_t(1)); }), Value(62.0), Value(71.4), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t202853, NM(1805), SITE(131106), t202854, uint32_t(4)); }); });
(void)({ const Value t202856 = P14_87224; ({ const Value t202857[] = {({ const Value t202858[] = {TX(10287)}; call(G.shut_3781, undefined, t202858, uint32_t(1)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t202856, NM(96), SITE(131107), t202857, uint32_t(2)); }); });
(void)({ const Value t202859 = P14_87224; ({ const Value t202860[] = {({ const Value t202861[] = {TX(10288)}; call(G.shut_3781, undefined, t202861, uint32_t(1)); }), TX(1424)}; invoke(t202859, NM(181), SITE(131108), t202860, uint32_t(2)); }); });
(void)({ const Value t202862 = P14_87224; ({ const Value t202863[] = {Value(50.6), Value(26.2), Value(2.9), Value(2.9), Value(false)}; invoke(t202862, NM(743), SITE(131109), t202863, uint32_t(5)); }); });
(void)({ const Value t202864 = P14_87224; ({ const Value t202865[] = {({ const Value t202866[] = {TX(10289)}; call(G.run4_3782, undefined, t202866, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.75)}; invoke(t202864, NM(1804), SITE(131110), t202865, uint32_t(4)); }); });
(void)({ const Value t202867 = P14_87224; ({ const Value t202868[] = {({ const Value t202869[] = {TX(10290)}; call(G.run4_3782, undefined, t202869, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t202867, NM(1804), SITE(131111), t202868, uint32_t(4)); }); });
return undefined;
}
// front 122088
Value w14834(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87265 = c[0]; 
(void)({ const Value t203512 = P14_87265; ({ const Value t203513[] = {({ const Value t203514[] = {TX(10436)}; call(G.half2_3779, undefined, t203514, uint32_t(1)); }), Value(15.0), Value(23.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), TX(2510)})})}; invoke(t203512, NM(236), SITE(131325), t203513, uint32_t(4)); }); });
(void)({ const Value t203515 = P14_87265; ({ const Value t203516[] = {({ const Value t203517[] = {Value((-58.0)), Value(18.0), Value(116.0), Value(12.0)}; call(G.box6_3784, undefined, t203517, uint32_t(4)); }), TX(1424)}; invoke(t203515, NM(181), SITE(131326), t203516, uint32_t(2)); }); });
(void)({ const Value t203518 = P14_87265; ({ const Value t203519[] = {Value(67.4), Value(29.2), Value(18.6)}; invoke(t203518, NM(539), SITE(131327), t203519, uint32_t(3)); }); });
(void)({ const Value t203520[] = {P14_87265, ({ const Value t203521[] = {G.E58f_3817}; call(G.half2_3779, undefined, t203521, uint32_t(1)); }), Value(157.2), Value(22.0), Value(135.0), Value(87.0)}; call(G.paint2_3786, undefined, t203520, uint32_t(6)); });
(void)({ const Value t203522[] = {P14_87265, ({ const Value t203523[] = {TX(10437)}; call(G.half2_3779, undefined, t203523, uint32_t(1)); }), ({ const Value t203524[] = {TX(10438)}; call(G.half2_3779, undefined, t203524, uint32_t(1)); }), Value(89.0), Value(129.0)}; call(G.pane5_3788, undefined, t203522, uint32_t(5)); });
(void)({ const Value t203525 = P14_87265; ({ const Value t203526[] = {({ const Value t203527[] = {TX(10439)}; call(G.shut_3781, undefined, t203527, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t203525, NM(96), SITE(131328), t203526, uint32_t(3)); }); });
(void)({ const Value t203528 = P14_87265; ({ const Value t203529[] = {({ const Value t203530[] = {Value((-10.4)), Value(117.0), Value(20.8), Value(6.4), Value(2.0)}; call(G.box6_3784, undefined, t203530, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t203528, NM(181), SITE(131329), t203529, uint32_t(3)); }); });
(void)({ const Value t203531 = P14_87265; ({ const Value t203532[] = {({ const Value t203533[] = {TX(10440)}; call(G.run4_3782, undefined, t203533, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t203531, NM(183), SITE(131330), t203532, uint32_t(4)); }); });
(void)({ const Value t203534 = P14_87265; ({ const Value t203535[] = {({ const Value t203536[] = {TX(10441)}; call(G.run4_3782, undefined, t203536, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t203534, NM(183), SITE(131331), t203535, uint32_t(4)); }); });
(void)({ const Value t203537 = P14_87265; ({ const Value t203538[] = {({ const Value t203539[] = {TX(10442)}; call(G.half2_3779, undefined, t203539, uint32_t(1)); }), Value(68.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.6), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t203537, NM(236), SITE(131332), t203538, uint32_t(4)); }); });
(void)({ const Value t203540 = P14_87265; ({ const Value t203541[] = {({ const Value t203542[] = {TX(10443)}; call(G.run4_3782, undefined, t203542, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t203540, NM(1804), SITE(131333), t203541, uint32_t(4)); }); });
(void)({ const Value t203543 = P14_87265; ({ const Value t203544[] = {({ const Value t203545[] = {TX(10444)}; call(G.shut_3781, undefined, t203545, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t203543, NM(1805), SITE(131334), t203544, uint32_t(4)); }); });
(void)({ const Value t203546 = P14_87265; ({ const Value t203547[] = {({ const Value t203548[] = {TX(10445)}; call(G.arch2_3780, undefined, t203548, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.7)}; invoke(t203546, NM(183), SITE(131335), t203547, uint32_t(4)); }); });
(void)({ const Value t203549 = P14_87265; ({ const Value t203550[] = {({ const Value t203551[] = {TX(10446)}; call(G.half2_3779, undefined, t203551, uint32_t(1)); }), TX(1424)}; invoke(t203549, NM(181), SITE(131336), t203550, uint32_t(2)); }); });
for (Walk t203552(listed({Value(56.0), Value(58.8), Value(61.6), Value(64.4)})); t203552.next();) { Value y_87266 = t203552.now();
(void)({ const Value t203553 = P14_87265; ({ const Value t203554[] = {({ const Value t203555[] = {glue({TX(9426), y_87266, TX(9205), Value((36.0 + ((num(y_87266) - 56.0) * 0.2))), TX(1), y_87266, TX(9205), Value((36.2 + ((num(y_87266) - 56.0) * 0.2))), TX(1), add(y_87266, Value(1.7)), TX(9427), add(y_87266, Value(1.7)), TX(1396)})}; call(G.half2_3779, undefined, t203555, uint32_t(1)); }), y_87266, add(y_87266, Value(1.7)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t203553, NM(236), SITE(131337), t203554, uint32_t(4)); }); });
}
(void)({ const Value t203556 = P14_87265; ({ const Value t203557[] = {({ const Value t203558[] = {TX(10447)}; call(G.shut_3781, undefined, t203558, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t203556, NM(96), SITE(131338), t203557, uint32_t(3)); }); });
(void)({ const Value t203559 = P14_87265; ({ const Value t203560[] = {TX(180), ({ const Value t203561[] = {TX(10448)}; call(G.shut_3781, undefined, t203561, uint32_t(1)); }), listed({Value(138.0), Value(146.0), Value(150.0)})}; invoke(t203559, NM(257), SITE(131339), t203560, uint32_t(3)); }); });
(void)({ const Value t203562 = P14_87265; ({ const Value t203563[] = {({ const Value t203564[] = {TX(10448)}; call(G.shut_3781, undefined, t203564, uint32_t(1)); }), Value(54.0), Value(70.0), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.24)})})}; invoke(t203562, NM(1805), SITE(131340), t203563, uint32_t(4)); }); });
for (Walk t203565(listed({Value(44.0), Value(47.0), Value(50.0), Value(53.0), Value(56.0), Value(59.0)})); t203565.next();) { Value x_87267 = t203565.now();
(void)({ const Value t203566 = P14_87265; ({ const Value t203567[] = {glue({TX(1643), x_87267, TX(10449)}), Value(0.25), TX(2510), Value(0.45)}; invoke(t203566, NM(1804), SITE(131341), t203567, uint32_t(4)); }); });
}
(void)({ const Value t203568 = P14_87265; ({ const Value t203569[] = {({ const Value t203570[] = {Value(52.0), Value(62.0), Value(5.4)}; call(G.ov2_3783, undefined, t203570, uint32_t(3)); }), Value(0.35), TX(2510), Value(0.4)}; invoke(t203568, NM(1804), SITE(131342), t203569, uint32_t(4)); }); });
(void)({ const Value t203571 = P14_87265; ({ const Value t203572[] = {TX(1857), ({ const Value t203573[] = {TX(10450)}; call(G.shut_3781, undefined, t203573, uint32_t(1)); }), listed({Value(186.0), Value(96.0), Value(36.0)})}; invoke(t203571, NM(257), SITE(131343), t203572, uint32_t(3)); }); });
(void)({ const Value t203574 = P14_87265; ({ const Value t203575[] = {({ const Value t203576[] = {TX(10451)}; call(G.shut_3781, undefined, t203576, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t203574, NM(96), SITE(131344), t203575, uint32_t(2)); }); });
(void)({ const Value t203577 = P14_87265; ({ const Value t203578[] = {({ const Value t203579[] = {TX(10452)}; call(G.half2_3779, undefined, t203579, uint32_t(1)); }), Value(42.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t203577, NM(236), SITE(131345), t203578, uint32_t(4)); }); });
(void)({ const Value t203580 = P14_87265; ({ const Value t203581[] = {({ const Value t203582[] = {TX(10453)}; call(G.arch2_3780, undefined, t203582, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t203580, NM(183), SITE(131346), t203581, uint32_t(4)); }); });
(void)({ const Value t203583 = P14_87265; ({ const Value t203584[] = {({ const Value t203585[] = {TX(10454)}; call(G.arch2_3780, undefined, t203585, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t203583, NM(183), SITE(131347), t203584, uint32_t(4)); }); });
(void)({ const Value t203586 = P14_87265; ({ const Value t203587[] = {({ const Value t203588[] = {TX(10455)}; call(G.half2_3779, undefined, t203588, uint32_t(1)); }), TX(1424)}; invoke(t203586, NM(181), SITE(131348), t203587, uint32_t(2)); }); });
for (Walk t203589(listed({Value(37.0), Value(39.6)})); t203589.next();) { Value y_87268 = t203589.now();
(void)({ const Value t203590 = P14_87265; ({ const Value t203591[] = {glue({TX(10456), y_87268, TX(10457)}), Value(0.6), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(0.9)}; invoke(t203590, NM(183), SITE(131349), t203591, uint32_t(4)); }); });
}
(void)({ const Value t203592 = P14_87265; ({ const Value t203593[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t203592, NM(573), SITE(131350), t203593, uint32_t(4)); }); });
(void)({ const Value t203594 = P14_87265; ({ const Value t203595[] = {({ const Value t203596[] = {TX(10458)}; call(G.half2_3779, undefined, t203596, uint32_t(1)); }), Value(27.0), Value(33.0), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(0.5), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t203594, NM(236), SITE(131351), t203595, uint32_t(4)); }); });
(void)({ const Value t203597 = P14_87265; ({ const Value t203598[] = {({ const Value t203599[] = {Value(47.4), Value(27.8), Value(17.2), Value(11.0), Value(2.6)}; call(G.box6_3784, undefined, t203599, uint32_t(5)); }), TX(1424)}; invoke(t203597, NM(96), SITE(131352), t203598, uint32_t(2)); }); });
(void)({ const Value t203600 = P14_87265; ({ const Value t203601[] = {({ const Value t203602[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box6_3784, undefined, t203602, uint32_t(5)); }), listed({Value(176.0), Value(180.0), Value(170.0)})}; invoke(t203600, NM(96), SITE(131353), t203601, uint32_t(2)); }); });
(void)({ const Value t203603 = P14_87265; ({ const Value t203604[] = {({ const Value t203605[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box6_3784, undefined, t203605, uint32_t(5)); }), Value(29.0), Value(38.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t203603, NM(1805), SITE(131354), t203604, uint32_t(4)); }); });
for (Walk t203606(listed({Value(52.0), Value(56.0), Value(60.0)})); t203606.next();) { Value x_87269 = t203606.now();
(void)({ const Value t203607 = P14_87265; ({ const Value t203608[] = {glue({TX(1643), x_87269, TX(10459)}), Value(0.25), TX(2510), Value(0.5)}; invoke(t203607, NM(1804), SITE(131355), t203608, uint32_t(4)); }); });
}
(void)({ const Value t203609 = P14_87265; ({ const Value t203610[] = {({ const Value t203611[] = {TX(10460)}; call(G.run4_3782, undefined, t203611, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t203609, NM(1804), SITE(131356), t203610, uint32_t(4)); }); });
return undefined;
}
// dash 123274
Value w14877(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87463 = c[0]; 
(void)({ const Value t205908 = P14_87463; ({ const Value t205909[] = {({ const Value t205910[] = {TX(10886)}; call(G.run4_3782, undefined, t205910, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t205908, NM(1804), SITE(132113), t205909, uint32_t(4)); }); });
Value m3_87464 = ({ const Value t205911[] = {TX(10887)}; call(G.half2_3779, undefined, t205911, uint32_t(1)); });
(void)({ const Value t205912 = P14_87463; ({ const Value t205913[] = {m3_87464}; invoke(t205912, NM(181), SITE(132114), t205913, uint32_t(1)); }); });
(void)({ const Value t205914 = P14_87463; ({ const Value t205915[] = {m3_87464, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t205914, NM(236), SITE(132115), t205915, uint32_t(4)); }); });
(void)({ const Value t205916 = P14_87463; ({ const Value t205917[] = {m3_87464, Value(0.45), TX(2505), Value(0.7)}; invoke(t205916, NM(183), SITE(132116), t205917, uint32_t(4)); }); });
Value h4_87465 = ({ const Value t205918[] = {Value((-11.4)), Value((-36.4)), Value(22.8), Value(22.4), Value(3.0)}; call(G.box6_3784, undefined, t205918, uint32_t(5)); });
(void)({ const Value t205919 = P14_87463; ({ const Value t205920[] = {h4_87465, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t205919, NM(181), SITE(132117), t205920, uint32_t(2)); }); });
(void)({ const Value t205921 = P14_87463; ({ const Value t205922[] = {h4_87465, Value((-36.4)), Value((-14.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.8), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205921, NM(236), SITE(132118), t205922, uint32_t(4)); }); });
(void)({ const Value t205923 = P14_87463; ({ const Value t205924[] = {h4_87465, Value(0.4), TX(1424), Value(0.8)}; invoke(t205923, NM(183), SITE(132119), t205924, uint32_t(4)); }); });
for (Walk t205925(listed({Value((-7.4)), Value(7.4)})); t205925.next();) { Value x_87468 = t205925.now();
(void)({ const Value t205926 = P14_87463; ({ const Value t205927[] = {({ const Value t205928[] = {x_87468, Value((-36.6)), Value(0.8)}; call(G.ov2_3783, undefined, t205928, uint32_t(3)); }), TX(2531)}; invoke(t205926, NM(181), SITE(132120), t205927, uint32_t(2)); }); });
}
Value y_87466 = ({ const Value t205929[] = {TX(10888)}; call(G.half2_3779, undefined, t205929, uint32_t(1)); });
(void)({ const Value t205930 = P14_87463; ({ const Value t205931[] = {y_87466, TX(2531)}; invoke(t205930, NM(181), SITE(132121), t205931, uint32_t(2)); }); });
(void)({ const Value t205932 = P14_87463; ({ const Value t205933[] = {y_87466, Value((-47.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205932, NM(236), SITE(132122), t205933, uint32_t(4)); }); });
(void)({ const Value t205934 = P14_87463; ({ const Value t205935[] = {y_87466, Value(0.4), TX(1424), Value(0.7)}; invoke(t205934, NM(183), SITE(132123), t205935, uint32_t(4)); }); });
(void)({ const Value t205936 = P14_87463; ({ const Value t205937[] = {({ const Value t205938[] = {Value(10.4), Value((-43.0)), Value(2.8)}; call(G.ov2_3783, undefined, t205938, uint32_t(3)); }), listed({Value(60.0), Value(66.0), Value(70.0)})}; invoke(t205936, NM(96), SITE(132124), t205937, uint32_t(2)); }); });
(void)({ const Value t205939 = P14_87463; ({ const Value t205940[] = {({ const Value t205941[] = {Value(10.4), Value((-43.0)), Value(1.3)}; call(G.ov2_3783, undefined, t205941, uint32_t(3)); }), TX(2549)}; invoke(t205939, NM(96), SITE(132125), t205940, uint32_t(2)); }); });
Value t_87467 = ({ const Value t205942[] = {TX(10889)}; call(G.half2_3779, undefined, t205942, uint32_t(1)); });
(void)({ const Value t205943 = P14_87463; ({ const Value t205944[] = {t_87467}; invoke(t205943, NM(181), SITE(132126), t205944, uint32_t(1)); }); });
(void)({ const Value t205945 = P14_87463; ({ const Value t205946[] = {t_87467, Value((-66.0)), Value((-46.6)), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.6), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t205945, NM(236), SITE(132127), t205946, uint32_t(4)); }); });
(void)({ const Value t205947 = P14_87463; ({ const Value t205948[] = {t_87467, Value(0.45), TX(2505), Value(0.7)}; invoke(t205947, NM(183), SITE(132128), t205948, uint32_t(4)); }); });
return undefined;
}
// bonnet 129140
Value w15122(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88967 = c[0]; 
Value d_88968 = ({ const Value t216129[] = {TX(12944)}; call(G.shut_3781, undefined, t216129, uint32_t(1)); });
(void)({ const Value t216130 = P14_88967; ({ const Value t216131[] = {d_88968}; invoke(t216130, NM(181), SITE(136047), t216131, uint32_t(1)); }); });
(void)({ const Value t216132 = P14_88967; ({ const Value t216133[] = {d_88968, Value((-34.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t216132, NM(236), SITE(136048), t216133, uint32_t(4)); }); });
(void)({ const Value t216134 = P14_88967; ({ const Value t216135[] = {({ const Value t216136[] = {TX(12945)}; call(G.run4_3782, undefined, t216136, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t216134, NM(183), SITE(136049), t216135, uint32_t(4)); }); });
(void)({ const Value t216137 = P14_88967; ({ const Value t216138[] = {({ const Value t216139[] = {TX(12946)}; call(G.run4_3782, undefined, t216139, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t216137, NM(183), SITE(136050), t216138, uint32_t(4)); }); });
return undefined;
}
// draw 129190
Value w15124(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88979 = c[0]; 
(void)({ const Value t216239[] = {P14_88979, Value(3.8), Value(25.0)}; call(G.stalks_3793, undefined, t216239, uint32_t(3)); });
Value c2_88980 = listed({Value(44.0), Value(47.0), Value(50.0)});
for (Walk t216240(listed({Value((-1.0)), Value(1.0)})); t216240.next();) { Value k_88982 = t216240.now();
{
(void)({ const Value t216241[] = {P14_88979, listed({listed({Value((num(k_88982) * 6.0)), Value(2.6)}), listed({Value((num(k_88982) * 17.4)), Value(4.2)})}), Value(6.4), Value(4.4), c2_88980}; call(G.spoke2_3791, undefined, t216241, uint32_t(5)); });
(void)({ const Value t216242[] = {P14_88979, listed({listed({Value((num(k_88982) * 6.0)), Value((-5.0))}), listed({Value((num(k_88982) * 14.4)), Value((-11.2))})}), Value(6.0), Value(4.4), c2_88980}; call(G.spoke2_3791, undefined, t216242, uint32_t(5)); });
}
}
(void)({ const Value t216243[] = {P14_88979, Value(18.8), Value(2.9), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_3790, undefined, t216243, uint32_t(4)); });
Value h4_88981 = ({ const Value t216244[] = {TX(12961)}; call(G.half2_3779, undefined, t216244, uint32_t(1)); });
(void)({ const Value t216245 = P14_88979; ({ const Value t216246[] = {h4_88981, Value((-9.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t216245, NM(236), SITE(136084), t216246, uint32_t(4)); }); });
(void)({ const Value t216247 = P14_88979; ({ const Value t216248[] = {h4_88981, Value(0.45), TX(1424), Value(0.8)}; invoke(t216247, NM(183), SITE(136085), t216248, uint32_t(4)); }); });
(void)({ const Value t216249 = P14_88979; ({ const Value t216250[] = {({ const Value t216251[] = {TX(12962)}; call(G.arch2_3780, undefined, t216251, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.55)}; invoke(t216249, NM(183), SITE(136086), t216250, uint32_t(4)); }); });
return undefined;
}
// front 129264
Value w15126(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88996 = c[0]; 
(void)({ const Value t216372 = P14_88996; ({ const Value t216373[] = {({ const Value t216374[] = {Value((-66.0)), Value(13.0), Value(132.0), Value(24.0)}; call(G.box6_3784, undefined, t216374, uint32_t(4)); }), TX(1424)}; invoke(t216372, NM(181), SITE(136127), t216373, uint32_t(2)); }); });
(void)({ const Value t216375 = P14_88996; ({ const Value t216376[] = {Value(79.6), Value(31.4), Value(24.5)}; invoke(t216375, NM(539), SITE(136128), t216376, uint32_t(3)); }); });
(void)({ const Value t216377[] = {P14_88996, ({ const Value t216378[] = {G.E51f_3932}; call(G.half2_3779, undefined, t216378, uint32_t(1)); }), Value(197.0), Value(12.0), Value(112.4), Value(76.0)}; call(G.paint2_3786, undefined, t216377, uint32_t(6)); });
(void)({ const Value t216379[] = {P14_88996, ({ const Value t216380[] = {TX(12973)}; call(G.half2_3779, undefined, t216380, uint32_t(1)); }), ({ const Value t216381[] = {TX(12974)}; call(G.half2_3779, undefined, t216381, uint32_t(1)); }), Value(81.0), Value(109.0)}; call(G.pane5_3788, undefined, t216379, uint32_t(5)); });
(void)({ const Value t216382 = P14_88996; ({ const Value t216383[] = {({ const Value t216384[] = {Value((-10.0)), Value(101.0), Value(20.0), Value(4.6), Value(1.8)}; call(G.box6_3784, undefined, t216384, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t216382, NM(181), SITE(136129), t216383, uint32_t(3)); }); });
for (Walk t216385(listed({Value(34.0), Value((-34.0))})); t216385.next();) { Value x_89002 = t216385.now();
(void)({ const Value t216386 = P14_88996; ({ const Value t216387[] = {({ const Value t216388[] = {glue({Value((num(x_89002) - 10.0)), TX(12975), Value((num(x_89002) - 9.0)), TX(12976), Value((num(x_89002) - 5.6)), TX(12977), add(x_89002, Value(5.6)), TX(12977), add(x_89002, Value(9.0)), TX(12976), add(x_89002, Value(10.0)), TX(12978)})}; call(G.shut_3781, undefined, t216388, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(20.0)}), Value(0.5)}; invoke(t216386, NM(181), SITE(136130), t216387, uint32_t(3)); }); });
}
(void)({ const Value t216389 = P14_88996; ({ const Value t216390[] = {({ const Value t216391[] = {TX(12979)}; call(G.run4_3782, undefined, t216391, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.95)}; invoke(t216389, NM(183), SITE(136131), t216390, uint32_t(4)); }); });
(void)({ const Value t216392 = P14_88996; ({ const Value t216393[] = {({ const Value t216394[] = {TX(12980)}; call(G.half2_3779, undefined, t216394, uint32_t(1)); }), Value(33.0), Value(80.0), listed({listed({Value(0.0), TX(1416), Value(0.12)}), listed({Value(0.3), TX(1355), Value(0.12)}), listed({Value(0.75), TX(1355), Value(0.34)}), listed({Value(1.0), TX(1355), Value(0.16)})})}; invoke(t216392, NM(236), SITE(136132), t216393, uint32_t(4)); }); });
(void)({ const Value t216395 = P14_88996; ({ const Value t216396[] = {({ const Value t216397[] = {TX(12981)}; call(G.run4_3782, undefined, t216397, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.5)}; invoke(t216395, NM(1804), SITE(136133), t216396, uint32_t(4)); }); });
(void)({ const Value t216398 = P14_88996; ({ const Value t216399[] = {({ const Value t216400[] = {TX(12982)}; call(G.shut_3781, undefined, t216400, uint32_t(1)); }), Value(38.0), Value(79.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.4)})})}; invoke(t216398, NM(1805), SITE(136134), t216399, uint32_t(4)); }); });
(void)({ const Value t216401 = P14_88996; ({ const Value t216402[] = {({ const Value t216403[] = {TX(12983)}; call(G.shut_3781, undefined, t216403, uint32_t(1)); }), Value(50.0), Value(80.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.45)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t216401, NM(1805), SITE(136135), t216402, uint32_t(4)); }); });
{
Value d_89003 = ({ const Value t216404[] = {TX(12984)}; call(G.shut_3781, undefined, t216404, uint32_t(1)); });
(void)({ const Value t216405 = P14_88996; ({ const Value t216406[] = {d_89003, TX(1416)}; invoke(t216405, NM(96), SITE(136136), t216406, uint32_t(2)); }); });
(void)({ const Value t216407 = P14_88996; ({ const Value t216408[] = {({ const Value t216409[] = {TX(12985)}; call(G.shut_3781, undefined, t216409, uint32_t(1)); }), TX(1424)}; invoke(t216407, NM(96), SITE(136137), t216408, uint32_t(2)); }); });
(void)({ const Value t216410 = P14_88996; ({ const Value t216411[] = {d_89003, Value(0.35), TX(2505), Value(0.7)}; invoke(t216410, NM(1804), SITE(136138), t216411, uint32_t(4)); }); });
}
(void)({ const Value t216412 = P14_88996; ({ const Value t216413[] = {({ const Value t216414[] = {TX(12986)}; call(G.shut_3781, undefined, t216414, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t216412, NM(1804), SITE(136139), t216413, uint32_t(4)); }); });
(void)({ const Value t216415 = P14_88996; ({ const Value t216416[] = {({ const Value t216417[] = {TX(12986)}; call(G.shut_3781, undefined, t216417, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.25)})})}; invoke(t216415, NM(1805), SITE(136140), t216416, uint32_t(4)); }); });
Value L3_88997 = ({ const Value t216418[] = {TX(12987)}; call(G.shut_3781, undefined, t216418, uint32_t(1)); });
(void)({ const Value t216419 = P14_88996; ({ const Value t216420[] = {L3_88997, TX(1424)}; invoke(t216419, NM(96), SITE(136141), t216420, uint32_t(2)); }); });
Value I2_88998 = ({ const Value t216421[] = {TX(12988)}; call(G.shut_3781, undefined, t216421, uint32_t(1)); });
(void)({ const Value t216422 = P14_88996; ({ const Value t216423[] = {I2_88998, listed({Value(74.0), Value(82.0), Value(86.0)})}; invoke(t216422, NM(96), SITE(136142), t216423, uint32_t(2)); }); });
(void)({ const Value t216424 = P14_88996; ({ const Value t216425[] = {I2_88998, Value(37.0), Value(46.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)})}), listed({Value(0.6), listed({Value(92.0), Value(101.0), Value(106.0)})}), listed({Value(1.0), listed({Value(60.0), Value(67.0), Value(71.0)})})})}; invoke(t216424, NM(1805), SITE(136143), t216425, uint32_t(4)); }); });
(void)({ const Value t216426 = P14_88996; ({ const Value t216427[] = {({ const Value t216428[] = {Value(66.4), Value(39.0), Value(10.4), Value(5.8), Value(0.8)}; call(G.box6_3784, undefined, t216428, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t216426, NM(96), SITE(136144), t216427, uint32_t(2)); }); });
(void)({ const Value t216429 = P14_88996; ({ const Value t216430[] = {TX(180), ({ const Value t216431[] = {Value(67.2), Value(39.6), Value(8.8), Value(4.6), Value(0.6)}; call(G.box6_3784, undefined, t216431, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t216429, NM(257), SITE(136145), t216430, uint32_t(3)); }); });
(void)({ const Value t216432 = P14_88996; ({ const Value t216433[] = {TX(1857), ({ const Value t216434[] = {TX(12989)}; call(G.shut_3781, undefined, t216434, uint32_t(1)); }), listed({Value(206.0), Value(108.0), Value(34.0)})}; invoke(t216432, NM(257), SITE(136146), t216433, uint32_t(3)); }); });
(void)({ const Value t216435 = P14_88996; ({ const Value t216436[] = {TX(8815), ({ const Value t216437[] = {Value(67.2), Value(38.4), Value(8.8), Value(0.8), Value(0.3)}; call(G.box6_3784, undefined, t216437, uint32_t(5)); }), listed({Value(180.0), Value(186.0), Value(189.0)})}; invoke(t216435, NM(257), SITE(136147), t216436, uint32_t(3)); }); });
(void)({ const Value t216438 = P14_88996; ({ const Value t216439[] = {I2_88998, Value(37.0), Value(46.0), listed({listed({Value(0.0), TX(1575), Value(0.12)}), listed({Value(0.4), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t216438, NM(1805), SITE(136148), t216439, uint32_t(4)); }); });
(void)({ const Value t216440 = P14_88996; ({ const Value t216441[] = {L3_88997, Value(0.4), TX(2505), Value(0.8)}; invoke(t216440, NM(1804), SITE(136149), t216441, uint32_t(4)); }); });
(void)({ const Value t216442 = P14_88996; ({ const Value t216443[] = {({ const Value t216444[] = {TX(12990)}; call(G.arch2_3780, undefined, t216444, uint32_t(1)); }), Value(2.0), TX(1424), Value(0.95)}; invoke(t216442, NM(183), SITE(136150), t216443, uint32_t(4)); }); });
(void)({ const Value t216445 = P14_88996; ({ const Value t216446[] = {({ const Value t216447[] = {TX(12991)}; call(G.half2_3779, undefined, t216447, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.7), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.25)})})}; invoke(t216445, NM(236), SITE(136151), t216446, uint32_t(4)); }); });
Value M7_88999 = ({ const Value t216448[] = {TX(12992)}; call(G.half2_3779, undefined, t216448, uint32_t(1)); });
(void)({ const Value t216449 = P14_88996; ({ const Value t216450[] = {M7_88999, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t216449, NM(181), SITE(136152), t216450, uint32_t(2)); }); });
{ double y_89004 = 21.0; double q2_89005 = 0.0;
for (; (y_89004 < 28.6); (void)(y_89004 = (y_89004 + 1.5)), (q2_89005 = (q2_89005 + 1.0))) {
{ double x_89006 = (0.6 + (Jmod(q2_89005, 2.0) * 1.1));
for (; (x_89006 < 50.0); (void)(x_89006 = (x_89006 + 2.2))) {
(void)({ const Value t216453 = P14_88996; ({ const Value t216454[] = {({ const Value t216455[] = {Value(x_89006), Value(y_89004), Value(0.5), Value(0.35)}; call(G.ov2_3783, undefined, t216455, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.6)}; invoke(t216453, NM(96), SITE(136153), t216454, uint32_t(3)); }); });
} }
} }
(void)({ const Value t216456 = P14_88996; ({ const Value t216457[] = {M7_88999, Value(0.5), TX(2505), Value(0.8)}; invoke(t216456, NM(183), SITE(136154), t216457, uint32_t(4)); }); });
Value D9_89000 = ({ const Value t216458[] = {TX(12993)}; call(G.shut_3781, undefined, t216458, uint32_t(1)); });
(void)({ const Value t216459 = P14_88996; ({ const Value t216460[] = {D9_89000, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t216459, NM(96), SITE(136155), t216460, uint32_t(2)); }); });
{ double x_89007 = 72.4;
for (; (x_89007 < 86.0); (void)(x_89007 = (x_89007 + 2.0))) {
(void)({ const Value t216462 = P14_88996; ({ const Value t216463[] = {glue({TX(1643), Value(x_89007), TX(12994)}), Value(0.25), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.7)}; invoke(t216462, NM(1804), SITE(136156), t216463, uint32_t(4)); }); });
} }
(void)({ const Value t216464 = P14_88996; ({ const Value t216465[] = {D9_89000, Value(0.5), TX(2505), Value(0.7)}; invoke(t216464, NM(1804), SITE(136157), t216465, uint32_t(4)); }); });
Value lip_89001 = ({ const Value t216466[] = {TX(12995)}; call(G.half2_3779, undefined, t216466, uint32_t(1)); });
(void)({ const Value t216467 = P14_88996; ({ const Value t216468[] = {lip_89001, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t216467, NM(181), SITE(136158), t216468, uint32_t(2)); }); });
(void)({ const Value t216469 = P14_88996; ({ const Value t216470[] = {lip_89001, Value(11.0), Value(20.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.6)})})}; invoke(t216469, NM(236), SITE(136159), t216470, uint32_t(4)); }); });
(void)({ const Value t216471 = P14_88996; ({ const Value t216472[] = {Value(0.0), Value(24.6), Value(36.0), Value(9.0)}; invoke(t216471, NM(573), SITE(136160), t216472, uint32_t(4)); }); });
return undefined;
}
// draw 129742
Value w15139(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89105 = c[0]; 
(void)({ const Value t217355[] = {P14_89105, Value(3.6), Value(25.0)}; call(G.stalks_3793, undefined, t217355, uint32_t(3)); });
Value c2_89106 = listed({Value(40.0), Value(43.0), Value(45.0)});
for (Walk t217356(listed({Value((-1.0)), Value(1.0)})); t217356.next();) { Value k_89108 = t217356.now();
(void)({ const Value t217357[] = {P14_89105, listed({listed({Value((num(k_89108) * 5.0)), Value(1.4)}), listed({Value((num(k_89108) * 17.0)), Value(3.0)})}), Value(7.0), Value(5.6), c2_89106}; call(G.spoke2_3791, undefined, t217357, uint32_t(5)); });
}
(void)({ const Value t217358[] = {P14_89105, listed({listed({Value((-3.0)), Value((-6.0))}), listed({Value((-6.0)), Value((-16.4))})}), Value(4.6), Value(3.6), c2_89106}; call(G.spoke2_3791, undefined, t217358, uint32_t(5)); });
(void)({ const Value t217359[] = {P14_89105, listed({listed({Value(3.0), Value((-6.0))}), listed({Value(6.0), Value((-16.4))})}), Value(4.6), Value(3.6), c2_89106}; call(G.spoke2_3791, undefined, t217359, uint32_t(5)); });
(void)({ const Value t217360[] = {P14_89105, Value(18.4), Value(3.2), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_3790, undefined, t217360, uint32_t(4)); });
Value h4_89107 = ({ const Value t217361[] = {TX(13149)}; call(G.half2_3779, undefined, t217361, uint32_t(1)); });
(void)({ const Value t217362 = P14_89105; ({ const Value t217363[] = {h4_89107, Value((-11.0)), Value(8.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t217362, NM(236), SITE(136453), t217363, uint32_t(4)); }); });
(void)({ const Value t217364 = P14_89105; ({ const Value t217365[] = {h4_89107, Value(0.45), TX(1424), Value(0.8)}; invoke(t217364, NM(183), SITE(136454), t217365, uint32_t(4)); }); });
(void)({ const Value t217366 = P14_89105; ({ const Value t217367[] = {({ const Value t217368[] = {TX(13150)}; call(G.arch2_3780, undefined, t217368, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t217366, NM(183), SITE(136455), t217367, uint32_t(4)); }); });
return undefined;
}
// rgb8 129783
Value w15148(const Call& c) { (void)c;     Value h4_89132 = c[0]; 
return ({ const Value t217406 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t217407[] = {Value(function(w15149, "", 1, {h4_89132}, 2))}; invoke(t217406, NM(16), SITE(136475), t217407, uint32_t(1)); }); });
}
// rear 130205
Value w15162(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89236 = c[0]; 
Value B12_89237 = ({ const Value t218148[] = {G.E44_3942}; call(G.half2_3779, undefined, t218148, uint32_t(1)); });
(void)({ const Value t218149 = P14_89236; ({ const Value t218150[] = {B12_89237, TX(1446)}; invoke(t218149, NM(181), SITE(136750), t218150, uint32_t(2)); }); });
(void)({ const Value t218151 = P14_89236; ({ const Value t218152[] = {B12_89237, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.5), TX(1424), Value(0.12)}), listed({Value(0.8), TX(1575), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218151, NM(236), SITE(136751), t218152, uint32_t(4)); }); });
(void)({ const Value t218153 = P14_89236; ({ const Value t218154[] = {({ const Value t218155[] = {TX(13307)}; call(G.run4_3782, undefined, t218155, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.5)}; invoke(t218153, NM(1804), SITE(136752), t218154, uint32_t(4)); }); });
if (!truthy(get(get(P14_89236, NM(112), SITE(136753)), NM(540), SITE(136754)))) {
{
(void)({ const Value t218156 = P14_89236; ({ const Value t218157[] = {({ const Value t218158[] = {TX(13308)}; call(G.half2_3779, undefined, t218158, uint32_t(1)); }), ({ const Value t218159[] = {P14_89236}; call(G.CLOTH7_3947, undefined, t218159, uint32_t(1)); })}; invoke(t218156, NM(181), SITE(136755), t218157, uint32_t(2)); }); });
(void)({ const Value t218160 = P14_89236; ({ const Value t218161[] = {({ const Value t218162[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov2_3783, undefined, t218162, uint32_t(4)); }), G.HELM3_3946}; invoke(t218160, NM(181), SITE(136756), t218161, uint32_t(2)); }); });
(void)({ const Value t218163 = P14_89236; ({ const Value t218164[] = {({ const Value t218165[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov2_3783, undefined, t218165, uint32_t(4)); }), Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t218163, NM(236), SITE(136757), t218164, uint32_t(4)); }); });
}
}
(void)({ const Value t218166 = P14_89236; ({ const Value t218167[] = {({ const Value t218168[] = {TX(13309)}; call(G.half2_3779, undefined, t218168, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t218166, NM(181), SITE(136758), t218167, uint32_t(2)); }); });
if (!truthy(get(get(P14_89236, NM(112), SITE(136759)), NM(978), SITE(136760)))) {
{
(void)({ const Value t218169 = P14_89236; ({ const Value t218170[] = {({ const Value t218171[] = {TX(13310)}; call(G.run4_3782, undefined, t218171, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t218169, NM(183), SITE(136761), t218170, uint32_t(4)); }); });
(void)({ const Value t218172 = P14_89236; ({ const Value t218173[] = {({ const Value t218174[] = {TX(13311)}; call(G.run4_3782, undefined, t218174, uint32_t(1)); }), Value(0.9), TX(1575), Value(0.75)}; invoke(t218172, NM(183), SITE(136762), t218173, uint32_t(4)); }); });
}
}
(void)({ const Value t218175 = P14_89236; ({ const Value t218176[] = {({ const Value t218177[] = {TX(13312)}; call(G.half2_3779, undefined, t218177, uint32_t(1)); }), listed({Value(23.0), Value(25.0), Value(27.0)})}; invoke(t218175, NM(181), SITE(136763), t218176, uint32_t(2)); }); });
for (Walk t218178(listed({Value(1.0), Value((-1.0))})); t218178.next();) { Value s2_89240 = t218178.now();
{
Value c2_89241 = ({ const Value t218179[] = {glue({Value((num(s2_89240) * 13.0)), TX(13313), Value((num(s2_89240) * 25.4)), TX(13314), Value((num(s2_89240) * 30.6)), TX(13313), Value((num(s2_89240) * 18.6)), TX(13315)})}; call(G.shut_3781, undefined, t218179, uint32_t(1)); });
(void)({ const Value t218180 = P14_89236; ({ const Value t218181[] = {c2_89241, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t218180, NM(181), SITE(136764), t218181, uint32_t(2)); }); });
(void)({ const Value t218182 = P14_89236; ({ const Value t218183[] = {c2_89241, Value(38.0), Value(54.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t218182, NM(236), SITE(136765), t218183, uint32_t(4)); }); });
(void)({ const Value t218184 = P14_89236; ({ const Value t218185[] = {c2_89241, Value(0.4), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.7)}; invoke(t218184, NM(183), SITE(136766), t218185, uint32_t(4)); }); });
for (Walk t218186(listed({listed({Value(16.0), Value(47.0)}), listed({Value(25.0), Value(41.6)}), listed({Value(28.6), Value(45.4)}), listed({Value(19.4), Value(51.6)})})); t218186.next();) { const Value t218187 = listOf(t218186.now()); Value x_89242 = element(t218187, 0.0); Value y_89243 = element(t218187, 1.0);
(void)({ const Value t218188 = P14_89236; ({ const Value t218189[] = {({ const Value t218190[] = {Value((num(s2_89240) * num(x_89242))), y_89243, Value(0.7)}; call(G.ov2_3783, undefined, t218190, uint32_t(3)); }), listed({Value(130.0), Value(137.0), Value(141.0)})}; invoke(t218188, NM(181), SITE(136767), t218189, uint32_t(2)); }); });
}
(void)({ const Value t218191 = P14_89236; ({ const Value t218192[] = {({ const Value t218193[] = {Value((num(s2_89240) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov2_3783, undefined, t218193, uint32_t(4)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t218191, NM(181), SITE(136768), t218192, uint32_t(2)); }); });
(void)({ const Value t218194 = P14_89236; ({ const Value t218195[] = {({ const Value t218196[] = {Value((num(s2_89240) * 7.6)), Value(62.0), Value(4.2), Value(3.4)}; call(G.ov2_3783, undefined, t218196, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t218194, NM(181), SITE(136769), t218195, uint32_t(2)); }); });
(void)({ const Value t218197 = P14_89236; ({ const Value t218198[] = {({ const Value t218199[] = {Value((num(s2_89240) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov2_3783, undefined, t218199, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t218197, NM(183), SITE(136770), t218198, uint32_t(4)); }); });
(void)({ const Value t218200 = P14_89236; ({ const Value t218201[] = {({ const Value t218202[] = {Value(((num(s2_89240) * 7.6) - 3.4)), Value(52.0), Value(6.8), Value(7.4)}; call(G.box6_3784, undefined, t218202, uint32_t(4)); }), Value(52.0), Value(59.4), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.5), listed({Value(160.0), Value(167.0), Value(171.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.9)})})}; invoke(t218200, NM(236), SITE(136771), t218201, uint32_t(4)); }); });
}
}
for (Walk t218203(listed({Value(1.0), Value((-1.0))})); t218203.next();) { Value s2_89244 = t218203.now();
{
(void)({ const Value t218204 = P14_89236; ({ const Value t218205[] = {glue({TX(1643), Value((num(s2_89244) * 34.0)), TX(13316), Value((num(s2_89244) * 43.0)), TX(13317)}), Value(6.4), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0)}; invoke(t218204, NM(1804), SITE(136772), t218205, uint32_t(4)); }); });
{ double i_89245 = 0.0;
for (; (i_89245 < 7.0); (i_89245 = (i_89245 + 1.0))) {
(void)({ const Value t218207 = P14_89236; ({ const Value t218208[] = {glue({TX(1643), Value((num(s2_89244) * (31.4 + (i_89245 * 1.35)))), TX(1), Value((47.4 - (i_89245 * 3.9))), TX(2502), Value((num(s2_89244) * (39.0 + (i_89245 * 1.35)))), TX(1), Value((49.0 - (i_89245 * 3.9)))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t218207, NM(1804), SITE(136773), t218208, uint32_t(4)); }); });
} }
(void)({ const Value t218209[] = {P14_89236, Value((num(s2_89244) * 12.0)), Value(54.0), Value((num(s2_89244) * 60.0)), Value(52.0), Value(2.0)}; call(G.rod_3944, undefined, t218209, uint32_t(6)); });
(void)({ const Value t218210[] = {P14_89236, Value((num(s2_89244) * 15.0)), Value(33.0), Value((num(s2_89244) * 62.0)), Value(34.4), Value(4.4)}; call(G.rod_3944, undefined, t218210, uint32_t(6)); });
(void)({ const Value t218211 = P14_89236; ({ const Value t218212[] = {({ const Value t218213[] = {Value((num(s2_89244) * 20.0)), Value(33.2), Value(4.4)}; call(G.ov2_3783, undefined, t218213, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t218211, NM(96), SITE(136774), t218212, uint32_t(2)); }); });
(void)({ const Value t218214 = P14_89236; ({ const Value t218215[] = {({ const Value t218216[] = {Value((num(s2_89244) * 52.0)), Value(34.2), Value(4.0)}; call(G.ov2_3783, undefined, t218216, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t218214, NM(96), SITE(136775), t218215, uint32_t(2)); }); });
(void)({ const Value t218217[] = {P14_89236, Value((num(s2_89244) * 12.0)), Value(17.0), Value((num(s2_89244) * 60.0)), Value(16.0), Value(1.9)}; call(G.rod_3944, undefined, t218217, uint32_t(6)); });
(void)({ const Value t218218[] = {P14_89236, Value((num(s2_89244) * 14.0)), Value(24.0), Value((num(s2_89244) * 60.0)), Value(17.4), Value(1.5)}; call(G.rod_3944, undefined, t218218, uint32_t(6)); });
(void)({ const Value t218219[] = {P14_89236, Value((num(s2_89244) * 57.0)), Value(53.0), Value((num(s2_89244) * 60.0)), Value(34.0), Value(1.4)}; call(G.rod_3944, undefined, t218219, uint32_t(6)); });
}
}
Value G16_89238 = ({ const Value t218220[] = {TX(13318)}; call(G.half2_3779, undefined, t218220, uint32_t(1)); });
(void)({ const Value t218221 = P14_89236; ({ const Value t218222[] = {G16_89238, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t218221, NM(181), SITE(136776), t218222, uint32_t(2)); }); });
(void)({ const Value t218223 = P14_89236; ({ const Value t218224[] = {G16_89238, Value(17.0), Value(49.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.5), TX(1424), Value(0.14)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218223, NM(236), SITE(136777), t218224, uint32_t(4)); }); });
(void)({ const Value t218225 = P14_89236; ({ const Value t218226[] = {G16_89238, Value((-14.6)), Value(14.6), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.3), TX(1424), Value(0.0)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.45)})})}; invoke(t218225, NM(1803), SITE(136778), t218226, uint32_t(4)); }); });
(void)({ const Value t218227 = P14_89236; ({ const Value t218228[] = {G16_89238, Value(0.5), TX(1424), Value(0.8)}; invoke(t218227, NM(183), SITE(136779), t218228, uint32_t(4)); }); });
for (Walk t218229(listed({Value((-9.0)), Value((-4.6)), Value(4.6), Value(9.0)})); t218229.next();) { Value x_89246 = t218229.now();
(void)({ const Value t218230 = P14_89236; ({ const Value t218231[] = {glue({TX(1643), x_89246, TX(13319)}), Value(0.7), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t218230, NM(1804), SITE(136780), t218231, uint32_t(4)); }); });
}
for (Walk t218232(listed({Value(23.6), Value(31.0), Value(38.6)})); t218232.next();) { Value y_89247 = t218232.now();
(void)({ const Value t218233 = P14_89236; ({ const Value t218234[] = {glue({TX(13320), y_89247, TX(13321)}), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t218233, NM(1804), SITE(136781), t218234, uint32_t(4)); }); });
}
for (Walk t218235(listed({listed({Value((-12.0)), Value(21.0)}), listed({Value(12.0), Value(21.0)}), listed({Value((-12.6)), Value(40.0)}), listed({Value(12.6), Value(40.0)}), listed({Value((-6.8)), Value(45.6)}), listed({Value(6.8), Value(45.6)})})); t218235.next();) { const Value t218236 = listOf(t218235.now()); Value x_89248 = element(t218236, 0.0); Value y_89249 = element(t218236, 1.0);
(void)({ const Value t218237 = P14_89236; ({ const Value t218238[] = {({ const Value t218239[] = {x_89248, y_89249, Value(0.9)}; call(G.ov2_3783, undefined, t218239, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t218237, NM(181), SITE(136782), t218238, uint32_t(2)); }); });
}
Value C5_89239 = ({ const Value t218240[] = {Value((-5.4)), Value(12.0), Value(10.8), Value(13.0), Value(2.0)}; call(G.box6_3784, undefined, t218240, uint32_t(5)); });
(void)({ const Value t218241 = P14_89236; ({ const Value t218242[] = {C5_89239, listed({Value(214.0), Value(212.0), Value(198.0)})}; invoke(t218241, NM(181), SITE(136783), t218242, uint32_t(2)); }); });
(void)({ const Value t218243 = P14_89236; ({ const Value t218244[] = {C5_89239, Value(12.0), Value(25.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.7), TX(1424), Value(0.0)})})}; invoke(t218243, NM(236), SITE(136784), t218244, uint32_t(4)); }); });
(void)({ const Value t218245 = P14_89236; ({ const Value t218246[] = {C5_89239, Value(0.4), TX(1424), Value(0.6)}; invoke(t218245, NM(183), SITE(136785), t218246, uint32_t(4)); }); });
(void)({ const Value t218247 = P14_89236; ({ const Value t218248[] = {TX(13322), Value(1.0), TX(1424), Value(0.85)}; invoke(t218247, NM(1804), SITE(136786), t218248, uint32_t(4)); }); });
(void)({ const Value t218249 = P14_89236; ({ const Value t218250[] = {({ const Value t218251[] = {TX(13323)}; call(G.run4_3782, undefined, t218251, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t218249, NM(183), SITE(136787), t218250, uint32_t(4)); }); });
(void)({ const Value t218252 = P14_89236; ({ const Value t218253[] = {({ const Value t218254[] = {TX(13324)}; call(G.run4_3782, undefined, t218254, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t218252, NM(183), SITE(136788), t218253, uint32_t(4)); }); });
(void)({ const Value t218255 = P14_89236; ({ const Value t218256[] = {({ const Value t218257[] = {Value(0.0), Value(32.6), Value(4.1)}; call(G.ov2_3783, undefined, t218257, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t218255, NM(181), SITE(136789), t218256, uint32_t(2)); }); });
(void)({ const Value t218258 = P14_89236; ({ const Value t218259[] = {TX(1421), ({ const Value t218260[] = {Value(0.0), Value(32.6), Value(3.3)}; call(G.ov2_3783, undefined, t218260, uint32_t(3)); }), listed({Value(176.0), Value(26.0), Value(28.0)})}; invoke(t218258, NM(257), SITE(136790), t218259, uint32_t(3)); }); });
if (!truthy(get(get(P14_89236, NM(112), SITE(136791)), NM(978), SITE(136792)))) {
for (Walk t218261(listed({Value(1.0), Value((-1.0))})); t218261.next();) { Value s2_89250 = t218261.now();
{
(void)({ const Value t218262 = P14_89236; ({ const Value t218263[] = {glue({TX(1643), Value((num(s2_89250) * 14.0)), TX(13325), Value((num(s2_89250) * 24.0)), TX(13326)}), Value(5.6), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t218262, NM(1804), SITE(136793), t218263, uint32_t(4)); }); });
(void)({ const Value t218264 = P14_89236; ({ const Value t218265[] = {glue({TX(1643), Value((num(s2_89250) * 13.4)), TX(13327), Value((num(s2_89250) * 23.0)), TX(13326)}), Value(1.4), TX(1575), Value(0.5)}; invoke(t218264, NM(1804), SITE(136794), t218265, uint32_t(4)); }); });
}
}
}
(void)({ const Value t218266 = P14_89236; ({ const Value t218267[] = {Value(24.0), Value(36.8), Value(4.6)}; invoke(t218266, NM(743), SITE(136795), t218267, uint32_t(3)); }); });
(void)({ const Value t218268 = P14_89236; ({ const Value t218269[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t218268, NM(539), SITE(136796), t218269, uint32_t(3)); }); });
(void)({ const Value t218270 = P14_89236; ({ const Value t218271[] = {({ const Value t218272[] = {Value(60.0), Value(0.0), Value(32.0), Value(70.0), Value(5.0)}; call(G.box6_3784, undefined, t218272, uint32_t(5)); }), Value(0.0), Value(70.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t218270, NM(1805), SITE(136797), t218271, uint32_t(4)); }); });
{ double y_89251 = 5.0;
for (; (y_89251 < 68.0); (void)(y_89251 = (y_89251 + 4.2))) {
for (Walk t218274(listed({Value(66.0), Value(74.4), Value(82.8)})); t218274.next();) { Value x_89252 = t218274.now();
(void)({ const Value t218275 = P14_89236; ({ const Value t218276[] = {glue({TX(1643), x_89252, TX(1), Value(y_89251), TX(13328)}), Value(0.7), TX(1424), Value(0.75)}; invoke(t218275, NM(1804), SITE(136798), t218276, uint32_t(4)); }); });
}
} }
return undefined;
}
// wing2 130403
Value w15169(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89296 = c[0]; Value x02_89297 = c[1]; Value x12_89298 = c[2]; Value y02_89299 = c[3]; Value y12_89300 = c[4]; Value h4_89301 = c[5]; Value s2_89302 = c[6]; Value t218508 = c[7]; if (t218508.undef()) t218508 = Value(object()); Value o_89303 = t218508; 
return ({ const Value t218509[] = {P14_89296, x02_89297, x12_89298, y02_89299, y12_89300, h4_89301, s2_89302, ({ Obj* t218510 = object(2); t218510->put(NM(53), Value(1.0)); copyInto(t218510, o_89303); Value{t218510}; })}; call(G.swell_3950, undefined, t218509, uint32_t(8)); });
}
// step 131383
Value w15325(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t219903 = c[0]; if (t219903.undef()) t219903 = Value(10.0); Value budget_90015 = t219903; Value t219904 = c[1]; if (t219904.undef()) t219904 = Value(3.0); Value most_90016 = t219904; 
if (truthy(get(self, NM(1914), SITE(137344)))) {
{
Value j_90027 = get(self, NM(1914), SITE(137345)); Value r_90028 = ({ const Value t219905 = get(j_90027, NM(3252), SITE(137346)); invoke(t219905, NM(494), SITE(137347), nullptr, uint32_t(0)); });
if (truthy(get(r_90028, NM(860), SITE(137348)))) {
{
(void)({ const Value t219906 = null; set(self, NM(1914), t219906, SITE(137349)); t219906; });
(void)({ const Value t219907 = self; ({ const Value t219908[] = {TX(1268), get(j_90027, NM(115), SITE(137350)), get(r_90028, NM(495), SITE(137351))}; invoke(t219907, NM(967), SITE(137352), t219908, uint32_t(3)); }); });
(void)({ const Value t219909 = get(self, NM(312), SITE(137353)); invoke(t219909, NM(540), SITE(137354), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(r_90028, NM(495), SITE(137355)))) {
(void)({ const Value t219910 = self; ({ const Value t219911[] = {TX(13383), get(j_90027, NM(115), SITE(137356)), get(r_90028, NM(495), SITE(137357))}; invoke(t219910, NM(967), SITE(137358), t219911, uint32_t(3)); }); });
}
}
}
}
Value l_90017 = ({ const Value t219912 = get(self, NM(1391), SITE(137359)); truthy(t219912) ? t219912 : Value(array()); }); Value own8_90018 = ({ const Value t219913 = l_90017; ({ const Value t219914[] = {Value(function(w15326, "", 1, {}, 2))}; invoke(t219913, NM(500), SITE(137360), t219914, uint32_t(1)); }); }); Value car3_90019 = Value(function(w15327, "car3", 1, {l_90017, self}, 2));
if (less(own8_90018, Value(0.0), 3)) {
return ({ const Value t219915[] = {own8_90018}; call(car3_90019, undefined, t219915, uint32_t(1)); });
}
if (truthy(({ const Value t219917 = lengthOf(l_90017, SITE(137361)); !truthy(t219917) ? t219917 : Value(({ const bool t219916 = !truthy(get(self, NM(363), SITE(137362))); set(self, NM(363), Value(t219916), SITE(137363)); t219916; })); }))) {
return ({ const Value t219918[] = {Value(0.0)}; call(car3_90019, undefined, t219918, uint32_t(1)); });
}
Value q2_90020 = get(self, NM(554), SITE(137364));
if ((!truthy(q2_90020) || !truthy(get(self, NM(2616), SITE(137365))))) {
return (truthy(lengthOf(l_90017, SITE(137367))) ? ({ const Value t219919[] = {Value(0.0)}; call(car3_90019, undefined, t219919, uint32_t(1)); }) : Value(!!truthy(get(self, NM(1914), SITE(137366)))));
}
Value st4_90021 = get(self, NM(3251), SITE(137368));
(void)({ const Value t219920 = get(q2_90020, NM(122), SITE(137369)); set(st4_90021, NM(102), t219920, SITE(137370)); t219920; });
(void)({ const Value t219921 = get(q2_90020, NM(123), SITE(137371)); set(st4_90021, NM(123), t219921, SITE(137372)); t219921; });
(void)({ const Value t219922 = get(q2_90020, NM(77), SITE(137373)); set(st4_90021, NM(53), t219922, SITE(137374)); t219922; });
(void)({ const Value t219923 = get(q2_90020, NM(204), SITE(137375)); set(st4_90021, NM(204), t219923, SITE(137376)); t219923; });
if (!equal(get(self, NM(3253), SITE(137377)), q2_90020)) {
{
(void)({ const Value t219924 = q2_90020; set(self, NM(3253), t219924, SITE(137378)); t219924; });
(void)({ const Value t219925 = st4_90021; ({ const Value t219926[] = {get(q2_90020, NM(77), SITE(137379))}; invoke(t219925, NM(3254), SITE(137380), t219926, uint32_t(1)); }); });
}
}
Value sc_90022 = ({ const Value t219928 = self; Value t219927 = get(t219928, NM(1988), SITE(137381)); if (!truthy(t219927)) { t219927 = ({ const Value t219929[] = {get(self, NM(312), SITE(137383)), get(self, NM(4), SITE(137384)), get(self, NM(1432), SITE(137385)), st4_90021, get(q2_90020, NM(77), SITE(137386))}; construct(G.Scene2_3587, t219929, uint32_t(5)); }); set(t219928, NM(1988), t219927, SITE(137382)); } t219927; });
(void)({ const Value t219930 = get(q2_90020, NM(332), SITE(137387)); set(sc_90022, NM(332), t219930, SITE(137388)); t219930; });
(void)({ const Value t219931 = get(q2_90020, NM(333), SITE(137389)); set(sc_90022, NM(333), t219931, SITE(137390)); t219931; });
(void)({ const Value t219932 = get(q2_90020, NM(596), SITE(137391)); set(sc_90022, NM(596), t219932, SITE(137392)); t219932; });
double lead_90023 = (less(get(q2_90020, NM(167), SITE(137395)), Value((-0.2)), 0) ? (-Jmin(500.0, (110.0 - (num(get(q2_90020, NM(167), SITE(137393))) * 7.0)))) : Jmin(400.0, (Jmax(0.0, num(get(q2_90020, NM(167), SITE(137394)))) * 1.6)));
if (truthy(({ const Value t219939 = get(self, NM(3255), SITE(137396)); !truthy(t219939) ? t219939 : Value(((({ double t219937 = ({ double t219935 = std::fabs(({ Value t219933 = element(get(self, NM(3255), SITE(137397)), 0.0); (num(t219933) - num(element(get(q2_90020, NM(204), SITE(137398)), 0.0))); })); (t219935 + std::fabs(({ Value t219934 = element(get(self, NM(3255), SITE(137399)), 1.0); (num(t219934) - num(element(get(q2_90020, NM(204), SITE(137400)), 1.0))); }))); }); (t219937 + std::fabs(({ Value t219936 = element(get(self, NM(3255), SITE(137401)), 2.0); (num(t219936) - num(element(get(q2_90020, NM(204), SITE(137402)), 2.0))); }))); }) > 0.22) || (std::fabs(({ Value t219938 = get(self, NM(3256), SITE(137403)); (num(t219938) - num(get(q2_90020, NM(203), SITE(137404)))); })) > 0.14))); }))) {
{
(void)({ const Value t219940 = sc_90022; invoke(t219940, NM(3210), SITE(137405), nullptr, uint32_t(0)); });
(void)({ const Value t219941 = null; set(self, NM(3255), t219941, SITE(137406)); t219941; });
}
}
if (!truthy(get(self, NM(3255), SITE(137407)))) {
{
(void)({ const Value t219942 = get(q2_90020, NM(204), SITE(137408)); set(self, NM(3255), t219942, SITE(137409)); t219942; });
(void)({ const Value t219943 = get(q2_90020, NM(203), SITE(137410)); set(self, NM(3256), t219943, SITE(137411)); t219943; });
}
}
Value t0_90024 = ({ const Value t219944 = global(NM(1028), SITE(137412)); invoke(t219944, NM(939), SITE(137413), nullptr, uint32_t(0)); });
Value n3_90025 = Value(0.0); Value m3_90026 = undefined;
do {
{
(void)(m3_90026 = (truthy(({ const Value t219947 = sc_90022; ({ const Value t219948[] = {get(q2_90020, NM(77), SITE(137416)), Value(lead_90023)}; invoke(t219947, NM(276), SITE(137417), t219948, uint32_t(2)); }); })) ? ({ const Value t219945 = sc_90022; ({ const Value t219946[] = {get(q2_90020, NM(77), SITE(137414)), Value(1.0), budget_90015, Value(lead_90023)}; invoke(t219945, NM(1189), SITE(137415), t219946, uint32_t(4)); }); }) : Value(0.0)));
(void)({ Value t219949 = m3_90026; if (!truthy(t219949)) { t219949 = ({ const Value t219950 = sc_90022; ({ const Value t219951[] = {get(q2_90020, NM(77), SITE(137418)), Value(1.0), Value(lead_90023)}; invoke(t219950, NM(2313), SITE(137419), t219951, uint32_t(3)); }); }); m3_90026 = t219949; } t219949; });
if (!truthy(m3_90026)) {
(void)(m3_90026 = ({ Value t219954 = m3_90026; add(t219954, ({ const Value t219952 = sc_90022; ({ const Value t219953[] = {get(q2_90020, NM(77), SITE(137420)), Value(2.0), budget_90015, Value(lead_90023)}; invoke(t219952, NM(1189), SITE(137421), t219953, uint32_t(4)); }); })); }));
}
if (!truthy(m3_90026)) {
(void)(m3_90026 = ({ Value t219957 = m3_90026; add(t219957, ({ const Value t219955 = sc_90022; ({ const Value t219956[] = {get(q2_90020, NM(77), SITE(137422))}; invoke(t219955, NM(2989), SITE(137423), t219956, uint32_t(1)); }); })); }));
}
(void)(n3_90025 = ({ Value t219958 = n3_90025; add(t219958, m3_90026); }));
}
} while (truthy(({ const Value t219961 = ({ const Value t219960 = m3_90026; !truthy(t219960) ? t219960 : Value(less(Value((num(({ const Value t219959 = global(NM(1028), SITE(137424)); invoke(t219959, NM(939), SITE(137425), nullptr, uint32_t(0)); })) - num(t0_90024))), budget_90015, 0)); }); !truthy(t219961) ? t219961 : Value(less(n3_90025, most_90016, 0)); })));
(void)({ const Value t219962 = self; ({ const Value t219963[] = {sc_90022}; invoke(t219962, NM(2111), SITE(137426), t219963, uint32_t(1)); }); });
return Value(((less(n3_90025, Value(0.0), 1) || less(lengthOf(l_90017, SITE(137427)), Value(0.0), 1)) || !!truthy(get(self, NM(1914), SITE(137428)))));
}
// id 131442
Value f15329(Value m3_90038) { 
return ({ const Value t220027 = ({ Value t220025; t220025 = ({ const Value t220026 = m3_90038; if (t220026.none()) goto L220024; get(t220026, NM(49), SITE(137512)); }); L220024: t220025; }); truthy(t220027) ? t220027 : Value(0.0); });
}
// function 134003
Value w15565(const Call& c) { (void)c;   const Value L3_91363 = c.fn->held_()[0];  Value v_91369 = c[0]; Value i_91370 = c[1]; 
return Value(({ double t223366 = (0.6 * num(v_91369)); (t223366 + (0.4 * num(element(get(L3_91363, NM(314), SITE(140436)), i_91370)))); }));
}
// end 134099
Value w15576(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t223513 = get(self, NM(1667), SITE(140502)); invoke(t223513, NM(75), SITE(140503), nullptr, uint32_t(0)); });
(void)({ Value t223515; t223515 = ({ const Value t223518 = ({ const Value t223516 = get(get(self, NM(312), SITE(140504)), NM(236), SITE(140505)); ({ const Value t223517[] = {TX(6439)}; invoke(t223516, NM(2586), SITE(140506), t223517, uint32_t(1)); }); }); if (t223518.none()) goto L223514; invoke(t223518, NM(2589), SITE(140507), nullptr, uint32_t(0)); }); L223514: t223515; });
return undefined;
}
// U 134971
Value w15679(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92049 = c[0]; Value k_92050 = c[1]; 
Value q2_92051 = get(self, NM(554), SITE(142003)); const Value t225236 = listOf(get(q2_92051, NM(188), SITE(142004))); Value uf_92052 = element(t225236, 0.0); Value vf_92053 = element(t225236, 1.0); const Value t225237 = listOf(get(q2_92051, NM(13), SITE(142005))); Value ut_92054 = element(t225237, 0.0); Value vt_92055 = element(t225237, 1.0); const Value t225239 = listOf(({ const Value t225238 = get(q2_92051, NM(299), SITE(142006)); truthy(t225238) ? t225238 : listed({Value(9.0), Value(12.0)}); })); Value wf_92056 = element(t225239, 0.0); Value wt_92057 = element(t225239, 1.0);
return listed({Value(({ Value t225245 = ({ Value t225243 = ({ const Value t225240[] = {uf_92052, ut_92054, t_92049}; call(G.mix11_4122, undefined, t225240, uint32_t(3)); }); add(t225243, Value(({ Value t225242 = ({ const Value t225241[] = {wf_92056, wt_92057, t_92049}; call(G.mix11_4122, undefined, t225241, uint32_t(3)); }); (num(t225242) * (0.3 + (0.7 * num(k_92050)))); }))); }); (num(t225245) - (num(({ const Value t225244 = get(q2_92051, NM(1798), SITE(142007)); truthy(t225244) ? t225244 : Value(0.0); })) * std::sin((M_PI * Jmin(1.0, num(t_92049)))))); })), add(vf_92053, Value(((num(vt_92055) - num(vf_92053)) * num(t_92049))))});
}
// state 136651
Value w15803(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// brow 141029
Value w16133(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_94500 = c[0]; Value r_94501 = c[1]; 
return (truthy(get(self, NM(2405), SITE(147856))) ? ({ const Value t232973 = ({ const Value t232972 = get(get(self, NM(1450), SITE(147852)), NM(3400), SITE(147853)); truthy(t232972) ? t232972 : Value(array()); }); ({ const Value t232974[] = {Value(function(w16134, "", 2, {r_94501, l_94500}, 2)), ({ const Value t232975 = self; ({ const Value t232976[] = {l_94500, r_94501}; invoke(t232975, NM(249), SITE(147854), t232976, uint32_t(2)); }); })}; invoke(t232973, NM(498), SITE(147855), t232974, uint32_t(2)); }); }) : Value(9999.0));
}
// setCar 141165
Value w16151(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94580 = c[0]; Value car3_94581 = c[1]; Value track3_94582 = c[2]; 
if (truthy(get(self, NM(3516), SITE(148176)))) {
(void)({ const double t233254 = 0.0; set(get(self, NM(3516), SITE(148177)), NM(115), Value(t233254), SITE(148178)); t233254; });
}
(void)({ const Value t233255 = i_94580; set(self, NM(110), t233255, SITE(148179)); t233255; });
(void)({ const Value t233256 = car3_94581; set(self, NM(930), t233256, SITE(148180)); t233256; });
(void)({ const Value t233257 = track3_94582; set(self, NM(1432), t233257, SITE(148181)); t233257; });
(void)({ const Value t233259 = ({ const Value t233258[] = {i_94580}; call(G.shape10_4304, undefined, t233258, uint32_t(1)); }); set(self, NM(56), t233259, SITE(148182)); t233259; });
(void)({ const double t233260 = 0.0; set(self, NM(2216), Value(t233260), SITE(148183)); t233260; });
(void)({ const Value t233261 = get(self, NM(1988), SITE(148184)); ({ const Value t233262[] = {i_94580, ({ Obj* t233263 = object(2); copyInto(t233263, car3_94581); t233263->put(NM(1432), track3_94582); Value{t233263}; })}; invoke(t233261, NM(2314), SITE(148185), t233262, uint32_t(2)); }); });
return undefined;
}
// function 141217
Value w16160(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_94594 = c[0]; 
(void)({ const Value t233318 = global(NM(2280), SITE(148259)); ({ const Value t233319[] = {TX(13779), get(e_94594, NM(2597), SITE(148260))}; invoke(t233318, NM(36), SITE(148261), t233319, uint32_t(2)); }); });
(void)({ const Value t233320 = null; set(self, NM(2696), t233320, SITE(148262)); t233320; });
(void)({ const Value t233321 = TX(13782); set(get(self, NM(3517), SITE(148263)), NM(3518), t233321, SITE(148264)); t233321; });
return undefined;
}
// function 141866
Value w16207(const Call& c) { (void)c;     Value g_94872 = c[0]; 
return ({ const Value t234300 = get(g_94872, NM(1391), SITE(149218)); ({ const Value t234301[] = {Value(function(w16208, "", 1, {}, 2))}; invoke(t234300, NM(16), SITE(149219), t234301, uint32_t(1)); }); });
}
// write 141878
Value w16210(const Call& c) { (void)c;     Value k_94876 = c[0]; Value v_94877 = c[1]; 
{ try {
(void)({ const Value t234309 = global(NM(3536), SITE(149225)); ({ const Value t234310[] = {k_94876, ({ const Value t234311 = global(NM(2598), SITE(149226)); ({ const Value t234312[] = {v_94877}; invoke(t234311, NM(2599), SITE(149227), t234312, uint32_t(1)); }); })}; invoke(t234309, NM(3539), SITE(149228), t234310, uint32_t(2)); }); });
return Value(true);
}
 catch (Thrown& t234308) { (void)t234308; 
return Value(false);
} }
}
// function 142191
Value w16261(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value best2_94972 = c.fn->held_()[0]; const Value i_94970 = c.fn->held_()[1];  Value c3_94985 = c[0]; 
Value b2_94986 = ({ const Value t234721[] = {get(c3_94985, NM(110), SITE(149627))}; call(best2_94972, undefined, t234721, uint32_t(1)); });
return glue({TX(13908), get(c3_94985, NM(110), SITE(149628)), TX(4840), (equal(get(c3_94985, NM(110), SITE(149629)), i_94970) ? TX(2415) : TX(2)), TX(13909), ({ const Value t234722[] = {({ const Value t234723[] = {c3_94985}; call(G.called_4343, undefined, t234723, uint32_t(1)); })}; call(G.h_4344, undefined, t234722, uint32_t(1)); }), TX(13910), ({ ({ const Value t234724 = G.U_21; ({ const Value t234725[] = {null, c3_94985}; invoke(t234724, NM(179), SITE(149630), t234725, uint32_t(2)); }); }); (({ const Value t234726 = G.U_21; ({ const Value t234727[] = {TX(2669), get(c3_94985, NM(1841), SITE(149631))}; invoke(t234726, NM(77), SITE(149632), t234727, uint32_t(2)); }); })); }), TX(13911), (less(get(get(c3_94985, NM(1169), SITE(149638)), NM(521), SITE(149639)), Value(1.0), 0) ? add(Value(Jround((num(get(get(c3_94985, NM(1169), SITE(149633)), NM(521), SITE(149634))) * 1000.0))), TX(13912)) : add(({ const Value t234728 = get(get(c3_94985, NM(1169), SITE(149635)), NM(521), SITE(149636)); ({ const Value t234729[] = {Value(1.0)}; invoke(t234728, NM(174), SITE(149637), t234729, uint32_t(1)); }); }), TX(2502))), TX(13913), (truthy(b2_94986) ? add(TX(13914), ({ const Value t234730 = get(b2_94986, NM(2051), SITE(149640)); ({ const Value t234731[] = {Value(2.0)}; invoke(t234730, NM(174), SITE(149641), t234731, uint32_t(1)); }); })) : add(TX(13915), ({ const Value t234733 = get(({ Value t234732 = get(c3_94985, NM(1337), SITE(149642)); element(t234732, get(get(get(self, NM(3524), SITE(149643)), NM(3548), SITE(149644)), NM(1337), SITE(149645))); }), NM(1860), SITE(149646)); ({ const Value t234734[] = {Value(2.0)}; invoke(t234733, NM(174), SITE(149647), t234734, uint32_t(1)); }); }))), TX(13916)});
}
// function 142232
Value w16271(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double g_95007 = num(c.fn->held_()[0]); const Value inp_95005 = c.fn->held_()[1]; const Value t_94976 = c.fn->held_()[2]; const Value k_95006 = c.fn->held_()[3];   
if ((g_95007 >= 0.0)) {
(void)({ Value t234761 = get(t_94976, NM(2312), SITE(149672)); ({ const double t234760 = num(get(inp_95005, NM(495), SITE(149671))); put(t234761, Value(g_95007), Value(t234760)); t234760; }); });
} else {
(void)({ const double t234762 = num(get(inp_95005, NM(495), SITE(149673))); put(t_94976, k_95006, Value(t234762)); t234762; });
}
(void)({ const Value t234763 = self; invoke(t234763, NM(31), SITE(149674), nullptr, uint32_t(0)); });
return undefined;
}
// function 143244
Value w16350(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value S37_95237 = c.fn->held_()[0];  Value e_95249 = c[0]; 
return Value((((({ Value t235876 = get(e_95249, NM(1041), SITE(150721)); less(t235876, Value((0.36 + (0.7 * num(get(self, NM(1041), SITE(150722)))))), 2); }) && less(get(e_95249, NM(177), SITE(150723)), Value(0.0), 1)) && ({ Value t235877 = get(e_95249, NM(177), SITE(150724)); less(t235877, add(S37_95237, Value(1.0)), 2); })) && ({ double t235881 = ({ Value t235880 = get(self, NM(336), SITE(150725)); (num(t235880) - num(({ const Value t235879 = ({ Value t235878 = get(self, NM(2876), SITE(150726)); element(t235878, get(e_95249, NM(49), SITE(150727))); }); !t235879.none() ? t235879 : Value((-99.0)); }))); }); (t235881 > (G.AGAIN_4379 / 2.0)); })));
}
// function 143387
Value w16382(const Call& c) { (void)c;      
return null;
}
// decode 143480
Value w16392(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_95370 = c[0]; 
return ({ const Value t236288 = ({ const Value t236286 = ({ const Value t236284 = self; ({ const Value t236285[] = {id_95370}; invoke(t236284, NM(1208), SITE(151158), t236285, uint32_t(1)); }); }); ({ const Value t236287[] = {Value(function(w16393, "", 1, {self}, 2))}; invoke(t236286, NM(1219), SITE(151159), t236287, uint32_t(1)); }); }); ({ const Value t236289[] = {Value(function(w16395, "", 0, {}, 2))}; invoke(t236288, NM(2596), SITE(151160), t236289, uint32_t(1)); }); });
}
// function 143672
Value w16428(const Call& c) { Globals& G = *now_; (void)c;     Value e_95458 = c[0]; 
return Value((({ Value t236669 = ({ const double t236666 = ({ Value t236664 = get(e_95458, NM(1619), SITE(151476)); (num(t236664) * double(less(get(e_95458, NM(182), SITE(151477)), Value(1000.0), 0))); }); truthy(t236666) ? Value(t236666) : ({ const Value t236665[] = {e_95458, TX(2022), TX(1875), TX(14002)}; call(G.at12_4388, undefined, t236665, uint32_t(4)); }); }); (num(t236669) * num(({ Value t236668 = ({ Value t236667 = get(e_95458, NM(263), SITE(151478)); add(t236667, get(e_95458, NM(3662), SITE(151479))); }); add(t236668, Value((0.3 * num(get(e_95458, NM(326), SITE(151480)))))); }))); }) * 0.7));
}
// function 143690
Value w16446(const Call& c) { (void)c;     Value e_95476 = c[0]; 
return Value((({ double t236829 = ({ double t236826 = ({ bool t236824 = (less(get(e_95476, NM(182), SITE(151557)), Value(900.0), 1) && less(get(e_95476, NM(182), SITE(151558)), Value(1950.0), 0)); (double(t236824) * num(({ const Value t236822 = e_95476; ({ const Value t236823[] = {TX(1854)}; invoke(t236822, NM(53), SITE(151559), t236823, uint32_t(1)); }); }))); }); (t236826 * num(({ Value t236825 = get(e_95476, NM(3661), SITE(151560)); add(t236825, get(e_95476, NM(3662), SITE(151561))); }))); }); (t236829 * num(add(Value(0.3), ({ const Value t236827 = e_95476; ({ const Value t236828[] = {Value(250.0), Value(125.0)}; invoke(t236827, NM(395), SITE(151562), t236828, uint32_t(2)); }); })))); }) * 0.8));
}
// function 143700
Value w16455(const Call& c) { Globals& G = *now_; (void)c;     Value e_95485 = c[0]; 
return Value(({ double t236892 = ({ double t236890 = ({ double t236888 = ({ Value t236885 = ({ const Value t236883[] = {e_95485, TX(14011), TX(14012)}; call(G.at12_4388, undefined, t236883, uint32_t(3)); }); (num(t236885) * num(({ Value t236884 = get(e_95485, NM(326), SITE(151586)); add(t236884, Value((0.7 * num(get(e_95485, NM(3662), SITE(151587)))))); }))); }); (t236888 * num(({ const Value t236886 = e_95485; ({ const Value t236887[] = {Value(80.0), Value(235.0)}; invoke(t236886, NM(395), SITE(151588), t236887, uint32_t(2)); }); }))); }); (t236890 * num(({ const Value t236889[] = {get(e_95485, NM(104), SITE(151589)), Value(10.0), Value(16.0)}; call(G.up3_4386, undefined, t236889, uint32_t(3)); }))); }); (t236892 * (truthy(({ const bool t236891 = equal(get(e_95485, NM(376), SITE(151590)), TX(14011)); t236891 ? Value(t236891) : get(e_95485, NM(1328), SITE(151591)); })) ? 1.0 : 0.0)); }));
}
// function 143737
Value w16489(const Call& c) { Globals& G = *now_; (void)c;     Value e_95519 = c[0]; 
return Value((({ double t237133 = ({ double t237130 = ({ double t237128 = ({ Value t237125 = ({ const Value t237121 = G.SOUTH2_4394; ({ const Value t237122[] = {get(e_95519, NM(376), SITE(151700))}; invoke(t237121, NM(277), SITE(151701), t237122, uint32_t(1)); }); }); (num(t237125) * num(({ const Value t237123 = e_95519; ({ const Value t237124[] = {TX(7992), TX(1799), TX(52), TX(88), TX(1761), TX(1746)}; invoke(t237123, NM(53), SITE(151702), t237124, uint32_t(6)); }); }))); }); (t237128 * (truthy(({ const Value t237126 = e_95519; ({ const Value t237127[] = {TX(1743)}; invoke(t237126, NM(53), SITE(151703), t237127, uint32_t(1)); }); })) ? 0.3 : 1.0)); }); (t237130 * num(({ Value t237129 = get(e_95519, NM(326), SITE(151704)); add(t237129, Value((0.4 * num(get(e_95519, NM(3662), SITE(151705)))))); }))); }); (t237133 * num(add(Value(0.4), ({ const Value t237131 = e_95519; ({ const Value t237132[] = {Value(100.0), Value(240.0)}; invoke(t237131, NM(395), SITE(151706), t237132, uint32_t(2)); }); })))); }) * 0.8));
}
// function 143795
Value w16542(const Call& c) { Globals& G = *now_; (void)c;     Value e_95572 = c[0]; 
return Value((({ Value t237484 = ({ Value t237482 = ({ const Value t237480[] = {e_95572, TX(14042), TX(1985), TX(14038), TX(14043)}; call(G.at12_4388, undefined, t237480, uint32_t(5)); }); add(t237482, Value((equal(get(e_95572, NM(78), SITE(151872)), TX(2403)) ? (0.5 * num(({ const Value t237481[] = {e_95572, TX(8153), TX(8204), TX(1985), TX(14031)}; call(G.at12_4388, undefined, t237481, uint32_t(5)); }))) : 0.0))); }); (num(t237484) * num(({ const Value t237483[] = {e_95572, Value(1.6), Value(3.5)}; call(G.airy_4393, undefined, t237483, uint32_t(3)); }))); }) * 0.8));
}
// function 143853
Value w16601(const Call& c) { Globals& G = *now_; (void)c;     Value e_95631 = c[0]; 
return Value((({ double t237939 = ({ Value t237938 = ({ const Value t237936 = get(e_95631, NM(1619), SITE(152077)); truthy(t237936) ? t237936 : ({ const Value t237935[] = {e_95631, TX(1875), TX(14002)}; call(G.at12_4388, undefined, t237935, uint32_t(3)); }); }); (num(t237938) * num(({ const Value t237937[] = {get(e_95631, NM(273), SITE(152078)), Value(1.0), Value(4.0)}; call(G.up3_4386, undefined, t237937, uint32_t(3)); }))); }); (t237939 * double(less(get(e_95631, NM(104), SITE(152079)), Value((-2.0)), 1))); }) * 0.9));
}
// eve5 143864
Value w16609(const Call& c) { (void)c;     Value e_95641 = c[0]; 
return Value(({ Value t237967 = ({ Value t237966 = get(e_95641, NM(3662), SITE(152097)); add(t237966, get(e_95641, NM(326), SITE(152098))); }); (num(t237967) * double((less(get(e_95641, NM(102), SITE(152099)), Value(4.0), 1) || less(get(e_95641, NM(102), SITE(152100)), Value(1.0), 0)))); }));
}
// function 143978
Value w16664(const Call& c) { (void)c;     Value e_95702 = c[0]; 
return Value(({ double t238223 = ({ double t238220 = ({ bool t238217 = less(get(e_95702, NM(182), SITE(152211)), Value(1750.0), 1); (double(t238217) * num(({ const Value t238215 = e_95702; ({ const Value t238216[] = {TX(14006)}; invoke(t238215, NM(53), SITE(152212), t238216, uint32_t(1)); }); }))); }); (t238220 * num(({ const Value t238218 = e_95702; ({ const Value t238219[] = {Value(0.0), Value(5.0)}; invoke(t238218, NM(377), SITE(152213), t238219, uint32_t(2)); }); }))); }); (t238223 * num(({ const Value t238221 = e_95702; ({ const Value t238222[] = {Value(105.0), Value(205.0)}; invoke(t238221, NM(395), SITE(152214), t238222, uint32_t(2)); }); }))); }));
}
// function 143996
Value w16681(const Call& c) { (void)c;     Value e_95719 = c[0]; 
return Value((({ double t238358 = ({ Value t238355 = ({ const Value t238351 = e_95719; ({ const Value t238352[] = {TX(1829)}; invoke(t238351, NM(53), SITE(152285), t238352, uint32_t(1)); }); }); (num(t238355) * num(({ const Value t238353 = e_95719; ({ const Value t238354[] = {Value((-3.0)), Value(2.0)}; invoke(t238353, NM(377), SITE(152286), t238354, uint32_t(2)); }); }))); }); (t238358 * num(add(Value(0.25), ({ const Value t238356 = e_95719; ({ const Value t238357[] = {Value(55.0), Value(210.0)}; invoke(t238356, NM(395), SITE(152287), t238357, uint32_t(2)); }); })))); }) * 1.6));
}
// function 144009
Value w16692(const Call& c) { (void)c;     Value e_95730 = c[0]; 
return Value(({ double t238429 = ({ Value t238426 = ({ const Value t238422 = e_95730; ({ const Value t238423[] = {TX(88), TX(7992), TX(1799)}; invoke(t238422, NM(53), SITE(152325), t238423, uint32_t(3)); }); }); (num(t238426) * (truthy(({ const Value t238424 = e_95730; ({ const Value t238425[] = {TX(1743)}; invoke(t238424, NM(53), SITE(152326), t238425, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t238429 * num(({ Value t238428 = ({ Value t238427 = get(e_95730, NM(3661), SITE(152327)); add(t238427, Value((num(get(e_95730, NM(3662), SITE(152328))) * 1.4))); }); add(t238428, Value((0.3 * num(get(e_95730, NM(263), SITE(152329)))))); }))); }));
}
// function 144011
Value w16694(const Call& c) { (void)c;     Value e_95732 = c[0]; 
return Value(({ Value t238446 = ({ Value t238443 = ({ const Value t238439 = e_95732; ({ const Value t238440[] = {TX(182), TX(52), TX(7992), TX(1799)}; invoke(t238439, NM(53), SITE(152334), t238440, uint32_t(4)); }); }); add(t238443, Value((0.5 * num(({ const Value t238441 = e_95732; ({ const Value t238442[] = {TX(88), TX(1746), TX(199)}; invoke(t238441, NM(53), SITE(152335), t238442, uint32_t(3)); }); }))))); }); (num(t238446) * num(({ const Value t238444 = e_95732; ({ const Value t238445[] = {Value((-1.0)), Value(4.0)}; invoke(t238444, NM(377), SITE(152336), t238445, uint32_t(2)); }); }))); }));
}
// sun_ 144179
Value w16790(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_95838 = c.fn->held_()[0];  Value a3_95848 = c[0]; Value b_95849 = c[1]; 
return ({ const Value t239203[] = {sun_95838, a3_95848, b_95849}; call(G.up4_4408, undefined, t239203, uint32_t(3)); });
}
// function 144196
Value w16797(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_95861 = c.fn->held_()[0];  Value i_95862 = c[0]; 
return Value(less(Value(({ double t239219 = ({ Value t239218 = get(i_95862, NM(77), SITE(152814)); (num(t239218) - num(get(self, NM(1754), SITE(152815)))); }); Jhypot(t239219, num(get(i_95862, NM(108), SITE(152816)))); })), r_95861, 0));
}
// function 144678
Value w16856(const Call& c) { (void)c;     Value a2_96113 = c[0]; Value b_96114 = c[1]; 
return Value(({ double t240160 = ({ Value t240158 = element(b_96114, 2.0); (num(t240158) * Jpow(10.0, (num(element(b_96114, 1.0)) / 20.0))); }); (t240160 - ({ Value t240159 = element(a2_96113, 2.0); (num(t240159) * Jpow(10.0, (num(element(a2_96113, 1.0)) / 20.0))); })); }));
}
// decode 145335
Value w16931(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_96375 = c[0]; 
Value c2_96376 = get(self, NM(1991), SITE(154671));
return ({ const Value t241156 = ({ const Value t241154 = ({ const Value t241152 = self; ({ const Value t241153[] = {id_96375}; invoke(t241152, NM(1208), SITE(154672), t241153, uint32_t(1)); }); }); ({ const Value t241155[] = {Value(function(w16932, "", 1, {c2_96376}, 2))}; invoke(t241154, NM(1219), SITE(154673), t241155, uint32_t(1)); }); }); ({ const Value t241157[] = {Value(function(w16934, "", 0, {}, 2))}; invoke(t241156, NM(2596), SITE(154674), t241157, uint32_t(1)); }); });
}
// G16 145730
Value f16962(Value n4_96545, double v_96546, double s2_96547, Value a2_96532) { if (missing(s2_96547)) s2_96547 = 0.5; 
return ({ const Value t241772 = get(n4_96545, NM(627), SITE(155288)); ({ const Value t241773[] = {Value(v_96546), a2_96532, Value(s2_96547)}; invoke(t241772, NM(3625), SITE(155289), t241773, uint32_t(3)); }); });
}
// clock6 145919
Value w16980(const Call& c) { (void)c;      
return Value((num(({ const Value t242015 = global(NM(511), SITE(155508)); invoke(t242015, NM(939), SITE(155509), nullptr, uint32_t(0)); })) / 1000.0));
}
// function 146392
Value w17077(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* who4_96899 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value w_96917 = c[0]; 
return (equal(Value(kindOf(w_96917)), TX(1754)) ? w_96917 : (truthy(get(w_96917, NM(2687), SITE(156181))) ? ({ const Value t242848 = self; ({ const Value t242849[] = {who4_96899->v, w_96917}; invoke(t242848, NM(80), SITE(156179), t242849, uint32_t(2)); }); }) : ({ const Value t242850 = self; ({ const Value t242851[] = {who4_96899->v, w_96917}; invoke(t242850, NM(919), SITE(156180), t242851, uint32_t(2)); }); })));
}
// wipe 146431
Value w17092(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t242924(({ const Value t242925 = get(self, NM(2188), SITE(156238)); truthy(t242925) ? t242925 : Value(array()); })); t242924.next();) { Value t_96945 = t242924.now();
(void)({ const Value t242926[] = {t_96945}; call(global(NM(1214), SITE(156239)), undefined, t242926, uint32_t(1)); });
}
(void)({ const Value t242927 = Value(array()); set(self, NM(2188), t242927, SITE(156240)); t242927; });
(void)({ Value t242929; t242929 = ({ const Value t242930 = self; const Value t242931 = get(t242930, NM(3760), SITE(156241)); if (t242931.none()) goto L242928; ({ const Value t242932[] = {TX(2), Value(0.0), TX(2)}; call(t242931, t242930, t242932, uint32_t(3)); }); }); L242928: t242929; });
return undefined;
}
// act5 146686
Value f17128(Value pose3_97060, double s3_97061, Value has9_97062) { if (missing(has9_97062)) has9_97062 = TX(2); 
return made(SHAPE(2373), {pose3_97060, Value(s3_97061), has9_97062});
}
// function 147176
Value w17162(const Call& c) { (void)c;   const Value n3_97282 = c.fn->held_()[0];  Value m3_97283 = c[0]; Value q2_97284 = c[1]; 
Value v_97285 = (truthy(n3_97282) ? Value(({ Value t243930 = element(q2_97284, 1.0); f17154(t243930, element(q2_97284, 0.0)); })) : element(q2_97284, 1.0));
return (less(v_97285, element(m3_97283, 1.0), 1) ? listed({element(q2_97284, 0.0), v_97285}) : m3_97283);
}
// straps 147287
Value w17165(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97310 = c[0]; 
const Value t244039 = get(self, NM(167), SITE(157194)); needObject(t244039); Value k_97311 = get(t244039, NM(135), SITE(157195)); Value X_97312 = get(t244039, NM(83), SITE(157196)); Value g_97313 = get(get(self, NM(167), SITE(157197)), NM(8), SITE(157198)); Value A3_97314 = ({ Value t244040 = G.ART_1313; element(t244040, get(self, NM(110), SITE(157199))); }); Value kind3_97315 = get(get(self, NM(1988), SITE(157200)), NM(56), SITE(157201)); Value ax2_97316 = get(A3_97314, NM(583), SITE(157202)); Value first3_97317 = element(ax2_97316, 0.0); Value end_97318 = ({ const Value t244041 = ax2_97316; ({ const Value t244042[] = {Value((-1.0))}; invoke(t244041, NM(53), SITE(157203), t244042, uint32_t(1)); }); }); double hold4_97319 = Jmin(0.3, (num(get(first3_97317, NM(126), SITE(157204))) * 0.95)); Value o_97320 = get(get(self, NM(1988), SITE(157205)), NM(222), SITE(157206)); Value u_97321 = get(self, NM(53), SITE(157207));
Value one8_97322 = Value(function(w17166, "one8", 4, {u_97321, X_97312, o_97320, g_97313, k_97311, x_97310, self}, 2));
if (equal(kind3_97315, TX(8795))) {
{
(void)({ const Value t244043[] = {add(get(A3_97314, NM(534), SITE(157208)), Value(0.75)), Value(0.5), Value((num(get(A3_97314, NM(534), SITE(157209))) - 0.3))}; call(one8_97322, undefined, t244043, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t244044 = TX(666); set(x_97310, NM(157), t244044, SITE(157210)); t244044; });
if (equal(kind3_97315, TX(1226))) {
{
(void)({ const Value t244045[] = {Value((num(get(end_97318, NM(7), SITE(157211))) - 0.22)), Value((num(get(A3_97314, NM(40), SITE(157212))) * 0.74)), add(get(end_97318, NM(7), SITE(157213)), Value(0.62))}; call(one8_97322, undefined, t244045, uint32_t(3)); });
(void)({ const Value t244046[] = {Value((-0.12)), Value((num(get(A3_97314, NM(40), SITE(157214))) * 0.5)), Value((num(get(A3_97314, NM(534), SITE(157215))) - 0.45))}; call(one8_97322, undefined, t244046, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t244047[] = {Value(0.05), Value(hold4_97319), Value((num(get(A3_97314, NM(534), SITE(157216))) - 0.72)), Value(true)}; call(one8_97322, undefined, t244047, uint32_t(4)); });
(void)({ const Value t244048[] = {Value((-0.1)), Value(hold4_97319), Value((num(get(A3_97314, NM(534), SITE(157217))) - 0.52))}; call(one8_97322, undefined, t244048, uint32_t(3)); });
(void)({ const Value t244049[] = {Value((num(get(end_97318, NM(7), SITE(157218))) - 0.05)), Value(hold4_97319), add(get(A3_97314, NM(532), SITE(157219)), Value(0.5)), Value(true)}; call(one8_97322, undefined, t244049, uint32_t(4)); });
(void)({ const Value t244050[] = {add(get(end_97318, NM(7), SITE(157220)), Value(0.1)), Value(hold4_97319), add(get(A3_97314, NM(532), SITE(157221)), Value(0.32))}; call(one8_97322, undefined, t244050, uint32_t(3)); });
return undefined;
}
// q2 148217
Value f17262(Value d_97866, Value L3_97813, Value S37_97818, Value lit6_97816, Value cover3_97826, Value snow2_97819, Value hz_97825, Value here3_97814) { Globals& G = *now_; 
Value p_97867 = ({ const Value t245656[] = {({ const Value t245657 = L3_97813; ({ const Value t245658[] = {get(S37_97818, NM(654), SITE(158557))}; invoke(t245657, NM(267), SITE(158558), t245658, uint32_t(1)); }); }), get(S37_97818, NM(654), SITE(158559)), Value((0.4 * num(lit6_97816)))}; call(G.mixc2_1626, undefined, t245656, uint32_t(3)); });
return ({ const Value t245659[] = {({ const Value t245660[] = {(less(cover3_97826, Value(0.02), 1) ? ({ const Value t245661[] = {p_97867, snow2_97819, Value((0.9 * num(cover3_97826)))}; call(G.mixc2_1626, undefined, t245661, uint32_t(3)); }) : p_97867), get(L3_97813, NM(274), SITE(158560)), f17258(d_97866, here3_97814)}; call(G.mixc2_1626, undefined, t245660, uint32_t(3)); })}; call(G.css2_1625, undefined, t245659, uint32_t(1)); });
}
// laneZ 148583
Value w17308(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.D8_4481);
}
// deep3 148830
Value w17329(const Call& c) { (void)c;     Value q2_98267 = c[0]; 
return Value((less(q2_98267, Value(0.0), 1) ? (1.0 - (0.65 * std::exp(((-num(q2_98267)) / 16.0)))) : (0.35 * std::exp((num(q2_98267) / 9.0)))));
}
// step 148992
Value w17336(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t246620 = c[0]; needObject(t246620); Value v_98304 = get(t246620, NM(167), SITE(159461)); Value dt_98305 = get(t246620, NM(2414), SITE(159462)); Value red_98306 = get(t246620, NM(1097), SITE(159463)); Value t246621 = get(t246620, NM(1865), SITE(159464)); if (t246621.undef()) t246621 = Value(0.0); Value gas_98307 = t246621; Value t246622 = get(t246620, NM(188), SITE(159465)); if (t246622.undef()) t246622 = Value(0.0); Value foot8_98308 = t246622; Value t246623 = get(t246620, NM(2382), SITE(159466)); if (t246623.undef()) t246623 = Value(0.0); Value cruise_98309 = t246623; Value t246624 = get(t246620, NM(82), SITE(159467)); if (t246624.undef()) t246624 = Value(0.0); Value box10_98310 = t246624; Value t246625 = get(t246620, NM(35), SITE(159468)); if (t246625.undef()) t246625 = Value(1.0); Value gear_98311 = t246625; Value t246626 = get(t246620, NM(0), SITE(159469)); if (t246626.undef()) t246626 = Value(2000.0); Value rpm_98312 = t246626; Value t246627 = get(t246620, NM(1863), SITE(159470)); if (t246627.undef()) t246627 = Value(800.0); Value idle5_98313 = t246627; Value t246628 = get(t246620, NM(1844), SITE(159471)); if (t246628.undef()) t246628 = Value(6000.0); Value redline_98314 = t246628; Value t246629 = get(t246620, NM(2388), SITE(159472)); if (t246629.undef()) t246629 = Value(0.0); Value shifting_98315 = t246629; 
if (!less(dt_98305, Value(0.0), 1)) {
return (truthy(get(self, NM(101), SITE(159474))) ? get(self, NM(924), SITE(159473)) : null);
}
(void)({ const Value t246630 = self; const Value t246632 = get(t246630, NM(856), SITE(159475)); const Value t246633 = add(t246632, dt_98305); set(t246630, NM(856), t246633, SITE(159476)); t246633; });
(void)({ const Value t246634 = self; const Value t246636 = get(t246634, NM(122), SITE(159477)); const Value t246637 = add(t246636, dt_98305); set(t246634, NM(122), t246637, SITE(159478)); t246637; });
if (equal(get(self, NM(1200), SITE(159479)), null)) {
(void)({ const Value t246638 = v_98304; set(self, NM(1200), t246638, SITE(159480)); t246638; });
}
if (less(get(self, NM(856), SITE(159481)), Value(0.2), 1)) {
{
(void)({ const Value t246639 = self; const Value t246641 = get(t246639, NM(2438), SITE(159482)); const Value t246642 = add(t246641, Value((({ Value t246645 = ({ const Value t246643[] = {Value(({ double t246644 = (num(get(self, NM(1200), SITE(159483))) - num(v_98304)); (t246644 / num(get(self, NM(856), SITE(159484)))); })), Value((-9.0)), Value(12.0)}; call(G.clamp24_4508, undefined, t246643, uint32_t(3)); }); (num(t246645) - num(get(self, NM(2438), SITE(159485)))); }) * 0.6))); set(t246639, NM(2438), t246642, SITE(159486)); t246642; });
(void)({ const Value t246646 = v_98304; set(self, NM(1200), t246646, SITE(159487)); t246646; });
(void)({ const double t246647 = 0.0; set(self, NM(856), Value(t246647), SITE(159488)); t246647; });
}
}
if (((((!truthy(red_98306) || less(gas_98307, Value(0.05), 1)) || less(cruise_98309, Value(0.0), 1)) || less(v_98304, Value((-0.2)), 0)) || (less(foot8_98308, Value(0.05), 1) && !truthy(get(self, NM(101), SITE(159489)))))) {
{
(void)({ const bool t246648 = false; set(self, NM(101), Value(t246648), SITE(159490)); t246648; });
(void)({ const double t246649 = 0.0; set(self, NM(96), Value(t246649), SITE(159491)); t246649; });
return null;
}
}
double dv2_98316 = Jmax(0.0, (num(v_98304) - num(get(red_98306, NM(167), SITE(159492))))); double need3_98317 = ((dv2_98316 * dv2_98316) / (2.0 * Jmax(0.4, num(get(red_98306, NM(217), SITE(159493))))));
if (!truthy(get(self, NM(101), SITE(159494)))) {
{
if (((((need3_98317 < 1.0) || (need3_98317 > 5.0)) || less(get(red_98306, NM(217), SITE(159495)), Value(1.0), 0)) || less(v_98304, Value(1.0), 0))) {
return null;
}
(void)({ const bool t246650 = true; set(self, NM(101), Value(t246650), SITE(159496)); t246650; });
(void)({ const double t246651 = 0.0; set(self, NM(96), Value(t246651), SITE(159497)); t246651; });
}
}
if (less(v_98304, Value(0.15), 0)) {
(void)({ const double t246652 = 0.35; set(self, NM(96), Value(t246652), SITE(159498)); t246652; });
} else {
{
double want_98319 = Jmin(4.5, ((less(get(red_98306, NM(217), SITE(159499)), Value(1.5), 0) && less(v_98304, Value(2.0), 0)) ? 1.6 : need3_98317));
(void)({ const Value t246656 = ({ const Value t246653[] = {({ Value t246655 = get(self, NM(96), SITE(159500)); add(t246655, Value((num(({ const Value t246654[] = {Value(((want_98319 - num(get(self, NM(2438), SITE(159501)))) * 0.22)), Value((-1.2)), Value(0.7)}; call(G.clamp24_4508, undefined, t246654, uint32_t(3)); })) * num(dt_98305)))); }), Value(0.0), Value(0.7)}; call(G.clamp24_4508, undefined, t246653, uint32_t(3)); }); set(self, NM(96), t246656, SITE(159502)); t246656; });
}
}
Value act5_98318 = Value(array());
if (truthy(({ const Value t246661 = ({ const Value t246659 = ({ const Value t246658 = ({ const Value t246657 = box10_98310; !truthy(t246657) ? t246657 : Value(less(gear_98311, Value(1.0), 1)); }); !truthy(t246658) ? t246658 : Value(!truthy(shifting_98315)); }); !truthy(t246659) ? t246659 : Value(less(get(self, NM(122), SITE(159503)), Value(0.45), 1)); }); !truthy(t246661) ? t246661 : Value(less(rpm_98312, Value(({ double t246660 = (num(idle5_98313) * 1.7); Jmax(t246660, (num(redline_98314) * 0.24)); })), 0)); }))) {
{
(void)({ const double t246662 = 0.0; set(self, NM(122), Value(t246662), SITE(159504)); t246662; });
(void)({ const Value t246663 = act5_98318; ({ const Value t246664[] = {TX(2724)}; invoke(t246663, NM(2), SITE(159505), t246664, uint32_t(1)); }); });
}
}
return ({ const Value t246665 = made(SHAPE(2401), {get(self, NM(96), SITE(159506)), Value(0.0), Value(true), act5_98318}); set(self, NM(924), t246665, SITE(159507)); t246665; });
}
// function 149270
Value w17359(const Call& c) { (void)c;   const Value type_98410 = c.fn->held_()[0];  Value g2_98415 = c[0]; 
return Value(equal(element(g2_98415, 0.0), type_98410));
}
// rare 149335
Value w17364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_98424 = ({ const Value t247045 = ({ Value t247042; t247042 = ({ const Value t247043 = get(self, NM(3524), SITE(159896)); const Value t247044 = get(t247043, NM(2210), SITE(159897)); if (t247044.none()) goto L247041; call(t247044, t247043, nullptr, uint32_t(0)); }); L247041: t247042; }); truthy(t247045) ? t247045 : Value(object()); });
return Value((less(({ const Value t247046 = get(c2_98424, NM(395), SITE(159898)); truthy(t247046) ? t247046 : Value(2010.0); }), Value(1990.0), 0) || less(({ const Value t247047 = get(c2_98424, NM(1841), SITE(159899)); truthy(t247047) ? t247047 : Value(0.0); }), Value(380.0), 1)));
}
// codes 150469
Value w17481(const Call& c) { (void)c;     Value s2_98894 = c[0]; 
return (truthy(s2_98894) ? ({ const Value t248717 = s2_98894; ({ const Value t248718[] = {TX(1)}; invoke(t248717, NM(20), SITE(161880), t248718, uint32_t(1)); }); }) : Value(array()));
}
// raw 150520
Value w17494(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98911 = c[0]; Value code_98912 = c[1]; 
if (!truthy(code_98912)) {
return Value(0.0);
}
if (truthy(({ const Value t248774 = code_98912; ({ const Value t248775[] = {TX(1)}; invoke(t248774, NM(277), SITE(161919), t248775, uint32_t(1)); }); }))) {
return ({ const Value t248776 = global(NM(14), SITE(161920)); ({ Arr* t248777 = array(1); spread(t248777, ({ const Value t248779 = ({ const Value t248778[] = {code_98912}; call(G.codes_4546, undefined, t248778, uint32_t(1)); }); ({ const Value t248780[] = {Value(function(w17495, "", 1, {p_98911, self}, 2))}; invoke(t248779, NM(16), SITE(161921), t248780, uint32_t(1)); }); })); const Value t248777r = invoke(t248776, NM(288), SITE(161922), t248777->a, uint32_t(t248777->n)); keep(t248777); t248777r; }); });
}
if (equal(element(code_98912, 0.0), TX(572))) {
{
Value b_98917 = ({ Value t248783 = get(p_98911, NM(2454), SITE(161923)); element(t248783, num(({ const Value t248781 = code_98912; ({ const Value t248782[] = {Value(1.0)}; invoke(t248781, NM(211), SITE(161924), t248782, uint32_t(1)); }); }))); });
return (truthy(b_98917) ? ({ const Value t248784 = get(b_98917, NM(495), SITE(161925)); truthy(t248784) ? t248784 : Value((truthy(get(b_98917, NM(3815), SITE(161926))) ? 1.0 : 0.0)); }) : Value(0.0));
}
}
double i_98913 = num(({ const Value t248785 = code_98912; ({ const Value t248786[] = {Value(1.0), Value((-1.0))}; invoke(t248785, NM(211), SITE(161927), t248786, uint32_t(2)); }); })); Value v_98914 = ({ const Value t248787 = element(get(p_98911, NM(3847), SITE(161928)), i_98913); !t248787.none() ? t248787 : Value(0.0); }); Value r_98915 = ({ const Value t248788 = element(get(self, NM(458), SITE(161929)), i_98913); !t248788.none() ? t248788 : Value(0.0); });
return (truthy(({ const Value t248793 = code_98912; ({ const Value t248794[] = {TX(4795)}; invoke(t248793, NM(1059), SITE(161930), t248794, uint32_t(1)); }); })) ? ({ const Value t248789[] = {Value(({ double t248790 = (num(v_98914) - num(r_98915)); (t248790 / (1.0 - num(r_98915))); }))}; call(G.clamp27_4555, undefined, t248789, uint32_t(1)); }) : ({ const Value t248791[] = {Value(({ double t248792 = (num(r_98915) - num(v_98914)); (t248792 / num(add(Value(1.0), r_98915))); }))}; call(G.clamp27_4555, undefined, t248791, uint32_t(1)); }));
}
// tease 151478
Value w17552(const Call& c) { (void)c;      
return TX(14380);
}
// lines 151479
Value w17553(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14381)}), listed({TX(14382), TX(14383), TX(14384)}), listed({TX(2451), TX(14385), TX(14386)}), listed({TX(2886), TX(14387), TX(14388)}), listed({TX(14382), TX(14389), TX(14390)}), listed({TX(2886), TX(14391), TX(14392)}), listed({TX(2451), TX(14393), TX(3177)}), listed({TX(2), TX(14394)}), listed({TX(14382), TX(14395), TX(14396)}), listed({TX(2), TX(14397)})});
}
// r3 152562
Value w17826(const Call& c) { (void)c;     Value x_99311 = c[0]; 
return Value((Jround((num(x_99311) * 1000.0)) / 1000.0));
}
// an 152567
Value w17832(const Call& c) { Globals& G = *now_; (void)c;     Value v_99319 = c[0]; 
return (looseEqual(v_99319, null) ? TX(3625) : ({ Value t249387 = (truthy(({ const Value t249383 = regex(TX(15334), ""); ({ const Value t249384[] = {({ const Value t249385[] = {v_99319}; call(G.sec5_4601, undefined, t249385, uint32_t(1)); })}; invoke(t249383, NM(210), SITE(162658), t249384, uint32_t(1)); }); })) ? TX(15332) : TX(15333)); add(t249387, ({ const Value t249386[] = {v_99319}; call(G.sec5_4601, undefined, t249386, uint32_t(1)); })); }));
}
// function 153328
Value w17972(const Call& c) { (void)c;     Value q2_99587 = c[0]; 
return Value(equal(get(q2_99587, NM(135), SITE(162965)), TX(1285)));
}
// function 155587
Value w18269(const Call& c) { (void)c;     Value x_100155 = c[0]; 
return get(x_100155, NM(554), SITE(164466));
}
// function 155647
Value w18292(const Call& c) { Globals& G = *now_; (void)c;   const Value l_100205 = c.fn->held_()[0];  Value q2_100216 = c[0]; 
return Value(Jpow((num(q2_100216) - ({ Value t252021 = ({ const Value t252020[] = {l_100205}; call(G.sum3_4598, undefined, t252020, uint32_t(1)); }); (num(t252021) / num(lengthOf(l_100205, SITE(164857)))); })), 2.0));
}
// function 155750
Value w18373(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100358 = c.fn->held_()[0];  Value k_100361 = c[0]; 
return ({ const Value t252679 = ({ const Value t252676[] = {k_100361}; call(G.forNew_4692, undefined, t252676, uint32_t(1)); }); !truthy(t252679) ? t252679 : Value(({ Value t252678 = get(element(G.CARS4_4610, k_100361), NM(1947), SITE(165465)); less(t252678, ({ const Value t252677[] = {s2_100358}; call(G.tier_4769, undefined, t252677, uint32_t(1)); }), 2); })); });
}
// function 156793
Value w18527(const Call& c) { (void)c;     Value c2_100686 = c[0]; 
const Value t253649 = listOf(({ const Value t253648 = get(get(c2_100686, NM(77), SITE(166662)), NM(3917), SITE(166663)); truthy(t253648) ? t253648 : listed({get(get(c2_100686, NM(633), SITE(166664)), NM(1547), SITE(166665)), Value(2.0)}); })); Value a2_100687 = element(t253649, 0.0); Value b_100688 = element(t253649, 1.0); double u_100689 = (num(get(c2_100686, NM(122), SITE(166666))) * 2.1); Value X_100690 = add(add(a2_100687, Value((std::cos(u_100689) * 0.22))), Value((0.05 * std::sin((u_100689 * 3.7))))); Value Y_100691 = add(b_100688, Value((std::sin((u_100689 * 1.31)) * 0.15)));
(void)({ const Value t253650 = get(c2_100686, NM(221), SITE(166667)); ({ const Value t253651[] = {({ const Value t253652 = c2_100686; ({ const Value t253653[] = {X_100690}; invoke(t253652, NM(83), SITE(166668), t253653, uint32_t(1)); }); }), Value(({ Value t253654 = get(get(c2_100686, NM(2205), SITE(166669)), NM(88), SITE(166670)); (num(t253654) - (num(Y_100691) * num(get(get(c2_100686, NM(2205), SITE(166671)), NM(135), SITE(166672))))); })), Value(function(w18528, "", 1, {c2_100686}, 2))}; invoke(t253650, NM(53), SITE(166673), t253651, uint32_t(3)); }); });
return undefined;
}
// function 157252
Value w18580(const Call& c) { (void)c;     Value c2_100860 = c[0]; 
if (truthy(get(get(c2_100860, NM(77), SITE(167123)), NM(3923), SITE(167124)))) {
return undefined;
}
double g_100861 = ({ Value t254134 = get(get(c2_100860, NM(2205), SITE(167125)), NM(8), SITE(167126)); (num(t254134) - (0.13 * num(get(get(c2_100860, NM(2205), SITE(167127)), NM(135), SITE(167128))))); }); Value a2_100862 = add(get(get(get(get(c2_100860, NM(633), SITE(167129)), NM(53), SITE(167130)), NM(632), SITE(167131)), NM(7), SITE(167132)), Value(0.1)); double L3_100863 = Jmax(1.2, (num(add(get(get(c2_100860, NM(633), SITE(167133)), NM(126), SITE(167134)), Value(0.2))) - num(a2_100862))); double v_100864 = 0.22; double T22_100865 = (((2.0 * L3_100863) / v_100864) + 6.0); double u_100866 = Jmod(num(get(c2_100860, NM(122), SITE(167135))), T22_100865); double d1_100867 = (L3_100863 / v_100864); double dir_100868 = ((u_100866 < (d1_100867 + 3.0)) ? 1.0 : (-1.0)); Value X_100869 = ((u_100866 < d1_100867) ? add(a2_100862, Value((u_100866 * v_100864))) : ((u_100866 < (d1_100867 + 3.0)) ? add(a2_100862, Value(L3_100863)) : ((u_100866 < ((2.0 * d1_100867) + 3.0)) ? Value((num(add(a2_100862, Value(L3_100863))) - (((u_100866 - d1_100867) - 3.0) * v_100864))) : a2_100862)));
(void)({ const Value t254135 = get(c2_100860, NM(221), SITE(167136)); ({ const Value t254136[] = {({ const Value t254137 = c2_100860; ({ const Value t254138[] = {X_100869}; invoke(t254137, NM(83), SITE(167137), t254138, uint32_t(1)); }); }), Value(g_100861), Value(function(w18581, "", 1, {c2_100860, Value(dir_100868)}, 2))}; invoke(t254135, NM(53), SITE(167138), t254136, uint32_t(3)); }); });
(void)({ const Value t254139 = X_100869; set(get(c2_100860, NM(77), SITE(167139)), NM(3924), t254139, SITE(167140)); t254139; });
return undefined;
}
// function 158007
Value w18680(const Call& c) { (void)c;   const Value id_101047 = c.fn->held_()[0];  Value z_101052 = c[0]; 
return Value(equal(element(z_101052, 0.0), id_101047));
}
// css10 158099
Value w18697(const Call& c) { (void)c;     Value c2_101103 = c[0]; Value t254725 = c[1]; if (t254725.undef()) t254725 = Value(1.0); Value a2_101104 = t254725; 
return glue({TX(85), element(c2_101103, 0.0), TX(1), element(c2_101103, 1.0), TX(1), element(c2_101103, 2.0), TX(1), a2_101104, TX(21)});
}
// function 158559
Value w18790(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101344 = c.fn->held_()[0];  Value p2_101346 = c[0]; 
double f3_101347 = (less(t_101344, element(G.RING_5002, 0.0), 0) ? 9.0 : (less(t_101344, element(G.RING_5002, 1.0), 0) ? (num(t_101344) - num(element(G.RING_5002, 0.0))) : (num(t_101344) - num(element(G.RING_5002, 1.0)))));
(void)({ const Value t255295 = p2_101346; ({ const Value t255296[] = {listed({listed({Value(0.0), Value(0.22)}), listed({Value(0.0), Value(0.05)})}), TX(7078), Value(0.004)}; invoke(t255295, NM(183), SITE(167968), t255296, uint32_t(3)); }); });
{ double q2_101348 = 0.0;
for (; (q2_101348 < 14.0); (q2_101348 = (q2_101348 + 1.0))) {
(void)({ const Value t255298 = p2_101346; ({ const Value t255299[] = {Value(0.0), Value(0.0), Value(function(w18791, "", 1, {}, 2)), Value(({ double t255301 = (({ double t255300 = q2_101348; (t255300 * num(G.TAU71_4940)); }) / 14.0); (t255301 + (0.02 * std::sin((num(t_101344) * 40.0)))); }))}; invoke(t255298, NM(431), SITE(167969), t255299, uint32_t(4)); }); });
} }
(void)({ const Value t255302 = p2_101346; ({ const Value t255303[] = {Value(0.0), Value(0.0), Value(0.052), TX(4044)}; invoke(t255302, NM(112), SITE(167970), t255303, uint32_t(4)); }); });
(void)({ const Value t255304 = p2_101346; ({ const Value t255305[] = {Value(0.0), Value(0.0), Value(0.015), TX(4010), Value(0.0)}; invoke(t255304, NM(112), SITE(167971), t255305, uint32_t(5)); }); });
if ((f3_101347 < 0.6)) {
for (Walk t255306(listed({Value(0.09), Value(0.13), Value(0.17)})); t255306.next();) { Value e_101350 = t255306.now();
(void)({ const Value t255307 = p2_101346; ({ const Value t255308[] = {Value(0.0), Value(0.0), add(e_101350, Value((f3_101347 * 0.1))), Value((-0.7)), Value(0.7), glue({TX(16380), Value((0.7 - f3_101347)), TX(21)}), Value(0.006)}; invoke(t255307, NM(175), SITE(167972), t255308, uint32_t(7)); }); });
}
}
return undefined;
}
// function 158598
Value w18800(const Call& c) { (void)c;     Value c2_101374 = c[0]; 
return ({ const Value t255414 = get(c2_101374, NM(977), SITE(168045)); truthy(t255414) ? t255414 : get(get(c2_101374, NM(425), SITE(168046)), NM(1133), SITE(168047)); });
}
// function 158610
Value w18809(const Call& c) { (void)c;     Value c2_101377 = c[0]; 
return Value((less(({ const Value t255415 = get(c2_101377, NM(1900), SITE(168051)); truthy(t255415) ? t255415 : Value(1.0); }), Value(4.0), 0) || less(get(c2_101377, NM(1900), SITE(168052)), Value(18.0), 1)));
}
// rng4 158663
Value w18849(const Call& c) { (void)c;     Box* s2_101378 = box(c[0]); 
return Value(function(w18850, "", 0, {Value(reinterpret_cast<uint64_t>(s2_101378), 0)}, 2));
}
// function 158668
Value w18852(const Call& c) { Globals& G = *now_; (void)c;   const Value b_101380 = c.fn->held_()[0]; const Value u_101381 = c.fn->held_()[1];  Value q2_101382 = c[0]; Value i_101383 = c[1]; 
return Value(double(i32(num(({ const Value t255418[] = {q2_101382, element(b_101380, i_101383), u_101381}; call(G.mix23_5011, undefined, t255418, uint32_t(3)); }))) | i32(0.0)));
}
// helmet 159391
Value w18922(const Call& c) { (void)c;     Value p_101568 = c[0]; Value t255997 = c[1]; if (t255997.undef()) t255997 = TX(16482); Value c2_101569 = t255997; 
(void)({ const Value t255998 = p_101568; ({ const Value t255999[] = {TX(16483), ({ const Value t256000 = p_101568; ({ const Value t256001[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.26), listed({Value(0.0), TX(4044)}), listed({Value(1.0), c2_101569})}; invoke(t256000, NM(236), SITE(168484), t256001, uint32_t(6)); }); })}; invoke(t255998, NM(217), SITE(168485), t255999, uint32_t(2)); }); });
(void)({ const Value t256002 = p_101568; ({ const Value t256003[] = {TX(16484), TX(16431)}; invoke(t256002, NM(217), SITE(168486), t256003, uint32_t(2)); }); });
(void)({ const Value t256004 = p_101568; ({ const Value t256005[] = {listed({listed({Value(0.03), Value(0.2)}), listed({Value(0.27), Value(0.22)})}), TX(3896), Value(0.014)}; invoke(t256004, NM(183), SITE(168487), t256005, uint32_t(3)); }); });
return undefined;
}
// function 159827
Value w18954(const Call& c) { (void)c;   const double u_101650 = num(c.fn->held_()[0]);  Value p_101653 = c[0]; 
return ({ const Value t256205 = p_101653; ({ const Value t256206[] = {Value(0.0), Value(0.0), Value(function(w18955, "", 1, {Value(u_101650)}, 2))}; invoke(t256205, NM(431), SITE(168640), t256206, uint32_t(3)); }); });
}
// nuts 161475
Value w19170(const Call& c) { Globals& G = *now_; (void)c;     Value p_102226 = c[0]; Value x_102227 = c[1]; Value y_102228 = c[2]; Value t_102229 = c[3]; Value t257692 = c[4]; if (t257692.undef()) t257692 = Value(0.054); Value r_102230 = t257692; Value one8_102231 = c[5]; 
if (truthy(one8_102231)) {
{
if (less(t_102229, Value(0.8), 0)) {
(void)({ const Value t257693 = p_102226; ({ const Value t257694[] = {x_102227, y_102228, Value(0.02), TX(3758), Value(0.8)}; invoke(t257693, NM(112), SITE(169583), t257694, uint32_t(5)); }); });
}
return undefined;
}
}
{ double n3_102232 = 0.0;
for (; (n3_102232 < 5.0); (n3_102232 = (n3_102232 + 1.0))) {
if (less(t_102229, Value(({ double t257696 = (n3_102232 + 1.0); (t257696 * G.NUT_5143); })), 0)) {
{
double a2_102233 = ((({ double t257697 = n3_102232; (t257697 * num(G.TAU76_5140)); }) / 5.0) + 0.3);
(void)({ const Value t257698 = p_102226; ({ const Value t257699[] = {add(x_102227, Value((std::cos(a2_102233) * num(r_102230)))), add(y_102228, Value((std::sin(a2_102233) * num(r_102230)))), Value(0.012), TX(3758), Value(0.6)}; invoke(t257698, NM(112), SITE(169584), t257699, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// tick 163190
Value w19395(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t259204 = c[0]; if (t259204.undef()) t259204 = Value(array()); Value alive2_102822 = t259204; 
Value c2_102823 = get(self, NM(1991), SITE(170860));
if (!truthy(c2_102823)) {
{
(void)({ const Value t259205 = get(self, NM(1358), SITE(170861)); invoke(t259205, NM(178), SITE(170862), nullptr, uint32_t(0)); });
(void)({ const Value t259206 = Value(object()); set(self, NM(1443), t259206, SITE(170863)); t259206; });
return undefined;
}
}
if (equal(({ Value t259208; t259208 = ({ const Value t259209 = get(self, NM(1992), SITE(170864)); if (t259209.none()) goto L259207; get(t259209, NM(3632), SITE(170865)); }); L259207: t259208; }), c2_102823)) {
(void)({ const Value t259210 = get(get(self, NM(1992), SITE(170866)), NM(627), SITE(170867)); ({ const Value t259211[] = {Value(({ Value t259212 = get(self, NM(627), SITE(170868)); (num(t259212) * num(get(self, NM(3718), SITE(170869)))); })), get(c2_102823, NM(3623), SITE(170870)), Value((less(get(self, NM(3718), SITE(170871)), Value(1.0), 0) ? 0.05 : 0.2))}; invoke(t259210, NM(3625), SITE(170872), t259211, uint32_t(3)); }); });
}
(void)({ const Value t259213 = get(c2_102823, NM(3623), SITE(170873)); set(self, NM(820), t259213, SITE(170874)); t259213; });
if (truthy(({ const Value t259214 = get(get(self, NM(1358), SITE(170875)), NM(177), SITE(170876)); !truthy(t259214) ? t259214 : Value(!truthy(get(self, NM(2076), SITE(170877)))); }))) {
(void)({ const Value t259216 = ({ const Value t259215[] = {Value(function(w19396, "", 0, {self}, 2)), Value(150.0)}; call(global(NM(2338), SITE(170878)), undefined, t259215, uint32_t(2)); }); set(self, NM(2076), t259216, SITE(170879)); t259216; });
}
for (Walk t259217(({ Arr* t259218 = array(1); spread(t259218, get(self, NM(1358), SITE(170880))); Value{t259218}; })); t259217.next();) { Value v_102824 = t259217.now();
{
if (truthy(get(v_102824, NM(928), SITE(170881)))) {
{
(void)({ const Value t259219 = get(self, NM(1358), SITE(170882)); ({ const Value t259220[] = {v_102824}; invoke(t259219, NM(496), SITE(170883), t259220, uint32_t(1)); }); });
continue;
}
}
Value own8_102825 = get(get(v_102824, NM(112), SITE(170884)), NM(957), SITE(170885)); Value a2_102826 = get(c2_102823, NM(3623), SITE(170886));
if (truthy(({ const Value t259223 = own8_102825; !truthy(t259223) ? t259223 : Value(!truthy(({ const Value t259221 = alive2_102822; ({ const Value t259222[] = {own8_102825}; invoke(t259221, NM(277), SITE(170887), t259222, uint32_t(1)); }); }))); }))) {
{
if (truthy(({ const Value t259225 = ({ const Value t259224 = get(own8_102825, NM(3969), SITE(170888)); truthy(t259224) ? t259224 : get(v_102824, NM(75), SITE(170889)); }); truthy(t259225) ? t259225 : Value(less(get(v_102824, NM(100), SITE(170890)), a2_102826, 1)); }))) {
(void)({ const Value t259226 = self; ({ const Value t259227[] = {v_102824, Value((truthy(get(own8_102825, NM(3969), SITE(170891))) ? 0.05 : 0.12))}; invoke(t259226, NM(913), SITE(170892), t259227, uint32_t(2)); }); });
}
continue;
}
}
if ((({ Value t259228 = get(v_102824, NM(100), SITE(170893)); less(t259228, add(a2_102826, Value(0.02)), 1); }) && ({ double t259231 = std::fabs(num(({ const Value t259229 = self; ({ const Value t259230[] = {v_102824}; invoke(t259229, NM(1192), SITE(170894), t259230, uint32_t(1)); }); }))); (t259231 > G.LATE5_5197); }))) {
{
(void)({ const Value t259232 = null; set(get(v_102824, NM(845), SITE(170895)), NM(3653), t259232, SITE(170896)); t259232; });
{ try {
(void)({ const Value t259234 = get(v_102824, NM(845), SITE(170897)); invoke(t259234, NM(944), SITE(170898), nullptr, uint32_t(0)); });
(void)({ const Value t259235 = get(v_102824, NM(236), SITE(170899)); invoke(t259235, NM(3560), SITE(170900), nullptr, uint32_t(0)); });
}
 catch (Thrown& t259233) { (void)t259233; 
} }
(void)({ const Value t259236 = self; ({ const Value t259237[] = {c2_102823, v_102824}; invoke(t259236, NM(1188), SITE(170901), t259237, uint32_t(2)); }); });
}
}
if (truthy(get(v_102824, NM(75), SITE(170902)))) {
{
double e_102827 = ({ double t259242 = ({ Value t259241 = ({ const Value t259238 = v_102824; invoke(t259238, NM(75), SITE(170903), nullptr, uint32_t(0)); }); (num(t259241) - num(({ const Value t259240 = ({ const Value t259239 = get(c2_102823, NM(3967), SITE(170904)); truthy(t259239) ? t259239 : get(c2_102823, NM(3968), SITE(170905)); }); truthy(t259240) ? t259240 : Value(0.0); }))); }); (t259242 - (num(get(v_102824, NM(857), SITE(170906))) / 2.0)); });
if ((e_102827 < 0.05)) {
{
Value s2_102828 = add(a2_102826, Value(Jmax(0.0, e_102827)));
(void)({ const Value t259243 = get(get(v_102824, NM(236), SITE(170907)), NM(627), SITE(170908)); ({ const Value t259244[] = {a2_102826}; invoke(t259243, NM(3624), SITE(170909), t259244, uint32_t(1)); }); });
(void)({ const Value t259245 = get(get(v_102824, NM(236), SITE(170910)), NM(627), SITE(170911)); ({ const Value t259246[] = {get(v_102824, NM(474), SITE(170912)), a2_102826}; invoke(t259245, NM(3648), SITE(170913), t259246, uint32_t(2)); }); });
(void)({ const Value t259247 = get(get(v_102824, NM(236), SITE(170914)), NM(627), SITE(170915)); ({ const Value t259248[] = {get(v_102824, NM(474), SITE(170916)), s2_102828}; invoke(t259247, NM(3648), SITE(170917), t259248, uint32_t(2)); }); });
(void)({ const Value t259249 = get(get(v_102824, NM(236), SITE(170918)), NM(627), SITE(170919)); ({ const Value t259250[] = {Value(0.0), add(s2_102828, get(v_102824, NM(857), SITE(170920)))}; invoke(t259249, NM(3649), SITE(170921), t259250, uint32_t(2)); }); });
{ try {
(void)({ const Value t259252 = get(v_102824, NM(845), SITE(170922)); ({ const Value t259253[] = {add(add(s2_102828, get(v_102824, NM(857), SITE(170923))), Value(0.02))}; invoke(t259252, NM(944), SITE(170924), t259253, uint32_t(1)); }); });
}
 catch (Thrown& t259251) { (void)t259251; 
} }
(void)({ const Value t259254 = get(self, NM(1358), SITE(170925)); ({ const Value t259255[] = {v_102824}; invoke(t259254, NM(496), SITE(170926), t259255, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// line 163498
Value w19432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_102915 = c[0]; Value id_102916 = c[1]; 
Value w_102917 = who4_102915; Value got_102918 = (truthy(element(G.BY_5162, id_102916)) ? id_102916 : ({ Value t259709 = ({ const Value t259708 = get(self, NM(2625), SITE(171378)); Value t259707 = get(t259708, NM(2038), SITE(171376)); if (!truthy(t259707)) { t259707 = Value(object()); set(t259708, NM(2038), t259707, SITE(171377)); } t259707; }); f5860(t259709, who4_102915, id_102916, get(get(self, NM(167), SITE(171379)), NM(115), SITE(171380)), undefined); }));
if (truthy(got_102918)) {
(void)({ const Value t259710 = self; ({ const Value t259711[] = {w_102917, got_102918}; invoke(t259710, NM(3936), SITE(171381), t259711, uint32_t(2)); }); });
}
return undefined;
}
// function 163895
Value w19504(const Call& c) { Globals& G = *now_; (void)c;   const Value t_103150 = c.fn->held_()[0];  Value p3_103168 = c[0]; 
return ({ const Value t260536[] = {p3_103168, made(SHAPE(2674), {t_103150, Value((Jmod(num(t_103150), 9.0) > 7.0)), Value(0.3)})}; call(G.dog_1543, undefined, t260536, uint32_t(2)); });
}
// floor8 164125
Value w19561(const Call& c) { Globals& G = *now_; (void)c;     Value p_103281 = c[0]; Value G16_103282 = c[1]; Value m3_103283 = c[2]; Value t260914 = c[3]; if (t260914.undef()) t260914 = Value(1.0); Value u_103284 = t260914; 
if (less(get(m3_103283, NM(2195), SITE(172589)), Value(0.05), 1)) {
{
double r_103285 = (0.06 + (0.15 * num(get(m3_103283, NM(2195), SITE(172590)))));
(void)({ const Value t260915 = p_103281; ({ const Value t260916[] = {get(G16_103282, NM(1915), SITE(172591)), Value(0.012), Value((r_103285 * num(u_103284))), Value(((0.02 * num(u_103284)) + 0.004)), TX(16777), Value(0.0)}; invoke(t260915, NM(216), SITE(172592), t260916, uint32_t(6)); }); });
(void)({ const Value t260917 = p_103281; ({ const Value t260918[] = {Value((num(get(G16_103282, NM(1915), SITE(172593))) - (r_103285 * 0.3))), Value(0.018), Value((r_103285 * 0.3)), Value(0.005), TX(16778), Value(0.0)}; invoke(t260917, NM(216), SITE(172594), t260918, uint32_t(6)); }); });
if (less(get(m3_103283, NM(2195), SITE(172595)), Value(0.4), 1)) {
(void)({ const Value t260919 = p_103281; ({ const Value t260920[] = {add(get(G16_103282, NM(1915), SITE(172596)), Value((r_103285 * 1.4))), Value(0.008), Value(0.035), Value(0.008), TX(16779), Value(0.0)}; invoke(t260919, NM(216), SITE(172597), t260920, uint32_t(6)); }); });
}
}
}
if (truthy(get(m3_103283, NM(1471), SITE(172598)))) {
{
Value x_103286 = (equal(get(G16_103282, NM(56), SITE(172601)), TX(1226)) ? add(get(G16_103282, NM(1915), SITE(172599)), Value(0.1)) : Value((num(get(G16_103282, NM(532), SITE(172600))) - 0.42)));
(void)({ const Value t260921 = p_103281; ({ const Value t260922[] = {x_103286, Value(0.01), Value(0.19), Value(0.02), TX(16780), Value(0.0)}; invoke(t260921, NM(216), SITE(172602), t260922, uint32_t(6)); }); });
(void)({ const Value t260923 = p_103281; ({ const Value t260924[] = {add(x_103286, Value(0.05)), Value(0.015), Value(0.08), Value(0.006), TX(16781), Value(0.0)}; invoke(t260923, NM(216), SITE(172603), t260924, uint32_t(6)); }); });
(void)({ const Value t260925 = p_103281; ({ const Value t260926[] = {Value((num(x_103286) - 0.3)), Value(0.006), Value(0.05), Value(0.008), TX(16782), Value(0.0)}; invoke(t260925, NM(216), SITE(172604), t260926, uint32_t(6)); }); });
}
}
if (truthy(get(m3_103283, NM(35), SITE(172605)))) {
{
(void)({ const Value t260927 = p_103281; ({ const Value t260928[] = {get(G16_103282, NM(82), SITE(172606)), Value(0.01), Value(0.06), Value(0.011), TX(16783), Value(0.0)}; invoke(t260927, NM(216), SITE(172607), t260928, uint32_t(6)); }); });
}
}
if (truthy(get(m3_103283, NM(1387), SITE(172608)))) {
for (Walk t260929(listed({listed({Value(0.3), Value(0.03)}), listed({Value(0.62), Value(0.045)}), listed({Value(0.9), Value(0.025)})})); t260929.next();) { const Value t260930 = listOf(t260929.now()); Value a2_103287 = element(t260930, 0.0); Value r_103288 = element(t260930, 1.0);
(void)({ const Value t260931 = p_103281; ({ const Value t260932[] = {({ const Value t260933[] = {({ Value t260934 = get(get(G16_103282, NM(533), SITE(172609)), NM(7), SITE(172610)); add(t260934, get(get(G16_103282, NM(533), SITE(172611)), NM(126), SITE(172612))); }), Value(({ Value t260935 = get(get(G16_103282, NM(359), SITE(172613)), NM(7), SITE(172614)); (num(t260935) - num(get(get(G16_103282, NM(359), SITE(172615)), NM(126), SITE(172616)))); })), a2_103287}; call(G.mix30_5224, undefined, t260933, uint32_t(3)); }), Value(0.008), r_103288, Value(0.008), TX(5168), Value(0.0)}; invoke(t260931, NM(216), SITE(172617), t260932, uint32_t(6)); }); });
}
}
if (truthy(get(m3_103283, NM(2267), SITE(172618)))) {
(void)({ const Value t260936 = p_103281; ({ const Value t260937[] = {Value((num(get(({ const Value t260938[] = {G16_103282}; call(G.pipe5_5230, undefined, t260938, uint32_t(1)); }), NM(7), SITE(172619))) - 0.16)), Value(0.008), Value(0.1), Value(0.013), TX(16784), Value(0.0)}; invoke(t260936, NM(216), SITE(172620), t260937, uint32_t(6)); }); });
}
return undefined;
}
// function 165161
Value w19713(const Call& c) { Globals& G = *now_; (void)c;   const double jolt_103765 = num(c.fn->held_()[0]); const Value car3_103761 = c.fn->held_()[1]; const double door4_103767 = num(c.fn->held_()[2]); const bool sat_103768 = truthy(c.fn->held_()[3]); const Value c2_103757 = c.fn->held_()[4];  Value x_103769 = c[0]; Value k_103770 = c[1]; 
double f3_103771 = Jmax(1.0, (52.0 / num(k_103770))); double K_103772 = (num(k_103770) * f3_103771);
(void)({ const Value t262008 = x_103769; ({ const Value t262009[] = {Value(0.0), Value(((-jolt_103765) * num(k_103770)))}; invoke(t262008, NM(180), SITE(173302), t262009, uint32_t(2)); }); });
(void)({ const Value t262010 = x_103769; ({ const Value t262011[] = {Value((1.0 / f3_103771)), Value((1.0 / f3_103771))}; invoke(t262010, NM(155), SITE(173303), t262011, uint32_t(2)); }); });
(void)({ const Value t262012 = car3_103761; ({ const Value t262013[] = {x_103769, made(SHAPE(2232), {Value(function(w19714, "X", 1, {Value(K_103772)}, 2)), Value(0.0), Value(K_103772), Value((60.0 * K_103772)), Value((12.0 * K_103772))}), made(SHAPE(2702), {({ const Value t262014[] = {Value(door4_103767)}; call(G.clamp46_5280, undefined, t262014, uint32_t(1)); }), Value(sat_103768), get(c2_103757, NM(101), SITE(173304))})}; invoke(t262012, NM(307), SITE(173305), t262013, uint32_t(3)); }); });
return undefined;
}
// function 165305
Value w19734(const Call& c) { (void)c;     Value q2_103873 = c[0]; 
return ({ Value t262218 = get(q2_103873, NM(235), SITE(173419)); add(t262218, Value((num(lengthOf(get(q2_103873, NM(1385), SITE(173420)), SITE(173421))) * 0.28))); });
}
// tone3 165333
Value f19744(Value q2_103903, Value G16_103889) { 
return glue({TX(2404), ({ const Value t262306 = q2_103903; ({ const Value t262307[] = {Value(function(w19745, "", 2, {G16_103889}, 2))}; invoke(t262306, NM(16), SITE(173472), t262307, uint32_t(1)); }); }), TX(21)});
}
// curve4 165616
Value w19776(const Call& c) { (void)c;     Value f3_104027 = c[0]; 
return ({ const Value t262663 = global(NM(154), SITE(173704)); ({ const Value t262664[] = {made(SHAPE(11), {Value(70.0)}), Value(function(w19777, "", 2, {f3_104027}, 2))}; invoke(t262663, NM(100), SITE(173705), t262664, uint32_t(2)); }); });
}
// function 165690
Value w19789(const Call& c) { (void)c;      
return Value(0.0);
}
// function 166138
Value w19825(const Call& c) { (void)c;   const Value q2_104226 = c.fn->held_()[0]; const Value c2_104229 = c.fn->held_()[1];  Value p2_104243 = c[0]; 
return ({ const Value t263503 = q2_104226; ({ const Value t263504[] = {p2_104243, c2_104229}; invoke(t263503, NM(790), SITE(174560), t263504, uint32_t(2)); }); });
}
// heap5 166411
Value w19861(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value L3_104436 = c.fn->held_()[0];  Value s2_104455 = c[0]; Value m3_104456 = c[1]; 
const Value t263927 = listOf(({ const Value t263925 = self; ({ const Value t263926[] = {s2_104455}; invoke(t263925, NM(2880), SITE(174853), t263926, uint32_t(1)); }); })); Value X_104457 = element(t263927, 0.0); Value Y_104458 = element(t263927, 1.0);
(void)({ Value t263929 = get(self, NM(7), SITE(174854)); Value t263930 = add(X_104457, Value(2.0)); Value t263931 = add(Y_104458, Value(3.0)); double t263932 = (0.1 * num(get(L3_104436, NM(135), SITE(174855)))); double t263933 = ({ double t263928 = (0.05 * num(get(L3_104436, NM(135), SITE(174856)))); (t263928 * G.F5_5340); }); Value t263934 = listed({Value(18.0), Value(9.0), Value(4.0)}); f1760(t263929, t263930, t263931, Value(t263932), Value(t263933), t263934, Value((0.5 * Jmin(1.0, (num(m3_104456) / 4.0))))); });
{ Box* i_104459 = box(Value(0.0));
for (bool t263935 = false;; t263935 = true) { if (t263935) { i_104459 = box(i_104459->v); (i_104459->v = Value((num(i_104459->v) + 1.0)));
 } if (!less(i_104459->v, m3_104456, 0)) break;
{
const Value t263937 = listOf(f19860(num(({ double t263936 = (num(s2_104455) * 10.0); add(Value(t263936), i_104459->v); })))); Value r_104460 = element(t263937, 0.0); Value u_104461 = element(t263937, 1.0); Value v_104462 = element(t263937, 2.0);
if (truthy(({ const bool t263939 = ({ Value t263938 = i_104459->v; less(t263938, Value((num(m3_104456) - 1.0)), 0); }); !t263939 ? Value(t263939) : Value(Jmod(num(i_104459->v), 2.0)); }))) {
continue;
}
(void)({ const Value t263940 = self; ({ const Value t263941[] = {listed({X_104457, Y_104458}), Value((num(i_104459->v) * 0.0011)), Value(function(w19862, "", 1, {u_104461, v_104462, Value(reinterpret_cast<uint64_t>(i_104459), 0), m3_104456, r_104460, self}, 2))}; invoke(t263940, NM(1193), SITE(174857), t263941, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 166534
Value w19897(const Call& c) { (void)c;     Value a2_104566 = c[0]; Value q2_104567 = c[1]; 
return add(a2_104566, element(q2_104567, 1.0));
}
// function 167232
Value w19983(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fire4_104872 = c.fn->held_()[0];  Value p2_104900 = c[0]; 
for (Walk t265047(fire4_104872); t265047.next();) { const Value t265048 = listOf(t265047.now()); Value u_104901 = element(t265048, 0.0); Value q2_104902 = element(t265048, 1.0);
(void)({ const Value t265049 = self; ({ const Value t265050[] = {p2_104900, u_104901, q2_104902}; invoke(t265049, NM(2070), SITE(175620), t265050, uint32_t(3)); }); });
}
return undefined;
}
// function 167434
Value w20014(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_105061 = c.fn->held_()[0];  Value p2_105063 = c[0]; 
(void)({ const Value t265280 = p2_105063; ({ const Value t265281[] = {Value((-0.62)), Value((-0.06)), Value(1.24), Value(0.12), TX(17262), G.INK20_5408, Value(0.03)}; invoke(t265280, NM(126), SITE(175754), t265281, uint32_t(7)); }); });
(void)({ const Value t265282 = p2_105063; ({ const Value t265283[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(1.62), ({ const Value t265284 = p2_105063; ({ const Value t265285[] = {Value((-0.34)), Value(0.0), Value(0.34), Value(0.0), listed({Value(0.0), TX(5449)}), listed({Value(0.3), TX(14329)}), listed({Value(1.0), TX(17263)})}; invoke(t265284, NM(236), SITE(175755), t265285, uint32_t(7)); }); }), G.INK20_5408, Value(0.03)}; invoke(t265282, NM(126), SITE(175756), t265283, uint32_t(7)); }); });
(void)({ const Value t265286 = p2_105063; ({ const Value t265287[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(0.3), TX(16854)}; invoke(t265286, NM(126), SITE(175757), t265287, uint32_t(5)); }); });
(void)({ const Value t265288 = p2_105063; ({ const Value t265289[] = {Value((-0.27)), Value(1.06), Value(0.54), Value(0.42), TX(17264), G.INK20_5408, Value(0.02)}; invoke(t265288, NM(126), SITE(175758), t265289, uint32_t(7)); }); });
for (Walk t265290(listed({listed({Value(1.3), TX(17265)}), listed({Value(1.12), TX(17266)})})); t265290.next();) { const Value t265291 = listOf(t265290.now()); Value y2_105064 = element(t265291, 0.0); Value s2_105065 = element(t265291, 1.0);
{
(void)({ const Value t265292 = p2_105063; ({ const Value t265293[] = {Value((-0.22)), y2_105064, Value(0.44), Value(0.13), TX(17267), Value(0.0)}; invoke(t265292, NM(126), SITE(175759), t265293, uint32_t(6)); }); });
(void)({ const Value t265294 = p2_105063; ({ const Value t265295[] = {s2_105065, Value(0.18), add(y2_105064, Value(0.025)), Value(0.1), TX(17268), TX(9), Value(600.0)}; invoke(t265294, NM(122), SITE(175760), t265295, uint32_t(7)); }); });
}
}
for (Walk t265296(listed({listed({Value((-0.16)), TX(17269)}), listed({Value(0.02), TX(4480)}), listed({Value(0.2), TX(16854)})})); t265296.next();) { const Value t265297 = listOf(t265296.now()); Value b_105066 = element(t265297, 0.0); Value c2_105067 = element(t265297, 1.0);
{
(void)({ const Value t265298 = p2_105063; ({ const Value t265299[] = {Value((num(b_105066) - 0.05)), Value(0.66), Value(0.1), Value(0.2), c2_105067, G.INK20_5408, Value(0.02)}; invoke(t265298, NM(126), SITE(175761), t265299, uint32_t(7)); }); });
(void)({ const Value t265300 = p2_105063; ({ const Value t265301[] = {listed({listed({b_105066, Value(0.68)}), listed({add(b_105066, Value(0.03)), Value(0.44)}), listed({add(b_105066, Value(0.12)), Value(0.4)})}), TX(5180), Value(0.022)}; invoke(t265300, NM(255), SITE(175762), t265301, uint32_t(3)); }); });
}
}
(void)({ const Value t265302 = p2_105063; ({ const Value t265303[] = {Value(0.0), Value(1.84), Value(0.16), TX(17270), G.INK20_5408}; invoke(t265302, NM(112), SITE(175763), t265303, uint32_t(5)); }); });
(void)({ const Value t265304 = p2_105063; ({ const Value t265305[] = {Value(toStr(n3_105061)), Value(0.0), Value(1.76), Value(0.2), TX(16854)}; invoke(t265304, NM(122), SITE(175764), t265305, uint32_t(5)); }); });
return undefined;
}
// live 167754
Value w20050(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105205 = c.fn->held_()[0];  Value p_105206 = c[0]; Value t_105207 = c[1]; 
double x_105208 = 5.8; double tail3_105209 = (x_105208 - (num(({ const Value t265741[] = {get(q2_105205, NM(846), SITE(175935))}; call(G.long3_5420, undefined, t265741, uint32_t(1)); })) / 2.0));
(void)({ const Value t265742[] = {p_105206, get(q2_105205, NM(846), SITE(175936)), Value(x_105208), Value(1.0), made(SHAPE(831), {Value(1.0)})}; call(G.auto_5422, undefined, t265742, uint32_t(5)); });
if ((!truthy(get(({ Value t265743 = G.ART_1313; element(t265743, get(get(q2_105205, NM(846), SITE(175937)), NM(110), SITE(175938))); }), NM(371), SITE(175939))) || !equal(get(get(q2_105205, NM(846), SITE(175940)), NM(110), SITE(175941)), Value(35.0)))) {
(void)({ const Value t265744[] = {p_105206, t_105207, Value((tail3_105209 - 0.05)), Value(0.3), Value(6.0), Value(0.55), Value(0.11), listed({Value(186.0), Value(188.0), Value(188.0)}), Value(0.42), Value((-0.75)), Value(0.4)}; call(G.smoke5_5425, undefined, t265744, uint32_t(11)); });
}
double a2_105210 = Jmax(0.7, (tail3_105209 - 1.05));
(void)({ const Value t265745[] = {p_105206, t_105207, get(q2_105205, NM(49), SITE(175942)), listed({listed({Value(0.0), Value((a2_105210 - 1.4))}), listed({Value(1.3), Value(a2_105210)}), listed({Value(9.0), Value(a2_105210)})}), made(SHAPE(551), {(less(t_105207, Value(5.4), 0) ? TX(4364) : TX(470))})}; call(G.walk3_5419, undefined, t265745, uint32_t(5)); });
return undefined;
}
// function 169429
Value w20301(const Call& c) { (void)c;     Value p2_105965 = c[0]; 
(void)({ const Value t267661 = p2_105965; ({ const Value t267662[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.012), TX(17564)}; invoke(t267661, NM(126), SITE(176841), t267662, uint32_t(5)); }); });
return undefined;
}
// function 169553
Value w20328(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106024 = c[0]; 
(void)({ const Value t267861 = p2_106024; ({ const Value t267862[] = {Value(0.0), Value(0.0), Value(2.1), Value(0.05), ({ const Value t267863 = p2_106024; ({ const Value t267864[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.05), listed({Value(0.0), TX(17667)}), listed({Value(0.5), TX(17668)}), listed({Value(1.0), TX(17669)})}; invoke(t267863, NM(236), SITE(176929), t267864, uint32_t(7)); }); }), G.INK21_5463, Value(0.002), Value(0.003)}; invoke(t267861, NM(126), SITE(176930), t267862, uint32_t(8)); }); });
{ double i_106025 = 0.0;
for (; (i_106025 < 210.0); (i_106025 = (i_106025 + 1.0))) {
(void)({ const Value t267866 = p2_106024; ({ const Value t267867[] = {listed({listed({Value((i_106025 * 0.01)), Value(0.05)}), listed({Value((i_106025 * 0.01)), Value((truthy(Jmod(i_106025, 10.0)) ? 0.042 : 0.032))})}), TX(5340), Value(0.001)}; invoke(t267866, NM(183), SITE(176931), t267867, uint32_t(3)); }); });
} }
{ double i_106026 = 0.0;
for (; (i_106026 < 83.0); (i_106026 = (i_106026 + 1.0))) {
(void)({ const Value t267869 = p2_106024; ({ const Value t267870[] = {listed({listed({Value((i_106026 * 0.0254)), Value(0.0)}), listed({Value((i_106026 * 0.0254)), Value((truthy(Jmod(i_106026, 12.0)) ? 0.008 : 0.018))})}), TX(3823), Value(0.001)}; invoke(t267869, NM(183), SITE(176932), t267870, uint32_t(3)); }); });
} }
{ double i_106027 = 0.0;
for (; (i_106027 < 20.0); (i_106027 = (i_106027 + 1.0))) {
(void)({ const Value t267872 = p2_106024; ({ const Value t267873[] = {Value(toStr(Value((60.0 + (i_106027 * 10.0))))), Value(((i_106027 * 0.1) + 0.02)), Value(0.02), Value(0.014), TX(5340)}; invoke(t267872, NM(122), SITE(176933), t267873, uint32_t(5)); }); });
} }
(void)({ const Value t267874 = p2_106024; ({ const Value t267875[] = {TX(1393), Value(0.73), Value(0.026), Value(0.02), TX(5340)}; invoke(t267874, NM(122), SITE(176934), t267875, uint32_t(5)); }); });
(void)({ const Value t267876 = p2_106024; ({ const Value t267877[] = {TX(14283), Value(1.15), Value(0.004), Value(0.016), TX(3823)}; invoke(t267876, NM(122), SITE(176935), t267877, uint32_t(5)); }); });
return undefined;
}
// live 169621
Value w20336(const Call& c) { Globals& G = *now_; (void)c;     Value p_106047 = c[0]; Value t_106048 = c[1]; Value q3_106049 = c[2]; 
(void)({ const Value t267943 = p_106047; ({ const Value t267944[] = {Value(1.85), Value(1.04), Value(2.3), Value(1.1), Value(function(w20337, "", 1, {q3_106049, t_106048}, 2))}; invoke(t267943, NM(290), SITE(176960), t267944, uint32_t(5)); }); });
(void)({ const Value t267945 = p_106047; ({ const Value t267946[] = {Value(1.85), Value(0.0), Value(function(w20338, "", 1, {q3_106049}, 2)), Value(0.022)}; invoke(t267945, NM(431), SITE(176961), t267946, uint32_t(4)); }); });
(void)({ const Value t267947 = q3_106049; ({ const Value t267948[] = {p_106047, t_106048, TX(14382), Value(4.75), made(SHAPE(1288), {Value((-1.0)), TX(941)})}; invoke(t267947, NM(1976), SITE(176962), t267948, uint32_t(5)); }); });
(void)({ const Value t267949 = q3_106049; ({ const Value t267950[] = {p_106047, t_106048, TX(2886), Value(1.1), made(SHAPE(1620), {TX(925), TX(693)})}; invoke(t267949, NM(1976), SITE(176963), t267950, uint32_t(5)); }); });
(void)({ const Value t267951[] = {p_106047, t_106048, Value(3.7), Value(1.2)}; call(G.steam3_5426, undefined, t267951, uint32_t(4)); });
return undefined;
}
// function 170385
Value w20462(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_106363 = c.fn->held_()[0]; const Value t_106362 = c.fn->held_()[1];  Value p2_106364 = c[0]; 
(void)({ const Value t268914 = p2_106364; ({ const Value t268915[] = {TX(17842), TX(337), G.INK21_5463, Value(0.0042)}; invoke(t268914, NM(217), SITE(177382), t268915, uint32_t(4)); }); });
(void)({ const Value t268916 = p2_106364; ({ const Value t268917[] = {TX(17843), TX(234), G.INK21_5463, Value(0.003)}; invoke(t268916, NM(217), SITE(177383), t268917, uint32_t(4)); }); });
(void)({ const Value t268918 = p2_106364; ({ const Value t268919[] = {listed({listed({Value(0.075), Value(0.06)}), listed({Value(0.13), Value(0.066)})}), TX(17844), Value(0.012)}; invoke(t268918, NM(183), SITE(177384), t268919, uint32_t(3)); }); });
(void)({ const Value t268920 = p2_106364; ({ const Value t268921[] = {TX(17845), TX(17588), Value(0.0)}; invoke(t268920, NM(217), SITE(177385), t268921, uint32_t(3)); }); });
if (truthy(wet7_106363)) {
{ double i_106365 = 0.0;
for (; (i_106365 < 9.0); (i_106365 = (i_106365 + 1.0))) {
{
double u_106366 = Jmod(num(({ double t268924 = (num(t_106362) * 0.35); add(Value(t268924), ({ const Value t268923[] = {Value(i_106365), Value(3.0)}; call(G.hash_224, undefined, t268923, uint32_t(2)); })); })), 1.0);
(void)({ const Value t268925 = p2_106364; ({ const Value t268926[] = {Value(((-0.12) + (0.27 * num(({ const Value t268927[] = {Value(i_106365), Value(1.0)}; call(G.hash_224, undefined, t268927, uint32_t(2)); }))))), Value((0.15 - (0.28 * u_106366))), Value(0.004), Value(0.009), TX(17846), Value(0.0)}; invoke(t268925, NM(216), SITE(177386), t268926, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// does 171239
Value w20647(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_106931 = c[0]; 
for (Walk t270283(({ const Value t270284 = s2_106931; ({ const Value t270285[] = {TX(197)}; invoke(t270284, NM(20), SITE(178061), t270285, uint32_t(1)); }); })); t270283.next();) { Value q2_106932 = t270283.now();
{
const Value t270288 = listOf(({ const Value t270286 = q2_106932; ({ const Value t270287[] = {TX(115)}; invoke(t270286, NM(20), SITE(178062), t270287, uint32_t(1)); }); })); Value who4_106933 = element(t270288, 0.0); Value what_106934 = element(t270288, 1.0);
(void)({ const Value t270289 = what_106934; put(get(self, NM(4016), SITE(178063)), who4_106933, t270289); t270289; });
(void)({ const Value t270291 = get(self, NM(457), SITE(178064)); const Value t270292 = who4_106933; Value t270290 = element(t270291, t270292); if (t270290.none()) { t270290 = get(self, NM(122), SITE(178065)); put(t270291, t270292, t270290); } t270290; });
if (({ Value t270294 = ({ const Value t270293[] = {who4_106933}; call(G.LOOK7_5470, undefined, t270293, uint32_t(1)); }); !equal(t270294, get(G.LOOKS4_5170, NM(910), SITE(178066))); })) {
(void)({ Value t270296; t270296 = ({ const Value t270297 = get(self, NM(1035), SITE(178067)); if (t270297.none()) goto L270295; ({ const Value t270298[] = {who4_106933}; invoke(t270297, NM(232), SITE(178068), t270298, uint32_t(1)); }); }); L270295: t270296; });
}
}
}
return undefined;
}
// function 172098
Value w20787(const Call& c) { Globals& G = *now_; (void)c;     const Value t271569 = listOf(c[0]); Value a2_107223 = element(t271569, 0.0); Value b_107224 = element(t271569, 1.0); 
return glue({TX(18087), ({ const Value t271570[] = {a2_107223}; call(G.h3_5539, undefined, t271570, uint32_t(1)); }), TX(13855), ({ const Value t271571[] = {b_107224}; call(G.h3_5539, undefined, t271571, uint32_t(1)); }), TX(18190)});
}
// function 172453
Value w20919(const Call& c) { (void)c;     Value t_107502 = c[0]; 
return ({ Obj* t272506 = object(2); copyInto(t272506, t_107502); t272506->put(NM(909), Value(double(equal(get(t_107502, NM(909), SITE(180376)), Value(1.0))))); Value{t272506}; });
}
// ears3 173817
Value w21083(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(18481), (truthy(({ const Value t273494 = G.BIKE_5664; ({ const Value t273495[] = {get(G.S36_5579, NM(110), SITE(181335))}; invoke(t273494, NM(277), SITE(181336), t273495, uint32_t(1)); }); })) ? TX(2659) : TX(18482)), (truthy(({ Value t273497; t273497 = ({ const Value t273499 = ({ Value t273498 = G.ART_1313; element(t273498, get(G.S36_5579, NM(110), SITE(181337))); }); if (t273499.none()) goto L273496; get(t273499, NM(371), SITE(181338)); }); L273496: t273497; })) ? TX(18483) : TX(18484))});
}
// function 174129
Value w21143(const Call& c) { (void)c;     const Value t273825 = listOf(c[0]); Value k_107757 = element(t273825, 0.0); Value n3_107758 = element(t273825, 1.0); 
return listed({k_107757, n3_107758});
}
// RUMBLES 174157
Value w21162(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_107789 = ({ const Value t273936 = G.rum_5847; invoke(t273936, NM(675), SITE(181809), nullptr, uint32_t(0)); });
return (!truthy(get(G.pad2_5848, NM(101), SITE(181811))) ? TX(18748) : (truthy(c2_107789) ? TX(18749) : (equal(c2_107789, null) ? TX(18750) : (truthy(get(G.rum_5847, NM(3524), SITE(181810))) ? TX(18751) : TX(18752)))));
}
// voices 174727
Value w21277(const Call& c) { Globals& G = *now_; (void)c;     Value room8_107901 = c[0]; 
return ({ const Value t274530 = get(G.S36_5579, NM(2337), SITE(182322)); !truthy(t274530) ? t274530 : ({ const Value t274528 = G.voice2_5189; ({ const Value t274529[] = {get(G.host3_5560, NM(1991), SITE(182323)), room8_107901}; invoke(t274528, NM(570), SITE(182324), t274529, uint32_t(2)); }); }); });
}
// function 174866
Value w21315(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274669[] = {Value(true)}; call(G.horn2_5694, undefined, t274669, uint32_t(1)); });
}
void endOf50() {}
extern const Place PLACES50[] = {{(const void*)f17, "roadshape.js:70 h4"},
{(const void*)w102, "leafwork.js:47 function"},
{(const void*)w168, "form.js:50 function"},
{(const void*)w198, "germanyview.js:107 function"},
{(const void*)w219, "germanydom.js:16 function"},
{(const void*)f235, "alpsview.js:14 q2"},
{(const void*)f278, "germanyland.js:85 long5"},
{(const void*)f293, "germanyland.js:142 heart"}, {(const void*)w293, "germanyland.js:142 heart"},
{(const void*)w310, "road.js:66 trend"},
{(const void*)w450, "road.js:229 orbit"},
{(const void*)w557, "figure.js:200 function"},
{(const void*)f681, "fauna.js:196 limbs2"},
{(const void*)f686, "fauna.js:213 at14"},
{(const void*)w793, "stationroom.js:99 function"},
{(const void*)w952, "stationlocal.js:80 function"},
{(const void*)g1095, "stationwild.js:10 function"}, {(const void*)w1095, "stationwild.js:10 function"},
{(const void*)g1100, "stationwild.js:12 function"}, {(const void*)w1100, "stationwild.js:12 function"},
{(const void*)g1102, "stationwild.js:16 function"}, {(const void*)w1102, "stationwild.js:16 function"},
{(const void*)w1108, "stationwild.js:17 function"},
{(const void*)w1156, "stationwild.js:39 function"},
{(const void*)g1178, "stationwild.js:49 function"}, {(const void*)w1178, "stationwild.js:49 function"},
{(const void*)g1228, "stationwild.js:63 function"}, {(const void*)w1228, "stationwild.js:63 function"},
{(const void*)f1243, "stationrest.js:14 back5"}, {(const void*)w1243, "stationrest.js:14 back5"},
{(const void*)w1280, "stationrest.js:58 function"},
{(const void*)g1363, "stationmoonrest.js:41 function"}, {(const void*)w1363, "stationmoonrest.js:41 function"},
{(const void*)g1369, "stationmoonrest.js:42 function"}, {(const void*)w1369, "stationmoonrest.js:42 function"},
{(const void*)w1403, "stationmoon.js:17 function"},
{(const void*)w1414, "stationmoon.js:20 function"},
{(const void*)g1430, "stationmoon.js:29 function"}, {(const void*)w1430, "stationmoon.js:29 function"},
{(const void*)w1459, "stationmoon.js:35 function"},
{(const void*)f1571, "carart.js:1182 f3"},
{(const void*)f1662, "carart.js:1398 kits"},
{(const void*)w1671, "carart.js:1423 function"},
{(const void*)f1726, "clouds.js:185 spot6"},
{(const void*)f1881, "roadpaint.js:64 some2"},
{(const void*)f1927, "roadpaint.js:103 lights"},
{(const void*)f2015, "roadview.js:356 foam"},
{(const void*)f2105, "roadview.js:517 h5"},
{(const void*)f2140, "roadview.js:602 high4"},
{(const void*)w2252, "roadview.js:185 function"},
{(const void*)f2254, "roadview.js:188 seaAt"}, {(const void*)w2254, "roadview.js:188 seaAt"},
{(const void*)f2292, "roadview.js:294 wetter"}, {(const void*)w2292, "roadview.js:294 wetter"},
{(const void*)w2352, "roadview.js:801 function"},
{(const void*)f2445, "nevadaview.js:317 sash"},
{(const void*)f2495, "nevadaland.js:117 foot8"},
{(const void*)f2510, "nevadaland.js:134 podium"},
{(const void*)f2571, "nevadacity.js:152 skyrow"},
{(const void*)w2687, "africamarket.js:64 function"},
{(const void*)w2699, "africamarket.js:91 function"},
{(const void*)w2877, "africaplaces.js:113 function"},
{(const void*)w3112, "mooncity.js:111 look"},
{(const void*)w3132, "mooncity.js:129 function"},
{(const void*)w3136, "mooncity.js:129 function"},
{(const void*)f3210, "mooncity.js:229 pond"},
{(const void*)f3335, "dreamview.js:43 el2"},
{(const void*)f3365, "dreamview.js:173 house5"},
{(const void*)f3375, "japankit.js:123 fuji"},
{(const void*)w3395, "japankit.js:158 function"},
{(const void*)f3428, "japantokyo.js:56 skyline4"},
{(const void*)w3472, "japantokyo.js:139 function"},
{(const void*)w3574, "japansights.js:39 function"},
{(const void*)w3652, "coarse.js:13 function"},
{(const void*)f3724, "portal.js:49 slab2"},
{(const void*)w3843, "sites.js:321 function"},
{(const void*)w3921, "form3.js:21 function"},
{(const void*)f3935, "form3.js:60 steps2"},
{(const void*)f4014, "form3.js:127 wall22"},
{(const void*)w4122, "lineup.js:42 function"},
{(const void*)f4249, "tokyo.js:15 F6"}, {(const void*)w4249, "tokyo.js:15 F6"},
{(const void*)w4461, "solid.js:76 function"},
{(const void*)w4525, "solid.js:136 rim4"},
{(const void*)w4668, "rear.js:27 function"},
{(const void*)w4739, "carbook.js:18 table10"},
{(const void*)w4858, "builder.js:14 function"},
{(const void*)w4972, "career.js:73 function"},
{(const void*)f4984, "career.js:223 pace4"},
{(const void*)w5033, "career.js:413 function"},
{(const void*)w5083, "career.js:690 function"},
{(const void*)f5101, "career.js:726 nextRound"},
{(const void*)f5119, "career.js:757 won"},
{(const void*)f5134, "career.js:825 close"},
{(const void*)w5181, "career.js:923 function"},
{(const void*)w5196, "career.js:927 function"},
{(const void*)w5273, "shoprudy.js:39 function"},
{(const void*)w5373, "shopollie.js:65 function"},
{(const void*)w5536, "shophome.js:71 function"},
{(const void*)w5561, "shopshed.js:26 function"},
{(const void*)w5619, "shopshed.js:193 fx"},
{(const void*)w5695, "shopshed.js:269 view"},
{(const void*)w5743, "shoppaint.js:35 function"},
{(const void*)w5755, "shoppaint.js:58 function"},
{(const void*)w5940, "shopbig.js:33 function"},
{(const void*)w6063, "main.js:452 function"},
{(const void*)w6117, "units.js:11 own"},
{(const void*)w6152, "draw.js:82 function"},
{(const void*)w6203, "draw.js:187 function"},
{(const void*)w6273, "dials2.js:33 back"},
{(const void*)w6370, "dials2.js:303 live"},
{(const void*)w6419, "dials2.js:411 function"},
{(const void*)f6461, "dials.js:46 W8"},
{(const void*)w6478, "dials.js:83 path"},
{(const void*)w6557, "dials.js:204 max"},
{(const void*)w6558, "dials.js:205 back"},
{(const void*)w6584, "dials.js:288 X"},
{(const void*)w6620, "dials.js:366 function"},
{(const void*)w6642, "dials.js:396 function"},
{(const void*)w6654, "dials.js:408 function"},
{(const void*)w6684, "dials.js:436 back"},
{(const void*)f6743, "dials.js:575 wide4"},
{(const void*)w6756, "clocks.js:7 function"},
{(const void*)w6891, "report.js:13 way"},
{(const void*)w6987, "motion.js:45 hit"},
{(const void*)w6994, "motion.js:85 road"},
{(const void*)w7017, "tunnelwall.js:15 kitOf2"},
{(const void*)w7031, "townfolk.js:29 function"},
{(const void*)w7045, "trains.js:15 gateAt"},
{(const void*)w7177, "germanyview.js:88 function"},
{(const void*)w7251, "germanydom.js:45 has"},
{(const void*)f7438, "germanysights.js:97 top2"},
{(const void*)w7446, "germanysights.js:104 function"},
{(const void*)w7536, "germanyland.js:70 function"},
{(const void*)w7574, "germanyregions.js:8 species"},
{(const void*)w7586, "germanyregions.js:75 function"},
{(const void*)w7614, "germanylittles.js:48 maytree"},
{(const void*)w7730, "roadcars.js:132 function"},
{(const void*)w7832, "roadclose.js:46 function"},
{(const void*)w7841, "roadclose.js:60 solve"},
{(const void*)w7862, "roadsolid.js:24 mine"},
{(const void*)w7896, "roadroom.js:48 list"},
{(const void*)w8010, "traffic.js:99 beasts"},
{(const void*)w8095, "figure.js:71 cry"},
{(const void*)w8120, "figure.js:96 hug"},
{(const void*)w8124, "figure.js:100 bow"},
{(const void*)w8139, "figure.js:115 swat"},
{(const void*)w8144, "figure.js:120 ride"},
{(const void*)w8157, "figure.js:134 offer"},
{(const void*)w8179, "fauna.js:113 spell"},
{(const void*)w8263, "roadside.js:87 function"},
{(const void*)w8283, "roadyard.js:41 inLane"},
{(const void*)w8310, "stationroom.js:22 function"},
{(const void*)w8334, "stationroom.js:54 busy3"},
{(const void*)w8407, "restplace.js:14 laneZ2"},
{(const void*)g8506, "stationplays.js:88 function"}, {(const void*)w8506, "stationplays.js:88 function"},
{(const void*)g8523, "stationplays.js:99 function"}, {(const void*)w8523, "stationplays.js:99 function"},
{(const void*)w8591, "stationlife.js:47 still"},
{(const void*)w8701, "stationlife.js:185 function"},
{(const void*)w8739, "stationlife.js:228 function"},
{(const void*)w8756, "stationlife.js:251 stone"},
{(const void*)w8843, "africabeasts.js:78 function"},
{(const void*)f8865, "roadherd.js:50 near13"},
{(const void*)w8899, "paint.js:73 cloudy"},
{(const void*)w9013, "shopwrecks.js:1 blown"},
{(const void*)w9102, "roadage.js:53 function"},
{(const void*)w9153, "roadage.js:117 function"},
{(const void*)w9343, "wild.js:30 paint"},
{(const void*)w9424, "weatherview.js:42 rainAt"},
{(const void*)w9523, "shopthings.js:85 clutch"},
{(const void*)w9537, "shopthings.js:102 spanner"},
{(const void*)w9539, "shopthings.js:103 function"},
{(const void*)w9617, "shopwrecks.js:83 plan"},
{(const void*)w10018, "alpslittles.js:34 vintage"},
{(const void*)w10028, "alpslittles.js:49 cowfight"},
{(const void*)f10185, "nevadaview.js:254 X"},
{(const void*)w10218, "nevadaview.js:286 stall"},
{(const void*)w10219, "nevadaview.js:287 photo"},
{(const void*)w10290, "nevadaland.js:102 function"},
{(const void*)w10411, "nevadasights.js:47 function"},
{(const void*)w10480, "nevadasights.js:130 blimphall"},
{(const void*)w10532, "nevadalittles.js:20 board4"},
{(const void*)w10544, "nevadalittles.js:32 sailcart"},
{(const void*)w10586, "nevadalittles.js:93 function"},
{(const void*)w10604, "nevadalittles.js:113 blackbear"},
{(const void*)w10650, "nevadalittles.js:166 roping"},
{(const void*)w10679, "nevadacity.js:11 function"},
{(const void*)w10976, "africaview.js:44 function"},
{(const void*)w11027, "africaview.js:161 function"},
{(const void*)w11146, "asiaview.js:18 glow2"},
{(const void*)w11190, "asiaview.js:187 farmer"},
{(const void*)w11355, "asiaplaces.js:185 function"},
{(const void*)w11393, "asiaplaces.js:225 horsemen"},
{(const void*)w11425, "africaplaces.js:17 roll"},
{(const void*)w11435, "africaplaces.js:28 flats"},
{(const void*)w11502, "africaplaces.js:184 function"},
{(const void*)w11521, "africaplaces.js:213 caravan"},
{(const void*)w11597, "africa.js:142 species"},
{(const void*)w11622, "asiabazaar.js:17 function"},
{(const void*)w11683, "asia.js:5 fair"},
{(const void*)w11691, "asia.js:15 deep2"},
{(const void*)w11854, "floridaview.js:241 icecream"},
{(const void*)w11889, "floridaview.js:275 panther"},
{(const void*)w11901, "floridaview.js:292 fireflies"},
{(const void*)w12034, "floridaplaces.js:224 harvesters"},
{(const void*)w12121, "floridacity.js:25 field"},
{(const void*)f12196, "florida.js:152 at14"},
{(const void*)w12204, "moonlock.js:12 function"},
{(const void*)w12219, "moonlock.js:37 reach4"},
{(const void*)w12223, "moonplace.js:12 function"},
{(const void*)w12265, "moonstamp.js:54 slab"},
{(const void*)w12510, "moonlockview.js:118 PY"},
{(const void*)w12546, "moonsights.js:52 cablelayer"},
{(const void*)w12555, "moonstation.js:6 pickOf"},
{(const void*)w12706, "japankit.js:44 windows2"},
{(const void*)w12878, "japanplaces.js:45 kiln"},
{(const void*)w13051, "japanlittles.js:139 nanohana"},
{(const void*)w13092, "japan.js:4 night8"},
{(const void*)w13118, "japan.js:35 function"},
{(const void*)w13182, "stamps.js:37 bent"},
{(const void*)w13185, "stamps.js:41 sheetOf"},
{(const void*)w13198, "stamps.js:77 function"},
{(const void*)w13267, "portal.js:9 front4"},
{(const void*)w13319, "sites.js:64 horn"},
{(const void*)w13428, "sites.js:229 function"},
{(const void*)w13439, "sites.js:254 function"},
{(const void*)w13486, "close.js:16 function"},
{(const void*)w13535, "moon.js:41 sheet"},
{(const void*)w13653, "moon.js:144 street"},
{(const void*)w13691, "moon.js:158 function"},
{(const void*)f13701, "moon.js:159 A3"},
{(const void*)w13801, "form3.js:47 make4"},
{(const void*)w13940, "scene.js:29 function"},
{(const void*)w13957, "scene.js:53 calm"},
{(const void*)w13984, "scene.js:99 function"},
{(const void*)w14035, "scene.js:124 function"},
{(const void*)f14247, "sky.js:65 hi"},
{(const void*)w14320, "traffic.js:16 inside9"},
{(const void*)w14356, "traffic.js:125 back"},
{(const void*)w14366, "traffic.js:138 over"},
{(const void*)w14469, "traffic.js:313 nose"},
{(const void*)w14636, "traffic.js:618 first"},
{(const void*)w14655, "traffic.js:645 nose"},
{(const void*)w14675, "traffic.js:663 function"},
{(const void*)w14723, "eight.js:215 draw"},
{(const void*)w14823, "young.js:215 rear"},
{(const void*)w14834, "young.js:347 front"},
{(const void*)w14877, "young.js:715 dash"},
{(const void*)w15122, "cars2.js:246 bonnet"},
{(const void*)w15124, "cars2.js:261 draw"},
{(const void*)w15126, "cars2.js:289 front"},
{(const void*)w15139, "cars2.js:442 draw"},
{(const void*)w15148, "groupc.js:13 rgb8"},
{(const void*)w15162, "groupc.js:150 rear"},
{(const void*)w15169, "hoods.js:7 wing2"},
{(const void*)w15325, "maker.js:22 step"},
{(const void*)f15329, "maker.js:31 id"},
{(const void*)w15565, "view.js:18 function"},
{(const void*)w15576, "view.js:32 end"},
{(const void*)w15679, "room.js:47 U"},
{(const void*)w15803, "cab.js:26 state"},
{(const void*)w16133, "ride.js:52 brow"},
{(const void*)w16151, "strip.js:14 setCar"},
{(const void*)w16160, "strip.js:23 function"},
{(const void*)w16207, "order.js:15 function"},
{(const void*)w16210, "profile.js:2 write"},
{(const void*)w16261, "garage.js:46 function"},
{(const void*)w16271, "garage.js:65 function"},
{(const void*)w16350, "crowd.js:217 function"},
{(const void*)w16382, "crowd.js:260 function"},
{(const void*)w16392, "crowd.js:278 decode"},
{(const void*)w16428, "surroundlife.js:24 function"},
{(const void*)w16446, "surroundlife.js:42 function"},
{(const void*)w16455, "surroundlife.js:52 function"},
{(const void*)w16489, "surroundlife.js:88 function"},
{(const void*)w16542, "surroundlife.js:144 function"},
{(const void*)w16601, "surroundlife.js:200 function"},
{(const void*)w16609, "surroundlife.js:206 eve5"},
{(const void*)w16664, "surround.js:61 function"},
{(const void*)w16681, "surround.js:79 function"},
{(const void*)w16692, "surround.js:91 function"},
{(const void*)w16694, "surround.js:93 function"},
{(const void*)w16790, "surround.js:186 sun_"},
{(const void*)w16797, "surround.js:190 function"},
{(const void*)w16856, "surround.js:288 function"},
{(const void*)w16931, "station.js:155 decode"},
{(const void*)f16962, "station.js:217 G16"},
{(const void*)w16980, "radio.js:28 clock6"},
{(const void*)w17077, "announcer.js:98 function"},
{(const void*)w17092, "announcer.js:108 wipe"},
{(const void*)f17128, "stage.js:45 act5"},
{(const void*)w17162, "stage.js:122 function"},
{(const void*)w17165, "stage.js:131 straps"},
{(const void*)f17262, "venue.js:126 q2"},
{(const void*)w17308, "venue.js:180 laneZ"},
{(const void*)w17329, "echo.js:8 deep3"},
{(const void*)w17336, "roadaid.js:41 step"},
{(const void*)w17359, "tour.js:25 function"},
{(const void*)w17364, "tour.js:32 rare"},
{(const void*)w17481, "pad.js:11 codes"},
{(const void*)w17494, "pad.js:32 raw"},
{(const void*)w17552, "story.js:45 tease"},
{(const void*)w17553, "story.js:46 lines"},
{(const void*)w17826, "career.js:14 r3"},
{(const void*)w17832, "career.js:17 an"},
{(const void*)w17972, "career.js:406 function"},
{(const void*)w18269, "career.js:963 function"},
{(const void*)w18292, "career.js:993 function"},
{(const void*)w18373, "career.js:1039 function"},
{(const void*)w18527, "shoprudy.js:73 function"},
{(const void*)w18580, "shopmarta.js:41 function"},
{(const void*)w18680, "shopollie.js:77 function"},
{(const void*)w18697, "shopollie.js:87 css10"},
{(const void*)w18790, "shopollie.js:184 function"},
{(const void*)w18800, "shopollie.js:188 function"},
{(const void*)w18809, "shopollie.js:192 function"},
{(const void*)w18849, "shopdrive.js:4 rng4"},
{(const void*)w18852, "shopdrive.js:6 function"},
{(const void*)w18922, "shophome.js:37 helmet"},
{(const void*)w18954, "shophome.js:94 function"},
{(const void*)w19170, "shopacts.js:10 nuts"},
{(const void*)w19395, "shopsound.js:57 tick"},
{(const void*)w19432, "shop.js:50 line"},
{(const void*)w19504, "shop.js:114 function"},
{(const void*)w19561, "shopdeal.js:19 floor8"},
{(const void*)w19713, "firstplaces.js:80 function"},
{(const void*)w19734, "firstplaces.js:117 function"},
{(const void*)f19744, "firstplaces.js:122 tone3"},
{(const void*)w19776, "firstevening.js:29 curve4"},
{(const void*)w19789, "firstevening.js:45 function"},
{(const void*)w19825, "firstevening.js:128 function"},
{(const void*)w19861, "firstevening.js:176 heap5"},
{(const void*)w19897, "tin.js:16 function"},
{(const void*)w19983, "lastweek.js:71 function"},
{(const void*)w20014, "weekcard.js:37 function"},
{(const void*)w20050, "weekcard.js:91 live"},
{(const void*)w20301, "storyart.js:79 function"},
{(const void*)w20328, "storyart.js:94 function"},
{(const void*)w20336, "storyart.js:99 live"},
{(const void*)w20462, "storyart.js:166 function"},
{(const void*)w20647, "storyart.js:248 does"},
{(const void*)w20787, "careerview.js:165 function"},
{(const void*)w20919, "main.js:33 function"},
{(const void*)w21083, "main.js:302 ears3"},
{(const void*)w21143, "main.js:369 function"},
{(const void*)w21162, "main.js:384 RUMBLES"},
{(const void*)w21277, "main.js:478 voices"},
{(const void*)w21315, "main.js:500 function"},
{(const void*)endOf50, nullptr}};
extern const size_t PLACED50 = sizeof PLACES50 / sizeof(Place);
