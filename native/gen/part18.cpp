#include "game.hpp"
// trainAt 9584
Value f63(Value i_7433, Value time_7434) { Globals& G = *now_; 
Value k_7435 = ({ Value t565 = G.KINDS2_336; element(t565, get(i_7433, NM(85), SITE(444))); });
if (!truthy(k_7435)) {
return null;
}
Value r_7436 = Value(function(w64, "r", 1, {i_7433}, 2)); double v_7437 = ({ Value t568 = ({ Value t567 = element(get(k_7435, NM(167), SITE(445)), 0.0); add(t567, Value(({ Value t566 = element(get(k_7435, NM(167), SITE(446)), 1.0); (num(t566) * num(f64(Value(1.0), i_7433))); }))); }); (num(t568) * (less(f64(Value(2.0), i_7433), Value(0.5), 0) ? 1.0 : (-1.0))); }); Value n3_7438 = ({ const Value t569 = k_7435; ({ const Value t570[] = {r_7436}; invoke(t569, NM(115), SITE(447), t570, uint32_t(1)); }); }); double dir_7439 = Jsign(v_7437); Value S37_7440 = ({ Value t573 = ({ Value t571 = get(k_7435, NM(168), SITE(448)); add(t571, Value((num(n3_7438) * num(get(k_7435, NM(169), SITE(449)))))); }); add(t573, Value((num(({ const Value t572 = get(k_7435, NM(170), SITE(450)); truthy(t572) ? t572 : Value(0.0); })) * std::fabs(v_7437)))); });
return made(SHAPE(12), {get(i_7433, NM(85), SITE(451)), ({ Value t576 = get(i_7433, NM(77), SITE(452)); add(t576, Value((dir_7439 * ({ double t575 = Jmod(num(add(Value(Jmod(({ double t574 = ((dir_7439 * num(time_7434)) * v_7437); (t574 + (num(f64(Value(3.0), i_7433)) * num(S37_7440))); }), num(S37_7440))), S37_7440)), num(S37_7440)); (t575 - (num(get(k_7435, NM(168), SITE(453))) / 2.0)); })))); }), Value(v_7437), Value(dir_7439), n3_7438, get(k_7435, NM(169), SITE(454)), Value((num(n3_7438) * num(get(k_7435, NM(169), SITE(455))))), get(k_7435, NM(168), SITE(456)), get(i_7433, NM(108), SITE(457))});
}
// area 10439
Value w132(const Call& c) { (void)c;   Box* P14_7939 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value col_7937 = c.fn->held_()[1]; const Value c2_7921 = c.fn->held_()[2]; const bool edge5_7935 = truthy(c.fn->held_()[3]); const Value ink_7930 = c.fn->held_()[4]; const double w0_7934 = num(c.fn->held_()[5]); const Value mat5_7931 = c.fn->held_()[6];  Value l_7947 = c[0]; Value q2_7948 = c[1]; Value t1194 = c[2]; if (t1194.undef()) t1194 = Value(true); Value s2_7949 = t1194; 
(void)({ const Value t1195 = P14_7939->v; ({ const Value t1196[] = {l_7947}; invoke(t1195, NM(244), SITE(800), t1196, uint32_t(1)); }); });
if (truthy(q2_7948)) {
{
(void)({ const Value t1197 = f129(q2_7948, mat5_7931); set(c2_7921, NM(25), t1197, SITE(801)); t1197; });
(void)({ const Value t1198 = c2_7921; invoke(t1198, NM(161), SITE(802), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t1199 = s2_7949; !truthy(t1199) ? t1199 : Value((edge5_7935 || !truthy(q2_7948))); }))) {
{
(void)({ const Value t1200 = ink_7930; set(c2_7921, NM(158), t1200, SITE(803)); t1200; });
(void)({ const double t1201 = w0_7934; set(c2_7921, NM(162), Value(t1201), SITE(804)); t1201; });
(void)({ const Value t1202 = c2_7921; invoke(t1202, NM(163), SITE(805), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// roof 10491
Value w138(const Call& c) { (void)c;   const Value snow2_7936 = c.fn->held_()[0]; const Value mat5_7931 = c.fn->held_()[1];  Value q2_7981 = c[0]; 
return ({ const Value t1245 = snow2_7936; truthy(t1245) ? t1245 : ({ const Value t1243 = ({ const Value t1242 = get(mat5_7931, NM(262), SITE(827)); truthy(t1242) ? t1242 : mat5_7931; }); ({ const Value t1244[] = {q2_7981}; call(t1243, undefined, t1244, uint32_t(1)); }); }); });
}
// dim 10492
Value w139(const Call& c) { Globals& G = *now_; (void)c;   Box* P14_7939 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value css12_7922 = c.fn->held_()[1]; const Value L3_7924 = c.fn->held_()[2]; const Value c2_7921 = c.fn->held_()[3];  Value l_7982 = c[0]; Value t1246 = c[1]; if (t1246.undef()) t1246 = Value(0.2); Value a2_7983 = t1246; 
(void)({ const Value t1247 = P14_7939->v; ({ const Value t1248[] = {l_7982}; invoke(t1247, NM(244), SITE(828), t1248, uint32_t(1)); }); });
(void)({ const Value t1250 = ({ const Value t1249[] = {G.BLACK2_395, Value((num(a2_7983) * (0.45 + (0.55 * num(get(L3_7924, NM(263), SITE(829)))))))}; call(css12_7922, undefined, t1249, uint32_t(2)); }); set(c2_7921, NM(25), t1250, SITE(830)); t1250; });
(void)({ const Value t1251 = c2_7921; invoke(t1251, NM(161), SITE(831), nullptr, uint32_t(0)); });
return undefined;
}
// function 17017
Value w285(const Call& c) { (void)c;   const Value w_9264 = c.fn->held_()[0];  const Value t4148 = listOf(c[0]); Value a2_9299 = element(t4148, 0.0); Value b_9300 = element(t4148, 1.0); 
return listed({Value((num(w_9264) - num(a2_9299))), b_9300});
}
// h4 17189
Value f296(double n3_9401, Value sd_9387, Box* g_9391) { Globals& G = *now_; 
return ({ const Value t4258[] = {sd_9387, Value((1740.0 + n3_9401)), g_9391->v}; call(G.hash_226, undefined, t4258, uint32_t(3)); });
}
// down5 19097
Value f306(Value x2_9563, Value Hb_9500, Box* peak3_9506, Box* top2_9507, Value run9_9559) { Globals& G = *now_; 
return add(Hb_9500, Value(({ double t4763 = (num(peak3_9506->v) - num(Hb_9500)); (t4763 * num(({ const Value t4760[] = {Value(({ double t4762 = (num(({ Value t4761 = top2_9507->v; add(t4761, element(run9_9559, 1.0)); })) - num(x2_9563)); (t4762 / num(element(run9_9559, 1.0))); }))}; call(G.clamp4_222, undefined, t4760, uint32_t(1)); }))); })));
}
// plain11 19170
Value f317(Value x2_9604, double m3_9514, Value X_9512, Value E2_9520, Value H6_9518, Value G16_9519) { Globals& G = *now_; 
double a2_9605 = 0.0; double b_9606 = m3_9514;
while ((({ double t4805 = b_9606; (t4805 - a2_9605); }) > 1.0)) {
{
double q2_9612 = double(i32(({ double t4806 = a2_9605; (t4806 + b_9606); })) >> (u32(1.0) & 31));
if (less(element(X_9512, q2_9612), x2_9604, 2)) {
(void)(a2_9605 = q2_9612);
} else {
(void)(b_9606 = q2_9612);
}
}
}
double i_9607 = (truthy(({ const Value t4810 = element(E2_9520, a2_9605); !truthy(t4810) ? t4810 : Value(less(x2_9604, ({ Value t4809 = element(X_9512, a2_9605); add(t4809, element(E2_9520, a2_9605)); }), 0)); })) ? a2_9605 : (truthy(({ const Value t4808 = element(E2_9520, b_9606); !truthy(t4808) ? t4808 : Value(less(x2_9604, Value(({ Value t4807 = element(X_9512, b_9606); (num(t4807) - num(element(E2_9520, b_9606))); })), 1)); })) ? b_9606 : (-1.0)));
if ((i_9607 < 0.0)) {
return listed({({ Value t4812 = element(H6_9518, a2_9605); add(t4812, Value(({ Value t4811 = element(G16_9519, a2_9605); (num(t4811) * (num(x2_9604) - num(element(X_9512, a2_9605)))); }))); }), element(G16_9519, a2_9605), Value(0.0)});
}
Value e_9608 = element(E2_9520, i_9607); Value t_9609 = ({ const Value t4813[] = {Value(({ Value t4814 = add(Value((num(x2_9604) - num(element(X_9512, i_9607)))), e_9608); (num(t4814) / (2.0 * num(e_9608))); }))}; call(G.clamp4_222, undefined, t4813, uint32_t(1)); }); Value g0_9610 = element(G16_9519, (i_9607 - 1.0)); double dg_9611 = (num(element(G16_9519, i_9607)) - num(g0_9610));
return listed({Value(({ double t4819 = ({ double t4816 = ({ Value t4815 = element(H6_9518, i_9607); (num(t4815) - (num(g0_9610) * num(e_9608))); }); (t4816 + (((num(g0_9610) * 2.0) * num(e_9608)) * num(t_9609))); }); (t4819 + ({ double t4818 = ((dg_9611 * 2.0) * num(e_9608)); (t4818 * num(({ const Value t4817[] = {t_9609}; call(G.area2_658, undefined, t4817, uint32_t(1)); }))); })); })), add(g0_9610, Value((dg_9611 * num(({ const Value t4820[] = {t_9609}; call(G.S2_224, undefined, t4820, uint32_t(1)); }))))), Value(({ double t4822 = ({ double t4821 = ((dg_9611 * 6.0) * num(t_9609)); (t4821 * (1.0 - num(t_9609))); }); (t4822 / (2.0 * num(e_9608))); }))});
}
// function 19254
Value w322(const Call& c) { (void)c;   const double a2_9665 = num(c.fn->held_()[0]); const Value b_9666 = c.fn->held_()[1];  Value t_9667 = c[0]; 
return Value((less(Value(a2_9665), element(t_9667, 1.0), 0) && less(b_9666, element(t_9667, 0.0), 1)));
}
// rake 25730
Value w586(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
(void)({ Value t7895 = listed({listed({Value((num(x_10991) - 0.06)), add(y_10992, Value(0.5))}), listed({add(x_10991, Value(0.2)), Value(0.05)})}); f556(t7895, 0.028, ({ const Value t7894[] = {TX(368)}; call(tint4_10983, undefined, t7894, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ Value t7897 = listed({listed({add(x_10991, Value(0.08)), Value(0.04)}), listed({add(x_10991, Value(0.34)), Value(0.04)})}); f556(t7897, 0.04, ({ const Value t7896[] = {TX(81)}; call(tint4_10983, undefined, t7896, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// cane 25780
Value w601(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
(void)({ Value t7952 = listed({listed({Value((num(x_10991) - 0.04)), add(y_10992, Value(0.03))}), listed({add(x_10991, Value(0.03)), add(y_10992, Value(0.04))}), listed({add(x_10991, Value(0.07)), Value(0.02)})}); f556(t7952, 0.028, ({ const Value t7951[] = {TX(383)}; call(tint4_10983, undefined, t7951, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// wing3 27510
Value f700(bool far7_11540, double L3_11497, double rise_11500, Value S110_11503, Value a2_11466, Value flare_11470, Value ph1_11501, Value ph2_11502, Value w_11450, Value b_11467, Value F6_11505, Value q2_11438, Value S210_11504, Value c2_11432, bool near13_11446, Value back5_11459, bool fine_11445, Value tipc_11460, double lw_11448, Value al_11488, Value line8_11449, Value o_11437) { Globals& G = *now_; 
double e_11541 = (far7_11540 ? (-0.46) : 0.36); double l1_11542 = (L3_11497 * 0.45); double l2_11543 = ((L3_11497 * 0.55) * rise_11500); Value W8_11544 = listed({Value(({ Value t10284 = ({ Value t10283 = element(S110_11503, 0.0); add(t10283, Value((num(({ const Value t10282[] = {Value((-0.08)), Value(0.02), Value(1.0)}; call(G.mix3_223, undefined, t10282, uint32_t(3)); })) * num(a2_11466)))); }); (num(t10284) - ((num(flare_11470) * 0.1) * L3_11497)); })), ({ Value t10288 = element(S110_11503, 1.0); add(t10288, Value((l1_11542 * num(({ Value t10287 = ({ const Value t10285[] = {ph1_11501}; call(G.sin3_868, undefined, t10285, uint32_t(1)); }); add(t10287, Value((num(({ const Value t10286[] = {ph1_11501}; call(G.cos3_869, undefined, t10286, uint32_t(1)); })) * e_11541))); }))))); })}); Value P1_11545 = listed({Value(({ Value t10289 = element(W8_11544, 0.0); (num(t10289) - (l2_11543 * ((0.42 + (0.3 * (1.0 - rise_11500))) - (num(flare_11470) * 0.1)))); })), ({ Value t10293 = element(W8_11544, 1.0); add(t10293, Value((l2_11543 * num(({ Value t10292 = ({ const Value t10290[] = {ph2_11502}; call(G.sin3_868, undefined, t10290, uint32_t(1)); }); add(t10292, Value((num(({ const Value t10291[] = {ph2_11502}; call(G.cos3_869, undefined, t10291, uint32_t(1)); })) * e_11541))); }))))); })});
Value G16_11546 = listed({({ const Value t10294[] = {element(S110_11503, 0.0), element(W8_11544, 0.0), w_11450}; call(G.mix3_223, undefined, t10294, uint32_t(3)); }), ({ const Value t10295[] = {Value(({ Value t10296 = element(S110_11503, 1.0); (num(t10296) - (num(b_11467) * 0.2)); })), element(W8_11544, 1.0), w_11450}; call(G.mix3_223, undefined, t10295, uint32_t(3)); })}); Value E2_11547 = listed({({ const Value t10297[] = {element(F6_11505, 0.0), element(P1_11545, 0.0), w_11450}; call(G.mix3_223, undefined, t10297, uint32_t(3)); }), ({ const Value t10298[] = {element(F6_11505, 1.0), element(P1_11545, 1.0), w_11450}; call(G.mix3_223, undefined, t10298, uint32_t(3)); })}); Value ch2_11548 = get(q2_11438, NM(827), SITE(6699)); Value t1_11549 = listed({({ const Value t10299[] = {element(S210_11504, 0.0), Value(({ Value t10300 = element(W8_11544, 0.0); (num(t10300) - (num(ch2_11548) * 0.95)); })), w_11450}; call(G.mix3_223, undefined, t10299, uint32_t(3)); }), ({ const Value t10301[] = {element(S210_11504, 1.0), Value(({ Value t10302 = element(W8_11544, 1.0); (num(t10302) - ((l1_11542 * 0.02) * num(w_11450))); })), w_11450}; call(G.mix3_223, undefined, t10301, uint32_t(3)); })}); Value t2_11550 = listed({({ const Value t10303[] = {element(F6_11505, 0.0), ({ const Value t10304[] = {Value(({ Value t10305 = element(W8_11544, 0.0); (num(t10305) - (num(ch2_11548) * 0.75)); })), Value(({ Value t10306 = element(P1_11545, 0.0); (num(t10306) - (num(ch2_11548) * 0.25)); })), Value(0.55)}; call(G.mix3_223, undefined, t10304, uint32_t(3)); }), w_11450}; call(G.mix3_223, undefined, t10303, uint32_t(3)); }), ({ const Value t10307[] = {add(element(F6_11505, 1.0), Value(0.01)), ({ const Value t10308[] = {element(W8_11544, 1.0), element(P1_11545, 1.0), Value(0.55)}; call(G.mix3_223, undefined, t10308, uint32_t(3)); }), w_11450}; call(G.mix3_223, undefined, t10307, uint32_t(3)); })}); Value root_11551 = listed({Value(({ Value t10309 = element(S210_11504, 0.0); (num(t10309) - ((num(ch2_11548) * 0.15) * num(w_11450))); })), element(S210_11504, 1.0)});
(void)({ const Value t10310 = c2_11432; invoke(t10310, NM(159), SITE(6700), nullptr, uint32_t(0)); });
(void)({ const Value t10311 = c2_11432; ({ Arr* t10312 = array(1); spread(t10312, S110_11503); const Value t10312r = invoke(t10311, NM(166), SITE(6701), t10312->a, uint32_t(t10312->n)); keep(t10312); t10312r; }); });
(void)({ const Value t10313[] = {c2_11432, ({ Value t10315 = ({ const Value t10314[] = {element(S110_11503, 0.0), element(G16_11546, 0.0), Value(0.5)}; call(G.mix3_223, undefined, t10314, uint32_t(3)); }); add(t10315, Value((0.06 * num(a2_11466)))); }), ({ const Value t10316[] = {element(S110_11503, 1.0), element(G16_11546, 1.0), Value(0.5)}; call(G.mix3_223, undefined, t10316, uint32_t(3)); }), G16_11546}; call(G.curveTo_918, undefined, t10313, uint32_t(4)); });
(void)({ const Value t10317[] = {c2_11432, ({ Value t10319 = ({ const Value t10318[] = {element(G16_11546, 0.0), element(E2_11547, 0.0), Value(0.4)}; call(G.mix3_223, undefined, t10318, uint32_t(3)); }); add(t10319, Value(((num(ch2_11548) * 0.14) * num(w_11450)))); }), ({ const Value t10320[] = {element(G16_11546, 1.0), element(E2_11547, 1.0), Value(0.5)}; call(G.mix3_223, undefined, t10320, uint32_t(3)); }), E2_11547}; call(G.curveTo_918, undefined, t10317, uint32_t(4)); });
if (truthy(({ const Value t10321 = get(q2_11438, NM(828), SITE(6702)); !truthy(t10321) ? t10321 : Value(near13_11446); }))) {
{
Value d_11553 = listed({Value(({ Value t10322 = element(E2_11547, 0.0); (num(t10322) - num(element(G16_11546, 0.0))); })), Value(({ Value t10323 = element(E2_11547, 1.0); (num(t10323) - num(element(G16_11546, 1.0))); }))});
{ double i_11554 = 1.0;
for (; (i_11554 <= 4.0); (i_11554 = (i_11554 + 1.0))) {
{
double s2_11555 = (1.0 - (i_11554 * 0.16));
(void)({ const Value t10325 = c2_11432; ({ const Value t10326[] = {Value(({ double t10330 = ({ Value t10328 = element(E2_11547, 0.0); (num(t10328) - (({ double t10327 = (num(element(d_11553, 0.0)) * 0.2); (t10327 * i_11554); }) * 0.55)); }); (t10330 - ({ double t10329 = (num(ch2_11548) * 0.1); (t10329 * i_11554); })); })), Value(({ Value t10332 = element(E2_11547, 1.0); (num(t10332) - (({ double t10331 = (num(element(d_11553, 1.0)) * 0.2); (t10331 * i_11554); }) * 0.6)); }))}; invoke(t10325, NM(165), SITE(6703), t10326, uint32_t(2)); }); });
(void)({ const Value t10333 = c2_11432; ({ const Value t10334[] = {Value(({ Value t10337 = ({ Value t10335 = element(G16_11546, 0.0); add(t10335, Value((num(element(d_11553, 0.0)) * (s2_11555 + 0.1)))); }); (num(t10337) - ({ double t10336 = (num(ch2_11548) * 0.2); (t10336 * (i_11554 + 0.3)); })); })), ({ Value t10338 = element(G16_11546, 1.0); add(t10338, Value((num(element(d_11553, 1.0)) * (s2_11555 + 0.06)))); })}; invoke(t10333, NM(165), SITE(6704), t10334, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t10339[] = {c2_11432, Value(({ Value t10341 = ({ const Value t10340[] = {element(E2_11547, 0.0), element(t2_11550, 0.0), Value(0.5)}; call(G.mix3_223, undefined, t10340, uint32_t(3)); }); (num(t10341) - (num(ch2_11548) * 0.1)); })), ({ const Value t10342[] = {element(E2_11547, 1.0), element(t2_11550, 1.0), Value(0.5)}; call(G.mix3_223, undefined, t10342, uint32_t(3)); }), t2_11550}; call(G.curveTo_918, undefined, t10339, uint32_t(4)); });
(void)({ const Value t10343[] = {c2_11432, Value(({ Value t10345 = ({ const Value t10344[] = {element(t2_11550, 0.0), element(t1_11549, 0.0), Value(0.5)}; call(G.mix3_223, undefined, t10344, uint32_t(3)); }); (num(t10345) - (num(ch2_11548) * 0.12)); })), ({ const Value t10346[] = {element(t2_11550, 1.0), element(t1_11549, 1.0), Value(0.5)}; call(G.mix3_223, undefined, t10346, uint32_t(3)); }), t1_11549}; call(G.curveTo_918, undefined, t10343, uint32_t(4)); });
(void)({ const Value t10347[] = {c2_11432, Value(({ Value t10349 = ({ const Value t10348[] = {element(t1_11549, 0.0), element(root_11551, 0.0), Value(0.5)}; call(G.mix3_223, undefined, t10348, uint32_t(3)); }); (num(t10349) - (num(ch2_11548) * 0.06)); })), ({ const Value t10350[] = {element(t1_11549, 1.0), element(root_11551, 1.0), Value(0.5)}; call(G.mix3_223, undefined, t10350, uint32_t(3)); }), root_11551}; call(G.curveTo_918, undefined, t10347, uint32_t(4)); });
(void)({ const Value t10351 = c2_11432; invoke(t10351, NM(164), SITE(6705), nullptr, uint32_t(0)); });
Value col_11552 = (far7_11540 ? ({ const Value t10352[] = {back5_11459, TX(560), Value(0.28)}; call(G.blend3_882, undefined, t10352, uint32_t(3)); }) : back5_11459);
(void)f698(2.0, fine_11445, al_11488, c2_11432, line8_11449, lw_11448);
(void)({ const Value t10353 = col_11552; set(c2_11432, NM(25), t10353, SITE(6706)); t10353; });
(void)({ const Value t10354 = c2_11432; invoke(t10354, NM(161), SITE(6707), nullptr, uint32_t(0)); });
if (fine_11445) {
{
(void)({ const Value t10355 = c2_11432; invoke(t10355, NM(31), SITE(6708), nullptr, uint32_t(0)); });
(void)({ const Value t10356 = c2_11432; invoke(t10356, NM(290), SITE(6709), nullptr, uint32_t(0)); });
Value g_11556 = ({ const Value t10357 = c2_11432; ({ const Value t10358[] = {element(G16_11546, 0.0), element(G16_11546, 1.0), element(E2_11547, 0.0), element(E2_11547, 1.0)}; invoke(t10357, NM(265), SITE(6710), t10358, uint32_t(4)); }); });
(void)({ const Value t10359 = g_11556; ({ const Value t10360[] = {Value(0.0), ({ const Value t10361[] = {tipc_11460, col_11552, Value(1.0)}; call(G.blend3_882, undefined, t10361, uint32_t(3)); })}; invoke(t10359, NM(43), SITE(6711), t10360, uint32_t(2)); }); });
(void)({ const Value t10362 = g_11556; ({ const Value t10363[] = {Value(0.35), col_11552}; invoke(t10362, NM(43), SITE(6712), t10363, uint32_t(2)); }); });
(void)({ const Value t10364 = g_11556; ({ const Value t10365[] = {Value(0.62), (far7_11540 ? ({ const Value t10366[] = {tipc_11460, TX(560), Value(0.2)}; call(G.blend3_882, undefined, t10366, uint32_t(3)); }) : tipc_11460)}; invoke(t10364, NM(43), SITE(6713), t10365, uint32_t(2)); }); });
(void)({ const Value t10367 = g_11556; ({ const Value t10368[] = {Value(1.0), (far7_11540 ? ({ const Value t10369[] = {tipc_11460, TX(560), Value(0.2)}; call(G.blend3_882, undefined, t10369, uint32_t(3)); }) : tipc_11460)}; invoke(t10367, NM(43), SITE(6714), t10368, uint32_t(2)); }); });
if (less(w_11450, Value(0.3), 1)) {
{
(void)({ const Value t10370 = c2_11432; invoke(t10370, NM(159), SITE(6715), nullptr, uint32_t(0)); });
(void)({ const Value t10371 = c2_11432; ({ Arr* t10372 = array(1); spread(t10372, G16_11546); const Value t10372r = invoke(t10371, NM(166), SITE(6716), t10372->a, uint32_t(t10372->n)); keep(t10372); t10372r; }); });
(void)({ const Value t10373 = c2_11432; ({ const Value t10374[] = {add(({ Value t10376 = element(E2_11547, 0.0); add(t10376, Value((({ Value t10375 = element(E2_11547, 0.0); (num(t10375) - num(element(G16_11546, 0.0))); }) * 0.3))); }), ch2_11548), ({ Value t10378 = element(E2_11547, 1.0); add(t10378, Value((({ Value t10377 = element(E2_11547, 1.0); (num(t10377) - num(element(G16_11546, 1.0))); }) * 0.3))); })}; invoke(t10373, NM(165), SITE(6717), t10374, uint32_t(2)); }); });
(void)({ const Value t10379 = c2_11432; ({ const Value t10380[] = {Value(({ Value t10381 = element(E2_11547, 0.0); (num(t10381) - (num(ch2_11548) * 1.5)); })), element(E2_11547, 1.0)}; invoke(t10379, NM(165), SITE(6718), t10380, uint32_t(2)); }); });
(void)({ const Value t10382 = c2_11432; ({ const Value t10383[] = {Value(({ Value t10384 = element(G16_11546, 0.0); (num(t10384) - (num(ch2_11548) * 1.6)); })), element(G16_11546, 1.0)}; invoke(t10382, NM(165), SITE(6719), t10383, uint32_t(2)); }); });
(void)({ const Value t10385 = c2_11432; invoke(t10385, NM(164), SITE(6720), nullptr, uint32_t(0)); });
(void)({ const Value t10386 = g_11556; set(c2_11432, NM(25), t10386, SITE(6721)); t10386; });
(void)({ const Value t10387 = c2_11432; invoke(t10387, NM(161), SITE(6722), nullptr, uint32_t(0)); });
}
}
if ((near13_11446 && less(w_11450, Value(0.5), 1))) {
{
(void)({ const Value t10388 = TX(561); set(c2_11432, NM(158), t10388, SITE(6723)); t10388; });
(void)({ const double t10389 = (lw_11448 * 0.9); set(c2_11432, NM(162), Value(t10389), SITE(6724)); t10389; });
(void)({ const Value t10390 = c2_11432; invoke(t10390, NM(159), SITE(6725), nullptr, uint32_t(0)); });
{ double i_11557 = 1.0;
for (; (i_11557 < 6.0); (i_11557 = (i_11557 + 1.0))) {
{
double s2_11558 = (i_11557 / 6.0);
(void)({ const Value t10392 = c2_11432; ({ const Value t10393[] = {Value(({ Value t10395 = ({ const Value t10394[] = {element(G16_11546, 0.0), element(E2_11547, 0.0), Value(s2_11558)}; call(G.mix3_223, undefined, t10394, uint32_t(3)); }); (num(t10395) - (num(ch2_11548) * 0.2)); })), ({ const Value t10396[] = {element(G16_11546, 1.0), element(E2_11547, 1.0), Value(s2_11558)}; call(G.mix3_223, undefined, t10396, uint32_t(3)); })}; invoke(t10392, NM(166), SITE(6726), t10393, uint32_t(2)); }); });
(void)({ const Value t10397 = c2_11432; ({ const Value t10398[] = {Value(({ Value t10400 = ({ const Value t10399[] = {element(t1_11549, 0.0), element(E2_11547, 0.0), Value(s2_11558)}; call(G.mix3_223, undefined, t10399, uint32_t(3)); }); (num(t10400) - (num(ch2_11548) * 0.2)); })), ({ const Value t10401[] = {element(t1_11549, 1.0), element(E2_11547, 1.0), Value(s2_11558)}; call(G.mix3_223, undefined, t10401, uint32_t(3)); })}; invoke(t10397, NM(165), SITE(6727), t10398, uint32_t(2)); }); });
Value X_11559 = ({ const Value t10402[] = {element(S110_11503, 0.0), element(G16_11546, 0.0), Value(s2_11558)}; call(G.mix3_223, undefined, t10402, uint32_t(3)); }); Value Y_11560 = ({ const Value t10403[] = {element(S110_11503, 1.0), element(G16_11546, 1.0), Value(s2_11558)}; call(G.mix3_223, undefined, t10403, uint32_t(3)); });
(void)({ const Value t10404 = c2_11432; ({ const Value t10405[] = {Value((num(X_11559) - (num(ch2_11548) * 0.4))), Y_11560}; invoke(t10404, NM(166), SITE(6728), t10405, uint32_t(2)); }); });
(void)({ const Value t10406 = c2_11432; ({ const Value t10407[] = {Value((num(X_11559) - (num(ch2_11548) * 1.1))), Y_11560}; invoke(t10406, NM(165), SITE(6729), t10407, uint32_t(2)); }); });
}
} }
(void)({ const Value t10408 = c2_11432; invoke(t10408, NM(163), SITE(6730), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10410 = ({ const Value t10409 = get(q2_11438, NM(826), SITE(6731)); !truthy(t10409) ? t10409 : Value(near13_11446); }); !truthy(t10410) ? t10410 : Value(less(w_11450, Value(0.5), 1)); }))) {
{
(void)({ const Value t10411 = c2_11432; invoke(t10411, NM(159), SITE(6732), nullptr, uint32_t(0)); });
(void)({ const Value t10412 = c2_11432; ({ const Value t10413[] = {({ const Value t10414[] = {element(G16_11546, 0.0), element(E2_11547, 0.0), Value(0.9)}; call(G.mix3_223, undefined, t10414, uint32_t(3)); }), ({ const Value t10415[] = {element(G16_11546, 1.0), element(E2_11547, 1.0), Value(0.9)}; call(G.mix3_223, undefined, t10415, uint32_t(3)); }), Value(0.02), Value(0.0), Value(G.TAU16_867)}; invoke(t10412, NM(175), SITE(6733), t10413, uint32_t(5)); }); });
(void)({ const Value t10416 = f695(TX(562), o_11437); set(c2_11432, NM(25), t10416, SITE(6734)); t10416; });
(void)({ const Value t10417 = c2_11432; invoke(t10417, NM(161), SITE(6735), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10418 = c2_11432; invoke(t10418, NM(38), SITE(6736), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 30303
Value w829(const Call& c) { (void)c;   const Value K_12487 = c.fn->held_()[0]; const Value i_12488 = c.fn->held_()[1]; const Value B12_12513 = c.fn->held_()[2]; const Value T4_12505 = c.fn->held_()[3]; const Value look7_12502 = c.fn->held_()[4]; const Value me_12489 = c.fn->held_()[5];   
return f832(K_12487, i_12488, B12_12513, T4_12505, look7_12502, me_12489);
}
// function 30307
Value w830(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_12502 = c.fn->held_()[0]; const Value K_12487 = c.fn->held_()[1]; const Value i_12488 = c.fn->held_()[2]; const Value B12_12515 = c.fn->held_()[3]; const Value T4_12505 = c.fn->held_()[4]; const double x_12516 = num(c.fn->held_()[5]);   
return ({ const Value t12955 = ({ const Value t12954 = get(look7_12502, NM(477), SITE(8305)); truthy(t12954) ? t12954 : G.price_6049; }); ({ const Value t12956[] = {K_12487, i_12488, B12_12515, T4_12505, Value(x_12516)}; call(t12955, undefined, t12956, uint32_t(5)); }); });
}
// function 30960
Value w852(const Call& c) { (void)c;   const Value c2_12628 = c.fn->held_()[0]; const Value draw4_12650 = c.fn->held_()[1]; const Value B12_12651 = c.fn->held_()[2];   
(void)({ const Value t13287 = c2_12628; invoke(t13287, NM(31), SITE(8556), nullptr, uint32_t(0)); });
(void)({ const Value t13288[] = {B12_12651}; call(draw4_12650, undefined, t13288, uint32_t(1)); });
(void)({ const Value t13289 = c2_12628; invoke(t13289, NM(38), SITE(8557), nullptr, uint32_t(0)); });
return undefined;
}
// function 31642
static Sleeper g924(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12929 = c[0]; 
Value v_12930 = (co_await Each{({ const Value t14344 = S37_12929; ({ const Value t14345[] = {made(SHAPE(192), {TX(932), TX(946), Value((num(({ const Value t14346 = get(get(S37_12929, NM(929), SITE(9117)), NM(861), SITE(9118)); !t14346.none() ? t14346 : Value(0.0); })) - 5.0)), TX(947), TX(948)})}; invoke(t14344, NM(930), SITE(9119), t14345, uint32_t(1)); }); })});
if (!truthy(v_12930)) {
co_return undefined;
}
(void)({ const Value t14347 = S37_12929; ({ const Value t14348[] = {TX(949), Value((-14.0)), v_12930}; invoke(t14347, NM(902), SITE(9120), t14348, uint32_t(3)); }); });
Value l_12931 = ({ const Value t14349[] = {S37_12929, listed({TX(944), TX(721), TX(944), TX(886)}), ({ const Value t14350 = S37_12929; ({ const Value t14351[] = {Value(3.0), Value(4.0)}; invoke(t14350, NM(919), SITE(9121), t14351, uint32_t(2)); }); }), TX(9), Value(0.8)}; call(G.group_1109, undefined, t14349, uint32_t(5)); });
(void)(co_await Each{({ const Value t14352 = S37_12929; ({ Arr* t14353 = array(1); spread(t14353, ({ const Value t14354 = l_12931; ({ const Value t14355[] = {Value(function(w925, "", 2, {v_12930, S37_12929}, 2))}; invoke(t14354, NM(16), SITE(9122), t14355, uint32_t(1)); }); })); const Value t14353r = invoke(t14352, NM(270), SITE(9123), t14353->a, uint32_t(t14353->n)); keep(t14353); t14353r; }); })});
(void)({ const Value t14356 = l_12931; ({ const Value t14357[] = {Value(function(w926, "", 1, {}, 2))}; invoke(t14356, NM(21), SITE(9124), t14357, uint32_t(1)); }); });
for (Walk t14358(l_12931); t14358.next();) { Value a2_12935 = t14358.now();
{
(void)(co_await Each{({ const Value t14359 = a2_12935; ({ const Value t14360[] = {({ const Value t14361 = S37_12929; ({ const Value t14362[] = {TX(950), TX(470), TX(60)}; invoke(t14361, NM(919), SITE(9125), t14362, uint32_t(3)); }); }), ({ const Value t14363 = S37_12929; ({ const Value t14364[] = {Value(2.0), Value(3.0)}; invoke(t14363, NM(115), SITE(9126), t14364, uint32_t(2)); }); })}; invoke(t14359, NM(922), SITE(9127), t14360, uint32_t(2)); }); })});
(void)({ const Value t14365 = S37_12929; ({ const Value t14366[] = {TX(951), Value((-24.0)), a2_12935}; invoke(t14365, NM(902), SITE(9128), t14366, uint32_t(3)); }); });
(void)({ const Value t14367 = TX(546); set(a2_12935, NM(57), t14367, SITE(9129)); t14367; });
(void)({ const Value t14370 = ({ const Value t14368 = S37_12929; ({ const Value t14369[] = {TX(351), TX(952), TX(953), TX(954)}; invoke(t14368, NM(919), SITE(9130), t14369, uint32_t(4)); }); }); set(a2_12935, NM(149), t14370, SITE(9131)); t14370; });
(void)({ const Value t14371 = S37_12929; ({ const Value t14372[] = {({ const Value t14373 = Value(function(w927, "", 0, {a2_12935, S37_12929}, 0)); call(t14373, undefined, nullptr, uint32_t(0)); })}; invoke(t14371, NM(317), SITE(9132), t14372, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t14374 = S37_12929; ({ const Value t14375[] = {Value(function(w928, "", 0, {S37_12929}, 2)), Value(40.0)}; invoke(t14374, NM(935), SITE(9133), t14375, uint32_t(2)); }); })});
(void)({ const Value t14376 = v_12930; invoke(t14376, NM(932), SITE(9134), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t14377 = S37_12929; ({ const Value t14378[] = {Value(1.0)}; invoke(t14377, NM(856), SITE(9135), t14378, uint32_t(1)); }); })});
(void)({ const Value t14379 = v_12930; invoke(t14379, NM(933), SITE(9136), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w924(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g924(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32119
Value w1011(const Call& c) { (void)c;   const Value S37_13092 = c.fn->held_()[0]; const Value T4_13094 = c.fn->held_()[1];  Value i_13098 = c[0]; 
return ({ const Value t15407 = S37_13092; ({ const Value t15408[] = {element(T4_13094, 0.0), null, made(SHAPE(197), {({ Value t15409 = add(get(S37_13092, NM(7), SITE(9850)), Value(1.2)); add(t15409, Value((num(i_13098) * 0.3))); }), Value((num(get(S37_13092, NM(108), SITE(9851))) - 0.06))})}; invoke(t15407, NM(921), SITE(9852), t15408, uint32_t(3)); }); });
}
// function 32403
static Sleeper g1064(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13200 = c[0]; 
Value v_13201 = (co_await Each{({ const Value t16005 = S37_13200; ({ const Value t16006[] = {made(SHAPE(188), {TX(932), TX(1051), Value((num(({ const Value t16007 = get(get(S37_13200, NM(929), SITE(10270)), NM(861), SITE(10271)); !t16007.none() ? t16007 : Value(0.0); })) - 5.0))})}; invoke(t16005, NM(930), SITE(10272), t16006, uint32_t(1)); }); })});
if (!truthy(v_13201)) {
co_return undefined;
}
(void)({ const Value t16008 = S37_13200; ({ const Value t16009[] = {TX(1052), Value((-14.0)), v_13201}; invoke(t16008, NM(902), SITE(10273), t16009, uint32_t(3)); }); });
Value l_13202 = Value(array());
{ Box* i_13203 = box(Value(0.0));
for (bool t16010 = false;; t16010 = true) { if (t16010) { i_13203 = box(i_13203->v); (i_13203->v = Value((num(i_13203->v) + 1.0)));
 } if (!less(i_13203->v, Value(6.0), 0)) break;
{
(void)({ const Value t16011 = l_13202; ({ const Value t16012[] = {({ const Value t16013 = v_13201; ({ const Value t16014[] = {({ const Value t16015 = S37_13200; ({ const Value t16016[] = {TX(672), TX(886), TX(886), TX(718), TX(39)}; invoke(t16015, NM(919), SITE(10274), t16016, uint32_t(5)); }); }), Value((0.4 + (num(i_13203->v) * 0.15)))}; invoke(t16013, NM(924), SITE(10275), t16014, uint32_t(2)); }); })}; invoke(t16011, NM(2), SITE(10276), t16012, uint32_t(1)); }); });
Value a2_13204 = element(l_13202, i_13203->v);
(void)({ const Value t16017 = S37_13200; ({ const Value t16018[] = {({ const Value t16019 = Value(function(w1065, "", 0, {a2_13204, v_13201, Value(reinterpret_cast<uint64_t>(i_13203), 0), S37_13200}, 0)); call(t16019, undefined, nullptr, uint32_t(0)); })}; invoke(t16017, NM(317), SITE(10277), t16018, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16020 = S37_13200; ({ const Value t16021[] = {Value(0.9)}; invoke(t16020, NM(856), SITE(10278), t16021, uint32_t(1)); }); })});
}
} }
(void)(co_await Each{({ const Value t16022 = S37_13200; ({ const Value t16023[] = {Value(24.0)}; invoke(t16022, NM(856), SITE(10279), t16023, uint32_t(1)); }); })});
(void)({ const Value t16024 = S37_13200; ({ const Value t16025[] = {TX(1053), Value((-14.0)), v_13201}; invoke(t16024, NM(902), SITE(10280), t16025, uint32_t(3)); }); });
for (Walk t16026(l_13202); t16026.next();) { Value a2_13205 = t16026.now();
(void)({ const Value t16027 = S37_13200; ({ const Value t16028[] = {({ const Value t16029 = v_13201; ({ const Value t16030[] = {a2_13205, Value(0.6)}; invoke(t16029, NM(931), SITE(10281), t16030, uint32_t(2)); }); })}; invoke(t16027, NM(317), SITE(10282), t16028, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t16031 = S37_13200; ({ const Value t16032[] = {Value(function(w1066, "", 0, {l_13202}, 2)), Value(60.0)}; invoke(t16031, NM(935), SITE(10283), t16032, uint32_t(2)); }); })});
(void)({ const Value t16033 = v_13201; invoke(t16033, NM(932), SITE(10284), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16034 = S37_13200; ({ const Value t16035[] = {Value(1.4)}; invoke(t16034, NM(856), SITE(10285), t16035, uint32_t(1)); }); })});
(void)({ const Value t16036 = v_13201; invoke(t16036, NM(933), SITE(10286), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1064(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1064(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32473
static Sleeper g1071(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_12854 = c.fn->held_()[0]; Value S37_13221 = c[0]; 
Value a2_13222 = ({ const Value t16140 = S37_13221; ({ const Value t16141[] = {({ const Value t16142 = S37_13221; ({ const Value t16143[] = {TX(679), ({ Obj* t16144 = object(2); copyInto(t16144, CREW_12854); t16144->put(NM(653), ({ 0.0; undefined; })); Value{t16144}; })}; invoke(t16142, NM(909), SITE(10358), t16143, uint32_t(2)); }); }), TX(12)}; invoke(t16140, NM(920), SITE(10359), t16141, uint32_t(2)); }); }); Value b_13223 = ({ const Value t16145 = S37_13221; ({ const Value t16146[] = {({ const Value t16147 = S37_13221; ({ const Value t16148[] = {TX(679), ({ Obj* t16149 = object(3); copyInto(t16149, CREW_12854); t16149->put(NM(653), ({ 0.0; undefined; })); t16149->put(NM(143), Value(0.0)); Value{t16149}; })}; invoke(t16147, NM(909), SITE(10360), t16148, uint32_t(2)); }); }), TX(12)}; invoke(t16145, NM(920), SITE(10361), t16146, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16150 = S37_13221; ({ const Value t16151[] = {({ const Value t16152 = a2_13222; ({ const Value t16153[] = {add(get(S37_13221, NM(7), SITE(10362)), Value(0.6)), get(S37_13221, NM(108), SITE(10363)), made(SHAPE(191), {Value(true)})}; invoke(t16152, NM(918), SITE(10364), t16153, uint32_t(3)); }); }), ({ const Value t16154 = b_13223; ({ const Value t16155[] = {Value((num(get(S37_13221, NM(7), SITE(10365))) - 0.6)), get(S37_13221, NM(108), SITE(10366)), made(SHAPE(191), {Value(true)})}; invoke(t16154, NM(918), SITE(10367), t16155, uint32_t(3)); }); })}; invoke(t16150, NM(270), SITE(10368), t16151, uint32_t(2)); }); })});
(void)({ const double t16157 = ({ const double t16156 = 1.0; set(b_13223, NM(114), Value(t16156), SITE(10369)); t16156; }); set(a2_13222, NM(114), Value(t16157), SITE(10370)); t16157; });
(void)(co_await Each{({ const Value t16158 = S37_13221; ({ const Value t16159[] = {({ const Value t16160 = a2_13222; ({ const Value t16161[] = {TX(959), Value(3.0)}; invoke(t16160, NM(922), SITE(10371), t16161, uint32_t(2)); }); }), ({ const Value t16162 = b_13223; ({ const Value t16163[] = {TX(908), Value(3.4)}; invoke(t16162, NM(922), SITE(10372), t16163, uint32_t(2)); }); })}; invoke(t16158, NM(270), SITE(10373), t16159, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16164 = S37_13221; ({ const Value t16165[] = {({ const Value t16166 = a2_13222; ({ const Value t16167[] = {TX(908), Value(3.4)}; invoke(t16166, NM(922), SITE(10374), t16167, uint32_t(2)); }); }), ({ const Value t16168 = b_13223; ({ const Value t16169[] = {TX(908), Value(3.4)}; invoke(t16168, NM(922), SITE(10375), t16169, uint32_t(2)); }); })}; invoke(t16164, NM(270), SITE(10376), t16165, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16170 = a2_13222; ({ const Value t16171[] = {TX(60), Value(1.5)}; invoke(t16170, NM(922), SITE(10377), t16171, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16172 = S37_13221; ({ const Value t16173[] = {({ const Value t16174 = a2_13222; ({ const Value t16175[] = {TX(687)}; invoke(t16174, NM(924), SITE(10378), t16175, uint32_t(1)); }); }), ({ const Value t16176 = b_13223; ({ const Value t16177[] = {TX(687)}; invoke(t16176, NM(924), SITE(10379), t16177, uint32_t(1)); }); })}; invoke(t16172, NM(270), SITE(10380), t16173, uint32_t(2)); }); })});
co_return undefined;
}
Value w1071(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1071(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32558
static Sleeper g1090(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13258 = c[0]; 
Value a2_13259 = ({ const Value t16397 = S37_13258; ({ const Value t16398[] = {TX(672)}; invoke(t16397, NM(920), SITE(10508), t16398, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16399 = a2_13259; ({ const Value t16400[] = {Value((num(get(S37_13258, NM(7), SITE(10509))) - 0.5)), get(S37_13258, NM(108), SITE(10510)), made(SHAPE(181), {Value(0.8)})}; invoke(t16399, NM(918), SITE(10511), t16400, uint32_t(3)); }); })});
(void)({ const Value t16401 = S37_13258; ({ const Value t16402[] = {TX(1060), get(S37_13258, NM(7), SITE(10512)), get(S37_13258, NM(108), SITE(10513)), Value(200.0), made(SHAPE(189), {({ const Value t16403 = S37_13258; ({ const Value t16404[] = {TX(838), TX(1061), TX(837)}; invoke(t16403, NM(919), SITE(10514), t16404, uint32_t(3)); }); })})}; invoke(t16401, NM(933), SITE(10515), t16402, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t16405 = a2_13259; ({ const Value t16406[] = {TX(682), Value(3.0)}; invoke(t16405, NM(922), SITE(10516), t16406, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16407 = a2_13259; ({ const Value t16408[] = {TX(620), Value(3.0), made(SHAPE(104), {TX(624)})}; invoke(t16407, NM(922), SITE(10517), t16408, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16409 = a2_13259; ({ const Value t16410[] = {Value(0.0), made(SHAPE(181), {Value(0.8)})}; invoke(t16409, NM(924), SITE(10518), t16410, uint32_t(2)); }); })});
co_return undefined;
}
Value w1090(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1090(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32848
Value w1127(const Call& c) { (void)c;   const Value p_13345 = c.fn->held_()[0];  Value b_13346 = c[0]; 
return ({ const Value t17064 = b_13346; ({ const Value t17065[] = {p_13345, Value(3.0)}; invoke(t17064, NM(922), SITE(10925), t17065, uint32_t(2)); }); });
}
// function 32998
Value w1141(const Call& c) { (void)c;   const Value S37_13376 = c.fn->held_()[0];  Value a2_13385 = c[0]; 
return ({ const Value t17373 = a2_13385; ({ const Value t17374[] = {Value((-1.0)), made(SHAPE(191), {({ const Value t17375 = S37_13376; ({ const Value t17376[] = {Value(0.5)}; invoke(t17375, NM(221), SITE(11141), t17376, uint32_t(1)); }); })})}; invoke(t17373, NM(924), SITE(11142), t17374, uint32_t(2)); }); });
}
// function 33423
static Sleeper g1183(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13484 = c[0]; 
Value v_13485 = (co_await Each{({ const Value t18233 = S37_13484; ({ const Value t18234[] = {made(SHAPE(241), {TX(932), Value((num(({ const Value t18235[] = {S37_13484}; call(G.door_1111, undefined, t18235, uint32_t(1)); })) - 5.0)), Value(true)})}; invoke(t18233, NM(930), SITE(11745), t18234, uint32_t(1)); }); })});
if (!truthy(v_13485)) {
co_return undefined;
}
Value l_13486 = listed({({ const Value t18236 = v_13485; ({ const Value t18237[] = {TX(912)}; invoke(t18236, NM(924), SITE(11746), t18237, uint32_t(1)); }); }), ({ const Value t18238 = v_13485; ({ const Value t18239[] = {TX(912), Value(0.7)}; invoke(t18238, NM(924), SITE(11747), t18239, uint32_t(2)); }); })});
(void)({ const Value t18240 = l_13486; ({ const Value t18241[] = {Value(function(w1184, "", 1, {}, 2))}; invoke(t18240, NM(21), SITE(11748), t18241, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18242 = S37_13484; ({ const Value t18243[] = {({ const Value t18244 = element(l_13486, 0.0); ({ const Value t18245[] = {add(get(v_13485, NM(359), SITE(11749)), Value(1.0)), get(v_13485, NM(84), SITE(11750)), made(SHAPE(191), {Value(true)})}; invoke(t18244, NM(918), SITE(11751), t18245, uint32_t(3)); }); }), ({ const Value t18246 = element(l_13486, 1.0); ({ const Value t18247[] = {Value((num(get(v_13485, NM(533), SITE(11752))) - 1.0)), get(v_13485, NM(84), SITE(11753)), made(SHAPE(191), {Value(true)})}; invoke(t18246, NM(918), SITE(11754), t18247, uint32_t(3)); }); })}; invoke(t18242, NM(270), SITE(11755), t18243, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18248 = S37_13484; ({ const Value t18249[] = {({ const Value t18250 = element(l_13486, 0.0); ({ const Value t18251[] = {TX(960), Value(3.0), made(SHAPE(187), {Value((-1.0)), TX(960)})}; invoke(t18250, NM(922), SITE(11756), t18251, uint32_t(3)); }); }), ({ const Value t18252 = element(l_13486, 1.0); ({ const Value t18253[] = {TX(735), Value(3.0), made(SHAPE(104), {TX(59)})}; invoke(t18252, NM(922), SITE(11757), t18253, uint32_t(3)); }); })}; invoke(t18248, NM(270), SITE(11758), t18249, uint32_t(2)); }); })});
(void)({ Value t18255 = element(l_13486, 0.0); ({ const Value t18254 = ({ 0.0; undefined; }); set(t18255, NM(57), t18254, SITE(11759)); t18254; }); });
Value s2_13487 = ({ const Value t18256 = S37_13484; ({ const Value t18257[] = {TX(912), TX(9)}; invoke(t18256, NM(920), SITE(11760), t18257, uint32_t(2)); }); });
(void)({ const Value t18258 = TX(151); set(s2_13487, NM(57), t18258, SITE(11761)); t18258; });
(void)(co_await Each{({ const Value t18259 = s2_13487; ({ const Value t18260[] = {add(get(v_13485, NM(359), SITE(11762)), Value(2.0)), get(v_13485, NM(84), SITE(11763))}; invoke(t18259, NM(918), SITE(11764), t18260, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18261 = S37_13484; ({ const Value t18262[] = {({ const Value t18263 = element(l_13486, 0.0); ({ const Value t18264[] = {TX(1111), Value(1.6), made(SHAPE(183), {Value(1.0)})}; invoke(t18263, NM(922), SITE(11765), t18264, uint32_t(3)); }); }), ({ const Value t18265 = s2_13487; ({ const Value t18266[] = {TX(1111), Value(1.6), made(SHAPE(183), {Value((-1.0))})}; invoke(t18265, NM(922), SITE(11766), t18266, uint32_t(3)); }); })}; invoke(t18261, NM(270), SITE(11767), t18262, uint32_t(2)); }); })});
(void)({ const Value t18267 = TX(151); set(s2_13487, NM(57), t18267, SITE(11768)); t18267; });
(void)({ const Value t18268 = S37_13484; ({ const Value t18269[] = {({ const Value t18270 = s2_13487; ({ const Value t18271[] = {Value(1.0), made(SHAPE(181), {Value(2.0)})}; invoke(t18270, NM(924), SITE(11769), t18271, uint32_t(2)); }); })}; invoke(t18268, NM(317), SITE(11770), t18269, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18272 = S37_13484; ({ const Value t18273[] = {({ const Value t18274 = v_13485; ({ const Value t18275[] = {element(l_13486, 0.0)}; invoke(t18274, NM(931), SITE(11771), t18275, uint32_t(1)); }); }), ({ const Value t18276 = v_13485; ({ const Value t18277[] = {element(l_13486, 1.0), Value(0.6)}; invoke(t18276, NM(931), SITE(11772), t18277, uint32_t(2)); }); })}; invoke(t18272, NM(270), SITE(11773), t18273, uint32_t(2)); }); })});
(void)({ const Value t18278 = v_13485; invoke(t18278, NM(932), SITE(11774), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18279 = S37_13484; ({ const Value t18280[] = {Value(0.8)}; invoke(t18279, NM(856), SITE(11775), t18280, uint32_t(1)); }); })});
(void)({ const Value t18281 = v_13485; invoke(t18281, NM(955), SITE(11776), nullptr, uint32_t(0)); });
Value c2_13488 = (co_await Each{({ const Value t18282[] = {S37_13484, Value((num(({ const Value t18283[] = {S37_13484}; call(G.door_1111, undefined, t18283, uint32_t(1)); })) - 3.0)), Value(true)}; call(G.police_6062, undefined, t18282, uint32_t(3)); })});
if (truthy(c2_13488)) {
{
Value p_13490 = ({ const Value t18284 = c2_13488; ({ const Value t18285[] = {({ const Value t18286 = S37_13484; invoke(t18286, NM(953), SITE(11777), nullptr, uint32_t(0)); })}; invoke(t18284, NM(924), SITE(11778), t18285, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18287 = p_13490; ({ const Value t18288[] = {add(get(c2_13488, NM(359), SITE(11779)), Value(1.2)), get(c2_13488, NM(84), SITE(11780))}; invoke(t18287, NM(918), SITE(11781), t18288, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18289 = p_13490; ({ const Value t18290[] = {TX(960), Value(3.0), made(SHAPE(104), {TX(960)})}; invoke(t18289, NM(922), SITE(11782), t18290, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18291 = p_13490; ({ const Value t18292[] = {TX(792), Value(2.0)}; invoke(t18291, NM(922), SITE(11783), t18292, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18293 = p_13490; ({ const Value t18294[] = {Value(9.0)}; invoke(t18293, NM(360), SITE(11784), t18294, uint32_t(1)); }); })});
(void)({ const Value t18295 = TX(623); set(p_13490, NM(57), t18295, SITE(11785)); t18295; });
(void)(co_await Each{({ const Value t18296 = p_13490; ({ const Value t18297[] = {TX(674), Value(7.0), made(SHAPE(104), {TX(623)})}; invoke(t18296, NM(922), SITE(11786), t18297, uint32_t(3)); }); })});
(void)({ const Value t18298 = ({ 0.0; undefined; }); set(p_13490, NM(57), t18298, SITE(11787)); t18298; });
(void)(co_await Each{({ const Value t18299 = c2_13488; ({ const Value t18300[] = {p_13490}; invoke(t18299, NM(931), SITE(11788), t18300, uint32_t(1)); }); })});
(void)({ const Value t18301 = c2_13488; invoke(t18301, NM(932), SITE(11789), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18302 = S37_13484; ({ const Value t18303[] = {Value(1.4)}; invoke(t18302, NM(856), SITE(11790), t18303, uint32_t(1)); }); })});
(void)({ const Value t18304 = c2_13488; invoke(t18304, NM(933), SITE(11791), nullptr, uint32_t(0)); });
}
}
co_return undefined;
}
Value w1183(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1183(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33460
static Sleeper g1185(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13491 = c[0]; 
Value s2_13492 = ({ const Value t18307 = S37_13491; ({ const Value t18308[] = {Value((-1.0)), Value(1.0)}; invoke(t18307, NM(919), SITE(11794), t18308, uint32_t(2)); }); }); Value l_13493 = ({ const Value t18309[] = {S37_13491, listed({TX(684), TX(684)}), Value(2.0), (less(s2_13492, Value(0.0), 1) ? TX(9) : TX(12))}; call(G.group2_1112, undefined, t18309, uint32_t(4)); });
(void)(co_await Each{({ const Value t18310 = S37_13491; ({ Arr* t18311 = array(1); spread(t18311, ({ const Value t18312 = l_13493; ({ const Value t18313[] = {Value(function(w1186, "", 2, {S37_13491, s2_13492}, 2))}; invoke(t18312, NM(16), SITE(11795), t18313, uint32_t(1)); }); })); const Value t18311r = invoke(t18310, NM(270), SITE(11796), t18311->a, uint32_t(t18311->n)); keep(t18311); t18311r; }); })});
(void)({ const Value t18314 = TX(676); set(element(l_13493, 0.0), NM(57), t18314, SITE(11797)); t18314; });
Value h4_13494 = ({ const Value t18315 = S37_13491; ({ const Value t18316[] = {TX(1097), null, made(SHAPE(197), {(less(s2_13492, Value(0.0), 1) ? Value((num(element(get(S37_13491, NM(322), SITE(11798)), 0.0)) - 2.0)) : add(element(get(S37_13491, NM(322), SITE(11799)), 1.0), Value(2.0))), get(S37_13491, NM(108), SITE(11800))})}; invoke(t18315, NM(921), SITE(11801), t18316, uint32_t(3)); }); }); Value g_13495 = ({ const Value t18321 = ({ const Value t18317 = S37_13491; ({ const Value t18318[] = {Value(0.5)}; invoke(t18317, NM(221), SITE(11802), t18318, uint32_t(1)); }); }); !truthy(t18321) ? t18321 : ({ const Value t18319 = S37_13491; ({ const Value t18320[] = {TX(1097), null, made(SHAPE(197), {(less(s2_13492, Value(0.0), 1) ? Value((num(element(get(S37_13491, NM(322), SITE(11803)), 0.0)) - 5.0)) : add(element(get(S37_13491, NM(322), SITE(11804)), 1.0), Value(5.0))), Value((num(get(S37_13491, NM(108), SITE(11805))) - 0.2))})}; invoke(t18319, NM(921), SITE(11806), t18320, uint32_t(3)); }); }); });
(void)({ const Value t18322 = S37_13491; ({ const Value t18323[] = {TX(1097), Value((-8.0)), h4_13494}; invoke(t18322, NM(902), SITE(11807), t18323, uint32_t(3)); }); });
(void)({ const Value t18324 = S37_13491; ({ const Value t18325[] = {({ const Value t18326 = element(l_13493, 0.0); ({ const Value t18327[] = {TX(675), Value(3.0), made(SHAPE(104), {TX(676)})}; invoke(t18326, NM(922), SITE(11808), t18327, uint32_t(3)); }); })}; invoke(t18324, NM(317), SITE(11809), t18325, uint32_t(1)); }); });
if (truthy(g_13495)) {
(void)({ const Value t18328 = S37_13491; ({ const Value t18329[] = {({ const Value t18330 = g_13495; ({ const Value t18331[] = {Value(({ Value t18332 = get(S37_13491, NM(7), SITE(11810)); (num(t18332) - (num(s2_13492) * 3.4)); })), Value((num(get(S37_13491, NM(108), SITE(11811))) - 0.2)), made(SHAPE(181), {Value(2.4)})}; invoke(t18330, NM(918), SITE(11812), t18331, uint32_t(3)); }); })}; invoke(t18328, NM(317), SITE(11813), t18329, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t18333 = h4_13494; ({ const Value t18334[] = {Value(({ Value t18335 = get(S37_13491, NM(7), SITE(11814)); (num(t18335) - (num(s2_13492) * 2.0)); })), get(S37_13491, NM(108), SITE(11815)), made(SHAPE(181), {Value(3.0)})}; invoke(t18333, NM(918), SITE(11816), t18334, uint32_t(3)); }); })});
(void)({ const Value t18336 = S37_13491; ({ const Value t18337[] = {TX(986), Value((-8.0)), element(l_13493, 0.0)}; invoke(t18336, NM(902), SITE(11817), t18337, uint32_t(3)); }); });
(void)({ Value t18339 = element(l_13493, 0.0); ({ const Value t18338 = ({ 0.0; undefined; }); set(t18339, NM(57), t18338, SITE(11818)); t18338; }); });
Value b_13496 = ({ const Value t18340 = S37_13491; ({ const Value t18341[] = {TX(321), Value(({ Value t18342 = get(S37_13491, NM(7), SITE(11819)); (num(t18342) - (num(s2_13492) * 0.4)); })), get(S37_13491, NM(108), SITE(11820))}; invoke(t18340, NM(927), SITE(11821), t18341, uint32_t(3)); }); });
(void)({ const Value t18343 = S37_13491; ({ const Value t18344[] = {({ const Value t18345 = S37_13491; ({ Arr* t18346 = array(1); spread(t18346, ({ const Value t18347 = l_13493; ({ const Value t18348[] = {Value(function(w1187, "", 1, {S37_13491, s2_13492}, 2))}; invoke(t18347, NM(16), SITE(11822), t18348, uint32_t(1)); }); })); const Value t18346r = invoke(t18345, NM(270), SITE(11823), t18346->a, uint32_t(t18346->n)); keep(t18346); t18346r; }); })}; invoke(t18343, NM(317), SITE(11824), t18344, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18349 = h4_13494; ({ const Value t18350[] = {Value(({ Value t18351 = get(S37_13491, NM(7), SITE(11825)); (num(t18351) - (num(s2_13492) * 0.8)); })), get(S37_13491, NM(108), SITE(11826)), made(SHAPE(181), {Value(1.4)})}; invoke(t18349, NM(918), SITE(11827), t18350, uint32_t(3)); }); })});
(void)({ const double t18352 = 1.0; set(h4_13494, NM(761), Value(t18352), SITE(11828)); t18352; });
(void)({ const Value t18353 = S37_13491; ({ const Value t18354[] = {TX(1145), Value((-12.0)), h4_13494}; invoke(t18353, NM(902), SITE(11829), t18354, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18355 = S37_13491; ({ const Value t18356[] = {({ const Value t18357 = S37_13491; ({ const Value t18358[] = {Value(6.0), Value(10.0)}; invoke(t18357, NM(115), SITE(11830), t18358, uint32_t(2)); }); })}; invoke(t18355, NM(856), SITE(11831), t18356, uint32_t(1)); }); })});
(void)({ const double t18359 = 0.0; set(h4_13494, NM(761), Value(t18359), SITE(11832)); t18359; });
(void)({ const bool t18360 = true; set(b_13496, NM(928), Value(t18360), SITE(11833)); t18360; });
(void)({ const Value t18361 = S37_13491; ({ const Value t18362[] = {TX(1097), Value((-8.0)), h4_13494}; invoke(t18361, NM(902), SITE(11834), t18362, uint32_t(3)); }); });
Value m3_13497 = ({ const Value t18363 = S37_13491; ({ const Value t18364[] = {TX(907), (less(s2_13492, Value(0.0), 1) ? TX(9) : TX(12))}; invoke(t18363, NM(920), SITE(11835), t18364, uint32_t(2)); }); });
(void)({ const Value t18365 = TX(626); set(m3_13497, NM(57), t18365, SITE(11836)); t18365; });
(void)(co_await Each{({ const Value t18366 = m3_13497; ({ const Value t18367[] = {({ Value t18368 = get(S37_13491, NM(7), SITE(11837)); add(t18368, Value((num(s2_13492) * 2.4))); }), get(S37_13491, NM(108), SITE(11838))}; invoke(t18366, NM(918), SITE(11839), t18367, uint32_t(2)); }); })});
(void)({ const Value t18369 = S37_13491; ({ const Value t18370[] = {TX(1053), Value((-10.0)), m3_13497}; invoke(t18369, NM(902), SITE(11840), t18370, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18371 = m3_13497; ({ const Value t18372[] = {TX(790), Value(1.6), made(SHAPE(183), {Value((-num(s2_13492)))})}; invoke(t18371, NM(922), SITE(11841), t18372, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18373 = S37_13491; ({ const Value t18374[] = {({ const Value t18375 = m3_13497; ({ const Value t18376[] = {TX(627), Value(3.0), made(SHAPE(183), {Value((-num(s2_13492)))})}; invoke(t18375, NM(922), SITE(11842), t18376, uint32_t(3)); }); }), ({ const Value t18377 = Value(function(w1188, "", 0, {h4_13494, s2_13492, S37_13491}, 0)); call(t18377, undefined, nullptr, uint32_t(0)); }), (truthy(g_13495) ? ({ const Value t18378 = Value(function(w1189, "", 0, {g_13495, s2_13492, S37_13491}, 0)); call(t18378, undefined, nullptr, uint32_t(0)); }) : ({ const Value t18379 = S37_13491; ({ const Value t18380[] = {Value(0.0)}; invoke(t18379, NM(856), SITE(11843), t18380, uint32_t(1)); }); }))}; invoke(t18373, NM(270), SITE(11844), t18374, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18381 = m3_13497; ({ const Value t18382[] = {TX(682), Value(3.0)}; invoke(t18381, NM(922), SITE(11845), t18382, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18383 = m3_13497; ({ const Value t18384[] = {s2_13492}; invoke(t18383, NM(924), SITE(11846), t18384, uint32_t(1)); }); })});
co_return undefined;
}
Value w1185(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1185(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33563
static Sleeper g1201(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_13515 = c.fn->held_()[0]; const Value S37_13514 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18552 = e_13515; ({ const Value t18553[] = {add(element(get(S37_13514, NM(322), SITE(11983)), 1.0), Value(6.0)), get(S37_13514, NM(108), SITE(11984)), made(SHAPE(181), {Value(1.2)})}; invoke(t18552, NM(918), SITE(11985), t18553, uint32_t(3)); }); })});
(void)({ const bool t18554 = true; set(e_13515, NM(928), Value(t18554), SITE(11986)); t18554; });
co_return undefined;
}
Value w1201(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1201(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// each 33987
static Sleeper g1249(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13623 = c[0]; Value l_13624 = c[1]; Value T4_13625 = c[2]; 
if (truthy(get(S37_13623, NM(966), SITE(12479)))) {
co_return undefined;
}
(void)({ const bool t19314 = true; set(S37_13623, NM(966), Value(t19314), SITE(12480)); t19314; });
Value k_13626 = (equal(get(get(S37_13623, NM(939), SITE(12485)), NM(78), SITE(12486)), TX(33)) ? TX(563) : (equal(get(get(S37_13623, NM(939), SITE(12483)), NM(78), SITE(12484)), TX(53)) ? TX(871) : (equal(get(get(S37_13623, NM(939), SITE(12481)), NM(78), SITE(12482)), TX(70)) ? TX(1028) : TX(997)))); Value b_13627 = ({ const Value t19315 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t19316[] = {Value(function(w1250, "", 1, {S37_13623, k_13626, T4_13625}, 2))}; invoke(t19315, NM(16), SITE(12487), t19316, uint32_t(1)); }); });
(void)({ const Value t19317 = b_13627; ({ const Value t19318[] = {Value(function(w1251, "", 2, {S37_13623, k_13626, T4_13625}, 2))}; invoke(t19317, NM(21), SITE(12488), t19318, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19319 = element(l_13624, 0.0); ({ const Value t19320[] = {TX(935), Value(1.6), made(SHAPE(104), {TX(676)})}; invoke(t19319, NM(922), SITE(12489), t19320, uint32_t(3)); }); })});
co_return undefined;
}
Value w1249(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1249(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34133
Value w1269(const Call& c) { (void)c;     Value a2_13678 = c[0]; Value i_13679 = c[1]; 
return Value(({ const double t19615 = (truthy(i_13679) ? (-1.0) : 1.0); set(a2_13678, NM(114), Value(t19615), SITE(12674)); t19615; }));
}
// wall4 36983
Value f1483(Value x_14405, Value z_14406, Value R3_14378, Value L3_14354) { Globals& G = *now_; 
return ({ const Value t23440 = ({ const Value t23438 = ({ const Value t23437 = ({ const Value t23436 = R3_14378; !truthy(t23436) ? t23436 : Value(less(z_14406, Value(24.42), 1)); }); !truthy(t23437) ? t23437 : Value(less(x_14405, add(get(R3_14378, NM(95), SITE(15176)), Value(0.05)), 1)); }); !truthy(t23438) ? t23438 : Value(less(x_14405, Value((num(get(R3_14378, NM(96), SITE(15177))) - 0.05)), 0)); }); !truthy(t23440) ? t23440 : Value(less(({ const Value t23439[] = {Value((num(x_14405) - num(get(get(L3_14354, NM(929), SITE(15178)), NM(861), SITE(15179)))))}; call(G.abs6_1144, undefined, t23439, uint32_t(1)); }), Value(0.9), 1)); });
}
// limb6 39487
Value f1509(Value i_14583, Value l_14584, bool far7_14585, Value q2_14501, Value C5_14504, Value c2_14495, bool big3_14506) { 
Value f3_14586 = (truthy(get(q2_14501, NM(276), SITE(15651))) ? (far7_14585 ? get(C5_14504, NM(1008), SITE(15647)) : get(C5_14504, NM(276), SITE(15648))) : (far7_14585 ? get(C5_14504, NM(315), SITE(15649)) : get(C5_14504, NM(181), SITE(15650))));
(void)f1498(l_14584, c2_14495);
(void)({ const Value t23922 = f3_14586; set(c2_14495, NM(25), t23922, SITE(15652)); t23922; });
(void)({ const Value t23923 = c2_14495; invoke(t23923, NM(161), SITE(15653), nullptr, uint32_t(0)); });
if (truthy(({ const Value t23925 = ({ const Value t23924 = get(q2_14501, NM(1009), SITE(15654)); truthy(t23924) ? t23924 : get(q2_14501, NM(1010), SITE(15655)); }); truthy(t23925) ? t23925 : get(q2_14501, NM(838), SITE(15656)); }))) {
{
(void)({ const Value t23926 = c2_14495; invoke(t23926, NM(31), SITE(15657), nullptr, uint32_t(0)); });
(void)({ const Value t23927 = c2_14495; invoke(t23927, NM(290), SITE(15658), nullptr, uint32_t(0)); });
Value H6_14587 = element(element(get(q2_14501, NM(131), SITE(15659)), i_14583), 1.0);
if (truthy(get(q2_14501, NM(1009), SITE(15660)))) {
{
(void)({ const Value t23928 = (far7_14585 ? get(C5_14504, NM(1011), SITE(15661)) : element(C5_14504, element(get(q2_14501, NM(1009), SITE(15662)), 0.0))); set(c2_14495, NM(25), t23928, SITE(15663)); t23928; });
(void)({ const Value t23929 = c2_14495; ({ const Value t23930[] = {Value((-3.0)), Value((-0.1)), Value(6.0), Value(((num(H6_14587) * num(element(get(q2_14501, NM(1009), SITE(15664)), 1.0))) + 0.1))}; invoke(t23929, NM(44), SITE(15665), t23930, uint32_t(4)); }); });
}
}
if (truthy(get(q2_14501, NM(1010), SITE(15666)))) {
{
(void)({ const Value t23931 = get(C5_14504, NM(217), SITE(15667)); set(c2_14495, NM(25), t23931, SITE(15668)); t23931; });
(void)({ const Value t23932 = c2_14495; ({ const Value t23933[] = {Value((-3.0)), Value((num(H6_14587) * 0.42)), Value(6.0), Value((num(H6_14587) * 0.16))}; invoke(t23932, NM(44), SITE(15669), t23933, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t23934 = get(q2_14501, NM(838), SITE(15670)); !truthy(t23934) ? t23934 : Value(big3_14506); }))) {
{
(void)({ const Value t23935 = get(C5_14504, NM(217), SITE(15671)); set(c2_14495, NM(158), t23935, SITE(15672)); t23935; });
(void)({ const double t23936 = (num(get(q2_14501, NM(838), SITE(15673))) * 0.5); set(c2_14495, NM(162), Value(t23936), SITE(15674)); t23936; });
(void)({ const Value t23937 = c2_14495; invoke(t23937, NM(159), SITE(15675), nullptr, uint32_t(0)); });
{ Value h4_14588 = Value(0.08);
for (; ({ Value t23940 = h4_14588; less(t23940, Value((num(H6_14587) * 0.95)), 0); }); (void)(h4_14588 = ({ Value t23938 = h4_14588; add(t23938, get(q2_14501, NM(838), SITE(15676))); }))) {
{
(void)({ const Value t23941 = c2_14495; ({ const Value t23942[] = {Value((-3.0)), h4_14588}; invoke(t23941, NM(166), SITE(15677), t23942, uint32_t(2)); }); });
(void)({ const Value t23943 = c2_14495; ({ const Value t23944[] = {Value(3.0), h4_14588}; invoke(t23943, NM(165), SITE(15678), t23944, uint32_t(2)); }); });
}
} }
(void)({ const Value t23945 = c2_14495; invoke(t23945, NM(163), SITE(15679), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t23946 = c2_14495; invoke(t23946, NM(38), SITE(15680), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// f3 44420
Value f1605(Value r_15422, Value w_15423, double c2_15419, double s2_15420) { 
return listed({Value(({ double t25665 = (num(r_15422) * c2_15419); (t25665 - (num(w_15423) * s2_15420)); })), Value(({ double t25666 = (num(r_15422) * s2_15420); (t25666 + (num(w_15423) * c2_15419)); }))});
}
// function 45112
Value w1661(const Call& c) { (void)c;   const Value g_15751 = c.fn->held_()[0]; const Value l_15752 = c.fn->held_()[1]; const Value tone3_15581 = c.fn->held_()[2];  Value h4_15753 = c[0]; Value n3_15754 = c[1]; 
return ({ const Value t26544 = g_15751; ({ const Value t26545[] = {Value((num(n3_15754) / (num(lengthOf(l_15752, SITE(17542))) - 1.0))), ({ const Value t26546[] = {h4_15753}; call(tone3_15581, undefined, t26546, uint32_t(1)); })}; invoke(t26544, NM(43), SITE(17543), t26545, uint32_t(2)); }); });
}
// seg2 45329
Value f1669(double r0_15800, double r12_15801, double e_15802, Value h4_15803, double v_15804, Value ctx_15563, Value tone3_15581, Value base10_15591) { if (missing(v_15804)) v_15804 = 1.0; 
(void)({ const Value t27018 = ctx_15563; invoke(t27018, NM(159), SITE(17903), nullptr, uint32_t(0)); });
(void)({ const Value t27019 = ctx_15563; ({ const Value t27020[] = {Value(0.0), Value(0.0), Value(r12_15801), Value((-e_15802)), Value(e_15802)}; invoke(t27019, NM(175), SITE(17904), t27020, uint32_t(5)); }); });
(void)({ const Value t27021 = ctx_15563; ({ const Value t27022[] = {Value(0.0), Value(0.0), Value(r0_15800), Value((e_15802 * 0.94)), Value(((-e_15802) * 0.94)), Value(true)}; invoke(t27021, NM(175), SITE(17905), t27022, uint32_t(6)); }); });
(void)({ const Value t27023 = ctx_15563; invoke(t27023, NM(164), SITE(17906), nullptr, uint32_t(0)); });
(void)({ const Value t27025 = ({ const Value t27024[] = {h4_15803}; call(tone3_15581, undefined, t27024, uint32_t(1)); }); set(ctx_15563, NM(25), t27025, SITE(17907)); t27025; });
(void)({ const double t27026 = (num(base10_15591) * v_15804); set(ctx_15563, NM(45), Value(t27026), SITE(17908)); t27026; });
(void)({ const Value t27027 = ctx_15563; invoke(t27027, NM(161), SITE(17909), nullptr, uint32_t(0)); });
return undefined;
}
// function 45904
Value w1689(const Call& c) { (void)c;   const Value ctx_15563 = c.fn->held_()[0];  Value e_15932 = c[0]; Value n3_15933 = c[1]; 
return ({ const Value t27483 = ctx_15563; const Value t27484 = element(t27483, (truthy(n3_15933) ? TX(102) : TX(103))); ({ Arr* t27485 = array(1); spread(t27485, e_15932); const Value t27485r = call(t27484, t27483, t27485->a, uint32_t(t27485->n)); keep(t27485); t27485r; }); });
}
// hourAt 49111
Value f1751(Value tz_16941, Value when_16942) { if (missing(when_16942)) when_16942 = construct(global(NM(511), SITE(19039)), nullptr, uint32_t(0)); 
{ try {
Value p_16943 = ({ const Value t29086 = global(NM(50), SITE(19040)); ({ const Value t29087[] = {({ const Value t29091 = ({ const Value t29089 = ({ const Value t29088[] = {TX(1615), made(SHAPE(329), {tz_16941, TX(1616), TX(1616), TX(1617)})}; construct(get(global(NM(1264), SITE(19041)), NM(1265), SITE(19042)), t29088, uint32_t(2)); }); ({ const Value t29090[] = {when_16942}; invoke(t29089, NM(1266), SITE(19043), t29090, uint32_t(1)); }); }); ({ const Value t29092[] = {Value(function(w1752, "", 1, {}, 2))}; invoke(t29091, NM(16), SITE(19044), t29092, uint32_t(1)); }); })}; invoke(t29086, NM(1082), SITE(19045), t29087, uint32_t(1)); }); });
return Value(({ double t29093 = num(get(p_16943, NM(102), SITE(19046))); (t29093 + (num(get(p_16943, NM(1262), SITE(19047))) / 60.0)); }));
}
 catch (Thrown& t29085) { (void)t29085; 
return ({ Value t29096 = ({ const Value t29094 = when_16942; invoke(t29094, NM(1267), SITE(19048), nullptr, uint32_t(0)); }); add(t29096, Value((num(({ const Value t29095 = when_16942; invoke(t29095, NM(1268), SITE(19049), nullptr, uint32_t(0)); })) / 60.0))); });
} }
}
// cyl2 51964
Value f1778(double a2_17070, Value p_17066, Value hot3_17068, Value s2_17067) { Globals& G = *now_; 
double c2_17071 = std::cos(a2_17070); double z_17072 = std::fabs(std::sin(a2_17070)); double y02_17073 = (0.2 * c2_17071); double y12_17074 = (0.62 * c2_17071); double w_17075 = 0.13; double lo_17076 = (Jmin(y02_17073, y12_17074) - ((w_17075 * z_17072) * 0.8)); double hi_17077 = (Jmax(y02_17073, y12_17074) + ((w_17075 * z_17072) * 0.8)); Value G16_17078 = ({ const Value t29447 = p_17066; ({ const Value t29448[] = {Value((-0.15)), Value(0.0), Value(0.15), Value(0.0), listed({Value(0.0), TX(1658)}), listed({Value(0.45), TX(1680)}), listed({Value(1.0), TX(1679)})}; invoke(t29447, NM(236), SITE(19216), t29448, uint32_t(7)); }); });
(void)({ const Value t29449 = p_17066; ({ const Value t29450[] = {Value((-0.13)), Value(lo_17076), Value(0.26), Value((hi_17077 - lo_17076)), G16_17078, G.INK4_1561, Value(0.02)}; invoke(t29449, NM(126), SITE(19217), t29450, uint32_t(7)); }); });
{ double y_17079 = (lo_17076 + 0.02);
for (; (y_17079 < hi_17077); (void)(y_17079 = (y_17079 + 0.026))) {
(void)({ const Value t29452 = p_17066; ({ const Value t29453[] = {listed({listed({Value((-0.135)), Value(y_17079)}), listed({Value(0.135), Value(y_17079)})}), TX(1672), Value(0.007)}; invoke(t29452, NM(183), SITE(19218), t29453, uint32_t(3)); }); });
} }
if (less(hot3_17068, Value(0.02), 1)) {
(void)({ const Value t29454 = p_17066; ({ const Value t29455[] = {Value((num(hot3_17068) * 0.55)), Value(function(w1779, "", 1, {Value(lo_17076), Value(hi_17077)}, 2))}; invoke(t29454, NM(984), SITE(19219), t29455, uint32_t(2)); }); });
}
if ((z_17072 > 0.7)) {
{
(void)({ const Value t29456 = p_17066; ({ const Value t29457[] = {Value(0.0), Value(((lo_17076 + hi_17077) / 2.0)), Value(0.085), TX(1681)}; invoke(t29456, NM(112), SITE(19220), t29457, uint32_t(4)); }); });
for (Walk t29458(listed({Value((-1.0)), Value(1.0)})); t29458.next();) { Value d_17081 = t29458.now();
(void)({ const Value t29459 = p_17066; ({ const Value t29460[] = {Value(((num(d_17081) * 0.075) - 0.04)), Value((((lo_17076 + hi_17077) / 2.0) - 0.045)), Value(0.08), Value(0.09), TX(1656), G.INK4_1561, Value(0.02)}; invoke(t29459, NM(126), SITE(19221), t29460, uint32_t(7)); }); });
}
}
} else {
{
double q2_17082 = ((c2_17071 > 0.0) ? hi_17077 : lo_17076);
(void)({ const Value t29461 = p_17066; ({ const Value t29462[] = {Value((-0.11)), Value((q2_17082 - ((c2_17071 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1656), G.INK4_1561, Value(0.015)}; invoke(t29461, NM(126), SITE(19222), t29462, uint32_t(7)); }); });
(void)({ const Value t29463 = p_17066; ({ const Value t29464[] = {Value(0.01), Value((q2_17082 - ((c2_17071 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1656), G.INK4_1561, Value(0.015)}; invoke(t29463, NM(126), SITE(19223), t29464, uint32_t(7)); }); });
(void)({ const Value t29465 = p_17066; ({ const Value t29466[] = {listed({listed({Value(0.12), Value(((c2_17071 > 0.0) ? lo_17076 : hi_17077))}), listed({Value(0.1), Value(q2_17082)})}), TX(1673), Value(0.014)}; invoke(t29465, NM(183), SITE(19224), t29466, uint32_t(3)); }); });
}
}
if (((c2_17071 < 0.0) && !equal(get(s2_17067, NM(1274), SITE(19225)), Value(0.0)))) {
{
(void)({ const Value t29467 = p_17066; ({ const Value t29468[] = {Value((-0.12)), Value((lo_17076 + 0.01)), Value(0.24), Value(0.028), G.EARTH_1564, Value(0.0)}; invoke(t29467, NM(126), SITE(19226), t29468, uint32_t(6)); }); });
(void)({ const Value t29469 = p_17066; ({ const Value t29470[] = {Value((-0.04)), Value((lo_17076 + 0.06)), Value(0.12), Value(0.022), G.CLOD_1565, Value(0.0)}; invoke(t29469, NM(126), SITE(19227), t29470, uint32_t(6)); }); });
(void)({ const Value t29471 = p_17066; ({ const Value t29472[] = {Value((-0.13)), Value((lo_17076 + 0.11)), Value(0.1), Value(0.02), G.EARTH_1564, Value(0.0)}; invoke(t29471, NM(126), SITE(19228), t29472, uint32_t(6)); }); });
}
}
return undefined;
}
// list5 52448
Value f1809(double gap3_17263, double k_17264, double share6_17265, Value fn_17266, Value a2_17144, Value b_17145, Value sd_17153, Value top2_17146, Value q2_17130) { Globals& G = *now_; 
{ double i_17267 = std::floor((num(a2_17144) / gap3_17263));
for (; ({ double t29967 = i_17267; (t29967 < (num(b_17145) / gap3_17263)); }); (i_17267 = (i_17267 + 1.0))) {
if (less(({ const Value t29968[] = {sd_17153, Value(k_17264), Value(i_17267)}; call(G.hash_226, undefined, t29968, uint32_t(3)); }), Value(share6_17265), 0)) {
{
double X_17268 = (num(({ double t29970 = i_17267; add(Value(t29970), ({ const Value t29969[] = {sd_17153, Value((k_17264 + 1.0)), Value(i_17267)}; call(G.hash_226, undefined, t29969, uint32_t(3)); })); })) * gap3_17263); Value t_17269 = ({ const Value t29971[] = {Value(X_17268)}; call(top2_17146, undefined, t29971, uint32_t(1)); });
if (((less(Value(X_17268), add(get(q2_17130, NM(95), SITE(19447)), Value(1.0)), 1) && (X_17268 < (num(get(q2_17130, NM(96), SITE(19448))) - 1.0))) && less(t_17269, Value(1.0), 1))) {
(void)({ const Value t29972[] = {Value(X_17268), t_17269, Value(i_17267)}; call(fn_17266, undefined, t29972, uint32_t(3)); });
}
}
}
} }
return undefined;
}
// grow3 52590
Value f1821(double i_17406, Value sd_17387, double n3_17359, Value G16_17386, Value world_17369, Value RG_17377, Value z_17360, Value z2_17361, Value land_17370, Value seaNow_17384, Value rill_17385) { Globals& G = *now_; 
double X_17407 = (num(add(Value(i_17406), ({ const Value t30111[] = {sd_17387, Value((1200.0 + n3_17359)), Value(i_17406)}; call(G.hash_226, undefined, t30111, uint32_t(3)); }))) * num(G16_17386)); const Value t30114 = listOf(({ const Value t30112 = world_17369; ({ const Value t30113[] = {Value(X_17407)}; invoke(t30112, NM(400), SITE(19535), t30113, uint32_t(1)); }); })); Value ka_17408 = element(t30114, 0.0); Value kb_17409 = element(t30114, 1.0); Value t_17410 = element(t30114, 2.0); Value R3_17411 = element(RG_17377, (less(({ const Value t30115[] = {sd_17387, Value((1220.0 + n3_17359)), Value(i_17406)}; call(G.hash_226, undefined, t30115, uint32_t(3)); }), t_17410, 0) ? kb_17409 : ka_17408));
if (truthy(({ const Value t30116 = get(R3_17411, NM(99), SITE(19536)); truthy(t30116) ? t30116 : get(R3_17411, NM(1290), SITE(19537)); }))) {
return null;
}
double u_17412 = (0.06 + (0.88 * num(({ const Value t30117[] = {sd_17387, Value((1240.0 + n3_17359)), Value(i_17406)}; call(G.hash_226, undefined, t30117, uint32_t(3)); })))); Value zz_17413 = ({ const Value t30118[] = {z_17360, z2_17361, Value(u_17412)}; call(G.mix3_223, undefined, t30118, uint32_t(3)); });
if (truthy(({ const Value t30123 = ({ const Value t30119 = get(land_17370, NM(334), SITE(19538)); ({ const Value t30120[] = {Value(X_17407), zz_17413}; invoke(t30119, NM(488), SITE(19539), t30120, uint32_t(2)); }); }); truthy(t30123) ? t30123 : Value(less(({ const Value t30121 = land_17370; ({ const Value t30122[] = {Value(X_17407), zz_17413}; invoke(t30121, NM(306), SITE(19540), t30122, uint32_t(2)); }); }), Value(2.0), 1)); }))) {
return null;
}
Value h1_17415 = ({ const Value t30124 = land_17370; ({ const Value t30125[] = {Value(X_17407), z_17360}; invoke(t30124, NM(53), SITE(19541), t30125, uint32_t(2)); }); }); Value h22_17416 = f1822(X_17407, z2_17361, world_17369, land_17370);
if (truthy(({ const Value t30128 = ({ const Value t30126 = seaNow_17384; !truthy(t30126) ? t30126 : Value((Jmin(num(h1_17415), num(h22_17416)) < 2.0)); }); truthy(t30128) ? t30128 : ({ const Value t30127 = rill_17385; !truthy(t30127) ? t30127 : Value(less(Value(Jmin(num(h1_17415), num(h22_17416))), add(rill_17385, Value(0.6)), 0)); }); }))) {
return null;
}
Value q2_17417 = ({ const Value t30129[] = {R3_17411}; call(G.bears_1598, undefined, t30129, uint32_t(1)); }); Value r_17418 = ({ const Value t30130[] = {sd_17387, Value((1260.0 + n3_17359)), Value(i_17406)}; call(G.hash_226, undefined, t30130, uint32_t(3)); }); Value k_17419 = (less(r_17418, element(q2_17417, 0.0), 0) ? TX(1742) : (less(r_17418, ({ Value t30136 = element(q2_17417, 0.0); add(t30136, element(q2_17417, 1.0)); }), 0) ? TX(89) : (less(r_17418, ({ Value t30135 = ({ Value t30134 = element(q2_17417, 0.0); add(t30134, element(q2_17417, 1.0)); }); add(t30135, element(q2_17417, 2.0)); }), 0) ? TX(1743) : (less(r_17418, ({ Value t30133 = ({ Value t30132 = ({ Value t30131 = element(q2_17417, 0.0); add(t30131, element(q2_17417, 1.0)); }); add(t30132, element(q2_17417, 2.0)); }); add(t30133, element(q2_17417, 3.0)); }), 0) ? TX(153) : null)))); double W8_17420 = (5.0 + (15.0 * Jpow(num(({ const Value t30137[] = {sd_17387, Value((1280.0 + n3_17359)), Value(i_17406)}; call(G.hash_226, undefined, t30137, uint32_t(3)); })), 2.0))); Value e_17421 = ({ const Value t30138 = land_17370; ({ const Value t30139[] = {Value((X_17407 + W8_17420)), z_17360}; invoke(t30138, NM(53), SITE(19542), t30139, uint32_t(2)); }); }); Value e2_17422 = f1822((X_17407 + W8_17420), z2_17361, world_17369, land_17370);
return made(SHAPE(335), {Value(X_17407), Value(u_17412), zz_17413, listed({h1_17415, h22_17416}), listed({e_17421, e2_17422}), k_17419, Value(W8_17420), Value((less(({ const Value t30140[] = {sd_17387, Value(1300.0), Value(((X_17407 / 60.0) + (n3_17359 * 5.0)))}; call(G.noise_227, undefined, t30140, uint32_t(3)); }), Value(0.0), 1) ? 1.0 : 0.0)), ({ const Value t30141[] = {sd_17387, Value((1310.0 + n3_17359)), Value(i_17406)}; call(G.hash_226, undefined, t30141, uint32_t(3)); }), Value(i_17406)});
}
// function 53224
Value w1885(const Call& c) { (void)c;     Value q2_17826 = c[0]; 
return Value(less(get(q2_17826, NM(187), SITE(20028)), Value(0.3), 1));
}
// function 56592
Value w2056(const Call& c) { (void)c;   const double k2_19444 = num(c.fn->held_()[0]);  Value w2_19498 = c[0]; 
return element(get(w2_19498, NM(205), SITE(22560)), k2_19444);
}
// function 56684
Value w2068(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_19567 = c.fn->held_()[1]; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_18576 = c.fn->held_()[5]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_19588 = c[0]; 
return ({ const Value t35804[] = {({ const Value t35805[] = {({ Value t35808 = get(i_19567, NM(108), SITE(22996)); f2236(t35808, ({ const Value t35806 = L3_18630->v; ({ const Value t35807[] = {q2_19588}; invoke(t35806, NM(377), SITE(22997), t35807, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601); }), get(L3_18630->v, NM(78), SITE(22998)), Value((0.5 * (1.0 - num(get(L3_18630->v, NM(263), SITE(22999))))))}; call(G.mixc2_1629, undefined, t35805, uint32_t(3)); })}; call(G.css2_1628, undefined, t35804, uint32_t(1)); });
}
// little_ 57239
Value f2088(Value q2_19772, Box* f3_18594, Box* dz_18586, Box* PX_18609, Box* PY_18610, Value world_18575, Box* land_18591, Box* line8_18668, Box* airy2_18670, Box* tone3_18672, Box* L3_18630, Box* c2_18573, Box* SOFT8_18633, Box* herd_18781, Box* time_18588, Box* here3_18601, Box* dust2_18782, Box* veh_18823, Box* turn5_18590, Box* white2_18624, Box* blinkOn_18783, Box* folk3_18777, Box* looks_18776, Box* RG_18587, Box* v_18583, Box* s2_18596, Box* frost_18662, Box* LEAFS2_18657, Box* stroll2_18778, Value st4_18576, Box* carX_18604, Box* yh_18606, Box* H0_18603, Box* keep4_18683, Box* big3_18676, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Value box10_18574, Box* right_18608, Box* vel_18582, Box* k_18593, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* pale2_18667, Box* here__18628, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* across2_18743, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* smear_18673, Box* ride5_18821, Box* lives_18773, Box* animal_18779, Box* headlamp_18825, Box* near13_18715, Box* clearOf_18722, Box* kit__18679, Box* WX_18631, Box* note2_18677, Box* rests_18577, Box* gone__18589, Box* snowy7_18661, Box* mo_18580, Box* need3_18638, Box* facing_18617, Box* w_18578) { Globals& G = *now_; 
const Value t36007 = q2_19772; needObject(t36007); Value z_19773 = get(t36007, NM(108), SITE(23093)); Value r_19774 = get(t36007, NM(126), SITE(23094)); Value name_19775 = get(t36007, NM(64), SITE(23095)); double m3_19776 = (num(f3_18594->v) / num(add(z_19773, dz_18586->v))); Value X_19777 = get(q2_19772, NM(77), SITE(23096)); Value at14_19778 = Value(function(w2089, "at14", 1, {Value(reinterpret_cast<uint64_t>(PX_18609), 0), z_19773, Value(reinterpret_cast<uint64_t>(PY_18610), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 2)); Value ink_19779 = ({ const Value t36008[] = {line8_18668->v, Value((0.66 * (1.0 - (f2234(z_19773, st4_18576, here3_18601) * 0.8))))}; call(G.css2_1628, undefined, t36008, uint32_t(2)); }); Value fill_19780 = Value(function(w2090, "fill", 1, {Value(reinterpret_cast<uint64_t>(tone3_18672), 0), z_19773, Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), st4_18576, Value(reinterpret_cast<uint64_t>(here3_18601), 0)}, 2)); const Value t36010 = listOf((truthy(({ const bool t36009 = less(z_19773, Value(52.0), 3); !t36009 ? Value(t36009) : element(G.SPAN2_1733, name_19775); })) ? listed({f2216(X_19777, z_19773, carX_18604, s2_18596, f3_18594, dz_18586), Value((f2217(f2064(name_19775, X_19777, z_19773, st4_18576, land_18591), z_19773, yh_18606, H0_18603, f3_18594, dz_18586) + 1.0))}) : f2089(X_19777, PX_18609, z_19773, PY_18610, world_18575, land_18591, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603))); Value x_19781 = element(t36010, 0.0); Value y_19782 = element(t36010, 1.0);
(void)({ const Value t36011 = c2_18573->v; invoke(t36011, NM(31), SITE(23097), nullptr, uint32_t(0)); });
Value shade8_19783 = Value(function(w2091, "shade8", 3, {Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18633), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(m3_19776)}, 2)); Value put6_19784 = Value(function(w2092, "put6", 4, {Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(m3_19776), ink_19779, fill_19780, Value(reinterpret_cast<uint64_t>(tone3_18672), 0), z_19773, Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), st4_18576, Value(reinterpret_cast<uint64_t>(here3_18601), 0)}, 2)); Value field4_19785 = Value(function(w2093, "field4", 1, {z_19773, world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0)}, 2)); Value own9_19786 = ({ Value t36013; t36013 = ({ const Value t36014 = get(get(world_18575, NM(78), SITE(23098)), NM(1434), SITE(23099)); if (t36014.none()) goto L36012; element(t36014, name_19775); }); L36012: t36013; });
if (truthy(own9_19786)) {
(void)({ const Value t36015[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), q2_19772, made(SHAPE(392), {x_19781, y_19782, Value(m3_19776), X_19777, z_19773, r_19774, at14_19778, ink_19779, fill_19780, shade8_19783, put6_19784, field4_19785})}; call(own9_19786, undefined, t36015, uint32_t(3)); });
} else {
if (equal(name_19775, TX(1795))) {
{
double n3_19801 = double(i32((4.0 + (num(({ const Value t36016[] = {Value(1.0)}; call(r_19774, undefined, t36016, uint32_t(1)); })) * 6.0))) | i32(0.0));
{ double j_19802 = 0.0;
for (; (j_19802 < n3_19801); (j_19802 = (j_19802 + 1.0))) {
{
const Value t36020 = listOf(f2089(({ Value t36019 = add(X_19777, Value(((j_19802 - (n3_19801 / 2.0)) * 7.0))); add(t36019, Value((4.0 * num(({ const Value t36018[] = {Value(971.0), Value(j_19802), get(q2_19772, NM(110), SITE(23100))}; call(G.hash_226, undefined, t36018, uint32_t(3)); }))))); }), PX_18609, z_19773, PY_18610, world_18575, land_18591, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603)); Value x12_19803 = element(t36020, 0.0); Value y12_19804 = element(t36020, 1.0);
bool side7_19805 = less(({ const Value t36021[] = {Value(972.0), Value(j_19802), get(q2_19772, NM(110), SITE(23101))}; call(G.hash_226, undefined, t36021, uint32_t(3)); }), Value(0.45), 0); Value straw_19806 = ({ Value t36022 = listed({listed({Value(182.0), Value(158.0), Value(98.0)}), listed({Value(170.0), Value(146.0), Value(88.0)})}); element(t36022, double(i32(j_19802) & i32(1.0))); });
(void)f2091(x12_19803, y12_19804, Value((side7_19805 ? 0.75 : 0.7)), L3_18630, SOFT8_18633, c2_18573, m3_19776);
(void)f2092((side7_19805 ? TX(1796) : TX(1797)), x12_19803, y12_19804, straw_19806, undefined, c2_18573, m3_19776, ink_19779, fill_19780, tone3_18672, z_19773, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601);
}
} }
}
} else {
if (truthy(element(G.HERD_1743, name_19775))) {
(void)f2104(q2_19772, name_19775, undefined, L3_18630, c2_18573, WX_18631, here3_18601, time_18588, s2_18596, v_18583, land_18591, animal_18779, lampK_18640, glare_18647, PX_18609, PY_18610, f3_18594, dz_18586, note2_18677, box10_18574, right_18608, world_18575, tone3_18672, airy2_18670, line8_18668, carX_18604, yh_18606, H0_18603, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, white2_18624, here__18628, sky2_18612, lamps3_18643, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679);
} else {
if (equal(name_19775, TX(1798))) {
{
double T5_19807 = 66.0; double u_19808 = Jmod(num(({ double t36024 = (num(time_18588->v) / T5_19807); add(Value(t36024), ({ const Value t36023[] = {Value(1.0)}; call(r_19774, undefined, t36023, uint32_t(1)); })); })), 2.0); double on13_19809 = ((u_19808 < 1.0) ? u_19808 : (2.0 - u_19808)); double dir_19810 = ((u_19808 < 1.0) ? 1.0 : (-1.0)); double X13_19811 = ((num(X_19777) - 90.0) + (180.0 * on13_19809));
if (less(get(here3_18601->v, NM(488), SITE(23102)), Value(0.3), 0)) {
(void)f2106(Value((X13_19811 - (dir_19810 * 2.5))), field4_19785, z_19773, Value(dir_19810), Value(8.0), Value(34.0), Value(2.4), Value(0.4), Value(2.7), f3_18594, dz_18586, time_18588, c2_18573, PX_18609, PY_18610, tone3_18672, L3_18630, here3_18601, carX_18604, s2_18596, yh_18606, H0_18603, ground5_18665, airy2_18670, st4_18576);
}
(void)f2178(made(SHAPE(393), {(less(({ const Value t36025[] = {Value(3.0)}; call(r_19774, undefined, t36025, uint32_t(1)); }), Value(0.5), 0) ? TX(1799) : TX(1798)), (less(({ const Value t36026[] = {Value(3.0)}; call(r_19774, undefined, t36026, uint32_t(1)); }), Value(0.5), 0) ? TX(1800) : TX(2)), Value(X13_19811), Value(dir_19810), Value(2.7), Value(5.0), (less(({ const Value t36027[] = {Value(2.0)}; call(r_19774, undefined, t36027, uint32_t(1)); }), Value(0.5), 0) ? TX(1801) : TX(1802)), Value((180.0 * on13_19809)), Value(1.0)}), z_19773, field4_19785, undefined, note2_18677, c2_18573, rests_18577, f3_18594, dz_18586, world_18575, tone3_18672, L3_18630, airy2_18670, pale2_18667, time_18588, PX_18609, PY_18610, mo_18580, need3_18638, carX_18604, s2_18596, yh_18606, H0_18603, facing_18617, sunX_18615, w_18578, near13_18715, st4_18576, keep4_18683, big3_18676, turn5_18590, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, land_18591, v_18583, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, line8_18668, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, clearOf_18722, kit__18679);
}
} else {
if (equal(name_19775, TX(1794))) {
{
double u_19812 = Jmod(num(({ double t36029 = (num(time_18588->v) / 95.0); add(Value(t36029), ({ const Value t36028[] = {Value(1.0)}; call(r_19774, undefined, t36028, uint32_t(1)); })); })), 2.0); double dir_19813 = ((u_19812 < 1.0) ? 1.0 : (-1.0)); double X13_19814 = (num(add(X_19777, Value((((u_19812 < 1.0) ? u_19812 : (2.0 - u_19812)) * 640.0)))) - 320.0);
(void)f2106(Value((X13_19814 - (dir_19813 * 2.0))), field4_19785, z_19773, Value(dir_19813), Value(18.0), Value(85.0), Value(9.0), Value(0.42), Value(6.7), f3_18594, dz_18586, time_18588, c2_18573, PX_18609, PY_18610, tone3_18672, L3_18630, here3_18601, carX_18604, s2_18596, yh_18606, H0_18603, ground5_18665, airy2_18670, st4_18576);
(void)f2178(made(SHAPE(394), {TX(1284), Value(X13_19814), Value(dir_19813), Value(6.7), Value(5.2), TX(1803), Value((640.0 * ((u_19812 < 1.0) ? u_19812 : (2.0 - u_19812))))}), z_19773, field4_19785, undefined, note2_18677, c2_18573, rests_18577, f3_18594, dz_18586, world_18575, tone3_18672, L3_18630, airy2_18670, pale2_18667, time_18588, PX_18609, PY_18610, mo_18580, need3_18638, carX_18604, s2_18596, yh_18606, H0_18603, facing_18617, sunX_18615, w_18578, near13_18715, st4_18576, keep4_18683, big3_18676, turn5_18590, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, land_18591, v_18583, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, line8_18668, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, clearOf_18722, kit__18679);
}
} else {
if (equal(name_19775, TX(967))) {
{
double u_19815 = Jmod(num(({ Value t36031 = add(TX(967), Value(double(i32((num(({ const Value t36030[] = {Value(1.0)}; call(r_19774, undefined, t36030, uint32_t(1)); })) * 10000.0)) | i32(0.0)))); f2215(t36031, Value((1.2 + (0.35 * num(get(here3_18601->v, NM(319), SITE(23103)))))), gone__18589); })), 340.0); const Value t36032 = listOf(f2089(Value((num(add(X_19777, Value(170.0))) - u_19815)), PX_18609, z_19773, PY_18610, world_18575, land_18591, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603)); Value x12_19816 = element(t36032, 0.0); Value y12_19817 = element(t36032, 1.0);
if (less(get(here3_18601->v, NM(488), SITE(23104)), Value(0.3), 0)) {
{
double hop2_19818 = (std::fabs(std::sin((u_19815 * 1.1))) * 0.45); double R3_19819 = (0.45 * m3_19776);
(void)f2091(x12_19816, y12_19817, Value((0.42 * (1.0 - (0.5 * hop2_19818)))), L3_18630, SOFT8_18633, c2_18573, m3_19776);
(void)({ const Value t36033 = c2_18573->v; ({ const Value t36034[] = {x12_19816, Value(((num(y12_19817) - (hop2_19818 * m3_19776)) - R3_19819))}; invoke(t36033, NM(180), SITE(23105), t36034, uint32_t(2)); }); });
(void)({ const Value t36035 = c2_18573->v; ({ const Value t36036[] = {Value(((-u_19815) / 0.45))}; invoke(t36035, NM(556), SITE(23106), t36036, uint32_t(1)); }); });
(void)({ Value t36038 = c2_18573->v; ({ const Value t36037 = f2090(listed({Value(176.0), Value(146.0), Value(96.0)}), undefined, tone3_18672, z_19773, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601); set(t36038, NM(158), t36037, SITE(23107)); t36037; }); });
(void)({ const double t36039 = 0.8; set(c2_18573->v, NM(162), Value(t36039), SITE(23108)); t36039; });
(void)({ const Value t36040 = c2_18573->v; invoke(t36040, NM(159), SITE(23109), nullptr, uint32_t(0)); });
{ double j_19820 = 0.0;
for (; (j_19820 < 7.0); (j_19820 = (j_19820 + 1.0))) {
{
double a2_19821 = (j_19820 * 0.9);
(void)({ const Value t36042 = c2_18573->v; ({ const Value t36043[] = {Value((std::cos(a2_19821) * R3_19819)), Value((std::sin(a2_19821) * R3_19819))}; invoke(t36042, NM(166), SITE(23110), t36043, uint32_t(2)); }); });
(void)({ const Value t36044 = c2_18573->v; ({ const Value t36045[] = {Value(((std::sin(j_19820) * R3_19819) * 0.7)), Value(((std::cos((j_19820 * 2.0)) * R3_19819) * 0.7)), Value((std::cos((a2_19821 + 2.4)) * R3_19819)), Value((std::sin((a2_19821 + 2.4)) * R3_19819))}; invoke(t36044, NM(212), SITE(23111), t36045, uint32_t(4)); }); });
}
} }
(void)({ const Value t36046 = c2_18573->v; ({ const Value t36047[] = {Value(0.0), Value(0.0), Value((R3_19819 * 0.9)), Value(0.0), Value(G.TAU33_1691)}; invoke(t36046, NM(175), SITE(23112), t36047, uint32_t(5)); }); });
(void)({ const Value t36048 = c2_18573->v; invoke(t36048, NM(163), SITE(23113), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(name_19775, TX(1804))) {
{
(void)f2091(x_19781, y_19782, Value(3.0), L3_18630, SOFT8_18633, c2_18573, m3_19776);
(void)f2092(TX(1804), x_19781, y_19782, listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, c2_18573, m3_19776, ink_19779, fill_19780, tone3_18672, z_19773, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601);
double a2_19822 = (std::sin(({ double t36050 = (num(time_18588->v) * 0.9); (t36050 + (num(({ const Value t36049[] = {Value(1.0)}; call(r_19774, undefined, t36049, uint32_t(1)); })) * 6.0)); })) * 0.3); double S37_19823 = std::sin(a2_19822); double K_19824 = std::cos(a2_19822);
(void)({ const Value t36051 = ink_19779; set(c2_18573->v, NM(158), t36051, SITE(23114)); t36051; });
(void)({ const double t36052 = Jmax(1.2, (0.28 * m3_19776)); set(c2_18573->v, NM(162), Value(t36052), SITE(23115)); t36052; });
(void)({ const Value t36053 = c2_18573->v; invoke(t36053, NM(159), SITE(23116), nullptr, uint32_t(0)); });
(void)({ const Value t36054 = c2_18573->v; ({ Arr* t36055 = array(1); spread(t36055, f2094((-1.9), 0.0, x_19781, K_19824, S37_19823, m3_19776, y_19782)); const Value t36055r = invoke(t36054, NM(166), SITE(23117), t36055->a, uint32_t(t36055->n)); keep(t36055); t36055r; }); });
(void)({ const Value t36056 = c2_18573->v; ({ Arr* t36057 = array(1); spread(t36057, f2094(2.3, 0.0, x_19781, K_19824, S37_19823, m3_19776, y_19782)); const Value t36057r = invoke(t36056, NM(165), SITE(23118), t36057->a, uint32_t(t36057->n)); keep(t36057); t36057r; }); });
(void)({ const Value t36058 = c2_18573->v; invoke(t36058, NM(163), SITE(23119), nullptr, uint32_t(0)); });
(void)({ const double t36059 = 1.0; set(c2_18573->v, NM(162), Value(t36059), SITE(23120)); t36059; });
(void)({ Value t36061 = c2_18573->v; ({ const Value t36060 = f2090(listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, tone3_18672, z_19773, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601); set(t36061, NM(25), t36060, SITE(23121)); t36060; }); });
(void)({ const Value t36062 = c2_18573->v; invoke(t36062, NM(159), SITE(23122), nullptr, uint32_t(0)); });
(void)({ const Value t36063 = c2_18573->v; ({ Arr* t36064 = array(1); spread(t36064, f2094(2.2, 0.8, x_19781, K_19824, S37_19823, m3_19776, y_19782)); const Value t36064r = invoke(t36063, NM(166), SITE(23123), t36064->a, uint32_t(t36064->n)); keep(t36064); t36064r; }); });
(void)({ const Value t36065 = c2_18573->v; ({ Arr* t36066 = array(2); spread(t36066, f2094(3.1, 0.0, x_19781, K_19824, S37_19823, m3_19776, y_19782)); spread(t36066, f2094(2.2, (-1.1), x_19781, K_19824, S37_19823, m3_19776, y_19782)); const Value t36066r = invoke(t36065, NM(212), SITE(23124), t36066->a, uint32_t(t36066->n)); keep(t36066); t36066r; }); });
(void)({ const Value t36067 = c2_18573->v; invoke(t36067, NM(164), SITE(23125), nullptr, uint32_t(0)); });
(void)({ const Value t36068 = c2_18573->v; invoke(t36068, NM(161), SITE(23126), nullptr, uint32_t(0)); });
(void)({ const Value t36069 = c2_18573->v; invoke(t36069, NM(163), SITE(23127), nullptr, uint32_t(0)); });
Value e_19826 = f2094(2.65, (-0.4), x_19781, K_19824, S37_19823, m3_19776, y_19782);
(void)({ const Value t36070 = c2_18573->v; invoke(t36070, NM(159), SITE(23128), nullptr, uint32_t(0)); });
(void)({ const Value t36071 = c2_18573->v; ({ const Value t36072[] = {add(x_19781, Value((2.65 * m3_19776))), element(e_19826, 1.0)}; invoke(t36071, NM(166), SITE(23129), t36072, uint32_t(2)); }); });
(void)({ const Value t36073 = c2_18573->v; ({ const Value t36074[] = {add(x_19781, Value((2.65 * m3_19776))), y_19782}; invoke(t36073, NM(165), SITE(23130), t36074, uint32_t(2)); }); });
Value b_19827 = f2094((-1.8), 0.0, x_19781, K_19824, S37_19823, m3_19776, y_19782);
(void)({ const Value t36075 = c2_18573->v; ({ const Value t36076[] = {element(b_19827, 0.0), element(b_19827, 1.0)}; invoke(t36075, NM(166), SITE(23131), t36076, uint32_t(2)); }); });
(void)({ const Value t36077 = c2_18573->v; ({ const Value t36078[] = {Value((num(x_19781) - (1.65 * m3_19776))), Value((num(y_19782) - (1.5 * m3_19776)))}; invoke(t36077, NM(165), SITE(23132), t36078, uint32_t(2)); }); });
(void)({ const Value t36079 = c2_18573->v; invoke(t36079, NM(163), SITE(23133), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_19775, TX(1805))) {
{
(void)f2092(TX(1805), x_19781, y_19782, listed({Value(120.0), Value(96.0), Value(80.0)}), undefined, c2_18573, m3_19776, ink_19779, fill_19780, tone3_18672, z_19773, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601);
(void)({ const Value t36080 = ink_19779; set(c2_18573->v, NM(158), t36080, SITE(23134)); t36080; });
(void)({ const double t36081 = 0.8; set(c2_18573->v, NM(162), Value(t36081), SITE(23135)); t36081; });
(void)({ const Value t36082 = c2_18573->v; invoke(t36082, NM(159), SITE(23136), nullptr, uint32_t(0)); });
Value t_19830 = f2215(TX(1806), Value((num(({ const Value t36083[] = {get(here3_18601->v, NM(319), SITE(23137)), Value(1.0), Value(8.0)}; call(G.clamp4_222, undefined, t36083, uint32_t(3)); })) * 0.35)), gone__18589);
{ double j_19831 = 0.0;
for (; (j_19831 < 9.0); (j_19831 = (j_19831 + 1.0))) {
{
Value a2_19832 = add(t_19830, Value((({ double t36085 = j_19831; (t36085 * G.TAU33_1691); }) / 9.0)));
(void)({ const Value t36086 = c2_18573->v; ({ const Value t36087[] = {x_19781, Value((num(y_19782) - (8.2 * m3_19776)))}; invoke(t36086, NM(166), SITE(23138), t36087, uint32_t(2)); }); });
(void)({ const Value t36088 = c2_18573->v; ({ const Value t36089[] = {add(x_19781, Value(((std::cos(num(a2_19832)) * 1.5) * m3_19776))), Value((num(y_19782) - ((8.2 + (std::sin(num(a2_19832)) * 1.7)) * m3_19776)))}; invoke(t36088, NM(165), SITE(23139), t36089, uint32_t(2)); }); });
}
} }
(void)({ const Value t36090 = c2_18573->v; ({ const Value t36091[] = {x_19781, Value((num(y_19782) - (8.2 * m3_19776)))}; invoke(t36090, NM(166), SITE(23140), t36091, uint32_t(2)); }); });
(void)({ const Value t36092 = c2_18573->v; ({ const Value t36093[] = {Value((num(x_19781) - (2.2 * m3_19776))), Value((num(y_19782) - (8.2 * m3_19776)))}; invoke(t36092, NM(165), SITE(23141), t36093, uint32_t(2)); }); });
(void)({ const Value t36094 = c2_18573->v; ({ const Value t36095[] = {Value((num(x_19781) - (2.2 * m3_19776))), Value((num(y_19782) - (8.7 * m3_19776)))}; invoke(t36094, NM(166), SITE(23142), t36095, uint32_t(2)); }); });
(void)({ const Value t36096 = c2_18573->v; ({ const Value t36097[] = {Value((num(x_19781) - (3.0 * m3_19776))), Value((num(y_19782) - (8.9 * m3_19776)))}; invoke(t36096, NM(165), SITE(23143), t36097, uint32_t(2)); }); });
(void)({ const Value t36098 = c2_18573->v; ({ const Value t36099[] = {Value((num(x_19781) - (3.0 * m3_19776))), Value((num(y_19782) - (7.5 * m3_19776)))}; invoke(t36098, NM(165), SITE(23144), t36099, uint32_t(2)); }); });
(void)({ const Value t36100 = c2_18573->v; ({ const Value t36101[] = {Value((num(x_19781) - (2.2 * m3_19776))), Value((num(y_19782) - (7.7 * m3_19776)))}; invoke(t36100, NM(165), SITE(23145), t36101, uint32_t(2)); }); });
(void)({ const Value t36102 = c2_18573->v; invoke(t36102, NM(164), SITE(23146), nullptr, uint32_t(0)); });
(void)({ const Value t36103 = c2_18573->v; invoke(t36103, NM(163), SITE(23147), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_19775, TX(1807))) {
{
Value B13_19833 = ({ const Value t36104 = get(get(world_18575, NM(78), SITE(23148)), NM(1436), SITE(23149)); truthy(t36104) ? t36104 : Value(object()); }); Value l_19834 = ({ const Value t36106 = ({ const Value t36105 = element(B13_19833, get(here3_18601->v, NM(376), SITE(23150))); truthy(t36105) ? t36105 : element(B13_19833, TX(2)); }); truthy(t36106) ? t36106 : listed({TX(1808)}); }); Value t_19835 = element(l_19834, double(i32(({ Value t36108 = ({ const Value t36107[] = {get(world_18575, NM(106), SITE(23151)), get(q2_19772, NM(110), SITE(23152)), Value(5.0)}; call(G.spread_1747, undefined, t36107, uint32_t(3)); }); (num(t36108) * num(lengthOf(l_19834, SITE(23153)))); })) | i32(0.0)));
(void)({ Value t36110 = c2_18573->v; ({ const Value t36109 = f2090(listed({Value(96.0), Value(90.0), Value(82.0)}), undefined, tone3_18672, z_19773, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601); set(t36110, NM(25), t36109, SITE(23154)); t36109; }); });
for (Walk t36111(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t36111.next();) { Value u_19836 = t36111.now();
(void)({ const Value t36112 = c2_18573->v; ({ const Value t36113[] = {add(x_19781, Value(((num(u_19836) - 0.13) * m3_19776))), Value((num(y_19782) - (2.5 * m3_19776))), Value((0.26 * m3_19776)), Value((2.55 * m3_19776))}; invoke(t36112, NM(44), SITE(23155), t36113, uint32_t(4)); }); });
}
(void)f2092(TX(1807), x_19781, y_19782, ({ Value t36115 = listed({listed({Value(60.0), Value(84.0), Value(104.0)}), listed({Value(150.0), Value(60.0), Value(44.0)}), listed({Value(58.0), Value(92.0), Value(66.0)}), listed({Value(168.0), Value(132.0), Value(62.0)}), listed({Value(92.0), Value(66.0), Value(104.0)})}); element(t36115, double(i32((num(({ const Value t36114[] = {Value(2.0)}; call(r_19774, undefined, t36114, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), undefined, c2_18573, m3_19776, ink_19779, fill_19780, tone3_18672, z_19773, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601);
(void)({ Value t36118 = c2_18573->v; ({ const Value t36117 = ({ const Value t36116[] = {Value(Jmin(Jmin(15.0, (2.1 * m3_19776)), ((8.4 * m3_19776) / (num(lengthOf(t_19835, SITE(23156))) * 0.56)))), Value(700.0)}; call(G.F_31, undefined, t36116, uint32_t(2)); }); set(t36118, NM(24), t36117, SITE(23157)); t36117; }); });
(void)({ const Value t36119 = TX(11); set(c2_18573->v, NM(28), t36119, SITE(23158)); t36119; });
(void)({ Value t36122 = c2_18573->v; ({ const Value t36121 = ({ const Value t36120[] = {G.WHITE8_1702, Value((0.5 + (0.4 * num(get(L3_18630->v, NM(263), SITE(23159))))))}; call(G.css2_1628, undefined, t36120, uint32_t(2)); }); set(t36122, NM(25), t36121, SITE(23160)); t36121; }); });
(void)({ const Value t36123 = c2_18573->v; ({ const Value t36124[] = {t_19835, x_19781, Value((num(y_19782) - (3.45 * m3_19776)))}; invoke(t36123, NM(29), SITE(23161), t36124, uint32_t(3)); }); });
(void)({ const Value t36125 = TX(12); set(c2_18573->v, NM(28), t36125, SITE(23162)); t36125; });
}
} else {
if (equal(name_19775, TX(1809))) {
{
Value l_19837 = ({ const Value t36126 = get(get(get(world_18575, NM(78), SITE(23163)), NM(586), SITE(23164)), NM(1399), SITE(23165)); truthy(t36126) ? t36126 : G.PARK_1748; }); Value K_2_19838 = ({ Value t36129 = G.PARKED2_1749; element(t36129, double(i32(({ Value t36128 = ({ const Value t36127[] = {get(world_18575, NM(106), SITE(23166)), get(q2_19772, NM(110), SITE(23167)), Value(6.0)}; call(G.spread_1747, undefined, t36127, uint32_t(3)); }); (num(t36128) * num(lengthOf(G.PARKED2_1749, SITE(23168)))); })) | i32(0.0))); }); Value k2_19839 = (equal(l_19837, G.PARK_1748) ? K_2_19838 : element(element(l_19837, double(i32(({ Value t36131 = ({ const Value t36130[] = {get(world_18575, NM(106), SITE(23169)), get(q2_19772, NM(110), SITE(23170)), Value(6.0)}; call(G.spread_1747, undefined, t36130, uint32_t(3)); }); (num(t36131) * num(lengthOf(l_19837, SITE(23171)))); })) | i32(0.0))), 0.0)); Value len__19840 = get(f470(k2_19839, undefined), NM(58), SITE(23172)); Value P15_19841 = get(get(get(world_18575, NM(78), SITE(23173)), NM(586), SITE(23174)), NM(267), SITE(23175));
(void)({ Value t36148 = made(SHAPE(395), {k2_19839, X_19777, Value((less(({ const Value t36132[] = {Value(1.0)}; call(r_19774, undefined, t36132, uint32_t(1)); }), Value(0.8), 0) ? 1.0 : (-1.0))), Value(0.0), len__19840, element(P15_19841, double(i32(({ Value t36134 = ({ const Value t36133[] = {Value(2.0)}; call(r_19774, undefined, t36133, uint32_t(1)); }); (num(t36134) * num(lengthOf(P15_19841, SITE(23176)))); })) | i32(0.0))), Value(0.0), (truthy(({ const bool t36145 = less(({ const Value t36141[] = {Value(7.0)}; call(r_19774, undefined, t36141, uint32_t(1)); }), Value(0.3), 0); !t36145 ? Value(t36145) : ({ Value t36143; t36143 = ({ const Value t36144 = get(get(get(world_18575, NM(78), SITE(23186)), NM(586), SITE(23187)), NM(1437), SITE(23188)); if (t36144.none()) goto L36142; element(t36144, k2_19839); }); L36142: t36143; }); })) ? element(element(element(element(get(get(get(world_18575, NM(78), SITE(23177)), NM(586), SITE(23178)), NM(1437), SITE(23179)), k2_19839), 0.0), 0.0), 0.0) : ((equal(Value(kindOf(get(get(get(world_18575, NM(78), SITE(23183)), NM(586), SITE(23184)), NM(1437), SITE(23185)))), TX(111)) && less(({ const Value t36140[] = {Value(7.0)}; call(r_19774, undefined, t36140, uint32_t(1)); }), Value(0.5), 0)) ? ({ Value t36136; t36136 = element(element(({ const Value t36139 = ({ const Value t36137 = get(get(world_18575, NM(78), SITE(23180)), NM(586), SITE(23181)); ({ const Value t36138[] = {k2_19839, made(SHAPE(396), {white2_18624->v})}; invoke(t36137, NM(1437), SITE(23182), t36138, uint32_t(2)); }); }); if (t36139.none()) goto L36135; element(t36139, 0.0); }), 0.0), 0.0); L36135: t36136; }) : null)), Value((({ Value t36147 = get(L3_18630->v, NM(352), SITE(23189)); less(t36147, Value((1.0 - (4.0 * num(({ const Value t36146[] = {Value(13.0)}; call(r_19774, undefined, t36146, uint32_t(1)); }))))), 0); }) && f2107(Value(1.1), time_18588))), Value(1.0)}); f2178(t36148, z_19773, get(world_18575, NM(40), SITE(23190)), undefined, note2_18677, c2_18573, rests_18577, f3_18594, dz_18586, world_18575, tone3_18672, L3_18630, airy2_18670, pale2_18667, time_18588, PX_18609, PY_18610, mo_18580, need3_18638, carX_18604, s2_18596, yh_18606, H0_18603, facing_18617, sunX_18615, w_18578, near13_18715, st4_18576, keep4_18683, big3_18676, turn5_18590, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, land_18591, v_18583, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, line8_18668, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, clearOf_18722, kit__18679); });
double out__19842 = (1.0 - num(({ const Value t36149[] = {get(L3_18630->v, NM(352), SITE(23191)), ({ const Value t36150[] = {Value(12.0)}; call(r_19774, undefined, t36150, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_1664, undefined, t36149, uint32_t(5)); })));
if ((less(({ const Value t36151[] = {Value(4.0)}; call(r_19774, undefined, t36151, uint32_t(1)); }), Value(0.6), 0) && (out__19842 > 0.0))) {
{
(void)({ const double t36152 = out__19842; set(c2_18573->v, NM(45), Value(t36152), SITE(23192)); t36152; });
Value pose3_19843 = ({ Value t36154 = listed({TX(59), TX(61), TX(624), TX(623)}); element(t36154, double(i32((num(({ const Value t36153[] = {Value(5.0)}; call(r_19774, undefined, t36153, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ Value t36159 = ({ Value t36156 = add(add(X_19777, Value((num(len__19840) / 2.0))), Value(1.2)); add(t36156, ({ const Value t36155[] = {Value(6.0)}; call(r_19774, undefined, t36155, uint32_t(1)); })); }); f2097(t36159, z_19773, ({ Obj* t36157 = object(4); copyInto(t36157, f2095(get(q2_19772, NM(110), SITE(23193)), world_18575)); t36157->put(NM(113), (equal(pose3_19843, TX(59)) ? TX(59) : TX(61))); t36157->put(NM(57), ((equal(pose3_19843, TX(624)) || equal(pose3_19843, TX(623))) ? pose3_19843 : ({ 0.0; undefined; }))); t36157->put(NM(114), Value((less(({ const Value t36158[] = {Value(6.0)}; call(r_19774, undefined, t36158, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t36157}; }), note2_18677, c2_18573, PX_18609, box10_18574, right_18608, WX_18631, f3_18594, dz_18586, PY_18610, world_18575, land_18591, tone3_18672, L3_18630, line8_18668, airy2_18670, time_18588, carX_18604, s2_18596, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, k_18593, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, pale2_18667, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); });
if (less(({ const Value t36160[] = {Value(8.0)}; call(r_19774, undefined, t36160, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ double t36163 = ((num(X_19777) - (num(len__19840) / 2.0)) - 1.6); f2097(Value(t36163), z_19773, ({ Obj* t36161 = object(3); copyInto(t36161, f2095(add(get(q2_19772, NM(110), SITE(23194)), Value(7.0)), world_18575)); t36161->put(NM(135), Value((less(({ const Value t36162[] = {Value(9.0)}; call(r_19774, undefined, t36162, uint32_t(1)); }), Value(0.4), 0) ? 0.66 : 1.0))); t36161->put(NM(114), Value(1.0)); Value{t36161}; }), note2_18677, c2_18573, PX_18609, box10_18574, right_18608, WX_18631, f3_18594, dz_18586, PY_18610, world_18575, land_18591, tone3_18672, L3_18630, line8_18668, airy2_18670, time_18588, carX_18604, s2_18596, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, k_18593, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, pale2_18667, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); });
}
}
}
}
} else {
if (equal(name_19775, TX(310))) {
{
Value arid_19844 = get(element(RG_18587->v, get(here3_18601->v, NM(376), SITE(23195))), NM(478), SITE(23196)); Value fast_19845 = ({ const Value t36166 = ({ const Value t36165 = get(here3_18601->v, NM(468), SITE(23197)); !truthy(t36165) ? t36165 : Value(({ double t36164 = (num(v_18583->v) * 3.6); (t36164 > (num(get(here3_18601->v, NM(468), SITE(23198))) * 1.12)); })); }); !truthy(t36166) ? t36166 : Value((std::fabs((num(s2_18596->v) - num(X_19777))) < 130.0)); });
(void)({ Value t36169 = ({ Obj* t36167 = object(8); copyInto(t36167, ({ const Value t36168[] = {get(get(land_18591->v, NM(586), SITE(23199)), NM(830), SITE(23200))}; call(G.cop_774, undefined, t36168, uint32_t(1)); })); t36167->put(NM(77), X_19777); t36167->put(NM(114), Value(1.0)); t36167->put(NM(167), Value(0.0)); t36167->put(NM(58), Value(4.7)); t36167->put(NM(544), Value(0.0)); t36167->put(NM(578), fast_19845); t36167->put(NM(854), Value(1.0)); Value{t36167}; }); f2178(t36169, z_19773, get(world_18575, NM(40), SITE(23201)), undefined, note2_18677, c2_18573, rests_18577, f3_18594, dz_18586, world_18575, tone3_18672, L3_18630, airy2_18670, pale2_18667, time_18588, PX_18609, PY_18610, mo_18580, need3_18638, carX_18604, s2_18596, yh_18606, H0_18603, facing_18617, sunX_18615, w_18578, near13_18715, st4_18576, keep4_18683, big3_18676, turn5_18590, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, land_18591, v_18583, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, line8_18668, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, clearOf_18722, kit__18679); });
if (truthy(fast_19845)) {
{
Value X__19848 = add(x_19781, Value((0.3 * m3_19776))); Value g_19849 = ({ const Value t36170 = c2_18573->v; ({ const Value t36171[] = {X__19848, Value((num(y_19782) - (1.5 * m3_19776))), Value(0.0), X__19848, Value((num(y_19782) - (1.5 * m3_19776))), Value((5.0 * m3_19776))}; invoke(t36170, NM(42), SITE(23202), t36171, uint32_t(6)); }); });
(void)({ const Value t36172 = g_19849; ({ const Value t36173[] = {Value(0.0), ({ const Value t36174[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.4)}; call(G.css2_1628, undefined, t36174, uint32_t(2)); })}; invoke(t36172, NM(43), SITE(23203), t36173, uint32_t(2)); }); });
(void)({ const Value t36175 = g_19849; ({ const Value t36176[] = {Value(1.0), ({ const Value t36177[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.0)}; call(G.css2_1628, undefined, t36177, uint32_t(2)); })}; invoke(t36175, NM(43), SITE(23204), t36176, uint32_t(2)); }); });
(void)({ const Value t36178 = g_19849; set(c2_18573->v, NM(25), t36178, SITE(23205)); t36178; });
(void)({ const Value t36179 = c2_18573->v; ({ const Value t36180[] = {Value((num(x_19781) - (5.0 * m3_19776))), Value((num(y_19782) - (7.0 * m3_19776))), Value((11.0 * m3_19776)), Value((8.0 * m3_19776))}; invoke(t36179, NM(44), SITE(23206), t36180, uint32_t(4)); }); });
}
}
Value n3_19846 = (truthy(arid_19844) ? TX(1810) : TX(88)); Value b_19847 = ({ Value t36182 = element(G.SHAPES2_1732, n3_19846); element(t36182, double(i32((num(({ const Value t36181[] = {Value(3.0)}; call(r_19774, undefined, t36181, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t36183 = c2_18573->v; invoke(t36183, NM(159), SITE(23207), nullptr, uint32_t(0)); });
(void)({ const Value t36184[] = {c2_18573->v, b_19847, Value((num(x_19781) - (2.6 * m3_19776))), add(y_19782, Value(1.5)), Value((2.3 * m3_19776)), Value(1.1)}; call(G.poly_1742, undefined, t36184, uint32_t(6)); });
(void)({ const Value t36185[] = {c2_18573->v, b_19847, Value((num(x_19781) - (0.9 * m3_19776))), add(y_19782, Value(1.5)), Value((1.2 * m3_19776)), Value(1.2)}; call(G.poly_1742, undefined, t36185, uint32_t(6)); });
(void)({ Value t36190 = c2_18573->v; ({ const Value t36189 = ({ const Value t36186[] = {f2232(({ const Value t36187 = L3_18630->v; ({ const Value t36188[] = {element(LEAFS2_18657->v, n3_19846)}; invoke(t36187, NM(267), SITE(23208), t36188, uint32_t(1)); }); }), Value(0.5), snowy7_18661, white2_18624)}; call(G.css2_1628, undefined, t36186, uint32_t(1)); }); set(t36190, NM(25), t36189, SITE(23209)); t36189; }); });
(void)({ const Value t36191 = c2_18573->v; invoke(t36191, NM(161), SITE(23210), nullptr, uint32_t(0)); });
(void)({ Value t36194 = c2_18573->v; ({ const Value t36193 = ({ const Value t36192[] = {line8_18668->v, Value(0.4)}; call(G.css2_1628, undefined, t36192, uint32_t(2)); }); set(t36194, NM(158), t36193, SITE(23211)); t36193; }); });
(void)({ const double t36195 = 0.8; set(c2_18573->v, NM(162), Value(t36195), SITE(23212)); t36195; });
(void)({ const Value t36196 = c2_18573->v; invoke(t36196, NM(163), SITE(23213), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_19775, TX(1811))) {
{
double out__19850 = (1.0 - num(({ const Value t36197[] = {get(L3_18630->v, NM(352), SITE(23214)), ({ const Value t36198[] = {Value(12.0)}; call(r_19774, undefined, t36198, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_1664, undefined, t36197, uint32_t(5)); })));
(void)({ const double t36199 = out__19850; set(c2_18573->v, NM(45), Value(t36199), SITE(23215)); t36199; });
if ((out__19850 > 0.0)) {
(void)({ Value t36206 = ({ Obj* t36200 = object(4); copyInto(t36200, f2095(get(q2_19772, NM(110), SITE(23216)), world_18575)); t36200->put(NM(57), ({ Value t36202 = listed({TX(72), TX(934), TX(619), ({ 0.0; undefined; })}); element(t36202, double(i32((num(({ const Value t36201[] = {Value(2.0)}; call(r_19774, undefined, t36201, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t36200->put(NM(143), Value((less(({ const Value t36203[] = {Value(5.0)}; call(r_19774, undefined, t36203, uint32_t(1)); }), Value(0.4), 0) ? 2.0 : 0.0))); t36200->put(NM(144), TX(924)); Value{t36200}; }); Value t36207 = (less(({ const Value t36204[] = {Value(3.0)}; call(r_19774, undefined, t36204, uint32_t(1)); }), Value(0.35), 0) ? TX(513) : null); f2099(q2_19772, Value(60.0), Value(1.3), t36206, t36207, (less(({ const Value t36205[] = {Value(4.0)}; call(r_19774, undefined, t36205, uint32_t(1)); }), Value(0.5), 0) ? f2095(add(get(q2_19772, NM(110), SITE(23217)), Value(3.0)), world_18575) : null), time_18588, folk3_18777, animal_18779, note2_18677, c2_18573, PX_18609, box10_18574, right_18608, WX_18631, f3_18594, dz_18586, PY_18610, world_18575, land_18591, tone3_18672, L3_18630, line8_18668, airy2_18670, carX_18604, s2_18596, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, k_18593, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, pale2_18667, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, lives_18773, herd_18781, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); });
}
}
} else {
{
(void)f2091(x_19781, y_19782, Value((equal(name_19775, TX(1813)) ? 2.0 : (equal(name_19775, TX(1812)) ? 2.3 : 0.8))), L3_18630, SOFT8_18633, c2_18573, m3_19776);
(void)f2092(name_19775, x_19781, y_19782, ({ const Value t36208 = element(made(SHAPE(397), {listed({Value(178.0), Value(154.0), Value(92.0)}), listed({Value(140.0), Value(92.0), Value(66.0)}), listed({Value(112.0), Value(88.0), Value(66.0)}), listed({Value(146.0), Value(84.0), Value(56.0)}), listed({Value(186.0), Value(176.0), Value(156.0)}), listed({Value(130.0), Value(100.0), Value(72.0)})}), name_19775); truthy(t36208) ? t36208 : listed({Value(120.0), Value(104.0), Value(84.0)}); }), undefined, c2_18573, m3_19776, ink_19779, fill_19780, tone3_18672, z_19773, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601);
double out__19851 = (1.0 - num(({ const Value t36209[] = {get(L3_18630->v, NM(352), SITE(23218)), ({ const Value t36210[] = {Value(12.0)}; call(r_19774, undefined, t36210, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_1664, undefined, t36209, uint32_t(5)); })));
if (((equal(name_19775, TX(1814)) && less(({ const Value t36211[] = {Value(1.0)}; call(r_19774, undefined, t36211, uint32_t(1)); }), Value(0.55), 0)) && (out__19851 > 0.0))) {
(void)({ const double t36212 = out__19851; set(c2_18573->v, NM(45), Value(t36212), SITE(23219)); t36212; });
(void)({ double t36214 = (num(X_19777) - 0.3); f2097(Value(t36214), z_19773, ({ Obj* t36213 = object(2); copyInto(t36213, f2095(get(q2_19772, NM(110), SITE(23220)), world_18575)); t36213->put(NM(113), TX(866)); Value{t36213}; }), note2_18677, c2_18573, PX_18609, box10_18574, right_18608, WX_18631, f3_18594, dz_18586, PY_18610, world_18575, land_18591, tone3_18672, L3_18630, line8_18668, airy2_18670, time_18588, carX_18604, s2_18596, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, k_18593, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, pale2_18667, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); });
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
}
(void)({ const Value t36215 = c2_18573->v; invoke(t36215, NM(38), SITE(23221), nullptr, uint32_t(0)); });
return undefined;
}
// function 57995
Value w2151(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_20165 = c[0]; Value i_20166 = c[1]; 
return ({ const Value t37162 = c2_18573->v; const Value t37163 = element(t37162, (truthy(i_20166) ? TX(102) : TX(103))); ({ Arr* t37164 = array(1); spread(t37164, p_20165); const Value t37164r = call(t37163, t37162, t37164->a, uint32_t(t37164->n)); keep(t37164); t37164r; }); });
}
// shines 58507
Value f2186(Value q2_20445, Value T_2_20430, Box* L3_18630, Value z_20413, Box* airy2_18670, Value st4_18576, Box* here3_18601, double kin4_20417, Box* tone3_18672, Value o_20412, Box* ground5_18665) { Globals& G = *now_; 
Value b_20446 = f2182(q2_20445, L3_18630, z_20413, airy2_18670, st4_18576, here3_18601); Value l_20447 = listed({made(SHAPE(404), {Value(1.0), Value(0.0), Value(1.0), Value(0.85), ({ const Value t37884[] = {({ const Value t37885[] = {b_20446, f2182(f2181(TX(265), kin4_20417, tone3_18672, z_20413, L3_18630, o_20412, ground5_18665, airy2_18670, st4_18576, here3_18601), L3_18630, z_20413, airy2_18670, st4_18576, here3_18601), Value(0.55)}; call(G.mixc2_1629, undefined, t37885, uint32_t(3)); })}; call(G.css2_1628, undefined, t37884, uint32_t(1)); })})});
if (truthy(T_2_20430)) {
(void)({ const Value t37886 = l_20447; ({ const Value t37887[] = {made(SHAPE(405), {get(T_2_20430, NM(7), SITE(24250)), get(T_2_20430, NM(8), SITE(24251)), get(T_2_20430, NM(135), SITE(24252)), ({ const Value t37888[] = {({ const Value t37889[] = {b_20446, ({ const Value t37890[] = {get(T_2_20430, NM(128), SITE(24253))}; call(G.hex3_1627, undefined, t37890, uint32_t(1)); }), Value(0.55)}; call(G.mixc2_1629, undefined, t37889, uint32_t(3)); })}; call(G.css2_1628, undefined, t37888, uint32_t(1)); })})}; invoke(t37886, NM(2), SITE(24254), t37887, uint32_t(1)); }); });
}
return l_20447;
}
// H6 58863
double f2207(Value X_20643, Value world_18575) { 
return (num(({ const Value t38469 = world_18575; ({ const Value t38470[] = {X_20643}; invoke(t38469, NM(40), SITE(24560), t38470, uint32_t(1)); }); })) - 0.12);
}
// function 55129
Value w2257(const Call& c) { (void)c;   const Value q2_20823 = c.fn->held_()[0];  Value a2_20825 = c[0]; Value i_20826 = c[1]; 
return Value(({ double t38632 = std::fabs((num(a2_20825) - num(element(get(q2_20823, NM(53), SITE(24629)), i_20826)))); (t38632 > (less(i_20826, Value(2.0), 0) ? 0.0007 : 0.0)); }));
}
// function 55520
Value w2262(const Call& c) { (void)c;   Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_20878 = c[0]; 
return Value(((equal(get(i_20878, NM(56), SITE(24712)), TX(56)) && less(get(i_20878, NM(77), SITE(24713)), X12_18708->v, 0)) && less(get(i_20878, NM(75), SITE(24714)), X02_18707->v, 1)));
}
// function 59160
Value w2356(const Call& c) { (void)c;   const Value x_21233 = c.fn->held_()[0]; const double a2_21238 = num(c.fn->held_()[1]); const Value b_21239 = c.fn->held_()[2]; const Value w_21235 = c.fn->held_()[3];  Value q2_21336 = c[0]; 
return ({ Value t39363 = f2338(get(q2_21336, NM(77), SITE(25212)), x_21233, a2_21238, b_21239, w_21235); add(t39363, get(q2_21336, NM(1506), SITE(25213))); });
}
// piste 60254
Value f2361(Value K_21363, Value i_21364, Value T4_21365) { Globals& G = *now_; 
const Value t39369 = K_21363; needObject(t39369); Value c2_21366 = get(t39369, NM(128), SITE(25215)); Value css12_21367 = get(t39369, NM(233), SITE(25216)); Value L3_21368 = get(t39369, NM(171), SITE(25217)); Value R3_21369 = ({ const Value t39370[] = {i_21364}; call(G.runOf_1801, undefined, t39370, uint32_t(1)); }); Value white2_21370 = ({ const Value t39371[] = {K_21363}; call(G.snowy_1788, undefined, t39371, uint32_t(1)); }); Value zs_21371 = row({94.0, 108.0, 124.0, 142.0, 164.0, 190.0, 222.0, 262.0, 310.0, 370.0, 450.0, 550.0, 680.0, 820.0}); Value l_21373 = f2362((-1.0), zs_21371, K_21363, R3_21369); Value r_21374 = f2362(1.0, zs_21371, K_21363, R3_21369);
if ((({ Value t39376 = ({ const Value t39372 = global(NM(14), SITE(25218)); ({ Arr* t39373 = array(1); spread(t39373, ({ const Value t39374 = l_21373; ({ const Value t39375[] = {Value(function(w2364, "", 1, {}, 2))}; invoke(t39374, NM(16), SITE(25219), t39375, uint32_t(1)); }); })); const Value t39373r = invoke(t39372, NM(287), SITE(25220), t39373->a, uint32_t(t39373->n)); keep(t39373); t39373r; }); }); less(t39376, add(get(K_21363, NM(300), SITE(25221)), Value(60.0)), 1); }) || ({ Value t39381 = ({ const Value t39377 = global(NM(14), SITE(25222)); ({ Arr* t39378 = array(1); spread(t39378, ({ const Value t39379 = r_21374; ({ const Value t39380[] = {Value(function(w2365, "", 1, {}, 2))}; invoke(t39379, NM(16), SITE(25223), t39380, uint32_t(1)); }); })); const Value t39378r = invoke(t39377, NM(288), SITE(25224), t39378->a, uint32_t(t39378->n)); keep(t39378); t39378r; }); }); less(t39381, Value((num(get(get(K_21363, NM(82), SITE(25225)), NM(7), SITE(25226))) - 60.0)), 0); }))) {
return undefined;
}
for (Walk t39382(listed({l_21373, r_21374})); t39382.next();) { Value q2_21384 = t39382.now();
{ double n3_21385 = 1.0;
for (; ({ double t39384 = n3_21385; less(Value(t39384), lengthOf(q2_21384, SITE(25227)), 0); }); (n3_21385 = (n3_21385 + 1.0))) {
(void)({ Value t39387 = element(q2_21384, n3_21385); ({ const double t39386 = ({ Value t39385 = element(element(q2_21384, n3_21385), 1.0); Jmin(num(t39385), (num(element(element(q2_21384, (n3_21385 - 1.0)), 1.0)) - 0.3)); }); put(t39387, Value(1.0), Value(t39386)); t39386; }); });
} }
}
(void)({ const Value t39388 = c2_21366; invoke(t39388, NM(159), SITE(25228), nullptr, uint32_t(0)); });
(void)({ const Value t39389 = l_21373; ({ const Value t39390[] = {Value(function(w2366, "", 2, {c2_21366}, 2))}; invoke(t39389, NM(21), SITE(25229), t39390, uint32_t(1)); }); });
(void)({ const Value t39393 = ({ const Value t39392 = ({ const Value t39391 = r_21374; invoke(t39391, NM(211), SITE(25230), nullptr, uint32_t(0)); }); invoke(t39392, NM(201), SITE(25231), nullptr, uint32_t(0)); }); ({ const Value t39394[] = {Value(function(w2367, "", 1, {c2_21366}, 2))}; invoke(t39393, NM(21), SITE(25232), t39394, uint32_t(1)); }); });
(void)({ const Value t39395 = c2_21366; invoke(t39395, NM(164), SITE(25233), nullptr, uint32_t(0)); });
Value g_21375 = ({ const Value t39396 = c2_21366; ({ const Value t39397[] = {Value(0.0), element(element(l_21373, 0.0), 1.0), Value(0.0), element(({ const Value t39398 = l_21373; ({ const Value t39399[] = {Value((-1.0))}; invoke(t39398, NM(53), SITE(25234), t39399, uint32_t(1)); }); }), 1.0)}; invoke(t39396, NM(265), SITE(25235), t39397, uint32_t(4)); }); }); Value a2_21376 = (truthy(white2_21370) ? ({ const Value t39400 = K_21363; ({ const Value t39401[] = {get(L3_21368, NM(78), SITE(25236)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.14 + (0.7 * num(get(L3_21368, NM(263), SITE(25237))))))}; invoke(t39400, NM(234), SITE(25238), t39401, uint32_t(3)); }); }) : ({ const Value t39402 = L3_21368; ({ const Value t39403[] = {listed({Value(121.0), Value(139.0), Value(89.0)})}; invoke(t39402, NM(267), SITE(25239), t39403, uint32_t(1)); }); })); Value b_21377 = (truthy(white2_21370) ? ({ const Value t39404 = K_21363; ({ const Value t39405[] = {a2_21376, get(L3_21368, NM(274), SITE(25240)), Value(0.35)}; invoke(t39404, NM(234), SITE(25241), t39405, uint32_t(3)); }); }) : ({ const Value t39406 = K_21363; ({ const Value t39407[] = {({ const Value t39408 = L3_21368; ({ const Value t39409[] = {listed({Value(110.0), Value(127.0), Value(84.0)})}; invoke(t39408, NM(267), SITE(25242), t39409, uint32_t(1)); }); }), get(L3_21368, NM(274), SITE(25243)), Value(0.3)}; invoke(t39406, NM(234), SITE(25244), t39407, uint32_t(3)); }); }));
(void)({ const Value t39410 = g_21375; ({ const Value t39411[] = {Value(0.0), ({ const Value t39412[] = {({ const Value t39413 = K_21363; ({ const Value t39414[] = {a2_21376, get(L3_21368, NM(78), SITE(25245)), Value((truthy(white2_21370) ? 0.0 : (0.3 * (1.0 - num(get(L3_21368, NM(263), SITE(25246)))))))}; invoke(t39413, NM(234), SITE(25247), t39414, uint32_t(3)); }); })}; call(css12_21367, undefined, t39412, uint32_t(1)); })}; invoke(t39410, NM(43), SITE(25248), t39411, uint32_t(2)); }); });
(void)({ const Value t39415 = g_21375; ({ const Value t39416[] = {Value(1.0), ({ const Value t39417[] = {({ const Value t39418 = K_21363; ({ const Value t39419[] = {b_21377, get(L3_21368, NM(78), SITE(25249)), Value((truthy(white2_21370) ? 0.0 : (0.3 * (1.0 - num(get(L3_21368, NM(263), SITE(25250)))))))}; invoke(t39418, NM(234), SITE(25251), t39419, uint32_t(3)); }); })}; call(css12_21367, undefined, t39417, uint32_t(1)); })}; invoke(t39415, NM(43), SITE(25252), t39416, uint32_t(2)); }); });
(void)({ const Value t39420 = g_21375; set(c2_21366, NM(25), t39420, SITE(25253)); t39420; });
(void)({ const Value t39421 = c2_21366; invoke(t39421, NM(161), SITE(25254), nullptr, uint32_t(0)); });
if (truthy(white2_21370)) {
{
(void)({ const Value t39422 = c2_21366; invoke(t39422, NM(159), SITE(25255), nullptr, uint32_t(0)); });
{ Box* u_21389 = box(Value((-3.0)));
for (bool t39423 = false;; t39423 = true) { if (t39423) { u_21389 = box(u_21389->v); (u_21389->v = Value((num(u_21389->v) + 1.0)));
 } if (!less(u_21389->v, Value(3.0), 2)) break;
(void)({ const Value t39426 = ({ const Value t39424 = zs_21371; ({ const Value t39425[] = {Value(0.0), Value(9.0)}; invoke(t39424, NM(211), SITE(25256), t39425, uint32_t(2)); }); }); ({ const Value t39427[] = {Value(function(w2368, "", 2, {R3_21369, Value(reinterpret_cast<uint64_t>(u_21389), 0), c2_21366, K_21363}, 2))}; invoke(t39426, NM(21), SITE(25257), t39427, uint32_t(1)); }); });
} }
(void)({ const Value t39431 = ({ const Value t39428[] = {({ const Value t39429 = K_21363; ({ const Value t39430[] = {get(L3_21368, NM(78), SITE(25258)), listed({Value(150.0), Value(170.0), Value(196.0)}), Value((0.3 + (0.4 * num(get(L3_21368, NM(263), SITE(25259))))))}; invoke(t39429, NM(234), SITE(25260), t39430, uint32_t(3)); }); }), Value(0.3)}; call(css12_21367, undefined, t39428, uint32_t(2)); }); set(c2_21366, NM(158), t39431, SITE(25261)); t39431; });
(void)({ const double t39432 = 0.8; set(c2_21366, NM(162), Value(t39432), SITE(25262)); t39432; });
(void)({ const Value t39433 = c2_21366; invoke(t39433, NM(163), SITE(25263), nullptr, uint32_t(0)); });
}
}
for (Walk t39434(listed({Value(100.0), Value(118.0), Value(140.0), Value(168.0), Value(204.0), Value(250.0), Value(310.0), Value(390.0)})); t39434.next();) { Value z_21393 = t39434.now();
for (Walk t39435(listed({Value((-1.0)), Value(1.0)})); t39435.next();) { Value d_21394 = t39435.now();
{
Value P14_21395 = ({ const Value t39436[] = {K_21363, ({ Value t39441 = ({ const Value t39437 = R3_21369; ({ const Value t39438[] = {z_21393}; invoke(t39437, NM(83), SITE(25264), t39438, uint32_t(1)); }); }); add(t39441, Value((num(d_21394) * ((num(({ const Value t39439 = R3_21369; ({ const Value t39440[] = {z_21393}; invoke(t39439, NM(4), SITE(25265), t39440, uint32_t(1)); }); })) / 2.0) + 0.8)))); }), z_21393, get(i_21364, NM(106), SITE(25266))}; call(G.at3_1787, undefined, t39436, uint32_t(4)); });
(void)({ const Value t39442 = P14_21395; ({ const Value t39443[] = {listed({listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(2.0)})})}), (truthy(white2_21370) ? (less(d_21394, Value(0.0), 1) ? G.RED8_1782 : listed({Value(220.0), Value(130.0), Value(50.0)})) : listed({Value(150.0), Value(120.0), Value(86.0)})), Value(Jmax(0.8, (0.12 * num(get(P14_21395, NM(235), SITE(25267))))))}; invoke(t39442, NM(246), SITE(25268), t39443, uint32_t(3)); }); });
}
}
}
bool lateRun_21378 = (Jmod(Jmod(num(({ Value t39444 = get(get(K_21363, NM(119), SITE(25269)), NM(351), SITE(25270)); add(t39444, Value(double(i32((num(get(get(K_21363, NM(121), SITE(25271)), NM(122), SITE(25272))) / 24.0)) | i32(0.0)))); })), 7.0), 3.0) == 1.0); bool night11_21379 = (((less(get(L3_21368, NM(203), SITE(25273)), Value(0.3), 1) && lateRun_21378) && less(get(K_21363, NM(102), SITE(25274)), Value(16.0), 1)) && less(get(K_21363, NM(102), SITE(25275)), Value(21.6), 0));
if (truthy(({ const Value t39445 = white2_21370; !truthy(t39445) ? t39445 : Value(night11_21379); }))) {
for (Walk t39446(listed({Value(104.0), Value(150.0), Value(220.0), Value(330.0)})); t39446.next();) { Value z_21396 = t39446.now();
{
Value P14_21397 = ({ const Value t39447[] = {K_21363, Value((({ Value t39452 = ({ const Value t39448 = R3_21369; ({ const Value t39449[] = {z_21396}; invoke(t39448, NM(83), SITE(25276), t39449, uint32_t(1)); }); }); (num(t39452) - (num(({ const Value t39450 = R3_21369; ({ const Value t39451[] = {z_21396}; invoke(t39450, NM(4), SITE(25277), t39451, uint32_t(1)); }); })) / 2.0)); }) - 2.0)), z_21396, Value(3.0)}; call(G.at3_1787, undefined, t39447, uint32_t(4)); });
(void)({ const Value t39453 = P14_21397; ({ const Value t39454[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(11.0)})})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t39453, NM(246), SITE(25278), t39454, uint32_t(3)); }); });
(void)({ const Value t39455 = P14_21397; ({ const Value t39456[] = {Value(0.0), Value(11.0), Value(3.4), listed({Value(236.0), Value(240.0), Value(255.0)}), Value(1.0)}; invoke(t39455, NM(257), SITE(25279), t39456, uint32_t(5)); }); });
(void)({ const Value t39457 = P14_21397; ({ const Value t39458[] = {Value(9.0), Value(5.0), Value(24.0), listed({Value(226.0), Value(234.0), Value(250.0)}), Value(0.4)}; invoke(t39457, NM(259), SITE(25280), t39458, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t39460 = ({ const Value t39459 = white2_21370; !truthy(t39459) ? t39459 : Value(less(get(L3_21368, NM(203), SITE(25281)), Value(0.3), 1)); }); !truthy(t39460) ? t39460 : Value(!night11_21379); }))) {
{
Value a3_21398 = ({ const Value t39461[] = {K_21363, Value(1.0), Value(0.012), Value(0.3)}; call(G.toFro_401, undefined, t39461, uint32_t(4)); }); double z_21399 = (150.0 + ((130.0 * num(add(get(a3_21398, NM(7), SITE(25282)), Value(1.0)))) / 2.0)); Value P14_21400 = ({ const Value t39462[] = {K_21363, add(({ const Value t39463 = R3_21369; ({ const Value t39464[] = {Value(z_21399)}; invoke(t39463, NM(83), SITE(25283), t39464, uint32_t(1)); }); }), Value(6.0)), Value(z_21399)}; call(G.at3_1787, undefined, t39462, uint32_t(3)); });
(void)({ const Value t39465 = P14_21400; ({ const Value t39466[] = {Value((-2.6)), Value(0.5), Value(5.2), Value(1.6), G.RED8_1782}; invoke(t39465, NM(82), SITE(25284), t39466, uint32_t(5)); }); });
(void)({ const Value t39467 = P14_21400; ({ const Value t39468[] = {Value((-0.6)), Value(2.1), Value(2.2), Value(1.3), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t39467, NM(82), SITE(25285), t39468, uint32_t(5)); }); });
(void)({ const Value t39469 = P14_21400; ({ const Value t39470[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t39469, NM(82), SITE(25286), t39470, uint32_t(5)); }); });
(void)({ const Value t39471 = P14_21400; ({ const Value t39472[] = {Value(2.4), Value(2.3), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}; invoke(t39471, NM(257), SITE(25287), t39472, uint32_t(5)); }); });
(void)({ const Value t39473 = P14_21400; ({ const Value t39474[] = {Value(6.0), Value(1.0), Value(11.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.45)}; invoke(t39473, NM(259), SITE(25288), t39474, uint32_t(5)); }); });
}
}
if (truthy(white2_21370)) {
{
if ((less(get(L3_21368, NM(352), SITE(25289)), Value(0.0), 1) || night11_21379)) {
{ Box* j_21401 = box(Value(15.0));
for (bool t39475 = false;; t39475 = true) { if (t39475) { j_21401 = box(j_21401->v); (j_21401->v = Value((num(j_21401->v) - 1.0)));
 } if (!less(j_21401->v, Value(0.0), 3)) break;
{
double u_21403 = Jmod(num(({ double t39477 = ({ Value t39476 = get(K_21363, NM(123), SITE(25290)); (num(t39476) / (40.0 + (26.0 * num(f2369(1.0, i_21364, j_21401))))); }); add(Value(t39477), f2369(2.0, i_21364, j_21401)); })), 1.0); double z_21404 = (95.0 * std::exp((std::log(8.4) * (1.0 - u_21403)))); double f3_21405 = ({ double t39479 = ({ Value t39478 = get(K_21363, NM(123), SITE(25291)); (num(t39478) * (1.1 + (0.5 * num(f2369(3.0, i_21364, j_21401))))); }); (t39479 + (6.0 * num(f2369(4.0, i_21364, j_21401)))); }); Value w_21406 = ({ const Value t39480 = R3_21369; ({ const Value t39481[] = {Value(z_21404)}; invoke(t39480, NM(4), SITE(25292), t39481, uint32_t(1)); }); }); Value X_21407 = ({ Value t39484 = ({ const Value t39482 = R3_21369; ({ const Value t39483[] = {Value(z_21404)}; invoke(t39482, NM(83), SITE(25293), t39483, uint32_t(1)); }); }); add(t39484, Value((num(w_21406) * ((0.22 * std::sin(f3_21405)) + (0.22 * (num(f2369(5.0, i_21364, j_21401)) - 0.5)))))); }); double m3_21408 = ({ Value t39485 = get(K_21363, NM(181), SITE(25294)); (num(t39485) / num(add(Value(z_21404), get(K_21363, NM(285), SITE(25295))))); }); double s2_21409 = ((1.72 * m3_21408) * (less(f2369(6.0, i_21364, j_21401), Value(0.3), 0) ? 0.72 : 1.0));
if ((s2_21409 < 1.6)) {
continue;
}
Value x_21410 = ({ const Value t39486 = K_21363; ({ const Value t39487[] = {X_21407, Value(z_21404)}; invoke(t39486, NM(296), SITE(25296), t39487, uint32_t(2)); }); }); Value y_21411 = ({ const Value t39488 = K_21363; ({ const Value t39489[] = {({ const Value t39490 = get(K_21363, NM(78), SITE(25297)); ({ const Value t39491[] = {X_21407, Value(z_21404)}; invoke(t39490, NM(53), SITE(25298), t39491, uint32_t(2)); }); }), Value(z_21404)}; invoke(t39488, NM(297), SITE(25299), t39489, uint32_t(2)); }); }); double lean5_21412 = std::cos(f3_21405);
if (((s2_21409 > 5.0) && (std::fabs(lean5_21412) < 0.55))) {
(void)({ double t39492 = (num(x_21410) - ((Jsign(std::sin(f3_21405)) * s2_21409) * 0.3)); double t39493 = (num(y_21411) - (s2_21409 * 0.08)); Value t39494 = listed({Value(236.0), Value(240.0), Value(244.0)}); f66(c2_21366, Value(t39492), Value(t39493), (s2_21409 * 0.22), t39494, Value(0.4), j_21401->v); });
}
(void)({ const Value t39495[] = {K_21363, x_21410, y_21411, Value(s2_21409), Value(lean5_21412), ({ const Value t39496[] = {({ const Value t39497 = L3_21368; ({ const Value t39498[] = {({ const Value t39499[] = {({ Value t39501 = G.SUITS2_1785; element(t39501, Jmod(num(({ Value t39500 = j_21401->v; add(t39500, get(i_21364, NM(106), SITE(25300))); })), 9.0)); })}; call(G.hex4_1803, undefined, t39499, uint32_t(1)); })}; invoke(t39497, NM(267), SITE(25301), t39498, uint32_t(1)); }); })}; call(css12_21367, undefined, t39496, uint32_t(1)); }), Value(less(f2369(7.0, i_21364, j_21401), Value(0.3), 0))}; call(G.rider3_1802, undefined, t39495, uint32_t(7)); });
}
} }
}
}
} else {
{
(void)({ const Value t39502 = c2_21366; invoke(t39502, NM(159), SITE(25302), nullptr, uint32_t(0)); });
{ double n3_21414 = 0.0;
for (; (n3_21414 <= 60.0); (n3_21414 = (n3_21414 + 1.0))) {
{
double z_21415 = (95.0 * std::exp(((std::log(5.0) * n3_21414) / 60.0))); Value X_21416 = ({ Value t39509 = ({ const Value t39504 = R3_21369; ({ const Value t39505[] = {Value(z_21415)}; invoke(t39504, NM(83), SITE(25303), t39505, uint32_t(1)); }); }); add(t39509, Value(({ double t39508 = (num(({ const Value t39506 = R3_21369; ({ const Value t39507[] = {Value(z_21415)}; invoke(t39506, NM(4), SITE(25304), t39507, uint32_t(1)); }); })) * 0.36); (t39508 * std::sin((n3_21414 * 0.62))); }))); });
(void)({ const Value t39510 = c2_21366; const Value t39511 = element(t39510, (truthy(n3_21414) ? TX(102) : TX(103))); ({ const Value t39512[] = {({ const Value t39513 = K_21363; ({ const Value t39514[] = {X_21416, Value(z_21415)}; invoke(t39513, NM(296), SITE(25305), t39514, uint32_t(2)); }); }), ({ const Value t39515 = K_21363; ({ const Value t39516[] = {({ const Value t39517 = get(K_21363, NM(78), SITE(25306)); ({ const Value t39518[] = {X_21416, Value(z_21415)}; invoke(t39517, NM(53), SITE(25307), t39518, uint32_t(2)); }); }), Value(z_21415)}; invoke(t39515, NM(297), SITE(25308), t39516, uint32_t(2)); }); })}; call(t39511, t39510, t39512, uint32_t(2)); }); });
}
} }
(void)({ const Value t39521 = ({ const Value t39519 = T4_21365; ({ const Value t39520[] = {listed({Value(158.0), Value(130.0), Value(92.0)})}; invoke(t39519, NM(240), SITE(25309), t39520, uint32_t(1)); }); }); set(c2_21366, NM(158), t39521, SITE(25310)); t39521; });
(void)({ const double t39522 = 2.2; set(c2_21366, NM(162), Value(t39522), SITE(25311)); t39522; });
(void)({ const Value t39523 = TX(82); set(c2_21366, NM(156), t39523, SITE(25312)); t39523; });
(void)({ const Value t39524 = c2_21366; invoke(t39524, NM(163), SITE(25313), nullptr, uint32_t(0)); });
if (truthy(({ const Value t39526 = ({ const Value t39525[] = {K_21363}; call(G.out3_1789, undefined, t39525, uint32_t(1)); }); !truthy(t39526) ? t39526 : Value(less(get(L3_21368, NM(352), SITE(25314)), Value(0.0), 1)); }))) {
{ double j_21417 = 0.0;
for (; (j_21417 < 5.0); (j_21417 = (j_21417 + 1.0))) {
{
double u_21418 = Jmod(({ double t39530 = (num(get(K_21363, NM(123), SITE(25315))) / 48.0); (t39530 + (({ double t39529 = j_21417; (t39529 + (0.8 * num(({ const Value t39528[] = {Value(j_21417), get(i_21364, NM(106), SITE(25316))}; call(G.hash_226, undefined, t39528, uint32_t(2)); })))); }) / 5.0)); }), 1.0); double n3_21419 = (60.0 * (1.0 - u_21418)); double z_21420 = (95.0 * std::exp(((std::log(5.0) * n3_21419) / 60.0))); Value X_21421 = ({ Value t39535 = ({ const Value t39531 = R3_21369; ({ const Value t39532[] = {Value(z_21420)}; invoke(t39531, NM(83), SITE(25317), t39532, uint32_t(1)); }); }); add(t39535, Value(((num(({ const Value t39533 = R3_21369; ({ const Value t39534[] = {Value(z_21420)}; invoke(t39533, NM(4), SITE(25318), t39534, uint32_t(1)); }); })) * 0.36) * std::sin((n3_21419 * 0.62))))); }); Value P14_21422 = ({ const Value t39536[] = {K_21363, X_21421, Value(z_21420), Value(j_21417)}; call(G.at3_1787, undefined, t39536, uint32_t(4)); }); double dir_21423 = ((std::cos((n3_21419 * 0.62)) > 0.0) ? (-1.0) : 1.0); double f3_21424 = ((std::fabs(std::sin((n3_21419 * 0.9))) > 0.94) ? 0.7 : 0.0);
if (less(get(P14_21422, NM(235), SITE(25319)), Value(1.1), 0)) {
continue;
}
for (Walk t39537(listed({Value((-0.55)), Value(0.55)})); t39537.next();) { Value b2_21425 = t39537.now();
(void)({ const Value t39538 = P14_21422; ({ const Value t39539[] = {b2_21425, Value((0.36 + f3_21424)), Value(0.34), null}; invoke(t39538, NM(231), SITE(25320), t39539, uint32_t(4)); }); });
}
(void)({ const Value t39540 = P14_21422; ({ const Value t39541[] = {listed({listed({listed({Value((-0.55)), Value((0.36 + f3_21424))}), listed({Value((-0.1)), Value((0.85 + f3_21424))}), listed({Value(0.4), Value((0.9 + f3_21424))}), listed({Value(0.55), Value((0.36 + f3_21424))})})}), ({ Value t39542 = G.SUITS__1800; element(t39542, Jmod(j_21417, 6.0)); }), Value(1.2)}; invoke(t39540, NM(246), SITE(25321), t39541, uint32_t(3)); }); });
(void)({ const Value t39543 = P14_21422; ({ const Value t39544[] = {Value((-0.2)), Value((0.95 + f3_21424)), Value((0.25 * dir_21423)), Value((1.5 + f3_21424)), Value(0.36), ({ Value t39545 = G.SUITS__1800; element(t39545, Jmod((j_21417 + 2.0), 6.0)); })}; invoke(t39543, NM(247), SITE(25322), t39544, uint32_t(6)); }); });
(void)({ const Value t39546 = P14_21422; ({ const Value t39547[] = {Value((0.34 * dir_21423)), Value((1.72 + f3_21424)), Value(0.2), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t39546, NM(231), SITE(25323), t39547, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
Value w2361(const Call& c) { (void)c;  return Value(f2361(c[0], c[1], c[2])); }
// front 70047
Value w2606(const Call& c) { (void)c;   const double x_22965 = num(c.fn->held_()[0]); const double r_22966 = num(c.fn->held_()[1]); const Value s2_22967 = c.fn->held_()[2]; const Value P14_22963 = c.fn->held_()[3]; const Value wood4_22968 = c.fn->held_()[4];   
return f2604((-0.7), 9.0, x_22965, r_22966, s2_22967, P14_22963, wood4_22968);
}
// function 72220
Value w2675(const Call& c) { (void)c;     Value q2_23558 = c[0]; 
return add(q2_23558, Value(((250.0 - num(q2_23558)) * 0.35)));
}
// r 73468
Value f2744(double n3_24036, Value sd_24000, Value k_24033) { Globals& G = *now_; 
return ({ const Value t45096[] = {sd_24000, Value((1920.0 + n3_24036)), k_24033}; call(G.hash_226, undefined, t45096, uint32_t(3)); });
}
// function 75952
Value w2821(const Call& c) { Globals& G = *now_; (void)c;   const double i_24745 = num(c.fn->held_()[0]);  Value K2_24805 = c[0]; Value P15_24806 = c[1]; 
const Value t46814 = K2_24805; needObject(t46814); Value c3_24807 = get(t46814, NM(128), SITE(29665)); Value L5_24808 = get(t46814, NM(171), SITE(29666)); Value time_24809 = get(t46814, NM(123), SITE(29667)); double T4_24810 = ((num(time_24809) / 6.0) + i_24745); double k_24811 = Jmod((Jmod(std::floor(T4_24810), 3.0) + 3.0), 3.0); double v_24812 = (T4_24810 - std::floor(T4_24810)); Value q2_24813 = ({ Value t46815 = G.NEON3_2236; element(t46815, element(G.COLS3_2237, Jmod(double(i32(i_24745) & i32(255.0)), 7.0))); }); Value q22_24814 = ({ Value t46816 = G.NEON3_2236; element(t46816, element(G.COLS3_2237, Jmod(double(i32((i_24745 + 2.0)) & i32(255.0)), 7.0))); }); double on13_24815 = (0.4 + (0.6 * num(get(L5_24808, NM(203), SITE(29668)))));
(void)({ const Value t46817 = c3_24807; invoke(t46817, NM(31), SITE(29669), nullptr, uint32_t(0)); });
(void)({ const Value t46818 = c3_24807; invoke(t46818, NM(159), SITE(29670), nullptr, uint32_t(0)); });
(void)({ const Value t46819 = c3_24807; ({ const Value t46820[] = {({ const Value t46821 = P15_24806; ({ const Value t46822[] = {Value(0.9)}; invoke(t46821, NM(83), SITE(29671), t46822, uint32_t(1)); }); }), ({ const Value t46823 = P15_24806; ({ const Value t46824[] = {Value(18.7)}; invoke(t46823, NM(241), SITE(29672), t46824, uint32_t(1)); }); }), Value((9.8 * num(get(P15_24806, NM(235), SITE(29673))))), Value((12.4 * num(get(P15_24806, NM(235), SITE(29674)))))}; invoke(t46819, NM(214), SITE(29675), t46820, uint32_t(4)); }); });
(void)({ const Value t46825 = c3_24807; invoke(t46825, NM(290), SITE(29676), nullptr, uint32_t(0)); });
(void)({ const Value t46826 = P15_24806; ({ const Value t46827[] = {Value(0.9), Value(6.3), Value(9.8), Value(12.4), ({ const Value t46828 = K2_24805; ({ const Value t46829[] = {({ const Value t46830 = K2_24805; ({ const Value t46831[] = {G.BLACK12_2310, q2_24813, Value((0.3 * on13_24815))}; invoke(t46830, NM(234), SITE(29677), t46831, uint32_t(3)); }); })}; invoke(t46828, NM(233), SITE(29678), t46829, uint32_t(1)); }); }), Value(false)}; invoke(t46826, NM(82), SITE(29679), t46827, uint32_t(6)); }); });
if ((k_24811 == 0.0)) {
{ double e_24816 = 0.0;
for (; (e_24816 < 7.0); (e_24816 = (e_24816 + 1.0))) {
(void)({ const Value t46833 = P15_24806; ({ const Value t46834[] = {Value((1.6 + (e_24816 * 1.4))), Value((6.3 + Jmod(((v_24812 * 14.0) + (e_24816 * 5.3)), 14.0))), Value(0.8), ({ const Value t46835 = K2_24805; ({ const Value t46836[] = {(truthy(double(i32(e_24816) & i32(1.0))) ? q2_24813 : q22_24814), Value((0.8 * on13_24815))}; invoke(t46835, NM(233), SITE(29680), t46836, uint32_t(2)); }); }), Value(false)}; invoke(t46833, NM(231), SITE(29681), t46834, uint32_t(5)); }); });
} }
} else {
if ((k_24811 == 1.0)) {
{ double e_24817 = 0.0;
for (; (e_24817 < 5.0); (e_24817 = (e_24817 + 1.0))) {
(void)({ const Value t46838 = P15_24806; ({ const Value t46839[] = {listed({listed({Value((((-6.0) + (v_24812 * 8.0)) + (e_24817 * 4.0))), Value(6.3)}), listed({Value((((-2.0) + (v_24812 * 8.0)) + (e_24817 * 4.0))), Value(18.7)}), listed({Value(((v_24812 * 8.0) + (e_24817 * 4.0))), Value(18.7)}), listed({Value((((-4.0) + (v_24812 * 8.0)) + (e_24817 * 4.0))), Value(6.3)})}), ({ const Value t46840 = K2_24805; ({ const Value t46841[] = {q22_24814, Value((0.5 * on13_24815))}; invoke(t46840, NM(233), SITE(29682), t46841, uint32_t(2)); }); }), Value(false)}; invoke(t46838, NM(245), SITE(29683), t46839, uint32_t(3)); }); });
} }
} else {
{
(void)({ const Value t46842 = P15_24806; ({ const Value t46843[] = {Value(5.8), Value(12.4), Value((1.0 + (3.4 * v_24812))), null, Value(true)}; invoke(t46842, NM(231), SITE(29684), t46843, uint32_t(5)); }); });
(void)({ const Value t46844 = P15_24806; ({ const Value t46845[] = {Value(5.8), Value(12.4), Value((3.6 * (1.0 - std::fabs(((2.0 * v_24812) - 1.0))))), ({ const Value t46846 = K2_24805; ({ const Value t46847[] = {q2_24813, Value((0.8 * on13_24815))}; invoke(t46846, NM(233), SITE(29685), t46847, uint32_t(2)); }); }), Value(false)}; invoke(t46844, NM(231), SITE(29686), t46845, uint32_t(5)); }); });
(void)({ const Value t46848 = P15_24806; ({ const Value t46849[] = {TX(2014), Value(5.8), Value(11.4), Value(2.4), ({ const Value t46850 = K2_24805; ({ const Value t46851[] = {G.WHITE13_2308, Value(on13_24815)}; invoke(t46850, NM(233), SITE(29687), t46851, uint32_t(2)); }); })}; invoke(t46848, NM(37), SITE(29688), t46849, uint32_t(5)); }); });
}
}
}
(void)({ const Value t46852 = c3_24807; invoke(t46852, NM(38), SITE(29689), nullptr, uint32_t(0)); });
(void)({ const Value t46853[] = {K2_24805, ({ const Value t46854 = P15_24806; ({ const Value t46855[] = {Value(5.8)}; invoke(t46854, NM(83), SITE(29690), t46855, uint32_t(1)); }); }), ({ const Value t46856 = P15_24806; ({ const Value t46857[] = {Value(12.4)}; invoke(t46856, NM(241), SITE(29691), t46857, uint32_t(1)); }); }), Value((11.0 * num(get(P15_24806, NM(235), SITE(29692))))), q2_24813, Value((0.3 * num(get(L5_24808, NM(203), SITE(29693)))))}; call(G.glow2_2242, undefined, t46853, uint32_t(6)); });
return undefined;
}
// function 82712
Value w2914(const Call& c) { (void)c;   const Value c2_25723 = c.fn->held_()[0]; const Value P14_25715 = c.fn->held_()[1]; const Value a2_25716 = c.fn->held_()[2]; const Value h4_25717 = c.fn->held_()[3];  const Value t48615 = listOf(c[0]); Value x_25728 = element(t48615, 0.0); Value y_25729 = element(t48615, 1.0); Value i_25730 = c[1]; 
return ({ const Value t48616 = c2_25723; const Value t48617 = element(t48616, (truthy(i_25730) ? TX(102) : TX(103))); ({ const Value t48618[] = {({ const Value t48619 = P14_25715; ({ const Value t48620[] = {add(a2_25716, Value((num(x_25728) * num(h4_25717))))}; invoke(t48619, NM(83), SITE(30726), t48620, uint32_t(1)); }); }), ({ const Value t48621 = P14_25715; ({ const Value t48622[] = {Value((num(y_25729) * num(h4_25717)))}; invoke(t48621, NM(241), SITE(30727), t48622, uint32_t(1)); }); })}; call(t48617, t48616, t48618, uint32_t(2)); }); });
}
// function 83388
Value w2923(const Call& c) { Globals& G = *now_; (void)c;   const Value o_25746 = c.fn->held_()[0]; const double id_25750 = num(c.fn->held_()[1]); const Value L3_25749 = c.fn->held_()[2]; const Value z_25747 = c.fn->held_()[3]; const Value K_25745 = c.fn->held_()[4];  Value c2_25768 = c[0]; Value dim12_25769 = c[1]; Value put6_25770 = c[2]; 
if (equal(get(o_25746, NM(135), SITE(30778)), TX(2053))) {
(void)({ const Value t48708[] = {G.SWOOSH_2524, element(listed({listed({Value(150.0), Value(84.0), Value(70.0)}), listed({Value(84.0), Value(120.0), Value(142.0)}), listed({Value(140.0), Value(120.0), Value(84.0)})}), Jmod(id_25750, 3.0)), Value(false)}; call(put6_25770, undefined, t48708, uint32_t(3)); });
} else {
if (equal(get(o_25746, NM(135), SITE(30779)), TX(715))) {
{
(void)({ const Value t48709[] = {G.CONE_2526, listed({Value(214.0), Value(164.0), Value(104.0)})}; call(put6_25770, undefined, t48709, uint32_t(2)); });
(void)({ const Value t48710 = c2_25768; invoke(t48710, NM(159), SITE(30780), nullptr, uint32_t(0)); });
(void)({ const Value t48711 = c2_25768; ({ const Value t48712[] = {Value(0.86), Value(3.34), Value(0.26), Value(0.0), Value(G.TAU42_2467)}; invoke(t48711, NM(175), SITE(30781), t48712, uint32_t(5)); }); });
(void)({ const Value t48714 = ({ const Value t48713[] = {listed({Value(240.0), Value(214.0), Value(214.0)})}; call(dim12_25769, undefined, t48713, uint32_t(1)); }); set(c2_25768, NM(25), t48714, SITE(30782)); t48714; });
(void)({ const Value t48715 = c2_25768; invoke(t48715, NM(161), SITE(30783), nullptr, uint32_t(0)); });
(void)({ const Value t48716 = c2_25768; invoke(t48716, NM(163), SITE(30784), nullptr, uint32_t(0)); });
(void)({ const Value t48717[] = {G.AWNING_2525, listed({Value(214.0), Value(100.0), Value(110.0)})}; call(put6_25770, undefined, t48717, uint32_t(2)); });
}
}
}
if ((less(get(L3_25749, NM(203), SITE(30785)), Value(0.01), 1) && equal(get(o_25746, NM(135), SITE(30786)), TX(2054)))) {
{
double px3_25771 = ({ double t48718 = (1.6 * num(add(z_25747, get(K_25745, NM(285), SITE(30787))))); (t48718 / num(get(K_25745, NM(181), SITE(30788)))); });
(void)({ const Value t48721 = ({ const Value t48719 = K_25745; ({ const Value t48720[] = {G.WARM15_2469, Value((0.9 * num(get(L3_25749, NM(203), SITE(30789)))))}; invoke(t48719, NM(233), SITE(30790), t48720, uint32_t(2)); }); }); set(c2_25768, NM(25), t48721, SITE(30791)); t48721; });
{ double x_25772 = (-4.0);
for (; (x_25772 <= 4.0); (void)(x_25772 = (x_25772 + 0.8))) {
(void)({ const Value t48723 = c2_25768; ({ const Value t48724[] = {Value(x_25772), Value(2.62), Value(px3_25771), Value(px3_25771)}; invoke(t48723, NM(44), SITE(30792), t48724, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// fronts11 83408
Value f2924(Value K_25773) { Globals& G = *now_; 
const Value t48725 = K_25773; needObject(t48725); Value world_25774 = get(t48725, NM(119), SITE(30793)); Value right_25775 = get(t48725, NM(300), SITE(30794)); Value box10_25776 = get(t48725, NM(82), SITE(30795)); Value PX_25777 = get(t48725, NM(296), SITE(30796)); Value PY_25778 = get(t48725, NM(297), SITE(30797)); Value f3_25779 = get(t48725, NM(181), SITE(30798)); Value dz_25780 = get(t48725, NM(285), SITE(30799)); Value s2_25781 = get(t48725, NM(77), SITE(30800)); Value around_25782 = get(t48725, NM(197), SITE(30801)); Value clearOf_25783 = get(t48725, NM(305), SITE(30802)); Value c2_25784 = get(t48725, NM(128), SITE(30803)); double z_25785 = 60.0; double m3_25786 = (num(f3_25779) / num(add(Value(z_25785), dz_25780))); Value mat5_25787 = ({ const Value t48726[] = {K_25773}; call(G.near6_2238, undefined, t48726, uint32_t(1)); }); Value ink_25788 = ({ const Value t48727 = K_25773; ({ const Value t48728[] = {get(K_25773, NM(48), SITE(30804)), Value(0.7)}; invoke(t48727, NM(233), SITE(30805), t48728, uint32_t(2)); }); }); Value wide4_25790 = made(SHAPE(451), {Value(17.0), Value(19.0), Value(14.0), Value(14.0), Value(16.0)});

if (truthy(({ const Value t48729[] = {K_25773, TX(52)}; call(G.either_2503, undefined, t48729, uint32_t(2)); }))) {
{
if ((({ Value t48731 = ({ Value t48730 = get(K_25773, NM(372), SITE(30806)); element(t48730, get(K_25773, NM(373), SITE(30807))); }); equal(t48731, get(get(get(world_25774, NM(78), SITE(30808)), NM(392), SITE(30809)), NM(1583), SITE(30810))); }) || ({ Value t48733 = ({ Value t48732 = get(K_25773, NM(372), SITE(30811)); element(t48732, get(K_25773, NM(375), SITE(30812))); }); equal(t48733, get(get(get(world_25774, NM(78), SITE(30813)), NM(392), SITE(30814)), NM(1583), SITE(30815))); }))) {
(void)f2926(18.0, true, G.hotel2_6334, s2_25781, PX_25777, z_25785, box10_25776, m3_25786, right_25775, world_25774, K_25773, c2_25784, ink_25788, clearOf_25783, around_25782, wide4_25790, PY_25778, mat5_25787);
}
if ((({ Value t48735 = ({ Value t48734 = get(K_25773, NM(372), SITE(30816)); element(t48734, get(K_25773, NM(373), SITE(30817))); }); equal(t48735, get(get(get(world_25774, NM(78), SITE(30818)), NM(392), SITE(30819)), NM(99), SITE(30820))); }) || ({ Value t48737 = ({ Value t48736 = get(K_25773, NM(372), SITE(30821)); element(t48736, get(K_25773, NM(375), SITE(30822))); }); equal(t48737, get(get(get(world_25774, NM(78), SITE(30823)), NM(392), SITE(30824)), NM(99), SITE(30825))); }))) {
(void)f2926(12.5, false, G.conch_6335, s2_25781, PX_25777, z_25785, box10_25776, m3_25786, right_25775, world_25774, K_25773, c2_25784, ink_25788, clearOf_25783, around_25782, wide4_25790, PY_25778, mat5_25787);
}
}
}
return undefined;
}
Value w2924(const Call& c) { (void)c;  return Value(f2924(c[0])); }
// boards8 84035
Value f2961(Value K_26092, Value n3_26093, Value z_26094, Value i0_26095, Value N8_26096, Value x02_26097, Value dx_26098, Value SP_26099, Value Y_26100) { Globals& G = *now_; 
const Value t49364 = K_26092; needObject(t49364); Value c2_26101 = get(t49364, NM(128), SITE(31138)); Value css12_26102 = get(t49364, NM(233), SITE(31139)); Value mixc16_26103 = get(t49364, NM(234), SITE(31140)); Value L3_26104 = get(t49364, NM(171), SITE(31141)); Value tone3_26105 = get(t49364, NM(284), SITE(31142)); Value world_26106 = get(t49364, NM(119), SITE(31143)); Value f3_26107 = get(t49364, NM(181), SITE(31144)); Value dz_26108 = get(t49364, NM(285), SITE(31145)); Value PX_26109 = get(t49364, NM(296), SITE(31146)); Value PY_26110 = get(t49364, NM(297), SITE(31147)); double m3_26111 = (num(f3_26107) / num(add(z_26094, dz_26108))); double F6_26112 = 260.0; Value sd_26113 = get(world_26106, NM(106), SITE(31148)); double D9_26114 = (less(z_26094, Value(200.0), 1) ? 5.0 : 2.6); double a2_26116 = std::floor(((num(i0_26095) * num(dx_26098)) / D9_26114)); double b_26117 = std::ceil(((num(add(i0_26095, N8_26096)) * num(dx_26098)) / D9_26114));
for (Walk t49365(listed({Value(1.0), Value(0.0)})); t49365.next();) { Value pale2_26119 = t49365.now();
{
Value post2_26120 = Value(array()); Value rail3_26121 = Value(array());
{ double i_26123 = a2_26116;
for (; (i_26123 < b_26117); (i_26123 = (i_26123 + 1.0))) {
{
double X_26124 = (i_26123 * D9_26114); double j_26125 = std::floor((X_26124 / F6_26112));
if (((((!equal(Value((less(({ const Value t49367[] = {sd_26113, add(Value(1770.0), n3_26093), Value(j_26125)}; call(G.hash_226, undefined, t49367, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 0.0)), pale2_26119) || less(({ const Value t49368[] = {sd_26113, add(Value(1773.0), n3_26093), Value(j_26125)}; call(G.hash_226, undefined, t49368, uint32_t(3)); }), Value(0.9), 1)) || less(({ const Value t49369[] = {K_26092, Value(X_26124), TX(2063)}; call(G.share4_2573, undefined, t49369, uint32_t(3)); }), Value(0.6), 0)) || (less(z_26094, Value(130.0), 0) && !truthy(({ const Value t49370 = K_26092; ({ const Value t49371[] = {Value(X_26124), Value(24.0)}; invoke(t49370, NM(305), SITE(31149), t49371, uint32_t(2)); }); })))) || less(({ const Value t49372 = get(K_26092, NM(78), SITE(31150)); ({ const Value t49373[] = {Value(X_26124), z_26094}; invoke(t49372, NM(306), SITE(31151), t49373, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
Value x_26126 = ({ const Value t49374[] = {Value(X_26124), z_26094}; call(PX_26109, undefined, t49374, uint32_t(2)); }); Value y_26127 = f2962(X_26124, PY_26110, K_26092, z_26094);
if ((less(x_26126, Value((num(get(get(K_26092, NM(82), SITE(31152)), NM(7), SITE(31153))) - 20.0)), 0) || less(x_26126, add(get(K_26092, NM(300), SITE(31154)), Value(20.0)), 1))) {
continue;
}
(void)({ const Value t49375 = post2_26120; ({ const Value t49376[] = {listed({x_26126, y_26127})}; invoke(t49375, NM(2), SITE(31155), t49376, uint32_t(1)); }); });
if ((less(({ const Value t49377[] = {sd_26113, add(Value(1776.0), n3_26093), Value(double(i32(i_26123) >> (u32(5.0) & 31)))}; call(G.hash_226, undefined, t49377, uint32_t(3)); }), Value(0.06), 0) || (!truthy(({ const Value t49378 = K_26092; ({ const Value t49379[] = {Value((X_26124 + D9_26114)), Value(24.0)}; invoke(t49378, NM(305), SITE(31156), t49379, uint32_t(2)); }); })) && less(z_26094, Value(130.0), 0)))) {
continue;
}
(void)({ const Value t49380 = rail3_26121; ({ const Value t49381[] = {listed({x_26126, y_26127, ({ const Value t49382[] = {Value((X_26124 + D9_26114)), z_26094}; call(PX_26109, undefined, t49382, uint32_t(2)); }), f2962((X_26124 + D9_26114), PY_26110, K_26092, z_26094)})}; invoke(t49380, NM(2), SITE(31157), t49381, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(post2_26120, SITE(31158)))) {
continue;
}
Value col_26122 = ({ const Value t49383[] = {({ const Value t49384[] = {z_26094, ({ const Value t49385 = L3_26104; ({ const Value t49386[] = {(truthy(pale2_26119) ? listed({Value(238.0), Value(238.0), Value(232.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)}))}; invoke(t49385, NM(267), SITE(31159), t49386, uint32_t(1)); }); })}; call(tone3_26105, undefined, t49384, uint32_t(2)); }), get(L3_26104, NM(78), SITE(31160)), Value((0.1 + (0.4 * (1.0 - num(get(L3_26104, NM(263), SITE(31161)))))))}; call(mixc16_26103, undefined, t49383, uint32_t(3)); });
(void)({ const Value t49387 = c2_26101; invoke(t49387, NM(159), SITE(31162), nullptr, uint32_t(0)); });
for (Walk t49388(rail3_26121); t49388.next();) { const Value t49389 = listOf(t49388.now()); Value x_26128 = element(t49389, 0.0); Value y_26129 = element(t49389, 1.0); Value x2_26130 = element(t49389, 2.0); Value y2_26131 = element(t49389, 3.0);
for (Walk t49390((less(z_26094, Value(200.0), 1) ? listed({Value(0.6), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t49390.next();) { Value h4_26132 = t49390.now();
{
(void)({ const Value t49391 = c2_26101; ({ const Value t49392[] = {x_26128, Value((num(y_26129) - (num(h4_26132) * m3_26111)))}; invoke(t49391, NM(166), SITE(31163), t49392, uint32_t(2)); }); });
(void)({ const Value t49393 = c2_26101; ({ const Value t49394[] = {x2_26130, Value((num(y2_26131) - (num(h4_26132) * m3_26111)))}; invoke(t49393, NM(165), SITE(31164), t49394, uint32_t(2)); }); });
}
}
}
(void)({ const Value t49396 = ({ const Value t49395[] = {col_26122, Value(0.95)}; call(css12_26102, undefined, t49395, uint32_t(2)); }); set(c2_26101, NM(158), t49396, SITE(31165)); t49396; });
(void)({ const double t49397 = Jmax(0.8, (0.15 * m3_26111)); set(c2_26101, NM(162), Value(t49397), SITE(31166)); t49397; });
(void)({ const Value t49398 = c2_26101; invoke(t49398, NM(163), SITE(31167), nullptr, uint32_t(0)); });
(void)({ const Value t49399 = c2_26101; invoke(t49399, NM(159), SITE(31168), nullptr, uint32_t(0)); });
for (Walk t49400(post2_26120); t49400.next();) { const Value t49401 = listOf(t49400.now()); Value x_26133 = element(t49401, 0.0); Value y_26134 = element(t49401, 1.0);
{
(void)({ const Value t49402 = c2_26101; ({ const Value t49403[] = {x_26133, y_26134}; invoke(t49402, NM(166), SITE(31169), t49403, uint32_t(2)); }); });
(void)({ const Value t49404 = c2_26101; ({ const Value t49405[] = {x_26133, Value((num(y_26134) - (1.5 * m3_26111)))}; invoke(t49404, NM(165), SITE(31170), t49405, uint32_t(2)); }); });
}
}
(void)({ const double t49406 = Jmax(0.9, (0.14 * m3_26111)); set(c2_26101, NM(162), Value(t49406), SITE(31171)); t49406; });
(void)({ const Value t49407 = c2_26101; invoke(t49407, NM(163), SITE(31172), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 87301
Value w3012(const Call& c) { (void)c;   const Value W8_26523 = c.fn->held_()[0]; const Value now4_26524 = c.fn->held_()[1];  Value a2_26574 = c[0]; Value b_26575 = c[1]; 
return Value(({ const double t50816 = ({ double t50814 = f3011(element(b_26575, 2.0), W8_26523, now4_26524); (t50814 - f3011(element(a2_26574, 2.0), W8_26523, now4_26524)); }); truthy(t50816) ? t50816 : ({ Value t50815 = element(a2_26574, 0.0); (num(t50815) - num(element(b_26575, 0.0))); }); }));
}
// stamp 87706
Value f3024(Value key7_26653, Value w_26654, Value lo_26655, Value hi_26656, Value m3_26657, Value paint4_26658) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value q2_26659 = ({ const Value t50861[] = {Value((num(m3_26657) * num(call(G.dpr_2697, undefined, nullptr, uint32_t(0)))))}; call(G.step2_2698, undefined, t50861, uint32_t(1)); }); Value id_26660 = ({ Value t50864 = add(key7_26653, TX(488)); add(t50864, ({ const Value t50862 = q2_26659; ({ const Value t50863[] = {Value(2.0)}; invoke(t50862, NM(174), SITE(31981), t50863, uint32_t(1)); }); })); });
Value S37_26661 = ({ const Value t50865 = G.kept5_2694; ({ const Value t50866[] = {id_26660}; invoke(t50865, NM(176), SITE(31982), t50866, uint32_t(1)); }); });
if (truthy(S37_26661)) {
{
(void)({ const Value t50867 = G.kept5_2694; ({ const Value t50868[] = {id_26660}; invoke(t50867, NM(496), SITE(31983), t50868, uint32_t(1)); }); });
(void)({ const Value t50869 = G.kept5_2694; ({ const Value t50870[] = {id_26660, S37_26661}; invoke(t50869, NM(179), SITE(31984), t50870, uint32_t(2)); }); });
return S37_26661;
}
}
double W8_26662 = Jmax(2.0, (std::ceil((num(w_26654) * num(q2_26659))) + 2.0)); double H6_26663 = Jmax(2.0, (std::ceil(((num(hi_26656) - num(lo_26655)) * num(q2_26659))) + 2.0));
(void)(S37_26661 = made(SHAPE(460), {f3025(0.0, W8_26662, H6_26663, q2_26659, lo_26655, paint4_26658), f3025(1.0, W8_26662, H6_26663, q2_26659, lo_26655, paint4_26658), Value((W8_26662 / num(q2_26659))), add(Value(((H6_26663 - 1.0) / num(q2_26659))), lo_26655), Value((H6_26663 / num(q2_26659))), Value(((2.0 * W8_26662) * H6_26663))}));
({ const Value t50871 = G.stats_2696; const Value t50873 = get(t50871, NM(66), SITE(31985)); const double t50874 = (num(t50873) + 1.0); set(t50871, NM(66), Value(t50874), SITE(31986)); t50874; });
(void)({ const Value t50875 = G.kept5_2694; ({ const Value t50876[] = {id_26660, S37_26661}; invoke(t50875, NM(179), SITE(31987), t50876, uint32_t(2)); }); });
(void)(G.sum_2695 = ({ Value t50877 = G.sum_2695; add(t50877, get(S37_26661, NM(177), SITE(31988))); }));
for (Walk t50878(G.kept5_2694); t50878.next();) { const Value t50879 = listOf(t50878.now()); Value k_26668 = element(t50879, 0.0); Value o_26669 = element(t50879, 1.0);
{
if (({ Value t50880 = G.sum_2695; less(t50880, Value(G.LIM_2680), 0); })) {
break;
}
if (equal(o_26669, S37_26661)) {
break;
}
(void)({ const Value t50881 = G.kept5_2694; ({ const Value t50882[] = {k_26668}; invoke(t50881, NM(496), SITE(31989), t50882, uint32_t(1)); }); });
(void)(G.sum_2695 = Value(({ Value t50883 = G.sum_2695; (num(t50883) - num(get(o_26669, NM(177), SITE(31990)))); })));
}
}
return S37_26661;
}
// pave 90309
Value f3197(Value K_27763, Value h4_27764) { Globals& G = *now_; 
const Value t53540 = K_27763; needObject(t53540); Value c2_27765 = get(t53540, NM(128), SITE(33611)); Value PX_27766 = get(t53540, NM(296), SITE(33612)); Value PY_27767 = get(t53540, NM(297), SITE(33613)); Value world_27768 = get(t53540, NM(119), SITE(33614)); Value bot_27769 = get(t53540, NM(294), SITE(33615)); Value L3_27770 = get(t53540, NM(171), SITE(33616));
if (({ double t53543 = ({ Value t53541 = get(h4_27764, NM(96), SITE(33617)); Jmin(num(t53541), num(get(K_27763, NM(118), SITE(33618)))); }); (t53543 <= ({ Value t53542 = get(h4_27764, NM(95), SITE(33619)); Jmax(num(t53542), num(get(K_27763, NM(117), SITE(33620)))); })); })) {
return undefined;
}
if (equal(get(h4_27764, NM(56), SITE(33621)), TX(1410))) {
{
(void)({ const Value t53544 = c2_27765; invoke(t53544, NM(31), SITE(33622), nullptr, uint32_t(0)); });
for (Walk t53545(get(K_27763, NM(197), SITE(33623))); t53545.next();) { Value q2_27771 = t53545.now();
{
if ((((!equal(get(q2_27771, NM(56), SITE(33624)), TX(40)) && !equal(get(q2_27771, NM(56), SITE(33625)), TX(41))) || ({ Value t53546 = get(q2_27771, NM(77), SITE(33626)); less(t53546, get(h4_27764, NM(95), SITE(33627)), 0); })) || ({ Value t53547 = get(q2_27771, NM(77), SITE(33628)); less(t53547, get(h4_27764, NM(96), SITE(33629)), 1); }))) {
continue;
}
double R3_27772 = 222.0; double n3_27773 = 74.0;
if ((({ Value t53548 = add(get(q2_27771, NM(77), SITE(33630)), Value(R3_27772)); less(t53548, get(K_27763, NM(117), SITE(33631)), 0); }) || ({ double t53549 = (num(get(q2_27771, NM(77), SITE(33632))) - R3_27772); less(Value(t53549), get(K_27763, NM(118), SITE(33633)), 1); }))) {
continue;
}
(void)({ const Value t53550 = c2_27765; invoke(t53550, NM(159), SITE(33634), nullptr, uint32_t(0)); });
(void)({ const Value t53551 = c2_27765; ({ const Value t53552[] = {Value((num(get(get(K_27763, NM(82), SITE(33635)), NM(7), SITE(33636))) - 40.0)), Value((num(get(get(K_27763, NM(82), SITE(33637)), NM(8), SITE(33638))) - 40.0)), Value((({ Value t53553 = get(K_27763, NM(300), SITE(33639)); (num(t53553) - num(get(get(K_27763, NM(82), SITE(33640)), NM(7), SITE(33641)))); }) + 80.0)), Value(((num(bot_27769) - num(get(get(K_27763, NM(82), SITE(33642)), NM(8), SITE(33643)))) + 80.0))}; invoke(t53551, NM(214), SITE(33644), t53552, uint32_t(4)); }); });
(void)({ const Value t53554 = c2_27765; ({ const Value t53555[] = {({ const Value t53556[] = {Value((num(get(q2_27771, NM(77), SITE(33645))) - R3_27772)), Value(28.2)}; call(PX_27766, undefined, t53556, uint32_t(2)); }), ({ const Value t53557[] = {({ const Value t53558 = world_27768; ({ const Value t53559[] = {Value((num(get(q2_27771, NM(77), SITE(33646))) - R3_27772))}; invoke(t53558, NM(40), SITE(33647), t53559, uint32_t(1)); }); }), Value(28.2)}; call(PY_27767, undefined, t53557, uint32_t(2)); })}; invoke(t53554, NM(166), SITE(33648), t53555, uint32_t(2)); }); });
{ double i_27777 = 0.0;
for (; (i_27777 <= n3_27773); (i_27777 = (i_27777 + 1.0))) {
(void)f3198(Value(({ double t53561 = (num(get(q2_27771, NM(77), SITE(33649))) - R3_27772); (t53561 + (((2.0 * R3_27772) * i_27777) / n3_27773)); })), 28.2, c2_27765, PX_27766, PY_27767, world_27768);
} }
{ double i_27778 = n3_27773;
for (; (i_27778 >= 0.0); (i_27778 = (i_27778 - 1.0))) {
{
double d_27779 = ((-R3_27772) + (((2.0 * R3_27772) * i_27778) / n3_27773));
(void)({ Value t53564 = add(get(q2_27771, NM(77), SITE(33650)), Value(d_27779)); f3198(t53564, Jmin(28.2, num(({ const Value t53563[] = {Value(d_27779)}; call(G.tarmac_1009, undefined, t53563, uint32_t(1)); }))), c2_27765, PX_27766, PY_27767, world_27768); });
}
} }
(void)({ const Value t53565 = c2_27765; invoke(t53565, NM(164), SITE(33651), nullptr, uint32_t(0)); });
(void)({ const Value t53566 = c2_27765; ({ const Value t53567[] = {TX(207)}; invoke(t53566, NM(290), SITE(33652), t53567, uint32_t(1)); }); });
}
}
}
}
{
double a2_27780 = ({ Value t53568 = get(h4_27764, NM(95), SITE(33653)); Jmax(num(t53568), num(get(K_27763, NM(117), SITE(33654)))); }); double b_27781 = ({ Value t53569 = get(h4_27764, NM(96), SITE(33655)); Jmin(num(t53569), num(get(K_27763, NM(118), SITE(33656)))); });
if ((b_27781 <= a2_27780)) {
return undefined;
}
double zb_27782 = ({ double t53571 = Jmax(4.0, ({ double t53570 = (4.6 * num(get(K_27763, NM(181), SITE(33657)))); (t53570 / Jmax(1.0, (num(bot_27769) - num(get(K_27763, NM(612), SITE(33658)))))); })); (t53571 - num(get(K_27763, NM(285), SITE(33659)))); }); Value col_27783 = ({ Value t53572 = made(SHAPE(492), {listed({Value(116.0), Value(116.0), Value(112.0)}), listed({Value(120.0), Value(118.0), Value(110.0)}), listed({Value(70.0), Value(68.0), Value(76.0)}), listed({Value(92.0), Value(92.0), Value(92.0)}), listed({Value(142.0), Value(140.0), Value(134.0)})}); element(t53572, get(h4_27764, NM(56), SITE(33660))); }); double n3_27784 = Jmax(2.0, std::ceil(((b_27781 - a2_27780) / 8.0)));
(void)({ const Value t53573 = c2_27765; invoke(t53573, NM(159), SITE(33661), nullptr, uint32_t(0)); });
{ double i_27786 = 0.0;
for (; (i_27786 <= n3_27784); (i_27786 = (i_27786 + 1.0))) {
{
Value X_27787 = ({ const Value t53575[] = {Value(a2_27780), Value(b_27781), Value((i_27786 / n3_27784))}; call(G.mix3_223, undefined, t53575, uint32_t(3)); });
(void)({ const Value t53576 = c2_27765; ({ const Value t53577[] = {({ const Value t53578[] = {X_27787, Value(28.1)}; call(PX_27766, undefined, t53578, uint32_t(2)); }), ({ const Value t53579[] = {add(({ const Value t53580 = world_27768; ({ const Value t53581[] = {X_27787}; invoke(t53580, NM(40), SITE(33662), t53581, uint32_t(1)); }); }), Value(0.02)), Value(28.1)}; call(PY_27767, undefined, t53579, uint32_t(2)); })}; invoke(t53576, NM(165), SITE(33663), t53577, uint32_t(2)); }); });
}
} }
(void)({ const Value t53582 = c2_27765; ({ const Value t53583[] = {({ const Value t53584[] = {Value(b_27781), Value(zb_27782)}; call(PX_27766, undefined, t53584, uint32_t(2)); }), add(bot_27769, Value(2.0))}; invoke(t53582, NM(165), SITE(33664), t53583, uint32_t(2)); }); });
(void)({ const Value t53585 = c2_27765; ({ const Value t53586[] = {({ const Value t53587[] = {Value(a2_27780), Value(zb_27782)}; call(PX_27766, undefined, t53587, uint32_t(2)); }), add(bot_27769, Value(2.0))}; invoke(t53585, NM(165), SITE(33665), t53586, uint32_t(2)); }); });
(void)({ const Value t53588 = c2_27765; invoke(t53588, NM(164), SITE(33666), nullptr, uint32_t(0)); });
(void)({ const Value t53595 = ({ const Value t53589 = K_27763; ({ const Value t53590[] = {({ const Value t53591 = K_27763; ({ const Value t53592[] = {({ const Value t53593 = L3_27770; ({ const Value t53594[] = {col_27783}; invoke(t53593, NM(267), SITE(33667), t53594, uint32_t(1)); }); }), get(L3_27770, NM(78), SITE(33668)), Value(0.12)}; invoke(t53591, NM(234), SITE(33669), t53592, uint32_t(3)); }); })}; invoke(t53589, NM(233), SITE(33670), t53590, uint32_t(1)); }); }); set(c2_27765, NM(25), t53595, SITE(33671)); t53595; });
(void)({ const Value t53596 = c2_27765; invoke(t53596, NM(161), SITE(33672), nullptr, uint32_t(0)); });
(void)({ const Value t53597 = c2_27765; invoke(t53597, NM(31), SITE(33673), nullptr, uint32_t(0)); });
(void)({ const Value t53598 = c2_27765; invoke(t53598, NM(290), SITE(33674), nullptr, uint32_t(0)); });
for (Walk t53599(listed({listed({Value(24.6), Value(23.9), listed({Value(170.0), Value(168.0), Value(160.0)})}), listed({Value(21.0), Value(17.0), ({ Value t53601 = made(SHAPE(492), {listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(58.0), Value(56.0), Value(66.0)}), listed({Value(80.0), Value(80.0), Value(80.0)}), listed({Value(92.0), Value(126.0), Value(70.0)})}); element(t53601, get(h4_27764, NM(56), SITE(33675))); })})})); t53599.next();) { const Value t53600 = listOf(t53599.now()); Value z0_27788 = element(t53600, 0.0); Value z1_27789 = element(t53600, 1.0); Value q2_27790 = element(t53600, 2.0);
{
if (less(add(z1_27789, get(K_27763, NM(285), SITE(33676))), Value(6.0), 0)) {
continue;
}
(void)({ const Value t53602 = c2_27765; invoke(t53602, NM(159), SITE(33677), nullptr, uint32_t(0)); });
(void)({ const Value t53603 = c2_27765; ({ const Value t53604[] = {({ const Value t53605[] = {Value(a2_27780), z0_27788}; call(PX_27766, undefined, t53605, uint32_t(2)); }), ({ const Value t53606[] = {({ const Value t53607 = world_27768; ({ const Value t53608[] = {Value(a2_27780)}; invoke(t53607, NM(40), SITE(33678), t53608, uint32_t(1)); }); }), z0_27788}; call(PY_27767, undefined, t53606, uint32_t(2)); })}; invoke(t53603, NM(166), SITE(33679), t53604, uint32_t(2)); }); });
{ double i_27791 = 1.0;
for (; (i_27791 <= n3_27784); (i_27791 = (i_27791 + 1.0))) {
{
Value X_27792 = ({ const Value t53610[] = {Value(a2_27780), Value(b_27781), Value((i_27791 / n3_27784))}; call(G.mix3_223, undefined, t53610, uint32_t(3)); });
(void)({ const Value t53611 = c2_27765; ({ const Value t53612[] = {({ const Value t53613[] = {X_27792, z0_27788}; call(PX_27766, undefined, t53613, uint32_t(2)); }), ({ const Value t53614[] = {({ const Value t53615 = world_27768; ({ const Value t53616[] = {X_27792}; invoke(t53615, NM(40), SITE(33680), t53616, uint32_t(1)); }); }), z0_27788}; call(PY_27767, undefined, t53614, uint32_t(2)); })}; invoke(t53611, NM(165), SITE(33681), t53612, uint32_t(2)); }); });
}
} }
{ double i_27793 = n3_27784;
for (; (i_27793 >= 0.0); (i_27793 = (i_27793 - 1.0))) {
{
Value X_27794 = ({ const Value t53618[] = {Value(a2_27780), Value(b_27781), Value((i_27793 / n3_27784))}; call(G.mix3_223, undefined, t53618, uint32_t(3)); });
(void)({ const Value t53619 = c2_27765; ({ const Value t53620[] = {({ const Value t53621[] = {X_27794, z1_27789}; call(PX_27766, undefined, t53621, uint32_t(2)); }), ({ const Value t53622[] = {({ const Value t53623 = world_27768; ({ const Value t53624[] = {X_27794}; invoke(t53623, NM(40), SITE(33682), t53624, uint32_t(1)); }); }), z1_27789}; call(PY_27767, undefined, t53622, uint32_t(2)); })}; invoke(t53619, NM(165), SITE(33683), t53620, uint32_t(2)); }); });
}
} }
(void)({ const Value t53625 = c2_27765; invoke(t53625, NM(164), SITE(33684), nullptr, uint32_t(0)); });
(void)({ const Value t53632 = ({ const Value t53626 = K_27763; ({ const Value t53627[] = {({ const Value t53628 = K_27763; ({ const Value t53629[] = {({ const Value t53630 = L3_27770; ({ const Value t53631[] = {q2_27790}; invoke(t53630, NM(267), SITE(33685), t53631, uint32_t(1)); }); }), get(L3_27770, NM(78), SITE(33686)), Value(0.14)}; invoke(t53628, NM(234), SITE(33687), t53629, uint32_t(3)); }); })}; invoke(t53626, NM(233), SITE(33688), t53627, uint32_t(1)); }); }); set(c2_27765, NM(25), t53632, SITE(33689)); t53632; });
(void)({ const Value t53633 = c2_27765; invoke(t53633, NM(161), SITE(33690), nullptr, uint32_t(0)); });
}
}
double calm2_27785 = (1.0 - num(({ const Value t53634[] = {Value((num(get(K_27763, NM(370), SITE(33691))) / 1.1))}; call(G.clamp4_222, undefined, t53634, uint32_t(1)); })));
if ((calm2_27785 > 0.04)) {
{
(void)({ const Value t53635 = c2_27765; invoke(t53635, NM(159), SITE(33692), nullptr, uint32_t(0)); });
{ double X_27795 = (std::ceil((a2_27780 / 3.0)) * 3.0);
for (; (X_27795 < b_27781); (void)(X_27795 = (X_27795 + 3.0))) {
{
(void)({ const Value t53637 = c2_27765; ({ const Value t53638[] = {({ const Value t53639[] = {Value(X_27795), Value(28.0)}; call(PX_27766, undefined, t53639, uint32_t(2)); }), ({ const Value t53640[] = {({ const Value t53641 = world_27768; ({ const Value t53642[] = {Value(X_27795)}; invoke(t53641, NM(40), SITE(33693), t53642, uint32_t(1)); }); }), Value(28.0)}; call(PY_27767, undefined, t53640, uint32_t(2)); })}; invoke(t53637, NM(166), SITE(33694), t53638, uint32_t(2)); }); });
(void)({ const Value t53643 = c2_27765; ({ const Value t53644[] = {({ const Value t53645[] = {Value(X_27795), Value(24.7)}; call(PX_27766, undefined, t53645, uint32_t(2)); }), ({ const Value t53646[] = {({ const Value t53647 = world_27768; ({ const Value t53648[] = {Value(X_27795)}; invoke(t53647, NM(40), SITE(33695), t53648, uint32_t(1)); }); }), Value(24.7)}; call(PY_27767, undefined, t53646, uint32_t(2)); })}; invoke(t53643, NM(165), SITE(33696), t53644, uint32_t(2)); }); });
}
} }
(void)({ const Value t53651 = ({ const Value t53649 = K_27763; ({ const Value t53650[] = {get(K_27763, NM(48), SITE(33697)), Value((0.2 * calm2_27785))}; invoke(t53649, NM(233), SITE(33698), t53650, uint32_t(2)); }); }); set(c2_27765, NM(158), t53651, SITE(33699)); t53651; });
(void)({ const double t53652 = 0.8; set(c2_27765, NM(162), Value(t53652), SITE(33700)); t53652; });
(void)({ const Value t53653 = c2_27765; invoke(t53653, NM(163), SITE(33701), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t53654 = c2_27765; invoke(t53654, NM(38), SITE(33702), nullptr, uint32_t(0)); });
}
if (equal(get(h4_27764, NM(56), SITE(33703)), TX(1410))) {
(void)({ const Value t53655 = c2_27765; invoke(t53655, NM(38), SITE(33704), nullptr, uint32_t(0)); });
}
return undefined;
}
// before 90578
Value w3236(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_27979 = c.fn->held_()[0]; const double v_27976 = num(c.fn->held_()[1]);  Value q2_27980 = c[0]; 
return ({ Obj* t53960 = object(13); copyInto(t53960, q2_27980); t53960->put(NM(438), ({ 0.0; undefined; })); t53960->put(NM(1623), get(q2_27980, NM(324), SITE(33926))); t53960->put(NM(324), ({ const Value t53961[] = {({ const Value t53962[] = {Value((-12.0)), Value(Jmax(num(get(q2_27980, NM(324), SITE(33927))), 34.0)), ({ const Value t53963[] = {get(q2_27980, NM(324), SITE(33928)), Value((-1.5)), Value(1.1)}; call(G.ease_225, undefined, t53963, uint32_t(3)); })}; call(G.mix3_223, undefined, t53962, uint32_t(3)); }), sun_27979, Value(v_27976)}; call(G.mix3_223, undefined, t53961, uint32_t(3)); })); t53960->put(NM(186), Value((0.9 * v_27976))); t53960->put(NM(365), Value(0.1)); t53960->put(NM(103), Value(0.0)); t53960->put(NM(488), Value(0.0)); t53960->put(NM(1147), Value(0.0)); t53960->put(NM(189), Value(0.0)); t53960->put(NM(428), Value(0.0)); t53960->put(NM(325), ({ const Value t53964[] = {Value(Jmax(num(({ const Value t53965 = get(q2_27980, NM(325), SITE(33929)); truthy(t53965) ? t53965 : Value(0.0); })), 0.85)), Value(0.7), Value(v_27976)}; call(G.mix3_223, undefined, t53964, uint32_t(3)); })); t53960->put(NM(184), get(q2_27980, NM(184), SITE(33930))); Value{t53960}; });
}
// function 90600
Value w3238(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t54014[] = {Value(0.014)}; call(G.space_2790, undefined, t54014, uint32_t(1)); });
}
// function 91727
Value w3307(const Call& c) { Globals& G = *now_; (void)c;   const Value w_28595 = c.fn->held_()[0]; const Value time_28600 = c.fn->held_()[1]; const Value q2_28596 = c.fn->held_()[2]; const Value S37_28597 = c.fn->held_()[3]; const Value i_28598 = c.fn->held_()[4]; const Value k_28599 = c.fn->held_()[5];  Value c2_28601 = c[0]; 
return ({ Value t55265 = ({ const Value t55263[] = {c2_28601, w_28595, Value((std::floor((num(time_28600) * 10.0)) / 10.0))}; call(G.FAKE_2836, undefined, t55263, uint32_t(3)); }); Value t55266 = element(get(S37_28597, NM(221), SITE(34685)), i_28598); f3268(t55265, q2_28596, S37_28597, i_28598, k_28599, Value(0.0), Value(0.0), Value(0.0), 20.0, t55266, (truthy(get(q2_28596, NM(84), SITE(34687))) ? ({ const Value t55264[] = {element(get(S37_28597, NM(221), SITE(34686)), i_28598)}; call(G.tone_2817, undefined, t55264, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}))); });
}
// r 92784
Value f3333(double q2_28821, Value sd_28768, Value n3_28741, Box* e_28809, Box* i_28808) { Globals& G = *now_; 
return ({ const Value t55857[] = {sd_28768, add(({ double t55858 = (3020.0 + (num(n3_28741) * 4.0)); add(Value(t55858), e_28809->v); }), Value((q2_28821 * 50.0))), i_28808->v}; call(G.hash_226, undefined, t55857, uint32_t(3)); });
}
// function 94978
Value w3427(const Call& c) { (void)c;   const Value key7_29496 = c.fn->held_()[0];  Value q2_29553 = c[0]; 
return ({ const Value t57221 = element(q2_29553, key7_29496); truthy(t57221) ? t57221 : Value(0.0); });
}
// function 95006
Value w3433(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_29568 = c.fn->held_()[0]; const Value mixc16_29569 = c.fn->held_()[1]; const Value tone3_29570 = c.fn->held_()[2]; const Value z_29558 = c.fn->held_()[3]; const Value L3_29567 = c.fn->held_()[4]; const double dim12_29576 = num(c.fn->held_()[5]); const Value shone_29579 = c.fn->held_()[6]; const double sun_29578 = num(c.fn->held_()[7]);  Value d_29590 = c[0]; 
return ({ const Value t57383 = G.BODY2_3035; ({ const Value t57384[] = {Value(function(w3434, "", 2, {css12_29568, mixc16_29569, tone3_29570, z_29558, L3_29567, Value(dim12_29576), shone_29579, d_29590, Value(sun_29578)}, 2))}; invoke(t57383, NM(16), SITE(36053), t57384, uint32_t(1)); }); });
}
// function 95248
Value w3453(const Call& c) { (void)c;     Value v_29762 = c[0]; 
return Value((num(v_29762) * 0.7));
}
// function 101370
Value w3710(const Call& c) { (void)c;   const Value out10_31635 = c.fn->held_()[0];  Value p2_31693 = c[0]; Value o_31694 = c[1]; Value y2_31695 = c[2]; 
return f3698(p2_31693, o_31694, (num(y2_31695) - num(get(p2_31693, NM(200), SITE(38459)))), out10_31635);
}
// rag 104736
double f3839(Value k_32747, double j_32748, bool whole3_32738, Value h4_32736, double w_32734) { 
return (whole3_32738 ? 0.0 : ((0.34 * (num(({ const Value t64102[] = {Value((92.0 + j_32748)), k_32747}; call(h4_32736, undefined, t64102, uint32_t(2)); })) - 0.5)) * Jmin(1.0, (w_32734 / 1.4))));
}
// function 104757
Value w3845(const Call& c) { (void)c;   const Value L3_32661 = c.fn->held_()[0]; const Value out10_32660 = c.fn->held_()[1];  Value i_32769 = c[0]; Value X_32770 = c[1]; Value h4_32771 = c[2]; 
if (less(({ const Value t64124[] = {Value(0.0)}; call(h4_32771, undefined, t64124, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_32772 = ({ Value t64126 = add(L3_32661, Value(1.0)); add(t64126, Value((8.0 * num(({ const Value t64125[] = {Value(1.0)}; call(h4_32771, undefined, t64125, uint32_t(1)); }))))); }); Value p_32773 = Value(array());
{ double k_32774 = 0.0;
for (; (k_32774 < 5.0); (k_32774 = (k_32774 + 1.0))) {
(void)({ const Value t64128 = p_32773; ({ const Value t64129[] = {listed({add(X_32770, Value(({ double t64131 = k_32774; (t64131 * (0.7 + (1.1 * num(({ const Value t64130[] = {Value(2.0)}; call(h4_32771, undefined, t64130, uint32_t(1)); }))))); }))), add(o_32772, Value(((num(({ const Value t64132[] = {Value(3.0), Value(k_32774)}; call(h4_32771, undefined, t64132, uint32_t(2)); })) - 0.5) * 1.1)))})}; invoke(t64128, NM(2), SITE(39260), t64129, uint32_t(1)); }); });
} }
(void)({ const Value t64133 = out10_32660; ({ const Value t64134[] = {made(SHAPE(581), {p_32773, Value(0.055), listed({Value(0.5), Value(0.5), Value(0.5)}), Value(2.0)})}; invoke(t64133, NM(2), SITE(39261), t64134, uint32_t(1)); }); });
if (less(({ const Value t64135[] = {Value(4.0)}; call(h4_32771, undefined, t64135, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t64136 = out10_32660; ({ const Value t64137[] = {made(SHAPE(581), {listed({element(p_32773, 2.0), listed({add(element(element(p_32773, 2.0), 0.0), Value(0.5)), ({ Value t64139 = element(element(p_32773, 2.0), 1.0); add(t64139, Value((1.2 * (less(({ const Value t64138[] = {Value(5.0)}; call(h4_32771, undefined, t64138, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })}), listed({add(element(element(p_32773, 2.0), 0.0), Value(1.2)), ({ Value t64141 = element(element(p_32773, 2.0), 1.0); add(t64141, Value((1.9 * (less(({ const Value t64140[] = {Value(5.0)}; call(h4_32771, undefined, t64140, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })})}), Value(0.045), listed({Value(0.52), Value(0.52), Value(0.52)}), Value(2.0)})}; invoke(t64136, NM(2), SITE(39262), t64137, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 105003
Value w3883(const Call& c) { (void)c;   const Value f3_32978 = c.fn->held_()[0];  Value v_32996 = c[0]; Value i_32997 = c[1]; 
return Value(std::sqrt((num(v_32996) * num(element(f3_32978, i_32997)))));
}
// clip2 107531
Value f3957(Value p_33579, Value cut3_33571, Value c0_33572, Value c1_33573) { Globals& G = *now_; 
if (!truthy(cut3_33571)) {
return p_33579;
}
double x02_33580 = num(({ const Value t65888 = global(NM(14), SITE(40610)); ({ Arr* t65889 = array(1); spread(t65889, ({ const Value t65890 = p_33579; ({ const Value t65891[] = {Value(function(w3958, "", 1, {}, 2))}; invoke(t65890, NM(16), SITE(40611), t65891, uint32_t(1)); }); })); const Value t65889r = invoke(t65888, NM(287), SITE(40612), t65889->a, uint32_t(t65889->n)); keep(t65889); t65889r; }); })); double x12_33581 = num(({ const Value t65892 = global(NM(14), SITE(40613)); ({ Arr* t65893 = array(1); spread(t65893, ({ const Value t65894 = p_33579; ({ const Value t65895[] = {Value(function(w3959, "", 1, {}, 2))}; invoke(t65894, NM(16), SITE(40614), t65895, uint32_t(1)); }); })); const Value t65893r = invoke(t65892, NM(288), SITE(40615), t65893->a, uint32_t(t65893->n)); keep(t65893); t65893r; }); }));
if ((less(Value(x02_33580), c0_33572, 3) && less(Value(x12_33581), c1_33573, 2))) {
return p_33579;
}
if ((less(Value(x02_33580), c1_33573, 3) || less(Value(x12_33581), c0_33572, 2))) {
return null;
}
(void)(p_33579 = ({ const Value t65896[] = {({ const Value t65897[] = {p_33579}; call(G.ccw_3420, undefined, t65897, uint32_t(1)); }), listed({c0_33572, Value(0.0)}), listed({c0_33572, Value(1.0)}), Value((-1.0))}; call(G.half_3422, undefined, t65896, uint32_t(4)); }));
return ({ const Value t65899 = p_33579; !truthy(t65899) ? t65899 : ({ const Value t65898[] = {p_33579, listed({c1_33573, Value(0.0)}), listed({c1_33573, Value(1.0)}), Value(1.0)}; call(G.half_3422, undefined, t65898, uint32_t(4)); }); });
}
// y 109608
double f4185(double u_34867) { 
return ((4.35 - (0.32 * std::sin((u_34867 * M_PI)))) + (0.1 * u_34867));
}
// box10 109403
Value f4194(double X02_34907, Value X12_34908, double o0_34909, Value o1_34910, double y02_34911, double y12_34912, Value c2_34913, double k_34914, Value L3_34763, Value out10_34764, Value cache2_34769, Value sc_34762, Value S03_34766) { Globals& G = *now_; if (missing(k_34914)) k_34914 = 3.0; 
double s2_34915 = ({ const double t68095 = Jsign(({ double t68094 = (num(add(Value(o0_34909), o1_34910)) / 2.0); (t68094 - G.MID2_3510); })); truthy(t68095) ? t68095 : 1.0; }); double i_34916 = ((s2_34915 > 0.0) ? Jmin(o0_34909, num(o1_34910)) : Jmax(o0_34909, num(o1_34910)));
(void)f4192(Value(X02_34907), Value(X02_34907), o0_34909, o1_34910, y02_34911, Value(y12_34912), f4189(c2_34913, 0.86), k_34914, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766);
(void)f4192(Value(X02_34907), X12_34908, i_34916, Value(i_34916), y02_34911, Value(y12_34912), f4189(c2_34913, 0.76), k_34914, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766);
(void)f4193(Value(X02_34907), X12_34908, o0_34909, o1_34910, Value(y12_34912), f4189(c2_34913, 1.05), k_34914, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766);
if ((y02_34911 > 1.7)) {
(void)f4193(Value(X02_34907), X12_34908, o0_34909, o1_34910, Value(y02_34911), f4189(c2_34913, 0.5), k_34914, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766);
}
return undefined;
}
// function 112740
Value w4318(const Call& c) { (void)c;   const Value from3_35719 = c.fn->held_()[0]; const Value len2_35718 = c.fn->held_()[1]; const Value corner4_35723 = c.fn->held_()[2]; const Value turn5_35727 = c.fn->held_()[3]; const Value W8_35715 = c.fn->held_()[4]; const double reach7_35726 = num(c.fn->held_()[5]); const Value X_35716 = c.fn->held_()[6];  Value y_35751 = c[0]; 
return f4315(y_35751, (-1.0), from3_35719, len2_35718, corner4_35723, turn5_35727, W8_35715, reach7_35726, X_35716);
}
// function 112980
Value w4366(const Call& c) { (void)c;   const Value K_36003 = c.fn->held_()[0]; const double back5_36005 = num(c.fn->held_()[1]);  Value p2_36024 = c[0]; Value n3_36025 = c[1]; 
return ({ const Value t69555 = get(p2_36024, NM(4), SITE(43098)); ({ const Value t69556[] = {Value(function(w4367, "", 1, {n3_36025, K_36003, Value(back5_36005)}, 2))}; invoke(t69555, NM(16), SITE(43099), t69556, uint32_t(1)); }); });
}
// front 113058
Value w4390(const Call& c) { (void)c;   const Value box10_36085 = c.fn->held_()[0]; const double W8_36086 = num(c.fn->held_()[1]); const double h4_36083 = num(c.fn->held_()[2]); const Value glass3_36089 = c.fn->held_()[3]; const double low9_36090 = num(c.fn->held_()[4]); const Value sec7_36087 = c.fn->held_()[5];  Value P14_36097 = c[0]; 
(void)({ const Value t69666 = P14_36097; ({ const Value t69667[] = {f4384(undefined, sec7_36087)}; invoke(t69666, NM(181), SITE(43155), t69667, uint32_t(1)); }); });
(void)({ const Value t69668 = P14_36097; ({ const Value t69669[] = {(truthy(box10_36085) ? glue({TX(1643), Value(((-W8_36086) * 0.86)), TX(1), Value((h4_36083 * 0.45)), TX(2506), Value((W8_36086 * 1.72)), TX(2507), Value((h4_36083 * 0.3)), TX(2506), Value(((-W8_36086) * 1.72)), TX(2503)}) : glass3_36089), TX(1424)}; invoke(t69668, NM(181), SITE(43156), t69669, uint32_t(2)); }); });
(void)({ const Value t69670 = P14_36097; ({ const Value t69671[] = {TX(180), glue({TX(1643), Value((W8_36086 * 0.6)), TX(1), Value((low9_36090 * 0.62)), TX(2506), Value((W8_36086 * 0.3)), TX(2507), Value((low9_36090 * 0.16)), TX(2506), Value(((-W8_36086) * 0.3)), TX(2503)})}; invoke(t69670, NM(257), SITE(43157), t69671, uint32_t(2)); }); });
(void)({ const Value t69672 = P14_36097; ({ const Value t69673[] = {glue({TX(1643), Value(((-W8_36086) * 0.5)), TX(1), Value((low9_36090 * 0.3)), TX(2506), Value(W8_36086), TX(2507), Value((low9_36090 * 0.14)), TX(2506), Value((-W8_36086)), TX(2503)}), TX(1424)}; invoke(t69672, NM(181), SITE(43158), t69673, uint32_t(2)); }); });
(void)({ const Value t69674 = P14_36097; ({ const Value t69675[] = {glue({TX(1643), Value(((-W8_36086) * 0.8)), TX(2508), Value((W8_36086 * 1.6)), TX(2511), Value(((-W8_36086) * 1.6)), TX(2503)}), TX(2510)}; invoke(t69674, NM(181), SITE(43159), t69675, uint32_t(2)); }); });
return undefined;
}
// slim4 113334
Value f4431(double x_36395, Value y_36396, Value z_36397, Value E2_36100) { Globals& G = *now_; 
Value g_36398 = get(E2_36100, NM(1782), SITE(43714));
if ((!truthy(g_36398) || less(z_36397, element(({ const Value t70655 = get(g_36398, NM(53), SITE(43715)); ({ const Value t70656[] = {Value((-1.0))}; invoke(t70655, NM(53), SITE(43716), t70656, uint32_t(1)); }); }), 0.0), 1))) {
return Value(x_36395);
}
double f3_36399 = ({ Value t70661 = ({ const Value t70657[] = {g_36398, y_36396}; call(G.round8_3617, undefined, t70657, uint32_t(2)); }); (num(t70661) * num(({ const Value t70658[] = {Value(((num(element(({ const Value t70659 = get(g_36398, NM(53), SITE(43717)); ({ const Value t70660[] = {Value((-1.0))}; invoke(t70659, NM(53), SITE(43718), t70660, uint32_t(1)); }); }), 0.0)) - num(z_36397)) / 14.0))}; call(G.clamp4_222, undefined, t70658, uint32_t(1)); }))); });
return (truthy(f3_36399) ? ({ const Value t70662[] = {Value(x_36395), Value(Jmin(x_36395, num(({ const Value t70663[] = {get(g_36398, NM(53), SITE(43719)), z_36397}; call(G.line4_3621, undefined, t70663, uint32_t(2)); })))), Value(f3_36399)}; call(G.mix3_223, undefined, t70662, uint32_t(3)); }) : Value(x_36395));
}
// function 113357
Value w4433(const Call& c) { Globals& G = *now_; (void)c;   const Value back0_36354 = c.fn->held_()[0]; const Value len2_36112 = c.fn->held_()[1]; const Value E2_36100 = c.fn->held_()[2]; const double M7_36352 = num(c.fn->held_()[3]); const Value W8_36343 = c.fn->held_()[4]; const Value TOP13_36353 = c.fn->held_()[5]; const Value O2_36342 = c.fn->held_()[6]; Box* topH_36146 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value base10_36346 = c.fn->held_()[8]; Box* hem_36351 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value roof4_36347 = c.fn->held_()[10]; const Value bay4_36348 = c.fn->held_()[11];  Value u_36405 = c[0]; 
Value z_36406 = add(back0_36354, Value((num(u_36405) * (num(len2_36112) - num(back0_36354))))); const Value t70696 = listOf(f4432(z_36406, O2_36342, len2_36112, topH_36146, base10_36346, E2_36100, hem_36351, roof4_36347, bay4_36348)); Value t_36407 = element(t70696, 0.0); Value b_36408 = element(t70696, 1.0); Value pl_36409 = ({ const Value t70697[] = {get(E2_36100, NM(445), SITE(43735)), Value((num(z_36406) / num(len2_36112)))}; call(G.line4_3621, undefined, t70697, uint32_t(2)); }); double d_36410 = Jmin(3.2, ((num(t_36407) - num(b_36408)) * 0.25)); Value l_36411 = Value(array());
{ double k_36413 = 0.0;
for (; (k_36413 <= M7_36352); (k_36413 = (k_36413 + 1.0))) {
{
Value y_36414 = (truthy(get(E2_36100, NM(1802), SITE(43737))) ? Value(({ double t70702 = ({ Value t70700 = add(b_36408, Value((k_36413 * 0.1))); Jmax(num(t70700), num(({ Value t70699 = get(E2_36100, NM(1802), SITE(43736)); element(t70699, k_36413); }))); }); Jmin(t70702, ({ double t70701 = (num(t_36407) - d_36410); (t70701 - ((M7_36352 - k_36413) * 0.1)); })); })) : add(b_36408, Value((({ double t70703 = ((num(t_36407) - d_36410) - num(b_36408)); (t70703 * k_36413); }) / M7_36352))));
(void)({ const Value t70704 = l_36411; ({ const Value t70705[] = {listed({f4431((num(f4425(y_36414, E2_36100)) * num(pl_36409)), y_36414, z_36406, E2_36100), y_36414, z_36406})}; invoke(t70704, NM(2), SITE(43738), t70705, uint32_t(1)); }); });
}
} }
Value we_36412 = element(element(l_36411, M7_36352), 0.0);
for (Walk t70706(TOP13_36353); t70706.next();) { Value q2_36415 = t70706.now();
(void)({ const Value t70707 = l_36411; ({ const Value t70708[] = {listed({Value((num(we_36412) * num(q2_36415))), Value((num(t_36407) - (d_36410 * Jpow(num(q2_36415), 5.0)))), z_36406})}; invoke(t70707, NM(2), SITE(43739), t70708, uint32_t(1)); }); });
}
return l_36411;
}
// function 113490
Value w4472(const Call& c) { (void)c;      
return null;
}
// function 113500
Value w4474(const Call& c) { Globals& G = *now_; (void)c;   const Value base10_36346 = c.fn->held_()[0]; const Value l_36555 = c.fn->held_()[1];  Value y_36556 = c[0]; 
Value v_36557 = ({ const Value t70925[] = {Value((num(y_36556) - num(base10_36346))), Value(0.0), Value((num(lengthOf(l_36555, SITE(43832))) - 1.0))}; call(G.clamp4_222, undefined, t70925, uint32_t(3)); }); double a2_36558 = std::floor(num(v_36557)); double b_36559 = Jmin((num(lengthOf(l_36555, SITE(43833))) - 1.0), (a2_36558 + 1.0));
return ((equal(element(l_36555, a2_36558), null) || equal(element(l_36555, b_36559), null)) ? null : ((std::fabs(({ Value t70927 = element(l_36555, a2_36558); (num(t70927) - num(element(l_36555, b_36559))); })) > 4.0) ? element(l_36555, a2_36558) : ({ const Value t70926[] = {element(l_36555, a2_36558), element(l_36555, b_36559), Value((num(v_36557) - a2_36558))}; call(G.mix3_223, undefined, t70926, uint32_t(3)); })));
}
// arch4 133763
Value f4675(double d_37707, Value c2_37708, Value x_37684, Value X_37686, Value T4_37690, double m3_37694, double r_37695, Value Y_37687, double F6_37688) { Globals& G = *now_; 
(void)({ const Value t72823 = ({ const Value t72822[] = {c2_37708}; call(G.css6_4104, undefined, t72822, uint32_t(1)); }); set(x_37684, NM(25), t72823, SITE(44788)); t72823; });
(void)({ const Value t72824 = x_37684; invoke(t72824, NM(159), SITE(44789), nullptr, uint32_t(0)); });
(void)({ const Value t72825 = x_37684; ({ const Value t72826[] = {({ const Value t72827[] = {get(T4_37690, NM(183), SITE(44790)), Value(d_37707)}; call(X_37686, undefined, t72827, uint32_t(2)); }), f4673(d_37707, 0.0, Y_37687, F6_37688)}; invoke(t72825, NM(166), SITE(44791), t72826, uint32_t(2)); }); });
{ double i_37709 = 0.0;
for (; (i_37709 <= 12.0); (i_37709 = (i_37709 + 1.0))) {
{
double a2_37710 = ((M_PI * i_37709) / 12.0);
(void)({ const Value t72829 = x_37684; ({ const Value t72830[] = {({ const Value t72831[] = {Value((m3_37694 + (((({ Value t72832 = get(T4_37690, NM(183), SITE(44792)); less(t72832, get(T4_37690, NM(126), SITE(44793)), 0); }) ? (-1.0) : 1.0) * r_37695) * std::cos(a2_37710)))), Value(d_37707)}; call(X_37686, undefined, t72831, uint32_t(2)); }), f4673(d_37707, (2.75 + (2.95 * std::sin(a2_37710))), Y_37687, F6_37688)}; invoke(t72829, NM(165), SITE(44794), t72830, uint32_t(2)); }); });
}
} }
(void)({ const Value t72833 = x_37684; ({ const Value t72834[] = {({ const Value t72835[] = {get(T4_37690, NM(126), SITE(44795)), Value(d_37707)}; call(X_37686, undefined, t72835, uint32_t(2)); }), f4673(d_37707, 0.0, Y_37687, F6_37688)}; invoke(t72833, NM(165), SITE(44796), t72834, uint32_t(2)); }); });
(void)({ const Value t72836 = x_37684; invoke(t72836, NM(164), SITE(44797), nullptr, uint32_t(0)); });
(void)({ const Value t72837 = x_37684; invoke(t72837, NM(161), SITE(44798), nullptr, uint32_t(0)); });
return undefined;
}
// draw 136581
Value w4691(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_37808 = c.fn->held_()[0]; const Value far7_37809 = c.fn->held_()[1]; const Value q2_37806 = c.fn->held_()[2]; const Value P14_37804 = c.fn->held_()[3];  Value tall2_37823 = c[0]; 
(void)({ const Value t73071 = tall2_37823; set(near13_37808, NM(276), t73071, SITE(44978)); t73071; });
if (truthy(far7_37809)) {
(void)({ const Value t73072 = tall2_37823; set(far7_37809, NM(276), t73072, SITE(44979)); t73072; });
}
(void)({ Value t73074; t73074 = ({ const Value t73075 = q2_37806; const Value t73076 = get(t73075, NM(317), SITE(44980)); if (t73076.none()) goto L73073; ({ const Value t73077[] = {P14_37804, near13_37808, far7_37809}; call(t73076, t73075, t73077, uint32_t(3)); }); }); L73073: t73074; });
if (truthy(far7_37809)) {
(void)({ const Value t73078[] = {far7_37809, q2_37806, P14_37804, Value(true)}; call(G.wall3_4150, undefined, t73078, uint32_t(4)); });
}
(void)({ const Value t73079[] = {near13_37808, q2_37806, P14_37804, Value(false)}; call(G.wall3_4150, undefined, t73079, uint32_t(4)); });
return undefined;
}
// limb5 138074
Value f4709(Value c2_37992, double w_37993, Value x02_37994, Value y02_37995, Value x12_37996, Value y12_37997, Value x2_37998, Value y2_37999, Value tint4_38000, Value fill_38001) { Globals& G = *now_; 
bool thin2_38002 = less(G.Fk_4254, Value(14.0), 0);
(void)({ const Value t73353 = c2_37992; invoke(t73353, NM(159), SITE(45111), nullptr, uint32_t(0)); });
(void)({ const Value t73354 = c2_37992; ({ const Value t73355[] = {x02_37994, y02_37995}; invoke(t73354, NM(166), SITE(45112), t73355, uint32_t(2)); }); });
(void)({ const Value t73356 = c2_37992; ({ const Value t73357[] = {x12_37996, y12_37997}; invoke(t73356, NM(165), SITE(45113), t73357, uint32_t(2)); }); });
(void)({ const Value t73358 = c2_37992; ({ const Value t73359[] = {x2_37998, y2_37999}; invoke(t73358, NM(165), SITE(45114), t73359, uint32_t(2)); }); });
(void)({ const double t73360 = (less(G.Fk_4254, Value(11.0), 0) ? Jmax(1.1, ((w_37993 * num(G.Fk_4254)) + 0.5)) : Jmax((thin2_38002 ? 2.2 : 3.0), ((w_37993 * num(G.Fk_4254)) + 1.7))); set(c2_37992, NM(162), Value(t73360), SITE(45115)); t73360; });
(void)({ const Value t73361 = (less(G.Fk_4254, Value(11.0), 0) ? fill_38001 : tint4_38000); set(c2_37992, NM(158), t73361, SITE(45116)); t73361; });
(void)({ const Value t73362 = c2_37992; invoke(t73362, NM(163), SITE(45117), nullptr, uint32_t(0)); });
if (less(G.Fk_4254, Value(11.0), 0)) {
return undefined;
}
(void)({ const double t73363 = Jmax((thin2_38002 ? 0.7 : 1.0), (w_37993 * num(G.Fk_4254))); set(c2_37992, NM(162), Value(t73363), SITE(45118)); t73363; });
(void)({ const Value t73364 = fill_38001; set(c2_37992, NM(158), t73364, SITE(45119)); t73364; });
(void)({ const Value t73365 = c2_37992; invoke(t73365, NM(163), SITE(45120), nullptr, uint32_t(0)); });
return undefined;
}
// function 140922
Value w4735(const Call& c) { (void)c;     Value v_38231 = c[0]; 
return Value((num(v_38231) * 0.86));
}
// row7 141905
Value f4740(Value n3_38256, Value v_38257) { Globals& G = *now_; 
return ((looseEqual(v_38257, null) || equal(v_38257, TX(2))) ? TX(2) : glue({TX(2700), n3_38256, TX(2701), ({ const Value t74002[] = {v_38257}; call(G.esc_4314, undefined, t74002, uint32_t(1)); }), TX(2702)}));
}
// did 151090
Value f4810(Value s2_38661, Value c2_38662, Value step4_38663, Value bad_38664, Value who4_38665, Box* FAULTS2_38567, Box* cap4_38595, Box* the2_38589, Box* canHave2_38605, Box* bodily_38625, Box* known4_38575, Box* stamp3_38577, Box* sponsorOffers2_38607, Box* OWNED2_38624) { Globals& G = *now_; 
Value b_38666 = get(c2_38662, NM(449), SITE(45990)); Value kit5_38667 = ({ Value t74612 = G.KITS_92; element(t74612, get(b_38666, NM(135), SITE(45991))); }); Value x_38668 = ({ const Value t74613 = get(kit5_38667, NM(626), SITE(45992)); ({ const Value t74614[] = {Value(function(w4811, "", 1, {step4_38663}, 2))}; invoke(t74613, NM(355), SITE(45993), t74614, uint32_t(1)); }); });
if (equal(step4_38663, TX(662))) {
{
Value e2_38674 = get(b_38666, NM(1916), SITE(45994)); Value done2_38675 = ({ const Value t74615 = get(b_38666, NM(860), SITE(45995)); ({ const Value t74616[] = {Value(function(w4812, "", 1, {}, 2))}; invoke(t74615, NM(52), SITE(45996), t74616, uint32_t(1)); }); }); bool all6_38676 = !truthy(f4859(c2_38662)); Value kept16_38677 = get(b_38666, NM(638), SITE(45997));
if (all6_38676) {
(void)({ const Value t74617 = global(NM(50), SITE(45998)); ({ const Value t74618[] = {e2_38674, made(SHAPE(692), {Value(Jround(num(get(c2_38662, NM(1840), SITE(45999))))), Value(Jround(num(get(c2_38662, NM(1921), SITE(46000))))), get(c2_38662, NM(1501), SITE(46001)), ({ const Value t74619 = get(c2_38662, NM(1912), SITE(46002)); ({ const Value t74620[] = {Value(function(w4813, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0)}, 2))}; invoke(t74619, NM(52), SITE(46003), t74620, uint32_t(1)); }); }), Value(Jround(num(get(c2_38662, NM(1919), SITE(46004))))), Value(Jround(num(get(c2_38662, NM(1847), SITE(46005))))), get(c2_38662, NM(403), SITE(46006)), get(c2_38662, NM(1920), SITE(46007))})}; invoke(t74617, NM(427), SITE(46008), t74618, uint32_t(2)); }); });
}
(void)({ const Value t74621 = made(SHAPE(693), {done2_38675, Value(all6_38676), kept16_38677}); set(e2_38674, NM(1095), t74621, SITE(46009)); t74621; });
(void)f4806(c2_38662, ({ const Value t74625 = ({ const Value t74622 = kept16_38677; !truthy(t74622) ? t74622 : Value(!truthy(f4864(b_38666))); }); truthy(t74625) ? t74625 : Value(!truthy(({ const Value t74623 = get(b_38666, NM(860), SITE(46010)); ({ const Value t74624[] = {TX(51)}; invoke(t74623, NM(277), SITE(46011), t74624, uint32_t(1)); }); }))); }), FAULTS2_38567, OWNED2_38624, bodily_38625);
(void)f4856(s2_38661, TX(2739), e2_38674);
return glue({({ const Value t74626[] = {get(kit5_38667, NM(1200), SITE(46012))}; call(cap4_38595->v, undefined, t74626, uint32_t(1)); }), TX(2740), ({ const Value t74627[] = {get(kit5_38667, NM(140), SITE(46013))}; call(cap4_38595->v, undefined, t74627, uint32_t(1)); }), TX(2741)});
}
}
(void)({ const Value t74628 = get(b_38666, NM(860), SITE(46014)); ({ const Value t74629[] = {step4_38663}; invoke(t74628, NM(2), SITE(46015), t74629, uint32_t(1)); }); });
if (truthy(({ const Value t74634 = ({ const Value t74633 = ({ const Value t74630 = bad_38664; !truthy(t74630) ? t74630 : get(x_38668, NM(1559), SITE(46016)); }); !truthy(t74633) ? t74633 : Value(!truthy(({ const Value t74631 = get(b_38666, NM(1559), SITE(46017)); ({ const Value t74632[] = {get(x_38668, NM(1559), SITE(46018))}; invoke(t74631, NM(277), SITE(46019), t74632, uint32_t(1)); }); }))); }); !truthy(t74634) ? t74634 : Value(less(lengthOf(get(b_38666, NM(1559), SITE(46020)), SITE(46021)), Value(2.0), 0)); }))) {
(void)({ const Value t74635 = get(b_38666, NM(1559), SITE(46022)); ({ const Value t74636[] = {get(x_38668, NM(1559), SITE(46023))}; invoke(t74635, NM(2), SITE(46024), t74636, uint32_t(1)); }); });
}
(void)({ const Value t74637 = made(SHAPE(694), {TX(2742), Value(0.0), Value(0.0)}); set(c2_38662, NM(1915), t74637, SITE(46025)); t74637; });
if (equal(step4_38663, TX(2743))) {
return glue({({ const Value t74638[] = {get(kit5_38667, NM(1200), SITE(46026))}; call(cap4_38595->v, undefined, t74638, uint32_t(1)); }), TX(2744), ({ const Value t74639[] = {get(c2_38662, NM(110), SITE(46027))}; call(the2_38589->v, undefined, t74639, uint32_t(1)); }), TX(2745)});
}
if (truthy(f4859(c2_38662))) {
return glue({(truthy(({ const Value t74640 = get(b_38666, NM(638), SITE(46031)); !truthy(t74640) ? t74640 : get(x_38668, NM(638), SITE(46032)); })) ? get(get(x_38668, NM(638), SITE(46028)), NM(64), SITE(46029)) : get(x_38668, NM(64), SITE(46030))), TX(2746), get(f4859(c2_38662), NM(64), SITE(46033)), TX(2747)});
}
Value e_38669 = get(b_38666, NM(1916), SITE(46034)); Value place9_38670 = ({ Value t74641 = get(b_38666, NM(135), SITE(46035)); f4863(t74641, get(b_38666, NM(638), SITE(46036))); }); Value o_38671 = get(c2_38662, NM(385), SITE(46037));
(void)({ const Value t74642 = place9_38670; set(c2_38662, NM(110), t74642, SITE(46038)); t74642; });
(void)({ const Value t74643 = null; set(c2_38662, NM(1915), t74643, SITE(46039)); t74643; });
(void)({ const Value t74644 = global(NM(50), SITE(46040)); ({ const Value t74645[] = {c2_38662, made(SHAPE(695), {get(e_38669, NM(1917), SITE(46041)), get(e_38669, NM(1918), SITE(46042)), ({ const Value t74646 = get(e_38669, NM(1919), SITE(46043)); !t74646.none() ? t74646 : Value(97.0); }), get(e_38669, NM(1501), SITE(46044)), null, Value(0.0), Value(1.0), Value(array()), ({ const Value t74647 = get(e_38669, NM(1920), SITE(46045)); truthy(t74647) ? t74647 : Value(1.0); }), Value(0.0)})}; invoke(t74644, NM(427), SITE(46046), t74645, uint32_t(2)); }); });
if (truthy(({ const bool t74648 = !truthy(get(b_38666, NM(638), SITE(46047))); t74648 ? Value(t74648) : f4864(b_38666); }))) {
(void)({ const Value t74650 = ({ const Value t74649 = get(e_38669, NM(1847), SITE(46048)); !t74649.none() ? t74649 : Value((truthy(get(b_38666, NM(638), SITE(46049))) ? 80.0 : 95.0)); }); set(c2_38662, NM(1847), t74650, SITE(46050)); t74650; });
}
if (truthy(get(e_38669, NM(403), SITE(46051)))) {
(void)({ const double t74651 = 1.0; set(c2_38662, NM(403), Value(t74651), SITE(46052)); t74651; });
} else {
(void)eraseName(c2_38662, NM(403));
}
(void)eraseName(c2_38662, NM(179));
(void)eraseName(get(c2_38662, NM(531), SITE(46053)), NM(1914));
(void)eraseName(c2_38662, NM(1923));
(void)eraseName(c2_38662, NM(1924));
(void)({ const Value t74659 = ({ Arr* t74652 = array(3); spread(t74652, ({ const Value t74653 = get(c2_38662, NM(1912), SITE(46054)); ({ const Value t74654[] = {Value(function(w4815, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_38625), 0), b_38666, Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0)}, 2))}; invoke(t74653, NM(52), SITE(46055), t74654, uint32_t(1)); }); })); spread(t74652, get(e_38669, NM(1912), SITE(46056))); spread(t74652, ({ const Value t74657 = ({ const Value t74655 = get(b_38666, NM(1559), SITE(46057)); ({ const Value t74656[] = {Value(function(w4816, "", 1, {c2_38662, Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0), b_38666, Value(reinterpret_cast<uint64_t>(canHave2_38605), 0), place9_38670}, 2))}; invoke(t74655, NM(52), SITE(46058), t74656, uint32_t(1)); }); }); ({ const Value t74658[] = {Value(function(w4818, "", 1, {}, 2))}; invoke(t74657, NM(16), SITE(46059), t74658, uint32_t(1)); }); })); Value{t74652}; }); set(c2_38662, NM(1912), t74659, SITE(46060)); t74659; });
if (truthy(({ const Value t74660 = get(b_38666, NM(1559), SITE(46061)); ({ const Value t74661[] = {TX(2748)}; invoke(t74660, NM(277), SITE(46062), t74661, uint32_t(1)); }); }))) {
(void)({ const double t74662 = Jmin(num(get(c2_38662, NM(1919), SITE(46063))), 34.0); set(c2_38662, NM(1919), Value(t74662), SITE(46064)); t74662; });
}
if (!truthy(({ Value t74663 = f4861(s2_38661); element(t74663, add(TX(2749), get(b_38666, NM(135), SITE(46065)))); }))) {
{
(void)f4857(s2_38661, add(TX(2749), get(b_38666, NM(135), SITE(46066))), MISSING);
(void)({ const Value t74664[] = {s2_38661, get(kit5_38667, NM(1925), SITE(46067))}; call(known4_38575->v, undefined, t74664, uint32_t(2)); });
(void)({ Value t74667 = get(s2_38661, NM(1926), SITE(46068)); ({ const Value t74666 = ({ const Value t74665[] = {s2_38661}; call(stamp3_38577->v, undefined, t74665, uint32_t(1)); }); set(t74667, NM(1125), t74666, SITE(46069)); t74666; }); });
if ((!truthy(lengthOf(get(s2_38661, NM(1927), SITE(46070)), SITE(46071))) && less(lengthOf(get(s2_38661, NM(1928), SITE(46072)), SITE(46073)), Value(2.0), 0))) {
(void)({ const Value t74669 = ({ const Value t74668[] = {s2_38661}; call(sponsorOffers2_38607->v, undefined, t74668, uint32_t(1)); }); set(s2_38661, NM(1927), t74669, SITE(46074)); t74669; });
}
}
}
return get(kit5_38667, NM(860), SITE(46075));
}
Value w4810(const Call& c) { (void)c; Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap4_38595 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* the2_38589 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* canHave2_38605 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bodily_38625 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* known4_38575 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sponsorOffers2_38607 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* OWNED2_38624 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f4810(c[0], c[1], c[2], c[3], c[4], FAULTS2_38567, cap4_38595, the2_38589, canHave2_38605, bodily_38625, known4_38575, stamp3_38577, sponsorOffers2_38607, OWNED2_38624)); }
// rumour 151140
Value w4881(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38603 = c.fn->held_()[0]; Box* own8_38578 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38574 = c.fn->held_()[2]; const Value evening2_38573 = c.fn->held_()[3]; Box* note2_38570 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* the2_38589 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_38859 = c[0]; Value id_38860 = c[1]; 
(void)({ const Value t75165[] = {s2_38859}; call(free4_38603, undefined, t75165, uint32_t(1)); });
Value c2_38861 = ({ const Value t75166[] = {s2_38859, id_38860}; call(own8_38578->v, undefined, t75166, uint32_t(2)); }); Value k_38862 = ({ const Value t75171 = c2_38861; !truthy(t75171) ? t75171 : ({ const Value t75169 = ({ const Value t75167 = global(NM(50), SITE(46618)); ({ const Value t75168[] = {G.KITS_92}; invoke(t75167, NM(442), SITE(46619), t75168, uint32_t(1)); }); }); ({ const Value t75170[] = {Value(function(w4882, "", 1, {c2_38861, s2_38859}, 2))}; invoke(t75169, NM(355), SITE(46620), t75170, uint32_t(1)); }); }); });
(void)({ const Value t75172[] = {k_38862, TX(2911)}; call(need3_38574, undefined, t75172, uint32_t(2)); });
(void)({ const Value t75173[] = {s2_38859}; call(evening2_38573, undefined, t75173, uint32_t(1)); });
(void)f4857(s2_38859, k_38862, MISSING);
(void)({ const Value t75174[] = {s2_38859, glue({TX(2912), ({ const Value t75175[] = {get(c2_38861, NM(110), SITE(46621))}; call(the2_38589->v, undefined, t75175, uint32_t(1)); }), TX(2762), element(get(get(element(G.KITS_92, k_38862), NM(1896), SITE(46622)), NM(360), SITE(46623)), 1.0)})}; call(note2_38570->v, undefined, t75174, uint32_t(2)); });
return undefined;
}
// steps3 151435
Value f4917(Value k_38953, Value done2_38954, Value at14_38955, Value keep4_38956, Box* money2_38597) { Globals& G = *now_; 
return made(SHAPE(731), {TX(2949), TX(2826), ({ const Value t75478 = get(element(G.KITS_92, k_38953), NM(626), SITE(46875)); ({ const Value t75479[] = {Value(function(w4918, "", 1, {keep4_38956, Value(reinterpret_cast<uint64_t>(money2_38597), 0), done2_38954, at14_38955}, 2))}; invoke(t75478, NM(16), SITE(46876), t75479, uint32_t(1)); }); }), Value(array())});
}
// telling 152455
Value f4931(Value D9_38983) { 
Box* n3_38984 = box();
Box* ctx_38985 = box();
Box* waiting_38987 = box();
Box* CATCH_38988 = box();
Box* TELL_38989 = box();
Box* SPARE_38990 = box();
Box* FIXED_38991 = box();
Box* begin4_38993 = box();
begin4_38993->v = Value(function(w4934, "begin4", 1, {Value(reinterpret_cast<uint64_t>(CATCH_38988), 0), D9_38983, Value(reinterpret_cast<uint64_t>(SPARE_38990), 0), Value(reinterpret_cast<uint64_t>(TELL_38989), 0), Value(reinterpret_cast<uint64_t>(FIXED_38991), 0)}, 0));
Value answer3_38997 = Value(function(w4935, "answer3", 3, {Value(reinterpret_cast<uint64_t>(ctx_38985), 0), D9_38983, Value(reinterpret_cast<uint64_t>(n3_38984), 0)}, 0));
Value late3_38998 = Value(function(w4936, "late3", 1, {Value(reinterpret_cast<uint64_t>(waiting_38987), 0), Value(reinterpret_cast<uint64_t>(ctx_38985), 0), D9_38983, Value(reinterpret_cast<uint64_t>(n3_38984), 0)}, 0));
Value week2_39000 = Value(function(w4938, "week2", 1, {Value(reinterpret_cast<uint64_t>(begin4_38993), 0), Value(reinterpret_cast<uint64_t>(ctx_38985), 0), D9_38983, Value(reinterpret_cast<uint64_t>(CATCH_38988), 0), Value(reinterpret_cast<uint64_t>(SPARE_38990), 0), Value(reinterpret_cast<uint64_t>(TELL_38989), 0), Value(reinterpret_cast<uint64_t>(FIXED_38991), 0), Value(reinterpret_cast<uint64_t>(n3_38984), 0)}, 0));
Value hear2_39001 = Value(function(w4939, "hear2", 1, {Value(reinterpret_cast<uint64_t>(ctx_38985), 0), Value(reinterpret_cast<uint64_t>(n3_38984), 0), D9_38983}, 0));
Value bark2_39003 = Value(function(w4942, "bark2", 3, {Value(reinterpret_cast<uint64_t>(ctx_38985), 0), Value(reinterpret_cast<uint64_t>(n3_38984), 0), D9_38983}, 0));
Value known4_39004 = Value(function(w4948, "known4", 1, {Value(reinterpret_cast<uint64_t>(ctx_38985), 0), Value(reinterpret_cast<uint64_t>(n3_38984), 0), D9_38983}, 0));
n3_38984->v = Value(function(w4950, "n3", 1, {D9_38983}, 2));
ctx_38985->v = Value(function(w4951, "ctx", 1, {Value(reinterpret_cast<uint64_t>(n3_38984), 0), D9_38983}, 2));
Value run9_38986 = Value(function(w4955, "run9", 1, {}, 2));
waiting_38987->v = Value(function(w4956, "waiting", 1, {Value(reinterpret_cast<uint64_t>(n3_38984), 0), Value(reinterpret_cast<uint64_t>(ctx_38985), 0), D9_38983}, 2));
CATCH_38988->v = Value(14.0); TELL_38989->v = listed({TX(2966), TX(2967), TX(2968), TX(2969), TX(2970)}); SPARE_38990->v = listed({TX(2971), TX(182), TX(2972), TX(2748), TX(2973), TX(2974), TX(2975), TX(2482), TX(2976)}); FIXED_38991->v = made(SHAPE(735), {Value(5.0), Value(15.0)});
Value text2_38994 = Value(function(w4958, "text2", 2, {Value(reinterpret_cast<uint64_t>(ctx_38985), 0), run9_38986, Value(reinterpret_cast<uint64_t>(n3_38984), 0), D9_38983}, 2));
Value scene3_38995 = Value(function(w4959, "scene3", 2, {Value(reinterpret_cast<uint64_t>(ctx_38985), 0), text2_38994, Value(reinterpret_cast<uint64_t>(n3_38984), 0), D9_38983, run9_38986}, 2));
Value after_38996 = Value(function(w4961, "after", 3, {Value(reinterpret_cast<uint64_t>(ctx_38985), 0), Value(reinterpret_cast<uint64_t>(n3_38984), 0), D9_38983}, 2));
Value heard_39002 = Value(function(w4962, "heard", 1, {}, 2));
Value TRIPS_39005 = listed({listed({TX(35), TX(182)}), listed({TX(34), TX(653)}), listed({TX(53), TX(42)}), listed({TX(70), TX(33)})});
Value away3_39006 = Value(function(w4964, "away3", 2, {D9_38983, TRIPS_39005}, 2));
Value x__39007 = made(SHAPE(736), {n3_38984->v, waiting_38987->v, text2_38994, scene3_38995, after_38996, answer3_38997, late3_38998, week2_39000, begin4_38993->v, hear2_39001, heard_39002, bark2_39003, known4_39004, away3_39006, Value(function(w4965, "short", 1, {}, 2)), Value(function(w4966, "keeps", 2, {Value(reinterpret_cast<uint64_t>(n3_38984), 0), D9_38983}, 2)), Value(function(w4967, "level", 1, {Value(reinterpret_cast<uint64_t>(n3_38984), 0), D9_38983}, 2)), Value(function(w4968, "standing", 2, {Value(reinterpret_cast<uint64_t>(ctx_38985), 0), Value(reinterpret_cast<uint64_t>(n3_38984), 0), D9_38983}, 2)), ctx_38985->v});
return x__39007;
}
// function 152611
Value w4947(const Call& c) { (void)c;   const Value l_39054 = c.fn->held_()[0];  Value k2_39067 = c[0]; 
return element(element(l_39054, k2_39067), 1.0);
}
// newCareer 152892
Value w4978(const Call& c) { Globals& G = *now_; (void)c;     Value t75886 = c[0]; if (t75886.undef()) t75886 = Value(1.0); Value seed2_39147 = t75886; Value t75887 = c[1]; if (t75887.undef()) t75887 = Value(object()); const Value t75888 = t75887; needObject(t75888); Value t75889 = get(t75888, NM(422), SITE(47303)); if (t75889.undef()) t75889 = Value(2.0); Value level2_39148 = t75889; Value t75890 = get(t75888, NM(64), SITE(47304)); if (t75890.undef()) t75890 = TX(2); Value name_39149 = t75890; Value t75891 = get(t75888, NM(1188), SITE(47305)); if (t75891.undef()) t75891 = TX(3012); Value begin4_39150 = t75891; Value t75892 = get(t75888, NM(932), SITE(47306)); if (t75892.undef()) t75892 = ({ const Value t75893 = element(made(SHAPE(748), {Value(3600.0), Value(8000.0)}), begin4_39150); truthy(t75893) ? t75893 : Value(5000.0); }); Value start3_39151 = t75892; Value t75894 = get(t75888, NM(1877), SITE(47307)); if (t75894.undef()) t75894 = Value(5.0); Value fame_39152 = t75894; 
Value s2_39153 = made(SHAPE(749), {Value(G.VERSION_4597), seed2_39147, Value(double(i32((num(seed2_39147) * 2654435761.0)) | i32(0.0))), name_39149, Value(1.0), Value(1.0), Value(4.0), Value(0.0), Value(false), Value(false), start3_39151, fame_39152, Value(25.0), level2_39148, Value(array()), null, Value(1.0), Value(object()), null, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object()), Value(object()), Value(object()), Value(object()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), null, null, null, null, Value(array()), Value(object()), Value(array()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), made(SHAPE(750), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object())})});
for (Walk t75895(({ const Value t75897 = global(NM(50), SITE(47308)); ({ const Value t75898[] = {G.RIVALS_4668}; invoke(t75897, NM(51), SITE(47309), t75898, uint32_t(1)); }); })); t75895.next();) { const Value t75896 = listOf(t75895.now()); Value id_39157 = element(t75896, 0.0); Value r_39158 = element(t75896, 1.0);
(void)({ Value t75900 = get(s2_39153, NM(1951), SITE(47311)); ({ const Value t75899 = made(SHAPE(751), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), get(r_39158, NM(2019), SITE(47310)), Value(0.0), null, null, Value(0.0), Value(false)}); put(t75900, id_39157, t75899); t75899; }); });
}
Value f3_39154 = ({ const Value t75901[] = {s2_39153, G.FIRST4_4671}; call(G.shuffle_4612, undefined, t75901, uint32_t(2)); }); Value l_39155 = ({ const Value t75902[] = {s2_39153, G.LAST_4672}; call(G.shuffle_4612, undefined, t75902, uint32_t(2)); });
Box* n3_39156 = box(Value(0.0));
for (Walk t75903(({ const Value t75904 = global(NM(50), SITE(47312)); ({ const Value t75905[] = {G.CLASSES_4651}; invoke(t75904, NM(442), SITE(47313), t75905, uint32_t(1)); }); })); t75903.next();) { Value c2_39159 = t75903.now();
(void)({ Value t75909 = get(s2_39153, NM(1945), SITE(47316)); ({ const Value t75908 = ({ const Value t75906 = global(NM(154), SITE(47314)); ({ const Value t75907[] = {made(SHAPE(11), {Value(14.0)}), Value(function(w4979, "", 2, {c2_39159, Value(reinterpret_cast<uint64_t>(n3_39156), 0), f3_39154, l_39155, s2_39153}, 2))}; invoke(t75906, NM(100), SITE(47315), t75907, uint32_t(2)); }); }); put(t75909, c2_39159, t75908); t75908; }); });
}
(void)({ const Value t75912 = ({ const Value t75910 = global(NM(50), SITE(47317)); ({ const Value t75911[] = {G.CLASSES_4651}; invoke(t75910, NM(442), SITE(47318), t75911, uint32_t(1)); }); }); ({ const Value t75913[] = {Value(function(w4980, "", 1, {s2_39153}, 2))}; invoke(t75912, NM(21), SITE(47319), t75913, uint32_t(1)); }); });
(void)({ const Value t75914 = listed({f5031(s2_39153, Value(19.0), undefined), f5031(s2_39153, Value(14.0), undefined), f5031(s2_39153, Value(22.0), Value(0.2)), (equal(begin4_39150, TX(3013)) ? f5033(f5031(s2_39153, Value(9.0), Value(0.6)), 7400.0) : f5031(s2_39153, Value(9.0), Value(0.15))), f5031(s2_39153, Value(61.0), undefined)}); set(s2_39153, NM(1730), t75914, SITE(47320)); t75914; });
if (equal(begin4_39150, TX(3014))) {
{
Value c2_39165 = f4983(s2_39153, Value(19.0), Value(0.75));
(void)({ const Value t75915 = global(NM(50), SITE(47321)); ({ const Value t75916[] = {c2_39165, made(SHAPE(752), {Value(0.0), Value(58.0), Value(52.0), Value(55.0), Value(48.0), Value(340000.0), Value(340000.0), made(SHAPE(753), {TX(3015), Value(64.0)}), listed({made(SHAPE(696), {TX(763), Value(false)})})})}; invoke(t75915, NM(427), SITE(47322), t75916, uint32_t(2)); }); });
(void)({ const Value t75917 = get(s2_39153, NM(1391), SITE(47323)); ({ const Value t75918[] = {c2_39165}; invoke(t75917, NM(2), SITE(47324), t75918, uint32_t(1)); }); });
}
}
if (equal(begin4_39150, TX(3013))) {
(void)({ const Value t75919 = made(SHAPE(754), {Value(3400.0), Value(3000.0)}); set(s2_39153, NM(1960), t75919, SITE(47325)); t75919; });
}
(void)f5040(s2_39153);
(void)({ const Value t75920[] = {s2_39153, (equal(begin4_39150, TX(3014)) ? TX(3016) : (equal(begin4_39150, TX(3013)) ? TX(3017) : ({ const Value t75921[] = {s2_39153, TX(205), listed({TX(3018), TX(3019), TX(3020)})}; call(G.say2_4613, undefined, t75921, uint32_t(3)); })))}; call(G.note_4681, undefined, t75920, uint32_t(2)); });
return s2_39153;
}
// theirRun 153105
Value w4993(const Call& c) { Globals& G = *now_; (void)c;     Value s2_39230 = c[0]; Value id_39231 = c[1]; Value dist_39232 = c[2]; Value t76132 = c[3]; if (t76132.undef()) t76132 = Value(object()); const Value t76133 = t76132; needObject(t76133); Value t76134 = get(t76133, NM(2053), SITE(47500)); if (t76134.undef()) t76134 = Value(true); Value bracket_39233 = t76134; Value t76135 = get(t76133, NM(2057), SITE(47501)); if (t76135.undef()) t76135 = Value(false); Value vsYou_39234 = t76135; Value t76136 = get(t76133, NM(1435), SITE(47502)); if (t76136.undef()) t76136 = Value(1.0); Value field4_39235 = t76136; 
Value p_39236 = ({ const Value t76137[] = {s2_39230, id_39231}; call(G.person5_4723, undefined, t76137, uint32_t(2)); }); Value m3_39237 = (truthy(({ const Value t76139 = vsYou_39234; !truthy(t76139) ? t76139 : ({ const Value t76138[] = {id_39231}; call(G.isRival_4722, undefined, t76138, uint32_t(1)); }); })) ? element(get(s2_39230, NM(1951), SITE(47503)), id_39231) : null); Value hot3_39238 = (truthy(m3_39237) ? ({ const Value t76140[] = {get(m3_39237, NM(336), SITE(47504)), Value((-3.0)), Value(3.0)}; call(G.clamp29_4600, undefined, t76140, uint32_t(3)); }) : Value(0.0)); double base10_39239 = ({ double t76147 = ({ double t76145 = (({ Value t76142 = element(get(({ Value t76141 = G.T3_4620; element(t76141, get(p_39236, NM(110), SITE(47505))); }), NM(1861), SITE(47506)), dist_39232); (num(t76142) * num(get(p_39236, NM(854), SITE(47507)))); }) * num(field4_39235)); (t76145 * num(({ const Value t76143[] = {get(p_39236, NM(110), SITE(47508)), dist_39232, ({ const Value t76144[] = {get(s2_39230, NM(2035), SITE(47509))}; call(G.groundOf_4705, undefined, t76144, uint32_t(1)); })}; call(G.over19_4704, undefined, t76143, uint32_t(3)); }))); }); (t76147 * num(({ const Value t76146[] = {s2_39230, get(s2_39230, NM(2035), SITE(47510)), get(p_39236, NM(110), SITE(47511)), dist_39232}; call(G.flatK_4710, undefined, t76146, uint32_t(4)); }))); }); double scale_39240 = std::sqrt((num(element(get(({ Value t76148 = G.T3_4620; element(t76148, get(p_39236, NM(110), SITE(47512))); }), NM(1861), SITE(47513)), dist_39232)) / 13.5));
double rt_39241 = ({ double t76154 = ({ Value t76151 = ({ Value t76150 = get(p_39236, NM(1471), SITE(47514)); add(t76150, ({ Value t76149 = G.LEVELHAND_4656; element(t76149, get(s2_39230, NM(422), SITE(47515))); })); }); (num(t76151) - (0.006 * num(hot3_39238))); }); (t76154 + ({ double t76153 = (num(get(p_39236, NM(2046), SITE(47516))) * (1.0 + (0.12 * Jmax(0.0, num(hot3_39238))))); (t76153 * num(({ const Value t76152[] = {s2_39230}; call(G.bell4_4608, undefined, t76152, uint32_t(1)); }))); })); });
Value et_39242 = Value(({ double t76158 = (base10_39239 + ({ double t76156 = (num(get(p_39236, NM(196), SITE(47517))) * scale_39240); (t76156 * num(({ const Value t76155[] = {s2_39230}; call(G.bell4_4608, undefined, t76155, uint32_t(1)); }))); })); (t76158 + (std::fabs(num(({ const Value t76157[] = {s2_39230}; call(G.bell4_4608, undefined, t76157, uint32_t(1)); }))) * 0.01)); })); Value dial_39243 = ({ const Value t76159[] = {({ Value t76161 = add(Value(base10_39239), get(p_39236, NM(857), SITE(47518))); add(t76161, Value((truthy(({ const Value t76160[] = {s2_39230, Value(0.5)}; call(G.hit_4611, undefined, t76160, uint32_t(2)); })) ? 0.01 : 0.0))); })}; call(G.r2_4601, undefined, t76159, uint32_t(1)); });
if (truthy(({ const Value t76162[] = {s2_39230, Value(0.012)}; call(G.hit_4611, undefined, t76162, uint32_t(2)); }))) {
return made(SHAPE(759), {({ const Value t76163[] = {Value(rt_39241)}; call(G.r3_4602, undefined, t76163, uint32_t(1)); }), null, dial_39243});
}
if (truthy(({ const Value t76168 = ({ const Value t76164 = bracket_39233; !truthy(t76164) ? t76164 : Value(less(et_39242, dial_39243, 0)); }); !truthy(t76168) ? t76168 : ({ const Value t76165[] = {s2_39230, ({ const Value t76167 = get(p_39236, NM(645), SITE(47519)); !t76167.none() ? t76167 : Value((truthy(({ const Value t76166[] = {id_39231}; call(G.isRival_4722, undefined, t76166, uint32_t(1)); })) ? 0.8 : 0.6)); })}; call(G.hit_4611, undefined, t76165, uint32_t(2)); }); }))) {
(void)(et_39242 = add(dial_39243, ({ const Value t76169[] = {s2_39230, Value(0.0), Value(0.025)}; call(G.between5_4610, undefined, t76169, uint32_t(3)); })));
}
return made(SHAPE(759), {({ const Value t76170[] = {Value(rt_39241)}; call(G.r3_4602, undefined, t76170, uint32_t(1)); }), ({ const Value t76171[] = {et_39242}; call(G.r3_4602, undefined, t76171, uint32_t(1)); }), dial_39243});
}
// function 156786
Value w5296(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40255 = c[0]; 
return ({ const Value t79783[] = {p3_40255, listed({listed({Value(0.0), Value(0.09), Value(0.12), TX(1628), TX(2)}), listed({Value(0.13), Value(0.11), Value(0.09), TX(3855), TX(2)})})}; call(G.tins_1543, undefined, t79783, uint32_t(2)); });
}
// function 157265
Value w5316(const Call& c) { (void)c;   const Value s2_40335 = c.fn->held_()[0];  Value p2_40354 = c[0]; 
return f5319(p2_40354, ({ const Value t79980 = get(s2_40335, NM(1838), SITE(50953)); !t79980.none() ? t79980 : Value(0.4); }));
}
// function 158036
Value w5383(const Call& c) { (void)c;     Value p3_40614 = c[0]; 
(void)({ const Value t80529 = p3_40614; ({ const Value t80530[] = {Value((-0.2)), Value((-0.28)), Value(0.4), Value(0.3), TX(3993)}; invoke(t80529, NM(126), SITE(51251), t80530, uint32_t(5)); }); });
(void)({ const Value t80531 = p3_40614; ({ const Value t80532[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.25), TX(4025), Value(0.0)}; invoke(t80531, NM(126), SITE(51252), t80532, uint32_t(6)); }); });
Value c2_40615 = TX(4026);
(void)({ const Value t80533 = p3_40614; ({ const Value t80534[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.06), TX(4027), Value(0.0)}; invoke(t80533, NM(126), SITE(51253), t80534, uint32_t(6)); }); });
(void)({ const Value t80535 = p3_40614; ({ const Value t80536[] = {listed({listed({Value((-0.13)), Value((-0.11))}), listed({Value(0.13), Value((-0.11))})}), c2_40615, Value(0.014)}; invoke(t80535, NM(183), SITE(51254), t80536, uint32_t(3)); }); });
(void)({ const Value t80537 = p3_40614; ({ const Value t80538[] = {listed({listed({Value((-0.12)), Value((-0.17))}), listed({Value(0.12), Value((-0.17))})}), c2_40615, Value(0.012)}; invoke(t80537, NM(183), SITE(51255), t80538, uint32_t(3)); }); });
for (Walk t80539(listed({Value((-0.09)), Value(0.09)})); t80539.next();) { Value a2_40616 = t80539.now();
(void)({ const Value t80540 = p3_40614; ({ const Value t80541[] = {listed({listed({a2_40616, Value((-0.11))}), listed({a2_40616, Value((-0.17))})}), c2_40615, Value(0.006)}; invoke(t80540, NM(183), SITE(51256), t80541, uint32_t(3)); }); });
}
(void)({ const Value t80542 = p3_40614; ({ const Value t80543[] = {TX(4028), c2_40615, Value(0.0)}; invoke(t80542, NM(217), SITE(51257), t80543, uint32_t(3)); }); });
(void)({ const Value t80544 = p3_40614; ({ const Value t80545[] = {Value((-0.06)), Value((-0.145)), Value(0.025), Value(0.0), c2_40615, Value(0.008)}; invoke(t80544, NM(112), SITE(51258), t80545, uint32_t(6)); }); });
(void)({ const Value t80546 = p3_40614; ({ const Value t80547[] = {Value((-0.03)), Value((-0.2)), Value(0.014), c2_40615, Value(0.0)}; invoke(t80546, NM(112), SITE(51259), t80547, uint32_t(5)); }); });
(void)({ const Value t80548 = p3_40614; ({ const Value t80549[] = {listed({listed({Value(0.115), Value((-0.24))}), listed({Value(0.115), Value((-0.185))})}), TX(4029), Value(0.02)}; invoke(t80548, NM(183), SITE(51260), t80549, uint32_t(3)); }); });
(void)({ const Value t80550 = p3_40614; ({ const Value t80551[] = {Value(0.115), Value((-0.17)), Value(0.012), TX(4029), Value(0.0)}; invoke(t80550, NM(112), SITE(51261), t80551, uint32_t(5)); }); });
return undefined;
}
// function 158469
Value w5420(const Call& c) { (void)c;   const Value t_40695 = c.fn->held_()[0];  Value p2_40711 = c[0]; 
return ({ const Value t80786 = p2_40711; ({ const Value t80787[] = {Value(0.62), Value(0.975), Value(function(w5421, "", 1, {t_40695}, 2))}; invoke(t80786, NM(431), SITE(51389), t80787, uint32_t(3)); }); });
}
// function 159763
Value w5524(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_41062 = c.fn->held_()[0];  Value p3_41063 = c[0]; 
return ({ const Value t81978[] = {p3_41063, L3_41062}; call(G.spanner_1530, undefined, t81978, uint32_t(2)); });
}
// ribbonAt 160881
Value f5599(Value G16_41254) { 
return listed({Value((({ double t82567 = (num(get(G16_41254, NM(532), SITE(52283))) - 1.2); Jmin(t82567, ((num(({ Value t82566 = get(get(G16_41254, NM(359), SITE(52284)), NM(7), SITE(52285)); add(t82566, get(G16_41254, NM(128), SITE(52286))); })) / 2.0) + 0.42)); }) - 0.32)), Value(0.965)});
}
// function 161147
Value w5666(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41477 = c.fn->held_()[0];  Value p2_41483 = c[0]; 
return ({ const Value t82896[] = {p2_41483, made(SHAPE(913), {Value(1.0), t_41477, Value(1.0)})}; call(G.hung_1572, undefined, t82896, uint32_t(2)); });
}
// function 161339
Value w5729(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41659 = c[0]; 
(void)({ const Value t83245[] = {p2_41659, Value(0.52)}; call(G.half3_5094, undefined, t83245, uint32_t(2)); });
(void)({ const Value t83246 = p2_41659; ({ const Value t83247[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)}), listed({Value(0.27), Value(0.27)}), listed({Value((-0.27)), Value(0.27)})}), TX(4454), Value(0.0)}; invoke(t83246, NM(221), SITE(52788), t83247, uint32_t(3)); }); });
(void)({ const Value t83248 = p2_41659; ({ const Value t83249[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.25)})}), TX(4453), Value(0.05)}; invoke(t83248, NM(183), SITE(52789), t83249, uint32_t(3)); }); });
return undefined;
}
// room5 161502
Value w5756(const Call& c) { Globals& G = *now_; (void)c;     Value x_41797 = c[0]; Value V3_41798 = c[1]; Value X_41799 = c[2]; Value w_41800 = c[3]; Value h4_41801 = c[4]; const Value t83475 = c[5]; needObject(t83475); Value G16_41802 = get(t83475, NM(425), SITE(52958)); Value high4_41803 = get(t83475, NM(428), SITE(52959)); Value wx_41804 = get(t83475, NM(2242), SITE(52960)); Value host4_41805 = get(t83475, NM(2192), SITE(52961)); Value t_41806 = get(t83475, NM(122), SITE(52962)); Value L3_41807 = get(t83475, NM(91), SITE(52963)); 
Value k_41808 = get(V3_41798, NM(135), SITE(52964)); Value y_41809 = get(V3_41798, NM(8), SITE(52965)); Value p_41810 = ({ const Value t83476[] = {x_41797, k_41808}; construct(G.Pen2_1496, t83476, uint32_t(2)); }); double l_41811 = (((-num(get(V3_41798, NM(1058), SITE(52966)))) / num(k_41808)) - 0.1); double r_41812 = ((l_41811 + (num(w_41800) / num(k_41808))) + 0.2); double W8_41813 = (r_41812 - l_41811);
(void)({ const Value t83477 = TX(367); set(x_41797, NM(25), t83477, SITE(52967)); t83477; });
(void)({ const Value t83478 = x_41797; ({ const Value t83479[] = {Value(0.0), Value(0.0), w_41800, h4_41801}; invoke(t83478, NM(44), SITE(52968), t83479, uint32_t(4)); }); });
(void)({ const Value t83480 = p_41810; ({ const Value t83481[] = {({ const Value t83482[] = {Value(0.0)}; call(X_41799, undefined, t83482, uint32_t(1)); }), y_41809, Value(function(w5757, "", 1, {Value(l_41811), Value(W8_41813), high4_41803, Value(r_41812), V3_41798, G16_41802, k_41808, wx_41804}, 2))}; invoke(t83480, NM(53), SITE(52969), t83481, uint32_t(3)); }); });
(void)({ const Value t83483 = x_41797; invoke(t83483, NM(31), SITE(52970), nullptr, uint32_t(0)); });
(void)({ const Value t83484 = x_41797; invoke(t83484, NM(159), SITE(52971), nullptr, uint32_t(0)); });
(void)({ const Value t83485 = x_41797; ({ const Value t83486[] = {({ const Value t83487[] = {wx_41804}; call(X_41799, undefined, t83487, uint32_t(1)); }), Value((num(y_41809) - (1.94 * num(k_41808)))), Value((0.8 * num(k_41808))), Value((0.82 * num(k_41808)))}; invoke(t83485, NM(214), SITE(52972), t83486, uint32_t(4)); }); });
(void)({ const Value t83488 = x_41797; invoke(t83488, NM(290), SITE(52973), nullptr, uint32_t(0)); });
if (truthy(L3_41807)) {
(void)({ Value t83491 = ({ const Value t83489[] = {get(host4_41805, NM(7), SITE(52974))}; call(X_41799, undefined, t83489, uint32_t(1)); }); f523(x_41797, t83491, y_41809, k_41808, ({ Obj* t83490 = object(6); copyInto(t83490, L3_41807); copyInto(t83490, host4_41805); t83490->put(NM(7), ({ 0.0; undefined; })); t83490->put(NM(91), ({ 0.0; undefined; })); t83490->put(NM(123), t_41806); t83490->put(NM(122), t_41806); Value{t83490}; })); });
}
(void)({ const Value t83492 = TX(4481); set(x_41797, NM(25), t83492, SITE(52975)); t83492; });
(void)({ const Value t83493 = x_41797; invoke(t83493, NM(159), SITE(52976), nullptr, uint32_t(0)); });
(void)({ const Value t83494 = x_41797; ({ const Value t83495[] = {({ const Value t83496[] = {add(wx_41804, Value(0.1))}; call(X_41799, undefined, t83496, uint32_t(1)); }), Value((num(y_41809) - (1.12 * num(k_41808))))}; invoke(t83494, NM(166), SITE(52977), t83495, uint32_t(2)); }); });
(void)({ const Value t83497 = x_41797; ({ const Value t83498[] = {({ const Value t83499[] = {add(wx_41804, Value(0.42))}; call(X_41799, undefined, t83499, uint32_t(1)); }), Value((num(y_41809) - (1.94 * num(k_41808))))}; invoke(t83497, NM(165), SITE(52978), t83498, uint32_t(2)); }); });
(void)({ const Value t83500 = x_41797; ({ const Value t83501[] = {({ const Value t83502[] = {add(wx_41804, Value(0.6))}; call(X_41799, undefined, t83502, uint32_t(1)); }), Value((num(y_41809) - (1.94 * num(k_41808))))}; invoke(t83500, NM(165), SITE(52979), t83501, uint32_t(2)); }); });
(void)({ const Value t83503 = x_41797; ({ const Value t83504[] = {({ const Value t83505[] = {add(wx_41804, Value(0.28))}; call(X_41799, undefined, t83505, uint32_t(1)); }), Value((num(y_41809) - (1.12 * num(k_41808))))}; invoke(t83503, NM(165), SITE(52980), t83504, uint32_t(2)); }); });
(void)({ const Value t83506 = x_41797; invoke(t83506, NM(161), SITE(52981), nullptr, uint32_t(0)); });
(void)({ const Value t83507 = x_41797; invoke(t83507, NM(38), SITE(52982), nullptr, uint32_t(0)); });
(void)({ const Value t83508 = p_41810; ({ const Value t83509[] = {({ const Value t83510[] = {Value(0.0)}; call(X_41799, undefined, t83510, uint32_t(1)); }), y_41809, Value(function(w5759, "", 1, {wx_41804, h4_41801, y_41809, k_41808, Value(l_41811), Value(W8_41813), Value(r_41812), t_41806}, 2))}; invoke(t83508, NM(53), SITE(52983), t83509, uint32_t(3)); }); });
return undefined;
}
// function 161642
Value w5776(const Call& c) { (void)c;   const double R3_41893 = num(c.fn->held_()[0]);  Value p2_41905 = c[0]; 
return ({ const Value t83720 = p2_41905; ({ const Value t83721[] = {Value(0.0), Value(R3_41893), Value(0.4)}; invoke(t83720, NM(315), SITE(53083), t83721, uint32_t(3)); }); });
}
// at 161964
Value w5860(const Call& c) { (void)c;   const Value a2_42194 = c.fn->held_()[0]; const Value c2_42191 = c.fn->held_()[1];  Value t_42197 = c[0]; 
return (less(t_42197, Value(4.0), 0) ? ({ const Value t84206 = a2_42194; ({ const Value t84207[] = {t_42197}; invoke(t84206, NM(53), SITE(53357), t84207, uint32_t(1)); }); }) : (less(t_42197, Value(5.4), 0) ? ({ const Value t84208 = a2_42194; ({ const Value t84209[] = {Value(Jmax(0.0, (0.85 * (1.0 - ((num(t_42197) - 4.0) / 1.4)))))}; invoke(t84208, NM(53), SITE(53358), t84209, uint32_t(1)); }); }) : made(SHAPE(989), {made(SHAPE(990), {Value((less(t_42197, Value(5.6), 1) ? (0.008 * std::sin((num(t_42197) * 66.0))) : 0.0)), Value(less(t_42197, Value(6.2), 1))}), listed({({ Value t84210 = get(c2_42191, NM(909), SITE(53359)); Value t84211 = listed({listed({Value(5.4), add(element(get(a2_42194, NM(322), SITE(53360)), 0.0), Value(0.3)), TX(662)}), listed({Value(6.8), add(element(get(a2_42194, NM(322), SITE(53361)), 0.0), Value(0.3)), TX(816)})}); f5322(t_42197, t84210, t84211, made(SHAPE(183), {Value((-1.0))})); })}), (less(t_42197, Value(6.0), 1) ? made(SHAPE(771), {Value((num(t_42197) - 6.0))}) : null)})));
}
// function 174782
Value w6073(const Call& c) { (void)c;      
return f6071(TX(1163));
}
// v 63
Value w6121(const Call& c) { (void)c; Value self = c.self;    Value kmh_43190 = c[0]; Value t87403 = c[1]; if (t87403.undef()) t87403 = Value(0.0); Value d_43191 = t87403; 
return ({ const Value t87404 = Value((num(kmh_43190) * num(get(self, NM(135), SITE(56513))))); ({ const Value t87405[] = {d_43191}; invoke(t87404, NM(174), SITE(56514), t87405, uint32_t(1)); }); });
}
// flank 654
Value w6189(const Call& c) { Globals& G = *now_; (void)c;     Value w_43399 = c[0]; 
return (truthy(get(G.HUD_63, NM(218), SITE(57113))) ? Value(0.0) : (truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0))) ? call(G.slim_67, undefined, nullptr, uint32_t(0)) : (truthy(get(G.upright_59, NM(2365), SITE(57112))) ? ({ const Value t87995[] = {Value((num(w_43399) * 0.185)), Value(60.0), Value(84.0)}; call(G.clamp_34, undefined, t87995, uint32_t(3)); }) : (truthy(({ const Value t87997 = get(G.low_60, NM(2365), SITE(57111)); !truthy(t87997) ? t87997 : call(G.there_61, undefined, nullptr, uint32_t(0)); })) ? ({ const Value t87996[] = {Value((num(w_43399) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t87996, uint32_t(3)); }) : Value(0.0)))));
}
// clear 848
Value w6220(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t88296(({ Arr* t88297 = array(4); spread(t88297, get(self, NM(442), SITE(57376))); t88297->push(TX(1211)); t88297->push(TX(1356)); t88297->push(TX(5042)); Value{t88297}; })); t88296.next();) { Value k_43544 = t88296.now();
(void)({ Value t88300 = get(self, NM(2477), SITE(57379)); ({ const Value t88299 = ({ const Value t88298[] = {get(self, NM(115), SITE(57377))}; construct(global(NM(510), SITE(57378)), t88298, uint32_t(1)); }); put(t88300, k_43544, t88299); t88299; }); });
}
(void)({ const double t88301 = 0.0; set(self, NM(110), Value(t88301), SITE(57380)); t88301; });
return undefined;
}
// draw 1047
Value w6251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_43671 = c[0]; Value ratios_43672 = c[1]; Value shiftAt_43673 = c[2]; Value trap_43674 = c[3]; 
Value x_43675 = ({ const Value t88593 = get(self, NM(77), SITE(57637)); invoke(t88593, NM(1188), SITE(57638), nullptr, uint32_t(0)); });
if (!truthy(x_43675)) {
return undefined;
}
const Value t88594 = get(self, NM(77), SITE(57639)); needObject(t88594); Value w_43676 = get(t88594, NM(4), SITE(57640)); Value h4_43677 = get(t88594, NM(182), SITE(57641)); double end_43678 = (num(trap_43674) * num(get(G.U_21, NM(135), SITE(57642)))); double foot8_43679 = 18.0; Value red_43680 = get(car3_43671, NM(1845), SITE(57643)); double vmax_43682 = (f6252(red_43680, element(ratios_43672, (num(lengthOf(ratios_43672, SITE(57644))) - 1.0))) * 1.04);
double step4_43685 = ((vmax_43682 > 160.0) ? 50.0 : 20.0);
{ double v_43691 = step4_43685;
for (; (v_43691 < vmax_43682); (void)(v_43691 = (v_43691 + step4_43685))) {
{
(void)({ const Value t88596 = TX(1485); set(x_43675, NM(25), t88596, SITE(57645)); t88596; });
(void)({ const Value t88597 = x_43675; ({ const Value t88598[] = {Value(f6253(v_43691, vmax_43682, w_43676)), Value(0.0), Value(1.0), Value((num(h4_43677) - foot8_43679))}; invoke(t88597, NM(44), SITE(57646), t88598, uint32_t(4)); }); });
(void)({ const Value t88599[] = {x_43675, Value(toStr(Value(v_43691))), Value(f6253(v_43691, vmax_43682, w_43676)), Value((num(h4_43677) - 4.0)), Value(11.0), get(G.C_30, NM(250), SITE(57647)), TX(11)}; call(G.label_52, undefined, t88599, uint32_t(7)); });
}
} }
(void)({ const Value t88600 = TX(5118); set(x_43675, NM(25), t88600, SITE(57648)); t88600; });
(void)({ const Value t88601 = x_43675; ({ const Value t88602[] = {Value(0.0), Value(f6254(red_43680, h4_43677, foot8_43679, red_43680)), w_43676, Value(1.0)}; invoke(t88601, NM(44), SITE(57649), t88602, uint32_t(4)); }); });
if (truthy(trap_43674)) {
{
(void)({ const Value t88603 = get(G.C_30, NM(899), SITE(57650)); set(x_43675, NM(25), t88603, SITE(57651)); t88603; });
(void)({ const Value t88604 = x_43675; ({ const Value t88605[] = {Value(f6253(Jmin(end_43678, vmax_43682), vmax_43682, w_43676)), Value(0.0), Value(1.0), Value((num(h4_43677) - foot8_43679))}; invoke(t88604, NM(44), SITE(57652), t88605, uint32_t(4)); }); });
(void)({ const Value t88606[] = {x_43675, TX(5120), Value((f6253(Jmin(end_43678, vmax_43682), vmax_43682, w_43676) - 4.0)), Value(((num(h4_43677) - foot8_43679) - 5.0)), Value(11.0), get(G.C_30, NM(857), SITE(57653)), TX(9)}; call(G.label_52, undefined, t88606, uint32_t(7)); });
}
}
Box* from3_43686 = box(Value(0.0));
(void)({ const Value t88607 = ratios_43672; ({ const Value t88608[] = {Value(function(w6255, "", 2, {shiftAt_43673, red_43680, ratios_43672, x_43675, Value(reinterpret_cast<uint64_t>(from3_43686), 0), Value(vmax_43682), w_43676, h4_43677, Value(foot8_43679)}, 2))}; invoke(t88607, NM(21), SITE(57654), t88608, uint32_t(1)); }); });
return undefined;
}
// function 1065
Value w6255(const Call& c) { Globals& G = *now_; (void)c;   const Value shiftAt_43673 = c.fn->held_()[0]; const Value red_43680 = c.fn->held_()[1]; const Value ratios_43672 = c.fn->held_()[2]; const Value x_43675 = c.fn->held_()[3]; Box* from3_43686 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double vmax_43682 = num(c.fn->held_()[5]); const Value w_43676 = c.fn->held_()[6]; const Value h4_43677 = c.fn->held_()[7]; const double foot8_43679 = num(c.fn->held_()[8]);  Value k_43692 = c[0]; Value g_43693 = c[1]; 
Value r12_43694 = ({ const Value t88612 = element(shiftAt_43673, g_43693); !t88612.none() ? t88612 : red_43680; }); double r0_43695 = (truthy(g_43693) ? ({ double t88614 = (num(({ const Value t88613 = element(shiftAt_43673, (num(g_43693) - 1.0)); !t88613.none() ? t88613 : red_43680; })) * num(k_43692)); (t88614 / num(element(ratios_43672, (num(g_43693) - 1.0)))); }) : 0.0); Value a2_43696 = listed({Value(f6253(f6252(Value(r0_43695), k_43692), vmax_43682, w_43676)), Value(f6254(Value(r0_43695), h4_43677, foot8_43679, red_43680))}); Value b_43697 = listed({Value(f6253(f6252(r12_43694, k_43692), vmax_43682, w_43676)), Value(f6254(r12_43694, h4_43677, foot8_43679, red_43680))});
(void)({ const Value t88615 = get(G.C_30, NM(857), SITE(57656)); set(x_43675, NM(158), t88615, SITE(57657)); t88615; });
(void)({ const double t88616 = 1.8; set(x_43675, NM(162), Value(t88616), SITE(57658)); t88616; });
(void)({ const Value t88617 = x_43675; invoke(t88617, NM(159), SITE(57659), nullptr, uint32_t(0)); });
if (truthy(g_43693)) {
{
(void)({ const Value t88618 = x_43675; ({ const Value t88619[] = {Value(f6253(num(from3_43686->v), vmax_43682, w_43676)), Value(f6254(({ const Value t88620 = element(shiftAt_43673, (num(g_43693) - 1.0)); !t88620.none() ? t88620 : red_43680; }), h4_43677, foot8_43679, red_43680))}; invoke(t88618, NM(166), SITE(57660), t88619, uint32_t(2)); }); });
(void)({ const Value t88621 = x_43675; ({ Arr* t88622 = array(1); spread(t88622, a2_43696); const Value t88622r = invoke(t88621, NM(165), SITE(57661), t88622->a, uint32_t(t88622->n)); keep(t88622); t88622r; }); });
}
} else {
(void)({ const Value t88623 = x_43675; ({ Arr* t88624 = array(1); spread(t88624, a2_43696); const Value t88624r = invoke(t88623, NM(166), SITE(57662), t88624->a, uint32_t(t88624->n)); keep(t88624); t88624r; }); });
}
(void)({ const Value t88625 = x_43675; ({ Arr* t88626 = array(1); spread(t88626, b_43697); const Value t88626r = invoke(t88625, NM(165), SITE(57663), t88626->a, uint32_t(t88626->n)); keep(t88626); t88626r; }); });
(void)({ const Value t88627 = x_43675; invoke(t88627, NM(163), SITE(57664), nullptr, uint32_t(0)); });
(void)(from3_43686->v = Value(f6252(r12_43694, k_43692)));
(void)({ const Value t88628[] = {x_43675, Value(toStr(add(g_43693, Value(1.0)))), Value(((num(({ Value t88629 = element(a2_43696, 0.0); add(t88629, element(b_43697, 0.0)); })) / 2.0) + 6.0)), Value(((num(({ Value t88630 = element(a2_43696, 1.0); add(t88630, element(b_43697, 1.0)); })) / 2.0) + 12.0)), Value(13.0), get(G.C_30, NM(37), SITE(57665)), TX(12), Value(600.0)}; call(G.label_52, undefined, t88628, uint32_t(8)); });
return undefined;
}
// live 2270
Value w6354(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43704 = c.fn->held_()[0]; const Value clamp52_43700 = c.fn->held_()[1]; const Value water5_43703 = c.fn->held_()[2]; const Value clk2_43698 = c.fn->held_()[3]; const Value U2_43709 = c.fn->held_()[4];  Value p_44379 = c[0]; Value S37_44380 = c[1]; Value D9_44381 = c[2]; Value v_44382 = c[3]; 
Value t_44383 = get(v_44382, NM(122), SITE(58682)); Value I2_44384 = TX(5558); Value O2_44385 = TX(5559); const Value t90348 = listOf(get(self, NM(770), SITE(58683))); Value X_44386 = element(t90348, 0.0); Value Y_44387 = element(t90348, 1.0); Value q2_44388 = TX(5560);
(void)({ const Value t90349 = p_44379; ({ const Value t90350[] = {TX(5131), Value((-80.0)), Value((num(Y_44387) - 7.4)), Value(6.2), I2_44384, made(SHAPE(1140), {Value(1.0), Value(700.0)})}; invoke(t90349, NM(37), SITE(58684), t90350, uint32_t(6)); }); });
(void)({ const Value t90351 = p_44379; ({ const Value t90352[] = {TX(5132), Value(80.0), Value((num(Y_44387) - 7.4)), Value(6.2), I2_44384, made(SHAPE(1140), {Value(1.0), Value(700.0)})}; invoke(t90351, NM(37), SITE(58685), t90352, uint32_t(6)); }); });
for (Walk t90353(listed({listed({Value((-92.0)), ({ const Value t90355[] = {t_44383, D9_44381}; call(fuel2_43704, undefined, t90355, uint32_t(2)); })}), listed({Value(40.0), ({ const Value t90356[] = {({ const Value t90357[] = {t_44383}; call(water5_43703, undefined, t90357, uint32_t(1)); })}; call(clamp52_43700, undefined, t90356, uint32_t(1)); })})})); t90353.next();) { const Value t90354 = listOf(t90353.now()); Value x_44392 = element(t90354, 0.0); Value f3_44393 = element(t90354, 1.0);
{ double i_44394 = 0.0;
for (; (i_44394 < 9.0); (i_44394 = (i_44394 + 1.0))) {
(void)({ const Value t90359 = p_44379; ({ const Value t90360[] = {add(x_44392, Value((i_44394 * 5.8))), Value((num(Y_44387) - 1.4)), Value(4.4), Value(8.0), (({ double t90362 = i_44394; (t90362 < Jround((num(({ const Value t90361[] = {f3_44393}; call(clamp52_43700, undefined, t90361, uint32_t(1)); })) * 9.0))); }) ? I2_44384 : q2_44388)}; invoke(t90359, NM(214), SITE(58686), t90360, uint32_t(5)); }); });
} }
}
(void)({ const Value t90363 = p_44379; ({ const Value t90364[] = {get(v_44382, NM(899), SITE(58687)), Value((-13.0)), Y_44387, Value(15.0), I2_44384, O2_44385, made(SHAPE(1116), {Value(3.0), Value(36.0)})}; invoke(t90363, NM(2516), SITE(58688), t90364, uint32_t(7)); }); });
(void)({ const Value t90365 = p_44379; ({ const Value t90366[] = {get(v_44382, NM(35), SITE(58689)), Value(20.0), Y_44387, Value(15.0), ({ const Value t90367 = v_44382; ({ const Value t90368[] = {I2_44384, TX(5561)}; invoke(t90367, NM(239), SITE(58690), t90368, uint32_t(2)); }); }), O2_44385, made(SHAPE(1115), {Value(14.0)})}; invoke(t90365, NM(2516), SITE(58691), t90366, uint32_t(7)); }); });
(void)({ const Value t90374 = listed({listed({TX(5473), ({ const Value t90369 = get(v_44382, NM(101), SITE(58692)); !truthy(t90369) ? t90369 : Value(!truthy(get(t_44383, NM(2322), SITE(58693)))); })}), listed({TX(5473), ({ const Value t90372 = ({ const Value t90370 = get(v_44382, NM(101), SITE(58694)); !truthy(t90370) ? t90370 : get(t_44383, NM(2322), SITE(58695)); }); !truthy(t90372) ? t90372 : Value(less(({ const Value t90371 = get(t_44383, NM(2481), SITE(58696)); truthy(t90371) ? t90371 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t90373 = get(v_44382, NM(101), SITE(58697)); !truthy(t90373) ? t90373 : Value(!!truthy(get(t_44383, NM(2522), SITE(58698)))); })})}); ({ const Value t90375[] = {Value(function(w6355, "", 2, {p_44379}, 2))}; invoke(t90374, NM(21), SITE(58699), t90375, uint32_t(1)); }); });
(void)({ const Value t90376 = p_44379; ({ const Value t90377[] = {Value(0.0), Value((-40.0)), Value(5.0), TX(376)}; invoke(t90376, NM(231), SITE(58700), t90377, uint32_t(4)); }); });
(void)({ const Value t90378 = p_44379; ({ const Value t90379[] = {Value(0.0), Value((-40.0)), Value(3.8), (truthy(get(v_44382, NM(242), SITE(58701))) ? TX(5229) : TX(5562))}; invoke(t90378, NM(231), SITE(58702), t90379, uint32_t(4)); }); });
const Value t90380 = listOf(get(self, NM(90), SITE(58703))); Value a2_44389 = element(t90380, 0.0); Value b_44390 = element(t90380, 1.0); Value r_44391 = element(t90380, 2.0);
if (truthy(({ const Value t90381 = get(v_44382, NM(2470), SITE(58704)); !truthy(t90381) ? t90381 : Value(!truthy(get(p_44379, NM(2103), SITE(58705)))); }))) {
{
(void)({ const Value t90382 = p_44379; ({ const Value t90383[] = {Value((num(a2_44389) - 19.0)), add(b_44390, Value(36.0)), Value(38.0), Value(15.0), Value(2.5), TX(5556), TX(5557)}; invoke(t90382, NM(82), SITE(58706), t90383, uint32_t(7)); }); });
(void)({ const Value t90384 = p_44379; ({ const Value t90385[] = {get(v_44382, NM(899), SITE(58707)), a2_44389, add(b_44390, Value(43.5)), Value(11.0), I2_44384, O2_44385, made(SHAPE(1116), {Value(3.0), Value(32.0)})}; invoke(t90384, NM(2516), SITE(58708), t90385, uint32_t(7)); }); });
}
}
for (Walk t90386(listed({listed({a2_44389, ({ const Value t90388[] = {Value(((-134.0) + (268.0 * num(f6262(v_44382, Value(280.0), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t90388, uint32_t(1)); }), Value((num(r_44391) - 5.0))}), listed({Value((-76.0)), ({ const Value t90389 = p_44379; ({ const Value t90390[] = {S37_44380, get(v_44382, NM(0), SITE(58709))}; invoke(t90389, NM(1385), SITE(58710), t90390, uint32_t(2)); }); }), Value(59.0)})})); t90386.next();) { const Value t90387 = listOf(t90386.now()); Value x_44398 = element(t90387, 0.0); Value w_44399 = element(t90387, 1.0); Value n3_44400 = element(t90387, 2.0);
{
(void)({ const Value t90391 = p_44379; ({ const Value t90392[] = {x_44398, Value((-12.0)), w_44399, TX(5178), n3_44400, Value(3.8), TX(5563), Value(12.0)}; invoke(t90391, NM(552), SITE(58711), t90392, uint32_t(8)); }); });
(void)({ const Value t90393 = p_44379; ({ const Value t90394[] = {x_44398, Value((-12.0)), Value(8.6), TX(5180)}; invoke(t90393, NM(231), SITE(58712), t90394, uint32_t(4)); }); });
(void)({ const Value t90395 = p_44379; ({ const Value t90396[] = {x_44398, Value((-12.0)), Value(8.6), Value(0.8), TX(5564)}; invoke(t90395, NM(47), SITE(58713), t90396, uint32_t(5)); }); });
}
}
return undefined;
}
// back 2472
Value w6371(const Call& c) { (void)c; Value self = c.self;  const Value U2_43709 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value SANS3_43712 = c.fn->held_()[2];  Value p_44517 = c[0]; Value S37_44518 = c[1]; Value D9_44519 = c[2]; 
Value Y_44520 = TX(5598); Value A3_44521 = TX(5599); Value W8_44522 = TX(2486);
(void)({ const Value t90655 = p_44517; ({ const Value t90656[] = {Value((-181.0)), Value((-99.0)), Value(362.0), Value(198.0), Value(7.0), ({ const Value t90657 = p_44517; ({ const Value t90658[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5334), TX(5600), TX(5601)}; invoke(t90657, NM(1062), SITE(58856), t90658, uint32_t(7)); }); }), TX(5235), Value(1.2)}; invoke(t90655, NM(82), SITE(58857), t90656, uint32_t(8)); }); });
for (Walk t90659(listed({listed({Value((-172.0)), Value((-90.0))}), listed({Value(172.0), Value((-90.0))}), listed({Value((-172.0)), Value(90.0)}), listed({Value(172.0), Value(90.0)}), listed({Value((-44.0)), Value((-91.0))})})); t90659.next();) { const Value t90660 = listOf(t90659.now()); Value a2_44529 = element(t90660, 0.0); Value b_44530 = element(t90660, 1.0);
(void)({ const Value t90661 = p_44517; ({ const Value t90662[] = {a2_44529, b_44530, Value(3.8), add(a2_44529, b_44530)}; invoke(t90661, NM(2523), SITE(58858), t90662, uint32_t(4)); }); });
}
(void)({ const Value t90663 = p_44517; ({ const Value t90664[] = {Value(76.0), Value(2.0), Value(95.0), ({ const Value t90665 = p_44517; ({ const Value t90666[] = {Value(0.0), Value((-93.0)), Value(0.0), Value(97.0), TX(5602), TX(5285)}; invoke(t90665, NM(1062), SITE(58859), t90666, uint32_t(6)); }); })}; invoke(t90663, NM(231), SITE(58860), t90664, uint32_t(4)); }); });
(void)({ const Value t90667 = p_44517; ({ const Value t90668[] = {Value(76.0), Value(2.0), Value(91.0), TX(5244)}; invoke(t90667, NM(231), SITE(58861), t90668, uint32_t(4)); }); });
(void)({ const Value t90669 = p_44517; ({ const Value t90670[] = {Value(76.0), Value(2.0), Value(88.0), TX(5160), TX(5530)}; invoke(t90669, NM(683), SITE(58862), t90670, uint32_t(5)); }); });
(void)({ const Value t90671 = p_44517; ({ const Value t90672[] = {S37_44518, get(S37_44518, NM(1097), SITE(58863)), get(S37_44518, NM(288), SITE(58864)), Value(84.0), Value(5.0), TX(5603)}; invoke(t90671, NM(901), SITE(58865), t90672, uint32_t(6)); }); });
(void)({ const Value t90673 = p_44517; ({ const Value t90674[] = {S37_44518, Value(84.0), made(SHAPE(1138), {listed({Value(13.0), Value(8.0), Value(4.5)}), listed({Value(3.4), Value(1.8), Value(1.0)}), listed({Y_44520, Y_44520, TX(5604)}), Value(5.0), TX(5435)})}; invoke(t90673, NM(2509), SITE(58866), t90674, uint32_t(3)); }); });
(void)({ const Value t90675 = p_44517; ({ const Value t90676[] = {S37_44518, Value(60.0), Value(17.0), Y_44520, made(SHAPE(1112), {made(SHAPE(1085), {Value(0.56), Value(0.14), Value(1.0)}), TX(5532)})}; invoke(t90675, NM(2510), SITE(58867), t90676, uint32_t(5)); }); });
(void)({ const Value t90677 = p_44517; ({ const Value t90678[] = {add(TX(5224), get(S37_44518, NM(2511), SITE(58868))), Value(76.0), Value((-26.0)), Value(7.0), TX(5605), made(SHAPE(1115), {Value(54.0)})}; invoke(t90677, NM(596), SITE(58869), t90678, uint32_t(6)); }); });
(void)({ const Value t90679 = p_44517; ({ const Value t90680[] = {Value(82.0), Value(24.0), Value(62.0), Value(30.0), Value(2.4), TX(5606), TX(5607), Value(1.0)}; invoke(t90679, NM(82), SITE(58870), t90680, uint32_t(8)); }); });
(void)({ const Value t90681 = p_44517; ({ const Value t90682[] = {get(U2_43709, NM(115), SITE(58871)), Value(100.0), Value(62.0), Value(6.4), TX(5608), made(SHAPE(108), {Value(5.0)})}; invoke(t90681, NM(596), SITE(58872), t90682, uint32_t(6)); }); });
(void)({ const Value t90683 = p_44517; ({ const Value t90684[] = {Value((-120.0)), Value((-30.0)), Value(57.0), ({ const Value t90685 = p_44517; ({ const Value t90686[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(27.0), TX(5602), TX(5285)}; invoke(t90685, NM(1062), SITE(58873), t90686, uint32_t(6)); }); })}; invoke(t90683, NM(231), SITE(58874), t90684, uint32_t(4)); }); });
(void)({ const Value t90687 = p_44517; ({ const Value t90688[] = {Value((-120.0)), Value((-30.0)), Value(54.0), TX(5244)}; invoke(t90687, NM(231), SITE(58875), t90688, uint32_t(4)); }); });
(void)({ const Value t90689 = p_44517; ({ const Value t90690[] = {Value((-120.0)), Value((-30.0)), Value(52.0), TX(5160), TX(5530)}; invoke(t90689, NM(683), SITE(58876), t90690, uint32_t(5)); }); });
{ double k_44531 = 0.0;
for (; (k_44531 <= 20.0); (k_44531 = (k_44531 + 1.0))) {
{
Value w_44532 = ({ const Value t90692[] = {Value(((-60.0) + (12.0 * k_44531)))}; call(clk2_43698, undefined, t90692, uint32_t(1)); }); double c2_44533 = std::cos(num(w_44532)); double s2_44534 = std::sin(num(w_44532)); bool b_44535 = (Jmod(k_44531, 5.0) == 0.0);
(void)({ const Value t90693 = p_44517; ({ const Value t90694[] = {((k_44531 > 13.0) ? TX(5603) : A3_44521), Value((b_44535 ? 2.8 : 1.2)), Value(((-120.0) + (c2_44533 * 49.0))), Value(((-30.0) + (s2_44534 * 49.0))), Value(((-120.0) + (c2_44533 * (b_44535 ? 40.0 : 44.0)))), Value(((-30.0) + (s2_44534 * (b_44535 ? 40.0 : 44.0))))}; invoke(t90693, NM(48), SITE(58877), t90694, uint32_t(6)); }); });
if (b_44535) {
(void)({ const Value t90695 = p_44517; ({ const Value t90696[] = {({ Value t90697 = listed({TX(10), TX(5609), TX(4600), TX(5610), TX(5611)}); element(t90697, (k_44531 / 5.0)); }), Value(((-120.0) + (c2_44533 * 29.0))), Value(((-30.0) + (s2_44534 * 29.0))), Value(11.0), A3_44521, ({ Obj* t90698 = object(2); copyInto(t90698, SANS3_43712); t90698->put(NM(2461), Value(20.0)); Value{t90698}; })}; invoke(t90695, NM(2508), SITE(58878), t90696, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t90699 = p_44517; ({ const Value t90700[] = {TX(3035), Value((-138.0)), Value((-8.0)), Value(7.0), TX(5612)}; invoke(t90699, NM(596), SITE(58879), t90700, uint32_t(5)); }); });
for (Walk t90701(listed({listed({Value((-150.0)), Value(5.0), TX(5135)}), listed({Value((-92.0)), Value(5.0), TX(5613)})})); t90701.next();) { const Value t90702 = listOf(t90701.now()); Value x_44536 = element(t90702, 0.0); Value n3_44537 = element(t90702, 1.0); Value l_44538 = element(t90702, 2.0);
{
(void)({ const Value t90703 = p_44517; ({ const Value t90704[] = {x_44536, Value(62.0), Value(27.0), ({ const Value t90705 = p_44517; ({ const Value t90706[] = {Value(0.0), Value(35.0), Value(0.0), Value(89.0), TX(5602), TX(5285)}; invoke(t90705, NM(1062), SITE(58880), t90706, uint32_t(6)); }); })}; invoke(t90703, NM(231), SITE(58881), t90704, uint32_t(4)); }); });
(void)({ const Value t90707 = p_44517; ({ const Value t90708[] = {x_44536, Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), made(SHAPE(1142), {n3_44537, l_44538, W8_44522, TX(5185), Value(0.8), Value(6.0), Value(0.56)})}; invoke(t90707, NM(1133), SITE(58882), t90708, uint32_t(6)); }); });
}
}
(void)({ const Value t90709 = p_44517; ({ const Value t90710[] = {Value((-64.0)), Value((-74.0)), Value(40.0), Value(24.0), Value(2.0), TX(5606), TX(5607), Value(1.0)}; invoke(t90709, NM(82), SITE(58883), t90710, uint32_t(8)); }); });
(void)f6372(TX(5614), Value((-44.0)), Value((-42.0)), 38.0, p_44517);
for (Walk t90711(get(self, NM(171), SITE(58884))); t90711.next();) { const Value t90712 = listOf(t90711.now()); Value x_44539 = element(t90712, 0.0); Value y_44540 = element(t90712, 1.0); Value s2_44541 = element(t90712, 3.0);
(void)f6372(s2_44541, x_44539, add(y_44540, Value(15.4)), 38.0, p_44517);
}
(void)({ const Value t90713 = p_44517; ({ const Value t90714[] = {Value((-60.0)), Value(70.0), Value(32.0), Value(24.0), Value(2.0), TX(5606), TX(5607), Value(1.0)}; invoke(t90713, NM(82), SITE(58885), t90714, uint32_t(8)); }); });
return undefined;
}
// live 2766
Value w6396(const Call& c) { (void)c; Value self = c.self;  const Value clamp52_43700 = c.fn->held_()[0]; const Value volt2_43706 = c.fn->held_()[1]; const Value fuel2_43704 = c.fn->held_()[2]; const Value water5_43703 = c.fn->held_()[3]; const Value clk2_43698 = c.fn->held_()[4]; const Value SANS3_43712 = c.fn->held_()[5]; const Value U2_43709 = c.fn->held_()[6];  Value p_44704 = c[0]; Value S37_44705 = c[1]; Value D9_44706 = c[2]; Value v_44707 = c[3]; 
Value t_44708 = get(v_44707, NM(122), SITE(59120)); Value N8_44709 = TX(5677); Value H6_44710 = TX(376);
(void)({ const Value t91131 = listed({({ const Value t91122[] = {Value((num(({ const Value t91123 = get(t_44708, NM(1914), SITE(59121)); truthy(t91123) ? t91123 : Value(0.0); })) / 1.2)), Value(0.0), Value(1.05)}; call(clamp52_43700, undefined, t91122, uint32_t(3)); }), ({ const Value t91124[] = {t_44708}; call(volt2_43706, undefined, t91124, uint32_t(1)); }), ({ const Value t91125[] = {t_44708, D9_44706}; call(fuel2_43704, undefined, t91125, uint32_t(2)); }), ({ const Value t91126[] = {t_44708}; call(water5_43703, undefined, t91126, uint32_t(1)); }), ({ const Value t91127[] = {Value((num(({ const Value t91128 = get(t_44708, NM(2481), SITE(59122)); truthy(t91128) ? t91128 : Value(0.0); })) / 8.0))}; call(clamp52_43700, undefined, t91127, uint32_t(1)); }), ({ const Value t91129[] = {Value(((num(({ const Value t91130 = get(t_44708, NM(2323), SITE(59123)); !t91130.none() ? t91130 : Value(20.0); })) - 40.0) / 120.0))}; call(clamp52_43700, undefined, t91129, uint32_t(1)); })}); ({ const Value t91132[] = {Value(function(w6397, "", 2, {p_44704, clk2_43698, clamp52_43700, N8_44709, H6_44710, self}, 2))}; invoke(t91131, NM(21), SITE(59124), t91132, uint32_t(1)); }); });
(void)({ const Value t91133 = p_44704; ({ const Value t91134[] = {Value(((-74.0) - 14.0)), Value(20.4), Value(28.0), Value(11.0), Value(1.0), TX(5260), TX(5678), Value(0.6)}; invoke(t91133, NM(269), SITE(59125), t91134, uint32_t(8)); }); });
(void)({ const Value t91135 = p_44704; ({ const Value t91136[] = {get(v_44707, NM(899), SITE(59126)), Value((-74.0)), Value(26.0), Value(7.4), ({ const Value t91137 = v_44707; ({ const Value t91138[] = {TX(5679), TX(5680)}; invoke(t91137, NM(239), SITE(59127), t91138, uint32_t(2)); }); }), ({ Obj* t91139 = object(2); copyInto(t91139, SANS3_43712); t91139->put(NM(2461), Value(24.0)); Value{t91139}; })}; invoke(t91135, NM(2508), SITE(59128), t91136, uint32_t(6)); }); });
(void)({ const Value t91140 = p_44704; ({ const Value t91141[] = {Value((74.0 - 8.0)), Value(20.4), Value(16.0), Value(11.0), Value(1.0), TX(5260), TX(5678), Value(0.6)}; invoke(t91140, NM(269), SITE(59129), t91141, uint32_t(8)); }); });
(void)({ const Value t91142 = p_44704; ({ const Value t91143[] = {get(v_44707, NM(35), SITE(59130)), Value(74.0), Value(26.0), Value(7.4), ({ const Value t91144 = v_44707; ({ const Value t91145[] = {TX(5679), TX(5680)}; invoke(t91144, NM(239), SITE(59131), t91145, uint32_t(2)); }); }), ({ Obj* t91146 = object(2); copyInto(t91146, SANS3_43712); t91146->put(NM(2461), Value(12.0)); Value{t91146}; })}; invoke(t91142, NM(2508), SITE(59132), t91143, uint32_t(6)); }); });
for (Walk t91147(listed({listed({Value((-74.0)), ({ const Value t91149[] = {Value(((-90.0) + (270.0 * num(f6262(v_44707, Value(240.0), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t91149, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t91150 = p_44704; ({ const Value t91151[] = {S37_44705, get(v_44707, NM(0), SITE(59133))}; invoke(t91150, NM(1385), SITE(59134), t91151, uint32_t(2)); }); })})})); t91147.next();) { const Value t91148 = listOf(t91147.now()); Value X_44716 = element(t91148, 0.0); Value w_44717 = element(t91148, 1.0);
{
(void)({ const Value t91152 = p_44704; ({ const Value t91153[] = {X_44716, Value(8.0), w_44717, TX(5207), Value(44.0), Value(3.0), N8_44709, Value(9.0)}; invoke(t91152, NM(552), SITE(59135), t91153, uint32_t(8)); }); });
(void)({ const Value t91154 = p_44704; ({ const Value t91155[] = {X_44716, Value(8.0), Value(6.4), H6_44710}; invoke(t91154, NM(231), SITE(59136), t91155, uint32_t(4)); }); });
(void)({ const Value t91156 = p_44704; ({ const Value t91157[] = {X_44716, Value(8.0), Value(6.4), Value(0.7), TX(5681)}; invoke(t91156, NM(47), SITE(59137), t91157, uint32_t(5)); }); });
}
}
return undefined;
}
// line 4436
Value w6520(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value c2_45490 = c[0]; Value w_45491 = c[1]; Value q2_45492 = restArgs(c, 2); 
if (truthy(({ const bool t92629 = equal(Value(kindOf(c2_45490)), TX(100)); !t92629 ? Value(t92629) : ({ const Value t92628 = get(self, NM(32), SITE(60072)); truthy(t92628) ? t92628 : Value(less(get(({ const Value t92627[] = {c2_45490}; call(G.hue_111, undefined, t92627, uint32_t(1)); }), NM(183), SITE(60073)), Value(0.3), 1)); }); }))) {
(void)({ Arr* t92630 = array(3); t92630->push(({ const Value t92631 = self; ({ const Value t92632[] = {c2_45490}; invoke(t92631, NM(128), SITE(60074), t92632, uint32_t(1)); }); })); t92630->push(w_45491); spread(t92630, q2_45492); const Value t92630r = call(superGet(HOMECLASS, NM(48), false, self), self, t92630->a, uint32_t(t92630->n)); keep(t92630); t92630r; });
}
return undefined;
}
// back 4521
Value w6541(const Call& c) { Globals& G = *now_; (void)c;     Value p_45554 = c[0]; Value S37_45555 = c[1]; 
(void)({ const Value t92734 = p_45554; ({ const Value t92735[] = {Value(0.0), Value(0.0), Value(100.0), TX(5784)}; invoke(t92734, NM(231), SITE(60148), t92735, uint32_t(4)); }); });
(void)({ const Value t92736 = p_45554; ({ const Value t92737[] = {Value(0.0), Value(0.0), Value(98.0), TX(3779), TX(5785)}; invoke(t92736, NM(683), SITE(60149), t92737, uint32_t(5)); }); });
(void)({ const Value t92738 = p_45554; ({ const Value t92739[] = {S37_45555, get(S37_45555, NM(1097), SITE(60150)), get(S37_45555, NM(288), SITE(60151)), Value(93.0), Value(5.0), TX(1449)}; invoke(t92738, NM(901), SITE(60152), t92739, uint32_t(6)); }); });
(void)({ const Value t92740 = p_45554; ({ const Value t92741[] = {S37_45555, Value(95.0), made(SHAPE(570), {listed({TX(1568), TX(5786), TX(5787)})})}; invoke(t92740, NM(2509), SITE(60153), t92741, uint32_t(3)); }); });
(void)({ const Value t92742 = p_45554; ({ const Value t92743[] = {S37_45555, Value(71.0), Value(13.0), TX(1568), made(SHAPE(1112), {G.DIN_129, TX(1449)})}; invoke(t92742, NM(2510), SITE(60154), t92743, uint32_t(5)); }); });
(void)({ const Value t92744 = p_45554; ({ const Value t92745[] = {add(TX(5436), get(S37_45555, NM(2511), SITE(60155))), Value(0.0), Value((-36.0)), Value(8.0), TX(5788)}; invoke(t92744, NM(596), SITE(60156), t92745, uint32_t(5)); }); });
return undefined;
}
// block 4671
Value w6555(const Call& c) { (void)c;     Value p_45611 = c[0]; Value S37_45612 = c[1]; Value col_45613 = c[2]; 
{ double i_45614 = 0.0;
for (; (i_45614 < 22.0); (i_45614 = (i_45614 + 1.0))) {
{
Value a2_45615 = add(({ const Value t92978 = p_45611; ({ const Value t92979[] = {S37_45612, Value((({ Value t92980 = get(S37_45612, NM(288), SITE(60292)); (num(t92980) * i_45614); }) / 22.0))}; invoke(t92978, NM(1385), SITE(60293), t92979, uint32_t(2)); }); }), Value(0.012)); double b_45616 = (num(({ const Value t92981 = p_45611; ({ const Value t92982[] = {S37_45612, Value((({ Value t92983 = get(S37_45612, NM(288), SITE(60294)); (num(t92983) * (i_45614 + 1.0)); }) / 22.0))}; invoke(t92981, NM(1385), SITE(60295), t92982, uint32_t(2)); }); })) - 0.012); Value c2_45617 = ({ const Value t92984[] = {Value(i_45614), Value((({ Value t92985 = get(S37_45612, NM(288), SITE(60296)); (num(t92985) * (i_45614 + 0.5)); }) / 22.0))}; call(col_45613, undefined, t92984, uint32_t(2)); });
if (!truthy(c2_45617)) {
continue;
}
Value q2_45618 = listed({Value(std::cos(num(a2_45615))), Value(std::sin(num(a2_45615))), Value(std::cos(b_45616)), Value(std::sin(b_45616))});
(void)({ const Value t92986 = p_45611; ({ const Value t92987[] = {listed({Value((num(element(q2_45618, 0.0)) * 104.0)), Value((50.0 + (num(element(q2_45618, 1.0)) * 104.0))), Value((num(element(q2_45618, 0.0)) * 128.0)), Value((50.0 + (num(element(q2_45618, 1.0)) * 128.0))), Value((num(element(q2_45618, 2.0)) * 128.0)), Value((50.0 + (num(element(q2_45618, 3.0)) * 128.0))), Value((num(element(q2_45618, 2.0)) * 104.0)), Value((50.0 + (num(element(q2_45618, 3.0)) * 104.0)))})}; invoke(t92986, NM(244), SITE(60297), t92987, uint32_t(1)); }); });
(void)({ const Value t92988 = c2_45617; set(get(p_45611, NM(7), SITE(60298)), NM(25), t92988, SITE(60299)); t92988; });
(void)({ const Value t92989 = get(p_45611, NM(7), SITE(60300)); invoke(t92989, NM(161), SITE(60301), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// pos 5192
Value w6589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_45820 = c[0]; Value r_45821 = c[1]; 
Value f3_45822 = ({ const Value t93814[] = {Value((num(r_45821) / num(get(S37_45820, NM(288), SITE(60812)))))}; call(G.clamp2_98, undefined, t93814, uint32_t(1)); });
return listed({({ const Value t93815 = self; ({ const Value t93816[] = {f3_45822}; invoke(t93815, NM(83), SITE(60813), t93816, uint32_t(1)); }); }), add(Value(9.0), ({ const Value t93817 = self; ({ const Value t93818[] = {f3_45822}; invoke(t93817, NM(635), SITE(60814), t93818, uint32_t(1)); }); })), Value(0.0), Value((-1.0))});
}
// V 5545
Value w6615(const Call& c) { Globals& G = *now_; (void)c;     Value D9_45980 = c[0]; 
double top2_45981 = ({ Value t94295 = ({ const Value t94294 = get(get(D9_45980, NM(930), SITE(61109)), NM(2311), SITE(61110)); truthy(t94294) ? t94294 : Value(256.0); }); (num(t94295) * num(get(G.U_21, NM(135), SITE(61111)))); }); double st4_45982 = ((top2_45981 > 170.0) ? 40.0 : 20.0);
return made(SHAPE(1178), {Value(74.0), Value(0.0), Value((-128.0)), Value(128.0), Value((std::ceil((top2_45981 / st4_45982)) * st4_45982)), Value(st4_45982), Value(1.0), Value(1000000000.0)});
}
// function 5860
Value w6647(const Call& c) { (void)c;   const double top2_46121 = num(c.fn->held_()[0]);  Value q2_46125 = c[0]; 
return Value(((top2_46121 / num(q2_46125)) <= 6.5));
}
// tints 7681
Value w6856(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t96949 = get(self, NM(171), SITE(63350)); ({ const Value t96950[] = {Value(function(w6857, "", 1, {}, 2))}; invoke(t96949, NM(16), SITE(63351), t96950, uint32_t(1)); }); });
}
// show 7966
Value w6883(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47247 = c[0]; Value what_47248 = c[1]; Value x_47249 = c[2]; Value y_47250 = c[3]; Value h4_47251 = c[4]; Value col_47252 = c[5]; 
if (({ double t97467 = (num(h4_47251) * num(get(p_47247, NM(2552), SITE(63865)))); (t97467 < (G.LEAST2_159 * 0.98)); })) {
return undefined;
}
Value s2_47253 = (equal(what_47248, TX(6352)) ? ({ const Value t97468 = self; invoke(t97468, NM(1999), SITE(63866), nullptr, uint32_t(0)); }) : ({ const Value t97469 = self; invoke(t97469, NM(2574), SITE(63867), nullptr, uint32_t(0)); })); double w_47254 = (num(h4_47251) * 0.74); Value o_47255 = made(SHAPE(1180), {Value(0.06)});
if (equal(what_47248, TX(6352))) {
{
(void)({ const Value t97470 = p_47247; ({ const Value t97471[] = {({ const Value t97472 = s2_47253; ({ const Value t97473[] = {Value(0.0), Value((-2.0))}; invoke(t97472, NM(211), SITE(63868), t97473, uint32_t(2)); }); }), Value((num(x_47249) - (w_47254 * 0.3))), y_47250, h4_47251, col_47252, Value(0.0), ({ Obj* t97474 = object(2); copyInto(t97474, o_47255); t97474->put(NM(272), Value(1.0)); Value{t97474}; })}; invoke(t97470, NM(2516), SITE(63869), t97471, uint32_t(7)); }); });
(void)({ const Value t97475 = p_47247; ({ const Value t97476[] = {({ const Value t97477 = s2_47253; ({ const Value t97478[] = {Value((-2.0))}; invoke(t97477, NM(211), SITE(63870), t97478, uint32_t(1)); }); }), add(x_47249, Value((w_47254 * 0.3))), y_47250, h4_47251, col_47252, Value(0.0), ({ Obj* t97479 = object(2); copyInto(t97479, o_47255); t97479->put(NM(272), Value((-1.0))); Value{t97479}; })}; invoke(t97475, NM(2516), SITE(63871), t97476, uint32_t(7)); }); });
for (Walk t97480(listed({Value((-1.0)), Value(1.0)})); t97480.next();) { Value m3_47259 = t97480.now();
(void)({ const Value t97481 = p_47247; ({ const Value t97482[] = {x_47249, add(y_47250, Value(((num(m3_47259) * num(h4_47251)) * 0.2))), Value((num(h4_47251) * 0.08)), col_47252}; invoke(t97481, NM(231), SITE(63872), t97482, uint32_t(4)); }); });
}
return undefined;
}
}
const Value t97485 = listOf(({ const Value t97483 = s2_47253; ({ const Value t97484[] = {TX(2801)}; invoke(t97483, NM(20), SITE(63873), t97484, uint32_t(1)); }); })); Value a2_47256 = element(t97485, 0.0); Value b_47257 = element(t97485, 1.0); double all6_47258 = (num(({ Value t97486 = lengthOf(a2_47256, SITE(63874)); add(t97486, Value((truthy(b_47257) ? 1.0 : 0.0))); })) * w_47254);
(void)({ const Value t97487 = p_47247; ({ const Value t97488[] = {a2_47256, Value(({ Value t97489 = add(x_47249, Value((all6_47258 / 2.0))); (num(t97489) - (truthy(b_47257) ? (w_47254 * 1.15) : 0.0)); })), y_47250, h4_47251, col_47252, Value(0.0), ({ Obj* t97490 = object(2); copyInto(t97490, o_47255); t97490->put(NM(272), Value(1.0)); Value{t97490}; })}; invoke(t97487, NM(2516), SITE(63875), t97488, uint32_t(7)); }); });
if (truthy(b_47257)) {
{
(void)({ const Value t97491 = p_47247; ({ const Value t97492[] = {b_47257, Value((num(add(x_47249, Value((all6_47258 / 2.0)))) - (w_47254 * 0.8))), y_47250, h4_47251, col_47252, Value(0.0), ({ Obj* t97493 = object(2); copyInto(t97493, o_47255); t97493->put(NM(272), Value((-1.0))); Value{t97493}; })}; invoke(t97491, NM(2516), SITE(63876), t97492, uint32_t(7)); }); });
(void)({ const Value t97494 = p_47247; ({ const Value t97495[] = {Value((num(add(x_47249, Value((all6_47258 / 2.0)))) - (w_47254 * 0.96))), add(y_47250, Value((num(h4_47251) * 0.45))), Value((num(h4_47251) * 0.09)), col_47252}; invoke(t97494, NM(231), SITE(63877), t97495, uint32_t(4)); }); });
}
}
return undefined;
}
// function 8217
Value w6924(const Call& c) { (void)c;   const Value b_47346 = c.fn->held_()[0]; const Value a2_47348 = c.fn->held_()[1]; const Value i_47347 = c.fn->held_()[2];  Value v_47349 = c[0]; 
return Value((less(v_47349, b_47346, 2) && less(v_47349, ({ const Value t97858 = element(a2_47348, (num(i_47347) - 1.0)); truthy(t97858) ? t97858 : Value(0.0); }), 1)));
}
// kindAt 12515
Value w7226(const Call& c) { Globals& G = *now_; (void)c;     Value K_48904 = c[0]; Value z_48905 = c[1]; Value g_48906 = c[2]; Value G16_48907 = c[3]; 
Value type_48908 = get(({ const Value t101083 = get(K_48904, NM(119), SITE(66563)); ({ const Value t101084[] = {Value((num(add(g_48906, Value(0.5))) * num(G16_48907)))}; invoke(t101083, NM(87), SITE(66564), t101084, uint32_t(1)); }); }), NM(89), SITE(66565)); Value p_48909 = element(G.PLACES_504, type_48908);
return (truthy(({ const Value t101089 = p_48909; !truthy(t101089) ? t101089 : ({ const Value t101087 = element(p_48909, 0.0); ({ const Value t101088[] = {z_48905}; invoke(t101087, NM(277), SITE(66567), t101088, uint32_t(1)); }); }); })) ? ({ Value t101085 = get(K_48904, NM(119), SITE(66566)); Value t101086 = element(p_48909, 0.0); f211(t101085, type_48908, t101086, element(p_48909, 1.0), z_48905, g_48906, G16_48907); }) : null);
}
// sure 12818
Value w7257(const Call& c) { Globals& G = *now_; (void)c;   const Value K_49030 = c.fn->held_()[0]; const Value z_49032 = c.fn->held_()[1];  Value g_49045 = c[0]; 
return ({ const Value t101371[] = {K_49030, Value((equal(z_49032, Value(900.0)) ? 620.0 : 330.0)), g_49045, Value(104.0)}; call(G.kindAt_505, undefined, t101371, uint32_t(4)); });
}
// at14 13004
Value f7279(Value x_49205, double y_49206, Value u_49207) { 
return listed({Value((num(x_49205) * (1.0 - num(u_49207)))), Value((3.1 + ((y_49206 - 3.1) * (1.0 - num(u_49207)))))});
}
// at14 13507
double f7300(double a2_49345, Value T4_49337) { 
return (num(get(T4_49337, NM(8), SITE(67245))) - (0.0 * a2_49345));
}
// function 15936
Value w7451(const Call& c) { (void)c;   const double a2_50533 = num(c.fn->held_()[0]); const double w_50535 = num(c.fn->held_()[1]); const double h4_50534 = num(c.fn->held_()[2]);  Value q2_50539 = c[0]; 
return listed({listed({Value((a2_50533 - (w_50535 * 0.42))), Value(((h4_50534 * num(q2_50539)) / 6.0))}), listed({Value((a2_50533 + (w_50535 * 0.36))), Value((((h4_50534 * num(q2_50539)) / 6.0) + 1.0))})});
}
// function 16029
Value w7456(const Call& c) { (void)c;   const double n3_50581 = num(c.fn->held_()[0]);  Value e_50589 = c[0]; 
return listed({listed({Value(((((-n3_50581) * 3.8) - 1.0) - (num(e_50589) * 3.4))), Value((-0.5))}), listed({Value(((((-n3_50581) * 3.8) - 1.0) - (num(e_50589) * 3.4))), Value(1.2)})});
}
// function 16429
Value w7484(const Call& c) { Globals& G = *now_; (void)c;   const Value K_50795 = c.fn->held_()[0]; const Value T4_50797 = c.fn->held_()[1]; const Value g_50798 = c.fn->held_()[2]; const Value i_50796 = c.fn->held_()[3];   
return ({ const Value t106752[] = {f126(K_50795, T4_50797, made(SHAPE(1280), {Value((num(g_50798) * 2.0)), Value((-29.0))})), Value(Jmod(num(get(i_50796, NM(106), SITE(70380))), 4.0)), listed({Value(164.0), Value(100.0), Value(82.0)}), G.SLATE_397}; call(G.kirk_584, undefined, t106752, uint32_t(4)); });
}
// function 16530
Value w7504(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_50912 = c.fn->held_()[0];  Value K_50913 = c[0]; Value l_50914 = c[1]; Value T4_50915 = c[2]; 
const Value t106918 = K_50913; needObject(t106918); Value c2_50916 = get(t106918, NM(128), SITE(70425)); Value css12_50917 = get(t106918, NM(233), SITE(70426)); Value mixc16_50918 = get(t106918, NM(234), SITE(70427)); Value L3_50919 = get(t106918, NM(171), SITE(70428)); const Value t106919 = T4_50915; needObject(t106919); Value m3_50920 = get(t106919, NM(235), SITE(70429)); Value doy_50921 = ({ const Value t106920[] = {K_50913}; call(G.doyOf_402, undefined, t106920, uint32_t(1)); }); double bloom4_50922 = ({ Value t106923 = ({ const Value t106921[] = {doy_50921, Value(108.0), Value(118.0)}; call(G.ease_225, undefined, t106921, uint32_t(3)); }); (num(t106923) * (1.0 - num(({ const Value t106922[] = {doy_50921, Value(134.0), Value(146.0)}; call(G.ease_225, undefined, t106922, uint32_t(3)); })))); }); double leaf4_50923 = ({ Value t106926 = ({ const Value t106924[] = {doy_50921, Value(112.0), Value(140.0)}; call(G.ease_225, undefined, t106924, uint32_t(3)); }); (num(t106926) * (1.0 - num(({ const Value t106925[] = {doy_50921, Value(304.0), Value(324.0)}; call(G.ease_225, undefined, t106925, uint32_t(3)); })))); }); double ripe_50924 = ({ Value t106929 = ({ const Value t106927[] = {doy_50921, Value(232.0), Value(250.0)}; call(G.ease_225, undefined, t106927, uint32_t(3)); }); (num(t106929) * (1.0 - num(({ const Value t106928[] = {doy_50921, Value(284.0), Value(300.0)}; call(G.ease_225, undefined, t106928, uint32_t(3)); })))); }); Value gold_50925 = ({ const Value t106930[] = {doy_50921, Value(280.0), Value(306.0)}; call(G.ease_225, undefined, t106930, uint32_t(3)); }); bool all6_50926 = less(m3_50920, Value(3.0), 1);
(void)({ const Value t106931 = c2_50916; invoke(t106931, NM(159), SITE(70430), nullptr, uint32_t(0)); });
for (Walk t106932(l_50914); t106932.next();) { Value p_50929 = t106932.now();
{
(void)({ const Value t106933 = c2_50916; ({ const Value t106934[] = {get(p_50929, NM(7), SITE(70431)), get(p_50929, NM(8), SITE(70432))}; invoke(t106933, NM(166), SITE(70433), t106934, uint32_t(2)); }); });
(void)({ const Value t106935 = c2_50916; ({ const Value t106936[] = {get(p_50929, NM(7), SITE(70434)), Value(({ Value t106937 = get(p_50929, NM(8), SITE(70435)); (num(t106937) - (1.3 * num(m3_50920))); }))}; invoke(t106935, NM(165), SITE(70436), t106936, uint32_t(2)); }); });
if (((leaf4_50923 + bloom4_50922) < 0.35)) {
{ double e_50930 = 0.0;
for (; (e_50930 < 6.0); (e_50930 = (e_50930 + 1.0))) {
{
double a2_50931 = ((e_50930 - 2.5) * 0.42); double r_50932 = ((1.2 + (0.45 * num(({ const Value t106939[] = {get(p_50929, NM(110), SITE(70437)), Value(e_50930)}; call(G.hash_226, undefined, t106939, uint32_t(2)); })))) * num(m3_50920));
(void)({ const Value t106940 = c2_50916; ({ const Value t106941[] = {get(p_50929, NM(7), SITE(70438)), Value(({ Value t106942 = get(p_50929, NM(8), SITE(70439)); (num(t106942) - (1.05 * num(m3_50920))); }))}; invoke(t106940, NM(166), SITE(70440), t106941, uint32_t(2)); }); });
(void)({ const Value t106943 = c2_50916; ({ const Value t106944[] = {add(get(p_50929, NM(7), SITE(70441)), Value((std::sin(a2_50931) * r_50932))), Value((({ Value t106945 = get(p_50929, NM(8), SITE(70442)); (num(t106945) - (1.05 * num(m3_50920))); }) - (std::cos(a2_50931) * r_50932)))}; invoke(t106943, NM(165), SITE(70443), t106944, uint32_t(2)); }); });
}
} }
}
}
}
(void)({ const Value t106948 = ({ const Value t106946 = T4_50915; ({ const Value t106947[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; invoke(t106946, NM(161), SITE(70444), t106947, uint32_t(1)); }); }); set(c2_50916, NM(158), t106948, SITE(70445)); t106948; });
(void)({ const double t106949 = Jmax(0.8, (0.1 * num(m3_50920))); set(c2_50916, NM(162), Value(t106949), SITE(70446)); t106949; });
(void)({ const Value t106950 = c2_50916; invoke(t106950, NM(163), SITE(70447), nullptr, uint32_t(0)); });
double full_50927 = Jmax(leaf4_50923, bloom4_50922);
if ((full_50927 > 0.05)) {
{
(void)({ const Value t106951 = c2_50916; invoke(t106951, NM(159), SITE(70448), nullptr, uint32_t(0)); });
for (Walk t106952(l_50914); t106952.next();) { Value p_50933 = t106952.now();
{
Value f3_50934 = ({ Value t106953 = G.FRUIT_592; element(t106953, double(i32((num(get(p_50933, NM(182), SITE(70449))) * 7.0)) | i32(0.0))); }); double k_50935 = (((0.9 + (0.25 * num(get(p_50933, NM(182), SITE(70450))))) * (0.88 + (0.12 * full_50927))) * num(m3_50920));
(void)({ const Value t106954 = f3_50934; ({ const Value t106955[] = {Value(function(w7505, "", 2, {c2_50916, p_50933, Value(k_50935)}, 2))}; invoke(t106954, NM(21), SITE(70451), t106955, uint32_t(1)); }); });
(void)({ const Value t106956 = c2_50916; invoke(t106956, NM(164), SITE(70452), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t106967 = ({ const Value t106957[] = {({ const Value t106958[] = {({ const Value t106959 = K_50913; ({ const Value t106960[] = {get(T4_50915, NM(108), SITE(70453)), ({ const Value t106961 = K_50913; ({ const Value t106962[] = {({ const Value t106963 = L3_50919; ({ const Value t106964[] = {({ const Value t106965[] = {({ const Value t106966[] = {listed({Value(95.0), Value(113.0), Value(70.0)}), listed({Value(176.0), Value(146.0), Value(62.0)}), gold_50925}; call(mixc16_50918, undefined, t106966, uint32_t(3)); }), (equal(kind3_50912, TX(6575)) ? listed({Value(238.0), Value(236.0), Value(232.0)}) : listed({Value(236.0), Value(214.0), Value(216.0)})), Value((0.82 * bloom4_50922))}; call(mixc16_50918, undefined, t106965, uint32_t(3)); })}; invoke(t106963, NM(267), SITE(70454), t106964, uint32_t(1)); }); }), Value(0.5)}; invoke(t106961, NM(281), SITE(70455), t106962, uint32_t(2)); }); })}; invoke(t106959, NM(284), SITE(70456), t106960, uint32_t(2)); }); }), get(L3_50919, NM(78), SITE(70457)), Value((0.35 * num(get(L3_50919, NM(203), SITE(70458)))))}; call(mixc16_50918, undefined, t106958, uint32_t(3)); }), Value((0.55 + (0.45 * full_50927)))}; call(css12_50917, undefined, t106957, uint32_t(2)); }); set(c2_50916, NM(25), t106967, SITE(70459)); t106967; });
(void)({ const Value t106968 = c2_50916; invoke(t106968, NM(161), SITE(70460), nullptr, uint32_t(0)); });
(void)({ const Value t106969 = get(T4_50915, NM(239), SITE(70461)); set(c2_50916, NM(158), t106969, SITE(70462)); t106969; });
(void)({ const double t106970 = 0.7; set(c2_50916, NM(162), Value(t106970), SITE(70463)); t106970; });
(void)({ const Value t106971 = c2_50916; invoke(t106971, NM(31), SITE(70464), nullptr, uint32_t(0)); });
(void)({ const Value t106972 = c2_50916; const Value t106974 = get(t106972, NM(45), SITE(70465)); const double t106975 = (num(t106974) * 0.45); set(t106972, NM(45), Value(t106975), SITE(70466)); t106975; });
(void)({ const Value t106976 = c2_50916; invoke(t106976, NM(163), SITE(70467), nullptr, uint32_t(0)); });
(void)({ const Value t106977 = c2_50916; invoke(t106977, NM(38), SITE(70468), nullptr, uint32_t(0)); });
if (less(m3_50920, Value(9.0), 1)) {
for (Walk t106978(listed({listed({listed({Value(20.0), Value(30.0), Value(16.0)}), Value(0.17)}), listed({listed({Value(255.0), Value(250.0), Value(210.0)}), Value(0.11)})})); t106978.next();) { const Value t106979 = listOf(t106978.now()); Value col_50939 = element(t106979, 0.0); Value k_50940 = element(t106979, 1.0);
{
(void)({ const Value t106980 = c2_50916; invoke(t106980, NM(159), SITE(70469), nullptr, uint32_t(0)); });
for (Walk t106981(l_50914); t106981.next();) { Value p_50941 = t106981.now();
{ double e_50942 = 0.0;
for (; (e_50942 < 9.0); (e_50942 = (e_50942 + 1.0))) {
{
double u_50943 = ({ Value t106985 = ({ const Value t106983[] = {Value(({ double t106984 = (num(get(p_50941, NM(110), SITE(70470))) * 17.0); (t106984 + e_50942); })), get(T4_50915, NM(236), SITE(70471)), Value((num(k_50940) * 50.0))}; call(G.hash_226, undefined, t106983, uint32_t(3)); }); (num(t106985) * G.TAU7_392); }); double v_50944 = ((std::sqrt(num(({ const Value t106986[] = {Value(({ double t106987 = (num(get(p_50941, NM(110), SITE(70472))) * 17.0); (t106987 + e_50942); })), get(T4_50915, NM(236), SITE(70473)), Value(((num(k_50940) * 50.0) + 1.0))}; call(G.hash_226, undefined, t106986, uint32_t(3)); }))) * 0.68) * num(m3_50920)); Value x_50945 = add(get(p_50941, NM(7), SITE(70474)), Value((std::cos(u_50943) * v_50944))); double y_50946 = (({ Value t106988 = get(p_50941, NM(8), SITE(70475)); (num(t106988) - (1.95 * num(m3_50920))); }) + ((std::sin(u_50943) * v_50944) * 1.25)); double w_50947 = ((0.13 + (0.12 * num(({ const Value t106989[] = {get(p_50941, NM(110), SITE(70476)), Value(e_50942)}; call(G.hash_226, undefined, t106989, uint32_t(2)); })))) * num(m3_50920));
(void)({ const Value t106990 = c2_50916; ({ const Value t106991[] = {Value((num(x_50945) - w_50947)), Value(y_50946)}; invoke(t106990, NM(166), SITE(70477), t106991, uint32_t(2)); }); });
(void)({ const Value t106992 = c2_50916; ({ const Value t106993[] = {x_50945, Value((y_50946 - (w_50947 * 1.1))), add(x_50945, Value(w_50947)), Value((y_50946 + (w_50947 * 0.1)))}; invoke(t106992, NM(212), SITE(70478), t106993, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t106997 = ({ const Value t106994[] = {({ const Value t106995 = get(K_50913, NM(171), SITE(70479)); ({ const Value t106996[] = {col_50939}; invoke(t106995, NM(267), SITE(70480), t106996, uint32_t(1)); }); }), Value(((num(k_50940) * full_50927) * (1.0 - (0.6 * bloom4_50922))))}; call(css12_50917, undefined, t106994, uint32_t(2)); }); set(c2_50916, NM(158), t106997, SITE(70481)); t106997; });
(void)({ const double t106998 = Jmax(0.8, (0.06 * num(m3_50920))); set(c2_50916, NM(162), Value(t106998), SITE(70482)); t106998; });
(void)({ const Value t106999 = c2_50916; invoke(t106999, NM(163), SITE(70483), nullptr, uint32_t(0)); });
}
}
}
}
}

(void)({ Value t107000 = (equal(kind3_50912, TX(6575)) ? listed({Value(250.0), Value(250.0), Value(248.0)}) : listed({Value(250.0), Value(228.0), Value(232.0)})); f7506((all6_50926 ? 12.0 : 4.0), t107000, Jmax(1.0, (0.17 * num(m3_50920))), (0.9 * bloom4_50922), c2_50916, l_50914, T4_50915, m3_50920, css12_50917, mixc16_50918, K_50913, L3_50919); });
if (!equal(kind3_50912, TX(6575))) {
(void)({ Value t107001 = listed({Value(196.0), Value(52.0), Value(42.0)}); f7506((all6_50926 ? 11.0 : 4.0), t107001, Jmax(1.1, (0.16 * num(m3_50920))), (0.95 * ripe_50924), c2_50916, l_50914, T4_50915, m3_50920, css12_50917, mixc16_50918, K_50913, L3_50919); });
}
return undefined;
}
// function 18344
Value w7646(const Call& c) { (void)c;     Value a2_51656 = c[0]; 
return listed({listed({a2_51656, Value(2.9)}), listed({a2_51656, Value(3.9)})});
}
// flash 20980
Value w7758(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_52066 = get(self, NM(830), SITE(72263)); Value s2_52067 = get(T4_52066, NM(77), SITE(72264));
(void)({ const double t109654 = Jmin(6.0, num(add(get(self, NM(2191), SITE(72265)), Value(1.0)))); set(self, NM(2191), Value(t109654), SITE(72266)); t109654; });
if (less(get(self, NM(2191), SITE(72267)), Value(4.0), 1)) {
return undefined;
}
(void)({ const Value t109655 = self; ({ const Value t109656[] = {Value(true)}; invoke(t109655, NM(517), SITE(72268), t109656, uint32_t(1)); }); });
double n3_52068 = 0.0;
for (Walk t109657(get(T4_52066, NM(183), SITE(72269))); t109657.next();) { Value o_52069 = t109657.now();
{
double d_52070 = (num(get(o_52069, NM(77), SITE(72270))) - num(s2_52067));
if (truthy(({ const Value t109663 = ({ const Value t109661 = ({ const Value t109658 = get(o_52069, NM(523), SITE(72271)); truthy(t109658) ? t109658 : get(o_52069, NM(578), SITE(72272)); }); truthy(t109661) ? t109661 : ({ const Value t109659 = G.SILENT_745; ({ const Value t109660[] = {get(o_52069, NM(135), SITE(72273))}; invoke(t109659, NM(57), SITE(72274), t109660, uint32_t(1)); }); }); }); truthy(t109663) ? t109663 : Value(!truthy((less(get(o_52069, NM(114), SITE(72276)), Value(0.0), 0) ? Value(((d_52070 > 12.0) && (d_52070 < 150.0))) : ({ const Value t109662 = get(o_52069, NM(1194), SITE(72275)); !truthy(t109662) ? t109662 : Value((std::fabs(d_52070) < 25.0)); })))); }))) {
continue;
}
if (((n3_52068 < 2.0) && ({ Value t109666 = ({ const Value t109664 = self; invoke(t109664, NM(1269), SITE(72277), nullptr, uint32_t(0)); }); less(t109666, ({ const Value t109665 = get(get(get(self, NM(1154), SITE(72278)), NM(1902), SITE(72279)), NM(835), SITE(72280)); !t109665.none() ? t109665 : Value(0.22); }), 0); }))) {
{
(n3_52068 = (n3_52068 + 1.0));
(void)({ const Value t109667 = get(self, NM(1947), SITE(72281)); ({ const Value t109668[] = {made(SHAPE(1313), {o_52069, Value((0.4 + (0.7 * num(({ const Value t109669 = self; invoke(t109669, NM(1269), SITE(72282), nullptr, uint32_t(0)); }))))), Value(function(w7759, "do", 1, {}, 2))})}; invoke(t109667, NM(2), SITE(72283), t109668, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 21023
Value w7766(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const bool truck3_52088 = truthy(c.fn->held_()[0]); const Value A3_52074 = c.fn->held_()[1];  Value q2_52091 = c[0]; 
return ({ const Value t109699 = self; ({ const Value t109700[] = {q2_52091, (truthy(({ const bool t109704 = truck3_52088; !t109704 ? Value(t109704) : get(A3_52074, NM(490), SITE(72320)); })) ? Value((less(({ const Value t109701 = self; invoke(t109701, NM(1269), SITE(72317), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.LONG_751 : G.DOUBLE_752)) : ({ const Value t109702[] = {get(A3_52074, NM(2688), SITE(72318)), ({ const Value t109703 = self; invoke(t109703, NM(1269), SITE(72319), nullptr, uint32_t(0)); })}; call(G.pickWay_754, undefined, t109702, uint32_t(2)); })), TX(6658)}; invoke(t109699, NM(2684), SITE(72321), t109700, uint32_t(3)); }); });
}
// function 21810
Value w7841(const Call& c) { (void)c;   const double u_52425 = num(c.fn->held_()[0]);  Value o2_52433 = c[0]; 
(void)({ const double t110641 = Jmax(num(get(o2_52433, NM(596), SITE(73337))), u_52425); set(o2_52433, NM(596), Value(t110641), SITE(73338)); t110641; });
return undefined;
}
// step 22068
Value w7864(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52541 = c[0]; Value s2_52542 = c[1]; Value v_52543 = c[2]; Value R3_52544 = c[3]; Value back5_52545 = c[4]; 
Value T4_52546 = get(self, NM(830), SITE(73647)); Value l_52547 = get(self, NM(183), SITE(73648));
if (!truthy(lengthOf(l_52547, SITE(73649)))) {
return undefined;
}
{ double i_52548 = (num(lengthOf(l_52547, SITE(73650))) - 1.0);
for (; (i_52548 >= 0.0); (i_52548 = (i_52548 - 1.0))) {
{
Value o_52549 = element(l_52547, i_52548);
if ((({ const Value t110928 = o_52549; const Value t110930 = get(t110928, NM(2410), SITE(73651)); const double t110931 = (num(t110930) - num(dt_52541)); set(t110928, NM(2410), Value(t110931), SITE(73652)); t110931; }) <= 0.0)) {
{
(void)({ const double t110932 = 0.4; set(o_52549, NM(2410), Value(t110932), SITE(73653)); t110932; });
(void)({ const Value t110935 = ({ const Value t110933 = T4_52546; ({ const Value t110934[] = {o_52549, get(o_52549, NM(77), SITE(73654))}; invoke(t110933, NM(2748), SITE(73655), t110934, uint32_t(2)); }); }); set(o_52549, NM(2314), t110935, SITE(73656)); t110935; });
}
}
(void)({ const Value t110936 = o_52549; const Value t110938 = get(t110936, NM(167), SITE(73657)); const Value t110939 = add(t110938, ({ const Value t110940[] = {Value(({ Value t110941 = get(o_52549, NM(2314), SITE(73658)); (num(t110941) - num(get(o_52549, NM(167), SITE(73659)))); })), Value(((-2.4) * num(dt_52541))), Value((0.9 * num(dt_52541)))}; call(G.clamp4_222, undefined, t110940, uint32_t(3)); })); set(t110936, NM(167), t110939, SITE(73660)); t110939; });
(void)({ const Value t110942 = o_52549; const Value t110944 = get(t110942, NM(77), SITE(73661)); const Value t110945 = add(t110944, Value((num(get(o_52549, NM(167), SITE(73662))) * num(dt_52541)))); set(t110942, NM(77), t110945, SITE(73663)); t110945; });
(void)({ const Value t110946 = o_52549; const Value t110948 = get(t110946, NM(544), SITE(73664)); const Value t110949 = add(t110948, Value((num(get(o_52549, NM(167), SITE(73665))) * num(dt_52541)))); set(t110946, NM(544), t110949, SITE(73666)); t110949; });
(void)({ const Value t110950 = o_52549; const Value t110952 = get(t110950, NM(1136), SITE(73667)); const Value t110953 = add(t110952, dt_52541); set(t110950, NM(1136), t110953, SITE(73668)); t110953; });
double d_52550 = (num(get(o_52549, NM(77), SITE(73669))) - num(s2_52542));
if ((std::fabs(d_52550) > G.REACH_783)) {
{
(void)({ const Value t110954 = l_52547; ({ const Value t110955[] = {Value(i_52548), Value(1.0)}; invoke(t110954, NM(318), SITE(73670), t110955, uint32_t(2)); }); });
continue;
}
}
double dv2_52551 = (num(get(o_52549, NM(167), SITE(73671))) - num(v_52543)); bool ahead3_52552 = (d_52550 > 0.0); double edge5_52553 = (ahead3_52552 ? ({ Value t110957 = add(R3_52544, Value(20.0)); Jmax(num(t110957), (num(({ const Value t110956 = get(o_52549, NM(337), SITE(73672)); truthy(t110956) ? t110956 : Value(0.0); })) - 30.0)); }) : (-Jmax((num(back5_52545) - 6.0), ((dv2_52551 > 14.0) ? (40.0 + (dv2_52551 * 9.0)) : 0.0))));
if ((ahead3_52552 ? (d_52550 > edge5_52553) : (d_52550 < edge5_52553))) {
continue;
}
Value q2_52554 = ({ const Value t110958 = get(T4_52546, NM(4), SITE(73673)); ({ const Value t110959[] = {get(o_52549, NM(77), SITE(73674))}; invoke(t110958, NM(116), SITE(73675), t110959, uint32_t(1)); }); });
(void)({ const Value t110960 = q2_52554; set(o_52549, NM(554), t110960, SITE(73676)); t110960; });
(void)({ const Value t110962 = ({ const Value t110961[] = {q2_52554, Value(1.0)}; call(G.lanesOf_241, undefined, t110961, uint32_t(2)); }); set(o_52549, NM(2749), t110962, SITE(73677)); t110962; });
(void)({ const double t110963 = 0.0; set(o_52549, NM(519), Value(t110963), SITE(73678)); t110963; });
(void)({ const Value t110967 = ({ const Value t110966 = ({ const Value t110964 = T4_52546; ({ const Value t110965[] = {o_52549, Value(0.0), q2_52554}; invoke(t110964, NM(447), SITE(73679), t110965, uint32_t(3)); }); }); set(o_52549, NM(504), t110966, SITE(73680)); t110966; }); set(o_52549, NM(53), t110967, SITE(73681)); t110967; });
(void)({ const Value t110970 = ({ const Value t110968 = T4_52546; ({ const Value t110969[] = {o_52549, get(o_52549, NM(77), SITE(73682))}; invoke(t110968, NM(2748), SITE(73683), t110969, uint32_t(2)); }); }); set(o_52549, NM(2314), t110970, SITE(73684)); t110970; });
(void)({ const double t110972 = ({ Value t110971 = get(o_52549, NM(167), SITE(73685)); Jmin(num(t110971), num(get(o_52549, NM(2314), SITE(73686)))); }); set(o_52549, NM(167), Value(t110972), SITE(73687)); t110972; });
if (!truthy(({ const Value t110973 = T4_52546; ({ const Value t110974[] = {o_52549}; invoke(t110973, NM(2750), SITE(73688), t110974, uint32_t(1)); }); }))) {
{
(void)({ const double t110975 = 1.0; set(o_52549, NM(519), Value(t110975), SITE(73689)); t110975; });
if ((less(get(o_52549, NM(2749), SITE(73690)), Value(2.0), 0) || ({ ({ const Value t110979 = ({ const Value t110978 = ({ const Value t110976 = T4_52546; ({ const Value t110977[] = {o_52549, Value(1.0), q2_52554}; invoke(t110976, NM(447), SITE(73691), t110977, uint32_t(3)); }); }); set(o_52549, NM(504), t110978, SITE(73692)); t110978; }); set(o_52549, NM(53), t110979, SITE(73693)); t110979; }); (!truthy(({ const Value t110980 = T4_52546; ({ const Value t110981[] = {o_52549}; invoke(t110980, NM(2750), SITE(73694), t110981, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t110982 = add(add(s2_52542, Value(edge5_52553)), Value((ahead3_52552 ? 1.0 : (-1.0)))); set(o_52549, NM(77), t110982, SITE(73695)); t110982; });
continue;
}
}
}
}
if ((!ahead3_52552 && (dv2_52551 > 14.0))) {
(void)({ const double t110984 = Jmax(num(({ const Value t110983 = get(o_52549, NM(337), SITE(73696)); truthy(t110983) ? t110983 : Value(0.0); })), (90.0 + (dv2_52551 * 9.0))); set(o_52549, NM(337), Value(t110984), SITE(73697)); t110984; });
}
(void)({ const Value t110985 = global(NM(50), SITE(73698)); ({ const Value t110986[] = {o_52549, made(SHAPE(1335), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), Value(false), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(0.0), Value(false), Value(1000000000.0), Value(0.0), Value(9.0), Value(0.0), Value(0.0), Value(false), Value((num(get(o_52549, NM(2749), SITE(73699))) - 1.0)), Value(false)})}; invoke(t110985, NM(427), SITE(73700), t110986, uint32_t(2)); }); });
(void)({ const Value t110987 = l_52547; ({ const Value t110988[] = {Value(i_52548), Value(1.0)}; invoke(t110987, NM(318), SITE(73701), t110988, uint32_t(2)); }); });
(void)({ const Value t110989 = get(T4_52546, NM(183), SITE(73702)); ({ const Value t110990[] = {o_52549}; invoke(t110989, NM(2), SITE(73703), t110990, uint32_t(1)); }); });
(void)({ Value t110992 = get(self, NM(2747), SITE(73705)); ({ const double t110991 = Jmin(6.0, num(add(element(get(self, NM(2747), SITE(73704)), (ahead3_52552 ? 0.0 : 1.0)), Value(1.0)))); put(t110992, Value((ahead3_52552 ? 0.0 : 1.0)), Value(t110991)); t110991; }); });
({ const Value t110993 = self; const Value t110995 = get(t110993, NM(533), SITE(73706)); const double t110996 = (num(t110995) + 1.0); set(t110993, NM(533), Value(t110996), SITE(73707)); t110996; });
}
} }
return undefined;
}
// peak 24535
Value w8034(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_53694 = c[0]; 
Value p_53695 = ({ const Value t114509 = get(self, NM(2468), SITE(77654)); ({ const Value t114510[] = {i_53694}; invoke(t114509, NM(176), SITE(77655), t114510, uint32_t(1)); }); });
if (!truthy(p_53695)) {
{
if (less(get(get(self, NM(2468), SITE(77656)), NM(177), SITE(77657)), Value(80.0), 1)) {
(void)({ const Value t114511 = get(self, NM(2468), SITE(77658)); invoke(t114511, NM(178), SITE(77659), nullptr, uint32_t(0)); });
}
(void)({ const Value t114512 = get(self, NM(2468), SITE(77660)); ({ const Value t114513[] = {i_53694, (p_53695 = ({ Value t114514 = get(self, NM(1599), SITE(77661)); Value t114515 = get(self, NM(115), SITE(77662)); Value t114516 = get(self, NM(90), SITE(77663)); f508(t114514, t114515, i_53694, t114516, get(self, NM(237), SITE(77664))); }))}; invoke(t114512, NM(179), SITE(77665), t114513, uint32_t(2)); }); });
}
}
return p_53695;
}
// mix4 24837
Value w8038(const Call& c) { (void)c;     Value a2_53722 = c[0]; Value b_53723 = c[1]; Value u_53724 = c[2]; 
return add(a2_53722, Value(((num(b_53723) - num(a2_53722)) * num(u_53724))));
}
// ride 25041
Value w8150(const Call& c) { Globals& G = *now_; (void)c;     Value t_53868 = c[0]; 
return made(SHAPE(1401), {Value(0.86), Value(0.3), listed({Value(0.42), Value((-0.24))}), listed({Value(0.4), Value((-0.26))}), listed({listed({Value((0.1 + (0.12 * num(({ const Value t114786[] = {Value((num(t_53868) * 5.0))}; call(G.cos2_847, undefined, t114786, uint32_t(1)); }))))), Value((0.2 + (0.12 * num(({ const Value t114787[] = {Value((num(t_53868) * 5.0))}; call(G.sin2_846, undefined, t114787, uint32_t(1)); })))))}), listed({Value((0.1 - (0.12 * num(({ const Value t114788[] = {Value((num(t_53868) * 5.0))}; call(G.cos2_847, undefined, t114788, uint32_t(1)); }))))), Value((0.2 - (0.12 * num(({ const Value t114789[] = {Value((num(t_53868) * 5.0))}; call(G.sin2_846, undefined, t114789, uint32_t(1)); })))))})})});
}
// foot_ 26169
Value w8184(const Call& c) { Globals& G = *now_; (void)c;     Value ph_53970 = c[0]; Value S37_53971 = c[1]; Value duty_53972 = c[2]; Value up6_53973 = c[3]; 
double p_53974 = (num(ph_53970) - num(({ const Value t114966[] = {ph_53970}; call(G.floor_876, undefined, t114966, uint32_t(1)); })));
if (less(Value(p_53974), duty_53972, 0)) {
return listed({Value((num(S37_53971) * (1.0 - ((2.0 * p_53974) / num(duty_53972))))), Value(0.0)});
}
double q2_53975 = ({ double t114967 = (p_53974 - num(duty_53972)); (t114967 / (1.0 - num(duty_53972))); }); double e_53976 = ((q2_53975 * q2_53975) * (3.0 - (2.0 * q2_53975)));
return listed({Value((num(S37_53971) * ((-1.0) + (2.0 * e_53976)))), Value((num(up6_53973) * Jpow(num(({ const Value t114968[] = {Value((q2_53975 * num(G.PI4_877)))}; call(G.sin3_868, undefined, t114968, uint32_t(1)); })), 1.2)))});
}
// between 27892
Value w8197(const Call& c) { (void)c;     Value a2_54045 = c[0]; Value b_54046 = c[1]; Value k_54047 = c[2]; 
return (less(k_54047, Value(0.0), 2) ? a2_54045 : (less(k_54047, Value(1.0), 3) ? b_54046 : ({ const Value t115059 = a2_54045; ({ const Value t115060[] = {Value(function(w8198, "", 2, {b_54046, k_54047}, 2))}; invoke(t115059, NM(16), SITE(77805), t115060, uint32_t(1)); }); })));
}
// macaqueWalk 28665
Value w8213(const Call& c) { (void)c;      
return Value(0.4);
}
// function 31419
Value w8454(const Call& c) { (void)c;     Value a2_54978 = c[0]; 
return ({ const Value t117933 = a2_54978; ({ const Value t117934[] = {Value(1.0)}; invoke(t117933, NM(924), SITE(80148), t117934, uint32_t(1)); }); });
}
// breed 35024
Value w8481(const Call& c) { Globals& G = *now_; (void)c;     Value S37_55046 = c[0]; 
return ({ const Value t118138 = S37_55046; ({ const Value t118139[] = {({ const Value t118141 = ({ Value t118140 = G.DOGS2_1128; element(t118140, get(get(S37_55046, NM(939), SITE(80304)), NM(78), SITE(80305))); }); truthy(t118141) ? t118141 : get(G.DOGS2_1128, NM(536), SITE(80306)); })}; invoke(t118138, NM(919), SITE(80307), t118139, uint32_t(1)); }); });
}
// function 35975
static Sleeper g8537(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_55212 = c[0]; 
(void)({ const Value t119443 = S37_55212; ({ const Value t119444[] = {TX(930), add(get(S37_55212, NM(7), SITE(81226)), Value(1.6)), get(S37_55212, NM(108), SITE(81227))}; invoke(t119443, NM(927), SITE(81228), t119444, uint32_t(3)); }); });
Value a2_55213 = ({ const Value t119445 = S37_55212; ({ const Value t119446[] = {TX(684)}; invoke(t119445, NM(920), SITE(81229), t119446, uint32_t(1)); }); });
(void)({ const Value t119447 = TX(694); set(a2_55213, NM(57), t119447, SITE(81230)); t119447; });
(void)(co_await Each{({ const Value t119448 = a2_55213; ({ const Value t119449[] = {Value((num(get(S37_55212, NM(7), SITE(81231))) - 0.4)), get(S37_55212, NM(108), SITE(81232))}; invoke(t119448, NM(918), SITE(81233), t119449, uint32_t(2)); }); })});
(void)({ const double t119450 = 1.0; set(a2_55213, NM(114), Value(t119450), SITE(81234)); t119450; });
Value hit2_55214 = ({ const Value t119451 = S37_55212; ({ const Value t119452[] = {Value(0.35)}; invoke(t119451, NM(221), SITE(81235), t119452, uint32_t(1)); }); }); Value c2_55215 = ({ const Value t119453 = S37_55212; ({ const Value t119454[] = {TX(694), get(a2_55213, NM(7), SITE(81236)), get(S37_55212, NM(108), SITE(81237)), made(SHAPE(1435), {Value(true)})}; invoke(t119453, NM(927), SITE(81238), t119454, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t119455 = a2_55213; ({ const Value t119456[] = {TX(935), Value(1.1)}; invoke(t119455, NM(922), SITE(81239), t119456, uint32_t(2)); }); })});
(void)({ const Value t119457 = ({ 0.0; undefined; }); set(a2_55213, NM(57), t119457, SITE(81240)); t119457; });
(void)({ const bool t119458 = false; set(c2_55215, NM(952), Value(t119458), SITE(81241)); t119458; });
double t_55216 = 0.0;
while ((t_55216 < 1.0)) {
{
(void)(t_55216 = ({ double t119459 = t_55216; (t119459 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t119462 = ({ Value t119461 = add(get(a2_55213, NM(7), SITE(81242)), Value(0.3)); add(t119461, Value(({ double t119460 = t_55216; (t119460 * (truthy(hit2_55214) ? 1.7 : 1.15)); }))); }); set(c2_55215, NM(7), t119462, SITE(81243)); t119462; });
(void)({ const double t119465 = Jmax(0.0, ({ double t119464 = (1.4 + (1.6 * t_55216)); (t119464 - ({ double t119463 = (3.0 * t_55216); (t119463 * t_55216); })); })); set(c2_55215, NM(635), Value(t119465), SITE(81244)); t119465; });
}
}
(void)({ const Value t119466 = S37_55212; ({ const Value t119467[] = {(truthy(hit2_55214) ? TX(931) : TX(967)), Value((-22.0)), c2_55215}; invoke(t119466, NM(902), SITE(81245), t119467, uint32_t(3)); }); });
if (truthy(hit2_55214)) {
{
(void)({ const bool t119468 = true; set(c2_55215, NM(928), Value(t119468), SITE(81246)); t119468; });
(void)(co_await Each{({ const Value t119469 = a2_55213; ({ const Value t119470[] = {TX(791), Value(1.8)}; invoke(t119469, NM(922), SITE(81247), t119470, uint32_t(2)); }); })});
}
} else {
{
(void)({ const double t119471 = 0.0; set(c2_55215, NM(635), Value(t119471), SITE(81248)); t119471; });
(void)(co_await Each{({ const Value t119472 = a2_55213; ({ const Value t119473[] = {TX(926), Value(1.4)}; invoke(t119472, NM(922), SITE(81249), t119473, uint32_t(2)); }); })});
if (truthy(({ const Value t119474 = S37_55212; ({ const Value t119475[] = {Value(0.7)}; invoke(t119474, NM(221), SITE(81250), t119475, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t119476 = a2_55213; ({ const Value t119477[] = {Value((num(get(c2_55215, NM(7), SITE(81251))) - 0.3)), get(S37_55212, NM(108), SITE(81252))}; invoke(t119476, NM(918), SITE(81253), t119477, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119478 = a2_55213; ({ const Value t119479[] = {TX(788), Value(1.2)}; invoke(t119478, NM(922), SITE(81254), t119479, uint32_t(2)); }); })});
(void)({ const bool t119480 = true; set(c2_55215, NM(928), Value(t119480), SITE(81255)); t119480; });
(void)(co_await Each{({ const Value t119481 = a2_55213; ({ const Value t119482[] = {add(get(S37_55212, NM(7), SITE(81256)), Value(1.1)), get(S37_55212, NM(108), SITE(81257))}; invoke(t119481, NM(918), SITE(81258), t119482, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119483 = a2_55213; ({ const Value t119484[] = {TX(180), Value(1.0)}; invoke(t119483, NM(922), SITE(81259), t119484, uint32_t(2)); }); })});
}
} else {
{
(void)({ const bool t119485 = true; set(c2_55215, NM(928), Value(t119485), SITE(81260)); t119485; });
(void)({ const Value t119486 = S37_55212; ({ const Value t119487[] = {TX(694), get(c2_55215, NM(7), SITE(81261)), get(S37_55212, NM(108), SITE(81262)), Value(90.0)}; invoke(t119486, NM(933), SITE(81263), t119487, uint32_t(4)); }); });
}
}
}
}
(void)(co_await Each{({ const Value t119488 = a2_55213; invoke(t119488, NM(924), SITE(81264), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8537(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8537(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// still 37158
Value w8597(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t120405 = ({ 0.0; undefined; }); set(self, NM(111), t120405, SITE(81950)); t120405; });
(void)({ const bool t120406 = false; set(self, NM(336), Value(t120406), SITE(81951)); t120406; });
(void)({ const Value t120407 = null; set(self, NM(983), t120407, SITE(81952)); t120407; });
return undefined;
}
// view 37318
Value w8609(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(873), SITE(82111)), NM(322), SITE(82112));
}
// me 37324
Value w8611(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(873), SITE(82115)), NM(846), SITE(82116));
}
// lounger 38296
Value w8779(const Call& c) { Globals& G = *now_; (void)c;     Value K_56097 = c[0]; Value a2_56098 = c[1]; Value x_56099 = c[2]; Value y_56100 = c[3]; Value m3_56101 = c[4]; Value t_56102 = c[5]; Value line8_56103 = c[6]; 
Value P14_56104 = ({ const Value t122184[] = {K_56097, a2_56098, x_56099, y_56100, m3_56101, line8_56103}; call(G.pen2_1186, undefined, t122184, uint32_t(6)); }); Value q2_56105 = ({ const Value t122185[] = {({ const Value t122186 = get(a2_56098, NM(149), SITE(83452)); truthy(t122186) ? t122186 : TX(412); })}; call(t_56102, undefined, t122185, uint32_t(1)); });
(void)({ const Value t122187 = P14_56104; ({ const Value t122188[] = {listed({listed({Value((-0.5)), Value(0.72)}), listed({Value((-0.1)), Value(0.28)}), listed({Value(1.0), Value(0.24)})}), q2_56105, Value(0.06)}; invoke(t122187, NM(48), SITE(83453), t122188, uint32_t(3)); }); });
(void)({ const Value t122189 = P14_56104; ({ const Value t122190[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(0.0), Value(0.0)})}), q2_56105}; invoke(t122189, NM(48), SITE(83454), t122190, uint32_t(2)); }); });
(void)({ const Value t122191 = P14_56104; ({ const Value t122192[] = {listed({listed({Value(0.85), Value(0.24)}), listed({Value(0.85), Value(0.0)})}), q2_56105}; invoke(t122191, NM(48), SITE(83455), t122192, uint32_t(2)); }); });
return undefined;
}
// herdsman 39958
Value w8880(const Call& c) { (void)c;     Value m3_56755 = c[0]; Value K_56756 = c[1]; 
return ({ Obj* t123659 = object(6); copyInto(t123659, ({ const Value t123660 = K_56756; ({ const Value t123661[] = {get(m3_56755, NM(91), SITE(84569))}; invoke(t123660, NM(353), SITE(84570), t123661, uint32_t(1)); }); })); t123659->put(NM(57), TX(934)); t123659->put(NM(143), Value(2.0)); t123659->put(NM(144), TX(1977)); t123659->put(NM(114), Value(1.0)); t123659->put(NM(111), (truthy(get(m3_56755, NM(101), SITE(84572))) ? Value(((num(get(m3_56755, NM(235), SITE(84571))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); Value{t123659}; });
}
// quadraticCurveTo 40087
Value w8888(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56779 = c[0]; Value b_56780 = c[1]; Value x_56781 = c[2]; Value y_56782 = c[3]; 
const Value t123702 = listOf(get(self, NM(53), SITE(84597))); Value X_56783 = element(t123702, 0.0); Value Y_56784 = element(t123702, 1.0);
(void)({ const Value t123703 = self; ({ const Value t123704[] = {add(X_56783, Value((((num(a2_56779) - num(X_56783)) * 2.0) / 3.0))), add(Y_56784, Value((((num(b_56780) - num(Y_56784)) * 2.0) / 3.0))), add(x_56781, Value((((num(a2_56779) - num(x_56781)) * 2.0) / 3.0))), add(y_56782, Value((((num(b_56780) - num(y_56782)) * 2.0) / 3.0))), x_56781, y_56782}; invoke(t123703, NM(213), SITE(84598), t123704, uint32_t(6)); }); });
return undefined;
}
// hills 41313
Value w8904(const Call& c) { (void)c;     Value x_56843 = c[0]; Value w_56844 = c[1]; Value h4_56845 = c[2]; Value y_56846 = c[3]; Value a2_56847 = c[4]; Value col_56848 = c[5]; Value r_56849 = c[6]; 
(void)({ const Value t123808 = col_56848; set(x_56843, NM(25), t123808, SITE(84640)); t123808; });
(void)({ const Value t123809 = x_56843; invoke(t123809, NM(159), SITE(84641), nullptr, uint32_t(0)); });
(void)({ const Value t123810 = x_56843; ({ const Value t123811[] = {Value(0.0), h4_56845}; invoke(t123810, NM(166), SITE(84642), t123811, uint32_t(2)); }); });
{ double i_56850 = 0.0;
for (; (i_56850 <= 24.0); (i_56850 = (i_56850 + 1.0))) {
(void)({ const Value t123813 = x_56843; ({ const Value t123814[] = {Value(((num(w_56844) * i_56850) / 24.0)), Value(({ double t123816 = (num(h4_56845) * num(y_56846)); (t123816 + ({ double t123815 = (num(a2_56847) * num(h4_56845)); (t123815 * (num(call(r_56849, undefined, nullptr, uint32_t(0))) - 0.5)); })); }))}; invoke(t123813, NM(165), SITE(84643), t123814, uint32_t(2)); }); });
} }
(void)({ const Value t123817 = x_56843; ({ const Value t123818[] = {w_56844, h4_56845}; invoke(t123817, NM(165), SITE(84644), t123818, uint32_t(2)); }); });
(void)({ const Value t123819 = x_56843; invoke(t123819, NM(161), SITE(84645), nullptr, uint32_t(0)); });
return undefined;
}
// draw 41409
Value w8914(const Call& c) { (void)c;     Value x_56925 = c[0]; Value w_56926 = c[1]; Value h4_56927 = c[2]; Value r_56928 = c[3]; 
(void)({ const Value t123933 = TX(6877); set(x_56925, NM(25), t123933, SITE(84702)); t123933; });
(void)({ const Value t123934 = x_56925; ({ const Value t123935[] = {Value(0.0), Value(0.0), w_56926, h4_56927}; invoke(t123934, NM(44), SITE(84703), t123935, uint32_t(4)); }); });
for (Walk t123936(listed({TX(6878), TX(6879), TX(6880)})); t123936.next();) { Value c2_56929 = t123936.now();
{ double i_56930 = 0.0;
for (; (i_56930 < 13.0); (i_56930 = (i_56930 + 1.0))) {
{
double X_56931 = (num(call(r_56928, undefined, nullptr, uint32_t(0))) * num(w_56926)); double Y_56932 = (num(call(r_56928, undefined, nullptr, uint32_t(0))) * num(h4_56927));
(void)({ const Value t123938 = c2_56929; set(x_56925, NM(25), t123938, SITE(84704)); t123938; });
(void)({ const Value t123939 = x_56925; invoke(t123939, NM(159), SITE(84705), nullptr, uint32_t(0)); });
{ double k_56933 = 0.0;
for (; (k_56933 <= 9.0); (k_56933 = (k_56933 + 1.0))) {
{
double a2_56934 = (k_56933 * 0.698); double R3_56935 = (num(h4_56927) * (0.1 + (0.16 * num(call(r_56928, undefined, nullptr, uint32_t(0))))));
if (truthy(k_56933)) { (void)({ const Value t123941 = x_56925; ({ const Value t123942[] = {Value((X_56931 + ((std::cos((a2_56934 - 0.35)) * R3_56935) * 2.6))), Value((Y_56932 + ((std::sin((a2_56934 - 0.35)) * R3_56935) * 1.1))), Value((X_56931 + ((std::cos(a2_56934) * R3_56935) * 1.8))), Value((Y_56932 + ((std::sin(a2_56934) * R3_56935) * 0.8)))}; invoke(t123941, NM(212), SITE(84706), t123942, uint32_t(4)); }); });
 } else { (void)({ const Value t123943 = x_56925; ({ const Value t123944[] = {Value((X_56931 + (R3_56935 * 1.8))), Value(Y_56932)}; invoke(t123943, NM(166), SITE(84707), t123944, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t123945 = x_56925; invoke(t123945, NM(161), SITE(84708), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// draw 41423
Value w8915(const Call& c) { (void)c;     Value x_56936 = c[0]; Value w_56937 = c[1]; Value h4_56938 = c[2]; 
Value g_56939 = ({ const Value t123946 = x_56936; ({ const Value t123947[] = {Value(0.0), Value(0.0), Value(0.0), h4_56938}; invoke(t123946, NM(265), SITE(84709), t123947, uint32_t(4)); }); });
(void)({ const Value t123948 = listed({listed({TX(6881), Value(0.0)}), listed({TX(6882), Value(0.3)}), listed({TX(6883), Value(0.46)}), listed({TX(4529), Value(0.5)}), listed({TX(6884), Value(0.62)}), listed({TX(6885), Value(0.82)}), listed({TX(6886), Value(1.0)})}); ({ const Value t123949[] = {Value(function(w8916, "", 1, {g_56939}, 2))}; invoke(t123948, NM(21), SITE(84710), t123949, uint32_t(1)); }); });
(void)({ const Value t123950 = g_56939; set(x_56936, NM(25), t123950, SITE(84711)); t123950; });
(void)({ const Value t123951 = x_56936; ({ const Value t123952[] = {Value(0.0), Value(0.0), w_56937, h4_56938}; invoke(t123951, NM(44), SITE(84712), t123952, uint32_t(4)); }); });
return undefined;
}
// split 41583
Value w8933(const Call& c) { (void)c;     Value t_57005 = c[0]; 
return ({ const Value t124089 = ({ const Value t124087 = ({ const Value t124085 = ({ const Value t124082 = Value(array()); ({ const Value t124083[] = {({ const Value t124084 = t_57005; truthy(t124084) ? t124084 : Value(array()); })}; invoke(t124082, NM(386), SITE(84768), t124083, uint32_t(1)); }); }); ({ const Value t124086[] = {Value(function(w8934, "", 1, {}, 2))}; invoke(t124085, NM(472), SITE(84769), t124086, uint32_t(1)); }); }); ({ const Value t124088[] = {Value(function(w8935, "", 1, {}, 2))}; invoke(t124087, NM(16), SITE(84770), t124088, uint32_t(1)); }); }); ({ const Value t124090[] = {global(NM(501), SITE(84771))}; invoke(t124089, NM(52), SITE(84772), t124090, uint32_t(1)); }); });
}
// function 44525
Value w8951(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_57076 = c.fn->held_()[0];  Value s2_57077 = c[0]; 
Value m3_57078 = ({ const Value t124261 = s2_57077; ({ const Value t124262[] = {regex(TX(6915), "")}; invoke(t124261, NM(1045), SITE(84850), t124262, uint32_t(1)); }); });
if (!truthy(m3_57078)) {
throw Thrown{({ const Value t124263[] = {add(TX(6916), ({ const Value t124264 = s2_57077; ({ const Value t124265[] = {Value(0.0), Value(60.0)}; invoke(t124264, NM(211), SITE(84852), t124265, uint32_t(2)); }); }))}; call(global(NM(1491), SITE(84851)), undefined, t124263, uint32_t(1)); })};
}
Value p_57079 = construct(global(NM(369), SITE(84853)), nullptr, uint32_t(0)); double n3_57080 = ({ const double t124266 = num(element(m3_57078, 6.0)); truthy(t124266) ? t124266 : 1.0; }); Value B12_57081 = listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))}); Value P14_57082 = Value(array());
Box* ox_57083 = box(Value(0.0)); Box* oy_57084 = box(Value(0.0));
Value q2_57086 = made(SHAPE(301), {Value(function(w8953, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(ox_57083), 0), Value(reinterpret_cast<uint64_t>(oy_57084), 0), p_57079, B12_57081, P14_57082}, 0)), Value(function(w8954, "lineTo", 2, {Value(reinterpret_cast<uint64_t>(ox_57083), 0), Value(reinterpret_cast<uint64_t>(oy_57084), 0), p_57079, B12_57081, P14_57082}, 0)), Value(function(w8955, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(ox_57083), 0), Value(reinterpret_cast<uint64_t>(oy_57084), 0), p_57079, B12_57081, P14_57082}, 0)), Value(function(w8956, "closePath", 0, {p_57079}, 0)), Value(function(w8957, "arc", 6, {Value(reinterpret_cast<uint64_t>(ox_57083), 0), Value(reinterpret_cast<uint64_t>(oy_57084), 0), p_57079, B12_57081, P14_57082}, 0))});
{ double i_57118 = 0.0;
for (; (i_57118 < n3_57080); (i_57118 = (i_57118 + 1.0))) {
{
(void)(ox_57083->v = Value(({ double t124269 = i_57118; (t124269 * ({ const double t124268 = num(element(m3_57078, 7.0)); truthy(t124268) ? t124268 : 0.0; })); })));
(void)(oy_57084->v = Value(({ double t124271 = i_57118; (t124271 * ({ const double t124270 = num(element(m3_57078, 8.0)); truthy(t124270) ? t124270 : 0.0; })); })));
(void)f1570(q2_57086, element(m3_57078, 9.0), ax2_57076, undefined);
}
} }
double w_57087 = ({ const double t124272 = num(element(m3_57078, 4.0)); truthy(t124272) ? t124272 : 0.0; }); double t_57088 = (({ double t124274 = ({ const double t124273 = num(element(m3_57078, 3.0)); truthy(t124273) ? t124273 : 0.0; }); (t124274 * G.TAU22_1286); }) / 360.0); Value U2_57089 = listed({Value((-std::sin(t_57088))), Value(std::cos(t_57088))}); Value H6_57090 = ({ const Value t124275 = P14_57082; ({ const Value t124276[] = {Value(function(w8958, "", 1, {U2_57089}, 2))}; invoke(t124275, NM(16), SITE(84854), t124276, uint32_t(1)); }); }); double h0_57091 = num(({ const Value t124277 = global(NM(14), SITE(84855)); ({ Arr* t124278 = array(1); spread(t124278, H6_57090); const Value t124278r = invoke(t124277, NM(287), SITE(84856), t124278->a, uint32_t(t124278->n)); keep(t124278); t124278r; }); })); double h1_57092 = num(({ const Value t124279 = global(NM(14), SITE(84857)); ({ Arr* t124280 = array(1); spread(t124280, H6_57090); const Value t124280r = invoke(t124279, NM(288), SITE(84858), t124280->a, uint32_t(t124280->n)); keep(t124280); t124280r; }); })); Value a2_57093 = element(P14_57082, 0.0); Value b_57094 = element(P14_57082, ({ double t124281 = (num(lengthOf(P14_57082, SITE(84859))) - 1.0); Jmin(t124281, Jmax(1.0, (Jround((num(lengthOf(P14_57082, SITE(84860))) / n3_57080)) - 1.0))); })); double l_57095 = ({ const double t124285 = ({ double t124284 = ({ Value t124282 = element(b_57094, 0.0); (num(t124282) - num(element(a2_57093, 0.0))); }); Jhypot(t124284, ({ Value t124283 = element(b_57094, 1.0); (num(t124283) - num(element(a2_57093, 1.0))); })); }); truthy(t124285) ? t124285 : 1.0; });
double nx_57096 = ((-({ Value t124286 = element(b_57094, 1.0); (num(t124286) - num(element(a2_57093, 1.0))); })) / l_57095); double ny_57097 = (({ Value t124287 = element(b_57094, 0.0); (num(t124287) - num(element(a2_57093, 0.0))); }) / l_57095);
if (((ny_57097 < (-0.05)) || ((std::fabs(ny_57097) <= 0.05) && (nx_57096 > 0.0)))) {
{
(void)(nx_57096 = (-nx_57096));
(void)(ny_57097 = (-ny_57097));
}
}
return made(SHAPE(1494), {p_57079, Value(w_57087), Value(equal(element(m3_57078, 5.0), TX(1390))), Value((equal(element(m3_57078, 1.0), TX(2)) ? 1.0 : num(element(m3_57078, 1.0)))), element(m3_57078, 2.0), (truthy(t_57088) ? listed({Value((num(element(U2_57089, 0.0)) * h1_57092)), Value((num(element(U2_57089, 1.0)) * h1_57092))}) : listed({Value(0.0), element(B12_57081, 3.0)})), (truthy(t_57088) ? listed({Value((num(element(U2_57089, 0.0)) * h0_57091)), Value((num(element(U2_57089, 1.0)) * h0_57091))}) : listed({Value(0.0), element(B12_57081, 1.0)})), listed({Value(nx_57096), Value(ny_57097)}), P14_57082, B12_57081});
}
// function 44746
Value w8973(const Call& c) { (void)c;     Value a2_57150 = c[0]; 
return listed({Value((num(get(a2_57150, NM(7), SITE(84949))) * 100.0)), Value((num(get(a2_57150, NM(8), SITE(84950))) * 100.0)), Value((num(get(a2_57150, NM(206), SITE(84951))) * 100.0))});
}
// function 44806
Value w9015(const Call& c) { (void)c;     Value z_57247 = c[0]; 
return ({ const Value t124639 = z_57247; ({ const Value t124640[] = {Value(2.0)}; invoke(t124639, NM(174), SITE(85077), t124640, uint32_t(1)); }); });
}
// field 46131
Value w9020(const Call& c) { Globals& G = *now_; (void)c;      
return G.field_1577;
}
// someLane 46421
double f9148(Value X_57455, Value u_57456, Value w_57397) { Globals& G = *now_; 
const Value t125049 = listOf(f9147(X_57455, w_57397)); Value n3_57457 = element(t125049, 0.0); Value m3_57458 = element(t125049, 1.0); Value q2_57459 = element(t125049, 2.0); double k_57460 = ((num(u_57456) * num(({ Value t125050 = add(n3_57457, m3_57458); add(t125050, Value((0.7 * num(n3_57457)))); }))) - 0.7);
return (((k_57460 < 0.0) || (k_57460 < 1.0)) ? 0.0 : (less(Value(k_57460), n3_57457, 0) ? ({ double t125052 = G.LANE_229; (t125052 * num(({ const Value t125051[] = {Value(k_57460)}; call(G.floor4_1344, undefined, t125051, uint32_t(1)); }))); }) : ({ double t125058 = ({ Value t125054 = ({ const Value t125053[] = {q2_57459}; call(G.base_236, undefined, t125053, uint32_t(1)); }); (num(t125054) - G.OURS_230); }); (t125058 + ({ double t125057 = G.LANE_229; (t125057 * num(({ const Value t125055[] = {Value((num(m3_57458) - 1.0)), ({ const Value t125056[] = {Value((k_57460 - num(n3_57457)))}; call(G.floor4_1344, undefined, t125056, uint32_t(1)); })}; call(G.min9_1346, undefined, t125055, uint32_t(2)); }))); })); })));
}
Value w9148(const Call& c) { (void)c; const Value w_57397 = c.fn->held_()[0]; return Value(f9148(c[0], c[1], w_57397)); }
// function 46671
Value w9193(const Call& c) { (void)c;     Value p_57715 = c[0]; Value q2_57716 = c[1]; 
return Value((num(p_57715) - num(q2_57716)));
}
// cu 46962
Value w9213(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57838 = c[0]; Value seed2_57839 = c[1]; Value r_57840 = c[2]; Value p_57841 = c[3]; 
Value l_57842 = Value(array()); Value look7_57843 = call(r_57840, undefined, nullptr, uint32_t(0)); double n3_57844 = (1.0 + double(i32(({ Value t125665 = call(r_57840, undefined, nullptr, uint32_t(0)); (num(t125665) * Jmax(2.4, (num(W8_57838) * 0.9))); })) | i32(0.0))); double foot8_57845 = 0.1;
if (truthy(({ Value t125667; t125667 = ({ const Value t125668 = p_57841; if (t125668.none()) goto L125666; get(t125668, NM(337), SITE(85469)); }); L125666: t125667; }))) {
{
double at14_57846 = (num(W8_57838) * 0.05);
while (({ double t125669 = at14_57846; (t125669 < (num(W8_57838) * 0.9)); })) {
{
double z_57847 = (0.16 / (1.0 - (num(call(r_57840, undefined, nullptr, uint32_t(0))) * 0.8))); double wa_57848 = (z_57847 * num(({ const Value t125670[] = {Value(0.9), Value(1.5)}; call(r_57840, undefined, t125670, uint32_t(2)); }))); double x_57849 = (at14_57846 + wa_57848);
if (((x_57849 + wa_57848) > (num(W8_57838) * 0.96))) {
break;
}
(void)({ double t125674 = (z_57847 * num(({ const Value t125671[] = {Value(0.55), Value(0.95)}; call(r_57840, undefined, t125671, uint32_t(2)); }))); Value t125675 = ({ const Value t125672[] = {Value(1.6), Value(2.4)}; call(r_57840, undefined, t125672, uint32_t(2)); }); f1705(l_57842, r_57840, Value(x_57849), Value(foot8_57845), Value(t125674), wa_57848, t125675, ({ const Value t125673[] = {Value((-0.2)), Value(0.04)}; call(r_57840, undefined, t125673, uint32_t(2)); }), undefined); });
(void)({ const Value t125676[] = {l_57842, r_57840, Value((x_57849 - (wa_57848 * 1.1))), Value((x_57849 + (wa_57848 * 1.1))), Value(foot8_57845), Value((z_57847 * 0.22)), Value(5.0)}; call(G.bank2_1388, undefined, t125676, uint32_t(7)); });
(void)(at14_57846 = ((x_57849 + wa_57848) + (Jpow(num(({ const Value t125677[] = {Value(0.05), Value(1.0)}; call(r_57840, undefined, t125677, uint32_t(2)); })), 2.0) * 1.1)));
}
}
return listed({l_57842, made(SHAPE(1522), {Value(3.0), Value(6.0), Value(0.014), Value(foot8_57845), Value(1.1)}), made(SHAPE(1524), {Value(foot8_57845), Value(0.7), Value(0.45), Value(0.5), Value(0.5)})});
}
}
{ double i_57850 = 0.0;
for (; (i_57850 < n3_57844); (i_57850 = (i_57850 + 1.0))) {
{
double u_57851 = (num(({ double t125680 = i_57850; add(Value(t125680), ({ const Value t125679[] = {Value(0.0), Value(1.0)}; call(r_57840, undefined, t125679, uint32_t(2)); })); })) / n3_57844); double k_57852 = ((i_57850 == double(i32(n3_57844) >> (u32(1.0) & 31))) ? 1.0 : (Jpow(num(({ const Value t125681[] = {Value(0.22), Value(0.8)}; call(r_57840, undefined, t125681, uint32_t(2)); })), 1.3) + 0.1));
{
double at14_57853 = (num(W8_57838) * num(({ const Value t125682[] = {Value(0.18), Value(0.82), ((n3_57844 > 1.0) ? Value(u_57851) : ({ const Value t125683[] = {Value(0.42), Value(0.58)}; call(r_57840, undefined, t125683, uint32_t(2)); }))}; call(G.mix3_223, undefined, t125682, uint32_t(3)); }))); double t_57854 = (num(({ const Value t125684[] = {Value(0.34), Value(0.62)}; call(r_57840, undefined, t125684, uint32_t(2)); })) * k_57852); double wa_57855 = (({ double t125687 = ((num(W8_57838) * num(({ const Value t125685[] = {Value(0.2), Value(0.3)}; call(r_57840, undefined, t125685, uint32_t(2)); }))) / std::sqrt(n3_57844)); Jmin(t125687, num(({ const Value t125686[] = {Value(0.42), Value(0.62)}; call(r_57840, undefined, t125686, uint32_t(2)); }))); }) * (0.45 + (0.55 * k_57852)));
(void)({ Value t125691 = ({ const Value t125688[] = {W8_57838, Value(at14_57853), Value(wa_57855)}; call(G.within2_1387, undefined, t125688, uint32_t(3)); }); Value t125692 = ({ const Value t125689[] = {Value(1.6), Value(2.4)}; call(r_57840, undefined, t125689, uint32_t(2)); }); f1705(l_57842, r_57840, t125691, Value(foot8_57845), Value(t_57854), wa_57855, t125692, ({ const Value t125690[] = {Value((-0.3)), Value(0.05)}; call(r_57840, undefined, t125690, uint32_t(2)); }), undefined); });
}
}
} }
(void)({ const Value t125693[] = {l_57842, r_57840, Value((num(W8_57838) * num(({ const Value t125694[] = {Value(0.1), Value(0.2)}; call(r_57840, undefined, t125694, uint32_t(2)); })))), Value((num(W8_57838) * num(({ const Value t125695[] = {Value(0.8), Value(0.9)}; call(r_57840, undefined, t125695, uint32_t(2)); })))), Value(foot8_57845), ({ const Value t125696[] = {Value(0.12), Value(0.21)}; call(r_57840, undefined, t125696, uint32_t(2)); }), Value((std::ceil((num(W8_57838) * 7.0)) + 2.0))}; call(G.bank2_1388, undefined, t125693, uint32_t(7)); });
if (less(look7_57843, Value(0.5), 0)) {
{ double i_57856 = 0.0;
for (; (i_57856 < 3.0); (i_57856 = (i_57856 + 1.0))) {
(void)({ const Value t125698 = l_57842; ({ const Value t125699[] = {listed({Value((num(W8_57838) * num(({ const Value t125700[] = {Value(0.06), Value(0.94)}; call(r_57840, undefined, t125700, uint32_t(2)); })))), add(Value(foot8_57845), ({ const Value t125701[] = {Value(0.02), Value(0.12)}; call(r_57840, undefined, t125701, uint32_t(2)); })), Value(0.0), ({ const Value t125702[] = {Value(0.02), Value(0.045)}; call(r_57840, undefined, t125702, uint32_t(2)); })})}; invoke(t125698, NM(2), SITE(85470), t125699, uint32_t(1)); }); });
} }
}
return listed({l_57842, made(SHAPE(1522), {Value(3.0), Value(6.0), Value(0.012), Value(foot8_57845), Value(1.35)}), made(SHAPE(1524), {Value(foot8_57845), Value(0.6), Value((0.6 + (0.5 * num(look7_57843)))), Value(0.5), Value(0.5)})});
}
// tiles 49462
Value w9367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58852 = c[0]; Value e_58853 = c[1]; Value c2_58854 = c[2]; Value P14_58855 = c[3]; Value t_58856 = c[4]; 
(void)({ const Value t128152 = ({ const Value t128151[] = {listed({Value(152.0), Value(78.0), Value(58.0)})}; call(P14_58855, undefined, t128151, uint32_t(1)); }); set(c2_58854, NM(25), t128152, SITE(87245)); t128152; });
{ double i_58857 = 0.0;
for (; (i_58857 < 5.0); (i_58857 = (i_58857 + 1.0))) {
{
(void)({ const Value t128154 = c2_58854; invoke(t128154, NM(31), SITE(87246), nullptr, uint32_t(0)); });
(void)({ const Value t128155 = c2_58854; ({ const Value t128156[] = {Value(({ double t128158 = ((-i_58857) * 0.9); (t128158 + (0.5 * std::sin(({ double t128157 = (num(t_58856) * 2.0); (t128157 + (i_58857 * 2.0)); })))); })), Value((0.8 * std::sin(({ double t128159 = (num(t_58856) * 1.7); (t128159 + (i_58857 * 1.3)); }))))}; invoke(t128155, NM(180), SITE(87247), t128156, uint32_t(2)); }); });
(void)({ const Value t128160 = c2_58854; ({ const Value t128161[] = {Value(({ double t128162 = (num(t_58856) * (4.0 + i_58857)); (t128162 + i_58857); }))}; invoke(t128160, NM(556), SITE(87248), t128161, uint32_t(1)); }); });
(void)({ const Value t128163 = c2_58854; invoke(t128163, NM(159), SITE(87249), nullptr, uint32_t(0)); });
(void)({ const Value t128164 = c2_58854; ({ const Value t128165[] = {Value((-0.2)), Value((-0.06))}; invoke(t128164, NM(166), SITE(87250), t128165, uint32_t(2)); }); });
(void)({ const Value t128166 = c2_58854; ({ const Value t128167[] = {Value(0.0), Value(0.1), Value(0.2), Value((-0.06))}; invoke(t128166, NM(212), SITE(87251), t128167, uint32_t(4)); }); });
(void)({ const Value t128168 = c2_58854; ({ const Value t128169[] = {Value(0.2), Value(0.02)}; invoke(t128168, NM(165), SITE(87252), t128169, uint32_t(2)); }); });
(void)({ const Value t128170 = c2_58854; ({ const Value t128171[] = {Value(0.0), Value(0.18), Value((-0.2)), Value(0.02)}; invoke(t128170, NM(212), SITE(87253), t128171, uint32_t(4)); }); });
(void)({ const Value t128172 = c2_58854; invoke(t128172, NM(164), SITE(87254), nullptr, uint32_t(0)); });
(void)({ const Value t128173 = c2_58854; invoke(t128173, NM(161), SITE(87255), nullptr, uint32_t(0)); });
(void)({ const Value t128174 = c2_58854; invoke(t128174, NM(38), SITE(87256), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 52054
Value w9609(const Call& c) { (void)c;   const Value hx7_60432 = c.fn->held_()[0]; const Value G16_60428 = c.fn->held_()[1]; const Value hy2_60433 = c.fn->held_()[2]; const Value f3_60436 = c.fn->held_()[3];  Value p2_60437 = c[0]; 
return ({ const Value t131778 = p2_60437; ({ const Value t131779[] = {Value((-num(hx7_60432))), Value((num(get(G16_60428, NM(126), SITE(89953))) - num(hy2_60433))), f3_60436}; invoke(t131778, NM(431), SITE(89954), t131779, uint32_t(3)); }); });
}
// squeeze 54089
Value w9723(const Call& c) { Globals& G = *now_; (void)c;     Value d_60944 = c[0]; 
(void)(d_60944 = Value(({ Value t132742 = d_60944; (num(t132742) - ({ double t132741 = G.TAU31_1630; (t132741 * Jround(({ Value t132740 = d_60944; (num(t132740) / G.TAU31_1630); }))); })); })));
double a2_60945 = ({ double t132743 = std::fabs(num(d_60944)); (t132743 / G.RAD6_1631); });
return Value(({ double t132746 = (({ double t132744 = Jsign(num(d_60944)); (t132744 * G.RAD6_1631); }) * a2_60945); (t132746 * (0.27 + (0.73 * num(({ const Value t132745[] = {Value(a2_60945), Value(88.0), Value(180.0)}; call(G.ease_225, undefined, t132745, uint32_t(3)); }))))); }));
}
// function 59363
Value w9818(const Call& c) { (void)c;     const Value t133876 = listOf(c[0]); Value x_61503 = element(t133876, 0.0); Value y_61504 = element(t133876, 1.0); 
return listed({x_61503, y_61504});
}
// function 60405
Value w9915(const Call& c) { (void)c;   const Value c2_62113 = c.fn->held_()[0]; const Value x_62135 = c.fn->held_()[1]; const double d_62114 = num(c.fn->held_()[2]); const double m3_62137 = num(c.fn->held_()[3]); const Value y_62136 = c.fn->held_()[4];  const Value t135746 = listOf(c[0]); Value a2_62141 = element(t135746, 0.0); Value b_62142 = element(t135746, 1.0); Value e_62143 = c[1]; 
return ({ const Value t135747 = c2_62113; const Value t135748 = element(t135747, (truthy(e_62143) ? TX(102) : TX(103))); ({ const Value t135749[] = {add(x_62135, Value(((d_62114 * num(a2_62141)) * m3_62137))), Value((num(y_62136) - (num(b_62142) * m3_62137)))}; call(t135748, t135747, t135749, uint32_t(2)); }); });
}
// strip 60573
Value w9943(const Call& c) { (void)c;     Value K_62271 = c[0]; Value l_62272 = c[1]; Value T4_62273 = c[2]; 
const Value t135949 = K_62271; needObject(t135949); Value c2_62274 = get(t135949, NM(128), SITE(92551)); double h4_62275 = (1.9 * num(get(T4_62273, NM(235), SITE(92552)))); double full_62276 = (1.0 - (0.8 * num(get(K_62271, NM(276), SITE(92553)))));
(void)({ const Value t135950 = c2_62274; invoke(t135950, NM(159), SITE(92554), nullptr, uint32_t(0)); });
(void)({ const Value t135951 = l_62272; ({ const Value t135952[] = {Value(function(w9944, "", 2, {c2_62274, Value(h4_62275), Value(full_62276)}, 2))}; invoke(t135951, NM(21), SITE(92555), t135952, uint32_t(1)); }); });
for (Walk t135953(({ const Value t135955 = ({ const Value t135954 = l_62272; invoke(t135954, NM(211), SITE(92556), nullptr, uint32_t(0)); }); invoke(t135955, NM(201), SITE(92557), nullptr, uint32_t(0)); })); t135953.next();) { Value p_62279 = t135953.now();
(void)({ const Value t135956 = c2_62274; ({ const Value t135957[] = {get(p_62279, NM(7), SITE(92558)), Value((num(get(p_62279, NM(8), SITE(92559))) - (0.25 * h4_62275)))}; invoke(t135956, NM(165), SITE(92560), t135957, uint32_t(2)); }); });
}
(void)({ const Value t135958 = c2_62274; invoke(t135958, NM(164), SITE(92561), nullptr, uint32_t(0)); });
(void)({ const Value t135971 = ({ const Value t135959 = K_62271; ({ const Value t135960[] = {({ const Value t135961 = K_62271; ({ const Value t135962[] = {get(T4_62273, NM(108), SITE(92562)), ({ const Value t135963 = K_62271; ({ const Value t135964[] = {({ const Value t135965 = get(K_62271, NM(171), SITE(92563)); ({ const Value t135966[] = {({ const Value t135967 = K_62271; ({ const Value t135968[] = {({ Value t135970 = listed({listed({Value(119.0), Value(141.0), Value(84.0)}), listed({Value(125.0), Value(145.0), Value(89.0)}), listed({Value(110.0), Value(131.0), Value(78.0)})}); element(t135970, ({ double t135969 = Jmod(num(get(T4_62273, NM(236), SITE(92564))), 3.0); (t135969 + ((Jmod(num(get(T4_62273, NM(236), SITE(92565))), 3.0) < 0.0) ? 3.0 : 0.0)); })); }), listed({Value(186.0), Value(146.0), Value(60.0)}), get(K_62271, NM(280), SITE(92566))}; invoke(t135967, NM(234), SITE(92567), t135968, uint32_t(3)); }); })}; invoke(t135965, NM(267), SITE(92568), t135966, uint32_t(1)); }); }), Value(0.5)}; invoke(t135963, NM(281), SITE(92569), t135964, uint32_t(2)); }); })}; invoke(t135961, NM(284), SITE(92570), t135962, uint32_t(2)); }); }), Value((0.3 + (0.7 * full_62276)))}; invoke(t135959, NM(233), SITE(92571), t135960, uint32_t(2)); }); }); set(c2_62274, NM(25), t135971, SITE(92572)); t135971; });
(void)({ const Value t135972 = c2_62274; invoke(t135972, NM(161), SITE(92573), nullptr, uint32_t(0)); });
(void)({ const Value t135973 = c2_62274; invoke(t135973, NM(159), SITE(92574), nullptr, uint32_t(0)); });
for (Walk t135974(l_62272); t135974.next();) { Value p_62280 = t135974.now();
{
(void)({ const Value t135975 = c2_62274; ({ const Value t135976[] = {get(p_62280, NM(7), SITE(92575)), get(p_62280, NM(8), SITE(92576))}; invoke(t135975, NM(166), SITE(92577), t135976, uint32_t(2)); }); });
(void)({ const Value t135977 = c2_62274; ({ const Value t135978[] = {get(p_62280, NM(7), SITE(92578)), Value((num(get(p_62280, NM(8), SITE(92579))) - h4_62275))}; invoke(t135977, NM(165), SITE(92580), t135978, uint32_t(2)); }); });
}
}
(void)({ const Value t135981 = ({ const Value t135979 = T4_62273; ({ const Value t135980[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t135979, NM(161), SITE(92581), t135980, uint32_t(1)); }); }); set(c2_62274, NM(158), t135981, SITE(92582)); t135981; });
(void)({ const double t135982 = 0.7; set(c2_62274, NM(162), Value(t135982), SITE(92583)); t135982; });
(void)({ const Value t135983 = c2_62274; invoke(t135983, NM(163), SITE(92584), nullptr, uint32_t(0)); });
return undefined;
}
// function 62019
Value w10087(const Call& c) { (void)c;   const Value dx_62858 = c.fn->held_()[0];  Value __62859 = c[0]; Value k_62860 = c[1]; Value a2_62861 = c[2]; 
Value n3_62862 = ({ const Value t137185 = ({ const Value t137184 = ({ const Value t137182 = a2_62861; ({ const Value t137183[] = {regex(TX(6701), "g")}; invoke(t137182, NM(1045), SITE(93330), t137183, uint32_t(1)); }); }); truthy(t137184) ? t137184 : Value(array()); }); ({ const Value t137186[] = {global(NM(1043), SITE(93331))}; invoke(t137185, NM(16), SITE(93332), t137186, uint32_t(1)); }); });
(void)({ const Value t137187 = n3_62862; ({ const Value t137188[] = {Value(function(w10088, "", 2, {k_62860, dx_62858, n3_62862}, 2))}; invoke(t137187, NM(21), SITE(93333), t137188, uint32_t(1)); }); });
return add(k_62860, ({ const Value t137189 = n3_62862; ({ const Value t137190[] = {TX(197)}; invoke(t137189, NM(17), SITE(93334), t137190, uint32_t(1)); }); }));
}
// ghosttown 62784
Value w10151(const Call& c) { Globals& G = *now_; (void)c;     Value K_63142 = c[0]; Value i_63143 = c[1]; Value T4_63144 = c[2]; 
const Value t137760 = T4_63144; needObject(t137760); Value r_63145 = get(t137760, NM(126), SITE(93630)); double n3_63146 = (6.0 + double(i32((num(({ const Value t137761[] = {Value(1.0)}; call(r_63145, undefined, t137761, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value hole5_63148 = ({ const Value t137762 = T4_63144; ({ const Value t137763[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t137762, NM(240), SITE(93631), t137763, uint32_t(1)); }); }); Value P14_63149 = ({ const Value t137764[] = {K_63142, get(T4_63144, NM(83), SITE(93632)), add(get(T4_63144, NM(8), SITE(93633)), Value(1.0)), get(T4_63144, NM(235), SITE(93634)), get(T4_63144, NM(48), SITE(93635))}; call(G.pen4_1892, undefined, t137764, uint32_t(5)); });
(void)({ const double t137765 = 0.9; set(get(K_63142, NM(128), SITE(93636)), NM(162), Value(t137765), SITE(93637)); t137765; });
double a2_63150 = ((-n3_63146) * 5.6);
{ double j_63152 = 0.0;
for (; (j_63152 < n3_63146); (j_63152 = (j_63152 + 1.0))) {
{
double w_63153 = (6.0 + (4.0 * num(({ const Value t137767[] = {Value((10.0 + j_63152))}; call(r_63145, undefined, t137767, uint32_t(1)); })))); double h4_63154 = (3.0 + (1.6 * num(({ const Value t137768[] = {Value((20.0 + j_63152))}; call(r_63145, undefined, t137768, uint32_t(1)); })))); double lean5_63155 = ((num(({ const Value t137769[] = {Value((30.0 + j_63152))}; call(r_63145, undefined, t137769, uint32_t(1)); })) - 0.5) * 0.9); Value kind3_63156 = ({ const Value t137770[] = {Value((40.0 + j_63152))}; call(r_63145, undefined, t137770, uint32_t(1)); }); Value f3_63157 = f10152(({ const Value t137771[] = {Value((50.0 + j_63152))}; call(r_63145, undefined, t137771, uint32_t(1)); }), T4_63144);
if ((j_63152 == double(i32(n3_63146) >> (u32(1.0) & 31)))) {
{
(void)({ const Value t137772 = P14_63149; ({ const Value t137773[] = {Value(a2_63150), Value(0.0), Value(7.0), Value(4.0), f3_63157}; invoke(t137772, NM(82), SITE(93638), t137773, uint32_t(5)); }); });
(void)({ const Value t137774 = P14_63149; ({ const Value t137775[] = {listed({listed({Value((a2_63150 - 0.4)), Value(3.9)}), listed({Value((a2_63150 + 3.5)), Value(7.4)}), listed({Value((a2_63150 + 7.4)), Value(3.9)})}), f3_63157}; invoke(t137774, NM(245), SITE(93639), t137775, uint32_t(2)); }); });
(void)({ const Value t137776 = P14_63149; ({ const Value t137777[] = {Value((a2_63150 + 2.4)), Value(5.6), Value(2.2), Value(4.0), f3_63157}; invoke(t137776, NM(82), SITE(93640), t137777, uint32_t(5)); }); });
(void)({ const Value t137778 = P14_63149; ({ const Value t137779[] = {listed({listed({Value((a2_63150 + 2.2)), Value(9.6)}), listed({Value((a2_63150 + 3.5)), Value(13.6)}), listed({Value((a2_63150 + 4.8)), Value(9.6)})}), ({ const Value t137780 = T4_63144; ({ const Value t137781[] = {listed({Value(110.0), Value(98.0), Value(90.0)})}; invoke(t137780, NM(240), SITE(93641), t137781, uint32_t(1)); }); })}; invoke(t137778, NM(245), SITE(93642), t137779, uint32_t(2)); }); });
(void)({ const Value t137782 = P14_63149; ({ const Value t137783[] = {Value((a2_63150 + 2.9)), Value(0.0), Value(1.3), Value(2.4), hole5_63148}; invoke(t137782, NM(82), SITE(93643), t137783, uint32_t(5)); }); });
(void)({ const Value t137784 = P14_63149; ({ const Value t137785[] = {listed({listed({listed({Value((a2_63150 + 3.5)), Value(13.6)}), listed({Value((a2_63150 + 3.5)), Value(14.7)})}), listed({listed({Value((a2_63150 + 3.1)), Value(14.2)}), listed({Value((a2_63150 + 3.9)), Value(14.2)})})})}; invoke(t137784, NM(246), SITE(93644), t137785, uint32_t(1)); }); });
(void)(a2_63150 = (a2_63150 + 11.0));
continue;
}
}
(void)({ const Value t137786 = P14_63149; ({ const Value t137787[] = {listed({listed({Value(a2_63150), Value(0.0)}), listed({Value((a2_63150 + lean5_63155)), Value(h4_63154)}), listed({Value(((a2_63150 + w_63153) + lean5_63155)), Value(h4_63154)}), listed({Value((a2_63150 + w_63153)), Value(0.0)})}), f3_63157}; invoke(t137786, NM(245), SITE(93645), t137787, uint32_t(2)); }); });
if (less(kind3_63156, Value(0.45), 0)) {
(void)({ const Value t137788 = P14_63149; ({ const Value t137789[] = {listed({listed({Value(((a2_63150 + lean5_63155) - 0.3)), Value((h4_63154 - 0.3))}), listed({Value(((a2_63150 + lean5_63155) - 0.3)), Value((h4_63154 + 2.0))}), listed({Value(((a2_63150 + (w_63153 * 0.5)) + lean5_63155)), Value((h4_63154 + 2.5))}), listed({Value((((a2_63150 + w_63153) + lean5_63155) + 0.3)), Value((h4_63154 + 1.8))}), listed({Value((((a2_63150 + w_63153) + lean5_63155) + 0.3)), Value((h4_63154 - 0.3))})}), f3_63157}; invoke(t137788, NM(245), SITE(93646), t137789, uint32_t(2)); }); });
} else {
{
(void)({ const Value t137790 = P14_63149; ({ const Value t137791[] = {listed({listed({Value(((a2_63150 + lean5_63155) - 0.5)), Value(h4_63154)}), listed({Value(((a2_63150 + (w_63153 * 0.5)) + lean5_63155)), Value((h4_63154 + 2.4))}), listed({Value((((a2_63150 + w_63153) + lean5_63155) + 0.5)), Value(h4_63154)})}), f3_63157}; invoke(t137790, NM(245), SITE(93647), t137791, uint32_t(2)); }); });
if (less(({ const Value t137792[] = {Value((60.0 + j_63152))}; call(r_63145, undefined, t137792, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t137793 = P14_63149; ({ const Value t137794[] = {listed({listed({Value(((a2_63150 + (w_63153 * 0.55)) + lean5_63155)), Value((h4_63154 + 0.4))}), listed({Value(((a2_63150 + (w_63153 * 0.6)) + lean5_63155)), Value((h4_63154 + 1.7))}), listed({Value(((a2_63150 + (w_63153 * 0.8)) + lean5_63155)), Value((h4_63154 + 0.6))})}), hole5_63148, Value(false)}; invoke(t137793, NM(245), SITE(93648), t137794, uint32_t(3)); }); });
}
}
}
(void)({ const Value t137795 = P14_63149; ({ const Value t137796[] = {Value((a2_63150 + (w_63153 * 0.2))), Value(0.0), Value(1.1), Value(2.0), hole5_63148}; invoke(t137795, NM(82), SITE(93649), t137796, uint32_t(5)); }); });
(void)({ const Value t137797 = P14_63149; ({ const Value t137798[] = {Value((a2_63150 + (w_63153 * 0.58))), Value(1.0), Value(1.2), Value(1.1), hole5_63148}; invoke(t137797, NM(82), SITE(93650), t137798, uint32_t(5)); }); });
if (less(get(T4_63144, NM(235), SITE(93651)), Value(1.8), 1)) {
{
Value l_63158 = Value(array());
{ double e_63159 = 1.0;
for (; (e_63159 < 6.0); (e_63159 = (e_63159 + 1.0))) {
(void)({ const Value t137800 = l_63158; ({ const Value t137801[] = {listed({listed({Value(({ double t137802 = a2_63150; (t137802 + ((w_63153 * e_63159) / 6.0)); })), Value(0.1)}), listed({Value((({ double t137803 = a2_63150; (t137803 + ((w_63153 * e_63159) / 6.0)); }) + lean5_63155)), Value((h4_63154 - 0.1))})})}; invoke(t137800, NM(2), SITE(93652), t137801, uint32_t(1)); }); });
} }
(void)({ const Value t137804 = P14_63149; ({ const Value t137805[] = {l_63158, ({ const Value t137806 = K_63142; ({ const Value t137807[] = {G.BLACK8_1887, Value(0.16)}; invoke(t137806, NM(233), SITE(93653), t137807, uint32_t(2)); }); }), Value(0.6)}; invoke(t137804, NM(246), SITE(93654), t137805, uint32_t(3)); }); });
(void)({ const Value t137808 = P14_63149; ({ const Value t137809[] = {listed({listed({listed({Value((a2_63150 + (w_63153 * 0.5))), Value(0.9)}), listed({Value((a2_63150 + (w_63153 * 0.82))), Value(2.3)})})}), f3_63157, Value(1.4)}; invoke(t137808, NM(246), SITE(93655), t137809, uint32_t(3)); }); });
}
}
(void)(a2_63150 = ({ double t137811 = a2_63150; (t137811 + ((w_63153 + 1.5) + (4.0 * num(({ const Value t137810[] = {Value((70.0 + j_63152))}; call(r_63145, undefined, t137810, uint32_t(1)); }))))); }));
}
} }
if (less(({ const Value t137812[] = {Value(3.0)}; call(r_63145, undefined, t137812, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t137813 = P14_63149; ({ const Value t137814[] = {listed({listed({listed({Value((a2_63150 + 3.0)), Value(0.0)}), listed({Value((a2_63150 + 3.6)), Value(7.0)})}), listed({listed({Value((a2_63150 + 7.0)), Value(0.0)}), listed({Value((a2_63150 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_63150 + 3.0)), Value(0.0)}), listed({Value((a2_63150 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_63150 + 7.0)), Value(0.0)}), listed({Value((a2_63150 + 3.6)), Value(7.0)})})})}; invoke(t137813, NM(246), SITE(93656), t137814, uint32_t(1)); }); });
(void)({ const Value t137815 = P14_63149; ({ const Value t137816[] = {Value((a2_63150 + 3.0)), Value(7.0), Value(4.0), Value(3.2), f10152(Value(0.5), T4_63144)}; invoke(t137815, NM(82), SITE(93657), t137816, uint32_t(5)); }); });
}
}
(void)({ const Value t137817 = P14_63149; ({ const Value t137818[] = {listed({listed({listed({Value((((-n3_63146) * 5.6) - 9.0)), Value(0.0)}), listed({Value((((-n3_63146) * 5.6) - 8.6)), Value(1.4)}), listed({Value((((-n3_63146) * 5.6) - 5.0)), Value(1.0)}), listed({Value((((-n3_63146) * 5.6) - 4.8)), Value(0.0)})})})}; invoke(t137817, NM(246), SITE(93658), t137818, uint32_t(1)); }); });
if ((less(get(get(K_63142, NM(171), SITE(93659)), NM(326), SITE(93660)), Value(0.4), 1) && (Jmod(num(get(i_63143, NM(106), SITE(93661))), 5.0) == 0.0))) {
{
(void)({ Value t137822 = get(K_63142, NM(128), SITE(93663)); ({ const Value t137821 = ({ const Value t137819 = T4_63144; ({ const Value t137820[] = {Value(0.8)}; invoke(t137819, NM(204), SITE(93662), t137820, uint32_t(1)); }); }); set(t137822, NM(25), t137821, SITE(93664)); t137821; }); });
(void)({ const Value t137823 = get(K_63142, NM(128), SITE(93665)); ({ const Value t137824[] = {({ const Value t137825 = P14_63149; ({ const Value t137826[] = {Value((((-n3_63146) * 5.6) + 5.0))}; invoke(t137825, NM(83), SITE(93666), t137826, uint32_t(1)); }); }), ({ const Value t137827 = P14_63149; ({ const Value t137828[] = {Value(1.8)}; invoke(t137827, NM(241), SITE(93667), t137828, uint32_t(1)); }); }), Value(1.6), Value(1.8)}; invoke(t137823, NM(44), SITE(93668), t137824, uint32_t(4)); }); });
}
}
return undefined;
}
// howl 63345
Value w10205(const Call& c) { (void)c;     Value K_63509 = c[0]; Value q2_63510 = c[1]; Value T4_63511 = c[2]; 
{ double j_63512 = 0.0;
for (; ({ double t139079 = j_63512; (t139079 < (1.0 + double(i32((num(({ const Value t139077 = T4_63511; ({ const Value t139078[] = {Value(1.0)}; invoke(t139077, NM(126), SITE(94492), t139078, uint32_t(1)); }); })) * 2.4)) | i32(0.0)))); }); (j_63512 = (j_63512 + 1.0))) {
{
Value X_63513 = ({ Value t139080 = get(q2_63510, NM(77), SITE(94493)); add(t139080, Value((j_63512 * 5.0))); });
(void)({ const Value t139081 = K_63509; ({ const Value t139082[] = {TX(7476), X_63513, get(q2_63510, NM(108), SITE(94494)), made(SHAPE(1625), {Value((truthy(double(i32(j_63512) & i32(1.0))) ? (-1.0) : 1.0)), TX(7477)})}; invoke(t139081, NM(946), SITE(94495), t139082, uint32_t(4)); }); });
}
} }
return undefined;
}
// roadrunner 63351
Value w10206(const Call& c) { Globals& G = *now_; (void)c;     Value K_63514 = c[0]; Value q2_63515 = c[1]; Value T4_63516 = c[2]; 
double span7_63517 = 60.0; double u_63518 = Jmod(num(({ double t139085 = (num(get(K_63514, NM(123), SITE(94496))) * 0.08); add(Value(t139085), ({ const Value t139083 = T4_63516; ({ const Value t139084[] = {Value(1.0)}; invoke(t139083, NM(126), SITE(94497), t139084, uint32_t(1)); }); })); })), 2.0); double a2_63519 = ((u_63518 < 1.0) ? u_63518 : (2.0 - u_63518)); double s2_63520 = ({ double t139088 = (num(({ const Value t139086[] = {Value(a2_63519), Value(0.1), Value(0.38)}; call(G.ease_225, undefined, t139086, uint32_t(3)); })) * 0.5); (t139088 + (num(({ const Value t139087[] = {Value(a2_63519), Value(0.6), Value(0.9)}; call(G.ease_225, undefined, t139087, uint32_t(3)); })) * 0.5)); }); bool run9_63521 = (((a2_63519 > 0.1) && (a2_63519 < 0.38)) || ((a2_63519 > 0.6) && (a2_63519 < 0.9))); double dir_63522 = ((u_63518 < 1.0) ? 1.0 : (-1.0)); Value X_63523 = add(get(q2_63515, NM(77), SITE(94498)), Value(((s2_63520 - 0.5) * span7_63517)));
(void)({ const Value t139089 = K_63514; ({ const Value t139090[] = {TX(777), X_63523, get(q2_63515, NM(108), SITE(94499)), made(SHAPE(399), {Value(dir_63522), (run9_63521 ? Value((((s2_63520 * span7_63517) / 0.22) * M_PI)) : ({ 0.0; undefined; })), TX(7478), Value(0.0)})}; invoke(t139089, NM(946), SITE(94500), t139090, uint32_t(4)); }); });
if ((run9_63521 && less(get(get(K_63514, NM(120), SITE(94501)), NM(488), SITE(94502)), Value(0.2), 0))) {
(void)({ const Value t139091 = K_63514; ({ const Value t139092[] = {Value((num(X_63523) - (dir_63522 * 0.4))), get(get(K_63514, NM(119), SITE(94503)), NM(40), SITE(94504)), get(q2_63515, NM(108), SITE(94505)), Value(dir_63522), Value(5.0), Value(6.0), Value(0.5), Value(0.3), Value(8.6)}; invoke(t139091, NM(665), SITE(94506), t139092, uint32_t(9)); }); });
}
return undefined;
}
// function 63781
Value w10242(const Call& c) { (void)c;   const Value g_63733 = c.fn->held_()[0];  Value q2_63734 = c[0]; Value h4_63735 = c[1]; Value S37_63736 = c[2]; 
return ({ const Value t139692[] = {q2_63734, h4_63735, S37_63736}; call(g_63733, undefined, t139692, uint32_t(3)); });
}
// shorecamp 66428
Value w10453(const Call& c) { Globals& G = *now_; (void)c;     Value K_64691 = c[0]; Value i_64692 = c[1]; Value T4_64693 = c[2]; 
Value P14_64694 = ({ const Value t141715[] = {K_64691, T4_64693}; call(G.kit3_2042, undefined, t141715, uint32_t(2)); });
{ double e_64695 = 0.0;
for (; (e_64695 < 3.0); (e_64695 = (e_64695 + 1.0))) {
{
Value a2_64696 = ({ Value t141717 = listed({Value((-15.0)), Value((-3.0)), Value(13.0)}); element(t141717, e_64695); }); Value q2_64697 = ({ Value t141719 = listed({listed({Value(206.0), Value(110.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(140.0)}), listed({Value(120.0), Value(142.0), Value(92.0)})}); element(t141719, Jmod(num(({ double t141718 = e_64695; add(Value(t141718), get(i_64692, NM(106), SITE(96079))); })), 3.0)); });
(void)({ const Value t141720 = P14_64694; ({ const Value t141721[] = {listed({listed({Value((num(a2_64696) - 2.2)), Value(0.0)}), listed({Value((num(a2_64696) - 0.6)), Value(1.7)}), listed({add(a2_64696, Value(0.8)), Value(1.8)}), listed({add(a2_64696, Value(2.4)), Value(0.0)})}), q2_64697}; invoke(t141720, NM(245), SITE(96080), t141721, uint32_t(2)); }); });
(void)({ const Value t141722 = P14_64694; ({ const Value t141723[] = {listed({listed({Value((num(a2_64696) - 0.5)), Value(0.0)}), listed({a2_64696, Value(1.4)}), listed({add(a2_64696, Value(0.7)), Value(0.0)})}), ({ const Value t141724 = q2_64697; ({ const Value t141725[] = {Value(function(w10454, "", 1, {}, 2))}; invoke(t141724, NM(16), SITE(96081), t141725, uint32_t(1)); }); }), Value(false)}; invoke(t141722, NM(245), SITE(96082), t141723, uint32_t(3)); }); });
(void)({ const Value t141726 = P14_64694; ({ const Value t141727[] = {a2_64696, Value(0.8), Value(2.0), G.WARM4_394, Value(0.4)}; invoke(t141726, NM(259), SITE(96083), t141727, uint32_t(5)); }); });
}
} }
(void)({ const Value t141728 = P14_64694; ({ const Value t141729[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.5)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(2.5)})})}), get(P14_64694, NM(239), SITE(96084)), Value(1.0)}; invoke(t141728, NM(246), SITE(96085), t141729, uint32_t(3)); }); });
(void)({ const Value t141730 = P14_64694; ({ const Value t141731[] = {listed({listed({Value(3.4), Value(2.4)}), listed({Value(6.0), Value(3.2)}), listed({Value(8.6), Value(2.4)})}), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t141730, NM(245), SITE(96086), t141731, uint32_t(2)); }); });
(void)({ const Value t141732[] = {K_64691, i_64692, Value((num(get(i_64692, NM(108), SITE(96087))) - 1.0)), listed({listed({Value((-22.0)), TX(312), TX(7778), Value(1.0), Value(7.0)}), listed({Value(20.0), TX(1284), ({ Value t141733 = G.PAINT_2052; element(t141733, Jmod(num(get(i_64692, NM(106), SITE(96088))), 7.0)); }), Value((-1.0))})})}; call(G.cars2_2049, undefined, t141732, uint32_t(4)); });
(void)({ const Value t141734[] = {K_64691, i_64692, Value((num(get(i_64692, NM(108), SITE(96089))) - 1.0)), listed({listed({Value(5.0), made(SHAPE(4), {TX(866), Value(1.0)})}), listed({Value(7.2), made(SHAPE(4), {TX(866), Value((-1.0))})}), listed({Value((-8.0)), made(SHAPE(1648), {TX(959), Value(1.0), Value(0.7)})})})}; call(G.people3_2048, undefined, t141734, uint32_t(4)); });
return undefined;
}
// limo 67586
Value w10581(const Call& c) { Globals& G = *now_; (void)c;     Value K_65449 = c[0]; Value q2_65450 = c[1]; Value T4_65451 = c[2]; 
Value P14_65452 = f126(K_65449, T4_65451, made(SHAPE(183), {Value((less(({ const Value t143679 = T4_65451; ({ const Value t143680[] = {Value(1.0)}; invoke(t143679, NM(126), SITE(97316), t143680, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t143681 = T4_65451; ({ const Value t143682[] = {get(T4_65451, NM(7), SITE(97317)), get(T4_65451, NM(8), SITE(97318)), Value(4.6)}; invoke(t143681, NM(315), SITE(97319), t143682, uint32_t(3)); }); });
(void)({ const Value t143683[] = {P14_65452, Value(0.0), Value(9.2), (less(({ const Value t143684 = T4_65451; ({ const Value t143685[] = {Value(2.0)}; invoke(t143684, NM(126), SITE(97320), t143685, uint32_t(1)); }); }), Value(0.7), 0) ? listed({Value(236.0), Value(236.0), Value(232.0)}) : listed({Value(40.0), Value(40.0), Value(46.0)})), Value(1.45), made(SHAPE(756), {Value(0.28)})}; call(G.car_2081, undefined, t143683, uint32_t(6)); });
(void)({ const Value t143686 = P14_65452; ({ const Value t143687[] = {({ const Value t143688 = listed({Value((-1.6)), Value(0.0), Value(1.4)}); ({ const Value t143689[] = {Value(function(w10582, "", 1, {}, 2))}; invoke(t143688, NM(16), SITE(97321), t143689, uint32_t(1)); }); }), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t143686, NM(246), SITE(97322), t143687, uint32_t(3)); }); });
(void)({ const Value t143690[] = {K_65449, q2_65450, Value((5.8 * num(get(P14_65452, NM(114), SITE(97323))))), made(SHAPE(1667), {Value((-num(get(P14_65452, NM(114), SITE(97324))))), TX(7810), TX(7810), Value(1.0), TX(7810)})}; call(G.one4_2068, undefined, t143690, uint32_t(4)); });
if ((less(get(get(K_65449, NM(120), SITE(97325)), NM(103), SITE(97326)), Value(0.4), 0) && less(({ const Value t143691 = T4_65451; ({ const Value t143692[] = {Value(4.0)}; invoke(t143691, NM(126), SITE(97327), t143692, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t143693[] = {K_65449, q2_65450, Value(((-5.8) * num(get(P14_65452, NM(114), SITE(97328))))), made(SHAPE(1288), {get(P14_65452, NM(114), SITE(97329)), TX(959)}), Value(1.0)}; call(G.one4_2068, undefined, t143693, uint32_t(5)); });
(void)({ const Value t143694[] = {K_65449, q2_65450, Value(((-6.8) * num(get(P14_65452, NM(114), SITE(97330))))), made(SHAPE(187), {get(P14_65452, NM(114), SITE(97331)), TX(623)}), Value(2.0)}; call(G.one4_2068, undefined, t143694, uint32_t(5)); });
}
}
return undefined;
}
// function 68678
Value w10701(const Call& c) { Globals& G = *now_; (void)c;   const double s2_66136 = num(c.fn->held_()[0]);  Value u_66140 = c[0]; 
return listed({Value((s2_66136 * ({ Value t145499 = f10698((num(u_66140) * 56.0)); (num(t145499) - num(({ const Value t145498[] = {Value(11.0), Value(7.0), u_66140}; call(G.mix3_223, undefined, t145498, uint32_t(3)); }))); }))), Value(({ double t145500 = (num(u_66140) * 56.0); (t145500 - (truthy(u_66140) ? 0.0 : 8.0)); }))});
}
// many2 69734
Value w10761(const Call& c) { (void)c;     Value l_66451 = c[0]; Value wood4_66452 = c[1]; 
return ({ const Value t146263 = global(NM(50), SITE(98903)); ({ const Value t146264[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(1708), {l_66451, wood4_66452})}; invoke(t146263, NM(427), SITE(98904), t146264, uint32_t(2)); }); });
}
// h4 69844
Value f10780(double n4_66590, Value s2_66584) { Globals& G = *now_; 
return ({ const Value t146436[] = {s2_66584, Value(n4_66590)}; call(G.hash_226, undefined, t146436, uint32_t(2)); });
}
// guineas 70368
Value w10869(const Call& c) { Globals& G = *now_; (void)c;     Value K_66918 = c[0]; Value q2_66919 = c[1]; Value T4_66920 = c[2]; 
(void)({ Value t146909 = ({ const Value t146908[] = {T4_66920, Value(1.0), Value(6.0), Value(11.0)}; call(G.some_2162, undefined, t146908, uint32_t(4)); }); f2611(K_66918, q2_66919, T4_66920, TX(871), t146909, 0.55, 0.55, 26.0, made(SHAPE(1713), {Value(function(w10870, "each", 1, {K_66918}, 2))})); });
return undefined;
}
// on13 70445
Value f10890(Value q3_67002, Value c2_66994, Value e_66996) { 
(void)({ const Value t147046 = c2_66994; invoke(t147046, NM(159), SITE(99249), nullptr, uint32_t(0)); });
(void)({ const Value t147047 = e_66996; ({ const Value t147048[] = {Value(function(w10891, "", 2, {c2_66994}, 2))}; invoke(t147047, NM(21), SITE(99250), t147048, uint32_t(1)); }); });
(void)({ const Value t147049 = c2_66994; invoke(t147049, NM(164), SITE(99251), nullptr, uint32_t(0)); });
(void)({ const Value t147050 = q3_67002; set(c2_66994, NM(25), t147050, SITE(99252)); t147050; });
(void)({ const Value t147051 = c2_66994; invoke(t147051, NM(161), SITE(99253), nullptr, uint32_t(0)); });
return undefined;
}
// bend3 70750
Value f10933(Value l_67223) { 
Value o_67224 = listed({element(l_67223, 0.0)});
const Value t147857 = listOf(element(l_67223, 0.0)); Value x_67225 = element(t147857, 0.0); Value y_67226 = element(t147857, 1.0);
for (Walk t147858(({ const Value t147860 = l_67223; ({ const Value t147861[] = {Value(1.0)}; invoke(t147860, NM(211), SITE(99741), t147861, uint32_t(1)); }); })); t147858.next();) { const Value t147859 = listOf(t147858.now()); Value a2_67227 = element(t147859, 0.0); Value b_67228 = element(t147859, 1.0); Value e_67229 = element(t147859, 2.0); Value g_67230 = element(t147859, 3.0);
{
{ double i_67231 = 1.0;
for (; (i_67231 < 7.0); (i_67231 = (i_67231 + 1.0))) {
{
double u_67232 = (i_67231 / 6.0); double w_67233 = (1.0 - u_67232);
(void)({ const Value t147863 = o_67224; ({ const Value t147864[] = {listed({Value(({ double t147866 = ({ double t147865 = ((w_67233 * w_67233) * num(x_67225)); (t147865 + (((2.0 * w_67233) * u_67232) * num(a2_67227))); }); (t147866 + ((u_67232 * u_67232) * num(e_67229))); })), Value(({ double t147868 = ({ double t147867 = ((w_67233 * w_67233) * num(y_67226)); (t147867 + (((2.0 * w_67233) * u_67232) * num(b_67228))); }); (t147868 + ((u_67232 * u_67232) * num(g_67230))); }))})}; invoke(t147863, NM(2), SITE(99742), t147864, uint32_t(1)); }); });
}
} }
(void)({ const Value t147869 = listed({e_67229, g_67230}); const Value t147870 = listOf(t147869); x_67225 = element(t147870, 0.0); y_67226 = element(t147870, 1.0); t147869; });
}
}
return o_67224;
}
// function 71199
Value w10987(const Call& c) { (void)c;   const Value K_67507 = c.fn->held_()[0]; const Value i_67508 = c.fn->held_()[1];   
{ double j_67515 = 0.0;
for (; (j_67515 < 5.0); (j_67515 = (j_67515 + 1.0))) {
(void)({ const Value t148703 = K_67507; ({ const Value t148704[] = {({ Value t148705 = add(get(i_67508, NM(77), SITE(100322)), Value(10.0)); add(t148705, Value((j_67515 * 1.3))); }), Value((num(get(i_67508, NM(108), SITE(100323))) - 1.0)), ({ Obj* t148706 = object(4); copyInto(t148706, ({ const Value t148707 = K_67507; ({ const Value t148708[] = {Value(Jmod(num(({ Value t148709 = get(i_67508, NM(106), SITE(100324)); add(t148709, Value(j_67515)); })), 67.0))}; invoke(t148707, NM(353), SITE(100325), t148708, uint32_t(1)); }); })); t148706->put(NM(130), ({ Value t148710 = listed({TX(7842), TX(8000), TX(7842), TX(8001), TX(713)}); element(t148710, j_67515); })); t148706->put(NM(135), Value(((j_67515 == 2.0) ? 0.7 : 1.0))); t148706->put(NM(114), Value((truthy(double(i32(j_67515) & i32(1.0))) ? (-1.0) : 1.0))); Value{t148706}; })}; invoke(t148703, NM(125), SITE(100326), t148704, uint32_t(3)); }); });
} }
return undefined;
}
// function 71452
Value w11007(const Call& c) { (void)c;     Value a2_67664 = c[0]; 
return listed({listed({a2_67664, Value(0.0)}), listed({a2_67664, Value(4.4)})});
}
// bananas 72312
Value w11076(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67960 = c[0]; 
const Value t150044 = S37_67960; needObject(t150044); Value P14_67961 = get(t150044, NM(633), SITE(101227)); Value mat5_67962 = get(t150044, NM(240), SITE(101228));
(void)({ const Value t150045 = P14_67961; ({ const Value t150046[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.7), Value(2.1)})}), listed({listed({Value((-1.9)), Value(1.95)}), listed({Value(1.95), Value(2.0)})})}), get(S37_67960, NM(621), SITE(101229)), Value((num(get(S37_67960, NM(546), SITE(101230))) * 1.2))}; invoke(t150045, NM(246), SITE(101231), t150046, uint32_t(3)); }); });
(void)({ const Value t150047 = S37_67960; ({ const Value t150048[] = {Value(function(w11077, "", 0, {P14_67961, S37_67960, mat5_67962}, 2))}; invoke(t150047, NM(1034), SITE(101232), t150048, uint32_t(1)); }); });
(void)({ const Value t150049[] = {S37_67960, Value(0.4)}; call(G.seller_2218, undefined, t150049, uint32_t(2)); });
(void)({ const Value t150050[] = {S37_67960, listed({Value(2.4)})}; call(G.buyers_2219, undefined, t150050, uint32_t(2)); });
return undefined;
}
// function 72533
Value w11111(const Call& c) { (void)c;   const Value P14_68071 = c.fn->held_()[0]; const Value mat5_68072 = c.fn->held_()[1]; const Value S37_68070 = c.fn->held_()[2];   
(void)({ const Value t150413 = P14_68071; ({ const Value t150414[] = {Value((-1.7)), Value(0.7), Value(3.4), Value(0.06), ({ const Value t150415[] = {listed({Value(123.0), Value(144.0), Value(95.0)})}; call(mat5_68072, undefined, t150415, uint32_t(1)); }), Value(false)}; invoke(t150413, NM(82), SITE(101451), t150414, uint32_t(6)); }); });
{ double e_68074 = 0.0;
for (; (e_68074 < 8.0); (e_68074 = (e_68074 + 1.0))) {
{
double x_68075 = ((-1.45) + (e_68074 * 0.41)); Value q2_68076 = ({ Value t150418 = listed({listed({Value(176.0), Value(186.0), Value(192.0)}), listed({Value(206.0), Value(122.0), Value(96.0)}), listed({Value(146.0), Value(160.0), Value(172.0)})}); element(t150418, Jmod(num(({ double t150417 = e_68074; add(Value(t150417), get(S37_68070, NM(110), SITE(101452))); })), 3.0)); });
(void)({ const Value t150419 = P14_68071; ({ const Value t150420[] = {listed({listed({Value((x_68075 - 0.19)), Value(0.82)}), listed({Value((x_68075 - 0.05)), Value(0.92)}), listed({Value((x_68075 + 0.12)), Value(0.84)}), listed({Value((x_68075 + 0.2)), Value(0.92)}), listed({Value((x_68075 + 0.2)), Value(0.76)}), listed({Value((x_68075 + 0.12)), Value(0.8)}), listed({Value((x_68075 - 0.05)), Value(0.75)})}), ({ const Value t150421[] = {q2_68076}; call(mat5_68072, undefined, t150421, uint32_t(1)); })}; invoke(t150419, NM(245), SITE(101453), t150420, uint32_t(2)); }); });
}
} }
(void)f2678(S37_68070, 0.0, 1.9, 3.0, 5.0, listed({listed({Value(196.0), Value(170.0), Value(128.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})}), 0.4);
return undefined;
}
// oranges 72577
Value w11116(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68088 = c[0]; 
const Value t150464 = S37_68088; needObject(t150464); Value P14_68089 = get(t150464, NM(633), SITE(101473)); Value mat5_68090 = get(t150464, NM(240), SITE(101474));
(void)({ const Value t150465 = P14_68089; ({ const Value t150466[] = {Value((-1.7)), Value(0.55), Value(3.2), Value(0.4), ({ const Value t150467[] = {listed({Value(112.0), Value(142.0), Value(120.0)})}; call(mat5_68090, undefined, t150467, uint32_t(1)); })}; invoke(t150465, NM(82), SITE(101475), t150466, uint32_t(5)); }); });
for (Walk t150468(listed({Value((-1.1)), Value(0.9)})); t150468.next();) { Value a2_68091 = t150468.now();
{
(void)({ const Value t150469 = P14_68089; ({ const Value t150470[] = {a2_68091, Value(0.36), Value(0.36), get(S37_68088, NM(239), SITE(101476)), Value(false)}; invoke(t150469, NM(231), SITE(101477), t150470, uint32_t(5)); }); });
(void)({ const Value t150471 = P14_68089; ({ const Value t150472[] = {a2_68091, Value(0.36), Value(0.28), ({ const Value t150473[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(mat5_68090, undefined, t150473, uint32_t(1)); }), Value(false)}; invoke(t150471, NM(231), SITE(101478), t150472, uint32_t(5)); }); });
}
}
(void)({ const Value t150474 = P14_68089; ({ const Value t150475[] = {listed({listed({listed({Value(1.5), Value(0.8)}), listed({Value(2.3), Value(0.95)})})}), get(S37_68088, NM(621), SITE(101479)), get(S37_68088, NM(546), SITE(101480))}; invoke(t150474, NM(246), SITE(101481), t150475, uint32_t(3)); }); });
(void)({ const Value t150476 = S37_68088; ({ const Value t150477[] = {Value(function(w11117, "", 0, {S37_68088}, 2))}; invoke(t150476, NM(1034), SITE(101482), t150477, uint32_t(1)); }); });
(void)({ const Value t150478[] = {S37_68088, listed({Value((-0.6))})}; call(G.buyers_2219, undefined, t150478, uint32_t(2)); });
(void)({ const Value t150479[] = {S37_68088, Value(0.0), ({ const Value t150480 = S37_68088; ({ const Value t150481[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150480, NM(919), SITE(101483), t150481, uint32_t(2)); }); }), made(SHAPE(215), {Value(2.5)})}; call(G.sunshade_6264, undefined, t150479, uint32_t(4)); });
(void)({ const Value t150482 = S37_68088; ({ const Value t150483[] = {Value(0.0), Value(2.0)}; invoke(t150482, NM(1548), SITE(101484), t150483, uint32_t(2)); }); });
return undefined;
}
// kinds 72664
Value w11127(const Call& c) { Globals& G = *now_; (void)c;     Value R3_68120 = c[0]; 
return ({ Value t150589 = G.SETS2_2222; element(t150589, get(R3_68120, NM(1551), SITE(101545))); });
}
// P0 75417
Value w11310(const Call& c) { Globals& G = *now_; (void)c;     Value K_69463 = c[0]; Value T4_69464 = c[1]; Value t154296 = c[2]; if (t154296.undef()) t154296 = Value(1.0); Value dir_69465 = t154296; Value t154297 = c[3]; if (t154297.undef()) t154297 = Value(1.0); Value up6_69466 = t154297; 
(void)({ const double t154298 = 0.9; set(get(K_69463, NM(128), SITE(103984)), NM(162), Value(t154298), SITE(103985)); t154298; });
return ({ const Value t154299[] = {K_69463, get(T4_69464, NM(83), SITE(103986)), add(get(T4_69464, NM(8), SITE(103987)), up6_69466), get(T4_69464, NM(235), SITE(103988)), get(T4_69464, NM(48), SITE(103989)), dir_69465}; call(G.pen5_2241, undefined, t154299, uint32_t(6)); });
}
// treefern 75454
Value w11317(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69495 = c[0]; 
Value m3_69496 = listed({({ const Value t154338[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.72), Value(0.022), Value(0.018)}; call(G.stick3_2252, undefined, t154338, uint32_t(6)); })});
{ double i_69498 = 0.0;
for (; (i_69498 < 9.0); (i_69498 = (i_69498 + 1.0))) {
{
Value a2_69499 = ({ Value t154342 = ({ const Value t154340[] = {Value((-0.05)), Value((M_PI + 0.05)), Value((i_69498 / 8.0))}; call(G.mix3_223, undefined, t154340, uint32_t(3)); }); add(t154342, Value((0.12 * (num(({ const Value t154341[] = {s2_69495, Value(i_69498)}; call(G.hash_226, undefined, t154341, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t154343 = m3_69496; ({ const Value t154344[] = {({ const Value t154345[] = {Value(0.0), Value(0.72), a2_69499, Value((0.44 + (0.08 * num(({ const Value t154346[] = {s2_69495, Value(i_69498), Value(2.0)}; call(G.hash_226, undefined, t154346, uint32_t(3)); }))))), Value(((0.22 * std::fabs(std::cos(num(a2_69499)))) + 0.05)), Value(0.045), Value(4.0)}; call(G.frond_2256, undefined, t154345, uint32_t(7)); })}; invoke(t154343, NM(2), SITE(104012), t154344, uint32_t(1)); }); });
}
} }
Value g_69497 = ({ const Value t154347[] = {m3_69496}; call(G.many3_2251, undefined, t154347, uint32_t(1)); });
(void)({ const Value t154348 = element(m3_69496, 0.0); set(g_69497, NM(209), t154348, SITE(104013)); t154348; });
return g_69497;
}
// cyclos 76787
Value w11397(const Call& c) { Globals& G = *now_; (void)c;     Value K_70105 = c[0]; Value q2_70106 = c[1]; Value T4_70107 = c[2]; 
Value f3_70108 = get(T4_70107, NM(161), SITE(105042)); bool ride5_70109 = less(({ const Value t156153 = T4_70107; ({ const Value t156154[] = {Value(1.0)}; invoke(t156153, NM(126), SITE(105043), t156154, uint32_t(1)); }); }), Value(0.5), 0); double n3_70110 = (ride5_70109 ? 2.0 : 3.0);
{ double j_70111 = 0.0;
for (; (j_70111 < n3_70110); (j_70111 = (j_70111 + 1.0))) {
{
double dir_70112 = (less(({ const Value t156156 = T4_70107; ({ const Value t156157[] = {Value(2.0)}; invoke(t156156, NM(126), SITE(105044), t156157, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_70113 = (ride5_70109 ? (Jmod((Jmod(({ double t156161 = ({ double t156158 = (num(get(K_70105, NM(123), SITE(105045))) * 1.9); (t156158 + (j_70111 * 5.0)); }); (t156161 + (num(({ const Value t156159 = T4_70107; ({ const Value t156160[] = {Value(3.0)}; invoke(t156159, NM(126), SITE(105046), t156160, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : ((j_70111 * 2.7) - 3.0)); Value X_70114 = add(get(q2_70106, NM(77), SITE(105047)), Value((dir_70112 * u_70113))); const Value t156163 = listOf(({ const Value t156162[] = {K_70105, X_70114, get(q2_70106, NM(108), SITE(105048))}; call(G.foot4_2283, undefined, t156162, uint32_t(3)); })); Value x_70115 = element(t156163, 0.0); Value y_70116 = element(t156163, 1.0); Value m3_70117 = element(t156163, 2.0); Value P14_70118 = ({ const Value t156164[] = {K_70105, x_70115, y_70116, m3_70117, get(T4_70107, NM(239), SITE(105049)), Value(dir_70112)}; call(G.pen5_2241, undefined, t156164, uint32_t(6)); }); Value a2_70119 = get(get(K_70105, NM(128), SITE(105050)), NM(45), SITE(105051));
if (ride5_70109) {
(void)({ Value t156167 = get(K_70105, NM(128), SITE(105052)); ({ const double t156166 = (num(a2_70119) * num(({ const Value t156165[] = {Value(std::fabs(u_70113)), Value(36.0), Value(31.0)}; call(G.ease_225, undefined, t156165, uint32_t(3)); }))); set(t156167, NM(45), Value(t156166), SITE(105053)); t156166; }); });
}
(void)({ const double t156168 = 0.9; set(get(K_70105, NM(128), SITE(105054)), NM(162), Value(t156168), SITE(105055)); t156168; });
for (Walk t156169(listed({listed({Value((-1.05)), Value(0.33)}), listed({Value(0.6), Value(0.3)})})); t156169.next();) { const Value t156170 = listOf(t156169.now()); Value b_70121 = element(t156170, 0.0); Value R3_70122 = element(t156170, 1.0);
{
(void)({ const Value t156171 = P14_70118; ({ const Value t156172[] = {b_70121, R3_70122, R3_70122, null, Value(true)}; invoke(t156171, NM(231), SITE(105056), t156172, uint32_t(5)); }); });
if (less(m3_70117, Value(7.0), 1)) {
{ double e_70123 = 0.0;
for (; (e_70123 < 3.0); (e_70123 = (e_70123 + 1.0))) {
{
double g_70124 = ({ double t156175 = (({ double t156174 = e_70123; (t156174 * G.TAU40_2307); }) / 6.0); (t156175 + (ride5_70109 ? (u_70113 / num(R3_70122)) : 0.0)); });
(void)({ const Value t156176 = P14_70118; ({ const Value t156177[] = {listed({listed({listed({Value((num(b_70121) - (std::cos(g_70124) * num(R3_70122)))), Value((num(R3_70122) - (std::sin(g_70124) * num(R3_70122))))}), listed({add(b_70121, Value((std::cos(g_70124) * num(R3_70122)))), add(R3_70122, Value((std::sin(g_70124) * num(R3_70122))))})})}), ({ const Value t156178 = K_70105; ({ const Value t156179[] = {get(K_70105, NM(48), SITE(105057)), Value(0.4)}; invoke(t156178, NM(233), SITE(105058), t156179, uint32_t(2)); }); }), Value(0.5)}; invoke(t156176, NM(246), SITE(105059), t156177, uint32_t(3)); }); });
}
} }
}
}
}
(void)({ const Value t156180 = P14_70118; ({ const Value t156181[] = {listed({listed({listed({Value((-1.05)), Value(0.33)}), listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.1)), Value(0.5)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.78)), Value(1.0)})})}), ({ const Value t156182[] = {listed({Value(70.0), Value(80.0), Value(92.0)})}; call(f3_70108, undefined, t156182, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_70117))))}; invoke(t156180, NM(246), SITE(105060), t156181, uint32_t(3)); }); });
(void)({ const Value t156183 = P14_70118; ({ const Value t156184[] = {listed({listed({Value(0.02), Value(0.42)}), listed({Value(0.0), Value(1.1), Value(0.1), Value(1.24)}), listed({Value(0.3), Value(0.72)}), listed({Value(1.0), Value(0.68)}), listed({Value(1.04), Value(0.42)})}), ({ const Value t156185[] = {({ Value t156187 = listed({listed({Value(176.0), Value(58.0), Value(50.0)}), listed({Value(52.0), Value(102.0), Value(140.0)}), listed({Value(60.0), Value(118.0), Value(90.0)})}); element(t156187, Jmod(double(i32(num(({ Value t156186 = get(q2_70106, NM(110), SITE(105061)); add(t156186, Value(j_70111)); }))) & i32(255.0)), 3.0)); })}; call(f3_70108, undefined, t156185, uint32_t(1)); })}; invoke(t156183, NM(481), SITE(105062), t156184, uint32_t(2)); }); });
(void)({ const Value t156188 = P14_70118; ({ const Value t156189[] = {listed({listed({Value((-0.1)), Value(1.2)}), listed({Value((-0.06)), Value(1.9), Value(0.5), Value(1.9)}), listed({Value(1.0), Value(1.86), Value(1.06), Value(1.5)}), listed({Value(0.9), Value(1.66), Value(0.4), Value(1.62)}), listed({Value(0.16), Value(1.6), Value(0.1), Value(1.22)})}), ({ const Value t156190[] = {listed({Value(222.0), Value(206.0), Value(160.0)})}; call(f3_70108, undefined, t156190, uint32_t(1)); })}; invoke(t156188, NM(481), SITE(105063), t156189, uint32_t(2)); }); });
if ((ride5_70109 || (j_70111 == 0.0))) {
{
(void)({ const Value t156191 = P14_70118; ({ const Value t156192[] = {listed({listed({Value(0.24), Value(0.72)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.48), Value(1.32)}), listed({Value(0.54), Value(0.8)}), listed({Value(0.94), Value(0.74)}), listed({Value(0.94), Value(0.66)})}), ({ const Value t156193[] = {({ Value t156194 = listed({listed({Value(206.0), Value(168.0), Value(96.0)}), listed({Value(120.0), Value(146.0), Value(180.0)})}); element(t156194, double(i32(num(get(q2_70106, NM(110), SITE(105064)))) & i32(1.0))); })}; call(f3_70108, undefined, t156193, uint32_t(1)); })}; invoke(t156191, NM(245), SITE(105065), t156192, uint32_t(2)); }); });
(void)({ const Value t156195 = P14_70118; ({ const Value t156196[] = {Value(0.36), Value(1.46), Value(0.13), ({ const Value t156197[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; call(f3_70108, undefined, t156197, uint32_t(1)); })}; invoke(t156195, NM(231), SITE(105066), t156196, uint32_t(4)); }); });
}
}
double s2_70120 = (ride5_70109 ? (std::sin((u_70113 * 2.4)) * 0.1) : 0.0);
(void)({ const Value t156198 = P14_70118; ({ const Value t156199[] = {listed({listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.5)), Value((0.62 + s2_70120))}), listed({Value((-0.62)), Value((0.26 + s2_70120))})}), listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.42)), Value((0.62 - s2_70120))}), listed({Value((-0.54)), Value((0.26 - s2_70120))})})}), ({ const Value t156200[] = {listed({Value(52.0), Value(56.0), Value(66.0)})}; call(f3_70108, undefined, t156200, uint32_t(1)); }), Value(Jmax(1.3, (0.12 * num(m3_70117))))}; invoke(t156198, NM(246), SITE(105067), t156199, uint32_t(3)); }); });
(void)({ const Value t156201 = P14_70118; ({ const Value t156202[] = {listed({listed({Value((-0.86)), Value(0.98)}), listed({Value((-0.76)), Value(1.56)}), listed({Value((-0.5)), Value(1.56)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t156203[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_70108, undefined, t156203, uint32_t(1)); })}; invoke(t156201, NM(245), SITE(105068), t156202, uint32_t(2)); }); });
(void)({ const Value t156204 = P14_70118; ({ const Value t156205[] = {listed({listed({listed({Value((-0.58)), Value(1.46)}), listed({Value((-0.1)), Value(1.16)})})}), ({ const Value t156206[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_70108, undefined, t156206, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_70117))))}; invoke(t156204, NM(246), SITE(105069), t156205, uint32_t(3)); }); });
if (less(m3_70117, Value(3.0), 1)) {
(void)({ const Value t156207[] = {K_70105, ({ const Value t156208 = P14_70118; ({ const Value t156209[] = {Value((-0.6))}; invoke(t156208, NM(83), SITE(105070), t156209, uint32_t(1)); }); }), y_70116, m3_70117, Value(1.84), Value(0.24)}; call(G.cone4_2282, undefined, t156207, uint32_t(6)); });
}
(void)({ const Value t156210 = P14_70118; ({ const Value t156211[] = {Value((-0.6)), Value(1.68), Value(0.12), ({ const Value t156212[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_70108, undefined, t156212, uint32_t(1)); }), Value(false)}; invoke(t156210, NM(231), SITE(105071), t156211, uint32_t(5)); }); });
(void)({ const Value t156213 = a2_70119; set(get(K_70105, NM(128), SITE(105072)), NM(45), t156213, SITE(105073)); t156213; });
}
} }
return undefined;
}
// ringlight 77752
Value w11453(const Call& c) { Globals& G = *now_; (void)c;     Value K_70530 = c[0]; Value i_70531 = c[1]; Value T4_70532 = c[2]; 
Value P14_70533 = ({ const Value t157207[] = {K_70530, T4_70532}; call(G.P02_2350, undefined, t157207, uint32_t(2)); }); Value red_70534 = ({ const Value t157208 = T4_70532; ({ const Value t157209[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; invoke(t157208, NM(240), SITE(105680), t157209, uint32_t(1)); }); }); Value w_70535 = ({ const Value t157210 = T4_70532; ({ const Value t157211[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t157210, NM(240), SITE(105681), t157211, uint32_t(1)); }); }); const Value t157212 = K_70530; needObject(t157212); Value L3_70536 = get(t157212, NM(171), SITE(105682)); Value c2_70537 = get(t157212, NM(128), SITE(105683));
{ double e_70540 = 0.0;
for (; (e_70540 < 5.0); (e_70540 = (e_70540 + 1.0))) {
{
double a2_70541 = (e_70540 * 4.0); double b_70542 = (a2_70541 + 4.0);
(void)({ const Value t157214 = P14_70533; ({ const Value t157215[] = {listed({listed({Value((-f11454(a2_70541))), Value(a2_70541)}), listed({Value((-f11454(b_70542))), Value(b_70542)}), listed({Value(f11454(b_70542)), Value(b_70542)}), listed({Value(f11454(a2_70541)), Value(a2_70541)})}), (truthy(double(i32(e_70540) & i32(1.0))) ? w_70535 : red_70534)}; invoke(t157214, NM(245), SITE(105684), t157215, uint32_t(2)); }); });
}
} }
(void)({ const Value t157216 = P14_70533; ({ const Value t157217[] = {Value((-2.2)), Value(20.0), Value(4.4), Value(0.4), ({ const Value t157218 = T4_70532; ({ const Value t157219[] = {listed({Value(80.0), Value(84.0), Value(88.0)})}; invoke(t157218, NM(240), SITE(105685), t157219, uint32_t(1)); }); })}; invoke(t157216, NM(82), SITE(105686), t157217, uint32_t(5)); }); });
(void)({ const Value t157220 = P14_70533; ({ const Value t157221[] = {Value((-1.2)), Value(20.4), Value(2.4), Value(2.2), ({ const Value t157222 = K_70530; ({ const Value t157223[] = {({ const Value t157224 = K_70530; ({ const Value t157225[] = {({ const Value t157226 = L3_70536; ({ const Value t157227[] = {listed({Value(120.0), Value(140.0), Value(150.0)})}; invoke(t157226, NM(267), SITE(105687), t157227, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L3_70536, NM(203), SITE(105688))}; invoke(t157224, NM(234), SITE(105689), t157225, uint32_t(3)); }); })}; invoke(t157222, NM(233), SITE(105690), t157223, uint32_t(1)); }); })}; invoke(t157220, NM(82), SITE(105691), t157221, uint32_t(5)); }); });
(void)({ const Value t157228 = P14_70533; ({ const Value t157229[] = {listed({listed({Value((-1.6)), Value(22.6)}), listed({Value(0.0), Value(24.0)}), listed({Value(1.6), Value(22.6)})}), red_70534}; invoke(t157228, NM(245), SITE(105692), t157229, uint32_t(2)); }); });
(void)({ const Value t157230 = P14_70533; ({ const Value t157231[] = {Value(4.0), Value(0.0), Value(9.0), Value(3.0), w_70535}; invoke(t157230, NM(82), SITE(105693), t157231, uint32_t(5)); }); });
(void)({ const Value t157232 = P14_70533; ({ const Value t157233[] = {listed({listed({Value(3.6), Value(2.9)}), listed({Value(5.0), Value(4.8)}), listed({Value(12.0), Value(4.8)}), listed({Value(13.4), Value(2.9)})}), red_70534}; invoke(t157232, NM(245), SITE(105694), t157233, uint32_t(2)); }); });
(void)({ const Value t157234 = P14_70533; ({ const Value t157235[] = {Value(6.0), Value(0.8), Value(1.0), Value(1.0), ({ const Value t157236[] = {K_70530, Value(0.3)}; call(G.pane3_2240, undefined, t157236, uint32_t(2)); })}; invoke(t157234, NM(82), SITE(105695), t157235, uint32_t(5)); }); });
(void)({ const Value t157237 = P14_70533; ({ const Value t157238[] = {Value(9.6), Value(0.8), Value(1.0), Value(1.0), ({ const Value t157239[] = {K_70530, Value(0.6)}; call(G.pane3_2240, undefined, t157239, uint32_t(2)); })}; invoke(t157237, NM(82), SITE(105696), t157238, uint32_t(5)); }); });
if (less(get(L3_70536, NM(203), SITE(105697)), Value(0.05), 1)) {
{
Value a2_70543 = ({ double t157240 = (num(get(K_70530, NM(123), SITE(105698))) * 0.8); add(Value(t157240), get(i_70531, NM(106), SITE(105699))); }); double k_70544 = std::cos(num(a2_70543)); Value x_70545 = ({ const Value t157241 = P14_70533; ({ const Value t157242[] = {Value(0.0)}; invoke(t157241, NM(83), SITE(105700), t157242, uint32_t(1)); }); }); Value y_70546 = ({ const Value t157243 = P14_70533; ({ const Value t157244[] = {Value(21.4)}; invoke(t157243, NM(241), SITE(105701), t157244, uint32_t(1)); }); });
(void)({ const Value t157245[] = {K_70530, x_70545, y_70546, Value(((4.0 + (9.0 * Jpow(Jmax(0.0, std::sin(num(a2_70543))), 6.0))) * num(get(T4_70532, NM(235), SITE(105702))))), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L3_70536, NM(203), SITE(105703))}; call(G.glow2_2242, undefined, t157245, uint32_t(6)); });
Value g_70547 = ({ const Value t157246 = c2_70537; ({ const Value t157247[] = {x_70545, y_70546, add(x_70545, Value((k_70544 * 240.0))), y_70546}; invoke(t157246, NM(265), SITE(105704), t157247, uint32_t(4)); }); });
(void)({ const Value t157248 = g_70547; ({ const Value t157249[] = {Value(0.0), ({ const Value t157250 = K_70530; ({ const Value t157251[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value((0.26 * num(get(L3_70536, NM(203), SITE(105705)))))}; invoke(t157250, NM(233), SITE(105706), t157251, uint32_t(2)); }); })}; invoke(t157248, NM(43), SITE(105707), t157249, uint32_t(2)); }); });
(void)({ const Value t157252 = g_70547; ({ const Value t157253[] = {Value(1.0), ({ const Value t157254 = K_70530; ({ const Value t157255[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value(0.0)}; invoke(t157254, NM(233), SITE(105708), t157255, uint32_t(2)); }); })}; invoke(t157252, NM(43), SITE(105709), t157253, uint32_t(2)); }); });
(void)({ const Value t157256 = g_70547; set(c2_70537, NM(25), t157256, SITE(105710)); t157256; });
(void)({ const Value t157257 = c2_70537; invoke(t157257, NM(159), SITE(105711), nullptr, uint32_t(0)); });
(void)({ const Value t157258 = c2_70537; ({ const Value t157259[] = {x_70545, Value((num(y_70546) - 1.0))}; invoke(t157258, NM(166), SITE(105712), t157259, uint32_t(2)); }); });
(void)({ const Value t157260 = c2_70537; ({ const Value t157261[] = {add(x_70545, Value((k_70544 * 240.0))), Value((num(y_70546) - 11.0))}; invoke(t157260, NM(165), SITE(105713), t157261, uint32_t(2)); }); });
(void)({ const Value t157262 = c2_70537; ({ const Value t157263[] = {add(x_70545, Value((k_70544 * 240.0))), add(y_70546, Value(9.0))}; invoke(t157262, NM(165), SITE(105714), t157263, uint32_t(2)); }); });
(void)({ const Value t157264 = c2_70537; ({ const Value t157265[] = {x_70545, add(y_70546, Value(1.0))}; invoke(t157264, NM(165), SITE(105715), t157265, uint32_t(2)); }); });
(void)({ const Value t157266 = c2_70537; invoke(t157266, NM(161), SITE(105716), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// species 79459
Value w11597(const Call& c) { (void)c;     Value r_71339 = c[0]; 
return (less(r_71339, Value(0.44), 0) ? listed({TX(1978), Value(7.0), Value(12.0)}) : (less(r_71339, Value(0.7), 0) ? listed({TX(1979), Value(6.0), Value(10.0)}) : (less(r_71339, Value(0.88), 0) ? listed({TX(7998), Value(9.0), Value(15.0)}) : listed({TX(8007), Value(6.0), Value(10.0)}))));
}
// species 79754
Value w11607(const Call& c) { (void)c;     Value r_71351 = c[0]; 
return (less(r_71351, Value(0.66), 0) ? listed({TX(2048), Value(8.0), Value(16.0)}) : (less(r_71351, Value(0.8), 0) ? listed({TX(1979), Value(7.0), Value(12.0)}) : (less(r_71351, Value(0.92), 0) ? listed({TX(8128), Value(2.4), Value(4.2)}) : listed({TX(88), Value(1.0), Value(2.4)}))));
}
// phsar 80315
Value w11672(const Call& c) { Globals& G = *now_; (void)c;     Value K_71541 = c[0]; Value i_71542 = c[1]; Value T4_71543 = c[2]; 
Value P14_71544 = ({ const Value t159937[] = {K_71541, T4_71543, i_71542}; call(G.P03_2436, undefined, t159937, uint32_t(3)); }); Value mat5_71545 = ({ const Value t159938[] = {K_71541}; call(G.near6_2238, undefined, t159938, uint32_t(1)); }); const Value t159939 = K_71541; needObject(t159939); Value L3_71546 = get(t159939, NM(171), SITE(107291)); Value w_71547 = ({ const Value t159940[] = {listed({Value(228.0), Value(190.0), Value(98.0)})}; call(mat5_71545, undefined, t159940, uint32_t(1)); }); Value p_71548 = ({ const Value t159941[] = {listed({Value(240.0), Value(226.0), Value(186.0)})}; call(mat5_71545, undefined, t159941, uint32_t(1)); }); Value s2_71549 = ({ const Value t159942 = K_71541; ({ const Value t159943[] = {G.BLACK10_2202, Value(0.34)}; invoke(t159942, NM(233), SITE(107292), t159943, uint32_t(2)); }); });
(void)({ const Value t159944 = P14_71544; ({ const Value t159945[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(6.5), w_71547}; invoke(t159944, NM(82), SITE(107293), t159945, uint32_t(5)); }); });
(void)({ const Value t159946 = P14_71544; ({ const Value t159947[] = {Value((-32.4)), Value(6.3), Value(64.8), Value(0.7), p_71548}; invoke(t159946, NM(82), SITE(107294), t159947, uint32_t(5)); }); });
{ double e_71551 = 0.0;
for (; (e_71551 < 20.0); (e_71551 = (e_71551 + 1.0))) {
{
double x_71552 = ((-30.8) + (e_71551 * 3.14));
if ((std::fabs((x_71552 + 1.0)) > 5.0)) {
{
(void)({ const Value t159949 = P14_71544; ({ const Value t159950[] = {Value(x_71552), Value(0.1), Value(2.2), Value(3.0), ({ const Value t159951 = K_71541; ({ const Value t159952[] = {({ const Value t159953 = K_71541; ({ const Value t159954[] = {({ const Value t159955 = L3_71546; ({ const Value t159956[] = {listed({Value(72.0), Value(62.0), Value(54.0)})}; invoke(t159955, NM(267), SITE(107295), t159956, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.7 * num(get(L3_71546, NM(203), SITE(107296)))))}; invoke(t159953, NM(234), SITE(107297), t159954, uint32_t(3)); }); })}; invoke(t159951, NM(233), SITE(107298), t159952, uint32_t(1)); }); })}; invoke(t159949, NM(82), SITE(107299), t159950, uint32_t(5)); }); });
(void)({ const Value t159957 = P14_71544; ({ const Value t159958[] = {({ const Value t159959 = global(NM(154), SITE(107300)); ({ const Value t159960[] = {made(SHAPE(11), {Value(4.0)}), Value(function(w11673, "", 2, {Value(x_71552)}, 2))}; invoke(t159959, NM(100), SITE(107301), t159960, uint32_t(2)); }); }), s2_71549, Value(1.0)}; invoke(t159957, NM(246), SITE(107302), t159958, uint32_t(3)); }); });
}
}
}
} }
Value y_71550 = Value(7.0);
for (Walk t159961(listed({listed({Value(15.0), Value(3.0)}), listed({Value(12.6), Value(3.0)}), listed({Value(10.0), Value(2.8)}), listed({Value(7.4), Value(2.6)}), listed({Value(4.8), Value(2.2)})})); t159961.next();) { const Value t159962 = listOf(t159961.now()); Value a2_71555 = element(t159962, 0.0); Value h4_71556 = element(t159962, 1.0);
{
(void)({ const Value t159963 = P14_71544; ({ const Value t159964[] = {Value((-num(a2_71555))), y_71550, Value((2.0 * num(a2_71555))), h4_71556, w_71547}; invoke(t159963, NM(82), SITE(107303), t159964, uint32_t(5)); }); });
(void)({ const Value t159965 = P14_71544; ({ const Value t159966[] = {Value(((-num(a2_71555)) - 0.3)), Value((num(add(y_71550, h4_71556)) - 0.45)), Value(((2.0 * num(a2_71555)) + 0.6)), Value(0.5), p_71548}; invoke(t159965, NM(82), SITE(107304), t159966, uint32_t(5)); }); });
{ double e_71557 = 0.0;
for (; ({ double t159968 = e_71557; (t159968 < (num(a2_71555) * 0.9)); }); (e_71557 = (e_71557 + 1.0))) {
{
double x_71558 = ({ double t159971 = ((-num(a2_71555)) + 1.0); (t159971 + ({ double t159970 = ({ double t159969 = e_71557; (t159969 * ((2.0 * num(a2_71555)) - 2.0)); }); (t159970 / (num(a2_71555) * 0.9)); })); });
(void)({ const Value t159972 = P14_71544; ({ const Value t159973[] = {Value((x_71558 - 0.32)), add(y_71550, Value(0.5)), Value(0.64), Value((num(h4_71556) - 1.2)), ({ const Value t159974 = K_71541; ({ const Value t159975[] = {({ const Value t159976 = K_71541; ({ const Value t159977[] = {({ const Value t159978 = L3_71546; ({ const Value t159979[] = {listed({Value(86.0), Value(74.0), Value(60.0)})}; invoke(t159978, NM(267), SITE(107305), t159979, uint32_t(1)); }); }), G.WARM11_2200, Value((0.65 * num(get(L3_71546, NM(203), SITE(107306)))))}; invoke(t159976, NM(234), SITE(107307), t159977, uint32_t(3)); }); })}; invoke(t159974, NM(233), SITE(107308), t159975, uint32_t(1)); }); }), Value(false)}; invoke(t159972, NM(82), SITE(107309), t159973, uint32_t(6)); }); });
}
} }
(void)(y_71550 = add(y_71550, h4_71556));
}
}
(void)({ const Value t159980 = P14_71544; ({ const Value t159981[] = {listed({listed({Value((-3.0)), y_71550}), listed({Value((-2.8)), add(y_71550, Value(2.4)), Value(0.0), add(y_71550, Value(3.0))}), listed({Value(2.8), add(y_71550, Value(2.4)), Value(3.0), y_71550})}), w_71547}; invoke(t159980, NM(481), SITE(107310), t159981, uint32_t(2)); }); });
(void)({ const Value t159982 = P14_71544; ({ const Value t159983[] = {listed({listed({listed({Value(0.0), add(y_71550, Value(2.8))}), listed({Value(0.0), add(y_71550, Value(5.6))})})}), p_71548, Value(1.6)}; invoke(t159982, NM(246), SITE(107311), t159983, uint32_t(3)); }); });
(void)({ const Value t159984 = P14_71544; ({ const Value t159985[] = {listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(4.4)}), listed({Value((-4.2)), Value(6.4), Value(0.0), Value(6.6)}), listed({Value(4.2), Value(6.4), Value(4.4), Value(4.4)}), listed({Value(4.4), Value(0.0)})}), p_71548}; invoke(t159984, NM(481), SITE(107312), t159985, uint32_t(2)); }); });
(void)({ const Value t159986 = P14_71544; ({ const Value t159987[] = {listed({listed({Value((-3.3)), Value(0.0)}), listed({Value((-3.3)), Value(4.2)}), listed({Value((-3.0)), Value(5.5), Value(0.0), Value(5.7)}), listed({Value(3.0), Value(5.5), Value(3.3), Value(4.2)}), listed({Value(3.3), Value(0.0)})}), ({ const Value t159988 = K_71541; ({ const Value t159989[] = {({ const Value t159990 = K_71541; ({ const Value t159991[] = {({ const Value t159992 = L3_71546; ({ const Value t159993[] = {listed({Value(66.0), Value(56.0), Value(50.0)})}; invoke(t159992, NM(267), SITE(107313), t159993, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.75 * num(get(L3_71546, NM(203), SITE(107314)))))}; invoke(t159990, NM(234), SITE(107315), t159991, uint32_t(3)); }); })}; invoke(t159988, NM(233), SITE(107316), t159989, uint32_t(1)); }); })}; invoke(t159986, NM(481), SITE(107317), t159987, uint32_t(2)); }); });
(void)({ const Value t159994 = P14_71544; ({ const Value t159995[] = {Value((-6.0)), Value(7.2), Value(12.0), Value(1.7), ({ const Value t159996[] = {listed({Value(62.0), Value(96.0), Value(132.0)})}; call(mat5_71545, undefined, t159996, uint32_t(1)); })}; invoke(t159994, NM(82), SITE(107318), t159995, uint32_t(5)); }); });
(void)({ const Value t159997 = P14_71544; ({ const Value t159998[] = {TX(8137), Value((-2.8)), Value(7.5), Value(1.0), ({ const Value t159999 = K_71541; ({ const Value t160000[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t159999, NM(233), SITE(107319), t160000, uint32_t(1)); }); })}; invoke(t159997, NM(37), SITE(107320), t159998, uint32_t(5)); }); });
(void)({ const Value t160001 = P14_71544; ({ const Value t160002[] = {TX(8138), Value(2.4), Value(7.62), Value(0.8), ({ const Value t160003 = K_71541; ({ const Value t160004[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t160003, NM(233), SITE(107321), t160004, uint32_t(1)); }); })}; invoke(t160001, NM(37), SITE(107322), t160002, uint32_t(5)); }); });
if (less(get(L3_71546, NM(203), SITE(107323)), Value(0.02), 1)) {
{
(void)({ const Value t160005[] = {K_71541, ({ const Value t160006 = P14_71544; ({ const Value t160007[] = {Value(0.0)}; invoke(t160006, NM(83), SITE(107324), t160007, uint32_t(1)); }); }), ({ const Value t160008 = P14_71544; ({ const Value t160009[] = {Value(3.0)}; invoke(t160008, NM(241), SITE(107325), t160009, uint32_t(1)); }); }), Value((16.0 * num(get(T4_71543, NM(235), SITE(107326))))), G.WARM11_2200, Value((0.22 * num(get(L3_71546, NM(203), SITE(107327)))))}; call(G.glow2_2242, undefined, t160005, uint32_t(6)); });
(void)({ const Value t160010[] = {K_71541, P14_71544, ({ const Value t160011 = global(NM(154), SITE(107328)); ({ const Value t160012[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w11674, "", 2, {}, 2))}; invoke(t160011, NM(100), SITE(107329), t160012, uint32_t(2)); }); }), G.WARM11_2200, Value(1.0), Value(2.0)}; call(G.lampRow_2292, undefined, t160010, uint32_t(6)); });
}
}
{ double e_71561 = 0.0;
for (; (e_71561 < 9.0); (e_71561 = (e_71561 + 1.0))) {
{
double a2_71562 = ((-29.0) + (e_71561 * 6.4));
if ((std::fabs(a2_71562) < 6.0)) {
continue;
}
(void)({ const Value t160014 = P14_71544; ({ const Value t160015[] = {listed({listed({Value((a2_71562 - 2.4)), Value(2.3)}), listed({Value((a2_71562 - 1.8)), Value(3.0)}), listed({Value((a2_71562 + 1.8)), Value(3.0)}), listed({Value((a2_71562 + 2.4)), Value(2.3)})}), ({ const Value t160016[] = {({ Value t160018 = G.CLOTHS_2204; element(t160018, Jmod(num(({ double t160017 = (e_71561 * 3.0); add(Value(t160017), get(i_71542, NM(106), SITE(107330))); })), 10.0)); })}; call(mat5_71545, undefined, t160016, uint32_t(1)); })}; invoke(t160014, NM(245), SITE(107331), t160015, uint32_t(2)); }); });
(void)({ const Value t160019 = P14_71544; ({ const Value t160020[] = {Value((a2_71562 - 1.7)), Value(0.0), Value(3.4), Value(0.8), ({ const Value t160021[] = {listed({Value(176.0), Value(146.0), Value(108.0)})}; call(mat5_71545, undefined, t160021, uint32_t(1)); })}; invoke(t160019, NM(82), SITE(107332), t160020, uint32_t(5)); }); });
{ double k_71563 = 0.0;
for (; (k_71563 < 4.0); (k_71563 = (k_71563 + 1.0))) {
(void)({ const Value t160023 = P14_71544; ({ const Value t160024[] = {Value(((a2_71562 - 1.5) + (k_71563 * 0.8))), Value(0.8), Value(0.6), Value(0.36), ({ const Value t160025[] = {({ Value t160027 = G.FRUITS_2415; element(t160027, Jmod(({ double t160026 = k_71563; (t160026 + (e_71561 * 2.0)); }), 7.0)); })}; call(mat5_71545, undefined, t160025, uint32_t(1)); }), Value(false)}; invoke(t160023, NM(82), SITE(107333), t160024, uint32_t(6)); }); });
} }
if (less(({ const Value t160028[] = {get(i_71542, NM(106), SITE(107334)), Value(e_71561)}; call(G.hash_226, undefined, t160028, uint32_t(2)); }), Value(0.8), 0)) {
(void)({ const Value t160029 = K_71541; ({ const Value t160030[] = {add(add(get(i_71542, NM(77), SITE(107335)), Value(a2_71562)), Value(0.4)), Value((num(get(i_71542, NM(108), SITE(107336))) - 0.6)), ({ Obj* t160031 = object(3); copyInto(t160031, ({ const Value t160032 = K_71541; ({ const Value t160033[] = {Value(double(i32(num(({ Value t160034 = get(i_71542, NM(106), SITE(107337)); add(t160034, Value(e_71561)); }))) & i32(4095.0)))}; invoke(t160032, NM(353), SITE(107338), t160033, uint32_t(1)); }); })); t160031->put(NM(114), Value((truthy(double(i32(e_71561) & i32(1.0))) ? 1.0 : (-1.0)))); t160031->put(NM(113), TX(61)); Value{t160031}; })}; invoke(t160029, NM(125), SITE(107339), t160030, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// roof4 80374
Value f11677(double a2_71580, double y_71581, double h4_71582, double k_71583, Value P14_71567, Value red_71571, Value rim4_71572, Value T4_71566, Value gold_71570) { 
(void)({ const Value t160109 = P14_71567; ({ const Value t160110[] = {listed({listed({Value((-a2_71580)), Value(y_71581)}), listed({Value(((-a2_71580) + (h4_71582 * k_71583))), Value((y_71581 + h4_71582))}), listed({Value((a2_71580 - (h4_71582 * k_71583))), Value((y_71581 + h4_71582))}), listed({Value(a2_71580), Value(y_71581)})}), red_71571}; invoke(t160109, NM(245), SITE(107381), t160110, uint32_t(2)); }); });
(void)({ const Value t160111 = P14_71567; ({ const Value t160112[] = {listed({listed({listed({Value(((-a2_71580) + 0.3)), Value((y_71581 + 0.35))}), listed({Value((a2_71580 - 0.3)), Value((y_71581 + 0.35))})})}), rim4_71572, Value(Jmax(1.4, (0.5 * num(get(T4_71566, NM(235), SITE(107382))))))}; invoke(t160111, NM(246), SITE(107383), t160112, uint32_t(3)); }); });
for (Walk t160113(listed({Value((-1.0)), Value(1.0)})); t160113.next();) { Value d_71584 = t160113.now();
(void)({ const Value t160114 = P14_71567; ({ const Value t160115[] = {listed({listed({Value((num(d_71584) * (a2_71580 - 0.3))), Value(y_71581)}), listed({Value((num(d_71584) * (a2_71580 + 1.2))), Value((y_71581 + 0.2)), Value((num(d_71584) * (a2_71580 + 1.7))), Value((y_71581 + 2.2))})}), null, gold_71570, Value(Jmax(1.4, (0.24 * num(get(T4_71566, NM(235), SITE(107384))))))}; invoke(t160114, NM(481), SITE(107385), t160115, uint32_t(4)); }); });
}
return undefined;
}
// liveoak 81400
Value w11748(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71826 = c[0]; 
Value m3_71827 = listed({listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.05)), Value(0.16)}), listed({Value((-0.08)), Value(0.4)}), listed({Value(0.08), Value(0.4)}), listed({Value(0.05), Value(0.16)}), listed({Value(0.07), Value(0.0)})})});
{ double i_71829 = 0.0;
for (; (i_71829 < 7.0); (i_71829 = (i_71829 + 1.0))) {
{
double u_71830 = (((i_71829 / 6.0) * 2.0) - 1.0);
(void)({ const Value t160438 = m3_71827; ({ const Value t160439[] = {({ const Value t160440[] = {Value(({ double t160441 = (num(s2_71826) * 13.0); (t160441 + i_71829); })), Value((u_71830 * 0.56)), Value(((0.6 - ((0.1 * u_71830) * u_71830)) + (0.06 * num(({ const Value t160442[] = {s2_71826, Value(i_71829)}; call(G.hash_226, undefined, t160442, uint32_t(2)); }))))), Value(0.2), Value(0.16), Value(13.0), Value(0.2)}; call(G.blob2_2255, undefined, t160440, uint32_t(7)); })}; invoke(t160438, NM(2), SITE(107566), t160439, uint32_t(1)); }); });
}
} }
(void)({ const Value t160443 = m3_71827; ({ const Value t160444[] = {({ const Value t160445[] = {s2_71826, Value(0.0), Value(0.8), Value(0.36), Value(0.18), Value(15.0), Value(0.16)}; call(G.blob2_2255, undefined, t160445, uint32_t(7)); })}; invoke(t160443, NM(2), SITE(107567), t160444, uint32_t(1)); }); });
{ double i_71831 = 0.0;
for (; (i_71831 < 13.0); (i_71831 = (i_71831 + 1.0))) {
{
double x_71832 = ({ double t160448 = ((((i_71831 / 12.0) * 2.0) - 1.0) * 0.62); (t160448 + (0.04 * (num(({ const Value t160447[] = {s2_71826, Value(i_71831), Value(8.0)}; call(G.hash_226, undefined, t160447, uint32_t(3)); })) - 0.5))); }); double y_71833 = (0.5 - (0.06 * num(({ const Value t160449[] = {s2_71826, Value(i_71831), Value(6.0)}; call(G.hash_226, undefined, t160449, uint32_t(3)); })))); double L3_71834 = (0.1 + (0.16 * num(({ const Value t160450[] = {s2_71826, Value(i_71831), Value(5.0)}; call(G.hash_226, undefined, t160450, uint32_t(3)); }))));
(void)({ const Value t160451 = m3_71827; ({ const Value t160452[] = {listed({listed({Value((x_71832 - 0.014)), Value(y_71833)}), listed({Value((x_71832 - 0.01)), Value((y_71833 - (L3_71834 * 0.6)))}), listed({Value(x_71832), Value((y_71833 - L3_71834))}), listed({Value((x_71832 + 0.012)), Value((y_71833 - (L3_71834 * 0.5)))}), listed({Value((x_71832 + 0.014)), Value(y_71833)})})}; invoke(t160451, NM(2), SITE(107568), t160452, uint32_t(1)); }); });
}
} }
Value g_71828 = ({ const Value t160453[] = {m3_71827}; call(G.many3_2251, undefined, t160453, uint32_t(1)); });
(void)({ const Value t160454 = listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.045)), Value(0.14)}), listed({Value((-0.05)), Value(0.24)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.31)), Value(0.52)}), listed({Value((-0.02)), Value(0.33)}), listed({Value(0.0), Value(0.56)}), listed({Value(0.02), Value(0.56)}), listed({Value(0.03), Value(0.34)}), listed({Value(0.3), Value(0.52)}), listed({Value(0.33), Value(0.5)}), listed({Value(0.05), Value(0.25)}), listed({Value(0.045), Value(0.14)}), listed({Value(0.07), Value(0.0)})}); set(g_71828, NM(209), t160454, SITE(107569)); t160454; });
(void)({ const double t160455 = 24.0; set(g_71828, NM(1420), Value(t160455), SITE(107570)); t160455; });
(void)({ const Value t160456 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.06)), Value(0.34)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.66)), Value(0.7)}), listed({Value((-0.2)), Value(0.97)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.66), Value(0.72)}), listed({Value(0.74), Value(0.44)}), listed({Value(0.06), Value(0.34)}), listed({Value(0.06), Value(0.0)})}); set(g_71828, NM(337), t160456, SITE(107571)); t160456; });
return g_71828;
}
// function 82563
Value w11833(const Call& c) { (void)c;   const Value time_72403 = c.fn->held_()[0]; const double R3_72411 = num(c.fn->held_()[1]);  Value __72421 = c[0]; Value e_72422 = c[1]; 
double a2_72423 = ({ double t162398 = ((num(e_72422) / 8.0) * M_PI); (t162398 + (num(time_72403) * 0.06)); });
return listed({listed({Value((50.0 - (R3_72411 * std::cos(a2_72423)))), Value((27.0 - (R3_72411 * std::sin(a2_72423))))}), listed({Value((50.0 + (R3_72411 * std::cos(a2_72423)))), Value((27.0 + (R3_72411 * std::sin(a2_72423))))})});
}
// day13 83729
Value w11933(const Call& c) { (void)c;     Value K_73072 = c[0]; 
return Value((less(get(get(K_73072, NM(121), SITE(109927)), NM(122), SITE(109928)), Value(8.0), 1) && less(get(get(K_73072, NM(121), SITE(109929)), NM(122), SITE(109930)), Value(19.0), 0)));
}
// function 85263
Value w12042(const Call& c) { (void)c;   const Value K_73843 = c.fn->held_()[0]; const Value i_73844 = c.fn->held_()[1];  Value X_73860 = c[0]; 
return ({ const Value t166606 = get(K_73843, NM(78), SITE(111132)); ({ const Value t166607[] = {X_73860, Value((num(get(i_73844, NM(108), SITE(111133))) - 1.0))}; invoke(t166606, NM(53), SITE(111134), t166607, uint32_t(2)); }); });
}
// crawler 85327
Value w12047(const Call& c) { Globals& G = *now_; (void)c;     Value K_73891 = c[0]; Value i_73892 = c[1]; Value T4_73893 = c[2]; 
const Value t166752 = T4_73893; needObject(t166752); Value mat5_73894 = get(t166752, NM(240), SITE(111196)); Value r_73895 = get(t166752, NM(126), SITE(111197)); Value m3_73896 = get(t166752, NM(235), SITE(111198)); Value u_73897 = element(({ const Value t166753[] = {({ Value t166755 = get(K_73891, NM(123), SITE(111199)); add(t166755, Value((num(({ const Value t166754[] = {Value(1.0)}; call(r_73895, undefined, t166754, uint32_t(1)); })) * 300.0))); }), Value(0.45), Value(60.0)}; call(G.turn_2512, undefined, t166753, uint32_t(3)); }), 0.0); Value P14_73898 = ({ const Value t166756[] = {K_73891, ({ Value t166757 = get(T4_73893, NM(83), SITE(111200)); add(t166757, Value((num(u_73897) * num(m3_73896)))); }), add(get(T4_73893, NM(8), SITE(111201)), Value(1.0)), m3_73896, get(T4_73893, NM(48), SITE(111202))}; call(G.pen5_2241, undefined, t166756, uint32_t(5)); }); Value st4_73899 = ({ const Value t166758[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_73894, undefined, t166758, uint32_t(1)); }); Value or_73900 = ({ const Value t166759[] = {listed({Value(206.0), Value(116.0), Value(64.0)})}; call(mat5_73894, undefined, t166759, uint32_t(1)); }); Value w_73901 = ({ const Value t166760[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_73894, undefined, t166760, uint32_t(1)); });
for (Walk t166761(listed({Value((-17.0)), Value(9.0)})); t166761.next();) { Value x_73902 = t166761.now();
{
(void)({ const Value t166762 = P14_73898; ({ const Value t166763[] = {x_73902, Value(0.4), Value(9.0), Value(3.0), ({ const Value t166764[] = {listed({Value(88.0), Value(88.0), Value(86.0)})}; call(mat5_73894, undefined, t166764, uint32_t(1)); })}; invoke(t166762, NM(82), SITE(111203), t166763, uint32_t(5)); }); });
(void)({ const Value t166765 = P14_73898; ({ const Value t166766[] = {listed({listed({listed({add(x_73902, Value(0.6)), Value(1.9)}), listed({add(x_73902, Value(8.4)), Value(1.9)})})}), ({ const Value t166767[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_73894, undefined, t166767, uint32_t(1)); }), Value(1.4)}; invoke(t166765, NM(246), SITE(111204), t166766, uint32_t(3)); }); });
}
}
(void)({ const Value t166768 = P14_73898; ({ const Value t166769[] = {Value((-20.0)), Value(3.4), Value(40.0), Value(4.0), st4_73899}; invoke(t166768, NM(82), SITE(111205), t166769, uint32_t(5)); }); });
(void)({ const Value t166770 = P14_73898; ({ const Value t166771[] = {Value((-24.0)), Value(7.4), Value(48.0), Value(7.6), st4_73899}; invoke(t166770, NM(82), SITE(111206), t166771, uint32_t(5)); }); });
if (less(m3_73896, Value(0.7), 1)) {
(void)({ const Value t166772 = P14_73898; ({ const Value t166773[] = {({ const Value t166774[] = {P14_73898, Value((-24.0)), Value(24.0), Value(8.0), Value(7.4), Value(15.0)}; call(G.rows__2583, undefined, t166774, uint32_t(6)); }), ({ const Value t166775[] = {K_73891, Value(0.2)}; call(G.dark2_2545, undefined, t166775, uint32_t(2)); }), Value(0.8)}; invoke(t166772, NM(246), SITE(111207), t166773, uint32_t(3)); }); });
}
(void)({ const Value t166776 = P14_73898; ({ const Value t166777[] = {({ Arr* t166778 = array(4); t166778->push(listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-18.0)), Value(112.0)})})); t166778->push(listed({listed({Value((-9.0)), Value(15.0)}), listed({Value((-9.0)), Value(112.0)})})); spread(t166778, ({ const Value t166779 = global(NM(154), SITE(111208)); ({ const Value t166780[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12048, "", 2, {}, 2))}; invoke(t166779, NM(100), SITE(111209), t166780, uint32_t(2)); }); })); spread(t166778, ({ const Value t166781 = global(NM(154), SITE(111210)); ({ const Value t166782[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w12049, "", 2, {}, 2))}; invoke(t166781, NM(100), SITE(111211), t166782, uint32_t(2)); }); })); Value{t166778}; }), st4_73899, Value(Jmax(1.1, (0.9 * num(m3_73896))))}; invoke(t166776, NM(246), SITE(111212), t166777, uint32_t(3)); }); });
(void)({ const Value t166783 = P14_73898; ({ const Value t166784[] = {listed({listed({listed({Value((-9.0)), Value(86.0)}), listed({Value(3.0), Value(86.0)})}), listed({listed({Value((-9.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)})}), listed({listed({Value((-9.0)), Value(38.0)}), listed({Value(2.0), Value(38.0)})})}), st4_73899, Value(Jmax(1.1, (1.2 * num(m3_73896))))}; invoke(t166783, NM(246), SITE(111213), t166784, uint32_t(3)); }); });
(void)({ const Value t166785 = P14_73898; ({ const Value t166786[] = {listed({listed({Value(1.5), Value(15.0)}), listed({Value(1.5), Value(74.0)}), listed({Value(2.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), or_73900}; invoke(t166785, NM(245), SITE(111214), t166786, uint32_t(2)); }); });
(void)({ const Value t166787 = P14_73898; ({ const Value t166788[] = {listed({listed({Value(2.6), Value(80.0)}), listed({Value(3.6), Value(92.0)}), listed({Value(5.2), Value(98.0)}), listed({Value(8.0), Value(98.0)}), listed({Value(9.6), Value(92.0)}), listed({Value(10.6), Value(80.0)})}), w_73901}; invoke(t166787, NM(245), SITE(111215), t166788, uint32_t(2)); }); });
(void)({ const Value t166789 = P14_73898; ({ const Value t166790[] = {listed({listed({Value(5.2), Value(98.0)}), listed({Value(6.1), Value(106.0)}), listed({Value(6.6), Value(113.0)}), listed({Value(7.1), Value(106.0)}), listed({Value(8.0), Value(98.0)})}), w_73901}; invoke(t166789, NM(245), SITE(111216), t166790, uint32_t(2)); }); });
for (Walk t166791(listed({Value((-2.6)), Value(11.9)})); t166791.next();) { Value x_73907 = t166791.now();
{
(void)({ const Value t166792 = P14_73898; ({ const Value t166793[] = {x_73907, Value(15.0), Value(3.9), Value(50.0), w_73901}; invoke(t166792, NM(82), SITE(111217), t166793, uint32_t(5)); }); });
(void)({ const Value t166794 = P14_73898; ({ const Value t166795[] = {listed({listed({x_73907, Value(65.0)}), listed({add(x_73907, Value(1.95)), Value(71.0)}), listed({add(x_73907, Value(3.9)), Value(65.0)})}), w_73901}; invoke(t166794, NM(245), SITE(111218), t166795, uint32_t(2)); }); });
(void)({ const Value t166796 = P14_73898; ({ const Value t166797[] = {x_73907, Value(40.0), Value(3.9), Value(1.4), ({ const Value t166798[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_73894, undefined, t166798, uint32_t(1)); }), Value(false)}; invoke(t166796, NM(82), SITE(111219), t166797, uint32_t(6)); }); });
}
}
(void)({ const Value t166799 = P14_73898; ({ const Value t166800[] = {listed({listed({Value(8.6), Value(15.0)}), listed({Value(8.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), ({ const Value t166801[] = {K_73891, Value(0.1)}; call(G.dark2_2545, undefined, t166801, uint32_t(2)); }), Value(false)}; invoke(t166799, NM(245), SITE(111220), t166800, uint32_t(3)); }); });
(void)({ const Value t166802 = P14_73898; ({ const Value t166803[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(60.0), Value((-1.0))})}), ({ const Value t166804[] = {listed({Value(190.0), Value(178.0), Value(152.0)})}; call(mat5_73894, undefined, t166804, uint32_t(1)); }), Value(false)}; invoke(t166802, NM(245), SITE(111221), t166803, uint32_t(3)); }); });
if (less(get(get(K_73891, NM(171), SITE(111222)), NM(203), SITE(111223)), Value(0.01), 1)) {
{
(void)({ const Value t166805[] = {K_73891, ({ const Value t166806 = P14_73898; ({ const Value t166807[] = {Value(5.0)}; invoke(t166806, NM(83), SITE(111224), t166807, uint32_t(1)); }); }), ({ const Value t166808 = P14_73898; ({ const Value t166809[] = {Value(50.0)}; invoke(t166808, NM(241), SITE(111225), t166809, uint32_t(1)); }); }), Value((56.0 * num(m3_73896))), listed({Value(240.0), Value(240.0), Value(226.0)}), Value((0.5 * num(get(get(K_73891, NM(171), SITE(111226)), NM(203), SITE(111227)))))}; call(G.glow2_2242, undefined, t166805, uint32_t(6)); });
(void)({ const Value t166810[] = {K_73891, P14_73898, listed({listed({Value((-18.0)), Value(113.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value(24.0), Value(15.0)}), listed({Value((-13.5)), Value(60.0)})}), G.RED13_2538}; call(G.lampRow_2292, undefined, t166810, uint32_t(4)); });
}
}
return undefined;
}
// function 85654
Value w12087(const Call& c) { Globals& G = *now_; (void)c;   const double cx_74149 = num(c.fn->held_()[0]); const double r_74146 = num(c.fn->held_()[1]); const double h4_74147 = num(c.fn->held_()[2]); const double d_74138 = num(c.fn->held_()[3]);  Value __74151 = c[0]; Value e_74152 = c[1]; 
double a2_74153 = ({ double t167516 = (num(e_74152) / 18.0); (t167516 * G.TAU43_2534); });
return listed({Value(f12086((cx_74149 + (std::cos(a2_74153) * r_74146)), d_74138)), Value((h4_74147 + ((std::sin(a2_74153) * r_74146) * 0.4)))});
}
// key 86221
Value w12148(const Call& c) { Globals& G = *now_; (void)c;     Value sd_74420 = c[0]; Value k_74421 = c[1]; Value X_74422 = c[2]; Value z_74423 = c[3]; Value share6_74424 = c[4]; 
return Value((num(({ Value t168253 = ({ const Value t168251[] = {sd_74420, add(k_74421, Value(200.0)), Value((num(X_74422) / ((num(z_74423) * 0.34) + 190.0)))}; call(G.noise_227, undefined, t168251, uint32_t(3)); }); add(t168253, Value((0.35 * num(({ const Value t168252[] = {sd_74420, add(k_74421, Value(240.0)), Value((num(X_74422) / ((num(z_74423) * 0.1) + 60.0)))}; call(G.noise_227, undefined, t168252, uint32_t(3)); }))))); })) - num(share6_74424)));
}
// function 87104
Value w12206(const Call& c) { (void)c;     Value p_74525 = c[0]; 
return add(({ const Value t168350 = Value((std::floor((num(p_74525) * 190.0)) / 100.0)); ({ const Value t168351[] = {Value(2.0)}; invoke(t168350, NM(174), SITE(112161), t168351, uint32_t(1)); }); }), TX(13));
}
// clock 88527
Value w12367(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75307 = c[0]; 
(void)({ const Value t169896 = E2_75307; ({ const Value t169897[] = {TX(8484), Value(0.0), Value(1.6), Value(6.0), Value(15.0)}; invoke(t169896, NM(448), SITE(112948), t169897, uint32_t(5)); }); });
Value h4_75308 = get(get(E2_75307, NM(988), SITE(112949)), NM(102), SITE(112950)); double y_75309 = 13.2; double a2_75310 = ((M_PI / 2.0) - ({ double t169898 = (num(h4_75308) / 12.0); (t169898 * G.TAU46_2701); })); double b_75311 = ((M_PI / 2.0) - ({ double t169899 = Jmod(num(h4_75308), 1.0); (t169899 * G.TAU46_2701); })); double m3_75312 = ({ Value t169901 = get(get(E2_75307, NM(988), SITE(112951)), NM(181), SITE(112952)); (num(t169901) / num(({ Value t169900 = add(get(E2_75307, NM(108), SITE(112953)), Value(1.6)); add(t169900, get(get(E2_75307, NM(988), SITE(112954)), NM(285), SITE(112955))); }))); }); Value P14_75313 = ({ const Value t169902[] = {get(E2_75307, NM(988), SITE(112956)), ({ const Value t169903 = get(E2_75307, NM(988), SITE(112957)); ({ const Value t169904[] = {get(E2_75307, NM(83), SITE(112958)), add(get(E2_75307, NM(108), SITE(112959)), Value(1.6))}; invoke(t169903, NM(296), SITE(112960), t169904, uint32_t(2)); }); }), ({ const Value t169905 = get(E2_75307, NM(988), SITE(112961)); ({ const Value t169906[] = {add(({ const Value t169907 = get(E2_75307, NM(1154), SITE(112962)); ({ const Value t169908[] = {get(E2_75307, NM(83), SITE(112963))}; invoke(t169907, NM(364), SITE(112964), t169908, uint32_t(1)); }); }), Value(0.3)), add(get(E2_75307, NM(108), SITE(112965)), Value(1.6))}; invoke(t169905, NM(297), SITE(112966), t169906, uint32_t(2)); }); }), Value(m3_75312), TX(271)}; call(G.pen5_2241, undefined, t169902, uint32_t(5)); });
(void)({ const Value t169909 = P14_75313; ({ const Value t169910[] = {listed({listed({listed({Value(0.0), Value(y_75309)}), listed({Value((std::cos(a2_75310) * 0.55)), Value((y_75309 + (std::sin(a2_75310) * 0.55)))})})}), TX(8485), Value(Jmax(1.3, (0.1 * m3_75312)))}; invoke(t169909, NM(246), SITE(112967), t169910, uint32_t(3)); }); });
(void)({ const Value t169911 = P14_75313; ({ const Value t169912[] = {listed({listed({listed({Value(0.0), Value(y_75309)}), listed({Value((std::cos(b_75311) * 0.84)), Value((y_75309 + (std::sin(b_75311) * 0.84)))})})}), TX(8485), Value(Jmax(1.0, (0.06 * m3_75312)))}; invoke(t169911, NM(246), SITE(112968), t169912, uint32_t(3)); }); });
if (less(get(E2_75307, NM(923), SITE(112969)), Value(0.5), 1)) {
{
(void)({ const Value t169913 = E2_75307; ({ const Value t169914[] = {Value(1.0), Value(2.6), made(SHAPE(4), {TX(620), Value((-1.0))})}; invoke(t169913, NM(909), SITE(112970), t169914, uint32_t(3)); }); });
(void)({ const Value t169915 = E2_75307; ({ const Value t169916[] = {Value(2.0), Value(3.3), made(SHAPE(4), {TX(470), Value((-1.0))})}; invoke(t169915, NM(909), SITE(112971), t169916, uint32_t(3)); }); });
}
}
return undefined;
}
// function 88770
Value w12396(const Call& c) { Globals& G = *now_; (void)c;     Value e_75418 = c[0]; 
return Value(!truthy(({ const Value t170211 = G.ONCE_2732; ({ const Value t170212[] = {element(e_75418, 0.0)}; invoke(t170211, NM(277), SITE(113187), t170212, uint32_t(1)); }); })));
}
// function 92669
Value w12593(const Call& c) { (void)c;   const Value s2_76280 = c.fn->held_()[0];  Value q2_76283 = c[0]; 
return Value((less(s2_76280, Value((num(get(q2_76283, NM(95), SITE(114470))) - 210.0)), 1) && less(s2_76280, add(get(q2_76283, NM(96), SITE(114471)), Value(300.0)), 0)));
}
// highland 93688
Value w12672(const Call& c) { Globals& G = *now_; (void)c;     Value X_76723 = c[0]; Value z_76724 = c[1]; Value base10_76725 = c[2]; Value k_76726 = c[3]; Value sd_76727 = c[4]; 
double u_76728 = ({ double t173506 = ({ double t173504 = (num(({ const Value t173502[] = {sd_76727, k_76726, Value((num(X_76723) / ((num(z_76724) * 0.5) + 260.0)))}; call(G.noise_227, undefined, t173502, uint32_t(3)); })) * 0.74); (t173504 + (num(({ const Value t173503[] = {sd_76727, add(k_76726, Value(40.0)), Value((num(X_76723) / ((num(z_76724) * 0.19) + 90.0)))}; call(G.noise_227, undefined, t173503, uint32_t(3)); })) * 0.24)); }); (t173506 + (0.03 * num(({ const Value t173505[] = {sd_76727, add(k_76726, Value(80.0)), Value((num(X_76723) / ((num(z_76724) * 0.05) + 30.0)))}; call(G.noise_227, undefined, t173505, uint32_t(3)); })))); });
return Value(({ double t173515 = ({ double t173510 = (num(base10_76725) - 0.5); (t173510 - ({ double t173509 = (5.0 * num(({ const Value t173507[] = {z_76724, Value(62.0), Value(180.0)}; call(G.ease_225, undefined, t173507, uint32_t(3)); }))); (t173509 * (1.0 - num(({ const Value t173508[] = {z_76724, Value(300.0), Value(900.0)}; call(G.ease_225, undefined, t173508, uint32_t(3)); })))); })); }); (t173515 + (({ Value t173514 = ({ const Value t173511[] = {z_76724}; call(G.upTo_2933, undefined, t173511, uint32_t(1)); }); (num(t173514) * num(({ const Value t173512[] = {({ const Value t173513[] = {Value(u_76728), Value((-0.42)), Value(0.62)}; call(G.ease_225, undefined, t173513, uint32_t(3)); })}; call(G.S12_2930, undefined, t173512, uint32_t(1)); }))); }) * 0.95)); }));
}
// function 94066
Value w12719(const Call& c) { (void)c;     Value s2_76878 = c[0]; Value q3_76879 = c[1]; 
return add(s2_76878, Value((less(({ const Value t173756 = q3_76879; ({ const Value t173757[] = {Value(0.0)}; invoke(t173756, NM(150), SITE(115288), t173757, uint32_t(1)); }); }), Value(255.0), 1) ? 1.0 : 0.52)));
}
// lookAt2 94822
Value w12775(const Call& c) { Globals& G = *now_; (void)c;     Value K_77237 = c[0]; Value X_77238 = c[1]; 
return ({ const Value t174412[] = {get(K_77237, NM(119), SITE(115563)), X_77238}; call(G.lookOf_309, undefined, t174412, uint32_t(2)); });
}
// function 95694
Value w12818(const Call& c) { (void)c;   const Value i_77433 = c.fn->held_()[0];  Value q2_77434 = c[0]; 
return Value((equal(get(q2_77434, NM(56), SITE(115676)), TX(196)) && (std::fabs(({ Value t174649 = get(q2_77434, NM(77), SITE(115677)); (num(t174649) - (num(i_77433) * 9.0)); })) < 7.0)));
}
// localtrain 97120
Value w12858(const Call& c) { Globals& G = *now_; (void)c;     Value K_77702 = c[0]; Value i_77703 = c[1]; Value T4_77704 = c[2]; 
const Value t175183 = K_77702; needObject(t175183); Value c2_77705 = get(t175183, NM(128), SITE(115955)); Value L3_77706 = get(t175183, NM(171), SITE(115956)); Value z_77707 = get(i_77703, NM(108), SITE(115957)); double A3_77708 = 900.0; double m3_77709 = ({ Value t175184 = get(K_77702, NM(181), SITE(115958)); (num(t175184) / num(add(z_77707, get(K_77702, NM(285), SITE(115959))))); }); Value f3_77711 = get(T4_77704, NM(240), SITE(115960)); double xa_77712 = ({ double t175189 = (num(get(i_77703, NM(77), SITE(115961))) - A3_77708); Jmax(t175189, (({ Value t175188 = get(K_77702, NM(77), SITE(115962)); (num(t175188) - (({ Value t175187 = ({ const Value t175185 = K_77702; ({ const Value t175186[] = {get(K_77702, NM(77), SITE(115963)), z_77707}; invoke(t175185, NM(296), SITE(115964), t175186, uint32_t(2)); }); }); (num(t175187) - num(get(get(K_77702, NM(82), SITE(115965)), NM(7), SITE(115966)))); }) / m3_77709)); }) - 12.0)); }); double xb_77713 = ({ Value t175194 = add(get(i_77703, NM(77), SITE(115967)), Value(A3_77708)); Jmin(num(t175194), num(add(({ Value t175193 = get(K_77702, NM(77), SITE(115968)); add(t175193, Value((({ Value t175192 = get(K_77702, NM(300), SITE(115969)); (num(t175192) - num(({ const Value t175190 = K_77702; ({ const Value t175191[] = {get(K_77702, NM(77), SITE(115970)), z_77707}; invoke(t175190, NM(296), SITE(115971), t175191, uint32_t(2)); }); }))); }) / m3_77709))); }), Value(12.0)))); });
double n3_77714 = 14.0;
if ((xb_77713 > xa_77712)) {
{
(void)({ const Value t175195 = c2_77705; invoke(t175195, NM(159), SITE(115972), nullptr, uint32_t(0)); });
{ double e_77720 = 0.0;
for (; (e_77720 <= n3_77714); (e_77720 = (e_77720 + 1.0))) {
(void)({ const Value t175197 = c2_77705; ({ const Value t175198[] = {f12860(({ const Value t175199[] = {Value(xa_77712), Value(xb_77713), Value((e_77720 / n3_77714))}; call(G.mix3_223, undefined, t175199, uint32_t(3)); }), K_77702, z_77707), f12859(({ const Value t175200[] = {Value(xa_77712), Value(xb_77713), Value((e_77720 / n3_77714))}; call(G.mix3_223, undefined, t175200, uint32_t(3)); }), K_77702, z_77707)}; invoke(t175197, NM(165), SITE(115973), t175198, uint32_t(2)); }); });
} }
{ double e_77721 = n3_77714;
for (; (e_77721 >= 0.0); (e_77721 = (e_77721 - 1.0))) {
(void)({ const Value t175202 = c2_77705; ({ const Value t175203[] = {f12860(({ const Value t175204[] = {Value(xa_77712), Value(xb_77713), Value((e_77721 / n3_77714))}; call(G.mix3_223, undefined, t175204, uint32_t(3)); }), K_77702, z_77707), add(f12859(({ const Value t175205[] = {Value(xa_77712), Value(xb_77713), Value((e_77721 / n3_77714))}; call(G.mix3_223, undefined, t175205, uint32_t(3)); }), K_77702, z_77707), Value((2.4 * m3_77709)))}; invoke(t175202, NM(165), SITE(115974), t175203, uint32_t(2)); }); });
} }
(void)({ const Value t175206 = c2_77705; invoke(t175206, NM(164), SITE(115975), nullptr, uint32_t(0)); });
(void)({ const Value t175208 = ({ const Value t175207[] = {listed({Value(124.0), Value(116.0), Value(98.0)})}; call(f3_77711, undefined, t175207, uint32_t(1)); }); set(c2_77705, NM(25), t175208, SITE(115976)); t175208; });
(void)({ const Value t175209 = c2_77705; invoke(t175209, NM(161), SITE(115977), nullptr, uint32_t(0)); });
(void)({ const Value t175210 = c2_77705; invoke(t175210, NM(159), SITE(115978), nullptr, uint32_t(0)); });
{ double e_77722 = 0.0;
for (; (e_77722 <= n3_77714); (e_77722 = (e_77722 + 1.0))) {
(void)({ const Value t175212 = c2_77705; ({ const Value t175213[] = {f12860(({ const Value t175214[] = {Value(xa_77712), Value(xb_77713), Value((e_77722 / n3_77714))}; call(G.mix3_223, undefined, t175214, uint32_t(3)); }), K_77702, z_77707), Value((num(f12859(({ const Value t175215[] = {Value(xa_77712), Value(xb_77713), Value((e_77722 / n3_77714))}; call(G.mix3_223, undefined, t175215, uint32_t(3)); }), K_77702, z_77707)) - 1.0))}; invoke(t175212, NM(165), SITE(115979), t175213, uint32_t(2)); }); });
} }
(void)({ const Value t175217 = ({ const Value t175216[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; call(f3_77711, undefined, t175216, uint32_t(1)); }); set(c2_77705, NM(158), t175217, SITE(115980)); t175217; });
(void)({ const double t175218 = Jmax(1.2, (0.3 * m3_77709)); set(c2_77705, NM(162), Value(t175218), SITE(115981)); t175218; });
(void)({ const Value t175219 = c2_77705; invoke(t175219, NM(163), SITE(115982), nullptr, uint32_t(0)); });
Value t_77718 = f63(i_77703, get(K_77702, NM(123), SITE(115983))); Value col_77719 = ({ Value t175221 = listed({listed({Value(208.0), Value(84.0), Value(56.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(92.0), Value(140.0), Value(84.0)})}); element(t175221, ({ const Value t175220[] = {get(i_77703, NM(106), SITE(115984)), Value(4.0)}; call(G.mod2_3019, undefined, t175220, uint32_t(2)); })); });
if (truthy(t_77718)) {
{ double e_77723 = 0.0;
for (; ({ double t175223 = e_77723; less(Value(t175223), get(t_77718, NM(115), SITE(115985)), 0); }); (e_77723 = (e_77723 + 1.0))) {
{
double X_77724 = ({ Value t175226 = get(t_77718, NM(7), SITE(115986)); (num(t175226) - ({ Value t175225 = get(t_77718, NM(114), SITE(115987)); (num(t175225) * (10.0 + ({ double t175224 = e_77723; (t175224 * num(get(t_77718, NM(169), SITE(115988)))); }))); })); });
if (((((X_77724 < (num(get(i_77703, NM(77), SITE(115989))) - A3_77708)) || less(Value(X_77724), add(get(i_77703, NM(77), SITE(115990)), Value(A3_77708)), 1)) || (X_77724 < (xa_77712 - 10.0))) || (X_77724 > (xb_77713 + 10.0)))) {
continue;
}
(void)({ const Value t175227 = c2_77705; invoke(t175227, NM(31), SITE(115991), nullptr, uint32_t(0)); });
(void)({ const Value t175228 = c2_77705; ({ const Value t175229[] = {f12860(Value(X_77724), K_77702, z_77707), Value((num(f12859(Value(X_77724), K_77702, z_77707)) - 1.5))}; invoke(t175228, NM(180), SITE(115992), t175229, uint32_t(2)); }); });
(void)({ const Value t175230 = c2_77705; ({ const Value t175231[] = {Value((-std::atan((({ Value t175236 = ({ const Value t175232 = get(K_77702, NM(78), SITE(115993)); ({ const Value t175233[] = {Value((X_77724 + 6.0)), z_77707}; invoke(t175232, NM(53), SITE(115994), t175233, uint32_t(2)); }); }); (num(t175236) - num(({ const Value t175234 = get(K_77702, NM(78), SITE(115995)); ({ const Value t175235[] = {Value((X_77724 - 6.0)), z_77707}; invoke(t175234, NM(53), SITE(115996), t175235, uint32_t(2)); }); }))); }) / 12.0))))}; invoke(t175230, NM(556), SITE(115997), t175231, uint32_t(1)); }); });
Value P14_77725 = ({ const Value t175237[] = {K_77702, Value(0.0), Value(0.0), Value(m3_77709), get(T4_77704, NM(48), SITE(115998))}; call(G.pen6_2956, undefined, t175237, uint32_t(5)); });
(void)({ const Value t175238 = P14_77725; ({ const Value t175239[] = {Value((-9.6)), Value(0.9), Value(19.2), Value(2.7), ({ const Value t175240[] = {col_77719}; call(f3_77711, undefined, t175240, uint32_t(1)); })}; invoke(t175238, NM(82), SITE(115999), t175239, uint32_t(5)); }); });
(void)({ const Value t175241 = P14_77725; ({ const Value t175242[] = {Value((-9.6)), Value(1.9), Value(19.2), Value(1.2), ({ const Value t175243[] = {listed({Value(240.0), Value(232.0), Value(208.0)})}; call(f3_77711, undefined, t175243, uint32_t(1)); }), Value(false)}; invoke(t175241, NM(82), SITE(116000), t175242, uint32_t(6)); }); });
(void)({ const Value t175244 = P14_77725; ({ const Value t175245[] = {Value((-9.6)), Value(3.5), Value(19.2), Value(0.3), ({ const Value t175246[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_77711, undefined, t175246, uint32_t(1)); })}; invoke(t175244, NM(82), SITE(116001), t175245, uint32_t(5)); }); });
{ double q2_77726 = 0.0;
for (; (q2_77726 < 7.0); (q2_77726 = (q2_77726 + 1.0))) {
(void)({ const Value t175248 = P14_77725; ({ const Value t175249[] = {Value(((-7.0) + (q2_77726 * 2.0))), Value(2.05), Value(1.5), Value(0.9), ({ const Value t175250 = K_77702; ({ const Value t175251[] = {({ const Value t175252 = K_77702; ({ const Value t175253[] = {({ const Value t175254 = L3_77706; ({ const Value t175255[] = {listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t175254, NM(267), SITE(116002), t175255, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(206.0)}), ({ const Value t175256[] = {K_77702}; call(G.eve3_2965, undefined, t175256, uint32_t(1)); })}; invoke(t175252, NM(234), SITE(116003), t175253, uint32_t(3)); }); })}; invoke(t175250, NM(233), SITE(116004), t175251, uint32_t(1)); }); }), Value(false)}; invoke(t175248, NM(82), SITE(116005), t175249, uint32_t(6)); }); });
} }
for (Walk t175257(listed({Value((-9.0)), Value(7.8)})); t175257.next();) { Value q2_77727 = t175257.now();
(void)({ const Value t175258 = P14_77725; ({ const Value t175259[] = {q2_77727, Value(1.1), Value(1.2), Value(2.2), ({ const Value t175260[] = {({ const Value t175261 = K_77702; ({ const Value t175262[] = {col_77719, G.WHITE23_2945, Value(0.25)}; invoke(t175261, NM(234), SITE(116006), t175262, uint32_t(3)); }); })}; call(f3_77711, undefined, t175260, uint32_t(1)); })}; invoke(t175258, NM(82), SITE(116007), t175259, uint32_t(5)); }); });
}
(void)({ const Value t175263 = P14_77725; ({ const Value t175264[] = {Value((-7.0)), Value(0.2), Value(3.0), Value(0.7), ({ const Value t175265[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_77711, undefined, t175265, uint32_t(1)); })}; invoke(t175263, NM(82), SITE(116008), t175264, uint32_t(5)); }); });
(void)({ const Value t175266 = P14_77725; ({ const Value t175267[] = {Value(4.0), Value(0.2), Value(3.0), Value(0.7), ({ const Value t175268[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_77711, undefined, t175268, uint32_t(1)); })}; invoke(t175266, NM(82), SITE(116009), t175267, uint32_t(5)); }); });
if ((e_77723 == 0.0)) {
(void)({ const Value t175269[] = {K_77702, ({ const Value t175270 = P14_77725; ({ const Value t175271[] = {Value((num(get(t_77718, NM(114), SITE(116010))) * 9.6))}; invoke(t175270, NM(83), SITE(116011), t175271, uint32_t(1)); }); }), ({ const Value t175272 = P14_77725; ({ const Value t175273[] = {Value(1.6)}; invoke(t175272, NM(241), SITE(116012), t175273, uint32_t(1)); }); }), Value((3.0 * m3_77709)), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.25 + (0.5 * num(({ const Value t175274[] = {K_77702}; call(G.eve3_2965, undefined, t175274, uint32_t(1)); })))))}; call(G.glow2_2242, undefined, t175269, uint32_t(6)); });
}
(void)({ const Value t175275 = c2_77705; invoke(t175275, NM(38), SITE(116013), nullptr, uint32_t(0)); });
}
} }
}
}
}
for (Walk t175276(listed({Value((-1.0)), Value(1.0)})); t175276.next();) { Value e_77728 = t175276.now();
{
Value X_77729 = ({ Value t175277 = get(i_77703, NM(77), SITE(116014)); add(t175277, Value((num(e_77728) * A3_77708))); }); Value x_77730 = f12860(X_77729, K_77702, z_77707);
if ((less(x_77730, Value((num(get(get(K_77702, NM(82), SITE(116015)), NM(7), SITE(116016))) - (60.0 * m3_77709))), 0) || less(x_77730, add(get(K_77702, NM(300), SITE(116017)), Value((60.0 * m3_77709))), 1))) {
continue;
}
Value P14_77731 = ({ const Value t175278[] = {K_77702, x_77730, add(f12859(X_77729, K_77702, z_77707), Value((2.0 * m3_77709))), Value(m3_77709), get(T4_77704, NM(48), SITE(116018))}; call(G.pen6_2956, undefined, t175278, uint32_t(5)); });
{ double k_77732 = 0.0;
for (; (k_77732 < 14.0); (k_77732 = (k_77732 + 1.0))) {
(void)({ const Value t175280[] = {K_77702, P14_77731, Value(((-26.0) + (k_77732 * 4.0))), Value((9.0 + (8.0 * num(({ const Value t175281 = T4_77704; ({ const Value t175282[] = {Value((70.0 + k_77732))}; invoke(t175281, NM(126), SITE(116019), t175282, uint32_t(1)); }); }))))), ({ Value t175283 = listed({TX(2330), TX(8545), TX(8546)}); element(t175283, Jmod(k_77732, 3.0)); }), ({ const Value t175284[] = {({ Value t175285 = get(i_77703, NM(106), SITE(116020)); add(t175285, Value(k_77732)); }), Value(6.0)}; call(G.mod2_3019, undefined, t175284, uint32_t(2)); })}; call(G.grow2_3006, undefined, t175280, uint32_t(6)); });
} }
}
}
return undefined;
}
// flowerfield 97480
Value w12891(const Call& c) { Globals& G = *now_; (void)c;     Value K_77976 = c[0]; Value i_77977 = c[1]; Value T4_77978 = c[2]; 
Value P14_77979 = ({ const Value t176007[] = {K_77976, T4_77978}; call(G.at6_3072, undefined, t176007, uint32_t(2)); }); const Value t176008 = K_77976; needObject(t176008); Value c2_77980 = get(t176008, NM(128), SITE(116367)); Value L3_77981 = get(t176008, NM(171), SITE(116368)); Value d_77982 = ({ const Value t176009[] = {K_77976}; call(G.dayOf2_2953, undefined, t176009, uint32_t(1)); }); Value s2_77983 = get(i_77977, NM(106), SITE(116369)); Value now4_77984 = ({ const Value t176010 = listed({listed({Value(62.0), Value(108.0), listed({Value(236.0), Value(208.0), Value(60.0)}), TX(8586)}), listed({Value(104.0), Value(156.0), listed({Value(226.0), Value(110.0), Value(170.0)}), TX(8587)}), listed({Value(166.0), Value(206.0), listed({Value(142.0), Value(112.0), Value(196.0)}), TX(8588)}), listed({Value(204.0), Value(240.0), listed({Value(240.0), Value(186.0), Value(44.0)}), TX(8589)}), listed({Value(262.0), Value(306.0), listed({Value(232.0), Value(150.0), Value(190.0)}), TX(8590)})}); ({ const Value t176011[] = {Value(function(w12892, "", 1, {d_77982}, 2))}; invoke(t176010, NM(355), SITE(116370), t176011, uint32_t(1)); }); }); double W8_77985 = 27.0;
(void)({ const Value t176012 = P14_77979; ({ const Value t176013[] = {listed({listed({Value((-W8_77985)), Value(0.0)}), listed({Value(((-W8_77985) + 4.0)), Value(3.0)}), listed({Value((W8_77985 - 4.0)), Value(3.0)}), listed({Value(W8_77985), Value(0.0)}), listed({Value((W8_77985 + 2.0)), Value((-1.0))}), listed({Value(((-W8_77985) - 2.0)), Value((-1.0))})}), ({ const Value t176014 = K_77976; ({ const Value t176015[] = {({ const Value t176016 = K_77976; ({ const Value t176017[] = {({ const Value t176018 = K_77976; ({ const Value t176019[] = {({ const Value t176020 = L3_77981; ({ const Value t176021[] = {(truthy(now4_77984) ? listed({Value(102.0), Value(120.0), Value(74.0)}) : listed({Value(126.0), Value(112.0), Value(84.0)}))}; invoke(t176020, NM(267), SITE(116371), t176021, uint32_t(1)); }); })}; invoke(t176018, NM(281), SITE(116372), t176019, uint32_t(1)); }); }), get(L3_77981, NM(78), SITE(116373)), Value(0.1)}; invoke(t176016, NM(234), SITE(116374), t176017, uint32_t(3)); }); })}; invoke(t176014, NM(233), SITE(116375), t176015, uint32_t(1)); }); }), Value(false)}; invoke(t176012, NM(245), SITE(116376), t176013, uint32_t(3)); }); });
if (truthy(now4_77984)) {
{
Value q2_77987 = element(now4_77984, 2.0); double a2_77988 = ({ Value t176024 = ({ const Value t176022[] = {d_77982, element(now4_77984, 0.0), add(element(now4_77984, 0.0), Value(9.0))}; call(G.ease_225, undefined, t176022, uint32_t(3)); }); Jmin(Jmin(1.0, num(t176024)), (1.0 - num(({ const Value t176023[] = {d_77982, Value((num(element(now4_77984, 1.0)) - 8.0)), element(now4_77984, 1.0)}; call(G.ease_225, undefined, t176023, uint32_t(3)); })))); });
{ double y_77989 = 0.0;
for (; (y_77989 < 7.0); (y_77989 = (y_77989 + 1.0))) {
{
(void)({ const Value t176026 = c2_77980; invoke(t176026, NM(159), SITE(116377), nullptr, uint32_t(0)); });
{ double e_77990 = 0.0;
for (; (e_77990 < 90.0); (e_77990 = (e_77990 + 1.0))) {
{
double x_77991 = ({ double t176031 = ((-W8_77985) + (({ double t176030 = ((W8_77985 * 2.0) - (y_77989 * 1.1)); (t176030 * num(({ double t176029 = e_77990; add(Value(t176029), ({ const Value t176028[] = {s2_77983, Value(e_77990), Value(y_77989)}; call(G.hash_226, undefined, t176028, uint32_t(3)); })); }))); }) / 90.0)); (t176031 + (y_77989 * 0.55)); }); double yy_77992 = ({ double t176033 = ((-0.9) + (y_77989 * 0.62)); (t176033 + (0.2 * num(({ const Value t176032[] = {s2_77983, Value(e_77990), Value((y_77989 + 9.0))}; call(G.hash_226, undefined, t176032, uint32_t(3)); })))); }); double R3_77993 = Jmax(1.0, ({ double t176034 = (0.26 - (0.018 * y_77989)); (t176034 * num(get(P14_77979, NM(235), SITE(116378)))); }));
(void)({ const Value t176035 = c2_77980; ({ const Value t176036[] = {add(({ const Value t176037 = P14_77979; ({ const Value t176038[] = {Value(x_77991)}; invoke(t176037, NM(83), SITE(116379), t176038, uint32_t(1)); }); }), Value(R3_77993)), ({ const Value t176039 = P14_77979; ({ const Value t176040[] = {Value(yy_77992)}; invoke(t176039, NM(241), SITE(116380), t176040, uint32_t(1)); }); })}; invoke(t176035, NM(166), SITE(116381), t176036, uint32_t(2)); }); });
(void)({ const Value t176041 = c2_77980; ({ const Value t176042[] = {({ const Value t176043 = P14_77979; ({ const Value t176044[] = {Value(x_77991)}; invoke(t176043, NM(83), SITE(116382), t176044, uint32_t(1)); }); }), ({ const Value t176045 = P14_77979; ({ const Value t176046[] = {Value(yy_77992)}; invoke(t176045, NM(241), SITE(116383), t176046, uint32_t(1)); }); }), Value(R3_77993), Value(0.0), Value(G.TAU53_2944)}; invoke(t176041, NM(175), SITE(116384), t176042, uint32_t(5)); }); });
}
} }
(void)({ const Value t176055 = ({ const Value t176047 = K_77976; ({ const Value t176048[] = {({ const Value t176049 = K_77976; ({ const Value t176050[] = {({ const Value t176051 = L3_77981; ({ const Value t176052[] = {({ const Value t176053 = K_77976; ({ const Value t176054[] = {q2_77987, (truthy(double(i32(y_77989) & i32(1.0))) ? G.BLACK20_2948 : G.WHITE23_2945), Value(0.08)}; invoke(t176053, NM(234), SITE(116385), t176054, uint32_t(3)); }); })}; invoke(t176051, NM(267), SITE(116386), t176052, uint32_t(1)); }); }), get(L3_77981, NM(78), SITE(116387)), Value(0.12)}; invoke(t176049, NM(234), SITE(116388), t176050, uint32_t(3)); }); }), Value(a2_77988)}; invoke(t176047, NM(233), SITE(116389), t176048, uint32_t(2)); }); }); set(c2_77980, NM(25), t176055, SITE(116390)); t176055; });
(void)({ const Value t176056 = c2_77980; invoke(t176056, NM(161), SITE(116391), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t176057 = listed({Value(250.0), Value(246.0), Value(236.0)}); f3595(K_77976, P14_77979, (W8_77985 - 1.0), 2.8, t176057, element(now4_77984, 3.0), undefined); });
}
}
if (truthy(({ const Value t176058 = now4_77984; !truthy(t176058) ? t176058 : Value(less(get(L3_77981, NM(263), SITE(116392)), Value(0.4), 1)); }))) {
(void)({ const Value t176059[] = {K_77976, get(i_77977, NM(77), SITE(116393)), Value((num(get(i_77977, NM(108), SITE(116394))) - 1.0)), Value(4.0), s2_77983, Value(30.0), made(SHAPE(104), {TX(624)})}; call(G.crowd_3074, undefined, t176059, uint32_t(7)); });
}
return undefined;
}
// fishmarket 97591
Value w12901(const Call& c) { Globals& G = *now_; (void)c;     Value K_78056 = c[0]; Value i_78057 = c[1]; Value T4_78058 = c[2]; 
Value P14_78059 = ({ const Value t176283[] = {K_78056, T4_78058}; call(G.at6_3072, undefined, t176283, uint32_t(2)); }); Value f3_78060 = ({ const Value t176284[] = {K_78056}; call(G.near6_2238, undefined, t176284, uint32_t(1)); }); Value s2_78061 = get(i_78057, NM(106), SITE(116531)); Value t_78062 = ({ const Value t176285[] = {K_78056}; call(G.hourOf_2954, undefined, t176285, uint32_t(1)); });
(void)({ const Value t176286 = P14_78059; ({ const Value t176287[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(5.4), ({ const Value t176288[] = {listed({Value(198.0), Value(206.0), Value(206.0)})}; call(f3_78060, undefined, t176288, uint32_t(1)); })}; invoke(t176286, NM(82), SITE(116532), t176287, uint32_t(5)); }); });
(void)({ const Value t176289 = P14_78059; ({ const Value t176290[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(3.9), ({ const Value t176291 = K_78056; ({ const Value t176292[] = {({ const Value t176293 = K_78056; ({ const Value t176294[] = {({ const Value t176295 = get(K_78056, NM(171), SITE(116533)); ({ const Value t176296[] = {listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t176295, NM(267), SITE(116534), t176296, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((0.5 * num(({ const Value t176297[] = {K_78056}; call(G.eve3_2965, undefined, t176297, uint32_t(1)); }))))}; invoke(t176293, NM(234), SITE(116535), t176294, uint32_t(3)); }); })}; invoke(t176291, NM(233), SITE(116536), t176292, uint32_t(1)); }); })}; invoke(t176289, NM(82), SITE(116537), t176290, uint32_t(5)); }); });
(void)({ const Value t176298 = P14_78059; ({ const Value t176299[] = {listed({listed({Value((-16.0)), Value(5.2)}), listed({Value((-15.0)), Value(7.0)}), listed({Value(15.0), Value(7.0)}), listed({Value(16.0), Value(5.2)})}), ({ const Value t176300[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; call(f3_78060, undefined, t176300, uint32_t(1)); })}; invoke(t176298, NM(245), SITE(116538), t176299, uint32_t(2)); }); });
(void)({ const Value t176301 = P14_78059; ({ const Value t176302[] = {TX(8596), Value(0.0), Value(4.25), Value(1.05), ({ const Value t176303[] = {listed({Value(30.0), Value(70.0), Value(130.0)})}; call(f3_78060, undefined, t176303, uint32_t(1)); })}; invoke(t176301, NM(37), SITE(116539), t176302, uint32_t(5)); }); });
{ double e_78063 = 0.0;
for (; (e_78063 < 14.0); (e_78063 = (e_78063 + 1.0))) {
{
double a2_78064 = ((-13.0) + (e_78063 * 1.9));
(void)({ const Value t176305 = P14_78059; ({ const Value t176306[] = {Value(a2_78064), Value(0.0), Value(1.5), Value(0.5), ({ const Value t176307[] = {({ Value t176308 = listed({listed({Value(70.0), Value(130.0), Value(190.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t176308, double(i32(e_78063) & i32(1.0))); })}; call(f3_78060, undefined, t176307, uint32_t(1)); })}; invoke(t176305, NM(82), SITE(116540), t176306, uint32_t(5)); }); });
(void)({ const Value t176309 = P14_78059; ({ const Value t176310[] = {listed({listed({listed({Value((a2_78064 + 0.2)), Value(0.55)}), listed({Value((a2_78064 + 1.2)), Value(0.6)})})}), ({ const Value t176311[] = {listed({Value(176.0), Value(190.0), Value(200.0)})}; call(f3_78060, undefined, t176311, uint32_t(1)); }), Value(1.6)}; invoke(t176309, NM(246), SITE(116541), t176310, uint32_t(3)); }); });
}
} }
if ((less(t_78062, Value(3.0), 1) && less(t_78062, Value(13.0), 0))) {
(void)({ const Value t176312[] = {K_78056, get(i_78057, NM(77), SITE(116542)), Value((num(get(i_78057, NM(108), SITE(116543))) - 0.6)), Value(5.0), s2_78061, Value(22.0), made(SHAPE(1913), {Value(1.0), TX(8597), TX(8059)})}; call(G.crowd_3074, undefined, t176312, uint32_t(7)); });
}
(void)({ const Value t176313[] = {K_78056, add(get(i_78057, NM(77), SITE(116544)), Value(19.0)), Value((num(get(i_78057, NM(108), SITE(116545))) - 2.0)), TX(2346), Value((-1.0)), s2_78061}; call(G.park3_3075, undefined, t176313, uint32_t(6)); });
{ double e_78065 = 0.0;
for (; (e_78065 < 4.0); (e_78065 = (e_78065 + 1.0))) {
(void)G.goes_3076;
} }
(void)({ const Value t176315[] = {K_78056, P14_78059, Value((-14.0)), Value(7.1), Value(7.0), Value(1.5), TX(8598), listed({Value(206.0), Value(52.0), Value(46.0)}), made(SHAPE(528), {Value(0.8)})}; call(G.plate3_2971, undefined, t176315, uint32_t(9)); });
return undefined;
}
// band2 97997
Value w12939(const Call& c) { (void)c;     Value K_78336 = c[0]; Value a2_78337 = c[1]; Value b_78338 = c[2]; Value z_78339 = c[3]; Value h0_78340 = c[4]; Value h1_78341 = c[5]; Value col_78342 = c[6]; 
const Value t177105 = K_78336; needObject(t177105); Value c2_78343 = get(t177105, NM(128), SITE(116940)); Value PX_78344 = get(t177105, NM(296), SITE(116941)); Value PY_78345 = get(t177105, NM(297), SITE(116942)); Value world_78346 = get(t177105, NM(119), SITE(116943));
(void)({ const Value t177106 = c2_78343; invoke(t177106, NM(159), SITE(116944), nullptr, uint32_t(0)); });
{ Value X_78347 = a2_78337;
for (; less(X_78347, b_78338, 2); (void)(X_78347 = add(X_78347, Value(10.0)))) {
(void)({ const Value t177108 = c2_78343; ({ const Value t177109[] = {({ const Value t177110[] = {X_78347, z_78339}; call(PX_78344, undefined, t177110, uint32_t(2)); }), ({ const Value t177111[] = {add(({ const Value t177112 = world_78346; ({ const Value t177113[] = {X_78347}; invoke(t177112, NM(40), SITE(116945), t177113, uint32_t(1)); }); }), h1_78341), z_78339}; call(PY_78345, undefined, t177111, uint32_t(2)); })}; invoke(t177108, NM(165), SITE(116946), t177109, uint32_t(2)); }); });
} }
(void)({ const Value t177114 = c2_78343; ({ const Value t177115[] = {({ const Value t177116[] = {b_78338, z_78339}; call(PX_78344, undefined, t177116, uint32_t(2)); }), ({ const Value t177117[] = {add(({ const Value t177118 = world_78346; ({ const Value t177119[] = {b_78338}; invoke(t177118, NM(40), SITE(116947), t177119, uint32_t(1)); }); }), h1_78341), z_78339}; call(PY_78345, undefined, t177117, uint32_t(2)); })}; invoke(t177114, NM(165), SITE(116948), t177115, uint32_t(2)); }); });
{ Value X_78348 = b_78338;
for (; less(X_78348, a2_78337, 3); (void)(X_78348 = Value((num(X_78348) - 10.0)))) {
(void)({ const Value t177121 = c2_78343; ({ const Value t177122[] = {({ const Value t177123[] = {X_78348, z_78339}; call(PX_78344, undefined, t177123, uint32_t(2)); }), ({ const Value t177124[] = {add(({ const Value t177125 = world_78346; ({ const Value t177126[] = {X_78348}; invoke(t177125, NM(40), SITE(116949), t177126, uint32_t(1)); }); }), h0_78340), z_78339}; call(PY_78345, undefined, t177124, uint32_t(2)); })}; invoke(t177121, NM(165), SITE(116950), t177122, uint32_t(2)); }); });
} }
(void)({ const Value t177127 = c2_78343; ({ const Value t177128[] = {({ const Value t177129[] = {a2_78337, z_78339}; call(PX_78344, undefined, t177129, uint32_t(2)); }), ({ const Value t177130[] = {add(({ const Value t177131 = world_78346; ({ const Value t177132[] = {a2_78337}; invoke(t177131, NM(40), SITE(116951), t177132, uint32_t(1)); }); }), h0_78340), z_78339}; call(PY_78345, undefined, t177130, uint32_t(2)); })}; invoke(t177127, NM(165), SITE(116952), t177128, uint32_t(2)); }); });
(void)({ const Value t177133 = c2_78343; invoke(t177133, NM(164), SITE(116953), nullptr, uint32_t(0)); });
(void)({ const Value t177134 = col_78342; set(c2_78343, NM(25), t177134, SITE(116954)); t177134; });
(void)({ const Value t177135 = c2_78343; invoke(t177135, NM(161), SITE(116955), nullptr, uint32_t(0)); });
return undefined;
}
// trafficlight 99193
Value w13070(const Call& c) { Globals& G = *now_; (void)c;     Value K_79161 = c[0]; Value q2_79162 = c[1]; Value T4_79163 = c[2]; 
(void)({ Value t179470 = ({ const Value t179469[] = {K_79161, T4_79163}; call(G.at7_3111, undefined, t179469, uint32_t(2)); }); f3573(K_79161, t179470, 0.0, 0.0, get(q2_79162, NM(110), SITE(118290))); });
return undefined;
}
// reset 100361
Value w13146(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79426 = c[0]; 
(void)({ const Value t179888 = construct(global(NM(396), SITE(118469)), nullptr, uint32_t(0)); set(self, NM(2507), t179888, SITE(118470)); t179888; });
(void)({ const double t179890 = ({ double t179889 = std::floor((num(s2_79426) / G.STEP9_3188)); (t179889 * G.STEP9_3188); }); set(self, NM(98), Value(t179890), SITE(118471)); t179890; });
Value a2_79427 = ({ const Value t179891 = self; ({ const Value t179892[] = {get(self, NM(98), SITE(118472))}; invoke(t179891, NM(3082), SITE(118473), t179892, uint32_t(1)); }); });
(void)({ const double t179893 = 1.0; set(self, NM(115), Value(t179893), SITE(118474)); t179893; });
(void)({ const double t179894 = 0.0; set(self, NM(235), Value(t179894), SITE(118475)); t179894; });
(void)({ const double t179895 = G.BLOCK2_3189; set(self, NM(112), Value(t179895), SITE(118476)); t179895; });
double N8_79428 = (G.BLOCK2_3189 * 2.0);
(void)({ const Value t179897 = ({ const Value t179896[] = {Value(N8_79428)}; construct(global(NM(424), SITE(118477)), t179896, uint32_t(1)); }); set(self, NM(83), t179897, SITE(118478)); t179897; });
(void)({ const Value t179899 = ({ const Value t179898[] = {Value(N8_79428)}; construct(global(NM(424), SITE(118479)), t179898, uint32_t(1)); }); set(self, NM(623), t179899, SITE(118480)); t179899; });
(void)({ const Value t179901 = ({ const Value t179900[] = {Value(N8_79428)}; construct(global(NM(424), SITE(118481)), t179900, uint32_t(1)); }); set(self, NM(1385), t179901, SITE(118482)); t179901; });
(void)({ const Value t179903 = ({ const Value t179902[] = {Value(N8_79428)}; construct(global(NM(424), SITE(118483)), t179902, uint32_t(1)); }); set(self, NM(988), t179903, SITE(118484)); t179903; });
(void)({ Value t179905 = get(self, NM(1385), SITE(118485)); ({ const Value t179904 = a2_79427; put(t179905, get(self, NM(112), SITE(118486)), t179904); t179904; }); });
return undefined;
}
// function 100774
Value w13197(const Call& c) { (void)c;      
return undefined;
}
// about2 101427
double f13224(Value i_79774, Value G16_79761) { 
Value a2_79775 = Value(0.0); double n4_79776 = 0.0;
{ double e_79777 = (-8.0);
for (; (e_79777 <= 8.0); (e_79777 = (e_79777 + 1.0))) {
if (({ Value t180547 = element(G16_79761, add(i_79774, Value(e_79777))); !equal(t180547, ({ 0.0; undefined; })); })) {
{
(void)(a2_79775 = ({ Value t180548 = a2_79775; add(t180548, element(G16_79761, add(i_79774, Value(e_79777)))); }));
(n4_79776 = (n4_79776 + 1.0));
}
}
} }
return ({ Value t180549 = a2_79775; (num(t180549) / n4_79776); });
}
// quad2 101480
Value f13241(Value o0_79848, Value h0_79849, Value k0_79850, Value o1_79851, Value h1_79852, Value k1_79853, Value col_79854, double k_79855, Value L3_79815, Value at14_79817, Value a2_79835, Value b_79836, Value o_79825) { if (missing(k_79855)) k_79855 = 3.0; 
return ({ const Value t180723 = L3_79815; ({ const Value t180724[] = {({ const Value t180725[] = {a2_79835, o0_79848, h0_79849}; call(at14_79817, undefined, t180725, uint32_t(3)); }), ({ const Value t180726[] = {b_79836, o1_79851, h1_79852}; call(at14_79817, undefined, t180726, uint32_t(3)); }), ({ const Value t180727[] = {b_79836, element(k1_79853, 0.0), element(k1_79853, 1.0)}; call(at14_79817, undefined, t180727, uint32_t(3)); }), ({ const Value t180728[] = {a2_79835, element(k0_79850, 0.0), element(k0_79850, 1.0)}; call(at14_79817, undefined, t180728, uint32_t(3)); }), col_79854, Value(k_79855), f13240(a2_79835, o_79825), f13240(b_79836, o_79825), f13240(b_79836, o_79825), f13240(a2_79835, o_79825)}; invoke(t180723, NM(1626), SITE(119126), t180724, uint32_t(10)); }); });
}
// tree 103139
Value w13340(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80477 = c[0]; Value d_80478 = c[1]; Value h4_80479 = c[2]; Value t181549 = c[3]; if (t181549.undef()) t181549 = listed({Value(74.0), Value(92.0), Value(52.0)}); Value c2_80480 = t181549; 
(void)({ const Value t181550 = self; ({ const Value t181551[] = {X_80477, d_80478}; invoke(t181550, NM(53), SITE(119608), t181551, uint32_t(2)); }); });
(void)({ const Value t181552 = self; ({ const Value t181553[] = {Value((num(X_80477) - 0.22)), add(X_80477, Value(0.22)), Value((num(d_80478) - 0.2)), add(d_80478, Value(0.2)), Value(0.0), Value((num(h4_80479) * 0.5)), get(G.C2_3308, NM(209), SITE(119609))}; invoke(t181552, NM(82), SITE(119610), t181553, uint32_t(7)); }); });
{ double i_80481 = 0.0;
for (; (i_80481 < 6.0); (i_80481 = (i_80481 + 1.0))) {
{
Value a2_80482 = ({ double t181556 = (((i_80481 / 6.0) * M_PI) * 2.0); add(Value(t181556), ({ const Value t181555 = self; invoke(t181555, NM(126), SITE(119611), nullptr, uint32_t(0)); })); }); double q2_80483 = ((i_80481 == 5.0) ? 0.0 : (0.22 * num(h4_80479))); Value x_80484 = add(X_80477, Value((std::cos(num(a2_80482)) * q2_80483))); double r_80485 = (num(h4_80479) * (0.21 + (0.07 * num(({ const Value t181557 = self; invoke(t181557, NM(126), SITE(119612), nullptr, uint32_t(0)); })))));
(void)({ const Value t181558 = self; ({ const Value t181559[] = {x_80484, Value(({ double t181561 = (num(h4_80479) * (0.62 + (0.16 * num(({ const Value t181560 = self; invoke(t181560, NM(126), SITE(119613), nullptr, uint32_t(0)); }))))); (t181561 + ((i_80481 == 5.0) ? (num(h4_80479) * 0.1) : 0.0)); })), add(d_80478, Value(((std::sin(num(a2_80482)) * q2_80483) * 0.7))), Value(r_80485), ({ const Value t181562[] = {c2_80480, Value((0.78 + (0.3 * num(({ const Value t181563 = self; invoke(t181563, NM(126), SITE(119614), nullptr, uint32_t(0)); })))))}; call(G.dim6_3307, undefined, t181562, uint32_t(2)); })}; invoke(t181558, NM(709), SITE(119615), t181559, uint32_t(5)); }); });
}
} }
return undefined;
}
// box 105183
Value w13473(const Call& c) { (void)c;   const Value L3_81291 = c.fn->held_()[0]; const Value a2_81294 = c.fn->held_()[1]; const Value sc_81290 = c.fn->held_()[2]; const Value out10_81293 = c.fn->held_()[3]; const Value at14_81292 = c.fn->held_()[4];  Value s0_81316 = c[0]; Value s1_81317 = c[1]; Value o0_81318 = c[2]; Value o1_81319 = c[3]; Value y02_81320 = c[4]; Value y12_81321 = c[5]; Value c2_81322 = c[6]; Value t183855 = c[7]; if (t183855.undef()) t183855 = Value(3.0); Value k_81323 = t183855; 
(void)({ const Value t183856 = L3_81291; ({ const Value t183857[] = {f13469(s0_81316, o0_81318, y02_81320, sc_81290, out10_81293, at14_81292), f13469(s0_81316, o1_81319, y02_81320, sc_81290, out10_81293, at14_81292), f13469(s0_81316, o1_81319, y12_81321, sc_81290, out10_81293, at14_81292), f13469(s0_81316, o0_81318, y12_81321, sc_81290, out10_81293, at14_81292), f13471(c2_81322, 0.86, k_81323), k_81323}; invoke(t183856, NM(1626), SITE(120758), t183857, uint32_t(6)); }); });
(void)({ const Value t183858 = L3_81291; ({ const Value t183859[] = {f13469(s1_81317, o1_81319, y02_81320, sc_81290, out10_81293, at14_81292), f13469(s1_81317, o0_81318, y02_81320, sc_81290, out10_81293, at14_81292), f13469(s1_81317, o0_81318, y12_81321, sc_81290, out10_81293, at14_81292), f13469(s1_81317, o1_81319, y12_81321, sc_81290, out10_81293, at14_81292), f13471(c2_81322, 0.7, k_81323), k_81323}; invoke(t183858, NM(1626), SITE(120759), t183859, uint32_t(6)); }); });
(void)({ const Value t183860 = L3_81291; ({ const Value t183861[] = {f13469(s1_81317, o0_81318, y02_81320, sc_81290, out10_81293, at14_81292), f13469(s0_81316, o0_81318, y02_81320, sc_81290, out10_81293, at14_81292), f13469(s0_81316, o0_81318, y12_81321, sc_81290, out10_81293, at14_81292), f13469(s1_81317, o0_81318, y12_81321, sc_81290, out10_81293, at14_81292), f13471(c2_81322, 0.76, k_81323), k_81323}; invoke(t183860, NM(1626), SITE(120760), t183861, uint32_t(6)); }); });
if (less(y12_81321, Value(0.5), 1)) {
(void)({ const Value t183862 = L3_81291; ({ const Value t183863[] = {f13469(s0_81316, o1_81319, y02_81320, sc_81290, out10_81293, at14_81292), f13469(s1_81317, o1_81319, y02_81320, sc_81290, out10_81293, at14_81292), f13469(s1_81317, o1_81319, y12_81321, sc_81290, out10_81293, at14_81292), f13469(s0_81316, o1_81319, y12_81321, sc_81290, out10_81293, at14_81292), f13471(c2_81322, 0.92, k_81323), k_81323}; invoke(t183862, NM(1626), SITE(120761), t183863, uint32_t(6)); }); });
}
(void)({ const Value t183864 = L3_81291; ({ const Value t183865[] = {f13469(s0_81316, o0_81318, y12_81321, sc_81290, out10_81293, at14_81292), f13469(s0_81316, o1_81319, y12_81321, sc_81290, out10_81293, at14_81292), f13469(s1_81317, o1_81319, y12_81321, sc_81290, out10_81293, at14_81292), f13469(s1_81317, o0_81318, y12_81321, sc_81290, out10_81293, at14_81292), f13471(c2_81322, 1.05, k_81323), k_81323}; invoke(t183864, NM(1626), SITE(120762), t183865, uint32_t(6)); }); });
if (less(y02_81320, Value(1.0), 1)) {
(void)({ const Value t183866 = L3_81291; ({ const Value t183867[] = {f13469(s1_81317, o0_81318, y02_81320, sc_81290, out10_81293, at14_81292), f13469(s1_81317, o1_81319, y02_81320, sc_81290, out10_81293, at14_81292), f13469(s0_81316, o1_81319, y02_81320, sc_81290, out10_81293, at14_81292), f13469(s0_81316, o0_81318, y02_81320, sc_81290, out10_81293, at14_81292), f13471(c2_81322, 0.55, k_81323), k_81323}; invoke(t183866, NM(1626), SITE(120763), t183867, uint32_t(6)); }); });
}
return undefined;
}
// function 105917
Value w13552(const Call& c) { (void)c;     Value v_81692 = c[0]; Value i_81693 = c[1]; Value q2_81694 = c[2]; 
return Value((!truthy(i_81693) || ((num(v_81692) - num(element(q2_81694, (num(i_81693) - 1.0)))) > 0.2)));
}
// function 106007
Value w13571(const Call& c) { (void)c;     Value f3_81786 = c[0]; 
return Value(((-num(get(f3_81786, NM(1665), SITE(121386)))) - 0.5));
}
// bar3 106240
Value f13627(double d0_82101, double d1_82102, double x02_82103, Value x12_82104, Value col_82105, double y_82106, Value F6_82014, Value g_82078, Value L3_82013, Value pt_82015) { 
Value p_82107 = ({ const Value t185198[] = {add(g_82078, Value(d0_82101))}; call(F6_82014, undefined, t185198, uint32_t(1)); }); Value r_82108 = ({ const Value t185199[] = {add(g_82078, Value(d1_82102))}; call(F6_82014, undefined, t185199, uint32_t(1)); });
(void)({ const Value t185200 = L3_82013; ({ const Value t185201[] = {({ const Value t185202[] = {p_82107, Value(x02_82103), Value(y_82106)}; call(pt_82015, undefined, t185202, uint32_t(3)); }), ({ const Value t185203[] = {p_82107, x12_82104, Value(y_82106)}; call(pt_82015, undefined, t185203, uint32_t(3)); }), ({ const Value t185204[] = {r_82108, x12_82104, Value(y_82106)}; call(pt_82015, undefined, t185204, uint32_t(3)); }), ({ const Value t185205[] = {r_82108, Value(x02_82103), Value(y_82106)}; call(pt_82015, undefined, t185205, uint32_t(3)); }), col_82105, Value(18.0)}; invoke(t185200, NM(1626), SITE(121573), t185201, uint32_t(6)); }); });
return undefined;
}
// at14 106553
Value f13730(Value p_82606, Value o2_82607, Value y_82608, Value pt_82595) { 
return ({ const Value t185791[] = {p_82606, o2_82607, Value((num(y_82608) - num(get(p_82606, NM(200), SITE(121977)))))}; call(pt_82595, undefined, t185791, uint32_t(3)); });
}
Value w13730(const Call& c) { (void)c; const Value pt_82595 = c.fn->held_()[0]; return Value(f13730(c[0], c[1], c[2], pt_82595)); }
// function 106682
Value w13751(const Call& c) { (void)c;     Value d_82687 = c[0]; 
return Value(!equal(get(d_82687, NM(262), SITE(122130)), Value(false)));
}
// X 106789
double f13760(Value x_82747, double w_82727, double q2_82725) { 
return ((num(x_82747) - (w_82727 / 2.0)) / q2_82725);
}
// function 106886
Value w13768(const Call& c) { (void)c;     Value e_82796 = c[0]; 
return Value(({ Value t186185 = get(get(e_82796, NM(217), SITE(122408)), NM(7), SITE(122409)); !equal(t186185, ({ 0.0; undefined; })); }));
}
// function 107007
Value w13798(const Call& c) { (void)c;     Value q2_82964 = c[0]; 
return listed({element(q2_82964, 1.0), element(q2_82964, 0.0)});
}
// inside8 107008
Value w13799(const Call& c) { (void)c;     Value p_82965 = c[0]; Value x_82966 = c[1]; Value y_82967 = c[2]; 
bool q2_82968 = false;
{ double i_82969 = 0.0; double j_82970 = (num(lengthOf(p_82965, SITE(122527))) - 1.0);
for (; ({ double t186322 = i_82969; less(Value(t186322), lengthOf(p_82965, SITE(122528)), 0); }); (void)(j_82970 = ({ const double t186320 = i_82969; i_82969 = (t186320 + 1.0); t186320; }))) {
if ((({ bool t186323 = less(element(element(p_82965, i_82969), 1.0), y_82967, 1); !(t186323 == less(element(element(p_82965, j_82970), 1.0), y_82967, 1)); }) && less(x_82966, ({ double t186328 = ({ double t186327 = ({ double t186325 = ({ Value t186324 = element(element(p_82965, j_82970), 0.0); (num(t186324) - num(element(element(p_82965, i_82969), 0.0))); }); (t186325 * (num(y_82967) - num(element(element(p_82965, i_82969), 1.0)))); }); (t186327 / ({ Value t186326 = element(element(p_82965, j_82970), 1.0); (num(t186326) - num(element(element(p_82965, i_82969), 1.0))); })); }); add(Value(t186328), element(element(p_82965, i_82969), 0.0)); }), 0))) {
(void)(q2_82968 = !q2_82968);
}
} }
return Value(q2_82968);
}
// leafy_ 107016
Value w13803(const Call& c) { (void)c;     Value c2_82975 = c[0]; 
return ({ const Value t186347 = ({ const Value t186345 = c2_82975; !truthy(t186345) ? t186345 : Value(({ Value t186344 = element(c2_82975, 1.0); less(t186344, Value((num(element(c2_82975, 0.0)) * 1.005)), 1); })); }); !truthy(t186347) ? t186347 : Value(({ Value t186346 = element(c2_82975, 1.0); less(t186346, Value((num(element(c2_82975, 2.0)) * 1.12)), 1); })); });
}
// data 107507
Value w13820(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t186497[] = {get(self, NM(96), SITE(122660)), Value(0.0), Value((num(get(self, NM(115), SITE(122661))) * 32.0))}; construct(global(NM(1137), SITE(122662)), t186497, uint32_t(3)); });
}
// BACK 108349
Value w13841(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BACK2_3509);
}
// function 108508
Value w13874(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_83134 = c.fn->held_()[0]; const Value Q2_83133 = c.fn->held_()[1]; const Value dt_83128 = c.fn->held_()[2];  Value i_83142 = c[0]; 
return ({ const Value t186658[] = {element(get(P14_83134, NM(182), SITE(122785)), i_83142), element(get(Q2_83133, NM(182), SITE(122786)), i_83142), Value(f13872(11.0, dt_83128))}; call(G.mix8_3445, undefined, t186658, uint32_t(3)); });
}
// dim8 108938
Value w13895(const Call& c) { (void)c;     Value c2_83266 = c[0]; Value f3_83267 = c[1]; 
return listed({Value((num(element(c2_83266, 0.0)) * num(f3_83267))), Value((num(element(c2_83266, 1.0)) * num(f3_83267))), Value((num(element(c2_83266, 2.0)) * num(f3_83267)))});
}
// function 109644
Value w13911(const Call& c) { (void)c;   const Value m3_83318 = c.fn->held_()[0]; const Value a2_83319 = c.fn->held_()[1]; const Value b_83320 = c.fn->held_()[2];  Value q2_83324 = c[0]; 
return Value((less(({ Value t187194 = get(m3_83318, NM(77), SITE(123116)); add(t187194, element(q2_83324, 0.0)); }), a2_83319, 3) && less(({ Value t187195 = get(m3_83318, NM(77), SITE(123117)); add(t187195, element(q2_83324, 0.0)); }), b_83320, 0)));
}
// function 110721
Value w13995(const Call& c) { (void)c;   const Value s2_83699 = c.fn->held_()[0];  Value i_83700 = c[0]; 
return Value((less(s2_83699, get(i_83700, NM(77), SITE(124065)), 1) && less(s2_83699, get(i_83700, NM(75), SITE(124066)), 0)));
}
// function 111334
Value w14125(const Call& c) { (void)c;   const Value X_84298 = c.fn->held_()[0]; const Value z_84288 = c.fn->held_()[1];  Value q3_84323 = c[0]; 
return Value(((less(X_84298, Value((num(get(q3_84323, NM(77), SITE(124904))) - 6.0)), 1) && less(X_84298, add(get(q3_84323, NM(75), SITE(124905)), Value(6.0)), 0)) && less(z_84288, Value(300.0), 0)));
}
// at14 111962
Value w14208(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double X_84935 = num(c.fn->held_()[0]); const Value i_84918 = c.fn->held_()[1]; const double ca_84925 = num(c.fn->held_()[2]); const Value out10_84919 = c.fn->held_()[3]; const Value o_84937 = c.fn->held_()[4]; const double sa_84926 = num(c.fn->held_()[5]); const Value p_84936 = c.fn->held_()[6]; const Value down5_84939 = c.fn->held_()[7]; const double rise_84938 = num(c.fn->held_()[8]);  Value x_84947 = c[0]; Value e_84948 = c[1]; 
Value q2_84949 = ({ const Value t190445 = self; ({ const Value t190446[] = {Value((X_84935 - ((num(get(i_84918, NM(84), SITE(126352))) * num(x_84947)) * ca_84925))), out10_84919}; invoke(t190445, NM(173), SITE(126353), t190446, uint32_t(2)); }); }); Value l_84950 = ({ const Value t190447[] = {q2_84949, add(o_84937, Value((num(x_84947) * sa_84926)))}; call(G.bow2_3193, undefined, t190447, uint32_t(2)); });
(void)({ const Value t190452 = ({ Value t190451 = ({ const Value t190448 = self; ({ const Value t190449[] = {q2_84949, add(o_84937, Value((num(x_84947) * sa_84926)))}; invoke(t190448, NM(2169), SITE(126354), t190449, uint32_t(2)); }); }); add(t190451, Value(Jmin(0.0, ({ Value t190450 = get(q2_84949, NM(200), SITE(126355)); (num(t190450) - num(get(p_84936, NM(200), SITE(126356)))); })))); }); put(down5_84939, e_84948, t190452); t190452; });
return listed({({ Value t190453 = get(q2_84949, NM(7), SITE(126357)); add(t190453, Value((num(get(q2_84949, NM(128), SITE(126358))) * num(l_84950)))); }), Value((({ double t190454 = (num(get(p_84936, NM(200), SITE(126359))) - 0.12); (t190454 - num(get(out10_84919, NM(8), SITE(126360)))); }) - rise_84938)), ({ Value t190455 = get(q2_84949, NM(108), SITE(126361)); add(t190455, Value((num(get(q2_84949, NM(115), SITE(126362))) * num(l_84950)))); })});
}
// at14 112004
Value f14214(Value o3_85007, Value y_85008, Value p_85000, Value out10_84959) { Globals& G = *now_; 
return listed({({ Value t190537 = get(p_85000, NM(7), SITE(126446)); add(t190537, Value(({ Value t190536 = get(p_85000, NM(128), SITE(126447)); (num(t190536) * num((o3_85007 = ({ const Value t190535[] = {p_85000, o3_85007}; call(G.bow2_3193, undefined, t190535, uint32_t(2)); })))); }))); }), add(Value(({ Value t190538 = get(p_85000, NM(200), SITE(126448)); (num(t190538) - num(get(out10_84959, NM(8), SITE(126449)))); })), y_85008), ({ Value t190540 = get(p_85000, NM(108), SITE(126450)); add(t190540, Value(({ Value t190539 = get(p_85000, NM(115), SITE(126451)); (num(t190539) * num(o3_85007)); }))); })});
}
// function 112615
Value w14277(const Call& c) { (void)c;     Value q2_85306 = c[0]; 
return Value(equal(element(q2_85306, 1.0), TX(1446)));
}
// ears2 114015
Value w14332(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85523 = c[0]; Value x_85524 = c[1]; Value y_85525 = c[2]; Value t191796 = c[3]; if (t191796.undef()) t191796 = Value(17.0); Value w_85526 = t191796; Value t191797 = c[4]; if (t191797.undef()) t191797 = Value(12.0); Value h4_85527 = t191797; Value t191798 = c[5]; if (t191798.undef()) t191798 = TX(2510); Value col_85528 = t191798; Value t191799 = c[6]; if (t191799.undef()) t191799 = Value(false); Value back5_85529 = t191799; 
(void)({ const Value t191800 = P14_85523; ({ const Value t191801[] = {glue({TX(1643), Value((num(x_85524) - 5.0)), TX(1), Value((num(y_85525) - (num(h4_85527) * 0.4))), TX(2502), add(x_85524, Value(5.0)), TX(1), Value((num(y_85525) - (num(h4_85527) * 0.1)))}), Value(3.4), TX(2510), Value(1.0)}; invoke(t191800, NM(1805), SITE(127544), t191801, uint32_t(4)); }); });
Value d_85530 = ({ const Value t191802[] = {listed({add(x_85524, Value(2.0)), Value((num(y_85525) - (num(h4_85527) / 2.0))), Value(4.0)}), listed({add(x_85524, w_85526), Value(((num(y_85525) - (num(h4_85527) / 2.0)) + 1.0)), Value(4.0)}), listed({Value((num(add(x_85524, w_85526)) - 1.0)), add(y_85525, Value((num(h4_85527) / 2.0))), Value(4.0)}), listed({add(x_85524, Value(2.0)), Value((num(add(y_85525, Value((num(h4_85527) / 2.0)))) - 1.0)), Value(3.0)})}; call(G.pp_3627, undefined, t191802, uint32_t(4)); });
(void)({ const Value t191803 = P14_85523; ({ const Value t191804[] = {d_85530, col_85528}; invoke(t191803, NM(96), SITE(127545), t191804, uint32_t(2)); }); });
(void)({ const Value t191805 = P14_85523; ({ const Value t191806[] = {d_85530, Value((num(y_85525) - (num(h4_85527) / 2.0))), add(y_85525, Value((num(h4_85527) / 2.0))), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t191805, NM(1806), SITE(127546), t191806, uint32_t(4)); }); });
if (truthy(back5_85529)) {
(void)({ const Value t191807 = P14_85523; ({ const Value t191808[] = {({ const Value t191809[] = {listed({add(x_85524, Value(4.0)), Value(((num(y_85525) - (num(h4_85527) / 2.0)) + 2.0)), Value(2.0)}), listed({Value((num(add(x_85524, w_85526)) - 2.0)), Value(((num(y_85525) - (num(h4_85527) / 2.0)) + 2.6)), Value(2.0)}), listed({Value((num(add(x_85524, w_85526)) - 3.0)), Value((num(add(y_85525, Value((num(h4_85527) / 2.0)))) - 2.0)), Value(2.0)}), listed({add(x_85524, Value(4.0)), Value((num(add(y_85525, Value((num(h4_85527) / 2.0)))) - 2.6)), Value(2.0)})}; call(G.pp_3627, undefined, t191809, uint32_t(4)); }), Value((num(y_85525) - (num(h4_85527) / 2.0))), add(y_85525, Value((num(h4_85527) / 2.0))), listed({listed({Value(0.0), listed({Value(74.0), Value(82.0), Value(86.0)})}), listed({Value(1.0), listed({Value(128.0), Value(142.0), Value(150.0)})})})}; invoke(t191807, NM(1806), SITE(127547), t191808, uint32_t(4)); }); });
}
return undefined;
}
// function 115969
Value w14478(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85855 = c.fn->held_()[0];   
(void)({ const Value t193859[] = {P14_85855, Value(26.0), Value(116.0), Value(0.9), Value(0.4)}; call(G.seat_3639, undefined, t193859, uint32_t(5)); });
(void)f4554(P14_85855, Value(26.0), Value(138.0), Value(0.7), 0.5);
return undefined;
}
// bonnet 120073
Value w14748(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86710 = c[0]; 
Value d_86711 = ({ const Value t199431[] = {TX(9698)}; call(G.s_3757, undefined, t199431, uint32_t(1)); });
(void)({ const Value t199432 = P14_86710; ({ const Value t199433[] = {d_86711}; invoke(t199432, NM(181), SITE(129947), t199433, uint32_t(1)); }); });
(void)({ const Value t199434 = P14_86710; ({ const Value t199435[] = {d_86711, Value((-30.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t199434, NM(236), SITE(129948), t199435, uint32_t(4)); }); });
(void)({ const Value t199436 = P14_86710; ({ const Value t199437[] = {({ const Value t199438[] = {TX(9699)}; call(G.s_3757, undefined, t199438, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t199436, NM(183), SITE(129949), t199437, uint32_t(4)); }); });
return undefined;
}
// dash 120982
Value w14773(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86940 = c[0]; 
Value HIDE2_86941 = listed({Value(168.0), Value(108.0), Value(66.0)});
Value T4_86943 = ({ const Value t201242[] = {TX(10021)}; call(G.s_3757, undefined, t201242, uint32_t(1)); });
(void)({ const Value t201243 = P14_86940; ({ const Value t201244[] = {T4_86943, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t201243, NM(181), SITE(130590), t201244, uint32_t(2)); }); });
(void)({ const Value t201245 = P14_86940; ({ const Value t201246[] = {T4_86943, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(0.5), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.95)})})}; invoke(t201245, NM(236), SITE(130591), t201246, uint32_t(4)); }); });
Value Q2_86944 = ({ const Value t201247[] = {TX(10022)}; call(G.s_3757, undefined, t201247, uint32_t(1)); });
(void)({ const Value t201248 = P14_86940; ({ const Value t201249[] = {Q2_86944, HIDE2_86941}; invoke(t201248, NM(181), SITE(130592), t201249, uint32_t(2)); }); });
(void)({ const Value t201250 = P14_86940; ({ const Value t201251[] = {Q2_86944, Value((-62.0)), Value((-34.0)), listed({listed({Value(0.0), TX(1424), Value(0.72)}), listed({Value(0.55), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t201250, NM(236), SITE(130593), t201251, uint32_t(4)); }); });
(void)({ const Value t201252 = P14_86940; ({ const Value t201253[] = {({ const Value t201254[] = {TX(10023)}; call(G.s_3757, undefined, t201254, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t201252, NM(183), SITE(130594), t201253, uint32_t(4)); }); });
Value Z6_86945 = ({ const Value t201255[] = {TX(10024)}; call(G.s_3757, undefined, t201255, uint32_t(1)); });
(void)({ const Value t201256 = P14_86940; ({ const Value t201257[] = {Z6_86945, HIDE2_86941}; invoke(t201256, NM(181), SITE(130595), t201257, uint32_t(2)); }); });
(void)({ const Value t201258 = P14_86940; ({ const Value t201259[] = {Z6_86945, Value((-62.0)), Value((-41.0)), listed({listed({Value(0.0), TX(1424), Value(0.72)}), listed({Value(0.6), TX(1424), Value(0.28)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t201258, NM(236), SITE(130596), t201259, uint32_t(4)); }); });
Value Y_86946 = ({ const Value t201260[] = {TX(10025)}; call(G.s_3757, undefined, t201260, uint32_t(1)); });
(void)({ const Value t201261 = P14_86940; ({ const Value t201262[] = {Y_86946, TX(2549)}; invoke(t201261, NM(181), SITE(130597), t201262, uint32_t(2)); }); });
(void)({ const Value t201263 = P14_86940; ({ const Value t201264[] = {Y_86946, Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t201263, NM(236), SITE(130598), t201264, uint32_t(4)); }); });
(void)({ const Value t201265 = P14_86940; ({ const Value t201266[] = {({ const Value t201267[] = {TX(10026)}; call(G.s_3757, undefined, t201267, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t201265, NM(181), SITE(130599), t201266, uint32_t(2)); }); });
(void)({ const Value t201268 = P14_86940; ({ const Value t201269[] = {({ const Value t201270[] = {TX(10027)}; call(G.s_3757, undefined, t201270, uint32_t(1)); }), HIDE2_86941, Value(0.85)}; invoke(t201268, NM(181), SITE(130600), t201269, uint32_t(3)); }); });
(void)({ const Value t201271 = P14_86940; ({ const Value t201272[] = {({ const Value t201273[] = {TX(10028)}; call(G.s_3757, undefined, t201273, uint32_t(1)); }), TX(1424)}; invoke(t201271, NM(181), SITE(130601), t201272, uint32_t(2)); }); });
{ double q2_86954 = 0.0;
for (; (q2_86954 < 14.0); (q2_86954 = (q2_86954 + 1.0))) {
{ double k_86955 = 0.0;
for (; (k_86955 < 4.0); (k_86955 = (k_86955 + 1.0))) {
{
double x_86956 = (57.2 + (q2_86954 * 1.9)); double y_86957 = ({ double t201277 = ({ double t201276 = ((-25.2) - (k_86955 * 1.9)); (t201276 - (Jmod(q2_86954, 2.0) * 0.95)); }); (t201277 + (q2_86954 * 0.05)); });
if (((y_86957 > (-30.8)) && (x_86956 < 69.6))) {
(void)({ const Value t201278 = P14_86940; ({ const Value t201279[] = {({ const Value t201280[] = {Value(x_86956), Value(y_86957), Value(0.85)}; call(G.ring3_3760, undefined, t201280, uint32_t(3)); }), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t201278, NM(183), SITE(130602), t201279, uint32_t(4)); }); });
}
}
} }
} }
(void)({ const Value t201281 = P14_86940; ({ const Value t201282[] = {({ const Value t201283[] = {TX(10029)}; call(G.s_3757, undefined, t201283, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t201281, NM(181), SITE(130603), t201282, uint32_t(2)); }); });
(void)f14774(47.6, (-29.6), 6.6, P14_86940);
(void)f14774(75.6, (-27.6), 5.0, P14_86940);
(void)f14774((-43.0), (-31.6), 6.4, P14_86940);
for (Walk t201284(listed({listed({Value(43.0), Value((-45.4)), Value(21.0)}), listed({Value((-43.0)), Value((-45.6)), Value(19.0)})})); t201284.next();) { const Value t201285 = listOf(t201284.now()); Value x_86958 = element(t201285, 0.0); Value y_86959 = element(t201285, 1.0); Value w_86960 = element(t201285, 2.0);
{
(void)({ const Value t201286 = P14_86940; ({ const Value t201287[] = {({ const Value t201288[] = {x_86958, y_86959, w_86960, Value(6.2), Value(2.4)}; call(G.box5_3761, undefined, t201288, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t201286, NM(181), SITE(130604), t201287, uint32_t(2)); }); });
(void)({ const Value t201289 = P14_86940; ({ const Value t201290[] = {({ const Value t201291[] = {x_86958, y_86959, w_86960, Value(6.2), Value(2.4)}; call(G.box5_3761, undefined, t201291, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t201289, NM(183), SITE(130605), t201290, uint32_t(4)); }); });
(void)({ const Value t201292 = P14_86940; ({ const Value t201293[] = {({ const Value t201294[] = {x_86958, y_86959, Value((num(w_86960) - 11.0)), Value(3.8), Value(0.5)}; call(G.box5_3761, undefined, t201294, uint32_t(5)); }), TX(1424)}; invoke(t201292, NM(181), SITE(130606), t201293, uint32_t(2)); }); });
(void)({ const Value t201295 = P14_86940; ({ const Value t201296[] = {glue({TX(1643), x_86958, TX(1), Value((num(y_86959) - 1.9)), TX(10030)}), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t201295, NM(183), SITE(130607), t201296, uint32_t(4)); }); });
for (Walk t201297(listed({Value((-1.0)), Value(1.0)})); t201297.next();) { Value k_86961 = t201297.now();
{
(void)({ const Value t201298 = P14_86940; ({ const Value t201299[] = {({ const Value t201300[] = {add(x_86958, Value((num(k_86961) * ((num(w_86960) / 2.0) - 3.0)))), y_86959, Value(2.6)}; call(G.ring3_3760, undefined, t201300, uint32_t(3)); }), TX(2549)}; invoke(t201298, NM(181), SITE(130608), t201299, uint32_t(2)); }); });
(void)({ const Value t201301 = P14_86940; ({ const Value t201302[] = {({ const Value t201303[] = {add(x_86958, Value((num(k_86961) * ((num(w_86960) / 2.0) - 3.0)))), y_86959, Value(1.9)}; call(G.ring3_3760, undefined, t201303, uint32_t(3)); }), TX(1424)}; invoke(t201301, NM(181), SITE(130609), t201302, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t201304 = P14_86940; ({ const Value t201305[] = {({ const Value t201306[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box5_3761, undefined, t201306, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t201304, NM(181), SITE(130610), t201305, uint32_t(2)); }); });
(void)({ const Value t201307 = P14_86940; ({ const Value t201308[] = {({ const Value t201309[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box5_3761, undefined, t201309, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t201307, NM(183), SITE(130611), t201308, uint32_t(4)); }); });
for (Walk t201310(listed({Value(58.0), Value(82.0)})); t201310.next();) { Value x_86962 = t201310.now();
{
(void)({ const Value t201311 = P14_86940; ({ const Value t201312[] = {({ const Value t201313[] = {x_86962, Value((-47.0)), Value(2.3)}; call(G.ring3_3760, undefined, t201313, uint32_t(3)); }), TX(2549)}; invoke(t201311, NM(181), SITE(130612), t201312, uint32_t(2)); }); });
(void)({ const Value t201314 = P14_86940; ({ const Value t201315[] = {({ const Value t201316[] = {x_86962, Value((-47.0)), Value(1.6)}; call(G.ring3_3760, undefined, t201316, uint32_t(3)); }), TX(1424)}; invoke(t201314, NM(181), SITE(130613), t201315, uint32_t(2)); }); });
}
}
for (Walk t201317(listed({Value(63.4), Value(66.8), Value(70.2), Value(73.6), Value(77.0)})); t201317.next();) { Value x_86963 = t201317.now();
(void)({ const Value t201318 = P14_86940; ({ const Value t201319[] = {glue({TX(1643), Value((num(x_86963) - 1.0)), TX(10031)}), Value(0.5), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t201318, NM(183), SITE(130614), t201319, uint32_t(4)); }); });
}
Value H6_86947 = ({ const Value t201320[] = {TX(10032)}; call(G.m_3758, undefined, t201320, uint32_t(1)); });
(void)({ const Value t201321 = P14_86940; ({ const Value t201322[] = {H6_86947, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t201321, NM(181), SITE(130615), t201322, uint32_t(2)); }); });
(void)({ const Value t201323 = P14_86940; ({ const Value t201324[] = {H6_86947, Value((-30.0)), Value((-16.6)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t201323, NM(236), SITE(130616), t201324, uint32_t(4)); }); });
(void)({ const Value t201325 = P14_86940; ({ const Value t201326[] = {({ const Value t201327[] = {TX(10033)}; call(G.s_3757, undefined, t201327, uint32_t(1)); }), Value(0.8), HIDE2_86941, Value(0.9)}; invoke(t201325, NM(1805), SITE(130617), t201326, uint32_t(4)); }); });
Value I2_86948 = ({ const Value t201328[] = {TX(10034)}; call(G.s_3757, undefined, t201328, uint32_t(1)); });
(void)({ const Value t201329 = P14_86940; ({ const Value t201330[] = {I2_86948, TX(1424)}; invoke(t201329, NM(96), SITE(130618), t201330, uint32_t(2)); }); });
(void)({ const Value t201331 = P14_86940; ({ const Value t201332[] = {({ const Value t201333[] = {TX(10035)}; call(G.s_3757, undefined, t201333, uint32_t(1)); }), listed({Value(22.0), Value(30.0), Value(36.0)})}; invoke(t201331, NM(96), SITE(130619), t201332, uint32_t(2)); }); });
(void)({ const Value t201334 = P14_86940; ({ const Value t201335[] = {({ const Value t201336[] = {TX(10035)}; call(G.s_3757, undefined, t201336, uint32_t(1)); }), Value((-37.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(100.0), Value(110.0)}), Value(0.3)})})}; invoke(t201334, NM(1806), SITE(130620), t201335, uint32_t(4)); }); });
(void)({ const Value t201337 = P14_86940; ({ const Value t201338[] = {({ const Value t201339[] = {TX(10036)}; call(G.s_3757, undefined, t201339, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t201337, NM(96), SITE(130621), t201338, uint32_t(2)); }); });
(void)({ const Value t201340 = P14_86940; ({ const Value t201341[] = {({ const Value t201342[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring3_3760, undefined, t201342, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t201340, NM(181), SITE(130622), t201341, uint32_t(2)); }); });
(void)({ const Value t201343 = P14_86940; ({ const Value t201344[] = {({ const Value t201345[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring3_3760, undefined, t201345, uint32_t(3)); }), Value((-37.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t201343, NM(236), SITE(130623), t201344, uint32_t(4)); }); });
(void)({ const Value t201346 = P14_86940; ({ const Value t201347[] = {({ const Value t201348[] = {Value(0.0), Value((-24.6)), Value(11.9)}; call(G.ring3_3760, undefined, t201348, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t201346, NM(183), SITE(130624), t201347, uint32_t(4)); }); });
(void)({ const Value t201349 = P14_86940; ({ const Value t201350[] = {({ const Value t201351[] = {Value(0.0), Value((-24.6)), Value(10.4)}; call(G.ring3_3760, undefined, t201351, uint32_t(3)); }), TX(1424)}; invoke(t201349, NM(181), SITE(130625), t201350, uint32_t(2)); }); });
(void)({ const Value t201352 = P14_86940; ({ const Value t201353[] = {({ const Value t201354[] = {Value(0.0), Value((-24.6)), Value(10.0)}; call(G.ring3_3760, undefined, t201354, uint32_t(3)); }), Value(0.5), listed({Value(150.0), Value(134.0), Value(58.0)}), Value(0.6)}; invoke(t201352, NM(183), SITE(130626), t201353, uint32_t(4)); }); });
(void)({ const Value t201355 = P14_86940; ({ const Value t201356[] = {({ const Value t201357[] = {TX(10037)}; call(G.s_3757, undefined, t201357, uint32_t(1)); }), TX(1424)}; invoke(t201355, NM(181), SITE(130627), t201356, uint32_t(2)); }); });
(void)({ const Value t201358 = P14_86940; ({ const Value t201359[] = {({ const Value t201360[] = {TX(10038)}; call(G.s_3757, undefined, t201360, uint32_t(1)); }), TX(1424)}; invoke(t201358, NM(181), SITE(130628), t201359, uint32_t(2)); }); });
(void)({ const Value t201361 = P14_86940; ({ const Value t201362[] = {({ const Value t201363[] = {TX(10039)}; call(G.s_3757, undefined, t201363, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t201361, NM(181), SITE(130629), t201362, uint32_t(2)); }); });
return undefined;
}
// bonnet 122293
Value w14846(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87326 = c[0]; 
Value b_87327 = ({ const Value t203983[] = {TX(10528)}; call(G.shut_3784, undefined, t203983, uint32_t(1)); });
(void)({ const Value t203984 = P14_87326; ({ const Value t203985[] = {b_87327, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t203984, NM(236), SITE(131497), t203985, uint32_t(4)); }); });
(void)({ const Value t203986 = P14_87326; ({ const Value t203987[] = {({ const Value t203988[] = {TX(10529)}; call(G.run4_3785, undefined, t203988, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t203986, NM(183), SITE(131498), t203987, uint32_t(4)); }); });
(void)({ const Value t203989 = P14_87326; ({ const Value t203990[] = {({ const Value t203991[] = {TX(10530)}; call(G.run4_3785, undefined, t203991, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t203989, NM(183), SITE(131499), t203990, uint32_t(4)); }); });
(void)({ const Value t203992 = P14_87326; ({ const Value t203993[] = {({ const Value t203994[] = {TX(10531)}; call(G.run4_3785, undefined, t203994, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t203992, NM(183), SITE(131500), t203993, uint32_t(4)); }); });
(void)({ const Value t203995 = P14_87326; ({ const Value t203996[] = {({ const Value t203997[] = {TX(10532)}; call(G.run4_3785, undefined, t203997, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t203995, NM(183), SITE(131501), t203996, uint32_t(4)); }); });
return undefined;
}
// dash 122818
Value w14865(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87405 = c[0]; 
(void)({ const Value t205101 = P14_87405; ({ const Value t205102[] = {({ const Value t205103[] = {TX(10721)}; call(G.shut_3784, undefined, t205103, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t205101, NM(181), SITE(131871), t205102, uint32_t(2)); }); });
(void)({ const Value t205104 = P14_87405; ({ const Value t205105[] = {TX(10722), Value(0.4), TX(2532), Value(0.5)}; invoke(t205104, NM(183), SITE(131872), t205105, uint32_t(4)); }); });
(void)({ const Value t205106 = P14_87405; ({ const Value t205107[] = {({ const Value t205108[] = {TX(10723)}; call(G.shut_3784, undefined, t205108, uint32_t(1)); }), Value((-60.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(43.0)})}), listed({Value(0.7), listed({Value(58.0), Value(61.0), Value(63.0)})}), listed({Value(0.92), listed({Value(84.0), Value(88.0), Value(90.0)})}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(122.0)})})})}; invoke(t205106, NM(236), SITE(131873), t205107, uint32_t(4)); }); });

(void)f14866(({ const Value t205109[] = {TX(10724)}; call(G.shut_3784, undefined, t205109, uint32_t(1)); }), (-46.0), (-16.0), P14_87405);
(void)f14866(({ const Value t205110[] = {TX(10725)}; call(G.shut_3784, undefined, t205110, uint32_t(1)); }), (-60.0), (-23.0), P14_87405);
for (Walk t205111(listed({listed({TX(10726), Value(0.0)}), listed({TX(10727), Value(0.0)}), listed({TX(10728), Value(0.0)}), listed({TX(10729), Value(0.0)}), listed({TX(10730), Value(0.0)})})); t205111.next();) { const Value t205112 = listOf(t205111.now()); Value d_87411 = element(t205112, 0.0); Value y_87412 = element(t205112, 1.0);
(void)({ const Value t205113 = P14_87405; ({ const Value t205114[] = {d_87411, Value(0.3), listed({Value(58.0), Value(30.0), Value(16.0)}), Value(0.5)}; invoke(t205113, NM(183), SITE(131874), t205114, uint32_t(4)); }); });
}

(void)f14867(Value((-8.4)), (-27.2), 11.2, Value(90.0), P14_87405);
(void)f14867(Value(12.6), (-27.2), 10.2, Value(200.0), P14_87405);
(void)f14867(Value((-25.8)), (-22.8), 4.4, Value(130.0), P14_87405);
(void)f14867(Value((-25.8)), (-32.6), 4.4, Value(60.0), P14_87405);
(void)f14867(Value(27.0), (-22.8), 3.8, Value(110.0), P14_87405);
(void)f14867(Value(27.0), (-31.6), 3.8, Value(70.0), P14_87405);
for (Walk t205115(listed({Value(42.4), Value(52.0), Value(61.6)})); t205115.next();) { Value x_87417 = t205115.now();
(void)f14867(x_87417, (-31.0), 4.4, undefined, P14_87405);
}
{ double x_87418 = 40.0;
for (; (x_87418 < 68.0); (void)(x_87418 = (x_87418 + 4.0))) {
{
(void)({ const Value t205117 = P14_87405; ({ const Value t205118[] = {glue({TX(1643), Value(x_87418), TX(10731)}), Value(1.2), TX(1423), Value(1.0)}; invoke(t205117, NM(183), SITE(131875), t205118, uint32_t(4)); }); });
(void)({ const Value t205119 = P14_87405; ({ const Value t205120[] = {({ const Value t205121[] = {Value(x_87418), Value((-46.4)), Value(1.0)}; call(G.ov2_3786, undefined, t205121, uint32_t(3)); }), TX(1423)}; invoke(t205119, NM(181), SITE(131876), t205120, uint32_t(2)); }); });
}
} }
(void)({ const Value t205122 = P14_87405; ({ const Value t205123[] = {({ const Value t205124[] = {Value(47.0), Value((-55.0)), Value(2.6)}; call(G.ov2_3786, undefined, t205124, uint32_t(3)); }), listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t205122, NM(181), SITE(131877), t205123, uint32_t(2)); }); });
(void)({ const Value t205125 = P14_87405; ({ const Value t205126[] = {({ const Value t205127[] = {Value(59.0), Value((-55.0)), Value(2.6)}; call(G.ov2_3786, undefined, t205127, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(40.0)})}; invoke(t205125, NM(181), SITE(131878), t205126, uint32_t(2)); }); });
(void)({ const Value t205128[] = {P14_87405, Value((-52.0)), Value((-34.0)), Value(12.0), Value(7.0), Value(3.0), Value(2.0)}; call(G.vent3_3795, undefined, t205128, uint32_t(7)); });
(void)({ const Value t205129[] = {P14_87405, Value(73.6), Value((-34.6)), Value(8.0), Value(5.6), Value(3.0), Value(2.0)}; call(G.vent3_3795, undefined, t205129, uint32_t(7)); });
return undefined;
}
// dash 124508
Value w14938(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87792 = c[0]; 
(void)({ const Value t207976 = P14_87792; ({ const Value t207977[] = {TX(11314), listed({Value(62.0), Value(64.0), Value(65.0)})}; invoke(t207976, NM(181), SITE(132939), t207977, uint32_t(2)); }); });
(void)({ const Value t207978 = P14_87792; ({ const Value t207979[] = {TX(11315), Value((-28.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.7)})})}; invoke(t207978, NM(236), SITE(132940), t207979, uint32_t(4)); }); });
(void)({ const Value t207980 = P14_87792; ({ const Value t207981[] = {TX(11316), TX(1424)}; invoke(t207980, NM(181), SITE(132941), t207981, uint32_t(2)); }); });
(void)({ const Value t207982 = P14_87792; ({ const Value t207983[] = {TX(11317), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.7)}; invoke(t207982, NM(183), SITE(132942), t207983, uint32_t(4)); }); });
(void)({ const Value t207984[] = {P14_87792, Value(31.0), Value((-28.0)), Value(11.0), Value(7.6), Value(4.0)}; call(G.slats2_3862, undefined, t207984, uint32_t(6)); });
Value M7_87793 = TX(11318);
(void)({ const Value t207985 = P14_87792; ({ const Value t207986[] = {M7_87793, listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t207985, NM(181), SITE(132943), t207986, uint32_t(2)); }); });
(void)({ const Value t207987 = P14_87792; ({ const Value t207988[] = {M7_87793, Value((-51.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(133.0)}), Value(0.5)})})}; invoke(t207987, NM(236), SITE(132944), t207988, uint32_t(4)); }); });
(void)({ const Value t207989 = P14_87792; ({ const Value t207990[] = {M7_87793, Value(0.4), TX(1424), Value(0.7)}; invoke(t207989, NM(183), SITE(132945), t207990, uint32_t(4)); }); });
(void)({ const Value t207991[] = {P14_87792, Value((-49.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_3862, undefined, t207991, uint32_t(6)); });
(void)({ const Value t207992[] = {P14_87792, Value((-36.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_3862, undefined, t207992, uint32_t(6)); });
(void)({ const Value t207993 = P14_87792; ({ const Value t207994[] = {({ const Value t207995[] = {Value((-42.9)), Value((-26.4)), Value(1.4), Value(5.4), Value(0.4)}; call(G.box7_3836, undefined, t207995, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t207993, NM(181), SITE(132946), t207994, uint32_t(3)); }); });
(void)({ const Value t207996 = P14_87792; ({ const Value t207997[] = {({ const Value t207998[] = {Value((-42.0)), Value((-34.4)), Value(22.0), Value(5.6), Value(0.5)}; call(G.box7_3836, undefined, t207998, uint32_t(5)); }), TX(1424)}; invoke(t207996, NM(181), SITE(132947), t207997, uint32_t(2)); }); });
(void)({ const Value t207999 = P14_87792; ({ const Value t208000[] = {({ const Value t208001[] = {Value((-42.0)), Value((-33.6)), Value(10.0), Value(2.2), Value(0.3)}; call(G.box7_3836, undefined, t208001, uint32_t(5)); }), listed({Value(82.0), Value(116.0), Value(98.0)})}; invoke(t207999, NM(181), SITE(132948), t208000, uint32_t(2)); }); });
(void)({ const Value t208002 = P14_87792; ({ const Value t208003[] = {({ const Value t208004[] = {Value((-42.0)), Value((-41.4)), Value(22.0), Value(6.4), Value(0.5)}; call(G.box7_3836, undefined, t208004, uint32_t(5)); }), TX(1424)}; invoke(t208002, NM(181), SITE(132949), t208003, uint32_t(2)); }); });
(void)({ const Value t208005 = P14_87792; ({ const Value t208006[] = {TX(11319), Value(0.5), TX(2532), Value(0.8)}; invoke(t208005, NM(183), SITE(132950), t208006, uint32_t(4)); }); });
(void)({ const Value t208007 = P14_87792; ({ const Value t208008[] = {({ const Value t208009[] = {Value((-27.4)), Value((-25.6)), Value(1.4)}; call(G.ell_3835, undefined, t208009, uint32_t(3)); }), TX(45)}; invoke(t208007, NM(181), SITE(132951), t208008, uint32_t(2)); }); });
for (Walk t208010(listed({Value((-31.0)), Value((-37.0)), Value((-43.0))})); t208010.next();) { Value y_87794 = t208010.now();
{
(void)({ const Value t208011 = P14_87792; ({ const Value t208012[] = {({ const Value t208013[] = {Value((-27.6)), y_87794, Value(2.2)}; call(G.ell_3835, undefined, t208013, uint32_t(3)); }), TX(1424)}; invoke(t208011, NM(181), SITE(132952), t208012, uint32_t(2)); }); });
(void)({ const Value t208014 = P14_87792; ({ const Value t208015[] = {({ const Value t208016[] = {Value((-27.6)), y_87794, Value(2.2)}; call(G.ell_3835, undefined, t208016, uint32_t(3)); }), Value(0.4), TX(2532), Value(0.9)}; invoke(t208014, NM(183), SITE(132953), t208015, uint32_t(4)); }); });
(void)({ const Value t208017 = P14_87792; ({ const Value t208018[] = {glue({TX(11320), y_87794, TX(11321)}), Value(0.5), TX(1575), Value(0.9)}; invoke(t208017, NM(183), SITE(132954), t208018, uint32_t(4)); }); });
}
}
(void)({ const Value t208019[] = {P14_87792, Value((-73.0)), Value((-27.6)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_3862, undefined, t208019, uint32_t(6)); });
(void)({ const Value t208020 = P14_87792; ({ const Value t208021[] = {TX(11322), Value(0.5), TX(1424), Value(0.6)}; invoke(t208020, NM(183), SITE(132955), t208021, uint32_t(4)); }); });
(void)({ const Value t208022 = P14_87792; ({ const Value t208023[] = {TX(11323), TX(1424), Value(0.6)}; invoke(t208022, NM(181), SITE(132956), t208023, uint32_t(3)); }); });
(void)({ const Value t208024[] = {P14_87792, Value((-51.0)), Value(20.0)}; call(G.mirror7_3841, undefined, t208024, uint32_t(3)); });
return undefined;
}
// cell 126832
Value w15040(const Call& c) { (void)c;     Value t_88388 = c[0]; 
return Value(!truthy(get(t_88388, NM(2322), SITE(134521))));
}
// D9 130657
Value f15213(double m3_89546, double w_89547, Value L3_89541) { Globals& G = *now_; 
return glue({TX(1643), ({ const Value t219044[] = {Value((m3_89546 - w_89547))}; call(G.N5_3952, undefined, t219044, uint32_t(1)); }), TX(1), ({ const Value t219045[] = {Value((num(L3_89541) - 31.0))}; call(G.N5_3952, undefined, t219045, uint32_t(1)); }), TX(2502), ({ const Value t219046[] = {Value((m3_89546 + w_89547))}; call(G.N5_3952, undefined, t219046, uint32_t(1)); }), TX(1), ({ const Value t219047[] = {Value((num(L3_89541) - 31.0))}; call(G.N5_3952, undefined, t219047, uint32_t(1)); }), TX(8818), ({ const Value t219048[] = {Value((m3_89546 + w_89547))}; call(G.N5_3952, undefined, t219048, uint32_t(1)); }), TX(1), ({ const Value t219049[] = {Value((num(L3_89541) - 20.0))}; call(G.N5_3952, undefined, t219049, uint32_t(1)); }), TX(197), ({ const Value t219050[] = {Value(m3_89546)}; call(G.N5_3952, undefined, t219050, uint32_t(1)); }), TX(1), ({ const Value t219051[] = {Value((num(L3_89541) - 19.0))}; call(G.N5_3952, undefined, t219051, uint32_t(1)); }), TX(8818), ({ const Value t219052[] = {Value((m3_89546 - w_89547))}; call(G.N5_3952, undefined, t219052, uint32_t(1)); }), TX(1), ({ const Value t219053[] = {Value((num(L3_89541) - 20.0))}; call(G.N5_3952, undefined, t219053, uint32_t(1)); }), TX(197), ({ const Value t219054[] = {Value((m3_89546 - w_89547))}; call(G.N5_3952, undefined, t219054, uint32_t(1)); }), TX(1), ({ const Value t219055[] = {Value((num(L3_89541) - 31.0))}; call(G.N5_3952, undefined, t219055, uint32_t(1)); }), TX(2503)});
}
// Ride 131877
Value w15382(const Call& c) { Globals& G = *now_; (void)c;      
return G.Ride_4302;
}
// list 132722
Value w15471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90795 = c[0]; Value K_90796 = c[1]; Value st4_90797 = c[2]; Value s2_90798 = c[3]; 
Value at14_90799 = get(self, NM(53), SITE(139047)); Value out10_90800 = Value(array()); Value time_90801 = ({ const Value t221843 = get(st4_90797, NM(123), SITE(139048)); truthy(t221843) ? t221843 : Value(0.0); }); Value dt_90802 = ({ const Value t221844[] = {Value(0.1), ({ const Value t221845[] = {Value(0.0), Value((num(time_90801) - num(get(self, NM(123), SITE(139049)))))}; call(G.max11_4041, undefined, t221845, uint32_t(2)); })}; call(G.min11_4040, undefined, t221844, uint32_t(2)); });
(void)({ const Value t221846 = time_90801; set(self, NM(123), t221846, SITE(139050)); t221846; });
if (!truthy(at14_90799)) {
{
(void)({ const Value t221847 = get(self, NM(183), SITE(139051)); invoke(t221847, NM(178), SITE(139052), nullptr, uint32_t(0)); });
return out10_90800;
}
}
if (({ Value t221848 = get(self, NM(77), SITE(139053)); !equal(t221848, get(at14_90799, NM(77), SITE(139054))); })) {
{
(void)({ const Value t221849 = get(self, NM(183), SITE(139055)); invoke(t221849, NM(178), SITE(139056), nullptr, uint32_t(0)); });
(void)({ const Value t221850 = get(at14_90799, NM(77), SITE(139057)); set(self, NM(77), t221850, SITE(139058)); t221850; });
}
}
Value life_90803 = get(get(K_90796, NM(78), SITE(139059)), NM(873), SITE(139060)); const Value t221851 = A3_90795; needObject(t221851); Value T4_90804 = get(t221851, NM(1433), SITE(139061)); Value eye4_90805 = get(t221851, NM(805), SITE(139062)); Value w_90806 = get(t221851, NM(4), SITE(139063)); Value all6_90807 = ({ Arr* t221852 = array(2); spread(t221852, get(life_90803, NM(12), SITE(139064))); spread(t221852, ({ const Value t221853 = life_90803; invoke(t221853, NM(270), SITE(139065), nullptr, uint32_t(0)); })); Value{t221852}; }); Value seen2_90808 = construct(global(NM(454), SITE(139066)), nullptr, uint32_t(0));
for (Walk t221854(all6_90807); t221854.next();) { Value a2_90809 = t221854.now();
{
Value q2_90810 = ({ const Value t221855 = get(self, NM(183), SITE(139067)); ({ const Value t221856[] = {get(a2_90809, NM(49), SITE(139068))}; invoke(t221855, NM(176), SITE(139069), t221856, uint32_t(1)); }); }); Value inside12_90811 = ({ const Value t221859 = ({ const Value t221858 = ({ const Value t221857 = get(a2_90809, NM(431), SITE(139070)); truthy(t221857) ? t221857 : get(a2_90809, NM(952), SITE(139071)); }); truthy(t221858) ? t221858 : get(a2_90809, NM(928), SITE(139072)); }); truthy(t221859) ? t221859 : get(a2_90809, NM(977), SITE(139073)); });
(void)({ const Value t221860 = seen2_90808; ({ const Value t221861[] = {get(a2_90809, NM(49), SITE(139074))}; invoke(t221860, NM(232), SITE(139075), t221861, uint32_t(1)); }); });
if (!truthy(q2_90810)) {
{
if (truthy(inside12_90811)) {
continue;
}
const Value t221864 = listOf(({ const Value t221862 = self; ({ const Value t221863[] = {a2_90809}; invoke(t221862, NM(3285), SITE(139076), t221863, uint32_t(1)); }); })); Value x_90812 = element(t221864, 0.0); Value o_90813 = element(t221864, 1.0);
(void)({ const Value t221865 = get(self, NM(183), SITE(139077)); ({ const Value t221866[] = {get(a2_90809, NM(49), SITE(139078)), (q2_90810 = made(SHAPE(2137), {a2_90809, x_90812, o_90813, x_90812, o_90813, Value(0.0), ({ const Value t221867 = get(a2_90809, NM(114), SITE(139079)); truthy(t221867) ? t221867 : Value(1.0); })}))}; invoke(t221865, NM(179), SITE(139080), t221866, uint32_t(2)); }); });
}
}
(void)({ const Value t221868 = a2_90809; set(q2_90810, NM(95), t221868, SITE(139081)); t221868; });
(void)({ const Value t221869 = inside12_90811; set(q2_90810, NM(981), t221869, SITE(139082)); t221869; });
if (!truthy(inside12_90811)) {
(void)({ const Value t221870 = ({ const Value t221874 = self; ({ const Value t221875[] = {a2_90809}; invoke(t221874, NM(3285), SITE(139085), t221875, uint32_t(1)); }); }); const Value t221871 = listOf(t221870); ({ const Value t221872 = element(t221871, 0.0); set(q2_90810, NM(2554), t221872, SITE(139083)); t221872; }); ({ const Value t221873 = element(t221871, 1.0); set(q2_90810, NM(504), t221873, SITE(139084)); t221873; }); t221870; });
}
}
}
for (Walk t221876(get(self, NM(183), SITE(139086))); t221876.next();) { const Value t221877 = listOf(t221876.now()); Value id_90814 = element(t221877, 0.0); Value q2_90815 = element(t221877, 1.0);
{
Value a2_90816 = get(q2_90815, NM(95), SITE(139087));
if (!truthy(({ const Value t221878 = seen2_90808; ({ const Value t221879[] = {id_90814}; invoke(t221878, NM(57), SITE(139088), t221879, uint32_t(1)); }); }))) {
(void)({ const bool t221880 = true; set(q2_90815, NM(981), Value(t221880), SITE(139089)); t221880; });
}
const Value t221889 = listOf((truthy(({ const Value t221888 = ({ const Value t221887 = get(a2_90816, NM(936), SITE(139093)); truthy(t221887) ? t221887 : Value(equal(get(a2_90816, NM(56), SITE(139094)), TX(633))); }); truthy(t221888) ? t221888 : Value(less(get(a2_90816, NM(635), SITE(139095)), Value(0.4), 1)); })) ? ({ const Value t221881 = self; ({ const Value t221882[] = {q2_90815}; invoke(t221881, NM(15), SITE(139090), t221882, uint32_t(1)); }); }) : ({ const Value t221883 = self; ({ const Value t221884[] = {q2_90815, ({ const Value t221885 = self; ({ const Value t221886[] = {q2_90815}; invoke(t221885, NM(15), SITE(139091), t221886, uint32_t(1)); }); }), st4_90797, s2_90798}; invoke(t221883, NM(2758), SITE(139092), t221884, uint32_t(4)); }); }))); Value gx_90817 = element(t221889, 0.0); Value go__90818 = element(t221889, 1.0); double dx_90819 = (num(gx_90817) - num(get(q2_90815, NM(7), SITE(139096)))); double dz_90820 = (num(go__90818) - num(get(q2_90815, NM(112), SITE(139097)))); Value d_90821 = ({ const Value t221890[] = {Value(dx_90819), Value(dz_90820)}; call(G.hypot6_4039, undefined, t221890, uint32_t(2)); }); double pace5_90822 = (truthy(({ const Value t221893 = get(a2_90816, NM(936), SITE(139099)); truthy(t221893) ? t221893 : ({ const Value t221892 = get(a2_90816, NM(635), SITE(139100)); !truthy(t221892) ? t221892 : get(a2_90816, NM(946), SITE(139101)); }); })) ? 1000.0 : ({ double t221891 = (truthy(get(a2_90816, NM(336), SITE(139098))) ? 3.8 : 1.5); (t221891 * (less(d_90821, Value(7.0), 1) ? 1.7 : (less(d_90821, Value(2.5), 1) ? 1.25 : 1.0))); })); Value ours3_90823 = (truthy(({ const Value t221897 = ({ const Value t221896 = get(a2_90816, NM(936), SITE(139103)); truthy(t221896) ? t221896 : Value(equal(get(a2_90816, NM(56), SITE(139104)), TX(633))); }); truthy(t221897) ? t221897 : Value(less(get(a2_90816, NM(635), SITE(139105)), Value(0.4), 1)); })) ? Value(0.0) : ({ const Value t221894 = self; ({ const Value t221895[] = {q2_90815, st4_90797, s2_90798, Value((less(d_90821, Value(0.0001), 1) ? (dx_90819 / num(d_90821)) : 0.0)), Value((less(d_90821, Value(0.0001), 1) ? (dz_90820 / num(d_90821)) : 0.0))}; invoke(t221894, NM(105), SITE(139102), t221895, uint32_t(5)); }); })); Value go4_90824 = (less(ours3_90823, Value(0.0), 0) ? Value(0.0) : ({ const Value t221898[] = {d_90821, Value((pace5_90822 * num(dt_90802)))}; call(G.min11_4040, undefined, t221898, uint32_t(2)); }));
if (less(ours3_90823, Value(0.0), 1)) {
(void)({ const Value t221899 = q2_90815; const Value t221901 = get(t221899, NM(112), SITE(139106)); const Value t221902 = add(t221901, Value((((({ Value t221903 = get(q2_90815, NM(112), SITE(139107)); less(t221903, get(self, NM(519), SITE(139108)), 0); }) ? (-1.0) : 1.0) * 2.2) * num(dt_90802)))); set(t221899, NM(112), t221902, SITE(139109)); t221902; });
} else {
if (less(d_90821, Value(0.0001), 1)) {
{
(void)({ const Value t221904 = q2_90815; const Value t221906 = get(t221904, NM(7), SITE(139110)); const Value t221907 = add(t221906, Value(((dx_90819 / num(d_90821)) * num(go4_90824)))); set(t221904, NM(7), t221907, SITE(139111)); t221907; });
(void)({ const Value t221908 = q2_90815; const Value t221910 = get(t221908, NM(112), SITE(139112)); const Value t221911 = add(t221910, Value(((dz_90820 / num(d_90821)) * num(go4_90824)))); set(t221908, NM(112), t221911, SITE(139113)); t221911; });
}
}
}
(void)({ const Value t221912 = q2_90815; const Value t221914 = get(t221912, NM(80), SITE(139114)); const Value t221915 = add(t221914, (truthy(get(a2_90816, NM(936), SITE(139115))) ? Value(0.0) : go4_90824)); set(t221912, NM(80), t221915, SITE(139116)); t221915; });
Value moves_90825 = (less(dt_90802, Value(0.0), 1) ? Value(((num(go4_90824) / num(dt_90802)) > 0.25)) : get(q2_90815, NM(2047), SITE(139117)));
(void)({ const Value t221916 = moves_90825; set(q2_90815, NM(2047), t221916, SITE(139118)); t221916; });
if (truthy(({ const Value t221917 = get(q2_90815, NM(981), SITE(139119)); !truthy(t221917) ? t221917 : Value(((num(d_90821) - num(go4_90824)) < 0.05)); }))) {
{
(void)({ const Value t221918 = get(self, NM(183), SITE(139120)); ({ const Value t221919[] = {id_90814}; invoke(t221918, NM(496), SITE(139121), t221919, uint32_t(1)); }); });
continue;
}
}
Value X_90826 = ({ Value t221920 = get(at14_90799, NM(77), SITE(139122)); add(t221920, get(q2_90815, NM(7), SITE(139123))); }); Value lay3_90827 = (truthy(({ const Value t221921[] = {get(q2_90815, NM(7), SITE(139126)), Value(1.0)}; call(G.lat_1007, undefined, t221921, uint32_t(2)); })) ? get(q2_90815, NM(112), SITE(139124)) : get(q2_90815, NM(112), SITE(139125))); Value p_90828 = ({ const Value t221922 = T4_90804; ({ const Value t221923[] = {X_90826, Value(object())}; invoke(t221922, NM(53), SITE(139127), t221923, uint32_t(2)); }); }); double c2_90829 = std::cos(num(get(p_90828, NM(95), SITE(139128)))); double n3_90830 = std::sin(num(get(p_90828, NM(95), SITE(139129)))); double ex_90831 = ({ Value t221925 = ({ Value t221924 = get(p_90828, NM(7), SITE(139130)); add(t221924, Value((c2_90829 * num(lay3_90827)))); }); (num(t221925) - num(element(eye4_90805, 0.0))); }); double ez_90832 = ({ Value t221927 = ({ Value t221926 = get(p_90828, NM(108), SITE(139131)); add(t221926, Value((n3_90830 * num(lay3_90827)))); }); (num(t221927) - num(element(eye4_90805, 2.0))); }); Value r_90833 = ({ const Value t221929 = ({ const Value t221928[] = {Value(ex_90831), Value(ez_90832)}; call(G.hypot6_4039, undefined, t221928, uint32_t(2)); }); truthy(t221929) ? t221929 : Value(1.0); });
Value mx_90834 = (truthy(moves_90825) ? Value(dx_90819) : ({ const Value t221930 = get(a2_90816, NM(114), SITE(139132)); truthy(t221930) ? t221930 : Value(1.0); })); double mo_90835 = (truthy(moves_90825) ? dz_90820 : 0.0); double wx_90836 = ((n3_90830 * num(mx_90834)) + (c2_90829 * mo_90835)); double wz_90837 = (((-c2_90829) * num(mx_90834)) + (n3_90830 * mo_90835)); double see3_90838 = (((wx_90836 * (-ez_90832)) + (wz_90837 * ex_90831)) / num(r_90833));
if (({ Value t221933 = ({ const Value t221931[] = {Value(see3_90838)}; call(G.abs11_4038, undefined, t221931, uint32_t(1)); }); less(t221933, Value((0.12 * num(({ const Value t221932[] = {mx_90834, Value(mo_90835)}; call(G.hypot6_4039, undefined, t221932, uint32_t(2)); })))), 1); })) {
(void)({ const Value t221935 = ({ const Value t221934[] = {Value(see3_90838)}; call(G.sign3_4042, undefined, t221934, uint32_t(1)); }); set(q2_90815, NM(114), t221935, SITE(139133)); t221935; });
}
Value walk5_90839 = (!truthy(moves_90825) ? ({ 0.0; undefined; }) : (truthy(get(a2_90816, NM(946), SITE(139138))) ? get(q2_90815, NM(80), SITE(139134)) : Value(({ double t221939 = ({ double t221937 = ({ Value t221936 = get(q2_90815, NM(80), SITE(139135)); (num(t221936) / (truthy(get(a2_90816, NM(336), SITE(139136))) ? 1.05 : 0.72)); }); (t221937 * num(G.PI9_4043)); }); (t221939 / num(({ const Value t221938 = get(a2_90816, NM(135), SITE(139137)); truthy(t221938) ? t221938 : Value(1.0); }))); })))); Value pose3_90840 = ((less(d_90821, Value(0.6), 1) && !truthy(get(a2_90816, NM(946), SITE(139140)))) ? TX(61) : get(a2_90816, NM(113), SITE(139139)));
Value B12_90841 = ({ const Value t221941 = get(a2_90816, NM(946), SITE(139141)); !truthy(t221941) ? t221941 : ({ Value t221940 = G.BEASTS_952; element(t221940, get(a2_90816, NM(946), SITE(139142))); }); }); Value k_90842 = ({ const Value t221942 = get(a2_90816, NM(135), SITE(139143)); truthy(t221942) ? t221942 : Value(1.0); }); Value air_90843 = (truthy(({ const Value t221943 = B12_90841; !truthy(t221943) ? t221943 : get(a2_90816, NM(635), SITE(139145)); })) ? get(a2_90816, NM(635), SITE(139144)) : Value(0.0)); double span7_90844 = (less(get(a2_90816, NM(581), SITE(139148)), Value(0.02), 1) ? (num(({ const Value t221948 = ({ Value t221945; t221945 = ({ const Value t221947 = ({ Value t221946 = G.FOWL_917; element(t221946, get(a2_90816, NM(946), SITE(139146))); }); if (t221947.none()) goto L221944; get(t221947, NM(168), SITE(139147)); }); L221944: t221945; }); truthy(t221948) ? t221948 : Value(0.0); })) * num(k_90842)) : 0.0); Value up6_90845 = (truthy(span7_90844) ? Value((((num(get(B12_90841, NM(428), SITE(139149))) * num(k_90842)) + (span7_90844 * 0.55)) + 0.1)) : (truthy(get(a2_90816, NM(936), SITE(139154))) ? ({ const Value t221949[] = {Value(2.4), Value((num(({ const Value t221950 = get(a2_90816, NM(299), SITE(139150)); truthy(t221950) ? t221950 : Value(0.0); })) * 0.8))}; call(G.max11_4041, undefined, t221949, uint32_t(2)); }) : (truthy(B12_90841) ? Value(((num(({ const Value t221951[] = {({ const Value t221952 = get(B12_90841, NM(1001), SITE(139151)); truthy(t221952) ? t221952 : Value(0.0); }), Value((num(get(B12_90841, NM(428), SITE(139152))) * 1.35))}; call(G.max11_4041, undefined, t221951, uint32_t(2)); })) * num(k_90842)) + 0.3)) : ({ double t221954 = (2.55 * num(k_90842)); add(Value(t221954), ({ const Value t221953 = get(a2_90816, NM(635), SITE(139153)); truthy(t221953) ? t221953 : Value(0.0); })); })))); Value wide4_90846 = (truthy(span7_90844) ? ({ const Value t221955[] = {Value(((num(get(B12_90841, NM(428), SITE(139155))) * 2.4) * num(k_90842))), Value((span7_90844 * 1.2))}; call(G.max11_4041, undefined, t221955, uint32_t(2)); }) : (truthy(get(a2_90816, NM(936), SITE(139161))) ? ({ const Value t221956[] = {Value(3.0), Value((num(({ const Value t221957 = get(a2_90816, NM(299), SITE(139156)); truthy(t221957) ? t221957 : Value(0.0); })) * 1.2))}; call(G.max11_4041, undefined, t221956, uint32_t(2)); }) : Value((truthy(B12_90841) ? ((num(({ const Value t221958[] = {({ const Value t221959 = get(B12_90841, NM(299), SITE(139157)); truthy(t221959) ? t221959 : Value(0.0); }), get(B12_90841, NM(428), SITE(139158)), Value(0.5)}; call(G.max11_4041, undefined, t221958, uint32_t(3)); })) * 2.4) * num(k_90842)) : (truthy(({ const bool t221960 = equal(get(a2_90816, NM(57), SITE(139159)), TX(73)); t221960 ? Value(t221960) : get(a2_90816, NM(101), SITE(139160)); })) ? 3.0 : 2.3)))));
Value dir_90847 = get(q2_90815, NM(114), SITE(139162));
(void)({ const Value t221961 = out10_90800; ({ const Value t221962[] = {made(SHAPE(2138), {add(TX(2848), id_90814), X_90826, lay3_90827, ({ Value t221963 = get(at14_90799, NM(77), SITE(139163)); add(t221963, get(a2_90816, NM(7), SITE(139164))); }), get(a2_90816, NM(108), SITE(139165)), wide4_90846, up6_90845, Value((truthy(span7_90844) ? (0.25 + (span7_90844 * 0.3)) : 0.25)), ({ Value t221969 = ({ const Value t221964 = w_90806; ({ const Value t221965[] = {X_90826}; invoke(t221964, NM(40), SITE(139166), t221965, uint32_t(1)); }); }); add(t221969, ({ const Value t221968 = air_90843; truthy(t221968) ? t221968 : ({ const Value t221966 = self; ({ const Value t221967[] = {get(q2_90815, NM(7), SITE(139167)), lay3_90827}; invoke(t221966, NM(645), SITE(139168), t221967, uint32_t(2)); }); }); })); }), Value(function(w15472, "paint", 0, {life_90803, K_90796, a2_90816, dir_90847, air_90843, walk5_90839, pose3_90840}, 2))})}; invoke(t221961, NM(2), SITE(139169), t221962, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t221970 = get(st4_90797, NM(441), SITE(139170)); !truthy(t221970) ? t221970 : Value(!equal(get(at14_90799, NM(56), SITE(139171)), TX(41))); }))) {
{
Value len2_90848 = ({ const Value t221971 = get(st4_90797, NM(58), SITE(139172)); truthy(t221971) ? t221971 : Value(4.5); }); Value f3_90849 = f835(K_90796, at14_90799, get(st4_90797, NM(441), SITE(139173)), s2_90798, len2_90848, Value(true));
if (truthy(f3_90849)) {
{
Value off3_90850 = (less(get(self, NM(1735), SITE(139176)), Value(6.0), 1) ? get(self, NM(1735), SITE(139174)) : ({ const Value t221972 = get(st4_90797, NM(854), SITE(139175)); truthy(t221972) ? t221972 : Value(9.0); })); const Value t221974 = listOf(({ const Value t221973[] = {len2_90848}; call(G.capOf_1081, undefined, t221973, uint32_t(1)); })); Value cap4_90851 = element(t221974, 0.0); Value near13_90852 = element(t221974, 1.0);
(void)({ const Value t221975 = out10_90800; ({ const Value t221976[] = {made(SHAPE(2139), {TX(13404), ({ Value t221977 = add(s2_90798, cap4_90851); add(t221977, Value((0.55 * (truthy(near13_90852) ? 0.0 : 1.0)))); }), add(off3_90850, Value(({ Value t221979 = ({ const Value t221978[] = {Value((11.8 - num(off3_90850)))}; call(G.sign3_4042, undefined, t221978, uint32_t(1)); }); (num(t221979) * (1.45 - num(near13_90852))); }))), add(add(s2_90798, cap4_90851), Value(0.55)), Value(17.35), Value(2.6), Value(2.3), Value(0.2), element(f3_90849, 1.0)})}; invoke(t221975, NM(2), SITE(139177), t221976, uint32_t(1)); }); });
}
}
}
}
return out10_90800;
}
// function 133056
Value w15483(const Call& c) { (void)c;   const Value e_90903 = c.fn->held_()[0];  Value v_90915 = c[0]; Value i_90916 = c[1]; 
return Value((num(v_90915) - num(element(e_90903, i_90916))));
}
// sc0 133954
Value w15557(const Call& c) { (void)c;     Value A3_91358 = c[0]; 
return ({ const Value t223305 = get(get(A3_91358, NM(1668), SITE(140360)), NM(299), SITE(140361)); invoke(t223305, NM(1296), SITE(140362), nullptr, uint32_t(0)); });
}
// edge 134975
Value w15677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_92054 = c[0]; 
Value q2_92055 = get(self, NM(554), SITE(142019)); const Value t225237 = listOf(get(q2_92055, NM(188), SITE(142020))); Value uf_92056 = element(t225237, 0.0); Value vf_92057 = element(t225237, 1.0); const Value t225238 = listOf(get(q2_92055, NM(13), SITE(142021))); Value ut_92058 = element(t225238, 0.0); Value vt_92059 = element(t225238, 1.0); const Value t225240 = listOf(({ const Value t225239 = get(q2_92055, NM(299), SITE(142022)); truthy(t225239) ? t225239 : listed({Value(9.0), Value(12.0)}); })); Value wf_92060 = element(t225240, 0.0); Value wt_92061 = element(t225240, 1.0); double m3_92062 = ({ double t225241 = (num(add(vt_92059, Value(4.0))) - num(vf_92057)); (t225241 / (num(vt_92059) - num(vf_92057))); }); Value up6_92063 = listed({({ Value t225245 = ({ const Value t225242[] = {add(uf_92056, Value((num(wf_92060) / 2.0))), add(ut_92058, Value((num(wt_92061) / 2.0))), Value(m3_92062)}; call(G.mix11_4125, undefined, t225242, uint32_t(3)); }); add(t225245, Value(({ double t225244 = ({ double t225243 = (90.0 - num(vt_92059)); (t225243 * (num(ut_92058) - num(uf_92056))); }); (t225244 / (num(vt_92059) - num(vf_92057))); }))); }), Value(94.0)});
return (equal(kind3_92054, TX(1109)) ? listed({up6_92063, listed({add(uf_92056, Value((num(wf_92060) / 2.0))), vf_92057}), listed({add(uf_92056, Value((num(wf_92060) / 2.0))), Value((-120.0))})}) : ({ Arr* t225246 = array(5); t225246->push(up6_92063); t225246->push(listed({add(uf_92056, Value((num(wf_92060) / 2.0))), vf_92057})); t225246->push(listed({add(uf_92056, Value((num(wf_92060) / 2.0))), ({ const Value t225247 = self; ({ const Value t225248[] = {add(uf_92056, Value((num(wf_92060) / 2.0)))}; invoke(t225247, NM(13), SITE(142023), t225248, uint32_t(1)); }); })})); spread(t225246, ({ const Value t225250 = ({ const Value t225249[] = {get(self, NM(764), SITE(142024))}; call(G.list3_4126, undefined, t225249, uint32_t(1)); }); ({ const Value t225251[] = {Value(function(w15678, "", 1, {uf_92056}, 2))}; invoke(t225250, NM(52), SITE(142025), t225251, uint32_t(1)); }); })); t225246->push(listed({element(({ const Value t225253 = ({ const Value t225252[] = {get(self, NM(764), SITE(142026))}; call(G.list3_4126, undefined, t225252, uint32_t(1)); }); ({ const Value t225254[] = {Value((-1.0))}; invoke(t225253, NM(53), SITE(142027), t225254, uint32_t(1)); }); }), 0.0), Value((-120.0))})); Value{t225246}; }));
}
// function 134984
Value w15680(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t225278 = listOf(c[0]); Value u_92071 = element(t225278, 0.0); Value v_92072 = element(t225278, 1.0); Value c2_92073 = element(t225278, 2.0); 
return listed({Value((num(u_92071) * num(get(self, NM(77), SITE(142041))))), v_92072, c2_92073});
}
// function 136702
Value w15814(const Call& c) { Globals& G = *now_; (void)c;     Value n3_92542 = c[0]; 
return Value(Jround(num(({ const Value t227452[] = {n3_92542, Value(0.0), Value(255.0)}; call(G.clamp14_4151, undefined, t227452, uint32_t(3)); }))));
}
// spray 137825
Value w15923(const Call& c) { Globals& G = *now_; (void)c;     Value o_93035 = c[0]; Value u_93036 = c[1]; 
(void)({ const Value t228612[] = {o_93035, Value((G.STAND2_4228 - 0.1)), Value(9.0), Value(8.0), TX(919), TX(680)}; call(G.pose2_4244, undefined, t228612, uint32_t(6)); });
(void)({ const double t228613 = 0.24; put(o_93035, Value(3.0), Value(t228613)); t228613; });
(void)({ const double t228614 = (-0.26); put(o_93035, Value(6.0), Value(t228614)); t228614; });
(void)({ const double t228615 = ((-18.0) * G.D5_4202); put(o_93035, Value(8.0), Value(t228615)); t228615; });
(void)({ const double t228616 = (G.AN_4224 + 0.05); put(o_93035, Value(7.0), Value(t228616)); t228616; });
(void)({ const Value t228617 = o_93035; const Value t228618 = Value(11.0); const Value t228619 = element(t228617, t228618); const Value t228620 = add(t228619, Value((0.05 * std::sin((num(u_93036) * 2.7))))); put(t228617, t228618, t228620); t228620; });
(void)({ const Value t228621 = o_93035; const Value t228622 = Value(12.0); const Value t228623 = element(t228621, t228622); const Value t228624 = add(t228623, Value((0.06 * std::sin((num(u_93036) * 3.9))))); put(t228621, t228622, t228624); t228624; });
return undefined;
}
// sweep 137834
Value w15924(const Call& c) { Globals& G = *now_; (void)c;     Value o_93037 = c[0]; Value u_93038 = c[1]; 
(void)({ const Value t228625[] = {o_93037, Value((G.STAND2_4228 - 0.05)), Value(20.0), Value(24.0), TX(13721), TX(919)}; call(G.pose2_4244, undefined, t228625, uint32_t(6)); });
double s2_93039 = std::sin(((num(u_93038) * G.TAU62_4201) * 0.7));
(void)({ const Value t228626 = o_93037; const Value t228627 = Value(9.0); const Value t228628 = element(t228626, t228627); const Value t228629 = add(t228628, Value((0.12 * s2_93039))); put(t228626, t228627, t228629); t228629; });
(void)({ const Value t228630 = o_93037; const Value t228631 = Value(11.0); const Value t228632 = element(t228630, t228631); const Value t228633 = add(t228632, Value((0.1 * s2_93039))); put(t228630, t228631, t228633); t228633; });
(void)({ const double t228634 = 0.18; put(o_93037, Value(3.0), Value(t228634)); t228634; });
(void)({ const double t228635 = (-0.16); put(o_93037, Value(6.0), Value(t228635)); t228635; });
return undefined;
}
// helmOff 137850
Value w15926(const Call& c) { Globals& G = *now_; (void)c;     Value o_93043 = c[0]; Value u_93044 = c[1]; Value d_93045 = c[2]; 
Value s2_93046 = ({ const Value t228653[] = {Value(((num(u_93044) / num(d_93045)) * 2.0))}; call(G.ease9_4208, undefined, t228653, uint32_t(1)); }); Value e_93047 = ({ const Value t228654[] = {Value((((num(u_93044) / num(d_93045)) * 2.0) - 1.0))}; call(G.ease9_4208, undefined, t228654, uint32_t(1)); });
(void)({ const Value t228655[] = {o_93043, Value(G.STAND2_4228), Value((4.0 * (1.0 - num(e_93047)))), Value(({ double t228656 = (12.0 * num(s2_93046)); (t228656 * (1.0 - num(e_93047))); })), TX(46), TX(46)}; call(G.pose2_4244, undefined, t228655, uint32_t(6)); });
{ double h4_93048 = 9.0;
for (; (h4_93048 < 13.0); (void)(h4_93048 = (h4_93048 + 2.0))) {
{
(void)({ double t228660 = h4_93048; ({ const Value t228659 = ({ const Value t228658[] = {element(o_93043, h4_93048), Value(0.24), e_93047}; call(G.mix13_4207, undefined, t228658, uint32_t(3)); }); put(o_93043, Value(t228660), t228659); t228659; }); });
(void)({ double t228664 = (h4_93048 + 1.0); ({ const Value t228663 = ({ const Value t228661[] = {({ Value t228662 = element(o_93043, (h4_93048 + 1.0)); add(t228662, Value((0.08 * num(s2_93046)))); }), Value((-0.3)), e_93047}; call(G.mix13_4207, undefined, t228661, uint32_t(3)); }); put(o_93043, Value(t228664), t228663); t228663; }); });
}
} }
return undefined;
}
// stroll 138339
Value w15940(const Call& c) { (void)c;     Value by3_93119 = c[0]; 
return made(SHAPE(2188), {TX(62), by3_93119});
}
// towing 139126
Value w16006(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_93502 = c[0]; 
Value g_93503 = get(self, NM(3159), SITE(145522)); Value m3_93504 = get(self, NM(1659), SITE(145523));
if (!truthy(get(self, NM(2095), SITE(145524)))) {
{
if (((({ Value t230465 = get(m3_93504, NM(7), SITE(145525)); less(t230465, Value((num(({ Value t230464 = get(self, NM(222), SITE(145526)); add(t230464, get(g_93503, NM(534), SITE(145527))); })) - 6.0)), 1); }) || less(get(self, NM(1206), SITE(145528)), Value(0.02), 1)) || equal(get(self, NM(56), SITE(145529)), TX(8796)))) {
return undefined;
}
(void)({ const Value t230467 = made(SHAPE(2211), {Value(0.0), Value((num(({ Value t230466 = get(self, NM(222), SITE(145530)); add(t230466, get(g_93503, NM(534), SITE(145531))); })) - 32.0)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2095), t230467, SITE(145532)); t230467; });
}
}
Value r_93505 = get(self, NM(2095), SITE(145533)); double gap3_93506 = ({ double t230469 = (num(({ Value t230468 = get(self, NM(222), SITE(145534)); add(t230468, get(g_93503, NM(534), SITE(145535))); })) - 0.55); (t230469 - num(get(r_93505, NM(7), SITE(145536)))); });
(void)({ const Value t230470 = r_93505; const Value t230472 = get(t230470, NM(122), SITE(145537)); const Value t230473 = add(t230472, dt_93502); set(t230470, NM(122), t230473, SITE(145538)); t230473; });
(void)({ const Value t230474 = r_93505; const Value t230476 = get(t230474, NM(128), SITE(145539)); const Value t230477 = add(t230476, dt_93502); set(t230474, NM(128), t230477, SITE(145540)); t230477; });
if (equal(get(r_93505, NM(77), SITE(145541)), Value(0.0))) {
{
(void)({ const Value t230478 = r_93505; const Value t230480 = get(t230478, NM(167), SITE(145542)); const Value t230481 = add(t230480, ({ const Value t230482[] = {Value((Jmin(5.5, std::sqrt(Jmax(0.0, (1.8 * gap3_93506)))) - num(get(r_93505, NM(167), SITE(145543))))), Value(((-3.0) * num(dt_93502))), Value((1.4 * num(dt_93502)))}; call(G.clamp18_4206, undefined, t230482, uint32_t(3)); })); set(t230478, NM(167), t230481, SITE(145544)); t230481; });
if (((gap3_93506 < 0.03) || (less(get(r_93505, NM(167), SITE(145545)), Value(0.02), 0) && less(get(r_93505, NM(122), SITE(145546)), Value(3.0), 1)))) {
{
(void)({ const double t230483 = 1.0; set(r_93505, NM(77), Value(t230483), SITE(145547)); t230483; });
(void)({ const double t230485 = ({ const double t230484 = 0.0; set(r_93505, NM(167), Value(t230484), SITE(145548)); t230484; }); set(r_93505, NM(128), Value(t230485), SITE(145549)); t230485; });
}
}
}
} else {
if (equal(get(r_93505, NM(77), SITE(145550)), Value(1.0))) {
{
(void)({ const Value t230487 = ({ const Value t230486[] = {Value((num(get(r_93505, NM(128), SITE(145551))) / 1.4))}; call(G.ease9_4208, undefined, t230486, uint32_t(1)); }); set(r_93505, NM(3480), t230487, SITE(145552)); t230487; });
if (less(get(r_93505, NM(128), SITE(145553)), Value(1.8), 1)) {
{
(void)({ const double t230488 = 2.0; set(r_93505, NM(77), Value(t230488), SITE(145554)); t230488; });
(void)({ const double t230489 = 0.0; set(r_93505, NM(128), Value(t230489), SITE(145555)); t230489; });
}
}
}
} else {
if (equal(get(r_93505, NM(77), SITE(145556)), Value(2.0))) {
{
(void)({ const Value t230491 = ({ const Value t230490[] = {Value((num(get(r_93505, NM(128), SITE(145557))) / 2.2))}; call(G.ease9_4208, undefined, t230490, uint32_t(1)); }); set(r_93505, NM(635), t230491, SITE(145558)); t230491; });
if (less(get(r_93505, NM(128), SITE(145559)), Value(2.8), 1)) {
(void)({ const double t230492 = 3.0; set(r_93505, NM(77), Value(t230492), SITE(145560)); t230492; });
}
}
} else {
{
(void)({ const double t230494 = Jmax((-6.0), ({ Value t230493 = get(r_93505, NM(167), SITE(145561)); (num(t230493) - (0.7 * num(dt_93502))); })); set(r_93505, NM(167), Value(t230494), SITE(145562)); t230494; });
(void)({ const Value t230495 = r_93505; const Value t230497 = get(t230495, NM(1448), SITE(145563)); const Value t230498 = add(t230497, Value((num(get(r_93505, NM(167), SITE(145564))) * num(dt_93502)))); set(t230495, NM(1448), t230498, SITE(145565)); t230498; });
}
}
}
}
(void)({ const Value t230499 = r_93505; const Value t230501 = get(t230499, NM(7), SITE(145566)); const Value t230502 = add(t230501, Value((num(get(r_93505, NM(167), SITE(145567))) * num(dt_93502)))); set(t230499, NM(7), t230502, SITE(145568)); t230502; });
(void)({ const Value t230503 = r_93505; const Value t230505 = get(t230503, NM(4), SITE(145569)); const Value t230506 = add(t230505, Value(((num(get(r_93505, NM(167), SITE(145570))) * num(dt_93502)) / 0.42))); set(t230503, NM(4), t230506, SITE(145571)); t230506; });
return undefined;
}
// full 141001
Value w16125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t232974 = ({ const Value t232972 = ({ const Value t232971 = ({ const Value t232970 = get(G.CHIP_43, NM(101), SITE(147804)); !truthy(t232970) ? t232970 : Value(less(get(self, NM(135), SITE(147805)), Value(1.0), 3)); }); !truthy(t232971) ? t232971 : Value(!!truthy(get(self, NM(1385), SITE(147806)))); }); !truthy(t232972) ? t232972 : Value(!truthy(get(self, NM(2132), SITE(147807)))); }); !truthy(t232974) ? t232974 : ({ const Value t232973 = self; invoke(t232973, NM(1405), SITE(147808), nullptr, uint32_t(0)); }); });
}
// end 142197
Value w16259(const Call& c) { (void)c; const Value self = c.fn->held_()[11];  Box* id_94989 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* on13_94995 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* way3_94997 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dx_94992 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* W8_94996 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_94993 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value beside5_95001 = c.fn->held_()[6]; const Value settle3_95005 = c.fn->held_()[7]; Box* land_94998 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at14_94999 = c.fn->held_()[9]; const Value side7_95000 = c.fn->held_()[10];  Value keep4_95019 = c[0]; 
(void)(id_94989->v = null);
if (!truthy(on13_94995->v)) {
return undefined;
}
(void)(on13_94995->v = Value(false));
double d_95020 = num((truthy(({ const Value t234667 = ({ const Value t234664 = keep4_95019; !truthy(t234664) ? t234664 : way3_94997->v; }); !truthy(t234667) ? t234667 : Value((({ double t234665 = std::fabs(num(dx_94992->v)); (t234665 > (num(W8_94996->v) * 0.28)); }) || ((std::fabs(num(vx_94993->v)) > 0.35) && (({ Value t234666 = vx_94993->v; (num(t234666) * num(dx_94992->v)); }) > 0.0)))); })) ? way3_94997->v : Value(0.0))); Value to_95021 = (truthy(d_95020) ? ({ const Value t234668[] = {Value(d_95020)}; call(beside5_95001, undefined, t234668, uint32_t(1)); }) : Value((-1.0))); double ms_95022 = (equal(({ Value t234670; t234670 = ({ const Value t234671 = get(self, NM(3527), SITE(149543)); const Value t234672 = get(t234671, NM(2367), SITE(149544)); if (t234672.none()) goto L234669; call(t234672, t234671, nullptr, uint32_t(0)); }); L234669: t234670; }), Value(false)) ? 0.0 : 200.0);
(void)f16256((((-d_95020) * num(W8_94996->v)) * 1.08), ms_95022, at14_94999);
Value f3_95023 = Value(function(w16260, "f3", 0, {Value(d_95020), to_95021, side7_95000, at14_94999, self}, 2));
(void)(land_94998->v = made(SHAPE(2259), {f3_95023, ({ const Value t234673[] = {settle3_95005, Value(ms_95022)}; call(global(NM(1030), SITE(149545)), undefined, t234673, uint32_t(2)); })}));
return undefined;
}
// smile 142763
Value w16320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t235218 = G.SMILE_4374; ({ const Value t235219[] = {({ const Value t235220[] = {get(self, NM(930), SITE(150125))}; call(G.bodyOf_89, undefined, t235220, uint32_t(1)); })}; invoke(t235218, NM(57), SITE(150126), t235219, uint32_t(1)); }); });
}
// function 143756
Value w16454(const Call& c) { (void)c;     Value e_95536 = c[0]; 
return Value((({ double t236945 = ({ double t236942 = ({ bool t236940 = (less(get(e_95536, NM(182), SITE(151639)), Value(900.0), 1) && less(get(e_95536, NM(182), SITE(151640)), Value(1950.0), 0)); (double(t236940) * num(({ const Value t236938 = e_95536; ({ const Value t236939[] = {TX(1854)}; invoke(t236938, NM(53), SITE(151641), t236939, uint32_t(1)); }); }))); }); (t236942 * num(({ Value t236941 = get(e_95536, NM(3664), SITE(151642)); add(t236941, get(e_95536, NM(3665), SITE(151643))); }))); }); (t236945 * num(add(Value(0.3), ({ const Value t236943 = e_95536; ({ const Value t236944[] = {Value(250.0), Value(125.0)}; invoke(t236943, NM(395), SITE(151644), t236944, uint32_t(2)); }); })))); }) * 0.8));
}
// function 143863
Value w16552(const Call& c) { Globals& G = *now_; (void)c;     Value e_95634 = c[0]; 
return Value((({ Value t237612 = ({ Value t237610 = ({ const Value t237606 = e_95634; ({ const Value t237607[] = {Value(700.0)}; invoke(t237606, NM(197), SITE(151957), t237607, uint32_t(1)); }); }); add(t237610, Value((0.4 * num(({ const Value t237608 = e_95634; ({ const Value t237609[] = {TX(52)}; invoke(t237608, NM(53), SITE(151958), t237609, uint32_t(1)); }); }))))); }); (num(t237612) * num(({ const Value t237611[] = {e_95634, Value(1.4), Value(3.0)}; call(G.airy_4396, undefined, t237611, uint32_t(3)); }))); }) * 0.5));
}
// function 143884
Value w16572(const Call& c) { Globals& G = *now_; (void)c;     Value e_95654 = c[0]; 
return Value((({ double t237817 = ({ Value t237815 = ({ const Value t237813[] = {e_95654, TX(156), TX(118), TX(14055), TX(14022), TX(14054), TX(1911)}; call(G.at12_4391, undefined, t237813, uint32_t(7)); }); (num(t237815) * num(({ const Value t237814[] = {e_95654, Value(20.0), Value(24.0), Value(0.5)}; call(G.hours_4392, undefined, t237814, uint32_t(4)); }))); }); (t237817 * num(({ const Value t237816[] = {e_95654}; call(G.mild_4395, undefined, t237816, uint32_t(1)); }))); }) * 0.4));
}
// function 144119
Value w16741(const Call& c) { (void)c;     Value e_95831 = c[0]; 
return Value((({ double t238798 = ({ Value t238795 = ({ const Value t238792 = e_95831; ({ const Value t238793[] = {TX(1854), TX(57)}; invoke(t238792, NM(53), SITE(152554), t238793, uint32_t(2)); }); }); (num(t238795) * num(({ Value t238794 = get(e_95831, NM(326), SITE(152555)); add(t238794, Value((0.4 * num(get(e_95831, NM(3665), SITE(152556)))))); }))); }); (t238798 * num(add(Value(0.6), ({ const Value t238796 = e_95831; ({ const Value t238797[] = {Value(330.0), Value(130.0), Value(25.0)}; invoke(t238796, NM(395), SITE(152557), t238797, uint32_t(3)); }); })))); }) * 1.2));
}
// one8 144608
Value w16852(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value k_96106 = c.fn->held_()[0]; const double L3_96108 = num(c.fn->held_()[1]);  Value x_96117 = c[0]; Value z2_96118 = c[1]; Value wait_96119 = c[2]; 
return ({ const Value t240026 = get(self, NM(1947), SITE(153567)); ({ const Value t240027[] = {made(SHAPE(2295), {add(get(self, NM(122), SITE(153568)), wait_96119), Value(function(w16853, "do", 0, {k_96106, x_96117, z2_96118, Value(L3_96108), self}, 2))})}; invoke(t240026, NM(2), SITE(153569), t240027, uint32_t(1)); }); });
}
// cools 144643
Value w16855(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96130 = c[0]; Value dt_96131 = c[1]; 
Value t_96132 = get(self, NM(122), SITE(153600));
if (truthy(get(o_96130, NM(2322), SITE(153601)))) {
{
(void)({ const double t240068 = Jmin(1.0, num(({ Value t240067 = ({ const Value t240066 = get(self, NM(1275), SITE(153602)); truthy(t240066) ? t240066 : Value(0.0); }); add(t240067, Value((num(dt_96131) / 90.0))); }))); set(self, NM(1275), Value(t240068), SITE(153603)); t240068; });
(void)({ const Value t240071 = ({ Value t240070 = add(t_96132, Value(7.0)); add(t240070, Value((6.0 * num(({ const Value t240069 = self; invoke(t240069, NM(1269), SITE(153604), nullptr, uint32_t(0)); }))))); }); set(self, NM(3697), t240071, SITE(153605)); t240071; });
return undefined;
}
}
if (!less(get(self, NM(1275), SITE(153606)), Value(0.0), 1)) {
return undefined;
}
(void)({ const double t240073 = Jmax(0.0, ({ Value t240072 = get(self, NM(1275), SITE(153607)); (num(t240072) - (num(dt_96131) / 190.0)); })); set(self, NM(1275), Value(t240073), SITE(153608)); t240073; });
if (((less(get(self, NM(523), SITE(153609)), Value(2.0), 0) || less(get(self, NM(1275), SITE(153610)), Value(0.12), 0)) || less(t_96132, ({ const Value t240074 = get(self, NM(3697), SITE(153611)); !t240074.none() ? t240074 : Value(0.0); }), 0))) {
return undefined;
}
Value k_96133 = ({ Value t240077 = ({ const Value t240075 = self; ({ const Value t240076[] = {TX(14074)}; invoke(t240075, NM(3693), SITE(153612), t240076, uint32_t(1)); }); }); element(t240077, (less(get(self, NM(1275), SITE(153613)), Value(0.6), 1) ? 0.0 : 1.0)); });
(void)({ const Value t240081 = ({ Value t240080 = add(t_96132, Value(15.0)); add(t240080, Value(({ double t240079 = (30.0 * (1.0 - num(get(self, NM(1275), SITE(153614))))); (t240079 * num(add(Value(1.0), ({ const Value t240078 = self; invoke(t240078, NM(1269), SITE(153615), nullptr, uint32_t(0)); })))); }))); }); set(self, NM(3697), t240081, SITE(153616)); t240081; });
if (truthy(k_96133)) {
{
(void)({ Value t240083; t240083 = ({ const Value t240084 = get(self, NM(112), SITE(153617)); const Value t240085 = get(t240084, NM(3623), SITE(153618)); if (t240085.none()) goto L240082; ({ const Value t240086[] = {k_96133, Value(((-39.0) - (6.0 * (1.0 - num(get(self, NM(1275), SITE(153619)))))))}; call(t240085, t240084, t240086, uint32_t(2)); }); }); L240082: t240083; });
(void)({ Value t240088; t240088 = ({ const Value t240089 = self; const Value t240090 = get(t240089, NM(1913), SITE(153620)); if (t240090.none()) goto L240087; ({ const Value t240091[] = {made(SHAPE(2303), {t_96132, k_96133})}; call(t240090, t240089, t240091, uint32_t(1)); }); }); L240087: t240088; });
}
}
return undefined;
}
// call 144985
Value w16892(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96273 = c[0]; 
if ((less(get(self, NM(119), SITE(154149)), Value(0.004), 0) || !truthy(({ Value t240646 = get(self, NM(3578), SITE(154150)); element(t240646, get(q2_96273, NM(135), SITE(154151))); })))) {
return null;
}
double from3_96274 = ({ double t240649 = ({ Value t240647 = get(q2_96273, NM(7), SITE(154152)); (num(t240647) - num(get(get(self, NM(3712), SITE(154153)), NM(1755), SITE(154154)))); }); Value t240650 = get(q2_96273, NM(108), SITE(154155)); Jhypot({t240649, num(t240650), num(({ const Value t240648 = get(q2_96273, NM(182), SITE(154156)); truthy(t240648) ? t240648 : Value(0.0); }))}); });
return ({ const Value t240651 = self; ({ const Value t240652[] = {made(SHAPE(2324), {get(q2_96273, NM(135), SITE(154157)), get(q2_96273, NM(167), SITE(154158)), made(SHAPE(578), {get(q2_96273, NM(7), SITE(154159)), get(q2_96273, NM(108), SITE(154160)), ({ const Value t240653 = get(q2_96273, NM(182), SITE(154161)); truthy(t240653) ? t240653 : Value(0.0); })}), ({ const Value t240654 = get(q2_96273, NM(2649), SITE(154162)); truthy(t240654) ? t240654 : Value(0.0); }), get(q2_96273, NM(3692), SITE(154163)), Value(Jmax(5.0, from3_96274)), Value(((-18.0) + (0.7 * (({ Value t240655 = get(q2_96273, NM(3692), SITE(154164)); Jmin(num(t240655), (46.0 + (0.5 * (num(get(q2_96273, NM(3692), SITE(154165))) - 46.0)))); }) - 45.0)))), Value(0.0), Value(0.0), ({ const Value t240656 = get(q2_96273, NM(1590), SITE(154166)); truthy(t240656) ? t240656 : Value(1.0); }), TX(1763), ({ const Value t240657 = get(q2_96273, NM(3610), SITE(154167)); truthy(t240657) ? t240657 : Value(1.0); }), ({ const Value t240658 = get(q2_96273, NM(467), SITE(154168)); truthy(t240658) ? t240658 : Value(0.0); }), Value((num(({ const Value t240659 = self; invoke(t240659, NM(1269), SITE(154169), nullptr, uint32_t(0)); })) * 99.0)), get(q2_96273, NM(100), SITE(154170))})}; invoke(t240651, NM(932), SITE(154171), t240652, uint32_t(1)); }); });
}
// where 145062
Value w16899(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96307 = c[0]; Value L3_96308 = c[1]; Value look7_96309 = c[2]; 
double dx_96310 = (({ Value t240796 = get(q2_96307, NM(7), SITE(154281)); (num(t240796) - num(({ const Value t240795 = ({ Value t240793; t240793 = ({ const Value t240794 = get(L3_96308, NM(846), SITE(154282)); if (t240794.none()) goto L240792; get(t240794, NM(7), SITE(154283)); }); L240792: t240793; }); !t240795.none() ? t240795 : Value(0.0); }))); }) - num(look7_96309)); double d_96311 = Jhypot(dx_96310, 13.0);
return listed({({ const Value t240797[] = {Value((dx_96310 / 16.0)), Value((-0.9)), Value(0.9)}; call(G.lim5_4423, undefined, t240797, uint32_t(3)); }), Value(((-20.0) * std::log10((d_96311 / 13.0))))});
}
// function 145136
Value w16905(const Call& c) { (void)c;     Value p_96337 = c[0]; 
return Value((!equal(get(p_96337, NM(2093), SITE(154388)), TX(204)) || equal(get(p_96337, NM(135), SITE(154389)), TX(14113))));
}
// function 146363
Value w17054(const Call& c) { (void)c;   const Value news_96884 = c.fn->held_()[0];  Value q2_96899 = c[0]; 
return listed({q2_96899, ({ const Value t242735[] = {q2_96899}; call(news_96884, undefined, t242735, uint32_t(1)); })});
}
// event 146672
Value w17128(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_97078 = c[0]; Value a2_97079 = c[1]; Value b_97080 = c[2]; 
(void)({ const Value t243235 = get(self, NM(1989), SITE(156481)); ({ const Value t243236[] = {e_97078, a2_97079, b_97080}; invoke(t243235, NM(2035), SITE(156482), t243236, uint32_t(3)); }); });
return undefined;
}
// wander 147867
Value w17200(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97578 = c[0]; Value dt_97579 = c[1]; Value t244879 = c[2]; if (t244879.undef()) t244879 = Value(object()); const Value t244880 = t244879; needObject(t244880); Value t244881 = get(t244880, NM(1704), SITE(157879)); if (t244881.undef()) t244881 = Value(200.0); Value finish2_97580 = t244881; Value t244882 = get(t244880, NM(790), SITE(157880)); if (t244882.undef()) t244882 = Value(true); Value live3_97581 = t244882; Value t244883 = get(t244880, NM(2318), SITE(157881)); if (t244883.undef()) t244883 = null; Value send2_97582 = t244883; 
Value c2_97583 = get(self, NM(1035), SITE(157882));
if (!truthy(({ Value t244885; t244885 = ({ const Value t244886 = c2_97583; if (t244886.none()) goto L244884; get(t244886, NM(1758), SITE(157883)); }); L244884: t244885; }))) {
return Value(array());
}
(void)({ const Value t244887 = c2_97583; ({ const Value t244888[] = {dt_97579, made(SHAPE(2380), {({ const Value t244889 = get(t_97578, NM(1756), SITE(157884)); truthy(t244889) ? t244889 : Value(0.0); }), ({ const Value t244890 = get(t_97578, NM(1755), SITE(157885)); truthy(t244890) ? t244890 : Value(0.0); }), ({ const Value t244891 = get(t_97578, NM(1402), SITE(157886)); truthy(t244891) ? t244891 : Value(0.0); }), get(get(self, NM(3520), SITE(157887)), NM(102), SITE(157888)), finish2_97580, live3_97581})}; invoke(t244887, NM(397), SITE(157889), t244888, uint32_t(2)); }); });
Value S37_97584 = ({ const Value t244893 = self; Value t244892 = get(t244893, NM(2039), SITE(157890)); if (!truthy(t244892)) { t244892 = Value(object()); set(t244893, NM(2039), t244892, SITE(157891)); } t244892; }); double v_97585 = (truthy(get(c2_97583, NM(923), SITE(157892))) ? 1.0 : 0.0);
if (truthy(({ const Value t244894 = send2_97582; !truthy(t244894) ? t244894 : Value(!equal(element(S37_97584, 125.0), Value(v_97585))); }))) {
{
(void)({ const double t244895 = v_97585; put(S37_97584, Value(125.0), Value(t244895)); t244895; });
(void)({ const Value t244896[] = {Value(125.0), Value(v_97585)}; call(send2_97582, undefined, t244896, uint32_t(2)); });
}
}
return ({ const Value t244897 = get(c2_97583, NM(1218), SITE(157893)); ({ const Value t244898[] = {Value(0.0)}; invoke(t244897, NM(318), SITE(157894), t244898, uint32_t(1)); }); });
}
// function 148298
Value w17272(const Call& c) { (void)c;   const Value I2_97891 = c.fn->held_()[0]; const Value hz_97885 = c.fn->held_()[1]; const Value L3_97873 = c.fn->held_()[2]; const Value lit6_97876 = c.fn->held_()[3]; const double warm15_97888 = num(c.fn->held_()[4]); const Value cover3_97886 = c.fn->held_()[5]; const Value snow2_97879 = c.fn->held_()[6]; const Value here3_97874 = c.fn->held_()[7];  Value q2_97931 = c[0]; Value k_97932 = c[1]; Value t_97933 = c[2]; 
return f17268(q2_97931, 0.0, k_97932, t_97933, I2_97891, hz_97885, L3_97873, lit6_97876, warm15_97888, cover3_97886, snow2_97879, here3_97874);
}
// function 150667
Value w17518(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side7_99016 = c.fn->held_()[0]; const Value p_99014 = c.fn->held_()[1];  Value q2_99024 = c[0]; 
return Value((f17516(q2_99024, p_99014) && ({ Value t249131 = ({ const Value t249129 = self; ({ const Value t249130[] = {p_99014, q2_99024}; invoke(t249129, NM(1631), SITE(162234), t249130, uint32_t(2)); }); }); less(t249131, Value(G.ON_4559), 1); })));
}
// ask 151635
Value w17582(const Call& c) { (void)c;      
return listed({TX(14454), listed({listed({TX(1229), TX(14455), TX(14456)}), listed({TX(2783), TX(14457), TX(14458)})})});
}
// ask 151831
Value w17642(const Call& c) { Globals& G = *now_; (void)c;     Value x_99200 = c[0]; 
return listed({TX(14692), ({ Arr* t249418 = array(3); spread(t249418, (truthy(({ const Value t249420[] = {x_99200}; call(G.know_4582, undefined, t249420, uint32_t(1)); })) ? listed({listed({TX(2957), TX(14693), glue({({ const Value t249419[] = {G.FOOT2_4576}; call(G.cap2_4578, undefined, t249419, uint32_t(1)); }), TX(14694)})})}) : Value(array()))); t249418->push(listed({TX(3335), TX(14695), TX(14696)})); t249418->push(listed({TX(14570), TX(14697), TX(14698)})); Value{t249418}; })});
}
// none 151867
Value w17653(const Call& c) { (void)c;      
return TX(14773);
}
// tease 152046
Value w17716(const Call& c) { (void)c;      
return TX(14961);
}
// function 152402
Value w17808(const Call& c) { Globals& G = *now_; (void)c;     Value x_99359 = c[0]; 
return ({ const Value t249542[] = {x_99359}; call(G.told2_4579, undefined, t249542, uint32_t(1)); });
}
// function 152438
Value w17835(const Call& c) { (void)c;     Value x_99387 = c[0]; 
return ({ const Value t249572 = ({ Value t249570; t249570 = ({ const Value t249571 = get(x_99387, NM(181), SITE(162827)); if (t249571.none()) goto L249569; get(t249571, NM(2002), SITE(162828)); }); L249569: t249570; }); !truthy(t249572) ? t249572 : Value(less(get(x_99387, NM(115), SITE(162829)), Value(13.0), 1)); });
}
// function 153183
Value w17972(const Call& c) { (void)c;     Value q2_99653 = c[0]; 
return get(q2_99653, NM(525), SITE(163109));
}
// function 153617
Value w18082(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99762 = c.fn->held_()[0];  Value c2_99763 = c[0]; 
return ({ const Value t250224 = ({ const Value t250221[] = {s2_99762, c2_99763}; call(G.fit_4783, undefined, t250221, uint32_t(2)); }); !truthy(t250224) ? t250224 : ({ const Value t250222 = get(c2_99763, NM(1912), SITE(163282)); ({ const Value t250223[] = {Value(function(w18083, "", 1, {}, 2))}; invoke(t250222, NM(55), SITE(163283), t250223, uint32_t(1)); }); }); });
}
// drove 154117
Value w18153(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99954 = c[0]; Value id_99955 = c[1]; Value t250912 = c[2]; if (t250912.undef()) t250912 = Value(object()); Value trip3_99956 = t250912; 
(void)({ const Value t250913[] = {s2_99954}; call(G.free2_4792, undefined, t250913, uint32_t(1)); });
(void)f5022(s2_99954, id_99955, trip3_99956);
return undefined;
}
// enter 154413
Value w18182(const Call& c) { (void)c;     Value s2_100023 = c[0]; Value key7_100024 = c[1]; Value ref_100025 = c[2]; Value t251305 = c[3]; if (t251305.undef()) t251305 = Value(0.0); Value cover3_100026 = t251305; 
(void)f5091(s2_100023, key7_100024, ref_100025, num(cover3_100026));
return undefined;
}
// function 155764
Value w18317(const Call& c) { (void)c;     Value x_100329 = c[0]; 
return Value(!truthy(get(x_100329, NM(854), SITE(165118))));
}
// function 155827
Value w18377(const Call& c) { (void)c;   const Value s2_100421 = c.fn->held_()[0];  Value key7_100425 = c[0]; 
return made(SHAPE(2537), {f5078(s2_100421, key7_100425), f5086(s2_100421, key7_100425, TX(3290))});
}
// function 155874
Value w18410(const Call& c) { (void)c;     Value x_100487 = c[0]; 
return element(x_100487, 1.0);
}
// drive 155995
Value w18452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_100562 = c[0]; const Value t253250 = c[1]; needObject(t253250); Value done2_100563 = get(t253250, NM(860), SITE(166046)); Value home2_100564 = get(t253250, NM(447), SITE(166047)); Value t253251 = get(t253250, NM(1615), SITE(166048)); if (t253251.undef()) t253251 = Value(object()); Value more7_100565 = t253251; 
const Value t253252 = get(self, NM(3527), SITE(166049)); needObject(t253252); Value S37_100566 = get(t253252, NM(601), SITE(166050)); Value go4_100567 = get(t253252, NM(918), SITE(166051));
(void)({ const Value t253253 = self; ({ const Value t253254[] = {made(SHAPE(2556), {Value(true), car3_100562, done2_100563, home2_100564, more7_100565, construct(global(NM(454), SITE(166052)), nullptr, uint32_t(0)), Value(object()), Value(0.0)})}; invoke(t253253, NM(371), SITE(166053), t253254, uint32_t(1)); }); });
(void)({ const Value t253256 = ({ Obj* t253255 = object(3); copyInto(t253255, get(S37_100566, NM(2327), SITE(166054))); t253255->put(NM(2328), Value(2.0)); t253255->put(NM(441), Value(1.0)); Value{t253255}; }); set(S37_100566, NM(2327), t253256, SITE(166055)); t253256; });
(void)({ const Value t253257 = TX(2); set(S37_100566, NM(1019), t253257, SITE(166056)); t253257; });
Value t_100568 = ({ const Value t253258 = get(self, NM(3527), SITE(166057)); invoke(t253258, NM(3520), SITE(166058), nullptr, uint32_t(0)); });
Value y_100569 = ({ const Value t253259 = get(more7_100565, NM(321), SITE(166059)); truthy(t253259) ? t253259 : Value(object()); });
(void)({ const Value t253260 = t_100568; ({ const Value t253261[] = {({ Obj* t253262 = object(3); copyInto(t253262, y_100569); t253262->put(NM(4), (truthy(get(y_100569, NM(4), SITE(166062))) ? ({ const Value t253263 = G.WEATHERS_1442; ({ const Value t253264[] = {get(y_100569, NM(4), SITE(166060))}; invoke(t253263, NM(357), SITE(166061), t253264, uint32_t(1)); }); }) : ({ 0.0; undefined; }))); t253262->put(NM(78), ({ const Value t253265 = self; ({ const Value t253266[] = {get(more7_100565, NM(78), SITE(166063))}; invoke(t253265, NM(504), SITE(166064), t253266, uint32_t(1)); }); })); Value{t253262}; })}; invoke(t253260, NM(2822), SITE(166065), t253261, uint32_t(1)); }); });
(void)({ const Value t253267[] = {TX(2787)}; call(go4_100567, undefined, t253267, uint32_t(1)); });
(void)({ const Value t253268 = global(NM(50), SITE(166066)); ({ const Value t253269[] = {get(S37_100566, NM(1784), SITE(166067)), made(SHAPE(2557), {get(t_100568, NM(2574), SITE(166068)), Value(true)})}; invoke(t253268, NM(427), SITE(166069), t253269, uint32_t(2)); }); });
(void)({ const Value t253271 = (truthy(get(more7_100565, NM(1501), SITE(166072))) ? ({ Value t253270 = get(t_100568, NM(2574), SITE(166070)); add(t253270, Value((num(get(more7_100565, NM(1501), SITE(166071))) * 1000.0))); }) : Value(0.0)); set(t_100568, NM(1463), t253271, SITE(166073)); t253271; });
return undefined;
}
// page4 156994
Value w18560(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value W8_100817 = c.fn->held_()[0]; const Value H6_100818 = c.fn->held_()[1]; const Value M7_100814 = c.fn->held_()[2];  Value n3_100822 = c[0]; 
Value c2_100823 = ({ const Value t254024 = ({ const Value t254027 = self; Value t254026 = get(t254027, NM(3924), SITE(167023)); if (!truthy(t254026)) { t254026 = Value(array()); set(t254027, NM(3924), t254026, SITE(167024)); } t254026; }); const Value t254025 = n3_100822; Value t254023 = element(t254024, t254025); if (!truthy(t254023)) { t254023 = ({ const Value t254030 = ({ const Value t254028 = global(NM(5), SITE(167025)); ({ const Value t254029[] = {TX(18)}; invoke(t254028, NM(39), SITE(167026), t254029, uint32_t(1)); }); }); ({ const Value t254031[] = {TX(19)}; invoke(t254030, NM(41), SITE(167027), t254031, uint32_t(1)); }); }); put(t254024, t254025, t254023); } t254023; });
if ((!equal(get(get(c2_100823, NM(1498), SITE(167028)), NM(27), SITE(167029)), W8_100817) || !equal(get(get(c2_100823, NM(1498), SITE(167030)), NM(40), SITE(167031)), H6_100818))) {
{
(void)({ const Value t254032 = W8_100817; set(get(c2_100823, NM(1498), SITE(167032)), NM(27), t254032, SITE(167033)); t254032; });
(void)({ const Value t254033 = H6_100818; set(get(c2_100823, NM(1498), SITE(167034)), NM(40), t254033, SITE(167035)); t254033; });
}
}
(void)({ const Value t254034 = c2_100823; ({ const Value t254035[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t254034, NM(1039), SITE(167036), t254035, uint32_t(6)); }); });
(void)({ const Value t254036 = TX(97); set(c2_100823, NM(220), t254036, SITE(167037)); t254036; });
(void)({ const double t254037 = 1.0; set(c2_100823, NM(45), Value(t254037), SITE(167038)); t254037; });
(void)({ const Value t254038 = c2_100823; ({ const Value t254039[] = {Value(0.0), Value(0.0), W8_100817, H6_100818}; invoke(t254038, NM(1771), SITE(167039), t254039, uint32_t(4)); }); });
(void)({ const Value t254040 = c2_100823; ({ const Value t254041[] = {M7_100814}; invoke(t254040, NM(1039), SITE(167040), t254041, uint32_t(1)); }); });
return c2_100823;
}
// kettle 157513
Value w18643(const Call& c) { Globals& G = *now_; (void)c;      
return G.kettle_4972;
}
// posts2 158136
Value w18701(const Call& c) { Globals& G = *now_; (void)c;     Value p_101152 = c[0]; Value R3_101153 = c[1]; Value deck4_101154 = c[2]; Value near13_101155 = c[3]; Value t254840 = c[4]; if (t254840.undef()) t254840 = Value(0.0); Value t_101156 = t254840; 
for (Walk t254841(listed({Value((-1.0)), Value(1.0)})); t254841.next();) { Value d_101157 = t254841.now();
{
double a2_101158 = (num(d_101157) * num(add(R3_101153, Value(0.13))));
(void)({ const Value t254842 = p_101152; ({ const Value t254843[] = {Value(a2_101158), Value(0.16), Value(0.4)}; invoke(t254842, NM(315), SITE(167631), t254843, uint32_t(3)); }); });
(void)({ const Value t254844 = p_101152; ({ const Value t254845[] = {Value((a2_101158 - 0.15)), Value(0.0), Value(0.3), Value(0.025), (truthy(near13_101155) ? TX(16326) : TX(16327))}; invoke(t254844, NM(126), SITE(167632), t254845, uint32_t(5)); }); });
(void)({ const Value t254846 = p_101152; ({ const Value t254847[] = {Value((a2_101158 - 0.08)), Value(0.0), Value(0.16), Value(2.28), (truthy(near13_101155) ? ({ const Value t254848 = p_101152; ({ const Value t254849[] = {Value((a2_101158 - 0.08)), Value(0.0), Value((a2_101158 + 0.08)), Value(0.0), listed({Value(0.0), TX(16328)}), listed({Value(0.4), TX(16329)}), listed({Value(1.0), TX(16330)})}; invoke(t254848, NM(236), SITE(167633), t254849, uint32_t(7)); }); }) : TX(16331))}; invoke(t254846, NM(126), SITE(167634), t254847, uint32_t(5)); }); });
if (truthy(near13_101155)) {
{
(void)({ const Value t254850 = p_101152; ({ const Value t254851[] = {Value((a2_101158 - 0.022)), Value(0.1), Value(0.044), Value(2.08), TX(16332), Value(0.0)}; invoke(t254850, NM(126), SITE(167635), t254851, uint32_t(6)); }); });
{ double n3_101159 = 0.0;
for (; (n3_101159 < 26.0); (n3_101159 = (n3_101159 + 1.0))) {
{
double y_101160 = (0.12 + Jmod(({ double t254853 = (n3_101159 * 0.08); (t254853 + (num(deck4_101154) * 1.7)); }), 2.04));
(void)({ const Value t254854 = p_101152; ({ const Value t254855[] = {listed({listed({Value((a2_101158 - 0.02)), Value(y_101160)}), listed({Value((a2_101158 + 0.02)), Value((y_101160 + 0.03))})}), TX(16257), Value(0.01)}; invoke(t254854, NM(183), SITE(167636), t254855, uint32_t(3)); }); });
}
} }
(void)({ const Value t254856 = p_101152; ({ const Value t254857[] = {Value((a2_101158 - 0.1)), Value((num(deck4_101154) - 0.15)), Value(0.2), Value(0.17), TX(16317), Value(1.0), Value(0.015)}; invoke(t254856, NM(126), SITE(167637), t254857, uint32_t(7)); }); });
(void)({ const Value t254858 = p_101152; ({ const Value t254859[] = {Value(a2_101158), Value(2.24), Value(0.02), G.BRASS_4962}; invoke(t254858, NM(112), SITE(167638), t254859, uint32_t(4)); }); });
}
}
}
}
if (truthy(near13_101155)) {
{
(void)({ const Value t254860 = p_101152; ({ const Value t254861[] = {Value((num(add(R3_101153, Value(0.13))) - 0.065)), Value(1.5), Value(0.13), Value(0.1), TX(7079)}; invoke(t254860, NM(126), SITE(167639), t254861, uint32_t(5)); }); });
(void)({ const Value t254862 = p_101152; ({ const Value t254863[] = {TX(16333), add(R3_101153, Value(0.13)), Value(1.555), Value(0.034), TX(3825)}; invoke(t254862, NM(122), SITE(167640), t254863, uint32_t(5)); }); });
(void)({ const Value t254864 = p_101152; ({ const Value t254865[] = {TX(8754), add(R3_101153, Value(0.13)), Value(1.515), Value(0.034), TX(4068)}; invoke(t254864, NM(122), SITE(167641), t254865, uint32_t(5)); }); });
(void)({ const Value t254866 = p_101152; ({ const Value t254867[] = {Value((((-num(R3_101153)) - 0.13) - 0.035)), Value(1.28), Value(0.07), Value(0.12), TX(5429)}; invoke(t254866, NM(126), SITE(167642), t254867, uint32_t(5)); }); });
(void)({ const Value t254868 = p_101152; ({ const Value t254869[] = {Value(((-num(R3_101153)) - 0.13)), Value(1.365), Value(0.014), TX(4260), Value(0.0)}; invoke(t254868, NM(112), SITE(167643), t254869, uint32_t(5)); }); });
(void)({ const Value t254870 = p_101152; ({ const Value t254871[] = {Value(((-num(R3_101153)) - 0.13)), Value(1.315), Value(0.014), TX(3896), Value(0.0)}; invoke(t254870, NM(112), SITE(167644), t254871, uint32_t(5)); }); });
}
}
return undefined;
}
// function 158164
Value w18704(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_101164 = c.fn->held_()[0]; const Value R3_101169 = c.fn->held_()[1]; const double deck4_101167 = num(c.fn->held_()[2]);  Value p2_101171 = c[0]; 
if (!truthy(near13_101164)) {
{
(void)({ const Value t254880 = p2_101171; ({ const Value t254881[] = {Value(0.04), Value(0.14), Value(function(w18705, "", 1, {R3_101169, Value(deck4_101167)}, 2))}; invoke(t254880, NM(431), SITE(167651), t254881, uint32_t(3)); }); });
(void)({ const Value t254882 = p2_101171; ({ const Value t254883[] = {Value((-num(R3_101169))), Value(((deck4_101167 - G.DECK3_4958) + 0.03)), Value((2.0 * num(R3_101169))), Value((G.DECK3_4958 - 0.03)), TX(16334)}; invoke(t254882, NM(126), SITE(167652), t254883, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t254884[] = {p2_101171, R3_101169, Value(deck4_101167), Value(1.0)}; call(G.posts2_4986, undefined, t254884, uint32_t(4)); });
for (Walk t254885(listed({Value((-1.0)), Value(1.0)})); t254885.next();) { Value d_101173 = t254885.now();
(void)({ const Value t254886 = p2_101171; ({ const Value t254887[] = {Value(((num(d_101173) * (num(R3_101169) - 0.02)) - 0.07)), Value(((deck4_101167 - G.DECK3_4958) - 0.02)), Value(0.14), Value(0.13), TX(16326)}; invoke(t254886, NM(126), SITE(167653), t254887, uint32_t(5)); }); });
}
(void)({ const Value t254888 = p2_101171; ({ const Value t254889[] = {Value((-num(R3_101169))), Value((deck4_101167 - G.DECK3_4958)), Value((2.0 * num(R3_101169))), Value(G.DECK3_4958), ({ const Value t254890 = p2_101171; ({ const Value t254891[] = {Value(0.0), Value((deck4_101167 - G.DECK3_4958)), Value(0.0), Value(deck4_101167), listed({Value(0.0), TX(16335)}), listed({Value(0.75), TX(16336)}), listed({Value(1.0), TX(16337)})}; invoke(t254890, NM(236), SITE(167654), t254891, uint32_t(7)); }); })}; invoke(t254888, NM(126), SITE(167655), t254889, uint32_t(5)); }); });
(void)({ const Value t254892 = p2_101171; ({ const Value t254893[] = {listed({listed({Value(((-num(R3_101169)) + 0.02)), Value((deck4_101167 - 0.012))}), listed({Value((num(R3_101169) - 0.02)), Value((deck4_101167 - 0.012))})}), TX(16338), Value(0.008)}; invoke(t254892, NM(183), SITE(167656), t254893, uint32_t(3)); }); });
{ double n3_101174 = 0.0;
for (; (n3_101174 < 5.0); (n3_101174 = (n3_101174 + 1.0))) {
(void)({ const Value t254895 = p2_101171; ({ const Value t254896[] = {Value((({ double t254898 = ((-num(R3_101169)) + 0.5); (t254898 + (({ double t254897 = n3_101174; (t254897 * ((2.0 * num(R3_101169)) - 1.0)); }) / 4.0)); }) - 0.02)), Value((deck4_101167 - 0.1)), Value(0.04), Value(0.03), TX(16339), Value(0.0)}; invoke(t254895, NM(126), SITE(167657), t254896, uint32_t(6)); }); });
} }
(void)({ const Value t254899 = p2_101171; ({ const Value t254900[] = {Value(((-num(R3_101169)) - 0.02)), Value((deck4_101167 - 0.02)), Value(0.05), Value(0.09), TX(3980)}; invoke(t254899, NM(126), SITE(167658), t254900, uint32_t(5)); }); });
(void)({ const Value t254901 = p2_101171; ({ const Value t254902[] = {Value((num(R3_101169) - 0.03)), Value((deck4_101167 - 0.02)), Value(0.05), Value(0.13), TX(3980)}; invoke(t254901, NM(126), SITE(167659), t254902, uint32_t(5)); }); });
return undefined;
}
// at 158682
Value w18810(const Call& c) { (void)c;   const Value h4_101449 = c.fn->held_()[0]; const Value r_101448 = c.fn->held_()[1];  Value t_101452 = c[0]; 
return made(SHAPE(2590), {({ const Value t255587 = h4_101449; ({ const Value t255588[] = {t_101452}; invoke(t255587, NM(53), SITE(168197), t255588, uint32_t(1)); }); }), listed({({ const Value t255589 = r_101448; ({ const Value t255590[] = {t_101452}; invoke(t255589, NM(53), SITE(168198), t255590, uint32_t(1)); }); })})});
}
// wreck2 160698
Value w19103(const Call& c) { Globals& G = *now_; (void)c;     Value p_102087 = c[0]; Value bare6_102088 = c[1]; Value t_102089 = c[2]; 

(void)({ const Value t257458 = p_102087; ({ const Value t257459[] = {Value(4.3), Value((-0.05)), Value(7.0), Value(2.6), TX(6233), G.INK13_5087, Value(0.04)}; invoke(t257458, NM(126), SITE(169522), t257459, uint32_t(7)); }); });
{ double a2_102095 = 4.7;
for (; (a2_102095 < 11.0); (void)(a2_102095 = (a2_102095 + 0.5))) {
(void)({ const Value t257461 = p_102087; ({ const Value t257462[] = {Value(a2_102095), Value(0.0), Value(0.06), Value(2.5), TX(16632), Value(0.0)}; invoke(t257461, NM(126), SITE(169523), t257462, uint32_t(6)); }); });
} }
(void)({ const Value t257463 = p_102087; ({ const Value t257464[] = {TX(16633), TX(16634), G.INK13_5087, Value(0.02)}; invoke(t257463, NM(217), SITE(169524), t257464, uint32_t(4)); }); });
(void)({ const Value t257465 = p_102087; ({ const Value t257466[] = {Value((-0.06)), Value(0.15), Value(0.16), Value(2.2), TX(1697), G.INK13_5087, Value(0.04)}; invoke(t257465, NM(126), SITE(169525), t257466, uint32_t(7)); }); });
for (Walk t257467(listed({Value(0.3), Value(1.95)})); t257467.next();) { Value y_102096 = t257467.now();
(void)({ const Value t257468 = p_102087; ({ const Value t257469[] = {Value(0.02), add(y_102096, Value(0.1)), Value(0.1), TX(16635), G.INK13_5087, Value(0.012)}; invoke(t257468, NM(112), SITE(169526), t257469, uint32_t(6)); }); });
}
for (Walk t257470(listed({Value(0.82), Value(1.6)})); t257470.next();) { Value y_102097 = t257470.now();
(void)({ const Value t257471 = p_102087; ({ const Value t257472[] = {Value(0.25), y_102097, Value(6.2), Value(0.11), TX(1663), G.INK13_5087, Value(0.01)}; invoke(t257471, NM(126), SITE(169527), t257472, uint32_t(7)); }); });
}
for (Walk t257473(listed({Value(2.5), Value(3.9), Value(5.6)})); t257473.next();) { Value a2_102098 = t257473.now();
(void)({ const Value t257474 = p_102087; ({ const Value t257475[] = {a2_102098, Value(0.9), Value(0.12), Value(0.74), TX(16636), G.INK13_5087, Value(0.008)}; invoke(t257474, NM(126), SITE(169528), t257475, uint32_t(7)); }); });
}
for (Walk t257476(listed({Value(0.02), Value(2.2)})); t257476.next();) { Value y_102099 = t257476.now();
(void)f19104(1.35, y_102099, MISSING, p_102087);
}
(void)({ const Value t257477 = p_102087; ({ const Value t257478[] = {Value(1.27), Value(0.3), Value(0.16), Value(1.94), TX(1679), G.INK13_5087, Value(0.02)}; invoke(t257477, NM(126), SITE(169529), t257478, uint32_t(7)); }); });
for (Walk t257479(listed({Value((-0.02)), Value(0.3), Value(1.94), Value(2.24)})); t257479.next();) { Value y_102100 = t257479.now();
(void)f19104(5.0, y_102100, MISSING, p_102087);
}
(void)({ const Value t257480 = p_102087; ({ const Value t257481[] = {Value(4.9), Value(0.5), Value(0.2), Value(1.5), TX(1679), G.INK13_5087, Value(0.02)}; invoke(t257480, NM(126), SITE(169530), t257481, uint32_t(7)); }); });
(void)({ const Value t257482 = p_102087; ({ const Value t257483[] = {Value(5.0), Value(1.26), Value(0.26), TX(1636)}; invoke(t257482, NM(112), SITE(169531), t257483, uint32_t(4)); }); });
(void)({ const Value t257484 = p_102087; ({ const Value t257485[] = {listed({listed({Value(2.9), Value(1.26)}), listed({Value(4.76), Value(1.26)})}), TX(1625), Value(0.09)}; invoke(t257484, NM(255), SITE(169532), t257485, uint32_t(3)); }); });
(void)({ const Value t257486 = p_102087; ({ const Value t257487[] = {Value(2.6), Value(1.86), Value(1.15), Value(0.46), TX(4163), G.INK13_5087, Value(0.1)}; invoke(t257486, NM(126), SITE(169533), t257487, uint32_t(7)); }); });
(void)({ const Value t257488 = p_102087; ({ const Value t257489[] = {Value(2.6), Value(0.12), Value(0.8), Value(0.5), TX(3822), G.INK13_5087, Value(0.12)}; invoke(t257488, NM(126), SITE(169534), t257489, uint32_t(7)); }); });
(void)({ const Value t257490 = p_102087; ({ const Value t257491[] = {Value(2.18), Value(1.02), Value(0.8), Value(0.48), TX(4139), G.INK13_5087, Value(0.08)}; invoke(t257490, NM(126), SITE(169535), t257491, uint32_t(7)); }); });
if (!truthy(bare6_102088)) {
{
(void)({ const Value t257492 = p_102087; ({ const Value t257493[] = {Value(0.62), Value(0.98), Value(1.55), Value(0.56), TX(16637), G.INK13_5087, Value(0.06)}; invoke(t257492, NM(126), SITE(169536), t257493, uint32_t(7)); }); });
(void)({ const Value t257494 = p_102087; ({ const Value t257495[] = {Value(0.74), Value(1.06), Value(1.2), Value(0.4), TX(4149), G.INK13_5087, Value(0.05)}; invoke(t257494, NM(126), SITE(169537), t257495, uint32_t(7)); }); });
{ double n3_102101 = 0.0;
for (; (n3_102101 < 7.0); (n3_102101 = (n3_102101 + 1.0))) {
(void)({ const Value t257497 = p_102087; ({ const Value t257498[] = {Value((0.8 + (n3_102101 * 0.18))), Value(1.01), Value(0.014), TX(1661), Value(0.0)}; invoke(t257497, NM(112), SITE(169538), t257498, uint32_t(5)); }); });
} }
(void)({ const Value t257499 = p_102087; ({ const Value t257500[] = {Value(1.8), Value(1.26), Value(0.035), TX(1660)}; invoke(t257499, NM(112), SITE(169539), t257500, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t257501 = p_102087; ({ const Value t257502[] = {Value(0.62), Value(0.96), Value(1.55), Value(0.6), TX(5260), Value(0.0)}; invoke(t257501, NM(126), SITE(169540), t257502, uint32_t(6)); }); });
for (Walk t257503(listed({listed({Value(0.7), Value(1.1)}), listed({Value(2.1), Value(1.44)})})); t257503.next();) { const Value t257504 = listOf(t257503.now()); Value a2_102102 = element(t257504, 0.0); Value b_102103 = element(t257504, 1.0);
(void)({ const Value t257505 = p_102087; ({ const Value t257506[] = {glue({TX(1643), a2_102102, TX(197), b_102103, TX(16638)}), Value(0.0), TX(1676), Value(0.02)}; invoke(t257505, NM(217), SITE(169541), t257506, uint32_t(4)); }); });
}
}
}
return undefined;
}
// hazyAt 161065
Value w19164(const Call& c) { Globals& G = *now_; (void)c;     Value x_102239 = c[0]; Value V3_102240 = c[1]; Value G16_102241 = c[2]; Value i_102242 = c[3]; Value t_102243 = c[4]; Value dx_102244 = c[5]; Value col_102245 = c[6]; Value a2_102246 = c[7]; 
return ({ const Value t257804[] = {x_102239, ({ Obj* t257805 = object(2); copyInto(t257805, V3_102240); t257805->put(NM(83), Value(function(w19165, "X", 1, {V3_102240, dx_102244}, 2))); Value{t257805}; }), G16_102241, i_102242, t_102243, Value(6.0), col_102245, a2_102246}; call(G.hazy_5104, undefined, t257804, uint32_t(8)); });
}
// function 162496
Value w19279(const Call& c) { (void)c;     Value c2_102566 = c[0]; 
return get(get(c2_102566, NM(425), SITE(170183)), NM(930), SITE(170184));
}
// duck 163093
Value w19380(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(G.voice2_5194, NM(101), SITE(170762)), NM(177), SITE(170763))) ? ({ const Value t259098[] = {Value(G.UNDER3_5203)}; call(G.db4_5199, undefined, t259098, uint32_t(1)); }) : Value(1.0));
}
// put6 163125
Value w19391(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value c2_102810 = c.fn->held_()[0]; Box* miss_102821 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_102836 = c[0]; Value b_102837 = c[1]; 
if (truthy(({ const Value t259186 = b_102837; !truthy(t259186) ? t259186 : Value(equal(get(self, NM(1964), SITE(170836)), c2_102810)); }))) {
{
(void)({ const Value t259187 = get(self, NM(3967), SITE(170837)); ({ const Value t259188[] = {k_102836, b_102837}; invoke(t259187, NM(179), SITE(170838), t259188, uint32_t(2)); }); });
(void)({ const Value t259189 = self; ({ const Value t259190[] = {k_102836, b_102837}; invoke(t259189, NM(2117), SITE(170839), t259190, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t259191 = get(self, NM(2102), SITE(170840)); ({ const Value t259192[] = {k_102836}; invoke(t259191, NM(496), SITE(170841), t259192, uint32_t(1)); }); });
(miss_102821->v = Value((num(miss_102821->v) + 1.0)));
}
}
return undefined;
}
// HOST 163371
Value w19415(const Call& c) { Globals& G = *now_; (void)c;     Value room8_102923 = c[0]; 
return (truthy(element(G.OWN9_5127, room8_102923)) ? get(element(G.OWN9_5127, room8_102923), NM(2192), SITE(171135)) : room8_102923);
}
// extras 163961
Value w19511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_103231 = c[0]; Value where_103232 = c[1]; 
const Value t260679 = c2_103231; needObject(t260679); Value p_103233 = get(t260679, NM(221), SITE(172343)); Value P14_103234 = get(t260679, NM(633), SITE(172344)); Value V3_103235 = get(t260679, NM(2206), SITE(172345)); Value X_103236 = get(t260679, NM(83), SITE(172346)); Value s2_103237 = get(t260679, NM(77), SITE(172347)); Value t_103238 = get(t260679, NM(122), SITE(172348)); Value B12_103239 = get(V3_103235, NM(88), SITE(172349)); Value k_103240 = get(V3_103235, NM(135), SITE(172350)); Value at14_103241 = Value(function(w19512, "at14", 3, {p_103233, X_103236, B12_103239, k_103240}, 2));
if (truthy(({ Value t260680 = G.PLACE5_5129; element(t260680, get(self, NM(419), SITE(172351))); }))) {
(void)({ Value t260682; t260682 = ({ const Value t260684 = ({ Value t260683 = G.PLACE5_5129; element(t260683, get(self, NM(419), SITE(172352))); }); const Value t260685 = get(t260684, NM(3484), SITE(172353)); if (t260685.none()) goto L260681; ({ const Value t260686[] = {c2_103231, where_103232, at14_103241}; call(t260685, t260684, t260686, uint32_t(3)); }); }); L260681: t260682; });
} else {
if (equal(get(self, NM(419), SITE(172354)), TX(2884))) {
{
if (equal(where_103232, TX(1078))) {
{
if (truthy(get(s2_103237, NM(896), SITE(172355)))) {
(void)({ Value t260687 = add(get(get(get(P14_103234, NM(53), SITE(172356)), NM(1442), SITE(172357)), NM(7), SITE(172358)), Value(0.16)); f19512(t260687, Value(0.0), Value(function(w19513, "", 1, {t_103238}, 2)), p_103233, X_103236, B12_103239, k_103240); });
} else {
(void)({ Value t260688 = add(get(get(get(P14_103234, NM(53), SITE(172359)), NM(1442), SITE(172360)), NM(7), SITE(172361)), Value(0.16)); f19512(t260688, Value(0.0), Value(function(w19515, "", 1, {}, 2)), p_103233, X_103236, B12_103239, k_103240); });
}
}
}
if (truthy(({ const bool t260689 = equal(where_103232, TX(664)); !t260689 ? Value(t260689) : get(s2_103237, NM(3984), SITE(172362)); }))) {
{
double u_103250 = Jmod((num(t_103238) * 0.05), 1.0); Value a2_103251 = ({ const Value t260690[] = {add(element(get(P14_103234, NM(374), SITE(172363)), 1.0), Value(0.5)), add(get(P14_103234, NM(300), SITE(172364)), Value(0.3)), Value(u_103250)}; call(G.mix29_5212, undefined, t260690, uint32_t(3)); }); double y_103252 = (0.62 + (0.1 * std::sin((u_103250 * 9.0))));
(void)({ const Value t260691 = p_103233; ({ const Value t260692[] = {({ const Value t260693[] = {a2_103251}; call(X_103236, undefined, t260693, uint32_t(1)); }), ({ Value t260694 = get(V3_103235, NM(8), SITE(172365)); add(t260694, Value((y_103252 * num(k_103240)))); }), Value(function(w19517, "", 1, {t_103238}, 2))}; invoke(t260691, NM(53), SITE(172366), t260692, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t260695 = equal(where_103232, TX(664)); !t260695 ? Value(t260695) : get(s2_103237, NM(326), SITE(172367)); }))) {
(void)({ const Value t260696 = p_103233; ({ const Value t260697[] = {({ const Value t260698[] = {add(get(P14_103234, NM(447), SITE(172368)), Value(0.7))}; call(X_103236, undefined, t260698, uint32_t(1)); }), get(V3_103235, NM(8), SITE(172369)), Value(function(w19518, "", 1, {t_103238}, 2))}; invoke(t260696, NM(53), SITE(172370), t260697, uint32_t(3)); }); });
}
}
} else {
{
if (equal(where_103232, TX(1078))) {
(void)({ Value t260699 = get(get(get(P14_103234, NM(53), SITE(172371)), NM(3959), SITE(172372)), NM(7), SITE(172373)); Value t260700 = get(get(get(P14_103234, NM(53), SITE(172374)), NM(3959), SITE(172375)), NM(8), SITE(172376)); f19512(t260699, t260700, Value(function(w19520, "", 1, {s2_103237}, 2)), p_103233, X_103236, B12_103239, k_103240); });
}
if (truthy(({ const bool t260701 = equal(where_103232, TX(1078)); !t260701 ? Value(t260701) : get(s2_103237, NM(3987), SITE(172377)); }))) {
(void)({ Value t260702 = add(get(P14_103234, NM(2182), SITE(172378)), Value(0.6)); f19512(t260702, Value(1.6), Value(function(w19521, "", 1, {}, 2)), p_103233, X_103236, B12_103239, k_103240); });
}
Value w_103257 = get(get(P14_103234, NM(53), SITE(172379)), NM(2183), SITE(172380));
if (truthy(({ const bool t260703 = equal(where_103232, TX(1078)); !t260703 ? Value(t260703) : get(s2_103237, NM(3988), SITE(172381)); }))) {
(void)({ Value t260705 = ({ Value t260704 = get(w_103257, NM(7), SITE(172382)); add(t260704, Value((num(get(w_103257, NM(4), SITE(172383))) * 0.62))); }); Value t260706 = add(get(w_103257, NM(8), SITE(172384)), Value(0.3)); f19512(t260705, t260706, Value(function(w19522, "", 1, {}, 2)), p_103233, X_103236, B12_103239, k_103240); });
}
if (truthy(({ const bool t260707 = equal(where_103232, TX(1078)); !t260707 ? Value(t260707) : get(s2_103237, NM(2672), SITE(172385)); }))) {
(void)({ Value t260709 = ({ Value t260708 = get(w_103257, NM(7), SITE(172386)); add(t260708, Value((num(get(w_103257, NM(4), SITE(172387))) * 0.3))); }); Value t260710 = add(get(w_103257, NM(8), SITE(172388)), Value(0.5)); f19512(t260709, t260710, Value(function(w19523, "", 1, {}, 2)), p_103233, X_103236, B12_103239, k_103240); });
}
if (truthy(({ const Value t260712 = ({ const bool t260711 = equal(where_103232, TX(664)); !t260711 ? Value(t260711) : get(s2_103237, NM(3990), SITE(172389)); }); !truthy(t260712) ? t260712 : Value(!truthy(get(self, NM(336), SITE(172390)))); }))) {
{
double L3_103263 = (({ Value t260713 = get(P14_103234, NM(300), SITE(172391)); (num(t260713) - num(get(P14_103234, NM(12), SITE(172392)))); }) + 1.0); double a2_103264 = ({ double t260714 = (num(get(P14_103234, NM(12), SITE(172393))) - 0.4); (t260714 + Jmod((num(t_103238) * 0.16), L3_103263)); });
(void)({ const Value t260715 = p_103233; ({ const Value t260716[] = {({ const Value t260717[] = {Value(a2_103264)}; call(X_103236, undefined, t260717, uint32_t(1)); }), get(V3_103235, NM(8), SITE(172394)), Value(function(w19524, "", 1, {t_103238}, 2))}; invoke(t260715, NM(53), SITE(172395), t260716, uint32_t(3)); }); });
}
}
}
}
}
return undefined;
}
// marks4 164219
Value w19571(const Call& c) { Globals& G = *now_; (void)c;     Value car3_103362 = c[0]; 

return made(SHAPE(2683), {Value(f19574(66.0, car3_103362)), Value((truthy(({ const Value t261113 = get(get(G.FAULTS_4637, NM(2258), SITE(172756)), NM(950), SITE(172757)); ({ const Value t261114[] = {get(car3_103362, NM(110), SITE(172758))}; invoke(t261113, NM(277), SITE(172759), t261114, uint32_t(1)); }); })) ? 0.0 : f19574(48.0, car3_103362))), f19572(TX(2757), car3_103362), f19572(TX(2778), car3_103362), Value((Jround((num(({ const Value t261115[] = {Value(((78.0 - num(get(car3_103362, NM(1840), SITE(172760)))) / 60.0))}; call(G.clamp43_5228, undefined, t261115, uint32_t(1)); })) * 10.0)) / 10.0)), ({ const Value t261116 = f19572(TX(763), car3_103362); truthy(t261116) ? t261116 : f19572(TX(1220), car3_103362); }), f19572(TX(2755), car3_103362), Value((Jround((num(({ const Value t261117[] = {Value(((45.0 - num(get(get(car3_103362, NM(1696), SITE(172761)), NM(12), SITE(172762)))) / 45.0))}; call(G.clamp43_5228, undefined, t261117, uint32_t(1)); })) * 10.0)) / 10.0))});
}
// buy 164498
Value w19620(const Call& c) { Globals& G = *now_; (void)c;     Value d_103485 = c[0]; 
return made(SHAPE(2611), {TX(15264), listed({({ const Value t261308[] = {d_103485, Value(function(w19621, "", 1, {d_103485}, 2)), Value(16.2)}; call(G.scene2_5245, undefined, t261308, uint32_t(3)); })})});
}
// function 165340
Value w19739(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_103916 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_103917 = c[0]; 
Value A3_103918 = ({ Value t262300 = G.ART_1315; element(t262300, get(q2_103917, NM(110), SITE(173520))); }); double x_103919 = ({ Value t262301 = a2_103916->v; (num(t262301) - num(get(A3_103918, NM(534), SITE(173521)))); }); Value m3_103920 = ({ Value t262302 = a2_103916->v; add(t262302, Value((num(lengthOf(A3_103918, SITE(173522))) / 2.0))); });
(void)(a2_103916->v = ({ Value t262303 = a2_103916->v; add(t262303, add(lengthOf(A3_103918, SITE(173523)), Value(1.05))); }));
return ({ Obj* t262304 = object(4); copyInto(t262304, q2_103917); t262304->put(NM(7), Value(x_103919)); t262304->put(NM(235), m3_103920); t262304->put(NM(1385), A3_103918); Value{t262304}; });
}
// box 165529
Value w19767(const Call& c) { (void)c;     Value v_104022 = c[0]; 
return listed({Value((((-num(v_104022)) / 2.0) - 0.5)), Value(((num(v_104022) / 2.0) + 1.8))});
}
// face4 166525
Value w19879(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double w_104531 = num(c.fn->held_()[0]); const double h4_104532 = num(c.fn->held_()[1]); const double rot_104533 = num(c.fn->held_()[2]);  Value z_104555 = c[0]; Value col_104556 = c[1]; Value t264160 = c[2]; if (t264160.undef()) t264160 = Value(1.0); Value line8_104557 = t264160; 
return ({ const Value t264161 = self; ({ const Value t264162[] = {Value(1.0), z_104555, Value(function(w19880, "", 1, {Value(w_104531), Value(h4_104532), col_104556, line8_104557, Value(rot_104533)}, 2))}; invoke(t264161, NM(1193), SITE(175041), t264162, uint32_t(3)); }); });
}
// sheet10 166562
Value w19893(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double w_104589 = num(c.fn->held_()[0]); const double h4_104590 = num(c.fn->held_()[1]);  Value r_104618 = c[0]; Value col_104619 = c[1]; Value z_104620 = c[2]; Value more7_104621 = c[3]; 
return ({ const Value t264231 = self; ({ const Value t264232[] = {Value(2.0), z_104620, Value(function(w19894, "", 1, {Value(w_104589), Value(h4_104590), col_104619, more7_104621, r_104618}, 2))}; invoke(t264231, NM(1193), SITE(175079), t264232, uint32_t(3)); }); });
}
// page3 167629
Value w20039(const Call& c) { Globals& G = *now_; (void)c;     Value p_105204 = c[0]; Value W8_105205 = c[1]; Value h4_105206 = c[2]; Value no_105207 = c[3]; Value f3_105208 = c[4]; 
(void)({ const Value t265660 = p_105204; ({ const Value t265661[] = {Value(0.0), Value(0.0), W8_105205, h4_105206, TX(17306), G.INK20_5413, Value(0.003), Value(0.0025)}; invoke(t265660, NM(126), SITE(175997), t265661, uint32_t(8)); }); });
(void)({ const Value t265662 = p_105204; ({ const Value t265663[] = {Value(0.012), Value((num(h4_105206) - 0.02)), Value((num(W8_105205) - 0.024)), Value(0.0016), TX(17307), Value(0.0)}; invoke(t265662, NM(126), SITE(175998), t265663, uint32_t(6)); }); });
(void)({ const Value t265664 = p_105204; ({ const Value t265665[] = {Value(toStr(no_105207)), Value((num(W8_105205) / 2.0)), Value((num(h4_105206) - 0.0165)), Value(0.011), TX(17308), TX(11), Value(600.0)}; invoke(t265664, NM(122), SITE(175999), t265665, uint32_t(7)); }); });
(void)({ const Value t265666[] = {p_105204}; call(f3_105208, undefined, t265666, uint32_t(1)); });
return undefined;
}
// sheeted 167638
Value w20041(const Call& c) { Globals& G = *now_; (void)c;     Value me_105216 = c[0]; Value q2_105217 = c[1]; Value k_105218 = c[2]; 
Value key7_105219 = add(add(TX(17310), get(q2_105217, NM(110), SITE(176001))), k_105218);
if (truthy(element(me_105216, key7_105219))) {
return element(me_105216, key7_105219);
}
double w_105220 = std::ceil((num(add(({ const Value t265673[] = {q2_105217}; call(G.long3_5425, undefined, t265673, uint32_t(1)); }), Value(0.6))) * num(k_105218))); double h4_105221 = std::ceil((2.4 * num(k_105218))); Value c2_105222 = ({ const Value t265674 = global(NM(50), SITE(176002)); ({ const Value t265675[] = {({ const Value t265676 = global(NM(5), SITE(176003)); ({ const Value t265677[] = {TX(18)}; invoke(t265676, NM(39), SITE(176004), t265677, uint32_t(1)); }); }), made(SHAPE(620), {Value(w_105220), Value(h4_105221)})}; invoke(t265674, NM(427), SITE(176005), t265675, uint32_t(2)); }); }); Value x_105223 = ({ const Value t265678 = c2_105222; ({ const Value t265679[] = {TX(19)}; invoke(t265678, NM(41), SITE(176006), t265679, uint32_t(1)); }); }); Value p_105224 = ({ const Value t265680[] = {x_105223, k_105218}; construct(G.Pen8_5411, t265680, uint32_t(2)); });

(void)f20042(p_105224, w_105220, h4_105221, k_105218, q2_105217);
(void)({ const Value t265681 = TX(6917); set(x_105223, NM(220), t265681, SITE(176007)); t265681; });
(void)({ const Value t265682 = TX(17311); set(x_105223, NM(25), t265682, SITE(176008)); t265682; });
(void)({ const Value t265683 = x_105223; ({ const Value t265684[] = {Value(0.0), Value(0.0), Value(w_105220), Value(h4_105221)}; invoke(t265683, NM(44), SITE(176009), t265684, uint32_t(4)); }); });
(void)({ const Value t265685 = TX(6315); set(x_105223, NM(220), t265685, SITE(176010)); t265685; });
Value g_105226 = ({ const Value t265686 = x_105223; ({ const Value t265687[] = {Value(0.0), Value((h4_105221 * 0.2)), Value(0.0), Value(h4_105221)}; invoke(t265686, NM(265), SITE(176011), t265687, uint32_t(4)); }); });
(void)({ const Value t265688 = g_105226; ({ const Value t265689[] = {Value(0.0), TX(17312)}; invoke(t265688, NM(43), SITE(176012), t265689, uint32_t(2)); }); });
(void)({ const Value t265690 = g_105226; ({ const Value t265691[] = {Value(0.5), TX(17313)}; invoke(t265690, NM(43), SITE(176013), t265691, uint32_t(2)); }); });
(void)({ const Value t265692 = g_105226; ({ const Value t265693[] = {Value(1.0), TX(17314)}; invoke(t265692, NM(43), SITE(176014), t265693, uint32_t(2)); }); });
(void)({ const Value t265694 = g_105226; set(x_105223, NM(25), t265694, SITE(176015)); t265694; });
(void)({ const Value t265695 = x_105223; ({ const Value t265696[] = {Value(0.0), Value(0.0), Value(w_105220), Value(h4_105221)}; invoke(t265695, NM(44), SITE(176016), t265696, uint32_t(4)); }); });
(void)({ const Value t265697 = p_105224; ({ const Value t265698[] = {Value(0.0), Value(h4_105221), Value(function(w20044, "", 1, {Value(w_105220), k_105218}, 2))}; invoke(t265697, NM(53), SITE(176017), t265698, uint32_t(3)); }); });
(void)({ const Value t265699 = TX(97); set(x_105223, NM(220), t265699, SITE(176018)); t265699; });
Value o_105227 = ({ const Value t265700 = global(NM(50), SITE(176019)); ({ const Value t265701[] = {({ const Value t265702 = global(NM(5), SITE(176020)); ({ const Value t265703[] = {TX(18)}; invoke(t265702, NM(39), SITE(176021), t265703, uint32_t(1)); }); }), made(SHAPE(620), {Value(w_105220), Value(h4_105221)})}; invoke(t265700, NM(427), SITE(176022), t265701, uint32_t(2)); }); }); Value y_105228 = ({ const Value t265704 = o_105227; ({ const Value t265705[] = {TX(19)}; invoke(t265704, NM(41), SITE(176023), t265705, uint32_t(1)); }); });
{ double i_105235 = 0.0;
for (; (i_105235 < 12.0); (i_105235 = (i_105235 + 1.0))) {
(void)({ const Value t265707 = y_105228; ({ const Value t265708[] = {c2_105222, Value((std::cos((({ double t265709 = i_105235; (t265709 * num(G.TAU85_5412)); }) / 12.0)) * 1.7)), Value((std::sin((({ double t265710 = i_105235; (t265710 * num(G.TAU85_5412)); }) / 12.0)) * 1.7))}; invoke(t265707, NM(46), SITE(176024), t265708, uint32_t(3)); }); });
} }
(void)({ const Value t265711 = TX(6917); set(y_105228, NM(220), t265711, SITE(176025)); t265711; });
(void)({ const Value t265712 = G.INK20_5413; set(y_105228, NM(25), t265712, SITE(176026)); t265712; });
(void)({ const Value t265713 = y_105228; ({ const Value t265714[] = {Value(0.0), Value(0.0), Value(w_105220), Value(h4_105221)}; invoke(t265713, NM(44), SITE(176027), t265714, uint32_t(4)); }); });
(void)({ const Value t265715 = TX(97); set(y_105228, NM(220), t265715, SITE(176028)); t265715; });
(void)({ const Value t265716 = y_105228; ({ const Value t265717[] = {c2_105222, Value(0.0), Value(0.0)}; invoke(t265716, NM(46), SITE(176029), t265717, uint32_t(3)); }); });
return ({ const Value t265718 = o_105227; put(me_105216, key7_105219, t265718); t265718; });
}
// function 167705
Value w20048(const Call& c) { Globals& G = *now_; (void)c;   const double C5_105240 = num(c.fn->held_()[0]); const Value q2_105236 = c.fn->held_()[1];  Value p2_105255 = c[0]; 
(void)({ const Value t265813 = p2_105255; ({ const Value t265814[] = {Value((-2.35)), Value(0.16), Value(4.7), Value(0.13), TX(1636)}; invoke(t265813, NM(126), SITE(176067), t265814, uint32_t(5)); }); });
{ double a2_105256 = (-2.2);
for (; (a2_105256 < 2.2); (void)(a2_105256 = (a2_105256 + 0.5))) {
(void)({ const Value t265816 = p2_105255; ({ const Value t265817[] = {Value(a2_105256), Value(0.19), Value(0.3), Value(0.04), ((a2_105256 > 1.6) ? TX(17333) : TX(491)), Value(0.0)}; invoke(t265816, NM(126), SITE(176068), t265817, uint32_t(6)); }); });
} }
(void)({ const Value t265818 = p2_105255; ({ const Value t265819[] = {listed({listed({Value(2.3), Value(0.2)}), listed({Value(3.35), Value(0.1)}), listed({Value(3.35), Value(0.17)}), listed({Value(2.3), Value(0.28)})}), TX(6975)}; invoke(t265818, NM(221), SITE(176069), t265819, uint32_t(2)); }); });
(void)({ const Value t265820 = p2_105255; ({ const Value t265821[] = {Value(3.1), Value((-0.24)), Value(0.05), Value(0.4), TX(1625)}; invoke(t265820, NM(126), SITE(176070), t265821, uint32_t(5)); }); });
if (truthy(C5_105240)) {
(void)({ const Value t265822[] = {p2_105255, get(q2_105236, NM(3253), SITE(176071)), Value((-0.15)), Value(1.0), Value(object()), Value(0.29)}; call(G.auto_5427, undefined, t265822, uint32_t(6)); });
} else {
{
for (Walk t265823(listed({Value((-2.3)), Value(2.28)})); t265823.next();) { Value a2_105257 = t265823.now();
(void)({ const Value t265824 = p2_105255; ({ const Value t265825[] = {a2_105257, Value(0.28), Value(0.05), Value(0.5), TX(1636)}; invoke(t265824, NM(126), SITE(176072), t265825, uint32_t(5)); }); });
}
}
}
return undefined;
}
// before 168203
Value w20128(const Call& c) { (void)c;     Value q2_105454 = c[0]; 
return made(SHAPE(2731), {Value(10.2), Value(9.0), listed({TX(3335), Value(6.4), Value(17.4)}), listed({Value(236.0), Value(214.0), Value(188.0)}), listed({listed({Value(0.0), TX(4399), Value((-13.0)), Value(0.8), Value(0.8)}), listed({Value(3.4), TX(4404), Value((-8.0)), Value(0.15)}), listed({Value(6.4), TX(6729), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w20129, "live", 2, {q2_105454}, 2))});
}
// oil 168219
Value w20130(const Call& c) { (void)c;     Value q2_105459 = c[0]; 
return made(SHAPE(2731), {Value(10.2), Value(8.6), listed({TX(3335), Value(6.6), Value(14.5)}), listed({Value(242.0), Value(238.0), Value(228.0)}), listed({listed({Value(0.1), TX(4377), Value((-4.0)), Value(0.1)}), listed({Value(3.2), TX(984), Value((-3.0)), Value(0.3)}), listed({Value(4.6), TX(4520), Value((-2.0)), Value(0.3), Value(0.0), Value(5.6)}), listed({Value(0.0), TX(4399), Value((-14.0)), Value(0.8), Value(0.8)})}), Value(function(w20131, "live", 2, {q2_105459}, 2))});
}
// function 168348
Value w20151(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105518 = c[0]; 
(void)({ const Value t266511 = p2_105518; ({ const Value t266512[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t266511, NM(315), SITE(176351), t266512, uint32_t(3)); }); });
(void)({ const Value t266513[] = {p2_105518, Value(1.0)}; call(G.lying_1505, undefined, t266513, uint32_t(2)); });
return undefined;
}
// function 168374
Value w20157(const Call& c) { (void)c;   const Value t_105525 = c.fn->held_()[0];  Value a2_105528 = c[0]; 
return Value(((less(t_105525, Value((num(a2_105528) - 0.25)), 1) && less(t_105525, add(a2_105528, Value(0.5)), 0)) ? (1.0 - ({ double t266562 = std::fabs((num(t_105525) - num(a2_105528))); (t266562 * (less(t_105525, a2_105528, 0) ? 4.0 : 2.0)); })) : 0.0));
}
// function 168376
Value w20158(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105529 = c[0]; 
(void)({ const Value t266563[] = {p2_105529, Value(0.3)}; call(G.boxstand_1507, undefined, t266563, uint32_t(2)); });
return undefined;
}
// X 168833
Value w20236(const Call& c) { (void)c;   const Value P14_105729 = c.fn->held_()[0]; const double M7_105718 = num(c.fn->held_()[1]);  Value a2_105730 = c[0]; 
return Value(((num(a2_105730) - num(get(P14_105729, NM(12), SITE(176666)))) * M7_105718));
}
// function 169634
Value w20339(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106102 = c[0]; 
(void)({ const Value t268028 = p2_106102; ({ const Value t268029[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.07), TX(4073), G.INK21_5468, Value(0.004), Value(0.001)}; invoke(t268028, NM(126), SITE(177094), t268029, uint32_t(8)); }); });
(void)({ const Value t268030 = p2_106102; ({ const Value t268031[] = {TX(17664), Value(0.1), Value(0.025), Value(0.03), TX(17591)}; invoke(t268030, NM(122), SITE(177095), t268031, uint32_t(5)); }); });
return undefined;
}
// function 169854
Value w20380(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106186 = c[0]; 
(void)({ const Value t268370 = p2_106186; ({ const Value t268371[] = {TX(17739), TX(17740)}; invoke(t268370, NM(217), SITE(177229), t268371, uint32_t(2)); }); });
(void)({ const Value t268372 = p2_106186; ({ const Value t268373[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.14)})}), TX(17740), Value(0.03)}; invoke(t268372, NM(183), SITE(177230), t268373, uint32_t(3)); }); });
(void)({ const Value t268374 = p2_106186; ({ const Value t268375[] = {Value(0.0), Value(0.17), Value(0.09), Value(0.0), Value(M_PI), G.INK21_5468, Value(0.014)}; invoke(t268374, NM(175), SITE(177231), t268375, uint32_t(7)); }); });
return undefined;
}
// live 169881
Value w20383(const Call& c) { Globals& G = *now_; (void)c;     Value p_106194 = c[0]; Value t_106195 = c[1]; Value q2_106196 = c[2]; 
(void)({ const Value t268383 = q2_106196; ({ const Value t268384[] = {p_106194, t_106195, TX(14555), Value(0.72), made(SHAPE(2794), {Value(1.0), TX(1009), TX(623)}), Value((-0.02))}; invoke(t268383, NM(1977), SITE(177235), t268384, uint32_t(6)); }); });
(void)({ const Value t268385 = q2_106196; ({ const Value t268386[] = {p_106194, t_106195, TX(14551), Value(2.68), made(SHAPE(2795), {Value((-1.0)), Value(1.0), TX(866)})}; invoke(t268385, NM(1977), SITE(177236), t268386, uint32_t(5)); }); });
(void)({ const Value t268387[] = {p_106194, t_106195, Value(1.88), Value(0.88), Value(2.0)}; call(G.steam3_5431, undefined, t268387, uint32_t(5)); });
(void)({ const Value t268388[] = {p_106194, t_106195, Value(3.98), Value(1.02), Value(3.0)}; call(G.steam3_5431, undefined, t268388, uint32_t(5)); });
return undefined;
}
// live 169988
Value w20402(const Call& c) { Globals& G = *now_; (void)c;     Value p_106241 = c[0]; Value t_106242 = c[1]; Value q2_106243 = c[2]; 
Value s2_106244 = ({ const Value t268522 = q2_106243; ({ const Value t268523[] = {TX(1226)}; invoke(t268522, NM(2303), SITE(177291), t268523, uint32_t(1)); }); }); double a2_106245 = (less(s2_106244, Value(0.0), 0) ? (3.1 - (2.4 * (1.0 - num(({ const Value t268524[] = {(truthy(({ const Value t268525 = get(q2_106243, NM(523), SITE(177292)); truthy(t268525) ? t268525 : get(q2_106243, NM(1729), SITE(177293)); })) ? Value(9.0) : t_106242), Value(0.2), Value(1.8)}; call(G.st3_5370, undefined, t268524, uint32_t(3)); }))))) : (truthy(get(q2_106243, NM(523), SITE(177294))) ? 5.4 : (3.1 + ((2.6 * num(s2_106244)) * num(s2_106244)))));
if (less(s2_106244, Value(0.0), 3)) {
(void)({ const Value t268526 = p_106241; ({ const Value t268527[] = {Value(4.42), Value(0.99), Value(0.05), TX(17763), Value(0.0)}; invoke(t268526, NM(112), SITE(177295), t268527, uint32_t(5)); }); });
}
if ((a2_106245 < 9.0)) {
{
(void)({ const Value t268528[] = {p_106241, made(SHAPE(1043), {Value(14.0), Value(1.0)}), Value(a2_106245), Value(1.0), made(SHAPE(2800), {Value(1.0), Value((a2_106245 * 3.0)), Value(false)})}; call(G.auto_5427, undefined, t268528, uint32_t(5)); });
(void)({ const Value t268529 = q2_106243; ({ const Value t268530[] = {p_106241, t_106242, TX(2960), Value((a2_106245 - 0.2)), made(SHAPE(2801), {Value(1.0), Value(1.0), (less(s2_106244, Value(0.0), 3) ? listed({Value(0.36), Value(1.08)}) : listed({Value(0.2), Value(1.16)})), TX(866), Value(0.0), made(SHAPE(1401), {Value(0.47), Value((less(s2_106244, Value(0.0), 3) ? 0.42 : 0.22)), listed({Value(0.5), Value((-0.2))}), listed({Value(0.48), Value((-0.22))}), listed({listed({Value(0.22), Value((-0.04))}), listed({Value(0.1), Value((-0.02))})})})}), Value(0.5)}; invoke(t268529, NM(1977), SITE(177296), t268530, uint32_t(6)); }); });
(void)({ const Value t268531 = p_106241; ({ const Value t268532[] = {Value((a2_106245 + 1.1)), Value(0.78), Value(1.3), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.7)}; invoke(t268531, NM(314), SITE(177297), t268532, uint32_t(6)); }); });
}
}
return undefined;
}
// live 170593
Value w20508(const Call& c) { Globals& G = *now_; (void)c;     Value p_106542 = c[0]; Value t_106543 = c[1]; Value q3_106544 = c[2]; 
double y_106545 = ((num(get(q3_106544, NM(200), SITE(177646))) * 0.3) + 0.06);
(void)({ const Value t269309 = p_106542; ({ const Value t269310[] = {Value(0.46), Value(0.3), Value(0.4), Value(0.03)}; invoke(t269309, NM(315), SITE(177647), t269310, uint32_t(4)); }); });
(void)({ const Value t269311 = p_106542; ({ const Value t269312[] = {Value(0.46), Value((y_106545 - 0.085)), Value(0.16), Value(0.02), TX(17895), Value(0.0)}; invoke(t269311, NM(216), SITE(177648), t269312, uint32_t(6)); }); });
(void)({ const Value t269313 = p_106542; ({ const Value t269314[] = {Value(0.46), Value(y_106545), Value(0.095), TX(17879), G.INK21_5468, Value(0.003)}; invoke(t269313, NM(112), SITE(177649), t269314, uint32_t(6)); }); });
(void)({ const Value t269315 = p_106542; ({ const Value t269316[] = {Value(0.46), Value(y_106545), Value(0.072), TX(17880), TX(17881), Value(0.002)}; invoke(t269315, NM(112), SITE(177650), t269316, uint32_t(6)); }); });
(void)({ const Value t269317 = p_106542; ({ const Value t269318[] = {Value(0.46), Value(y_106545), Value(0.02), TX(1661), G.INK21_5468, Value(0.002)}; invoke(t269317, NM(112), SITE(177651), t269318, uint32_t(6)); }); });
(void)({ const Value t269319 = p_106542; ({ const Value t269320[] = {TX(17882), Value(0.46), Value((y_106545 - 0.05)), Value(0.03), TX(17591)}; invoke(t269319, NM(122), SITE(177652), t269320, uint32_t(5)); }); });
(void)({ const Value t269321 = p_106542; ({ const Value t269322[] = {Value(0.54), Value((y_106545 - 0.07)), Value(0.02), Value(0.012), TX(17671), G.INK21_5468, Value(0.001), Value(0.0014)}; invoke(t269321, NM(126), SITE(177653), t269322, uint32_t(8)); }); });
return undefined;
}
// function 171209
Value w20634(const Call& c) { Globals& G = *now_; (void)c;     Value p_106944 = c[0]; Value w_106945 = c[1]; Value h4_106946 = c[2]; 
(void)({ const Value t270304[] = {p_106944, Value((-0.1)), add(w_106945, Value(0.2)), add(h4_106946, Value(0.2)), TX(16888), Value(0.17)}; call(G.planks3_5444, undefined, t270304, uint32_t(6)); });
(void)({ const Value t270305 = p_106944; ({ const Value t270306[] = {Value((-0.1)), Value((num(h4_106946) * 0.94)), add(w_106945, Value(0.2)), Value(0.2), TX(17278), G.INK21_5468}; invoke(t270305, NM(126), SITE(178112), t270306, uint32_t(6)); }); });
return undefined;
}
// put 171301
Value w20657(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_107010 = c[0]; 
if (({ Value t270433 = ({ Value t270431; t270431 = ({ const Value t270432 = get(self, NM(217), SITE(178177)); if (t270432.none()) goto L270430; get(t270432, NM(193), SITE(178178)); }); L270430: t270431; }); equal(t270433, get(d_107010, NM(193), SITE(178179))); })) {
return undefined;
}
(void)({ const Value t270434 = d_107010; set(self, NM(217), t270434, SITE(178180)); t270434; });
(void)({ const Value t270435 = get(d_107010, NM(7), SITE(178181)); set(self, NM(302), t270435, SITE(178182)); t270435; });
(void)({ const Value t270436 = get(d_107010, NM(846), SITE(178183)); set(self, NM(846), t270436, SITE(178184)); t270436; });
(void)({ const Value t270437 = get(d_107010, NM(1035), SITE(178185)); set(self, NM(1035), t270437, SITE(178186)); t270437; });
(void)({ const Value t270438 = null; set(self, NM(919), t270438, SITE(178187)); t270438; });
(void)({ const double t270439 = 0.0; set(self, NM(4021), Value(t270439), SITE(178188)); t270439; });
(void)({ const Value t270440 = get(self, NM(82), SITE(178189)); ({ const Value t270441[] = {TX(4822), ({ const Value t270442 = get(d_107010, NM(37), SITE(178190)); truthy(t270442) ? t270442 : TX(2); })}; invoke(t270440, NM(2356), SITE(178191), t270441, uint32_t(2)); }); });
(void)({ const Value t270443 = self; ({ const Value t270444[] = {get(d_107010, NM(2572), SITE(178192))}; invoke(t270443, NM(2572), SITE(178193), t270444, uint32_t(1)); }); });
return undefined;
}
// sum4 171736
Value w20718(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107152 = c[0]; 
return (truthy(get(c2_107152, NM(477), SITE(178795))) ? ({ Value t271013 = (truthy(get(c2_107152, NM(2097), SITE(178791))) ? TX(4796) : TX(2)); add(t271013, ({ const Value t271012[] = {get(c2_107152, NM(477), SITE(178792))}; call(G.___5545, undefined, t271012, uint32_t(1)); })); }) : (truthy(get(c2_107152, NM(1981), SITE(178794))) ? add(TX(4795), ({ const Value t271014[] = {get(c2_107152, NM(1981), SITE(178793))}; call(G.___5545, undefined, t271014, uint32_t(1)); })) : TX(2)));
}
// function 172256
Value w20837(const Call& c) { (void)c;   const Value m3_107383 = c.fn->held_()[0];  Value c2_107386 = c[0]; 
return Value(!equal(c2_107386, m3_107383));
}
// stands4 173559
Value w21023(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_5584, NM(1019), SITE(181256)), TX(2787)) && !G.shut2_5599) && (std::fabs(num(({ const Value t273420 = get(get(G.host3_5565, NM(939), SITE(181257)), NM(1830), SITE(181258)); truthy(t273420) ? t273420 : Value(0.0); }))) < 1.0)));
}
// weak 173786
Value w21058(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((({ Value t273592 = get(({ Value t273590 = G.cars5_5562; element(t273590, get(G.S36_5584, NM(110), SITE(181405))); }), NM(1842), SITE(181406)); (num(t273592) / num(get(get(({ Value t273591 = G.cars5_5562; element(t273591, get(G.S36_5584, NM(110), SITE(181407))); }), NM(1169), SITE(181408)), NM(2440), SITE(181409)))); }) < 0.04) || (equal(get(G.S36_5584, NM(1019), SITE(181410)), TX(38)) && less(({ Value t273594; t273594 = get(({ const Value t273595 = G.place8_5587; if (t273595.none()) goto L273593; get(t273595, NM(364), SITE(181411)); }), NM(1290), SITE(181412)); L273593: t273594; }), Value(2.0), 3))));
}
// function 173908
Value w21094(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_107763 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y02_107764 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* t0_107765 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_107766 = c[0]; 
(void)(x02_107763->v = get(e_107766, NM(2352), SITE(181510)));
(void)(y02_107764->v = get(e_107766, NM(2353), SITE(181511)));
(void)(t0_107765->v = ({ const Value t273701[] = {e_107766}; call(G.fingerTime_46, undefined, t273701, uint32_t(1)); }));
return undefined;
}
// function 174198
Value w21129(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t273865 = ({ const Value t273864 = ({ const Value t273863 = get(get(G.S36_5584, NM(2360), SITE(181696)), NM(3011), SITE(181697)); !truthy(t273863) ? t273863 : Value(!truthy(get(G.tilt_5778, NM(101), SITE(181698)))); }); !truthy(t273864) ? t273864 : Value(!equal(get(G.tilt_5778, NM(520), SITE(181699)), TX(2783))); }); !truthy(t273865) ? t273865 : Value(!equal(get(G.tilt_5778, NM(520), SITE(181700)), TX(203))); }))) {
(void)call(G.tiltNow_5779, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// race 174239
Value w21155(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.S36_5584, NM(1784), SITE(181826)))) {
return glue({TX(18594), ({ const Value t273990 = G.U_21; ({ const Value t273991[] = {TX(2440), get(({ const Value t273992[] = {get(G.S36_5584, NM(110), SITE(181827))}; call(G.track2_5589, undefined, t273992, uint32_t(1)); }), NM(1863), SITE(181828))}; invoke(t273990, NM(77), SITE(181829), t273991, uint32_t(2)); }); }), TX(13864)});
}
Value tr_107841 = ({ const Value t273993[] = {get(G.S36_5584, NM(110), SITE(181830))}; call(G.track2_5589, undefined, t273993, uint32_t(1)); }); Value b_107842 = ({ const Value t273994[] = {get(G.S36_5584, NM(110), SITE(181831))}; call(G.best_5614, undefined, t273994, uint32_t(1)); }); Value bk_107843 = ({ Value t273995 = G.SKILL_5617; element(t273995, get(G.S36_5584, NM(2343), SITE(181832))); });
return glue({({ const Value t273996[] = {TX(4739), TX(18595), ({ Arr* t273997 = array(2); t273997->push(listed({TX(2), TX(18596)})); spread(t273997, ({ const Value t273998 = G.WHERES_5585; ({ const Value t273999[] = {Value(function(w21156, "", 1, {}, 2))}; invoke(t273998, NM(16), SITE(181833), t273999, uint32_t(1)); }); })); Value{t273997}; }), get(G.S36_5584, NM(1746), SITE(181834)), add(({ const Value t274002 = ({ const Value t274000 = G.WHERES_5585; ({ const Value t274001[] = {Value(function(w21157, "", 1, {}, 2))}; invoke(t274000, NM(16), SITE(181835), t274001, uint32_t(1)); }); }); ({ const Value t274003[] = {TX(2762)}; invoke(t274002, NM(17), SITE(181836), t274003, uint32_t(1)); }); }), TX(18597))}; call(G.ask_5792, undefined, t273996, uint32_t(5)); }), ({ const Value t274004[] = {TX(18598)}; call(G.distance_5793, undefined, t274004, uint32_t(1)); }), ({ const Value t274005[] = {TX(2802), TX(18599), ({ Arr* t274006 = array(3); spread(t274006, (truthy(b_107842) ? listed({listed({TX(4750), TX(4751)})}) : Value(array()))); t274006->push(listed({TX(18600), TX(4752)})); t274006->push(listed({TX(3235), TX(18601)})); Value{t274006}; }), ((equal(get(G.S36_5584, NM(1757), SITE(181838)), TX(4750)) && !truthy(b_107842)) ? TX(18600) : get(G.S36_5584, NM(1757), SITE(181837)))}; call(G.ask_5792, undefined, t274005, uint32_t(4)); }), ({ const Value t274007[] = {TX(18511), TX(18602), listed({TX(18603), TX(18555), TX(18604)}), get(G.S36_5584, NM(2343), SITE(181839))}; call(G.ask_5792, undefined, t274007, uint32_t(4)); }), ({ const Value t274008[] = {TX(3336), TX(18605), listed({TX(18606), TX(18607)}), get(G.S36_5584, NM(1738), SITE(181840)), (truthy(get(G.S36_5584, NM(1738), SITE(181841))) ? TX(18608) : TX(18609))}; call(G.ask_5792, undefined, t274008, uint32_t(5)); }), ({ const Value t274009[] = {TX(18610), TX(18611), element(({ const Value t274010 = G.RULES_4006; ({ const Value t274011[] = {Value(function(w21158, "", 1, {}, 2))}; invoke(t274010, NM(355), SITE(181842), t274011, uint32_t(1)); }); }), 2.0), get(get(G.S36_5584, NM(2327), SITE(181843)), NM(1452), SITE(181844)), TX(18612)}; call(G.ask_5792, undefined, t274009, uint32_t(5)); }), ({ const Value t274012[] = {TX(18548), TX(18549), G.HOURS2_4528, get(get(G.tour_5829, NM(179), SITE(181845)), NM(102), SITE(181846))}; call(G.ask_5792, undefined, t274012, uint32_t(4)); }), ({ const Value t274013[] = {TX(18545), TX(18546), G.SKIES2_4530, get(get(G.tour_5829, NM(179), SITE(181847)), NM(410), SITE(181848)), TX(18613)}; call(G.ask_5792, undefined, t274013, uint32_t(5)); }), TX(18614), (truthy(get(get(G.S36_5584, NM(2327), SITE(181858)), NM(441), SITE(181859))) ? ({ const Value t274014[] = {TX(40), TX(13876), get(get(get(G.S36_5584, NM(930), SITE(181849)), NM(2117), SITE(181850)), NM(441), SITE(181851)), get(get(get(G.S36_5584, NM(930), SITE(181852)), NM(518), SITE(181853)), NM(288), SITE(181854)), glue({TX(18615), ({ const Value t274015 = G.U_21; ({ const Value t274016[] = {TX(4988), get(tr_107841, NM(1318), SITE(181855)), Value((less(get(tr_107841, NM(1318), SITE(181856)), Value(1.0), 0) ? 2.0 : 1.0))}; invoke(t274015, NM(77), SITE(181857), t274016, uint32_t(3)); }); }), TX(18616)})}; call(G.slide3_5796, undefined, t274014, uint32_t(5)); }) : TX(2)), TX(18617), ({ const Value t274017 = Value((num(get(tr_107841, NM(1861), SITE(181860))) / num(bk_107843))); ({ const Value t274018[] = {Value(2.0)}; invoke(t274017, NM(174), SITE(181861), t274018, uint32_t(1)); }); }), TX(13896), ({ const Value t274019 = G.U_21; ({ const Value t274020[] = {Value((num(get(tr_107841, NM(1862), SITE(181862))) * num(bk_107843)))}; invoke(t274019, NM(167), SITE(181863), t274020, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(181864)), TX(2702), (truthy(({ const Value t274024[] = {get(G.S36_5584, NM(110), SITE(181868))}; call(G.oldBest_5615, undefined, t274024, uint32_t(1)); })) ? glue({TX(18618), ({ const Value t274022 = get(({ const Value t274021[] = {get(G.S36_5584, NM(110), SITE(181865))}; call(G.oldBest_5615, undefined, t274021, uint32_t(1)); }), NM(2052), SITE(181866)); ({ const Value t274023[] = {Value(2.0)}; invoke(t274022, NM(174), SITE(181867), t274023, uint32_t(1)); }); }), TX(18619)}) : TX(2)), TX(18620), ({ const Value t274025[] = {get(G.S36_5584, NM(422), SITE(181869)), call(G.ruled2_5658, undefined, nullptr, uint32_t(0))}; call(G.levelName_4011, undefined, t274025, uint32_t(2)); }), TX(2701), (truthy(b_107842) ? glue({({ const Value t274026 = get(b_107842, NM(2052), SITE(181870)); ({ const Value t274027[] = {Value(2.0)}; invoke(t274026, NM(174), SITE(181871), t274027, uint32_t(1)); }); }), TX(13896), ({ const Value t274028 = G.U_21; ({ const Value t274029[] = {get(b_107842, NM(1862), SITE(181872))}; invoke(t274028, NM(167), SITE(181873), t274029, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(181874))}) : TX(13863)), TX(13898), ({ const Value t274030 = G.U_21; ({ const Value t274031[] = {TX(2440), get(tr_107841, NM(1863), SITE(181875))}; invoke(t274030, NM(77), SITE(181876), t274031, uint32_t(2)); }); }), TX(13864)});
}
// tel 174821
Value w21274(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.host3_5565, NM(939), SITE(182467));
}
// function 175009
Value w21351(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.still11_5851, undefined, nullptr, uint32_t(0))) ? ({ const Value t274913[] = {Value(1.0)}; call(G.next2_5746, undefined, t274913, uint32_t(1)); }) : ({ const bool t274914 = equal(get(G.S36_5584, NM(322), SITE(182628)), TX(2787)); !t274914 ? Value(t274914) : call(G.togDemo_5770, undefined, nullptr, uint32_t(0)); }));
}
// pressed 175216
Value w21367(const Call& c) { Globals& G = *now_; (void)c;     Value t_108045 = c[0]; 
Value now4_108046 = ({ const Value t274996 = global(NM(1028), SITE(182705)); invoke(t274996, NM(939), SITE(182706), nullptr, uint32_t(0)); });
if (!(((((((!equal(get(G.S36_5584, NM(1019), SITE(182707)), TX(38)) && !G.shut2_5599) && less(get(t_108045, NM(2322), SITE(182708)), Value(0.0), 1)) && !equal(get(t_108045, NM(35), SITE(182709)), Value(0.0))) && !truthy(get(t_108045, NM(2387), SITE(182710)))) && less(get(G.S36_5584, NM(1866), SITE(182711)), Value(0.3), 1)) && less(get(G.S36_5584, NM(1919), SITE(182712)), Value(0.8), 1)) && (std::fabs(num(get(t_108045, NM(1830), SITE(182713)))) < 1.0))) {
(void)(G.footAt_5870 = now4_108046);
}
return Value(((num(now4_108046) - num(G.footAt_5870)) > 1800.0));
}
void endOf18() {}
extern const Place PLACES18[] = {{(const void*)f63, "trains.js:10 trainAt"},
{(const void*)w132, "germanykit.js:10 area"},
{(const void*)w138, "germanykit.js:16 roof"},
{(const void*)w139, "germanykit.js:17 dim"},
{(const void*)w285, "germanyland.js:119 function"},
{(const void*)f296, "germanyland.js:146 h4"},
{(const void*)f306, "road.js:63 down5"},
{(const void*)f317, "road.js:86 plain11"},
{(const void*)w322, "road.js:121 function"},
{(const void*)w586, "figure.js:210 rake"},
{(const void*)w601, "figure.js:211 cane"},
{(const void*)f700, "fauna.js:287 wing3"},
{(const void*)w829, "roadstop.js:55 function"},
{(const void*)w830, "roadstop.js:56 function"},
{(const void*)w852, "restplace.js:36 function"},
{(const void*)g924, "stationlocal.js:64 function"}, {(const void*)w924, "stationlocal.js:64 function"},
{(const void*)w1011, "stationlocal.js:121 function"},
{(const void*)g1064, "stationlocal.js:149 function"}, {(const void*)w1064, "stationlocal.js:149 function"},
{(const void*)g1071, "stationlocal.js:156 function"}, {(const void*)w1071, "stationlocal.js:156 function"},
{(const void*)g1090, "stationlocal.js:168 function"}, {(const void*)w1090, "stationlocal.js:168 function"},
{(const void*)w1127, "stationwild.js:24 function"},
{(const void*)w1141, "stationwild.js:30 function"},
{(const void*)g1183, "stationwild.js:53 function"}, {(const void*)w1183, "stationwild.js:53 function"},
{(const void*)g1185, "stationwild.js:54 function"}, {(const void*)w1185, "stationwild.js:54 function"},
{(const void*)g1201, "stationwild.js:56 function"}, {(const void*)w1201, "stationwild.js:56 function"},
{(const void*)g1249, "stationrest.js:45 each"}, {(const void*)w1249, "stationrest.js:45 each"},
{(const void*)w1269, "stationrest.js:54 function"},
{(const void*)f1483, "stationway.js:58 wall4"},
{(const void*)f1509, "africabeasts.js:103 limb6"},
{(const void*)f1605, "carart.js:1243 f3"},
{(const void*)w1661, "carart.js:1397 function"},
{(const void*)f1669, "carart.js:1419 seg2"},
{(const void*)w1689, "carart.js:1468 function"},
{(const void*)f1751, "weather.js:213 hourAt"},
{(const void*)f1778, "shopwrecks.js:35 cyl2"},
{(const void*)f1809, "roadcut.js:35 list5"},
{(const void*)f1821, "groundwork.js:11 grow3"},
{(const void*)w1885, "roadpaint.js:66 function"},
{(const void*)w2056, "roadview.js:427 function"},
{(const void*)w2068, "roadview.js:445 function"},
{(const void*)f2088, "roadview.js:489 little_"},
{(const void*)w2151, "roadview.js:614 function"},
{(const void*)f2186, "roadview.js:682 shines"},
{(const void*)f2207, "roadview.js:740 H6"},
{(const void*)w2257, "roadview.js:197 function"},
{(const void*)w2262, "roadview.js:263 function"},
{(const void*)w2356, "roadview.js:804 function"},
{(const void*)f2361, "alpsvillage.js:33 piste"}, {(const void*)w2361, "alpsvillage.js:33 piste"},
{(const void*)w2606, "africahouses.js:31 front"},
{(const void*)w2675, "stalls.js:40 function"},
{(const void*)f2744, "asiaview.js:138 r"},
{(const void*)w2821, "asiaplaces.js:120 function"},
{(const void*)w2914, "floridaview.js:217 function"},
{(const void*)w2923, "floridaview.js:308 function"},
{(const void*)f2924, "floridaview.js:315 fronts11"}, {(const void*)w2924, "floridaview.js:315 fronts11"},
{(const void*)f2961, "floridaplaces.js:78 boards8"},
{(const void*)w3012, "moonlock.js:54 function"},
{(const void*)f3024, "moonstamp.js:36 stamp"},
{(const void*)f3197, "mooncity.js:203 pave"},
{(const void*)w3236, "moonsky.js:11 before"},
{(const void*)w3238, "moonsky.js:16 function"},
{(const void*)w3307, "moonlockview.js:131 function"},
{(const void*)f3333, "dreamview.js:38 r"},
{(const void*)w3427, "japantokyo.js:51 function"},
{(const void*)w3433, "japantokyo.js:58 function"},
{(const void*)w3453, "japantokyo.js:105 function"},
{(const void*)w3710, "gallery.js:21 function"},
{(const void*)f3839, "sites.js:318 rag"},
{(const void*)w3845, "sites.js:321 function"},
{(const void*)w3883, "mend.js:19 function"},
{(const void*)f3957, "form3.js:106 clip2"},
{(const void*)f4185, "meet.js:68 y"},
{(const void*)f4194, "meet.js:19 box10"},
{(const void*)w4318, "skin.js:11 function"},
{(const void*)w4366, "solid.js:10 function"},
{(const void*)w4390, "solid.js:24 front"},
{(const void*)f4431, "solid.js:62 slim4"},
{(const void*)w4433, "solid.js:64 function"},
{(const void*)w4472, "solid.js:77 function"},
{(const void*)w4474, "solid.js:77 function"},
{(const void*)f4675, "rear.js:51 arch4"},
{(const void*)w4691, "sides.js:11 draw"},
{(const void*)f4709, "scene.js:202 limb5"},
{(const void*)w4735, "crash.js:143 function"},
{(const void*)f4740, "carbook.js:18 row7"},
{(const void*)f4810, "builder.js:27 did"}, {(const void*)w4810, "builder.js:27 did"},
{(const void*)w4881, "builder.js:38 rumour"},
{(const void*)f4917, "builder.js:98 steps3"},
{(const void*)f4931, "story.js:529 telling"},
{(const void*)w4947, "story.js:574 function"},
{(const void*)w4978, "career.js:175 newCareer"},
{(const void*)w4993, "career.js:276 theirRun"},
{(const void*)w5296, "shoprudy.js:53 function"},
{(const void*)w5316, "shopmarta.js:22 function"},
{(const void*)w5383, "shopollie.js:68 function"},
{(const void*)w5420, "shopollie.js:132 function"},
{(const void*)w5524, "shophome.js:64 function"},
{(const void*)f5599, "shopshed.js:151 ribbonAt"},
{(const void*)w5666, "shopshed.js:240 function"},
{(const void*)w5729, "shopshed.js:296 function"},
{(const void*)w5756, "shoppaint.js:56 room5"},
{(const void*)w5776, "shopacts.js:39 function"},
{(const void*)w5860, "shopacts.js:177 at"},
{(const void*)w6073, "main.js:469 function"},
{(const void*)w6121, "units.js:18 v"},
{(const void*)w6189, "draw.js:170 flank"},
{(const void*)w6220, "draw.js:213 clear"},
{(const void*)w6251, "draw.js:274 draw"},
{(const void*)w6255, "draw.js:278 function"},
{(const void*)w6354, "dials2.js:252 live"},
{(const void*)w6371, "dials2.js:294 back"},
{(const void*)w6396, "dials2.js:353 live"},
{(const void*)w6520, "dials.js:139 line"},
{(const void*)w6541, "dials.js:161 back"},
{(const void*)w6555, "dials.js:192 block"},
{(const void*)w6589, "dials.js:288 pos"},
{(const void*)w6615, "dials.js:343 V"},
{(const void*)w6647, "dials.js:401 function"},
{(const void*)w6856, "clocks.js:266 tints"},
{(const void*)w6883, "clocks.js:333 show"},
{(const void*)w6924, "report.js:42 function"},
{(const void*)w7226, "germanchurches.js:57 kindAt"},
{(const void*)w7257, "germanydom.js:46 sure"},
{(const void*)f7279, "germanydom.js:81 at14"},
{(const void*)f7300, "alpsview.js:37 at14"},
{(const void*)w7451, "germanysights.js:104 function"},
{(const void*)w7456, "germanysights.js:112 function"},
{(const void*)w7484, "germanysights.js:177 function"},
{(const void*)w7504, "germanyland.js:26 function"},
{(const void*)w7646, "germanylittles.js:94 function"},
{(const void*)w7758, "roadhorn.js:61 flash"},
{(const void*)w7766, "roadhorn.js:68 function"},
{(const void*)w7841, "roadclose.js:50 function"},
{(const void*)w7864, "roadknown.js:12 step"},
{(const void*)w8034, "massif.js:10 peak"},
{(const void*)w8038, "figure.js:5 mix4"},
{(const void*)w8150, "figure.js:120 ride"},
{(const void*)w8184, "fauna.js:111 foot_"},
{(const void*)w8197, "wildkin.js:9 between"},
{(const void*)w8213, "wildkin.js:139 macaqueWalk"},
{(const void*)w8454, "stationlocal.js:37 function"},
{(const void*)w8481, "stationplays.js:14 breed"},
{(const void*)g8537, "stationplays.js:102 function"}, {(const void*)w8537, "stationplays.js:102 function"},
{(const void*)w8597, "stationlife.js:47 still"},
{(const void*)w8609, "stationlife.js:72 view"},
{(const void*)w8611, "stationlife.js:72 me"},
{(const void*)w8779, "stationlife.js:261 lounger"},
{(const void*)w8880, "roadherd.js:69 herdsman"},
{(const void*)w8888, "carlines.js:70 quadraticCurveTo"},
{(const void*)w8904, "paint.js:72 hills"},
{(const void*)w8914, "paint.js:80 draw"},
{(const void*)w8915, "paint.js:81 draw"},
{(const void*)w8933, "carvents.js:37 split"},
{(const void*)w8951, "carart.js:1266 function"},
{(const void*)w8973, "carart.js:1320 function"},
{(const void*)w9015, "carart.js:1344 function"},
{(const void*)w9020, "shopwrecks.js:1 field"},
{(const void*)f9148, "roadage.js:92 someLane"}, {(const void*)w9148, "roadage.js:92 someLane"},
{(const void*)w9193, "roadage.js:157 function"},
{(const void*)w9213, "cloudpaint.js:86 cu"},
{(const void*)w9367, "wild.js:70 tiles"},
{(const void*)w9609, "shopwrecks.js:67 function"},
{(const void*)w9723, "light.js:193 squeeze"},
{(const void*)w9818, "alpssights.js:24 function"},
{(const void*)w9915, "alpsvillage.js:69 function"},
{(const void*)w9943, "alpsland.js:20 strip"},
{(const void*)w10087, "tow.js:6 function"},
{(const void*)w10151, "nevadaview.js:175 ghosttown"},
{(const void*)w10205, "nevadaview.js:269 howl"},
{(const void*)w10206, "nevadaview.js:270 roadrunner"},
{(const void*)w10242, "nevadaview.js:338 function"},
{(const void*)w10453, "nevadasights.js:90 shorecamp"},
{(const void*)w10581, "nevadalittles.js:80 limo"},
{(const void*)w10701, "nevadacity.js:51 function"},
{(const void*)w10761, "africaplants.js:3 many2"},
{(const void*)f10780, "africaplants.js:20 h4"},
{(const void*)w10869, "africalittles.js:43 guineas"},
{(const void*)f10890, "africalittles.js:56 on13"},
{(const void*)f10933, "africalittles.js:94 bend3"},
{(const void*)w10987, "africaview.js:47 function"},
{(const void*)w11007, "africaview.js:65 function"},
{(const void*)w11076, "africamarket.js:12 bananas"},
{(const void*)w11111, "africamarket.js:37 function"},
{(const void*)w11116, "africamarket.js:41 oranges"},
{(const void*)w11127, "africamarket.js:56 kinds"},
{(const void*)w11310, "asiaplaces.js:7 P0"},
{(const void*)w11317, "asiaplaces.js:17 treefern"},
{(const void*)w11397, "asiaplaces.js:221 cyclos"},
{(const void*)w11453, "africaplaces.js:128 ringlight"},
{(const void*)w11597, "africa.js:125 species"},
{(const void*)w11607, "africa.js:161 species"},
{(const void*)w11672, "asiabazaar.js:66 phsar"},
{(const void*)f11677, "asiabazaar.js:72 roof4"},
{(const void*)w11748, "floridaview.js:23 liveoak"},
{(const void*)w11833, "floridaview.js:205 function"},
{(const void*)w11933, "floridaplaces.js:9 day13"},
{(const void*)w12042, "floridaplaces.js:224 function"},
{(const void*)w12047, "floridaplaces.js:231 crawler"},
{(const void*)w12087, "floridaplaces.js:272 function"},
{(const void*)w12148, "florida.js:9 key"},
{(const void*)w12206, "florida.js:155 function"},
{(const void*)w12367, "moontown.js:88 clock"},
{(const void*)w12396, "moontown.js:134 function"},
{(const void*)w12593, "moonrest.js:48 function"},
{(const void*)w12672, "dream.js:12 highland"},
{(const void*)w12719, "japankit.js:51 function"},
{(const void*)w12775, "japantokyo.js:10 lookAt2"},
{(const void*)w12818, "japantokyo.js:190 function"},
{(const void*)w12858, "japanplaces.js:25 localtrain"},
{(const void*)w12891, "japanplaces.js:55 flowerfield"},
{(const void*)w12901, "japanplaces.js:65 fishmarket"},
{(const void*)w12939, "japanroad.js:12 band2"},
{(const void*)w13070, "japanlittles.js:152 trafficlight"},
{(const void*)w13146, "track.js:8 reset"},
{(const void*)w13197, "stamps.js:55 function"},
{(const void*)f13224, "rails.js:14 about2"},
{(const void*)f13241, "rails.js:30 quad2"},
{(const void*)w13340, "sites.js:79 tree"},
{(const void*)w13473, "stop.js:14 box"},
{(const void*)w13552, "moon.js:51 function"},
{(const void*)w13571, "moon.js:74 function"},
{(const void*)f13627, "moon.js:119 bar3"},
{(const void*)f13730, "moon.js:167 at14"}, {(const void*)w13730, "moon.js:167 at14"},
{(const void*)w13751, "moon.js:190 function"},
{(const void*)f13760, "moon.js:207 X"},
{(const void*)w13768, "moon.js:221 function"},
{(const void*)w13798, "form3.js:9 function"},
{(const void*)w13799, "form3.js:10 inside8"},
{(const void*)w13803, "form3.js:11 leafy_"},
{(const void*)w13820, "form3.js:97 data"},
{(const void*)w13841, "meet.js:1 BACK"},
{(const void*)w13874, "lineup.js:35 function"},
{(const void*)w13895, "storypeople.js:5 dim8"},
{(const void*)w13911, "meet.js:76 function"},
{(const void*)w13995, "scene.js:100 function"},
{(const void*)w14125, "scene.js:197 function"},
{(const void*)w14208, "scene.js:318 at14"},
{(const void*)f14214, "scene.js:326 at14"},
{(const void*)w14277, "pen.js:30 function"},
{(const void*)w14332, "traffic.js:40 ears2"},
{(const void*)w14478, "traffic.js:316 function"},
{(const void*)w14748, "eight.js:423 bonnet"},
{(const void*)w14773, "v12.js:69 dash"},
{(const void*)w14846, "young.js:417 bonnet"},
{(const void*)w14865, "young.js:586 dash"},
{(const void*)w14938, "street.js:357 dash"},
{(const void*)w15040, "tells.js:5 cell"},
{(const void*)f15213, "hoods.js:64 D9"},
{(const void*)w15382, "ride.js:1 Ride"},
{(const void*)w15471, "yard.js:31 list"},
{(const void*)w15483, "sunmap.js:23 function"},
{(const void*)w15557, "view.js:5 sc0"},
{(const void*)w15677, "room.js:36 edge"},
{(const void*)w15680, "room.js:39 function"},
{(const void*)w15814, "cab.js:28 function"},
{(const void*)w15923, "scene.js:151 spray"},
{(const void*)w15924, "scene.js:152 sweep"},
{(const void*)w15926, "scene.js:154 helmOff"},
{(const void*)w15940, "scene.js:252 stroll"},
{(const void*)w16006, "scene.js:491 towing"},
{(const void*)w16125, "ride.js:19 full"},
{(const void*)w16259, "garage.js:36 end"},
{(const void*)w16320, "crowd.js:56 smile"},
{(const void*)w16454, "surroundlife.js:42 function"},
{(const void*)w16552, "surroundlife.js:146 function"},
{(const void*)w16572, "surroundlife.js:167 function"},
{(const void*)w16741, "surround.js:134 function"},
{(const void*)w16852, "surround.js:263 one8"},
{(const void*)w16855, "surround.js:271 cools"},
{(const void*)w16892, "station.js:70 call"},
{(const void*)w16899, "station.js:86 where"},
{(const void*)w16905, "station.js:99 function"},
{(const void*)w17054, "announcer.js:70 function"},
{(const void*)w17128, "stage.js:25 event"},
{(const void*)w17200, "venue.js:27 wander"},
{(const void*)w17272, "venue.js:127 function"},
{(const void*)w17518, "pad.js:43 function"},
{(const void*)w17582, "story.js:79 ask"},
{(const void*)w17642, "story.js:189 ask"},
{(const void*)w17653, "story.js:212 none"},
{(const void*)w17716, "story.js:312 tease"},
{(const void*)w17808, "story.js:479 function"},
{(const void*)w17835, "story.js:516 function"},
{(const void*)w17972, "career.js:320 function"},
{(const void*)w18082, "career.js:501 function"},
{(const void*)w18153, "career.js:586 drove"},
{(const void*)w18182, "career.js:622 enter"},
{(const void*)w18317, "career.js:1000 function"},
{(const void*)w18377, "career.js:1029 function"},
{(const void*)w18410, "career.js:1048 function"},
{(const void*)w18452, "careerrun.js:40 drive"},
{(const void*)w18560, "shopcar.js:19 page4"},
{(const void*)w18643, "shopollie.js:1 kettle"},
{(const void*)w18701, "shopollie.js:82 posts2"},
{(const void*)w18704, "shopollie.js:84 function"},
{(const void*)w18810, "shopollie.js:186 at"},
{(const void*)w19103, "shopshed.js:87 wreck2"},
{(const void*)w19164, "shopshed.js:204 hazyAt"},
{(const void*)w19279, "shoplife.js:36 function"},
{(const void*)w19380, "shopsound.js:23 duck"},
{(const void*)w19391, "shopsound.js:31 put6"},
{(const void*)w19415, "shop.js:9 HOST"},
{(const void*)w19511, "shop.js:110 extras"},
{(const void*)w19571, "shopdeal.js:16 marks4"},
{(const void*)w19620, "shopdeal.js:106 buy"},
{(const void*)w19739, "firstplaces.js:101 function"},
{(const void*)w19767, "firstplaces.js:142 box"},
{(const void*)w19879, "firstevening.js:178 face4"},
{(const void*)w19893, "firstevening.js:186 sheet10"},
{(const void*)w20039, "weekcard.js:55 page3"},
{(const void*)w20041, "weekcard.js:58 sheeted"},
{(const void*)w20048, "weekcard.js:68 function"},
{(const void*)w20128, "weekcard.js:132 before"},
{(const void*)w20130, "weekcard.js:134 oil"},
{(const void*)w20151, "weekcard.js:147 function"},
{(const void*)w20157, "weekcard.js:150 function"},
{(const void*)w20158, "weekcard.js:150 function"},
{(const void*)w20236, "weekcard.js:209 X"},
{(const void*)w20339, "storyart.js:93 function"},
{(const void*)w20380, "storyart.js:114 function"},
{(const void*)w20383, "storyart.js:116 live"},
{(const void*)w20402, "storyart.js:123 live"},
{(const void*)w20508, "storyart.js:181 live"},
{(const void*)w20634, "storyart.js:227 function"},
{(const void*)w20657, "storyart.js:245 put"},
{(const void*)w20718, "careerview.js:63 sum4"},
{(const void*)w20837, "careerview.js:198 function"},
{(const void*)w21023, "main.js:261 stands4"},
{(const void*)w21058, "main.js:287 weak"},
{(const void*)w21094, "main.js:300 function"},
{(const void*)w21129, "main.js:347 function"},
{(const void*)w21155, "main.js:367 race"},
{(const void*)w21274, "main.js:474 tel"},
{(const void*)w21351, "main.js:503 function"},
{(const void*)w21367, "main.js:542 pressed"},
{(const void*)endOf18, nullptr}};
extern const size_t PLACED18 = sizeof PLACES18 / sizeof(Place);
