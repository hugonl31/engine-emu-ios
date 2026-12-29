#include "game.hpp"
// function 7353
Value w31(const Call& c) { (void)c;   const Value K_6413 = c.fn->held_()[0]; const Value p_6419 = c.fn->held_()[1]; const Value w_6416 = c.fn->held_()[2]; const Value q2_6418 = c.fn->held_()[3];   
return ({ const Value t272 = K_6413; ({ const Value t273[] = {get(p_6419, NM(76), SITE(210)), get(p_6419, NM(74), SITE(211)), ({ Obj* t274 = object(5); copyInto(t274, ({ Value t276 = get(w_6416, NM(62), SITE(212)); Value t277 = get(p_6419, NM(86), SITE(213)); f34(t276, t277, ({ Obj* t275 = object(2); copyInto(t275, q2_6418); t275->put(NM(69), Value(0.0)); Value{t275}; })); })); t274->put(NM(85), get(p_6419, NM(85), SITE(214))); t274->put(NM(79), get(p_6419, NM(79), SITE(215))); t274->put(NM(84), get(p_6419, NM(84), SITE(216))); t274->put(NM(1), add(Value(600000.0), get(p_6419, NM(78), SITE(217)))); Value{t274}; })}; invoke(t272, NM(96), SITE(218), t273, uint32_t(3)); }); });
}
// half5 7846
Value f69(Value l_6672) { 
Value r_6673 = Value(array());
for (Walk t612(l_6672); t612.next();) { Value q2_6674 = t612.now();
{
while ((less(lengthOf(r_6673, SITE(489)), Value(1.0), 1) && (({ Value t613 = element(r_6673, (num(lengthOf(r_6673, SITE(490))) - 2.0)); f68(t613, element(r_6673, (num(lengthOf(r_6673, SITE(491))) - 1.0)), q2_6674); }) <= 0.0))) {
(void)({ const Value t614 = r_6673; invoke(t614, NM(178), SITE(492), nullptr, uint32_t(0)); });
}
(void)({ const Value t615 = r_6673; ({ const Value t616[] = {q2_6674}; invoke(t615, NM(5), SITE(493), t616, uint32_t(1)); }); });
}
}
(void)({ const Value t617 = r_6673; invoke(t617, NM(178), SITE(494), nullptr, uint32_t(0)); });
return r_6673;
}
// line8 11739
Value f208(double u0_7930, double u1_7931, Value up6_7932, Value c2_7907, Value X_7911, double d_7914, double W6_7916, Value m3_7910, Value y_7912, double H5_7917, Value i_7904) { 
{ double e_7933 = 0.0;
for (; (e_7933 <= 26.0); (e_7933 = (e_7933 + 1.0))) {
{
double u_7934 = (u0_7930 + (((u1_7931 - u0_7930) * e_7933) / 26.0));
(void)({ const Value t3072 = c2_7907; ({ const Value t3073[] = {add(X_7911, Value((((d_7914 * W6_7916) * u_7934) * num(m3_7910)))), Value((num(y_7912) - (num(({ double t3075 = f207(u_7934, H5_7917, i_7904); add(Value(t3075), ({ const Value t3074[] = {Value(u_7934)}; call(up6_7932, undefined, t3074, uint32_t(1)); })); })) * num(m3_7910))))}; invoke(t3072, NM(138), SITE(1969), t3073, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 16671
Value w261(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_8347 = c.fn->held_()[0]; const Value floor9_8359 = c.fn->held_()[1]; Box* trend_8358 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value R3_8344 = c.fn->held_()[3]; Box* seed2_8275 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value id_8342 = c.fn->held_()[5];  Value x2_8428 = c[0]; Value i_8429 = c[1]; 
double w_8430 = ({ double t4243 = ({ Value t4242 = ({ const Value t4240[] = {x2_8428, Value(0.0), Value(2500.0)}; call(G.ease_28, undefined, t4240, uint32_t(3)); }); (num(t4242) * num(({ const Value t4241[] = {Value((num(L2_8347) - num(x2_8428))), Value(0.0), Value(2500.0)}; call(G.ease_28, undefined, t4241, uint32_t(3)); }))); }); (t4243 * num(f259(x2_8428, seed2_8275, id_8342))); });
return Value(Jmax(num(floor9_8359), num(({ Value t4250 = ({ const Value t4244[] = {x2_8428}; call(trend_8358->v, undefined, t4244, uint32_t(1)); }); add(t4250, Value((w_8430 * ({ double t4249 = ({ Value t4246 = get(R3_8344, NM(449), SITE(2724)); (num(t4246) * num(({ const Value t4245[] = {seed2_8275->v, add(Value(300.0), id_8342), Value(((num(x2_8428) / num(get(R3_8344, NM(24), SITE(2725)))) * 2.0))}; call(G.noise_30, undefined, t4245, uint32_t(3)); }))); }); (t4249 + ({ Value t4248 = get(R3_8344, NM(450), SITE(2726)); (num(t4248) * ((num(({ const Value t4247[] = {seed2_8275->v, Value(52.0), id_8342, i_8429}; call(G.hash_29, undefined, t4247, uint32_t(4)); })) * 2.0) - 1.0)); })); })))); }))));
}
// function 16633
Value w347(const Call& c) { (void)c;   const Value q2_8743 = c.fn->held_()[0];  Value o_8744 = c[0]; 
return Value((({ double t4598 = ({ Value t4597 = get(q2_8743, NM(324), SITE(2968)); (num(t4597) - num(get(o_8744, NM(324), SITE(2969)))); }); (t4598 - num(get(o_8744, NM(190), SITE(2970)))); }) > 120000.0));
}
// handfan 22467
Value w545(const Call& c) { (void)c;   const Value area5_9770 = c.fn->held_()[0]; const Value x_9775 = c.fn->held_()[1]; const Value y_9776 = c.fn->held_()[2]; const Value it_9777 = c.fn->held_()[3];   
(void)({ const Value t7168[] = {listed({listed({x_9775, y_9776}), listed({add(x_9775, Value(0.2)), add(y_9776, Value(0.14))}), listed({add(x_9775, Value(0.06)), add(y_9776, Value(0.24))}), listed({Value((num(x_9775) - 0.06)), add(y_9776, Value(0.2))})}), it_9777}; call(area5_9770, undefined, t7168, uint32_t(2)); });
return undefined;
}
// guitar 22515
Value w559(const Call& c) { (void)c;   const Value S37_9772 = c.fn->held_()[0]; const Value L2_9763 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value disc_9771 = c.fn->held_()[3]; const Value o_9773 = c.fn->held_()[4]; const Value line8_9768 = c.fn->held_()[5]; const Value c2_9764 = c.fn->held_()[6]; const Value w_9765 = c.fn->held_()[7];   
Value a2_9820 = listed({add(element(S37_9772, 0.0), Value(0.02)), Value((num(element(S37_9772, 1.0)) - 0.42))}); Value b_9821 = L2_9763;
(void)({ Value t7227 = listed({a2_9820, listed({add(element(b_9821, 0.0), Value(0.16)), add(element(b_9821, 1.0), Value(0.08))})}); f495(t7227, 0.05, ({ const Value t7226[] = {TX(391)}; call(tint4_9767, undefined, t7226, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
(void)({ const Value t7228[] = {add(element(a2_9820, 0.0), Value(0.02)), add(element(a2_9820, 1.0), Value(0.0)), Value(0.17), ({ const Value t7229[] = {({ const Value t7230 = get(o_9773, NM(121), SITE(4840)); truthy(t7230) ? t7230 : TX(392); })}; call(tint4_9767, undefined, t7229, uint32_t(1)); })}; call(disc_9771, undefined, t7228, uint32_t(4)); });
(void)({ const Value t7231[] = {add(element(a2_9820, 0.0), Value(0.17)), add(element(a2_9820, 1.0), Value(0.06)), Value(0.125), ({ const Value t7232[] = {({ const Value t7233 = get(o_9773, NM(121), SITE(4841)); truthy(t7233) ? t7233 : TX(392); })}; call(tint4_9767, undefined, t7232, uint32_t(1)); })}; call(disc_9771, undefined, t7231, uint32_t(4)); });
(void)({ const Value t7234[] = {add(element(a2_9820, 0.0), Value(0.11)), add(element(a2_9820, 1.0), Value(0.04)), Value(0.045), ({ const Value t7235[] = {TX(393)}; call(tint4_9767, undefined, t7235, uint32_t(1)); }), Value(false)}; call(disc_9771, undefined, t7234, uint32_t(5)); });
return undefined;
}
// tint4 27432
Value f765(Value q2_11300, Value K_11277) { Globals& G = *now_; 
return ({ const Value t12239 = K_11277; ({ const Value t12240[] = {({ const Value t12241 = K_11277; ({ const Value t12242[] = {({ const Value t12243 = K_11277; ({ const Value t12244[] = {({ const Value t12245 = get(K_11277, NM(190), SITE(7878)); ({ const Value t12246[] = {({ const Value t12247[] = {q2_11300}; call(G.hx3_870, undefined, t12247, uint32_t(1)); })}; invoke(t12245, NM(229), SITE(7879), t12246, uint32_t(1)); }); }), get(get(K_11277, NM(190), SITE(7880)), NM(62), SITE(7881)), Value((0.25 * num(get(get(K_11277, NM(190), SITE(7882)), NM(179), SITE(7883)))))}; invoke(t12243, NM(189), SITE(7884), t12244, uint32_t(3)); }); }), ({ const Value t12248[] = {({ const Value t12249[] = {q2_11300}; call(G.hx3_870, undefined, t12249, uint32_t(1)); })}; call(G.lampOn_873, undefined, t12248, uint32_t(1)); }), Value((0.8 * num(get(get(K_11277, NM(190), SITE(7885)), NM(179), SITE(7886)))))}; invoke(t12241, NM(189), SITE(7887), t12242, uint32_t(3)); }); })}; invoke(t12239, NM(188), SITE(7888), t12240, uint32_t(1)); }); });
}
Value w765(const Call& c) { (void)c; const Value K_11277 = c.fn->held_()[0]; return Value(f765(c[0], K_11277)); }
// function 27594
Value w799(const Call& c) { (void)c;   const Value K_11357 = c.fn->held_()[0]; const Value r_11371 = c.fn->held_()[1]; const Value i_11358 = c.fn->held_()[2];  Value q2_11426 = c[0]; Value e_11427 = c[1]; 
return ({ const Value t12518 = ({ Value t12517 = get(K_11357, NM(344), SITE(8052)); element(t12517, get(K_11357, NM(345), SITE(8053))); }); ({ const Value t12519[] = {Value(Jmod(num(add(q2_11426, f777(Value(40.0), i_11358))), 1.0)), Value(0.0), ({ const Value t12520 = get(i_11358, NM(401), SITE(8054)); !t12520.none() ? t12520 : Value(200.0); })}; invoke(t12518, NM(860), SITE(8055), t12519, uint32_t(3)); }); });
}
// function 28122
static Sleeper g838(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11613 = c[0]; 
const Value t13282 = listOf(({ const Value t13281[] = {S37_11613, listed({TX(653), TX(660), TX(16)}), Value(2.0)}; call(G.group_920, undefined, t13281, uint32_t(3)); })); Value a2_11614 = element(t13282, 0.0); Value b_11615 = element(t13282, 1.0);
(void)(co_await Each{({ const Value t13283 = S37_11613; ({ const Value t13284[] = {({ const Value t13285 = a2_11614; ({ const Value t13286[] = {add(get(S37_11613, NM(0), SITE(8434)), Value(0.5)), get(S37_11613, NM(74), SITE(8435))}; invoke(t13285, NM(886), SITE(8436), t13286, uint32_t(2)); }); }), ({ const Value t13287 = b_11615; ({ const Value t13288[] = {Value((num(get(S37_11613, NM(0), SITE(8437))) - 0.5)), get(S37_11613, NM(74), SITE(8438))}; invoke(t13287, NM(886), SITE(8439), t13288, uint32_t(2)); }); })}; invoke(t13283, NM(232), SITE(8440), t13284, uint32_t(2)); }); })});
(void)({ const double t13289 = (-1.0); set(a2_11614, NM(85), Value(t13289), SITE(8441)); t13289; });
(void)({ const double t13290 = 1.0; set(b_11615, NM(85), Value(t13290), SITE(8442)); t13290; });
(void)({ const Value t13291 = S37_11613; ({ const Value t13292[] = {TX(912), Value((-20.0)), a2_11614}; invoke(t13291, NM(870), SITE(8443), t13292, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13293 = S37_11613; ({ const Value t13294[] = {({ const Value t13295 = a2_11614; ({ const Value t13296[] = {TX(916), Value(1.0), made(SHAPE(92), {TX(683)})}; invoke(t13295, NM(890), SITE(8444), t13296, uint32_t(3)); }); }), ({ const Value t13297 = b_11615; ({ const Value t13298[] = {TX(916), Value(1.0), made(SHAPE(92), {TX(683)})}; invoke(t13297, NM(890), SITE(8445), t13298, uint32_t(3)); }); })}; invoke(t13293, NM(232), SITE(8446), t13294, uint32_t(2)); }); })});
{ double i_11616 = 0.0;
for (; (i_11616 < 4.0); (i_11616 = (i_11616 + 1.0))) {
{
(void)(co_await Each{({ const Value t13300 = S37_11613; ({ const Value t13301[] = {({ const Value t13302 = a2_11614; ({ const Value t13303[] = {(truthy(double(i32(i_11616) & i32(1.0))) ? TX(712) : TX(655)), ({ const Value t13304 = S37_11613; ({ const Value t13305[] = {Value(3.0), Value(6.0)}; invoke(t13304, NM(86), SITE(8447), t13305, uint32_t(2)); }); }), made(SHAPE(92), {TX(683)})}; invoke(t13302, NM(890), SITE(8448), t13303, uint32_t(3)); }); }), ({ const Value t13306 = b_11615; ({ const Value t13307[] = {(truthy(double(i32(i_11616) & i32(1.0))) ? TX(655) : TX(45)), ({ const Value t13308 = S37_11613; ({ const Value t13309[] = {Value(3.0), Value(6.0)}; invoke(t13308, NM(86), SITE(8449), t13309, uint32_t(2)); }); }), made(SHAPE(92), {TX(683)})}; invoke(t13306, NM(890), SITE(8450), t13307, uint32_t(3)); }); })}; invoke(t13300, NM(232), SITE(8451), t13301, uint32_t(2)); }); })});
if (truthy(({ const Value t13310 = S37_11613; ({ const Value t13311[] = {Value(0.4)}; invoke(t13310, NM(571), SITE(8452), t13311, uint32_t(1)); }); }))) {
(void)({ const Value t13312 = S37_11613; ({ const Value t13313[] = {TX(713), Value((-20.0)), a2_11614}; invoke(t13312, NM(870), SITE(8453), t13313, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t13314 = a2_11614; ({ const Value t13315[] = {TX(655), Value(3.0), made(SHAPE(92), {TX(683)})}; invoke(t13314, NM(890), SITE(8454), t13315, uint32_t(3)); }); })});
(void)({ const Value t13316 = S37_11613; ({ const Value t13317[] = {TX(917), Value((-20.0)), a2_11614}; invoke(t13316, NM(870), SITE(8455), t13317, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13318 = S37_11613; ({ const Value t13319[] = {({ const Value t13320 = a2_11614; ({ const Value t13321[] = {Value(1.0)}; invoke(t13320, NM(892), SITE(8456), t13321, uint32_t(1)); }); }), ({ const Value t13322 = b_11615; ({ const Value t13323[] = {Value((-1.0))}; invoke(t13322, NM(892), SITE(8457), t13323, uint32_t(1)); }); })}; invoke(t13318, NM(232), SITE(8458), t13319, uint32_t(2)); }); })});
co_return undefined;
}
Value w838(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g838(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28361
static Sleeper g885(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11710 = c[0]; 
Value s2_11711 = ({ const Value t13787 = S37_11710; ({ const Value t13788[] = {TX(966), null, made(SHAPE(185), {add(get(S37_11710, NM(0), SITE(8776)), Value(1.2)), get(S37_11710, NM(74), SITE(8777))})}; invoke(t13787, NM(889), SITE(8778), t13788, uint32_t(3)); }); }); Value a2_11712 = ({ const Value t13789 = S37_11710; ({ const Value t13790[] = {TX(665), TX(35)}; invoke(t13789, NM(888), SITE(8779), t13790, uint32_t(2)); }); });
(void)({ const double t13791 = (-1.0); set(s2_11711, NM(85), Value(t13791), SITE(8780)); t13791; });
(void)(co_await Each{({ const Value t13792 = a2_11712; ({ const Value t13793[] = {get(S37_11710, NM(0), SITE(8781)), get(S37_11710, NM(74), SITE(8782))}; invoke(t13792, NM(886), SITE(8783), t13793, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13794 = S37_11710; ({ const Value t13795[] = {Value(0.5)}; invoke(t13794, NM(822), SITE(8784), t13795, uint32_t(1)); }); })});
(void)({ const Value t13796 = S37_11710; ({ const Value t13797[] = {TX(967), Value((-14.0)), a2_11712}; invoke(t13796, NM(870), SITE(8785), t13797, uint32_t(3)); }); });
(void)({ const Value t13798 = TX(931); set(a2_11712, NM(84), t13798, SITE(8786)); t13798; });
(void)(co_await Each{({ const Value t13799 = S37_11710; ({ const Value t13800[] = {Value(1.3)}; invoke(t13799, NM(822), SITE(8787), t13800, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t13801 = a2_11712; ({ const Value t13802[] = {Value((num(get(S37_11710, NM(0), SITE(8788))) - 1.6)), get(S37_11710, NM(74), SITE(8789)), made(SHAPE(179), {Value(true)})}; invoke(t13801, NM(886), SITE(8790), t13802, uint32_t(3)); }); })});
(void)({ const double t13803 = 1.0; set(a2_11712, NM(85), Value(t13803), SITE(8791)); t13803; });
(void)(co_await Each{({ const Value t13804 = a2_11712; ({ const Value t13805[] = {TX(452), Value(2.0)}; invoke(t13804, NM(890), SITE(8792), t13805, uint32_t(2)); }); })});
Value b_11713 = ({ const Value t13806 = S37_11710; ({ const Value t13807[] = {TX(740), TX(32)}; invoke(t13806, NM(888), SITE(8793), t13807, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13808 = b_11713; ({ const Value t13809[] = {add(get(S37_11710, NM(0), SITE(8794)), Value(2.3)), get(S37_11710, NM(74), SITE(8795))}; invoke(t13808, NM(886), SITE(8796), t13809, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13810 = b_11713; ({ const Value t13811[] = {TX(770), Value(2.5), made(SHAPE(171), {Value((-1.0))})}; invoke(t13810, NM(890), SITE(8797), t13811, uint32_t(3)); }); })});
(void)({ const bool t13812 = true; set(s2_11711, NM(896), Value(t13812), SITE(8798)); t13812; });
(void)({ const Value t13813 = TX(661); set(b_11713, NM(10), t13813, SITE(8799)); t13813; });
(void)(co_await Each{({ const Value t13814 = S37_11710; ({ const Value t13815[] = {({ const Value t13816 = b_11713; ({ const Value t13817[] = {TX(743), Value(3.0)}; invoke(t13816, NM(890), SITE(8800), t13817, uint32_t(2)); }); }), ({ const Value t13818 = a2_11712; ({ const Value t13819[] = {TX(907), Value(3.0)}; invoke(t13818, NM(890), SITE(8801), t13819, uint32_t(2)); }); })}; invoke(t13814, NM(232), SITE(8802), t13815, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13820 = b_11713; ({ const Value t13821[] = {Value(1.0)}; invoke(t13820, NM(892), SITE(8803), t13821, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t13822 = a2_11712; ({ const Value t13823[] = {TX(667), Value(1.5)}; invoke(t13822, NM(890), SITE(8804), t13823, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13824 = a2_11712; ({ const Value t13825[] = {Value((-1.0))}; invoke(t13824, NM(892), SITE(8805), t13825, uint32_t(1)); }); })});
co_return undefined;
}
Value w885(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g885(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29500
Value w1059(const Call& c) { (void)c;   const Value a2_12084 = c.fn->held_()[0];   
return Value((!truthy(get(a2_12084, NM(919), SITE(10507))) && !truthy(get(a2_12084, NM(404), SITE(10508)))));
}
// pose3 30432
Value f1169(Value p_12323, Value secs_12324, Value o_12325, Value S37_12311, Value a2_12316) { if (missing(o_12325)) o_12325 = Value(object()); 
Value t0_12326 = get(S37_12311, NM(93), SITE(11894));
return ({ const Value t18313 = a2_12316; ({ const Value t18314[] = {p_12323, Value(function(w1170, "", 0, {S37_12311, t0_12326, secs_12324}, 2)), ({ Obj* t18315 = object(2); t18315->put(NM(929), Value(60.0)); copyInto(t18315, o_12325); Value{t18315}; })}; invoke(t18313, NM(890), SITE(11895), t18314, uint32_t(3)); }); });
}
// wash 31735
static Sleeper g1308(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12750 = c[0]; Value a2_12751 = c[1]; Value car3_12752 = c[2]; 
(void)(co_await Each{({ const Value t20938 = a2_12751; ({ const Value t20939[] = {TX(673), ({ const Value t20940 = S37_12750; ({ const Value t20941[] = {Value(4.0), Value(9.0)}; invoke(t20940, NM(86), SITE(13546), t20941, uint32_t(2)); }); }), made(SHAPE(198), {TX(688), Value(1.0)})}; invoke(t20938, NM(890), SITE(13547), t20939, uint32_t(3)); }); })});
(void)({ const Value t20942 = S37_12750; ({ const Value t20943[] = {TX(688), Value((-24.0)), a2_12751}; invoke(t20942, NM(870), SITE(13548), t20943, uint32_t(3)); }); });
if (truthy(({ const Value t20944 = S37_12750; ({ const Value t20945[] = {Value(0.5)}; invoke(t20944, NM(571), SITE(13549), t20945, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20946 = a2_12751; ({ const Value t20947[] = {TX(166), Value(3.0), made(SHAPE(92), {TX(762)})}; invoke(t20946, NM(890), SITE(13550), t20947, uint32_t(3)); }); })});
}
if (truthy(({ const Value t20948 = S37_12750; ({ const Value t20949[] = {Value(0.3)}; invoke(t20948, NM(571), SITE(13551), t20949, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20950 = a2_12751; ({ const Value t20951[] = {TX(743), Value(2.0)}; invoke(t20950, NM(890), SITE(13552), t20951, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1308(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1308(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33122
Value w1348(const Call& c) { (void)c;     Value a2_12884 = c[0]; 
return Value(({ const double t21801 = 1.0; set(a2_12884, NM(85), Value(t21801), SITE(14091)); t21801; }));
}
// hit2 33470
Value f1402(Value X_13063, Value Z5_13064, Value L2_13051, Value a2_13052, Value sit2_13055, Value w_13056, Value d_13057) { Globals& G = *now_; 
Value h4_13065 = ({ const Value t22420[] = {L2_13051, a2_13052, X_13063, Z5_13064, made(SHAPE(266), {Value(true)})}; call(G.touch_5383, undefined, t22420, uint32_t(5)); });
return (truthy(h4_13065) ? (truthy(({ const Value t22421 = sit2_13055; !truthy(t22421) ? t22421 : Value((equal(get(h4_13065, NM(18), SITE(14521)), TX(1316)) || equal(get(h4_13065, NM(18), SITE(14522)), TX(644)))); })) ? null : h4_13065) : (truthy(({ const Value t22422[] = {L2_13051, X_13063, Z5_13064, Value((num(w_13056) * 0.8)), Value((num(d_13057) * 0.5))}; call(G.deepIn_969, undefined, t22422, uint32_t(5)); })) ? made(SHAPE(43), {TX(1322)}) : null));
}
// function 41981
Value w1598(const Call& c) { (void)c;   const Value g_14557 = c.fn->held_()[0]; const Value S37_14555 = c.fn->held_()[1]; const Value tone3_14298 = c.fn->held_()[2];  Value h4_14558 = c[0]; Value n3_14559 = c[1]; 
return ({ const Value t26140 = g_14557; ({ const Value t26141[] = {Value((num(n3_14559) / (num(lengthOf(S37_14555, SITE(17337))) - 1.0))), ({ const Value t26142[] = {h4_14558}; call(tone3_14298, undefined, t26142, uint32_t(1)); })}; invoke(t26140, NM(226), SITE(17338), t26141, uint32_t(2)); }); });
}
// low9 42843
Value f1652(double q3_14980, Value z2_14918, Value world_14926, Value land_14927) { 
return (less(z2_14918, Value(53.0), 0) ? ({ const Value t27078 = world_14926; ({ const Value t27079[] = {Value(q3_14980)}; invoke(t27078, NM(338), SITE(17867), t27079, uint32_t(1)); }); }) : ({ const Value t27080 = land_14927; ({ const Value t27081[] = {Value(q3_14980), z2_14918}; invoke(t27080, NM(6), SITE(17868), t27081, uint32_t(2)); }); }));
}
// at11 43840
Value f1703(Value X_15318, Value Q_15287, Value X02_15289, Value dX_15291, Value M6_15288) { Globals& G = *now_; 
return ({ const Value t27656 = element(Q_15287, ({ const Value t27655[] = {Value(Jround(((num(X_15318) - num(X02_15289)) / num(dX_15291)))), Value(0.0), M6_15288}; call(G.clamp8_1173, undefined, t27655, uint32_t(3)); })); truthy(t27656) ? t27656 : element(Q_15287, 0.0); });
}
Value w1703(const Call& c) { (void)c; const Value Q_15287 = c.fn->held_()[0]; const Value X02_15289 = c.fn->held_()[1]; const Value dX_15291 = c.fn->held_()[2]; const Value M6_15288 = c.fn->held_()[3]; return Value(f1703(c[0], Q_15287, X02_15289, dX_15291, M6_15288)); }
// recipe 45226
Value f1785(Value o_16130, Value q2_16131, Value out7_16132) { Globals& G = *now_; if (missing(out7_16132)) out7_16132 = Value(object()); 
const Value t28883 = q2_16131; needObject(t28883); Value land_16133 = get(t28883, NM(62), SITE(18857)); Value seed2_16134 = get(t28883, NM(72), SITE(18858)); Value s2_16135 = get(t28883, NM(81), SITE(18859)); Value t_16136 = get(t28883, NM(93), SITE(18860)); Value t28884 = get(t28883, NM(223), SITE(18861)); if (t28884.undef()) t28884 = Value(200.0); Value day17_16137 = t28884; Value t28885 = get(t28883, NM(367), SITE(18862)); if (t28885.undef()) t28885 = Value(0.87); Value lat2_16138 = t28885; Value t28886 = get(t28883, NM(290), SITE(18863)); if (t28886.undef()) t28886 = Value(30.0); Value el2_16139 = t28886; Value c2_16140 = ({ const Value t28887[] = {({ const Value t28888 = get(o_16130, NM(159), SITE(18864)); !t28888.none() ? t28888 : Value(0.0); })}; call(G.clamp_25, undefined, t28887, uint32_t(1)); }); Value R3_16141 = ({ const Value t28889 = get(q2_16131, NM(348), SITE(18865)); truthy(t28889) ? t28889 : Value(object()); }); Value sere_16143 = f1786(TX(1589), R3_16141); double h4_16144 = Jmod((Jmod(num(t_16136), 24.0) + 24.0), 24.0); double doy_16145 = ({ double t28892 = ({ double t28891 = ({ Value t28890 = add(day17_16137, Value((num(t_16136) / 24.0))); Jmod(num(t28890), G.YEAR_1234); }); (t28891 + G.YEAR_1234); }); Jmod(t28892, G.YEAR_1234); }); bool south_16146 = less(lat2_16138, Value(0.0), 0); Value T4_16147 = add(Value((num(day17_16137) * 24.0)), t_16136); Value temp_16148 = ({ const Value t28893 = get(o_16130, NM(70), SITE(18866)); !t28893.none() ? t28893 : Value(15.0); }); Value rain2_16149 = ({ const Value t28894[] = {({ const Value t28896 = ({ const Value t28895 = get(o_16130, NM(799), SITE(18867)); !t28895.none() ? t28895 : get(o_16130, NM(69), SITE(18868)); }); !t28896.none() ? t28896 : Value(0.0); })}; call(G.clamp_25, undefined, t28894, uint32_t(1)); }); Value fit3_16150 = ({ const Value t28897 = element(G.FIT_1238, land_16133); truthy(t28897) ? t28897 : get(G.FIT_1238, NM(511), SITE(18869)); });
double summer3_16151 = (0.5 - (0.5 * std::cos(({ double t28898 = ((doy_16145 - (south_16146 ? 202.0 : 20.0)) / G.YEAR_1234); (t28898 * G.TAU25_1232); })))); Value warm14_16152 = ({ const Value t28899[] = {temp_16148, Value(5.0), Value(21.0)}; call(G.ease_28, undefined, t28899, uint32_t(3)); }); double grow3_16153 = ({ double t28901 = (num(({ const Value t28900[] = {Value(h4_16144)}; call(G.day__1240, undefined, t28900, uint32_t(1)); })) * num(warm14_16152)); (t28901 * (1.0 - (0.2 * num(sere_16143)))); }); double late_16154 = ({ double t28906 = ({ Value t28904 = ({ const Value t28902[] = {Value(h4_16144), Value(11.8), Value(15.0)}; call(G.ease_28, undefined, t28902, uint32_t(3)); }); (num(t28904) * (1.0 - num(({ const Value t28903[] = {Value(h4_16144), Value(20.5), Value(23.6)}; call(G.ease_28, undefined, t28903, uint32_t(3)); })))); }); (t28906 * num(({ const Value t28905[] = {temp_16148, Value(12.0), Value(24.0)}; call(G.ease_28, undefined, t28905, uint32_t(3)); }))); }); Value sea_16155 = f1786(TX(185), R3_16141); double low__16156 = (equal(land_16133, TX(19)) ? 0.7 : (equal(land_16133, TX(11)) ? (0.7 - (0.45 * num(sere_16143))) : 0.0)); Value crag2_16157 = ({ const Value t28907[] = {Value(low__16156), Value(0.7), f1786(TX(1590), R3_16141)}; call(G.mix_26, undefined, t28907, uint32_t(3)); }); Value hills4_16158 = ({ const Value t28908[] = {crag2_16157, Value(1.0), f1786(TX(162), R3_16141)}; call(G.mix_26, undefined, t28908, uint32_t(3)); }); Value wind_16159 = ({ const Value t28909[] = {Value((num(({ const Value t28910 = get(o_16130, NM(285), SITE(18870)); !t28910.none() ? t28910 : Value(3.0); })) / 12.0))}; call(G.clamp_25, undefined, t28909, uint32_t(1)); }); double frost_16160 = (1.0 - num(({ const Value t28911[] = {temp_16148, Value((-3.0)), Value(8.0)}; call(G.ease_28, undefined, t28911, uint32_t(3)); })));
Value own8_16161 = made(SHAPE(310), {Value(1.05), Value(1.0), Value(0.85), Value(0.8), Value(0.7), Value(0.9), Value(0.75), Value(1.0), Value((0.12 + (1.5 * grow3_16153))), Value(((0.22 + (1.5 * grow3_16153)) + (0.5 * num(sea_16155)))), Value((0.2 + (1.2 * grow3_16153))), Value((0.05 + ((1.3 * grow3_16153) * (0.4 + (0.6 * summer3_16151))))), Value((0.15 + ((0.8 * num(warm14_16152)) * (0.4 + (0.6 * summer3_16151))))), Value(((1.9 * late_16154) * (((equal(land_16133, TX(10)) || equal(land_16133, TX(57))) || equal(land_16133, TX(58))) ? (0.25 + (0.75 * summer3_16151)) : (summer3_16151 * summer3_16151)))), Value((1.1 - (0.3 * grow3_16153))), Value(1.0), Value((((1.1 - (0.4 * grow3_16153)) + (0.5 * num(sea_16155))) + (0.3 * frost_16160))), Value((({ double t28912 = (1.05 + (0.4 * num(sea_16155))); (t28912 + (0.3 * num(wind_16159))); }) - (0.25 * grow3_16153))), Value(({ double t28918 = (0.55 + (0.7 * ({ double t28917 = ({ Value t28915 = ({ const Value t28913[] = {Value(h4_16144), Value(4.0), Value(5.5)}; call(G.ease_28, undefined, t28913, uint32_t(3)); }); (num(t28915) * (1.0 - num(({ const Value t28914[] = {Value(h4_16144), Value(8.0), Value(10.0)}; call(G.ease_28, undefined, t28914, uint32_t(3)); })))); }); Jmax(t28917, num(({ const Value t28916[] = {Value(h4_16144), Value(16.0), Value(18.5)}; call(G.ease_28, undefined, t28916, uint32_t(3)); }))); }))); (t28918 + (0.3 * num(sea_16155))); })), Value(((0.3 + (0.75 * grow3_16153)) + (0.25 * num(wind_16159)))), Value((0.1 + ((((0.9 * late_16154) + (0.3 * num(wind_16159))) * (0.35 + (0.65 * summer3_16151))) * num(warm14_16152)))), Value((0.7 + (0.6 * frost_16160))), Value(({ double t28919 = (0.25 + (0.9 * num(hills4_16158))); (t28919 * (0.55 + (0.8 * num(wind_16159)))); })), Value((0.4 + (0.4 * num(wind_16159)))), Value((((({ double t28922 = (1.5 * num(({ const Value t28920[] = {Value(h4_16144), Value(4.5), Value(7.0)}; call(G.ease_28, undefined, t28920, uint32_t(3)); }))); (t28922 * (1.0 - num(({ const Value t28921[] = {Value(h4_16144), Value(11.0), Value(14.5)}; call(G.ease_28, undefined, t28921, uint32_t(3)); })))); }) * summer3_16151) * num(warm14_16152)) + 0.12)), Value((((0.1 + ({ double t28925 = (1.25 * num(({ const Value t28923[] = {Value(h4_16144), Value(15.5), Value(18.5)}; call(G.ease_28, undefined, t28923, uint32_t(3)); }))); (t28925 * (1.0 - num(({ const Value t28924[] = {Value(h4_16144), Value(21.5), Value(23.5)}; call(G.ease_28, undefined, t28924, uint32_t(3)); })))); })) * summer3_16151) * num(warm14_16152)))});
(void)({ const Value t28926 = own8_16161; const Value t28928 = get(t28926, NM(1177), SITE(18871)); const double t28929 = (num(t28928) * (1.0 - (0.6 * num(sere_16143)))); set(t28926, NM(1177), Value(t28929), SITE(18872)); t28929; });
(void)({ const Value t28930 = own8_16161; const Value t28932 = get(t28930, NM(1173), SITE(18873)); const double t28933 = (num(t28932) * (1.0 - (0.5 * num(sere_16143)))); set(t28930, NM(1173), Value(t28933), SITE(18874)); t28933; });
if (equal(land_16133, TX(57))) {
{
(void)({ const Value t28934 = own8_16161; const Value t28936 = get(t28934, NM(1177), SITE(18875)); const double t28937 = (num(t28936) * (1.0 + (3.0 * num(sea_16155)))); set(t28934, NM(1177), Value(t28937), SITE(18876)); t28937; });
(void)({ const Value t28938 = own8_16161; const Value t28940 = get(t28938, NM(1173), SITE(18877)); const double t28941 = (num(t28940) * (1.0 + (1.5 * num(sea_16155)))); set(t28938, NM(1173), Value(t28941), SITE(18878)); t28941; });
(void)({ const Value t28942 = own8_16161; const Value t28944 = get(t28942, NM(1170), SITE(18879)); const double t28945 = (num(t28944) * (1.0 - (0.9 * num(sea_16155)))); set(t28942, NM(1170), Value(t28945), SITE(18880)); t28945; });
(void)({ const Value t28946 = own8_16161; const Value t28948 = get(t28946, NM(1168), SITE(18881)); const double t28949 = (num(t28948) * (1.0 - (0.85 * num(sea_16155)))); set(t28946, NM(1168), Value(t28949), SITE(18882)); t28949; });
}
}
Value w_16162 = ({ const Value t28951 = out7_16132; Value t28950 = get(t28951, NM(32), SITE(18883)); if (!truthy(t28950)) { t28950 = Value(object()); set(t28951, NM(32), t28950, SITE(18884)); } t28950; });
double sum5_16163 = 0.0;
{ double i_16176 = 0.0;
for (; ({ double t28953 = i_16176; less(Value(t28953), lengthOf(G.NAMES3_1236, SITE(18885)), 0); }); (i_16176 = (i_16176 + 1.0))) {
{
Value k_16177 = ({ Value t28954 = G.NAMES3_1236; element(t28954, i_16176); }); double n3_16178 = ({ double t28959 = (0.68 * num(({ const Value t28955[] = {seed2_16134, Value((3000.0 + i_16176)), Value(({ double t28956 = (num(s2_16135) / G.WAY_1242); (t28956 + (num(T4_16147) * G.HOURS_1243)); }))}; call(G.noise_30, undefined, t28955, uint32_t(3)); }))); (t28959 + (0.42 * num(({ const Value t28957[] = {seed2_16134, Value((3040.0 + i_16176)), Value(({ double t28958 = (num(s2_16135) / (G.WAY_1242 * 0.43)); (t28958 - ((num(T4_16147) * G.HOURS_1243) * 1.3)); }))}; call(G.noise_30, undefined, t28957, uint32_t(3)); })))); }); double v_16179 = ({ double t28964 = (({ double t28963 = ({ Value t28961 = ({ const Value t28960 = element(fit3_16150, k_16177); !t28960.none() ? t28960 : Value(1.0); }); (num(t28961) * num(element(own8_16161, k_16177))); }); (t28963 * num(add(Value(0.004), ({ const Value t28962[] = {c2_16140, get(element(G.SKIES_1235, k_16177), NM(99), SITE(18886))}; call(G.bell2_1239, undefined, t28962, uint32_t(2)); })))); }) * std::exp((1.75 * n3_16178))); Jpow(t28964, G.SHARP2_1241); });
(void)({ const double t28965 = v_16179; put(w_16162, k_16177, Value(t28965)); t28965; });
(void)(sum5_16163 = (sum5_16163 + v_16179));
}
} }
Value a2_16164 = ({ const Value t28967 = out7_16132; Value t28966 = get(t28967, NM(100), SITE(18887)); if (!truthy(t28966)) { t28966 = Value(object()); set(t28967, NM(100), t28966, SITE(18888)); } t28966; });
for (Walk t28968(G.OF_1237); t28968.next();) { Value k_16180 = t28968.now();
(void)({ const double t28969 = 0.0; put(a2_16164, k_16180, Value(t28969)); t28969; });
}
Value top2_16165 = TX(1591); double most_16166 = 0.0;
for (Walk t28970(G.NAMES3_1236); t28970.next();) { Value k_16181 = t28970.now();
{
double v_16182 = ({ const Value t28971 = w_16162; const Value t28972 = k_16181; const Value t28973 = element(t28971, t28972); const double t28974 = (num(t28973) / sum5_16163); put(t28971, t28972, Value(t28974)); t28974; });
if ((v_16182 > most_16166)) {
{
(void)(most_16166 = v_16182);
(void)(top2_16165 = k_16181);
}
}
Value e_16183 = element(G.SKIES_1235, k_16181);
for (Keys t28975(e_16183); t28975.next();) { Value m3_16184 = t28975.now();
if (!equal(m3_16184, TX(1592))) {
(void)({ const Value t28976 = a2_16164; const Value t28977 = m3_16184; const Value t28978 = element(t28976, t28977); const Value t28979 = add(t28978, Value((v_16182 * num(element(e_16183, m3_16184))))); put(t28976, t28977, t28979); t28979; });
}
}
}
}
Value wet6_16167 = ({ const Value t28980[] = {rain2_16149, Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t28980, uint32_t(3)); }); double dry6_16168 = (1.0 - num(wet6_16167));
for (Walk t28981(G.OF_1237); t28981.next();) { Value k_16185 = t28981.now();
(void)({ const Value t28982 = a2_16164; const Value t28983 = k_16185; const Value t28984 = element(t28982, t28983); const double t28985 = (num(t28984) * num((((equal(k_16185, TX(1594)) || equal(k_16185, TX(1595))) || equal(k_16185, TX(1596))) ? Value(1.0) : ((equal(k_16185, TX(1593)) || equal(k_16185, TX(1587))) ? ({ const Value t28986[] = {Value(1.0), Value(0.35), wet6_16167}; call(G.mix_26, undefined, t28986, uint32_t(3)); }) : Value((dry6_16168 * num(({ const Value t28987[] = {Value(1.0), Value(0.6), wet6_16167}; call(G.mix_26, undefined, t28987, uint32_t(3)); })))))))); put(t28982, t28983, Value(t28985)); t28985; });
}
(void)({ const double t28989 = ({ Value t28988 = get(a2_16164, NM(92), SITE(18889)); Jmax(num(t28988), (0.9 * num(wet6_16167))); }); set(a2_16164, NM(92), Value(t28989), SITE(18890)); t28989; });
(void)({ const double t28992 = ({ double t28991 = ({ Value t28990 = get(a2_16164, NM(1152), SITE(18891)); (num(t28990) * (1.0 - (0.3 * num(wet6_16167)))); }); Jmax(t28991, (0.55 * num(wet6_16167))); }); set(a2_16164, NM(1152), Value(t28992), SITE(18892)); t28992; });
(void)({ const double t28996 = ({ Value t28995 = get(a2_16164, NM(1153), SITE(18893)); Jmax(num(t28995), ({ double t28994 = (0.7 * num(wet6_16167)); (t28994 * (1.0 - num(({ const Value t28993[] = {rain2_16149, Value(0.5), Value(1.0)}; call(G.ease_28, undefined, t28993, uint32_t(3)); })))); })); }); set(a2_16164, NM(1153), Value(t28996), SITE(18894)); t28996; });
if (less(get(o_16130, NM(1170), SITE(18895)), Value(0.02), 1)) {
(void)({ const double t29001 = ({ Value t29000 = get(a2_16164, NM(1181), SITE(18896)); Jmax(num(t29000), ({ double t28999 = (0.8 * num(({ const Value t28997[] = {get(o_16130, NM(1170), SITE(18897))}; call(G.clamp_25, undefined, t28997, uint32_t(1)); }))); (t28999 * (1.0 - num(({ const Value t28998[] = {c2_16140, Value(0.8), Value(1.0)}; call(G.ease_28, undefined, t28998, uint32_t(3)); })))); })); }); set(a2_16164, NM(1181), Value(t29001), SITE(18898)); t29001; });
}
(void)({ const double t29015 = ({ double t29014 = ({ Value t29009 = get(a2_16164, NM(1182), SITE(18899)); double t29010 = (0.95 * num(({ const Value t29002[] = {rain2_16149, Value(0.08), Value(0.45)}; call(G.ease_28, undefined, t29002, uint32_t(3)); }))); double t29011 = (0.8 * num(({ const Value t29003[] = {({ const Value t29004 = get(o_16130, NM(1170), SITE(18900)); !t29004.none() ? t29004 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_28, undefined, t29003, uint32_t(3)); }))); Jmax(Jmax(Jmax(num(t29009), t29010), t29011), ({ double t29008 = (0.7 * num(({ const Value t29005[] = {({ const Value t29006 = get(o_16130, NM(285), SITE(18901)); !t29006.none() ? t29006 : Value(0.0); }), Value(11.0), Value(17.0)}; call(G.ease_28, undefined, t29005, uint32_t(3)); }))); (t29008 * num(({ const Value t29007[] = {c2_16140, Value(0.4), Value(0.8)}; call(G.ease_28, undefined, t29007, uint32_t(3)); }))); })); }); (t29014 * (1.0 - num(({ const Value t29012[] = {({ const Value t29013 = get(o_16130, NM(163), SITE(18902)); !t29013.none() ? t29013 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_28, undefined, t29012, uint32_t(3)); })))); }); set(a2_16164, NM(1182), Value(t29015), SITE(18903)); t29015; });
Value heap5_16169 = ({ const Value t29016[] = {Value(0.35), Value(1.0), Value(({ double t29018 = (0.6 * num(sea_16155)); Jmax(Jmax(grow3_16153, t29018), (0.55 * num(({ const Value t29017[] = {c2_16140, Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t29017, uint32_t(3)); })))); }))}; call(G.mix_26, undefined, t29016, uint32_t(3)); });
(void)({ const Value t29019 = a2_16164; const Value t29021 = get(t29019, NM(1183), SITE(18904)); const double t29022 = (num(t29021) * num(heap5_16169)); set(t29019, NM(1183), Value(t29022), SITE(18905)); t29022; });
(void)({ const Value t29023 = a2_16164; const Value t29025 = get(t29023, NM(1184), SITE(18906)); const double t29026 = (num(t29025) * num(heap5_16169)); set(t29023, NM(1184), Value(t29026), SITE(18907)); t29026; });
(void)({ const Value t29027 = a2_16164; const Value t29029 = get(t29027, NM(1185), SITE(18908)); const double t29030 = (num(t29029) * ({ Value t29032 = ({ const Value t29031[] = {el2_16139, Value((-4.0)), Value(2.0)}; call(G.ease_28, undefined, t29031, uint32_t(3)); }); (num(t29032) * ((equal(land_16133, TX(57)) || equal(land_16133, TX(58))) ? 0.4 : 1.0)); })); set(t29027, NM(1185), Value(t29030), SITE(18909)); t29030; });
double calm2_16170 = (1.0 - num(({ const Value t29033[] = {({ const Value t29035 = ({ const Value t29034 = get(o_16130, NM(726), SITE(18910)); !t29034.none() ? t29034 : get(o_16130, NM(285), SITE(18911)); }); !t29035.none() ? t29035 : Value(3.0); }), Value(3.0), Value(7.0)}; call(G.ease_28, undefined, t29033, uint32_t(3)); }))); double dawn_16171 = ({ Value t29038 = ({ const Value t29036[] = {Value(h4_16144), Value(2.5), Value(5.5)}; call(G.ease_28, undefined, t29036, uint32_t(3)); }); (num(t29038) * (1.0 - num(({ const Value t29037[] = {Value(h4_16144), Value((8.4 + (2.0 * frost_16160))), Value((10.4 + (2.2 * frost_16160)))}; call(G.ease_28, undefined, t29037, uint32_t(3)); })))); }); double eve6_16172 = ({ double t29041 = (num(({ const Value t29039[] = {Value(h4_16144), Value(20.0), Value(22.5)}; call(G.ease_28, undefined, t29039, uint32_t(3)); })) * 0.4); (t29041 + ((h4_16144 < 3.0) ? (0.4 * (1.0 - num(({ const Value t29040[] = {Value(h4_16144), Value(0.0), Value(3.0)}; call(G.ease_28, undefined, t29040, uint32_t(3)); })))) : 0.0)); }); Value chance_16173 = ({ const Value t29042[] = {({ Value t29046 = ({ const Value t29043[] = {seed2_16134, Value(3090.0), Value(({ double t29044 = (num(s2_16135) / 26000.0); (t29044 + (num(T4_16147) * 0.11)); }))}; call(G.noise_30, undefined, t29043, uint32_t(3)); }); add(t29046, Value((0.25 * (1.0 - num(({ const Value t29045[] = {temp_16148, Value(4.0), Value(16.0)}; call(G.ease_28, undefined, t29045, uint32_t(3)); })))))); }), Value((-0.35)), Value(0.35)}; call(G.ease_28, undefined, t29042, uint32_t(3)); }); Value damp_16174 = ({ const Value t29047[] = {Value((equal(land_16133, TX(11)) ? 0.45 : 1.0)), Value(0.06), sere_16143}; call(G.mix_26, undefined, t29047, uint32_t(3)); });
(void)({ const Value t29069 = ({ const Value t29048[] = {Value(({ double t29068 = ({ double t29064 = ({ double t29051 = (((num(({ const Value t29049[] = {Value((dawn_16171 + eve6_16172))}; call(G.clamp_25, undefined, t29049, uint32_t(1)); })) * calm2_16170) * num(chance_16173)) * num(damp_16174)); (t29051 * (1.0 - num(({ const Value t29050[] = {c2_16140, Value(0.4), Value(0.9)}; call(G.ease_28, undefined, t29050, uint32_t(3)); })))); }); double t29065 = (({ double t29058 = (({ double t29055 = (0.8 * num(({ const Value t29052[] = {({ const Value t29053 = get(o_16130, NM(463), SITE(18912)); !t29053.none() ? t29053 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t29052, uint32_t(3)); }))); (t29055 * (1.0 - num(({ const Value t29054[] = {rain2_16149, Value(0.02), Value(0.2)}; call(G.ease_28, undefined, t29054, uint32_t(3)); })))); }) * calm2_16170); (t29058 * num(({ const Value t29056[] = {({ const Value t29057[] = {seed2_16134, Value(3091.0), Value((num(s2_16135) / 15000.0))}; call(G.noise_30, undefined, t29057, uint32_t(3)); }), Value((-0.1)), Value(0.4)}; call(G.ease_28, undefined, t29056, uint32_t(3)); }))); }) * num(damp_16174)); Jmax(Jmax(t29064, t29065), ({ double t29063 = (0.75 * num(({ const Value t29059[] = {({ const Value t29060 = get(o_16130, NM(1186), SITE(18913)); !t29060.none() ? t29060 : Value(0.0); }), Value(0.03), Value(0.3)}; call(G.ease_28, undefined, t29059, uint32_t(3)); }))); (t29063 * (1.0 - num(({ const Value t29061[] = {({ const Value t29062 = get(o_16130, NM(1186), SITE(18914)); !t29062.none() ? t29062 : Value(0.0); }), Value(0.4), Value(0.7)}; call(G.ease_28, undefined, t29061, uint32_t(3)); })))); })); }); (t29068 * (1.0 - num(({ const Value t29066[] = {({ const Value t29067 = get(o_16130, NM(1187), SITE(18915)); !t29067.none() ? t29067 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t29066, uint32_t(3)); })))); }))}; call(G.clamp_25, undefined, t29048, uint32_t(1)); }); set(out7_16132, NM(1154), t29069, SITE(18916)); t29069; });
(void)({ const Value t29081 = ({ const Value t29070[] = {Value(({ double t29080 = ({ double t29076 = ({ double t29074 = ({ double t29072 = ((equal(land_16133, TX(19)) ? 1.0 : (0.5 * num(({ const Value t29071[] = {Value((num(hills4_16158) * 4.0))}; call(G.clamp_25, undefined, t29071, uint32_t(1)); })))) * calm2_16170); (t29072 * (1.0 - num(wet6_16167))); }); (t29074 * (1.0 - num(({ const Value t29073[] = {c2_16140, Value(0.55), Value(0.95)}; call(G.ease_28, undefined, t29073, uint32_t(3)); })))); }); (t29076 * num(({ const Value t29075[] = {Value(dawn_16171), Value((1.0 - (0.45 * grow3_16153))), Value(frost_16160)}; call(G.mix_26, undefined, t29075, uint32_t(3)); }))); }); (t29080 * num(({ const Value t29077[] = {add(({ const Value t29078[] = {seed2_16134, Value(3092.0), Value(({ double t29079 = (num(s2_16135) / 40000.0); (t29079 + (num(T4_16147) * 0.05)); }))}; call(G.noise_30, undefined, t29078, uint32_t(3)); }), Value((0.5 * frost_16160))), Value((-0.05)), Value(0.45)}; call(G.ease_28, undefined, t29077, uint32_t(3)); }))); }))}; call(G.clamp_25, undefined, t29070, uint32_t(1)); }); set(out7_16132, NM(270), t29081, SITE(18917)); t29081; });
{
double ln_16186 = (std::fabs(num(lat2_16138)) / G.RAD4_1233); double week2_16187 = (south_16146 ? std::fabs((Jmod(((doy_16145 - 355.0) + 547.0), G.YEAR_1234) - 182.0)) : std::fabs((doy_16145 - 178.0)));
(void)({ Value t29095 = get(out7_16132, NM(100), SITE(18918)); ({ const double t29094 = ({ double t29093 = ({ double t29090 = ({ double t29088 = ({ double t29086 = ({ Value t29084 = ({ const Value t29082[] = {Value(ln_16186), Value(44.0), Value(49.0)}; call(G.ease_28, undefined, t29082, uint32_t(3)); }); (num(t29084) * (1.0 - num(({ const Value t29083[] = {Value(week2_16187), Value(28.0), Value(46.0)}; call(G.ease_28, undefined, t29083, uint32_t(3)); })))); }); (t29086 * num(({ const Value t29085[] = {Value((-num(el2_16139))), Value(5.5), Value(8.0)}; call(G.ease_28, undefined, t29085, uint32_t(3)); }))); }); (t29088 * (1.0 - num(({ const Value t29087[] = {Value((-num(el2_16139))), Value(14.0), Value(17.0)}; call(G.ease_28, undefined, t29087, uint32_t(3)); })))); }); (t29090 * (1.0 - num(({ const Value t29089[] = {c2_16140, Value(0.3), Value(0.7)}; call(G.ease_28, undefined, t29089, uint32_t(3)); })))); }); (t29093 * num(({ const Value t29091[] = {({ const Value t29092[] = {seed2_16134, Value(3093.0), Value(((std::floor(((num(T4_16147) / 24.0) + 0.5)) * 1.37) + 0.5))}; call(G.noise_30, undefined, t29092, uint32_t(3)); }), Value(0.1), Value(0.35)}; call(G.ease_28, undefined, t29091, uint32_t(3)); }))); }); set(t29095, NM(1188), Value(t29094), SITE(18919)); t29094; }); });
}
(void)({ const double t29101 = ({ Value t29100 = ({ const Value t29096[] = {get(a2_16164, NM(1189), SITE(18920)), Value(0.35), Value(0.7)}; call(G.ease_28, undefined, t29096, uint32_t(3)); }); (num(t29100) * num(({ const Value t29097[] = {({ const Value t29098[] = {seed2_16134, Value(3094.0), Value(({ double t29099 = (num(s2_16135) / 30000.0); (t29099 + (num(T4_16147) * 0.3)); }))}; call(G.noise_30, undefined, t29098, uint32_t(3)); }), Value((-0.1)), Value(0.25)}; call(G.ease_28, undefined, t29097, uint32_t(3)); }))); }); set(out7_16132, NM(1190), Value(t29101), SITE(18921)); t29101; });
(void)({ const Value t29102 = top2_16165; set(out7_16132, NM(38), t29102, SITE(18922)); t29102; });
(void)({ const double t29103 = most_16166; set(out7_16132, NM(929), Value(t29103), SITE(18923)); t29103; });
(void)({ const Value t29104 = c2_16140; set(out7_16132, NM(816), t29104, SITE(18924)); t29104; });
return out7_16132;
}
// function 52843
Value w2047(const Call& c) { (void)c;   const double X_18686 = num(c.fn->held_()[0]);  Value i_18701 = c[0]; 
return Value((((equal(get(i_18701, NM(9), SITE(22872)), TX(41)) || equal(get(i_18701, NM(9), SITE(22873)), TX(43))) && less(Value(X_18686), get(i_18701, NM(81), SITE(22874)), 1)) && less(Value(X_18686), get(i_18701, NM(82), SITE(22875)), 0)));
}
// function 50433
Value w2153(const Call& c) { (void)c;     Value i_19284 = c[0]; 
return Value(less(get(i_19284, NM(74), SITE(23703)), Value(45.0), 1));
}
// function 50658
Value w2168(const Call& c) { Globals& G = *now_; (void)c;   const Value z_19300 = c.fn->held_()[0]; Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_19299 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_17120 = c.fn->held_()[3];  Value X_19369 = c[0]; 
return (less(z_19300, Value(80.0), 1) ? ({ const Value t37010 = land_17136->v; ({ const Value t37011[] = {X_19369, ({ Value t37012 = G.Z3_1380; element(t37012, add(n3_19299->v, Value(1.0))); })}; invoke(t37010, NM(6), SITE(23721), t37011, uint32_t(2)); }); }) : ({ const Value t37013[] = {({ const Value t37014 = land_17136->v; ({ const Value t37015[] = {X_19369, Value(53.0)}; invoke(t37014, NM(6), SITE(23722), t37015, uint32_t(2)); }); }), ({ const Value t37016 = world_17120; ({ const Value t37017[] = {X_19369}; invoke(t37016, NM(338), SITE(23723), t37017, uint32_t(1)); }); }), Value(0.5)}; call(G.mix_26, undefined, t37013, uint32_t(3)); }));
}
// function 53222
Value w2190(const Call& c) { (void)c;   Box* ride4_17354 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_19471 = c.fn->held_()[1]; const Value laneZ3_17351 = c.fn->held_()[2]; const Value world_17120 = c.fn->held_()[3]; Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value box10_17119 = c.fn->held_()[7]; Box* right_17149 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* vel_17127 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* headlamp_17358 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* glare_17186 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* thick_17188 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* time_17133 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* own8_17126 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* mo_17125 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* veh_17356 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* carX_17145 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* need3_17179 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bore_17178 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* SOFT7_17174 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* onGround_17177 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* keep4_17222 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* big3_17215 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* turn4_17135 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* sunX_17156 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* view10_17152 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* along3_17319 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* inTunnel_17228 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[35].b); const Value st4_17121 = c.fn->held_()[36]; Box* v_17128 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* k_17138 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_17148 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X02_17246 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X12_17247 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line8_17207 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_17206 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_17165 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky2_17153 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps3_17184 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_17181 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_17191 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_17187 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_17214 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_17160 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_17154 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_17162 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_17161 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_17163 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_17166 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_17167 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_17168 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_17132 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now3_17193 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len_17137 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_17227 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_17236 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_17241 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_17242 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* tone3_17211 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across2_17280 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_17201 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_17202 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock2_17205 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_17212 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_17312 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_17308 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_17316 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_17314 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_17313 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_17311 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_17317 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_17318 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* near11_17254 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_17261 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__17218 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* eye3_17143 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* note2_17216 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* rests_17122 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_17158 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_17123 = reinterpret_cast<Box*>(c.fn->held_()[90].b);   
return f2065(o_19471, f2188(o_19471, world_17120), undefined, world_17120, f3_17139, dz_17131, PX_17150, box10_17119, right_17149, PY_17151, vel_17127, headlamp_17358, glare_17186, thick_17188, c2_17118, L2_17171, time_17133, own8_17126, mo_17125, veh_17356, carX_17145, s2_17141, yh_17147, H0_17144, need3_17179, bore_17178, SOFT7_17174, onGround_17177, keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, land_17136, st4_17121, v_17128, k_17138, bot_17148, X02_17246, X12_17247, line8_17207, pale2_17206, white2_17165, here3_17142, sky2_17153, lamps3_17184, lampK_17181, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, near11_17254, clearOf_17261, kit__17218, eye3_17143, note2_17216, rests_17122, facing_17158, w_17123);
}
// function 55324
Value w2234(const Call& c) { (void)c;     Value q2_19769 = c[0]; 
return Value(equal(get(q2_19769, NM(9), SITE(24290)), TX(97)));
}
// joint2 56551
Value f2247(Value name_19816, Value front5_19817, Value tow_19818, Value can5_19819) { Globals& G = *now_; 
const Value t37827 = listOf(get(front5_19817, NM(409), SITE(24327))); Value x_19820 = element(t37827, 0.0); Value t_19821 = ({ Obj* t37828 = object(5); copyInto(t37828, tow_19818); t37828->put(NM(507), Value((num(get(tow_19818, NM(507), SITE(24328))) - num(x_19820)))); t37828->put(NM(508), Value((num(get(tow_19818, NM(508), SITE(24329))) - num(x_19820)))); t37828->put(NM(32), ({ const Value t37829 = get(tow_19818, NM(32), SITE(24330)); ({ const Value t37830[] = {Value(function(w2248, "", 1, {x_19820}, 2))}; invoke(t37829, NM(41), SITE(24331), t37830, uint32_t(1)); }); })); t37828->put(NM(509), listed({Value((num(element(get(tow_19818, NM(509), SITE(24332)), 0.0)) - num(x_19820))), element(get(tow_19818, NM(509), SITE(24333)), 1.0)})); Value{t37828}; });
for (Walk t37831(G.KEYS2_1558); t37831.next();) { Value k_19824 = t37831.now();
if (equal(Value(kindOf(element(t_19821, k_19824))), TX(86))) {
(void)({ const Value t37833 = ({ const Value t37832[] = {element(t_19821, k_19824), Value((-num(x_19820)))}; call(G.slide_1557, undefined, t37832, uint32_t(2)); }); put(t_19821, k_19824, t37833); t37833; });
}
}
(void)({ const Value t37834[] = {front5_19817}; call(G.ready4_1559, undefined, t37834, uint32_t(1)); });
(void)({ const Value t37835[] = {t_19821}; call(G.ready4_1559, undefined, t37835, uint32_t(1)); });
(void)({ const Value t37837 = G.JOINT_577; const Value t37838 = name_19816; Value t37836 = element(t37837, t37838); if (!truthy(t37836)) { t37836 = Value(function(w2249, "", 0, {front5_19817, t_19821}, 2)); put(t37837, t37838, t37836); } t37836; });
if (truthy(can5_19819)) {
(void)({ const Value t37840 = G.CAN_606; const Value t37841 = name_19816; Value t37839 = element(t37840, t37841); if (!truthy(t37839)) { t37839 = can5_19819; put(t37840, t37841, t37839); } t37839; });
}
return undefined;
}
// groves 58635
Value f2327(Value K_20429, Value n3_20430, Value z_20431, Value i0_20432, Value N8_20433, Value x02_20434, Value dx_20435, Value SP_20436, Value Y_20437) { Globals& G = *now_; 
const Value t39052 = K_20429; needObject(t39052); Value c2_20438 = get(t39052, NM(99), SITE(25083)); Value css11_20439 = get(t39052, NM(188), SITE(25084)); Value L2_20440 = get(t39052, NM(190), SITE(25085)); Value sd_20441 = get(get(K_20429, NM(90), SITE(25086)), NM(72), SITE(25087)); double m3_20442 = ({ Value t39053 = get(K_20429, NM(154), SITE(25088)); (num(t39053) / num(add(z_20431, get(K_20429, NM(249), SITE(25089))))); }); Value on13_20443 = ({ const Value t39054[] = {K_20429, TX(491)}; call(G.share_1632, undefined, t39054, uint32_t(2)); }); double doy_20444 = Jmod(num(({ Value t39055 = get(get(K_20429, NM(90), SITE(25090)), NM(320), SITE(25091)); add(t39055, Value((num(get(get(K_20429, NM(92), SITE(25092)), NM(93), SITE(25093))) / 24.0))); })), 365.0); Value d_20445 = Value(array());
{ double i_20447 = 0.0;
for (; less(Value(i_20447), N8_20433, 0); (i_20447 = (i_20447 + 1.0))) {
{
double X_20448 = (num(add(i0_20432, Value(i_20447))) * num(dx_20435));
(void)({ const Value t39057 = d_20445; ({ const Value t39058[] = {Value(((less(({ const Value t39062[] = {Value(X_20448)}; call(on13_20443, undefined, t39062, uint32_t(1)); }), Value(0.9), 1) && !truthy(({ const Value t39063[] = {K_20429, TX(1760)}; call(G.has4_1631, undefined, t39063, uint32_t(2)); }))) ? (num(({ Value t39061 = ({ const Value t39059[] = {sd_20441, add(Value(1810.0), n3_20430), Value((X_20448 / (num(z_20431) * 0.3)))}; call(G.noise_30, undefined, t39059, uint32_t(3)); }); add(t39061, Value((0.5 * num(({ const Value t39060[] = {sd_20441, add(Value(1815.0), n3_20430), Value((X_20448 / (num(z_20431) * 0.08)))}; call(G.noise_30, undefined, t39060, uint32_t(3)); }))))); })) - 0.02) : 0.0))}; invoke(t39057, NM(5), SITE(25094), t39058, uint32_t(1)); }); });
}
} }
Value q2_20446 = get(f2310(G.leaf_1643, Value(doy_20444)), NM(1481), SITE(25095));
(void)({ const Value t39064 = c2_20438; invoke(t39064, NM(132), SITE(25096), nullptr, uint32_t(0)); });
(void)({ const Value t39065[] = {N8_20433, Value(function(w2328, "", 1, {d_20445}, 2)), Value(function(w2329, "", 2, {c2_20438, x02_20434, SP_20436, Y_20437, d_20445, sd_20441, i0_20432, Value(m3_20442), z_20431}, 2))}; call(G.runs_1648, undefined, t39065, uint32_t(3)); });
(void)({ const Value t39073 = ({ const Value t39066[] = {({ const Value t39067 = K_20429; ({ const Value t39068[] = {z_20431, ({ const Value t39069 = K_20429; ({ const Value t39070[] = {({ const Value t39071 = L2_20440; ({ const Value t39072[] = {q2_20446}; invoke(t39071, NM(229), SITE(25097), t39072, uint32_t(1)); }); }), Value(0.5)}; invoke(t39069, NM(245), SITE(25098), t39070, uint32_t(2)); }); })}; invoke(t39067, NM(248), SITE(25099), t39068, uint32_t(2)); }); }), Value(0.9)}; call(css11_20439, undefined, t39066, uint32_t(2)); }); set(c2_20438, NM(49), t39073, SITE(25100)); t39073; });
(void)({ const Value t39074 = c2_20438; invoke(t39074, NM(134), SITE(25101), nullptr, uint32_t(0)); });
return undefined;
}
// function 59089
Value w2373(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_20682 = c.fn->held_()[0]; const Value d_20683 = c.fn->held_()[1]; const Value i_20686 = c.fn->held_()[2];  Value K3_20714 = c[0]; Value P15_20715 = c[1]; 
{ double e_20716 = 0.0;
for (; (e_20716 < 5.0); (e_20716 = (e_20716 + 1.0))) {
{
double a2_20717 = (3.0 + (e_20716 * 4.0)); double h4_20718 = ({ double t39704 = (2.6 + (1.1 * std::sin(({ double t39703 = (num(get(K3_20714, NM(94), SITE(25448))) * 0.9); (t39703 + (e_20716 * 1.3)); })))); (t39704 * (0.6 + (0.4 * Jmod(e_20716, 2.0)))); }); double g_20719 = 5.0; Value w_20720 = Value(array());
{ double q2_20721 = 0.0;
for (; (q2_20721 <= g_20719); (q2_20721 = (q2_20721 + 1.0))) {
{
double u_20722 = (((q2_20721 / g_20719) * 2.0) - 1.0);
(void)({ const Value t39706 = w_20720; ({ const Value t39707[] = {listed({Value((a2_20717 + (u_20722 * 0.7))), Value((0.9 + (h4_20718 * (1.0 - (u_20722 * u_20722)))))})}; invoke(t39706, NM(5), SITE(25449), t39707, uint32_t(1)); }); });
}
} }
(void)({ const Value t39708 = P15_20715; ({ const Value t39709[] = {listed({w_20720, ({ const Value t39710 = w_20720; ({ const Value t39711[] = {Value(function(w2374, "", 1, {Value(a2_20717)}, 2))}; invoke(t39710, NM(41), SITE(25450), t39711, uint32_t(1)); }); })}), ({ const Value t39712 = K3_20714; ({ const Value t39713[] = {({ const Value t39714 = K3_20714; ({ const Value t39715[] = {get(L2_20682, NM(62), SITE(25451)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.35 + (0.5 * num(get(L2_20682, NM(223), SITE(25452))))))}; invoke(t39714, NM(189), SITE(25453), t39715, uint32_t(3)); }); }), Value(0.34)}; invoke(t39712, NM(188), SITE(25454), t39713, uint32_t(2)); }); }), Value(Jmax(1.6, (0.3 * num(get(P15_20715, NM(191), SITE(25455))))))}; invoke(t39708, NM(205), SITE(25456), t39709, uint32_t(3)); }); });
if (less(d_20683, Value(0.02), 1)) {
(void)({ const Value t39716 = P15_20715; ({ const Value t39717[] = {Value(a2_20717), Value(1.2), Value(3.4), ({ const Value t39718[] = {K3_20714, Value(double(i32(num(add(i_20686, Value(e_20716)))) & i32(15.0))), Value(12.0)}; call(G.hue_1652, undefined, t39718, uint32_t(3)); }), Value(0.3)}; invoke(t39716, NM(219), SITE(25457), t39717, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 59096
Value w2374(const Call& c) { (void)c;   const double a2_20717 = num(c.fn->held_()[0]);  const Value t39719 = listOf(c[0]); Value x_20723 = element(t39719, 0.0); Value y_20724 = element(t39719, 1.0); 
return listed({Value((((2.0 * a2_20717) - num(x_20723)) + 0.0)), y_20724});
}
// on13 63723
double f2424(double X_21080, Value K_21063, Value zr_21064) { 
Value w_21081 = get(K_21063, NM(90), SITE(25972)); Value c2_21082 = ({ const Value t40540 = w_21081; ({ const Value t40541[] = {Value(X_21080)}; invoke(t40540, NM(64), SITE(25973), t40541, uint32_t(1)); }); }); Value R3_21083 = ({ Value t40542 = get(K_21063, NM(344), SITE(25974)); element(t40542, get(c2_21082, NM(67), SITE(25975))); });
if (!truthy(get(R3_21083, NM(1500), SITE(25976)))) {
return 0.0;
}
if (less(get(R3_21083, NM(1500), SITE(25977)), zr_21064, 2)) {
return 1.0;
}
if (!truthy(get(R3_21083, NM(387), SITE(25978)))) {
return 0.0;
}
Value CITY2_21084 = listed({TX(15), TX(1779), TX(1763)}); double d_21085 = (truthy(({ const Value t40547 = CITY2_21084; ({ const Value t40548[] = {get(({ const Value t40549 = w_21081; ({ const Value t40550[] = {add(get(c2_21082, NM(82), SITE(25985)), Value(1.0))}; invoke(t40549, NM(64), SITE(25986), t40550, uint32_t(1)); }); }), NM(67), SITE(25987))}; invoke(t40547, NM(241), SITE(25988), t40548, uint32_t(1)); }); })) ? (num(get(c2_21082, NM(82), SITE(25979))) - X_21080) : (truthy(({ const Value t40543 = CITY2_21084; ({ const Value t40544[] = {get(({ const Value t40545 = w_21081; ({ const Value t40546[] = {Value((num(get(c2_21082, NM(324), SITE(25981))) - 1.0))}; invoke(t40545, NM(64), SITE(25982), t40546, uint32_t(1)); }); }), NM(67), SITE(25983))}; invoke(t40543, NM(241), SITE(25984), t40544, uint32_t(1)); }); })) ? (X_21080 - num(get(c2_21082, NM(324), SITE(25980)))) : 1000000000.0));
return (less(Value(d_21085), element(made(SHAPE(412), {Value(5200.0), Value(1700.0)}), zr_21064), 0) ? 1.0 : 0.0);
}
// function 63740
Value w2427(const Call& c) { (void)c;   const double W6_21089 = num(c.fn->held_()[0]); const double H5_21091 = num(c.fn->held_()[1]); const Value r_21087 = c.fn->held_()[2]; Box* g_21086 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value zr_21064 = c.fn->held_()[4]; const Value sd_21067 = c.fn->held_()[5];  Value K2_21097 = c[0]; Value P14_21098 = c[1]; 
return ({ Value t40561 = ({ Value t40560 = listed({Value(0.0), Value(1.0), Value(2.0), Value(5.0), Value(6.0)}); element(t40560, double(i32((num(f2425(Value(4.0), sd_21067, zr_21064, g_21086)) * 5.0)) | i32(0.0))); }); f2343(K2_21097, P14_21098, Value(W6_21089), Value(H5_21091), t40561, double(i32(num(add(Value((num(g_21086->v) * 7.0)), zr_21064))) & i32(1023.0)), undefined); });
}
// function 71976
Value w2713(const Call& c) { (void)c;   const Value X_23416 = c.fn->held_()[0];  Value q2_23425 = c[0]; 
return Value(((equal(get(q2_23425, NM(9), SITE(28893)), TX(97)) && less(X_23416, get(q2_23425, NM(81), SITE(28894)), 1)) && less(X_23416, get(q2_23425, NM(82), SITE(28895)), 0)));
}
// fig 83195
Value w2881(const Call& c) { (void)c;   const Value K_24897 = c.fn->held_()[0]; const double z_24902 = num(c.fn->held_()[1]); const Value Q_24898 = c.fn->held_()[2]; const Value i_24904 = c.fn->held_()[3];  Value k_24921 = c[0]; Value x_24922 = c[1]; Value y_24923 = c[2]; Value t48772 = c[3]; if (t48772.undef()) t48772 = Value(object()); Value o_24924 = t48772; 
return f2919(K_24897, null, Value(z_24902), ({ Obj* t48773 = object(4); copyInto(t48773, f2916(Value(f2877(k_24921, Q_24898, i_24904)))); copyInto(t48773, o_24924); t48773->put(NM(1), Value(Jmod(f2877(k_24921, Q_24898, i_24904), 97.0))); t48773->put(NM(6), listed({x_24922, y_24923})); Value{t48773}; }), MISSING);
}
// function 83860
Value w2946(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_25322 = c.fn->held_()[0]; const Value seen2_25330 = c.fn->held_()[1]; const Value at11_25334 = c.fn->held_()[2]; const Value K_25320 = c.fn->held_()[3]; const Value Q_25321 = c.fn->held_()[4]; const Value U2_25335 = c.fn->held_()[5]; const Value thing2_25332 = c.fn->held_()[6]; const Value busy3_25327 = c.fn->held_()[7]; const Value time_25325 = c.fn->held_()[8]; const Value c2_25323 = c.fn->held_()[9]; const Value row7_25333 = c.fn->held_()[10];  Value i_25406 = c[0]; Value r_25407 = c[1]; 
double X_25408 = (num(({ Value t49869 = add(i_25406, Value(0.5)); add(t49869, Value((0.5 * (num(({ const Value t49868[] = {Value(1.0)}; call(r_25407, undefined, t49868, uint32_t(1)); })) - 0.5)))); })) * 9.0); Value q2_25409 = ({ const Value t49870[] = {Value(0.0)}; call(r_25407, undefined, t49870, uint32_t(1)); }); double z_25410 = (52.0 + (3.0 * num(({ const Value t49871[] = {Value(2.0)}; call(r_25407, undefined, t49871, uint32_t(1)); })))); double sd_25411 = std::floor((num(({ const Value t49872[] = {Value(3.0)}; call(r_25407, undefined, t49872, uint32_t(1)); })) * 12.0));
if (truthy(get(st4_25322, NM(413), SITE(31537)))) {
{
double g_25412 = Jmod((Jmod(num(i_25406), 24.0) + 24.0), 24.0); double C3_25413 = (num(add(i_25406, Value(0.5))) * 9.0);
if (truthy(({ const Value t49874 = ({ const Value t49873 = get(st4_25322, NM(349), SITE(31538)); !truthy(t49873) ? t49873 : Value((g_25412 > 9.0)); }); !truthy(t49874) ? t49874 : Value((g_25412 < 13.0)); }))) {
{
if (((g_25412 == 11.0) && f2934(Value(C3_25413), Value(54.0), Value(16.0), K_25320, Q_25321))) {
(void)f2943(Value(54.0), Value(function(w2947, "", 0, {K_25320, Q_25321, U2_25335, st4_25322, Value(C3_25413), r_25407, i_25406}, 2)), row7_25333);
}
return undefined;
}
}
if (truthy(double(i32(num(i_25406)) & i32(1.0)))) {
{
Value own8_25414 = ({ const Value t49875[] = {st4_25322, get(Q_25321, NM(72), SITE(31539)), i_25406}; call(G.landmark_2407, undefined, t49875, uint32_t(3)); });
if (truthy(({ const Value t49877 = ({ const Value t49876 = own8_25414; truthy(t49876) ? t49876 : Value(less(q2_25409, get(st4_25322, NM(14), SITE(31540)), 0)); }); !truthy(t49877) ? t49877 : Value(f2934(Value(C3_25413), Value(z_25410), Value(6.0), K_25320, Q_25321)); }))) {
{
Value it_25415 = ({ const Value t49880 = own8_25414; truthy(t49880) ? t49880 : ({ const Value t49878[] = {st4_25322, ({ const Value t49879[] = {Value(4.0)}; call(r_25407, undefined, t49879, uint32_t(1)); })}; call(G.pickItem_2408, undefined, t49878, uint32_t(2)); }); });
(void)f2943(Value(z_25410), Value(function(w2948, "", 0, {K_25320, Q_25321, U2_25335, it_25415, Value(C3_25413), Value(z_25410), r_25407, i_25406}, 2)), row7_25333);
return undefined;
}
}
}
}
}
}
if (!f2934(Value(X_25408), Value(z_25410), undefined, K_25320, Q_25321)) {
return undefined;
}
if (less(q2_25409, get(st4_25322, NM(859), SITE(31541)), 0)) {
(void)f2943(Value(z_25410), Value(function(w2949, "", 0, {st4_25322, thing2_25332, Value(X_25408), Value(z_25410), Value(sd_25411), seen2_25330, K_25320, Q_25321}, 2)), row7_25333);
} else {
if ((less(q2_25409, add(get(st4_25322, NM(859), SITE(31542)), Value(0.1)), 0) && !equal(get(Q_25321, NM(9), SITE(31543)), TX(1639)))) {
(void)f2943(Value(z_25410), Value(function(w2950, "", 0, {thing2_25332, Value(X_25408), Value(z_25410), Value(sd_25411), seen2_25330, K_25320, Q_25321}, 2)), row7_25333);
} else {
if (truthy(({ const bool t49881 = less(q2_25409, add(get(st4_25322, NM(859), SITE(31544)), Value(0.18)), 0); !t49881 ? Value(t49881) : get(st4_25322, NM(1480), SITE(31545)); }))) {
(void)f2943(Value(z_25410), Value(function(w2951, "", 0, {Value(X_25408), K_25320, Q_25321, Value(z_25410), r_25407, busy3_25327}, 2)), row7_25333);
} else {
if (truthy(({ const bool t49882 = less(q2_25409, add(get(st4_25322, NM(859), SITE(31546)), Value(0.24)), 0); !t49882 ? Value(t49882) : get(st4_25322, NM(1480), SITE(31547)); }))) {
(void)f2943(Value(z_25410), Value(function(w2952, "", 0, {thing2_25332, Value(X_25408), Value(z_25410), Value(sd_25411), seen2_25330, K_25320, Q_25321}, 2)), row7_25333);
} else {
if (truthy(({ const bool t49883 = less(q2_25409, add(get(st4_25322, NM(859), SITE(31548)), Value(0.27)), 0); !t49883 ? Value(t49883) : get(st4_25322, NM(857), SITE(31549)); }))) {
(void)f2943(Value(z_25410), Value(function(w2953, "", 0, {thing2_25332, Value(X_25408), Value(z_25410), busy3_25327, time_25325, r_25407, K_25320, seen2_25330, Q_25321}, 2)), row7_25333);
} else {
if (truthy(({ const bool t49884 = less(q2_25409, add(get(st4_25322, NM(859), SITE(31550)), Value(0.3)), 0); !t49884 ? Value(t49884) : get(st4_25322, NM(857), SITE(31551)); }))) {
(void)f2943(Value(z_25410), Value(function(w2954, "", 0, {thing2_25332, Value(X_25408), Value(z_25410), K_25320, c2_25323, time_25325, Q_25321, seen2_25330}, 2)), row7_25333);
}
}
}
}
}
}
if ((less(({ const Value t49885[] = {Value(20.0)}; call(r_25407, undefined, t49885, uint32_t(1)); }), Value(0.2), 0) && !equal(get(Q_25321, NM(9), SITE(31552)), TX(1639)))) {
(void)f2943(Value(43.0), Value(function(w2955, "", 0, {seen2_25330, Value(X_25408), thing2_25332, r_25407, busy3_25327, K_25320, i_25406, Q_25321}, 2)), row7_25333);
}
return undefined;
}
// front5 84787
bool f3050(Value p_26031, Value K_26002, double Zc_26013, Value G14_26012) { 
return (({ double t51598 = ({ double t51595 = ({ Value t51593 = element(p_26031, 3.0); (num(t51593) * ({ Value t51592 = get(K_26002, NM(81), SITE(32544)); (num(t51592) - num(element(p_26031, 0.0))); })); }); (t51595 + ({ Value t51594 = element(p_26031, 4.0); (num(t51594) * (Zc_26013 - num(element(p_26031, 1.0)))); })); }); (t51598 + ({ Value t51597 = element(p_26031, 5.0); (num(t51597) * ({ double t51596 = (num(get(K_26002, NM(575), SITE(32545))) - num(G14_26012)); (t51596 - num(element(p_26031, 2.0))); })); })); }) > 0.0);
}
// X 84787
Value f3051(Value p_26032, Value K_26002) { 
return ({ const Value t51599 = K_26002; ({ const Value t51600[] = {element(p_26032, 0.0), element(p_26032, 1.0)}; invoke(t51599, NM(260), SITE(32546), t51600, uint32_t(2)); }); });
}
// function 84905
Value w3069(const Call& c) { Globals& G = *now_; (void)c;   Box* i_26118 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q_26113 = c.fn->held_()[1];  Value B8_26131 = c[0]; 
return ({ const Value t51707[] = {B8_26131, Value(2.6), Value(0.7), Value(f3065(8.0, i_26118, Q_26113))}; call(G.PLANTER_2439, undefined, t51707, uint32_t(4)); });
}
// function 84995
Value w3088(const Call& c) { Globals& G = *now_; (void)c;     Value x_26198 = c[0]; Value e_26199 = c[1]; 
return ({ const Value t51816[] = {Value(std::tan(({ Value t51818 = ({ const Value t51817[] = {e_26199, Value(0.0), Value(60.0)}; call(G.clamp_25, undefined, t51817, uint32_t(3)); }); (num(t51818) * G.RAD8_2460); })))}; call(G.space_2464, undefined, t51816, uint32_t(1)); });
}
// much 87277
Value w3192(const Call& c) { Globals& G = *now_; (void)c;   const double v_27082 = num(c.fn->held_()[0]); const Value K_27077 = c.fn->held_()[1];  Value q2_27100 = c[0]; 
return Value(({ Value t53745 = ({ const Value t53743[] = {Value((v_27082 / 26.0))}; call(G.clamp_25, undefined, t53743, uint32_t(1)); }); (num(t53745) * (0.3 + (0.7 * num(({ const Value t53744[] = {get(get(K_27077, NM(90), SITE(33903)), NM(72), SITE(33904)), Value(3600.0), Value((num(q2_27100) / 90.0))}; call(G.noise_30, undefined, t53744, uint32_t(3)); }))))); }));
}
// W6 87408
Value f3203(double y_27178, double w0_27169, double w1_27170, Value h4_27171) { Globals& G = *now_; 
return ({ const Value t53914[] = {Value(w0_27169), Value(w1_27170), Value((y_27178 / num(h4_27171)))}; call(G.mix_26, undefined, t53914, uint32_t(3)); });
}
// rock 87715
Value f3205(Value K_27188, Value x_27189, double y_27190, double R3_27191, Value sd_27192, double a2_27193, Value col_27194, Value ink_27195) { Globals& G = *now_; 
const Value t53944 = K_27188; needObject(t53944); Value c2_27196 = get(t53944, NM(99), SITE(34027)); Value css11_27197 = get(t53944, NM(188), SITE(34028)); Value mixc12_27198 = get(t53944, NM(189), SITE(34029)); Value L2_27199 = get(t53944, NM(190), SITE(34030)); Value l_27200 = ({ const Value t53945[] = {sd_27192, Value(9.0), Value(1.0)}; call(G.pts_2595, undefined, t53945, uint32_t(3)); }); double C3_27201 = std::cos(a2_27193); double S37_27202 = std::sin(a2_27193); Value q2_27203 = ({ const Value t53946 = l_27200; ({ const Value t53947[] = {Value(function(w3206, "", 1, {x_27189, Value(C3_27201), Value(S37_27202), Value(R3_27191), Value(y_27190)}, 2))}; invoke(t53946, NM(41), SITE(34031), t53947, uint32_t(1)); }); });
(void)({ const Value t53948 = c2_27196; invoke(t53948, NM(132), SITE(34032), nullptr, uint32_t(0)); });
(void)({ const Value t53949 = q2_27203; ({ const Value t53950[] = {Value(function(w3207, "", 2, {c2_27196}, 2))}; invoke(t53949, NM(12), SITE(34033), t53950, uint32_t(1)); }); });
(void)({ const Value t53951 = c2_27196; invoke(t53951, NM(137), SITE(34034), nullptr, uint32_t(0)); });
(void)({ const Value t53953 = ({ const Value t53952[] = {col_27194}; call(css11_27197, undefined, t53952, uint32_t(1)); }); set(c2_27196, NM(49), t53953, SITE(34035)); t53953; });
(void)({ const Value t53954 = c2_27196; invoke(t53954, NM(134), SITE(34036), nullptr, uint32_t(0)); });
if ((R3_27191 > 3.0)) {
{
(void)({ const Value t53955 = c2_27196; invoke(t53955, NM(54), SITE(34037), nullptr, uint32_t(0)); });
(void)({ const Value t53956 = c2_27196; invoke(t53956, NM(254), SITE(34038), nullptr, uint32_t(0)); });
Value s2_27208 = ({ const Value t53957 = get(L2_27199, NM(77), SITE(34039)); truthy(t53957) ? t53957 : Value(0.5); });
(void)({ const Value t53958 = c2_27196; invoke(t53958, NM(132), SITE(34040), nullptr, uint32_t(0)); });
(void)({ const Value t53959 = c2_27196; ({ const Value t53960[] = {Value((num(x_27189) - ((num(s2_27208) * R3_27191) * 0.9))), Value((y_27190 + (R3_27191 * 0.55))), Value((R3_27191 * 1.05)), Value((R3_27191 * 1.02)), Value(0.0), Value(0.0), Value(G.TAU49_2562)}; invoke(t53959, NM(133), SITE(34041), t53960, uint32_t(7)); }); });
(void)({ const Value t53963 = ({ const Value t53961[] = {({ const Value t53962[] = {col_27194, G.BLACK18_2565, Value(0.6)}; call(mixc12_27198, undefined, t53962, uint32_t(3)); }), Value(0.62)}; call(css11_27197, undefined, t53961, uint32_t(2)); }); set(c2_27196, NM(49), t53963, SITE(34042)); t53963; });
(void)({ const Value t53964 = c2_27196; invoke(t53964, NM(134), SITE(34043), nullptr, uint32_t(0)); });
if ((R3_27191 > 9.0)) {
{
(void)({ const Value t53967 = ({ const Value t53965[] = {({ const Value t53966[] = {col_27194, G.BLACK18_2565, Value(0.5)}; call(mixc12_27198, undefined, t53966, uint32_t(3)); }), Value(0.6)}; call(css11_27197, undefined, t53965, uint32_t(2)); }); set(c2_27196, NM(131), t53967, SITE(34044)); t53967; });
(void)({ const double t53968 = 0.8; set(c2_27196, NM(135), Value(t53968), SITE(34045)); t53968; });
{ double e_27209 = 0.0;
for (; (e_27209 < 4.0); (e_27209 = (e_27209 + 1.0))) {
{
double u_27210 = ((num(({ const Value t53970[] = {sd_27192, Value(e_27209), Value(5.0)}; call(G.hash_29, undefined, t53970, uint32_t(3)); })) - 0.5) * 1.1); double v_27211 = ((num(({ const Value t53971[] = {sd_27192, Value(e_27209), Value(6.0)}; call(G.hash_29, undefined, t53971, uint32_t(3)); })) - 0.5) * 1.1); double r_27212 = ((0.08 + (0.12 * num(({ const Value t53972[] = {sd_27192, Value(e_27209), Value(7.0)}; call(G.hash_29, undefined, t53972, uint32_t(3)); })))) * R3_27191);
(void)({ const Value t53973 = c2_27196; invoke(t53973, NM(132), SITE(34046), nullptr, uint32_t(0)); });
(void)({ const Value t53974 = c2_27196; ({ const Value t53975[] = {add(x_27189, Value((((u_27210 * C3_27201) - (v_27211 * S37_27202)) * R3_27191))), Value((y_27190 + (((u_27210 * S37_27202) + (v_27211 * C3_27201)) * R3_27191))), Value(r_27212), Value((r_27212 * 0.8)), Value(a2_27193), Value(0.0), Value(G.TAU49_2562)}; invoke(t53974, NM(133), SITE(34047), t53975, uint32_t(7)); }); });
(void)({ const Value t53976 = c2_27196; invoke(t53976, NM(136), SITE(34048), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t53977 = c2_27196; invoke(t53977, NM(61), SITE(34049), nullptr, uint32_t(0)); });
(void)({ const Value t53978 = c2_27196; invoke(t53978, NM(132), SITE(34050), nullptr, uint32_t(0)); });
(void)({ const Value t53979 = q2_27203; ({ const Value t53980[] = {Value(function(w3208, "", 2, {c2_27196}, 2))}; invoke(t53979, NM(12), SITE(34051), t53980, uint32_t(1)); }); });
(void)({ const Value t53981 = c2_27196; invoke(t53981, NM(137), SITE(34052), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t53982 = ink_27195; set(c2_27196, NM(131), t53982, SITE(34053)); t53982; });
(void)({ const double t53983 = 0.8; set(c2_27196, NM(135), Value(t53983), SITE(34054)); t53983; });
(void)({ const Value t53984 = c2_27196; invoke(t53984, NM(136), SITE(34055), nullptr, uint32_t(0)); });
return undefined;
}
// fuji 88769
Value f3225(Value K_27292) { Globals& G = *now_; 
const Value t54146 = K_27292; needObject(t54146); Value c2_27293 = get(t54146, NM(99), SITE(34138)); Value L2_27294 = get(t54146, NM(190), SITE(34139)); Value css11_27295 = get(t54146, NM(188), SITE(34140)); Value mixc12_27296 = get(t54146, NM(189), SITE(34141)); Value world_27297 = get(t54146, NM(90), SITE(34142)); Value here3_27298 = get(t54146, NM(91), SITE(34143)); Value here__27299 = ({ const Value t54147 = world_27297; ({ const Value t54148[] = {get(K_27292, NM(81), SITE(34144))}; invoke(t54147, NM(64), SITE(34145), t54148, uint32_t(1)); }); }); Value far6_27300 = get(get(here__27299, NM(65), SITE(34146)), NM(1595), SITE(34147)); double on13_27301 = std::fabs(((2.0 * num(({ const Value t54149 = world_27297; ({ const Value t54150[] = {get(K_27292, NM(81), SITE(34148)), Value(function(w3226, "", 1, {}, 2))}; invoke(t54149, NM(266), SITE(34149), t54150, uint32_t(2)); }); }))) - 1.0));
Value X_27302 = null;
if ((on13_27301 < 0.02)) {
return undefined;
}
if (truthy(far6_27300)) {
{
Value a2_27322 = get(here__27299, NM(324), SITE(34150)); Value b_27323 = get(here__27299, NM(82), SITE(34151));
{ Value q2_27324 = undefined;
for (; truthy(({ const Value t54155 = get(get((q2_27324 = ({ const Value t54152 = world_27297; ({ const Value t54153[] = {Value((num(a2_27322) - 1.0))}; invoke(t54152, NM(64), SITE(34152), t54153, uint32_t(1)); }); })), NM(65), SITE(34153)), NM(1595), SITE(34154)); !truthy(t54155) ? t54155 : Value((({ Value t54154 = get(here__27299, NM(324), SITE(34155)); (num(t54154) - num(a2_27322)); }) < 60000.0)); })); ) {
(void)(a2_27322 = get(q2_27324, NM(324), SITE(34156)));
} }
{ Value q2_27325 = undefined;
for (; truthy(({ const Value t54160 = get(get((q2_27325 = ({ const Value t54157 = world_27297; ({ const Value t54158[] = {add(b_27323, Value(1.0))}; invoke(t54157, NM(64), SITE(34157), t54158, uint32_t(1)); }); })), NM(65), SITE(34158)), NM(1595), SITE(34159)); !truthy(t54160) ? t54160 : Value((({ Value t54159 = b_27323; (num(t54159) - num(get(here__27299, NM(82), SITE(34160)))); }) < 60000.0)); })); ) {
(void)(b_27323 = get(q2_27325, NM(82), SITE(34161)));
} }
(void)(X_27302 = Value((num(({ Value t54161 = a2_27322; add(t54161, b_27323); })) / 2.0)));
}
} else {
(void)(X_27302 = ({ const Value t54162[] = {world_27297, get(K_27292, NM(81), SITE(34162))}; call(G.placeOf_2684, undefined, t54162, uint32_t(2)); }));
}
if (looseEqual(X_27302, null)) {
return undefined;
}
double D9_27303 = (truthy(far6_27300) ? 98000.0 : 14500.0); Value x_27304 = ({ const Value t54163 = K_27292; ({ const Value t54164[] = {X_27302, Value(D9_27303)}; invoke(t54163, NM(260), SITE(34163), t54164, uint32_t(2)); }); }); double u_27305 = ((num(get(K_27292, NM(154), SITE(34164))) / D9_27303) * 1000.0);
if ((less(x_27304, Value((num(get(get(K_27292, NM(204), SITE(34165)), NM(0), SITE(34166))) - (26.0 * u_27305))), 0) || less(x_27304, add(get(K_27292, NM(264), SITE(34167)), Value((26.0 * u_27305))), 1))) {
return undefined;
}
double clear_27306 = ({ double t54170 = ({ double t54167 = (1.0 - num(({ const Value t54165[] = {get(here3_27298, NM(159), SITE(34168)), Value(0.62), Value(0.93)}; call(G.ease_28, undefined, t54165, uint32_t(3)); }))); (t54167 * (1.0 - num(({ const Value t54166[] = {get(here3_27298, NM(69), SITE(34169)), Value(0.02), Value(0.2)}; call(G.ease_28, undefined, t54166, uint32_t(3)); })))); }); (t54170 * (1.0 - num(({ const Value t54168[] = {({ const Value t54169 = get(here3_27298, NM(1154), SITE(34170)); truthy(t54169) ? t54169 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_28, undefined, t54168, uint32_t(3)); })))); });
if ((clear_27306 < 0.02)) {
return undefined;
}
Value d_27307 = ({ const Value t54171[] = {K_27292}; call(G.dayOf2_2627, undefined, t54171, uint32_t(1)); }); Value base9_27308 = ({ const Value t54172 = K_27292; ({ const Value t54173[] = {Value((truthy(far6_27300) ? 100.0 : 380.0)), Value(D9_27303)}; invoke(t54172, NM(261), SITE(34171), t54173, uint32_t(2)); }); }); double sun_27310 = ((std::sin(({ Value t54176 = get(get(get(K_27292, NM(287), SITE(34172)), NM(222), SITE(34173)), NM(293), SITE(34174)); (num(t54176) - (num(({ const Value t54174 = world_27297; ({ const Value t54175[] = {get(K_27292, NM(81), SITE(34175))}; invoke(t54174, NM(384), SITE(34176), t54175, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)); Value summer3_27311 = ({ const Value t54177[] = {d_27307, Value(185.0), Value(200.0), Value(262.0), Value(276.0)}; call(G.span4_2631, undefined, t54177, uint32_t(5)); }); double al_27312 = ((clear_27306 * on13_27301) * (truthy(far6_27300) ? 0.75 : 1.0));
Value air_27313 = (truthy(far6_27300) ? Value(0.74) : ({ const Value t54178[] = {Value(0.56), Value(0.42), ({ const Value t54179[] = {get(get(get(K_27292, NM(287), SITE(34177)), NM(222), SITE(34178)), NM(290), SITE(34179)), Value(0.05), Value(0.5)}; call(G.ease_28, undefined, t54179, uint32_t(3)); })}; call(G.mix_26, undefined, t54178, uint32_t(3)); })); Value rock2_27314 = ({ const Value t54180[] = {({ const Value t54181[] = {({ const Value t54182 = L2_27294; ({ const Value t54183[] = {({ const Value t54184[] = {listed({Value(92.0), Value(98.0), Value(112.0)}), listed({Value(118.0), Value(92.0), Value(86.0)}), summer3_27311}; call(G.rgb4_2634, undefined, t54184, uint32_t(3)); })}; invoke(t54182, NM(180), SITE(34180), t54183, uint32_t(1)); }); }), get(L2_27294, NM(238), SITE(34181)), air_27313}; call(mixc12_27296, undefined, t54181, uint32_t(3)); }), get(L2_27294, NM(62), SITE(34182)), Value((0.25 * (1.0 - num(get(L2_27294, NM(223), SITE(34183))))))}; call(mixc12_27296, undefined, t54180, uint32_t(3)); }); Value snow2_27315 = ({ const Value t54185[] = {({ const Value t54186[] = {({ const Value t54187 = L2_27294; ({ const Value t54188[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t54187, NM(180), SITE(34184), t54188, uint32_t(1)); }); }), get(L2_27294, NM(238), SITE(34185)), Value((num(air_27313) * 0.42))}; call(mixc12_27296, undefined, t54186, uint32_t(3)); }), get(L2_27294, NM(62), SITE(34186)), Value((0.5 * (1.0 - num(get(L2_27294, NM(223), SITE(34187))))))}; call(mixc12_27296, undefined, t54185, uint32_t(3)); });
Value flat9_27317 = ({ const Value t54189 = K_27292; ({ const Value t54190[] = {Value(0.0), Value(D9_27303)}; invoke(t54189, NM(261), SITE(34188), t54190, uint32_t(2)); }); });
if (!truthy(get(K_27292, NM(1439), SITE(34189)))) {
return f3229(c2_27293, al_27312, x_27304, u_27305, base9_27308, css11_27295, rock2_27314, mixc12_27296, L2_27294, d_27307, snow2_27315, far6_27300, sun_27310);
}
double w_27319 = ({ Value t54191 = get(K_27292, NM(264), SITE(34190)); (num(t54191) - num(get(get(K_27292, NM(204), SITE(34191)), NM(0), SITE(34192)))); });
(void)({ const Value t54192 = c2_27293; invoke(t54192, NM(54), SITE(34193), nullptr, uint32_t(0)); });
(void)({ const Value t54193 = c2_27293; invoke(t54193, NM(132), SITE(34194), nullptr, uint32_t(0)); });
(void)({ const Value t54194 = c2_27293; ({ const Value t54195[] = {get(get(K_27292, NM(204), SITE(34195)), NM(0), SITE(34196)), get(get(K_27292, NM(204), SITE(34197)), NM(33), SITE(34198)), Value(w_27319), Value((({ Value t54196 = get(K_27292, NM(574), SITE(34199)); (num(t54196) - num(get(get(K_27292, NM(204), SITE(34200)), NM(33), SITE(34201)))); }) + 0.5))}; invoke(t54194, NM(227), SITE(34202), t54195, uint32_t(4)); }); });
(void)({ const Value t54197 = c2_27293; invoke(t54197, NM(254), SITE(34203), nullptr, uint32_t(0)); });
(void)f3229(c2_27293, al_27312, x_27304, u_27305, base9_27308, css11_27295, rock2_27314, mixc12_27296, L2_27294, d_27307, snow2_27315, far6_27300, sun_27310);
(void)({ const Value t54198 = c2_27293; invoke(t54198, NM(61), SITE(34204), nullptr, uint32_t(0)); });
double calm2_27320 = (0.5 * (1.0 - (1.15 * num(({ const Value t54199[] = {K_27292}; call(G.roughOf_323, undefined, t54199, uint32_t(1)); })))));
if (truthy(({ const bool t54203 = ((calm2_27320 > 0.04) && !truthy(far6_27300)); !t54203 ? Value(t54203) : ({ const Value t54202 = get(({ Value t54200 = get(K_27292, NM(344), SITE(34205)); element(t54200, get(K_27292, NM(345), SITE(34206))); }), NM(394), SITE(34207)); truthy(t54202) ? t54202 : get(({ Value t54201 = get(K_27292, NM(344), SITE(34208)); element(t54201, get(K_27292, NM(347), SITE(34209))); }), NM(394), SITE(34210)); }); }))) {
{
(void)({ const Value t54204 = c2_27293; invoke(t54204, NM(54), SITE(34211), nullptr, uint32_t(0)); });
(void)({ const Value t54205 = c2_27293; invoke(t54205, NM(132), SITE(34212), nullptr, uint32_t(0)); });
(void)({ const Value t54206 = c2_27293; ({ const Value t54207[] = {get(get(K_27292, NM(204), SITE(34213)), NM(0), SITE(34214)), get(K_27292, NM(574), SITE(34215)), Value(w_27319), Value(({ Value t54208 = get(K_27292, NM(258), SITE(34216)); (num(t54208) - num(get(K_27292, NM(574), SITE(34217)))); }))}; invoke(t54206, NM(227), SITE(34218), t54207, uint32_t(4)); }); });
(void)({ const Value t54209 = c2_27293; invoke(t54209, NM(254), SITE(34219), nullptr, uint32_t(0)); });
(void)({ const Value t54210 = c2_27293; ({ const Value t54211[] = {Value(1.0), Value(0.0), Value(0.0), Value((-1.0)), Value(0.0), Value((2.0 * num(flat9_27317)))}; invoke(t54210, NM(1462), SITE(34220), t54211, uint32_t(6)); }); });
(void)({ const Value t54212 = c2_27293; const Value t54214 = get(t54212, NM(151), SITE(34221)); const double t54215 = (num(t54214) * calm2_27320); set(t54212, NM(151), Value(t54215), SITE(34222)); t54215; });
(void)f3229(c2_27293, al_27312, x_27304, u_27305, base9_27308, css11_27295, rock2_27314, mixc12_27296, L2_27294, d_27307, snow2_27315, far6_27300, sun_27310);
(void)({ const Value t54216 = c2_27293; invoke(t54216, NM(61), SITE(34223), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 89564
Value w3292(const Call& c) { (void)c;   const Value a2_27891 = c.fn->held_()[0]; const double w_27892 = num(c.fn->held_()[1]);  Value __27908 = c[0]; Value e_27909 = c[1]; 
return listed({listed({({ Value t55563 = add(a2_27891, Value(0.3)); add(t55563, Value(((num(e_27909) * w_27892) * 0.1))); }), Value(0.9)}), listed({({ Value t55564 = add(a2_27891, Value(0.3)); add(t55564, Value(((num(e_27909) * w_27892) * 0.1))); }), Value(2.25)})});
}
// parking 89928
Value f3336(Value K_28150, Value P14_28151, double a2_28152, double w_28153, double s2_28154, Value X_28155) { Globals& G = *now_; 
Value f3_28156 = ({ const Value t56142[] = {K_28150}; call(G.near6_1913, undefined, t56142, uint32_t(1)); });
(void)({ const Value t56143 = P14_28151; ({ const Value t56144[] = {Value(a2_28152), Value(0.0), Value(w_28153), Value(0.06), ({ const Value t56145[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_28156, undefined, t56145, uint32_t(1)); }), Value(false)}; invoke(t56143, NM(204), SITE(35207), t56144, uint32_t(6)); }); });
(void)({ const Value t56146 = P14_28151; ({ const Value t56147[] = {listed({listed({listed({Value(a2_28152), Value(0.0)}), listed({Value(a2_28152), Value(1.6)}), listed({Value((a2_28152 + w_28153)), Value(1.6)}), listed({Value((a2_28152 + w_28153)), Value(0.0)})}), listed({listed({Value(a2_28152), Value(0.8)}), listed({Value((a2_28152 + w_28153)), Value(0.8)})})}), ({ const Value t56148[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_28156, undefined, t56148, uint32_t(1)); }), Value(1.0)}; invoke(t56146, NM(205), SITE(35208), t56147, uint32_t(3)); }); });
double n3_28157 = Jmax(1.0, double(i32((w_28153 / 4.6)) | i32(0.0)));
{ double e_28158 = 0.0;
for (; (e_28158 < n3_28157); (e_28158 = (e_28158 + 1.0))) {
if (less(({ const Value t56150[] = {Value(s2_28154), Value(e_28158), Value(5.0)}; call(G.hash_29, undefined, t56150, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t56151 = K_28150; ({ const Value t56152[] = {made(SHAPE(457), {({ Value t56154 = listed({TX(2109), TX(2110), TX(2112), TX(1816), TX(2113)}); element(t56154, double(i32((num(({ const Value t56153[] = {Value(s2_28154), Value(e_28158)}; call(G.hash_29, undefined, t56153, uint32_t(2)); })) * 5.0)) | i32(0.0))); }), Value((s2_28154 + e_28158)), ({ Value t56155 = add(X_28155, Value(a2_28152)); add(t56155, Value((((e_28158 + 0.5) * w_28153) / n3_28157))); }), Value((less(({ const Value t56156[] = {Value(s2_28154), Value(e_28158), Value(2.0)}; call(G.hash_29, undefined, t56156, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), ({ Value t56158 = get(get(get(get(K_28150, NM(90), SITE(35209)), NM(62), SITE(35210)), NM(555), SITE(35211)), NM(229), SITE(35212)); element(t56158, double(i32((num(({ const Value t56157[] = {Value(s2_28154), Value(e_28158), Value(3.0)}; call(G.hash_29, undefined, t56157, uint32_t(3)); })) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_2692 - 0.3)), Value(function(w3337, "", 1, {K_28150}, 2))}; invoke(t56151, NM(1442), SITE(35213), t56152, uint32_t(3)); }); });
}
} }
(void)({ const Value t56159 = P14_28151; ({ const Value t56160[] = {listed({listed({listed({Value((a2_28152 + 0.6)), Value(0.0)}), listed({Value((a2_28152 + 0.6)), Value(5.4)})})}), ({ const Value t56161[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_28156, undefined, t56161, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(P14_28151, NM(191), SITE(35214))))))}; invoke(t56159, NM(205), SITE(35215), t56160, uint32_t(3)); }); });
(void)({ const Value t56162[] = {K_28150, P14_28151, Value((a2_28152 - 0.3)), Value(3.6), Value(1.8), Value(1.9), TX(1424), listed({Value(36.0), Value(96.0), Value(200.0)}), made(SHAPE(509), {Value(1.0)})}; call(G.plate2_2645, undefined, t56162, uint32_t(9)); });
(void)({ const Value t56163[] = {K_28150, P14_28151, Value((a2_28152 - 0.3)), Value(2.8), Value(1.8), Value(0.7), TX(2114), listed({Value(30.0), Value(40.0), Value(36.0)}), made(SHAPE(510), {Value(1.0), listed({Value(90.0), Value(240.0), Value(130.0)})})}; call(G.plate2_2645, undefined, t56163, uint32_t(9)); });
(void)f3298(K_28150, P14_28151, Value(((a2_28152 + w_28153) - 1.6)), Value(s2_28154), MISSING);
return undefined;
}
// trails 92441
Value f3471(Value K_29221) { Globals& G = *now_; 
const Value t59207 = K_29221; needObject(t59207); Value c2_29222 = get(t59207, NM(99), SITE(36691)); Value L2_29223 = get(t59207, NM(190), SITE(36692)); Value css11_29224 = get(t59207, NM(188), SITE(36693)); Value PX_29225 = get(t59207, NM(260), SITE(36694)); Value PY_29226 = get(t59207, NM(261), SITE(36695)); Value world_29227 = get(t59207, NM(90), SITE(36696)); Value f3_29228 = get(t59207, NM(154), SITE(36697)); Value dz_29229 = get(t59207, NM(249), SITE(36698)); double n3_29230 = ({ Value t59210 = ({ const Value t59208[] = {K_29221}; call(G.eve3_2639, undefined, t59208, uint32_t(1)); }); (num(t59210) * num(({ const Value t59209[] = {get(K_29221, NM(343), SITE(36699)), Value(0.55), Value(1.7)}; call(G.ease_28, undefined, t59209, uint32_t(3)); }))); });
if (truthy(({ const bool t59211 = (n3_29230 < 0.02); t59211 ? Value(t59211) : get(get(K_29221, NM(91), SITE(36700)), NM(427), SITE(36701)); }))) {
return undefined;
}
Value t_29231 = ({ const Value t59212 = world_29227; ({ const Value t59213[] = {get(K_29221, NM(81), SITE(36702)), Value(function(w3472, "", 1, {}, 2))}; invoke(t59212, NM(266), SITE(36703), t59213, uint32_t(2)); }); });
if (less(t_29231, Value(0.1), 0)) {
return undefined;
}
double len_29233 = (5.0 + (16.0 * num(({ const Value t59214[] = {Value((num(get(K_29221, NM(343), SITE(36704))) / 2.0))}; call(G.clamp_25, undefined, t59214, uint32_t(1)); }))));
(void)({ const Value t59215 = c2_29222; invoke(t59215, NM(54), SITE(36705), nullptr, uint32_t(0)); });
(void)({ const Value t59216 = TX(283); set(c2_29222, NM(273), t59216, SITE(36706)); t59216; });
(void)({ const Value t59220 = ({ const Value t59218 = ({ const Value t59217 = get(K_29221, NM(1608), SITE(36707)); truthy(t59217) ? t59217 : Value(array()); }); ({ const Value t59219[] = {Value(0.0), Value(24.0)}; invoke(t59218, NM(187), SITE(36708), t59219, uint32_t(2)); }); }); ({ const Value t59221[] = {Value(function(w3475, "", 2, {Value(n3_29230), t_29231, PX_29225, Value(len_29233), K_29221, PY_29226, c2_29222, css11_29224, f3_29228, dz_29229, world_29227}, 2))}; invoke(t59220, NM(12), SITE(36709), t59221, uint32_t(1)); }); });
{ double i_29252 = std::floor(((num(get(K_29221, NM(88), SITE(36710))) - 40.0) / 27.0));
for (; ({ double t59223 = i_29252; (t59223 <= (num(add(get(K_29221, NM(89), SITE(36711)), Value(40.0))) / 27.0)); }); (i_29252 = (i_29252 + 1.0))) {
{
Value u_29253 = ({ const Value t59224[] = {get(world_29227, NM(72), SITE(36712)), Value(4821.0), Value(i_29252)}; call(G.hash_29, undefined, t59224, uint32_t(3)); });
if (less(u_29253, Value(0.62), 1)) {
continue;
}
double X_29254 = (num(({ double t59226 = i_29252; add(Value(t59226), ({ const Value t59225[] = {get(world_29227, NM(72), SITE(36713)), Value(4822.0), Value(i_29252)}; call(G.hash_29, undefined, t59225, uint32_t(3)); })); })) * 27.0);
(void)({ Value t59227 = (less(u_29253, Value(0.4), 0) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(206.0), Value(150.0)})); f3474(Value(X_29254), 34.4, 0.68, 0.1, t59227, ((0.5 * n3_29230) * num(t_29231)), PX_29225, len_29233, K_29221, PY_29226, c2_29222, css11_29224, f3_29228, dz_29229, world_29227); });
if (less(u_29253, Value(0.3), 0)) {
(void)({ Value t59228 = G.RED12_2623; f3474(Value((X_29254 + 9.0)), 33.9, 0.8, 0.09, t59228, ((0.5 * n3_29230) * num(t_29231)), PX_29225, len_29233, K_29221, PY_29226, c2_29222, css11_29224, f3_29228, dz_29229, world_29227); });
}
}
} }
(void)({ const Value t59229 = c2_29222; invoke(t59229, NM(61), SITE(36714), nullptr, uint32_t(0)); });
return undefined;
}
// area5 95913
Value f3536(Value p_29659, Value f3_29660, double S03_29634, Value S110_29635, double step3_29638, Value P14_29632, Value at11_29633, Value V3_29637) { Globals& G = *now_; 
Value a2_29661 = Value(1000000000000.0); Value b_29662 = Value((-1000000000000.0));
for (Walk t59958(p_29659); t59958.next();) { Value q2_29666 = t59958.now();
{
(void)(a2_29661 = ({ const Value t59959[] = {a2_29661, element(q2_29666, 0.0)}; call(G.min10_2909, undefined, t59959, uint32_t(2)); }));
(void)(b_29662 = ({ const Value t59960[] = {b_29662, element(q2_29666, 0.0)}; call(G.max10_2910, undefined, t59960, uint32_t(2)); }));
}
}
(void)(a2_29661 = ({ const Value t59961[] = {a2_29661, Value(S03_29634)}; call(G.max10_2910, undefined, t59961, uint32_t(2)); }));
(void)(b_29662 = ({ const Value t59962[] = {b_29662, S110_29635}; call(G.min10_2909, undefined, t59962, uint32_t(2)); }));
if ((({ Value t59963 = b_29662; (num(t59963) - num(a2_29661)); }) < 0.02)) {
return undefined;
}
Value S37_29663 = listed({a2_29661, b_29662});
for (Walk t59964(p_29659); t59964.next();) { Value q2_29667 = t59964.now();
if ((({ Value t59965 = element(q2_29667, 0.0); less(t59965, a2_29661, 1); }) && ({ Value t59966 = element(q2_29667, 0.0); less(t59966, b_29662, 0); }))) {
(void)({ const Value t59967 = S37_29663; ({ const Value t59968[] = {element(q2_29667, 0.0)}; invoke(t59967, NM(5), SITE(37094), t59968, uint32_t(1)); }); });
}
}
{ double s2_29668 = (num(({ const Value t59970[] = {Value((num(a2_29661) / step3_29638))}; call(G.ceil_2912, undefined, t59970, uint32_t(1)); })) * step3_29638);
for (; ({ double t59971 = s2_29668; less(Value(t59971), b_29662, 0); }); (void)(s2_29668 = (s2_29668 + step3_29638))) {
if (({ double t59972 = s2_29668; less(Value(t59972), a2_29661, 1); })) {
(void)({ const Value t59973 = S37_29663; ({ const Value t59974[] = {Value(s2_29668)}; invoke(t59973, NM(5), SITE(37095), t59974, uint32_t(1)); }); });
}
} }
(void)({ const Value t59975 = S37_29663; ({ const Value t59976[] = {Value(function(w3537, "", 2, {}, 2))}; invoke(t59975, NM(21), SITE(37096), t59976, uint32_t(1)); }); });
Value c2_29665 = f3534(f3_29660, undefined);
{ double i_29680 = 1.0;
for (; ({ double t59978 = i_29680; less(Value(t59978), lengthOf(S37_29663, SITE(37097)), 0); }); (i_29680 = (i_29680 + 1.0))) {
{
Value s2_29681 = element(S37_29663, (i_29680 - 1.0)); Value e_29682 = element(S37_29663, i_29680);
if (((num(e_29682) - num(s2_29681)) < 0.001)) {
continue;
}
Value g_29683 = ({ const Value t59979[] = {Value(0.0005), Value(((num(e_29682) - num(s2_29681)) / 4.0))}; call(G.min10_2909, undefined, t59979, uint32_t(2)); }); Value q2_29684 = f3538(add(s2_29681, g_29683), p_29659); Value r_29685 = f3538(Value((num(e_29682) - num(g_29683))), p_29659);
if ((!truthy(q2_29684) || !truthy(r_29685))) {
continue;
}
Value l0_29686 = f3532(s2_29681, element(q2_29684, 0.0), P14_29632, S03_29634, step3_29638, at11_29633); Value l1_29687 = f3532(s2_29681, element(q2_29684, 1.0), P14_29632, S03_29634, step3_29638, at11_29633); Value r0_29688 = f3532(e_29682, element(r_29685, 0.0), P14_29632, S03_29634, step3_29638, at11_29633); Value r12_29689 = f3532(e_29682, element(r_29685, 1.0), P14_29632, S03_29634, step3_29638, at11_29633);
for (Walk t59980(listed({l1_29687, l0_29686, r0_29688, l1_29687, r0_29688, r12_29689})); t59980.next();) { Value v_29690 = t59980.now();
(void)f3533(v_29690, 0.0, 0.0, 0.0, c2_29665, V3_29637);
}
}
} }
return undefined;
}
// frost 96148
Value f3552(Value q2_29847, Value sc_29814) { 
return ({ const Value t60371 = sc_29814; ({ const Value t60372[] = {q2_29847}; invoke(t60371, NM(245), SITE(37247), t60372, uint32_t(1)); }); });
}
// function 98232
Value w3610(const Call& c) { (void)c;   const Value r4_30158 = c.fn->held_()[0]; const double g_30170 = num(c.fn->held_()[1]); const Value rise_30165 = c.fn->held_()[2];  Value x_30204 = c[0]; Value y_30205 = c[1]; Value b2_30206 = c[2]; 
return listed({b2_30206, Value((((num(y_30205) - num(get(r4_30158, NM(598), SITE(38239)))) * g_30170) / num(rise_30165)))});
}
// uv 98277
Value f3627(Value t_30283, double y2_30284, Value w2_30285, Value U2_30127, double xs_30259, Value tube7_30258, Value card3_30116, double W6_30125, double T4_30126) { 
double k_30286 = (std::fabs((Jmod((Jmod(((num(t_30283) / (M_PI / 2.0)) + 1.0), 4.0) + 4.0), 4.0) - 2.0)) - 1.0);
(void)(k_30286 = (-k_30286));
return f3600(Value((xs_30259 + (((truthy(tube7_30258) ? ((-0.04) + (0.15 * k_30286)) : ((0.97 * k_30286) * 0.5)) * 2.0) * num(w2_30285)))), Value(y2_30284), card3_30116, W6_30125, T4_30126);
}
// e 98861
Value f3731(Value x_30865, Value g_30850, Value P14_30831, Value mid6_30847) { 
return listed({({ Value t62080 = element(g_30850, 0.0); add(t62080, Value(({ Value t62079 = element(get(P14_30831, NM(77), SITE(38893)), 0.0); (num(t62079) * (num(x_30865) - num(mid6_30847))); }))); }), ({ Value t62082 = element(g_30850, 2.0); add(t62082, Value(({ Value t62081 = element(get(P14_30831, NM(77), SITE(38894)), 1.0); (num(t62081) * (num(x_30865) - num(mid6_30847))); }))); })});
}
// lamps 99069
double f3749(Value x_30969, double X_30970, Value Y_30971, Value H5_30972, Value q2_30973) { Globals& G = *now_; 
double W6_30974 = Jround((num(H5_30972) * 0.37)); double s2_30975 = (num(H5_30972) / 7.3); double r_30976 = (s2_30975 * 0.36); Value a2_30977 = ({ const Value t62185 = get(q2_30973, NM(544), SITE(38938)); truthy(t62185) ? t62185 : Value(0.0); }); double cx_30979 = (X_30970 + (W6_30974 / 2.0)); double d_30980 = (W6_30974 * 0.235); Value on13_30981 = TX(2252); Value M6_30982 = get(q2_30973, NM(1661), SITE(38939)); Value T4_30983 = get(q2_30973, NM(1662), SITE(38940));
(void)({ const Value t62186 = TX(2253); set(x_30969, NM(49), t62186, SITE(38941)); t62186; });
(void)({ const Value t62187 = TX(2254); set(x_30969, NM(131), t62187, SITE(38942)); t62187; });
(void)({ const double t62188 = 1.0; set(x_30969, NM(135), Value(t62188), SITE(38943)); t62188; });
(void)({ const Value t62189 = x_30969; invoke(t62189, NM(132), SITE(38944), nullptr, uint32_t(0)); });
(void)({ const Value t62190 = x_30969; ({ const Value t62191[] = {Value((X_30970 + 0.5)), add(Y_30971, Value(0.5)), Value(W6_30974), H5_30972, Value(5.0)}; invoke(t62190, NM(1468), SITE(38945), t62191, uint32_t(5)); }); });
(void)({ const Value t62192 = x_30969; invoke(t62192, NM(134), SITE(38946), nullptr, uint32_t(0)); });
(void)({ const Value t62193 = x_30969; invoke(t62193, NM(136), SITE(38947), nullptr, uint32_t(0)); });
(void)({ const Value t62194 = TX(2255); set(x_30969, NM(49), t62194, SITE(38948)); t62194; });
(void)({ const Value t62195 = x_30969; ({ const Value t62196[] = {Value((cx_30979 - 0.5)), add(Y_30971, Value(6.0)), Value(1.0), Value((num(H5_30972) - 12.0))}; invoke(t62195, NM(235), SITE(38949), t62196, uint32_t(4)); }); });

for (Walk t62197(listed({listed({Value((-d_30980)), T4_30983}), listed({Value(d_30980), M6_30982})})); t62197.next();) { const Value t62198 = listOf(t62197.now()); Value e_30992 = element(t62198, 0.0); Value l_30993 = element(t62198, 1.0);
{
(void)({ Value t62202 = add(Value(cx_30979), e_30992); Value t62203 = f3750(Value(0.0), Y_30971, s2_30975); f3751(t62202, t62203, Value(!!truthy(({ Value t62200; t62200 = ({ const Value t62201 = l_30993; if (t62201.none()) goto L62199; get(t62201, NM(1663), SITE(38950)); }); L62199: t62200; }))), on13_30981, 0.86, x_30969, r_30976); });
(void)({ Value t62207 = add(Value(cx_30979), e_30992); Value t62208 = f3750(Value(1.0), Y_30971, s2_30975); f3751(t62207, t62208, Value(!!truthy(({ Value t62205; t62205 = ({ const Value t62206 = l_30993; if (t62206.none()) goto L62204; get(t62206, NM(1459), SITE(38951)); }); L62204: t62205; }))), on13_30981, 0.86, x_30969, r_30976); });
{ double i_30994 = 0.0;
for (; (i_30994 < 3.0); (i_30994 = (i_30994 + 1.0))) {
(void)({ Value t62212 = add(Value(cx_30979), e_30992); Value t62213 = f3750(Value((i_30994 + 2.0)), Y_30971, s2_30975); Value t62214 = ({ const Value t62211 = ({ const bool t62210 = less(e_30992, Value(0.0), 1); t62210 ? Value(t62210) : T4_30983; }); !truthy(t62211) ? t62211 : Value((truthy(get(q2_30973, NM(1664), SITE(38952))) ? equal(a2_30977, Value(3.0)) : equal(a2_30977, Value((i_30994 + 1.0))))); }); f3751(t62212, t62213, t62214, get(G.C_113, NM(58), SITE(38953)), MISSING, x_30969, r_30976); });
} }
(void)({ Value t62215 = add(Value(cx_30979), e_30992); Value t62216 = f3750(Value(5.0), Y_30971, s2_30975); f3751(t62215, t62216, Value((less(a2_30977, Value(4.0), 3) && (less(e_30992, Value(0.0), 0) ? !!truthy(T4_30983) : !truthy(get(M6_30982, NM(454), SITE(38954)))))), TX(2256), MISSING, x_30969, r_30976); });
(void)({ Value t62220 = add(Value(cx_30979), e_30992); Value t62221 = f3750(Value(6.0), Y_30971, s2_30975); bool t62222 = !!truthy(({ Value t62218; t62218 = ({ const Value t62219 = l_30993; if (t62219.none()) goto L62217; get(t62219, NM(454), SITE(38955)); }); L62217: t62218; })); f3751(t62220, t62221, Value(t62222), get(G.C_113, NM(1067), SITE(38956)), MISSING, x_30969, r_30976); });
}
}
if (truthy(get(q2_30973, NM(361), SITE(38957)))) {
{
(void)({ const Value t62223 = TX(32); set(x_30969, NM(52), t62223, SITE(38958)); t62223; });
(void)({ const Value t62224 = TX(2257); set(x_30969, NM(1665), t62224, SITE(38959)); t62224; });
for (Walk t62225(({ Arr* t62227 = array(3); t62227->push(listed({Value(0.0), TX(2258), get(M6_30982, NM(1663), SITE(38960))})); t62227->push(listed({Value(1.0), TX(2259), get(M6_30982, NM(1459), SITE(38961))})); spread(t62227, (truthy(get(M6_30982, NM(454), SITE(38962))) ? listed({listed({Value(6.0), TX(2260), Value(1.0)})}) : Value(array()))); Value{t62227}; })); t62225.next();) { const Value t62226 = listOf(t62225.now()); Value i_30995 = element(t62226, 0.0); Value s22_30996 = element(t62226, 1.0); Value lit6_30997 = element(t62226, 2.0);
{
(void)({ const Value t62229 = ({ const Value t62228[] = {Value(13.0), Value(600.0)}; call(G.F_114, undefined, t62228, uint32_t(2)); }); set(x_30969, NM(48), t62229, SITE(38963)); t62229; });
(void)({ const double t62230 = 3.0; set(x_30969, NM(135), Value(t62230), SITE(38964)); t62230; });
(void)({ const Value t62231 = TX(70); set(x_30969, NM(129), t62231, SITE(38965)); t62231; });
(void)({ const Value t62232 = TX(2261); set(x_30969, NM(131), t62232, SITE(38966)); t62232; });
(void)({ const Value t62233 = x_30969; ({ const Value t62234[] = {s22_30996, Value((X_30970 - 7.0)), f3750(i_30995, Y_30971, s2_30975)}; invoke(t62233, NM(1666), SITE(38967), t62234, uint32_t(3)); }); });
(void)({ const Value t62235 = (equal(i_30995, Value(6.0)) ? get(G.C_113, NM(1067), SITE(38968)) : (truthy(lit6_30997) ? TX(2252) : get(G.C_113, NM(59), SITE(38969)))); set(x_30969, NM(49), t62235, SITE(38970)); t62235; });
(void)({ const Value t62236 = x_30969; ({ const Value t62237[] = {s22_30996, Value((X_30970 - 7.0)), f3750(i_30995, Y_30971, s2_30975)}; invoke(t62236, NM(53), SITE(38971), t62237, uint32_t(3)); }); });
}
}
(void)({ const Value t62238 = TX(35); set(x_30969, NM(52), t62238, SITE(38972)); t62238; });
(void)({ const Value t62239 = TX(2262); set(x_30969, NM(1665), t62239, SITE(38973)); t62239; });
}
}
return W6_30974;
}
// y 99070
Value f3750(Value i_30985, Value Y_30971, double s2_30975) { 
return add(Y_30971, Value((s2_30975 * num(add(i_30985, Value(0.65))))));
}
// lamp8 99080
Value f3751(Value px3_30986, Value py2_30987, Value lit6_30988, Value c2_30989, double k_30990, Value x_30969, double r_30976) { Globals& G = *now_; if (missing(k_30990)) k_30990 = 1.0; 
if (truthy(lit6_30988)) {
{
Value g_30991 = ({ const Value t62240 = x_30969; ({ const Value t62241[] = {px3_30986, py2_30987, Value(0.0), px3_30986, py2_30987, Value(((r_30976 * 2.1) * k_30990))}; invoke(t62240, NM(236), SITE(38974), t62241, uint32_t(6)); }); });
(void)({ const Value t62242 = g_30991; ({ const Value t62243[] = {Value(0.0), add(c2_30989, TX(2263))}; invoke(t62242, NM(226), SITE(38975), t62243, uint32_t(2)); }); });
(void)({ const Value t62244 = g_30991; ({ const Value t62245[] = {Value(1.0), add(c2_30989, TX(2264))}; invoke(t62244, NM(226), SITE(38976), t62245, uint32_t(2)); }); });
(void)({ const Value t62246 = g_30991; set(x_30969, NM(49), t62246, SITE(38977)); t62246; });
(void)({ const Value t62247 = x_30969; invoke(t62247, NM(132), SITE(38978), nullptr, uint32_t(0)); });
(void)({ const Value t62248 = x_30969; ({ const Value t62249[] = {px3_30986, py2_30987, Value(((r_30976 * 2.1) * k_30990)), Value(0.0), Value(G.TAU52_3032)}; invoke(t62248, NM(146), SITE(38979), t62249, uint32_t(5)); }); });
(void)({ const Value t62250 = x_30969; invoke(t62250, NM(134), SITE(38980), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t62251 = x_30969; invoke(t62251, NM(132), SITE(38981), nullptr, uint32_t(0)); });
(void)({ const Value t62252 = x_30969; ({ const Value t62253[] = {px3_30986, py2_30987, Value((r_30976 * k_30990)), Value(0.0), Value(G.TAU52_3032)}; invoke(t62252, NM(146), SITE(38982), t62253, uint32_t(5)); }); });
(void)({ const Value t62254 = (truthy(lit6_30988) ? c2_30989 : TX(236)); set(x_30969, NM(49), t62254, SITE(38983)); t62254; });
(void)({ const Value t62255 = x_30969; invoke(t62255, NM(134), SITE(38984), nullptr, uint32_t(0)); });
(void)({ const Value t62256 = (truthy(lit6_30988) ? TX(1341) : TX(2265)); set(x_30969, NM(131), t62256, SITE(38985)); t62256; });
(void)({ const double t62257 = (truthy(lit6_30988) ? 0.8 : 1.1); set(x_30969, NM(135), Value(t62257), SITE(38986)); t62257; });
(void)({ const Value t62258 = x_30969; invoke(t62258, NM(136), SITE(38987), nullptr, uint32_t(0)); });
return undefined;
}
// at 99635
Value w3775(const Call& c) { (void)c; Value self = c.self;  const Value w_31090 = c.fn->held_()[0]; const Value height_31096 = c.fn->held_()[1]; const Value a0_31094 = c.fn->held_()[2]; const Value H0_31093 = c.fn->held_()[3]; const Value m3_31091 = c.fn->held_()[4];  Value s2_31106 = c[0]; Value t_31107 = c[1]; 
Value q2_31108 = ({ Obj* t62500 = object(13); copyInto(t62500, ({ const Value t62501 = w_31090; ({ const Value t62502[] = {s2_31106, t_31107}; invoke(t62501, NM(6), SITE(39137), t62502, uint32_t(2)); }); })); t62500->put(NM(338), f3765(s2_31106, H0_31093, w_31090, m3_31091)); t62500->put(NM(364), Value(0.0)); t62500->put(NM(411), Value(0.0)); t62500->put(NM(456), Value(0.0)); t62500->put(NM(384), a0_31094); t62500->put(NM(385), TX(161)); t62500->put(NM(458), TX(6)); t62500->put(NM(20), TX(15)); t62500->put(NM(19), Value(0.1)); t62500->put(NM(427), null); t62500->put(NM(460), null); t62500->put(NM(66), null); Value{t62500}; });
if (truthy(({ const Value t62503 = global(NM(2), SITE(39138)); ({ const Value t62504[] = {self, TX(2281)}; invoke(t62503, NM(1667), SITE(39139), t62504, uint32_t(2)); }); }))) {
(void)({ const Value t62505 = self; ({ const Value t62506[] = {q2_31108, s2_31106, t_31107}; invoke(t62505, NM(465), SITE(39140), t62506, uint32_t(3)); }); });
}
return q2_31108;
}
// own8 99659
bool f3783(Value X_31160, double a2_31114, Value b_31115) { 
return (less(X_31160, Value(a2_31114), 3) && less(X_31160, b_31115, 0));
}
// f3 102056
Value f3879(double i2_31752, double H5_31724, Value top2_31727, double k_31722, Value d_31725, double W6_31723) { 
double y_31753 = Jround(((H5_31724 - 2.0) - (num(element(top2_31727, i2_31752)) * k_31722)));
return ({ Value t63455 = element(top2_31727, i2_31752); add(t63455, Value((({ double t63454 = (f3880(y_31753, H5_31724, d_31725, W6_31723, i2_31752) - 1.0); (t63454 + f3880((y_31753 - 1.0), H5_31724, d_31725, W6_31723, i2_31752)); }) / k_31722))); });
}
// brush 107705
Value f4090(Value P14_32856) { Globals& G = *now_; 
double x_32857 = 82.0;
{ double i_32858 = 0.0;
for (; (i_32858 < 15.0); (i_32858 = (i_32858 + 1.0))) {
{
double a2_32859 = (((i_32858 / 14.0) - 0.5) * 2.0);
(void)({ const Value t65724 = P14_32856; ({ const Value t65725[] = {glue({TX(2295), ({ const Value t65726[] = {Value((x_32857 + (a2_32859 * 9.0)))}; call(G.N4_3159, undefined, t65726, uint32_t(1)); }), TX(2358), ({ const Value t65727[] = {Value((x_32857 + (a2_32859 * 22.0)))}; call(G.N4_3159, undefined, t65727, uint32_t(1)); }), TX(25), ({ const Value t65728[] = {Value((2.0 + ((2.0 * a2_32859) * a2_32859)))}; call(G.N4_3159, undefined, t65728, uint32_t(1)); })}), Value(1.8), (truthy(double(i32(i_32858) & i32(1.0))) ? listed({Value(150.0), Value(112.0), Value(48.0)}) : listed({Value(104.0), Value(80.0), Value(40.0)})), Value(1.0)}; invoke(t65724, NM(1709), SITE(40704), t65725, uint32_t(4)); }); });
}
} }
(void)({ const Value t65729 = P14_32856; ({ const Value t65730[] = {({ const Value t65731[] = {Value(x_32857), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov_3163, undefined, t65731, uint32_t(4)); }), TX(2318)}; invoke(t65729, NM(169), SITE(40705), t65730, uint32_t(2)); }); });
(void)({ const Value t65732 = P14_32856; ({ const Value t65733[] = {({ const Value t65734[] = {Value(x_32857), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov_3163, undefined, t65734, uint32_t(4)); }), Value(0.6), TX(1408), Value(0.7)}; invoke(t65732, NM(1709), SITE(40706), t65733, uint32_t(4)); }); });
return undefined;
}
// function 120694
Value w4111(const Call& c) { (void)c;   const Value b_32941 = c.fn->held_()[0]; const Value a2_32940 = c.fn->held_()[1];  Value h4_32948 = c[0]; 
return Value(((!equal(get(h4_32948, NM(9), SITE(40823)), TX(1639)) && less(get(h4_32948, NM(100), SITE(40824)), b_32941, 0)) && less(get(h4_32948, NM(169), SITE(40825)), a2_32940, 1)));
}
// up6 131588
Value f4207(Value k_33635) { 
return Value(function(w4208, "", 2, {k_33635}, 2));
}
// function 139448
Value w4266(const Call& c) { (void)c;   const Value c2_33974 = c.fn->held_()[0]; Box* FAULTS2_33879 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_33978 = c.fn->held_()[2]; Box* canHave2_33917 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value place6_33982 = c.fn->held_()[4];  Value f3_33994 = c[0]; 
return ({ const Value t67913 = f4264(f3_33994, canHave2_33917, place6_33982); !truthy(t67913) ? t67913 : Value(!truthy(({ const Value t67911 = get(c2_33974, NM(1801), SITE(42103)); ({ const Value t67912[] = {Value(function(w4267, "", 1, {f3_33994, Value(reinterpret_cast<uint64_t>(FAULTS2_33879), 0), b_33978}, 2))}; invoke(t67911, NM(8), SITE(42104), t67912, uint32_t(1)); }); }))); });
}
// age 140322
Value f4412(Value s2_34426, Value car3_34427, double k_34428) { Globals& G = *now_; 
if (truthy(({ const Value t69168 = get(car3_34427, NM(1842), SITE(43262)); truthy(t69168) ? t69168 : Value(!truthy(({ Value t69167 = G.CARS3_4161; element(t69167, get(car3_34427, NM(78), SITE(43263))); }))); }))) {
return undefined;
}
for (Walk t69169(get(car3_34427, NM(1801), SITE(43264))); t69169.next();) { Value x_34429 = t69169.now();
if (!looseEqual(get(x_34429, NM(192), SITE(43265)), null)) {
(void)({ const double t69171 = Jmin(1.0, num(({ const Value t69170[] = {add(get(x_34429, NM(192), SITE(43266)), Value((0.035 * k_34428)))}; call(G.r3_4148, undefined, t69170, uint32_t(1)); }))); set(x_34429, NM(192), Value(t69171), SITE(43267)); t69171; });
}
}
if (truthy(({ const bool t69173 = less(lengthOf(get(car3_34427, NM(1801), SITE(43268)), SITE(43269)), Value(3.0), 0); !t69173 ? Value(t69173) : ({ const Value t69172[] = {s2_34426, Value((0.035 * k_34428))}; call(G.hit_4157, undefined, t69172, uint32_t(2)); }); }))) {
{
Value f3_34430 = ({ const Value t69174[] = {s2_34426, ({ const Value t69176 = ({ const Value t69175[] = {get(car3_34427, NM(78), SITE(43270))}; call(G.canHave_4182, undefined, t69175, uint32_t(1)); }); ({ const Value t69177[] = {Value(function(w4413, "", 1, {car3_34427}, 2))}; invoke(t69176, NM(4), SITE(43271), t69177, uint32_t(1)); }); })}; call(G.pick4_4155, undefined, t69174, uint32_t(2)); });
if (truthy(f3_34430)) {
(void)({ const Value t69178 = get(car3_34427, NM(1801), SITE(43272)); ({ const Value t69179[] = {made(SHAPE(679), {f3_34430, Value(false), Value(0.1)})}; invoke(t69178, NM(5), SITE(43273), t69179, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 142492
Value w4562(const Call& c) { (void)c;   const Value s2_34948 = c.fn->held_()[0];  Value c2_34963 = c[0]; 
return ({ Value t71399 = get(s2_34948, NM(1895), SITE(45502)); ({ const Value t71398 = Value(object()); put(t71399, c2_34963, t71398); t71398; }); });
}
// at11 143510
Value f4635(Value id_35246, Value P14_35210) { 
return element(get(P14_35210, NM(6), SITE(46051)), id_35246);
}
// function 145896
Value w4859(const Call& c) { (void)c;     Value p3_36004 = c[0]; 
(void)({ const Value t74037 = p3_36004; ({ const Value t74038[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.02), TX(3835)}; invoke(t74037, NM(97), SITE(47097), t74038, uint32_t(5)); }); });
(void)({ const Value t74039 = p3_36004; ({ const Value t74040[] = {Value((-0.16)), Value(0.02), Value(0.3), Value(0.2), TX(3835)}; invoke(t74039, NM(97), SITE(47098), t74040, uint32_t(5)); }); });
(void)({ const Value t74041 = p3_36004; ({ const Value t74042[] = {Value((-0.14)), Value(0.04), Value(0.26), Value(0.16), TX(3878), Value(0.0)}; invoke(t74041, NM(97), SITE(47099), t74042, uint32_t(6)); }); });
return undefined;
}
// function 147695
Value w4965(const Call& c) { (void)c;   const Value X_36293 = c.fn->held_()[0];  Value p_36300 = c[0]; 
return ({ const Value t75015 = p_36300; ({ const Value t75016[] = {X_36293, Value(0.12), Value(function(w4966, "", 1, {}, 2))}; invoke(t75015, NM(404), SITE(47614), t75016, uint32_t(3)); }); });
}
// at 147708
Value w4972(const Call& c) { Globals& G = *now_; (void)c;   const Value z_36309 = c.fn->held_()[0]; const Value r_36308 = c.fn->held_()[1]; const Value y_36310 = c.fn->held_()[2]; const Value X_36306 = c.fn->held_()[3]; const double y02_36307 = num(c.fn->held_()[4]);  Value t_36312 = c[0]; 
Value u_36313 = ({ const Value t75066[] = {t_36312, Value(2.8), Value(4.0)}; call(G.S19_4582, undefined, t75066, uint32_t(3)); }); Value M6_36314 = listed({({ const Value t75067 = z_36309; ({ const Value t75068[] = {t_36312}; invoke(t75067, NM(6), SITE(47637), t75068, uint32_t(1)); }); }), ({ const Value t75069 = r_36308; ({ const Value t75070[] = {t_36312}; invoke(t75069, NM(6), SITE(47638), t75070, uint32_t(1)); }); }), ({ const Value t75071 = y_36310; ({ const Value t75072[] = {t_36312}; invoke(t75071, NM(6), SITE(47639), t75072, uint32_t(1)); }); })});
if (truthy(({ const Value t75073[] = {t_36312, Value(2.7), Value(4.0)}; call(G.on6_4583, undefined, t75073, uint32_t(3)); }))) {
(void)({ Value t75076 = element(M6_36314, 1.0); Value t75077 = ({ const Value t75074[] = {add(X_36306, Value(0.7)), add(X_36306, Value(0.98)), u_36313}; call(G.mix25_4577, undefined, t75074, uint32_t(3)); }); Value t75078 = ({ const Value t75075[] = {Value(1.1), Value(0.95), u_36313}; call(G.mix25_4577, undefined, t75075, uint32_t(3)); }); f4710(t75076, t75077, t75078, made(SHAPE(768), {Value(1.0)})); });
}
if (truthy(({ const Value t75079[] = {t_36312, Value(4.0), Value(13.1)}; call(G.on6_4583, undefined, t75079, uint32_t(3)); }))) {
(void)({ Value t75080 = element(M6_36314, 1.0); Value t75081 = add(X_36306, Value(1.0)); f4710(t75080, t75081, Value(0.95), made(SHAPE(768), {Value(1.0)})); });
}
if (less(t_36312, Value(13.2), 1)) {
(void)({ const Value t75082 = TX(969); set(element(M6_36314, 2.0), NM(84), t75082, SITE(47640)); t75082; });
}
return made(SHAPE(798), {Value(1.0), M6_36314, listed({Value(function(w4973, "", 1, {X_36306, Value(y02_36307)}, 2))}), listed({Value(function(w4975, "", 1, {t_36312, X_36306, u_36313}, 2))})});
}
// shedBlown 147721
Value w4978(const Call& c) { Globals& G = *now_; (void)c;     const Value t75091 = c[0]; needObject(t75091); Value P14_36320 = get(t75091, NM(601), SITE(47645)); 
Value X_36321 = add(get(P14_36320, NM(99), SITE(47646)), Value(0.05)); Value r_36322 = ({ const Value t75092[] = {TX(2599), add(X_36321, Value(1.15))}; construct(G.Way2_4423, t75092, uint32_t(2)); }); Value y_36323 = ({ const Value t75093[] = {TX(2704), Value((num(X_36321) - 2.3))}; construct(G.Way2_4423, t75093, uint32_t(2)); });
(void)({ const Value t75104 = ({ const Value t75102 = ({ const Value t75100 = ({ const Value t75098 = ({ const Value t75096 = ({ const Value t75094 = r_36322; ({ const Value t75095[] = {Value((-1.0))}; invoke(t75094, NM(613), SITE(47647), t75095, uint32_t(1)); }); }); ({ const Value t75097[] = {TX(743), Value(3.0)}; invoke(t75096, NM(890), SITE(47648), t75097, uint32_t(2)); }); }); ({ const Value t75099[] = {TX(3647), Value(1.3), made(SHAPE(795), {made(SHAPE(796), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t75098, NM(890), SITE(47649), t75099, uint32_t(3)); }); }); ({ const Value t75101[] = {TX(900), Value(9.0)}; invoke(t75100, NM(890), SITE(47650), t75101, uint32_t(2)); }); }); ({ const Value t75103[] = {TX(773), Value(40.0)}; invoke(t75102, NM(890), SITE(47651), t75103, uint32_t(2)); }); }); invoke(t75104, NM(82), SITE(47652), nullptr, uint32_t(0)); });
(void)({ const Value t75115 = ({ const Value t75113 = ({ const Value t75111 = ({ const Value t75109 = ({ const Value t75107 = ({ const Value t75105 = y_36323; ({ const Value t75106[] = {Value((num(X_36321) - 1.2)), Value(0.9)}; invoke(t75105, NM(886), SITE(47653), t75106, uint32_t(2)); }); }); ({ const Value t75108[] = {Value(1.0)}; invoke(t75107, NM(613), SITE(47654), t75108, uint32_t(1)); }); }); ({ const Value t75110[] = {TX(48), Value(4.0)}; invoke(t75109, NM(890), SITE(47655), t75110, uint32_t(2)); }); }); ({ const Value t75112[] = {TX(769), Value(1.4)}; invoke(t75111, NM(890), SITE(47656), t75112, uint32_t(2)); }); }); ({ const Value t75114[] = {TX(4078), Value(40.0)}; invoke(t75113, NM(890), SITE(47657), t75114, uint32_t(2)); }); }); invoke(t75115, NM(82), SITE(47658), nullptr, uint32_t(0)); });
return made(SHAPE(797), {Value(15.6), listed({Value(7.2), Value(12.2)}), Value(function(w4979, "view", 1, {X_36321}, 2)), listed({listed({Value(0.3), TX(2599), TX(4084)}), listed({Value(7.7), TX(2599), TX(4081)})}), listed({listed({Value(3.02), TX(609), Value(5.0)}), listed({Value(10.9), TX(967)})}), Value(function(w4980, "at", 1, {r_36322, y_36323, X_36321}, 0))});
}
// function 147960
Value w5030(const Call& c) { (void)c;   const Value G14_36474 = c.fn->held_()[0];  Value p_36492 = c[0]; 
return ({ const Value t75391 = p_36492; ({ const Value t75392[] = {add(get(G14_36474, NM(507), SITE(47859)), Value(0.1)), Value(1.36), Value(function(w5031, "", 1, {}, 2))}; invoke(t75391, NM(404), SITE(47860), t75392, uint32_t(3)); }); });
}
// function 148040
Value w5063(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36576 = c.fn->held_()[0]; const double push_36588 = num(c.fn->held_()[1]); const Value t_36586 = c.fn->held_()[2];  Value p_36595 = c[0]; 
(void)({ const Value t75553[] = {p_36595, add(get(P14_36576, NM(310), SITE(47990)), Value(0.6)), Value(5.0), Value((push_36588 * 0.3)), Value(1.0)}; call(G.tyres_4593, undefined, t75553, uint32_t(5)); });
if (less(t_36586, Value(9.6), 0)) {
(void)({ const Value t75554 = p_36595; ({ const Value t75555[] = {add(get(P14_36576, NM(156), SITE(47991)), Value(0.72)), Value(0.02), Value(function(w5064, "", 1, {}, 2))}; invoke(t75554, NM(404), SITE(47992), t75555, uint32_t(3)); }); });
}
if (truthy(({ const Value t75556[] = {t_36586, Value(9.0), Value(10.2)}; call(G.on6_4583, undefined, t75556, uint32_t(3)); }))) {
(void)({ const Value t75557 = p_36595; ({ const Value t75558[] = {add(get(P14_36576, NM(156), SITE(47993)), Value(0.62)), Value((0.3 + (num(({ const Value t75559[] = {t_36586, Value(9.4), Value(10.2)}; call(G.S19_4582, undefined, t75559, uint32_t(3)); })) * 1.3))), Value(function(w5065, "", 1, {}, 2))}; invoke(t75557, NM(404), SITE(47994), t75558, uint32_t(3)); }); });
}
return undefined;
}
// function 148097
Value w5088(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36638 = c.fn->held_()[0]; const Value t_36648 = c.fn->held_()[1]; const double dx_36649 = num(c.fn->held_()[2]); const Value G14_36639 = c.fn->held_()[3]; const double hit2_36640 = num(c.fn->held_()[4]); const double q2_36653 = num(c.fn->held_()[5]);  Value p_36657 = c[0]; 
(void)({ const Value t75660[] = {p_36657, get(P14_36638, NM(310), SITE(48069)), f5083(t_36648, hit2_36640), Value(1.0)}; call(G.mesh2_3797, undefined, t75660, uint32_t(4)); });
(void)({ const Value t75661 = p_36657; ({ const Value t75662[] = {add(add(Value(dx_36649), get(G14_36639, NM(509), SITE(48070))), Value(0.16)), Value(0.86), Value(function(w5089, "", 1, {}, 2))}; invoke(t75661, NM(404), SITE(48071), t75662, uint32_t(3)); }); });
if (less(t_36648, Value(hit2_36640), 1)) {
(void)({ const Value t75663 = p_36657; ({ const Value t75664[] = {add(add(get(P14_36638, NM(310), SITE(48072)), Value(0.55)), Value((1.1 * q2_36653))), Value(0.1), Value(function(w5090, "", 1, {}, 2)), Value(((-q2_36653) * 11.0))}; invoke(t75663, NM(404), SITE(48073), t75664, uint32_t(4)); }); });
}
return undefined;
}
// function 148190
Value w5112(const Call& c) { (void)c;   const Value d_36717 = c.fn->held_()[0]; const Value G14_36719 = c.fn->held_()[1]; const Value v_36720 = c.fn->held_()[2]; const Value m3_36722 = c.fn->held_()[3]; const Value t_36730 = c.fn->held_()[4]; const Value run9_36731 = c.fn->held_()[5]; const double c22_36725 = num(c.fn->held_()[6]); const Value X_36723 = c.fn->held_()[7];  Value p_36734 = c[0]; 
if (equal(get(d_36717, NM(107), SITE(48155)), TX(4095))) {
(void)({ const Value t75806 = p_36734; ({ const Value t75807[] = {Value((num(get(G14_36719, NM(509), SITE(48156))) - 0.32)), Value(0.0), Value(function(w5113, "", 1, {}, 2))}; invoke(t75806, NM(404), SITE(48157), t75807, uint32_t(3)); }); });
}
if (truthy(v_36720)) {
{
(void)({ const Value t75808 = p_36734; ({ const Value t75809[] = {element(m3_36722, 0.0), element(m3_36722, 1.0), Value(function(w5114, "", 1, {}, 2)), Value(({ double t75810 = (0.05 * std::sin((num(t_36730) * 1.7))); (t75810 + (truthy(run9_36731) ? (0.04 * std::sin((num(t_36730) * 41.0))) : 0.0)); }))}; invoke(t75808, NM(404), SITE(48158), t75809, uint32_t(4)); }); });
}
} else {
if (equal(get(d_36717, NM(107), SITE(48159)), TX(4109))) {
(void)({ const Value t75811 = p_36734; ({ const Value t75812[] = {Value((num(get(G14_36719, NM(99), SITE(48160))) - 0.02)), Value(0.92), Value(function(w5115, "", 1, {}, 2))}; invoke(t75811, NM(404), SITE(48161), t75812, uint32_t(3)); }); });
} else {
{
(void)({ const Value t75813 = p_36734; ({ const Value t75814[] = {Value((num(get(G14_36719, NM(99), SITE(48162))) - 0.02)), Value(0.9), Value(function(w5116, "", 1, {}, 2))}; invoke(t75813, NM(404), SITE(48163), t75814, uint32_t(3)); }); });
if (less(t_36730, Value(c22_36725), 1)) {
(void)({ const Value t75815 = p_36734; ({ const Value t75816[] = {Value((num(add(X_36723, Value(0.7))) - 0.3)), Value(1.24), Value(function(w5117, "", 1, {}, 2))}; invoke(t75815, NM(404), SITE(48164), t75816, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t75817 = p_36734; ({ const Value t75818[] = {listed({listed({Value((num(get(G14_36719, NM(507), SITE(48165))) - 0.02)), Value(0.52)}), listed({Value((num(get(G14_36719, NM(507), SITE(48166))) - 0.1)), Value(0.6)}), listed({Value((num(get(G14_36719, NM(507), SITE(48167))) - 0.16)), Value(0.56)})}), TX(4166), Value(0.0)}; invoke(t75817, NM(571), SITE(48168), t75818, uint32_t(3)); }); });
return undefined;
}
// passes 148240
Value f5123(Value G14_36755, double a2_36756, double b_36757, double c2_36758, double d_36759) { 
Value x02_36760 = get(G14_36755, NM(509), SITE(48219)); Value x12_36761 = get(G14_36755, NM(507), SITE(48220)); double go4_36762 = Jmin((num(get(G14_36755, NM(11), SITE(48221))) * 0.74), (2.35 * (b_36757 - a2_36756))); double top2_36763 = Jmin(({ Value t75916 = get(G14_36755, NM(401), SITE(48222)); (num(t75916) - (truthy(get(G14_36755, NM(1140), SITE(48223))) ? 0.3 : 0.2)); }), 1.72); double low9_36764 = Jmax(num(add(get(G14_36755, NM(503), SITE(48224)), Value(0.16))), 0.5); double m3_36765 = ((top2_36763 + low9_36764) / 2.0); Value tall_36766 = (less(get(G14_36755, NM(401), SITE(48226)), Value(2.1), 1) ? Value(2.0) : add(get(G14_36755, NM(401), SITE(48225)), Value(0.3))); Value from3_36767 = add(x02_36760, Value((equal(get(G14_36755, NM(9), SITE(48229)), TX(1268)) ? (num(get(G14_36755, NM(11), SITE(48227))) * 0.29) : ((num(get(G14_36755, NM(11), SITE(48228))) - go4_36762) * 0.1)))); double back4_36768 = (num(x12_36761) - (go4_36762 * 0.98));
return made(SHAPE(851), {Value(top2_36763), Value(low9_36764), Value(function(w5124, "at", 1, {Value(b_36757), Value(a2_36756), from3_36767, Value(go4_36762), Value(top2_36763), G14_36755, x02_36760, x12_36761, tall_36766, Value(m3_36765), Value(c2_36758), Value(d_36759), Value(back4_36768), Value(low9_36764)}, 0))});
}
// at 148481
Value w5158(const Call& c) { Globals& G = *now_; (void)c;   const Value cx_36954 = c.fn->held_()[0]; const Value cy_36955 = c.fn->held_()[1]; const Value c2_36952 = c.fn->held_()[2]; const Value mx_36956 = c.fn->held_()[3];  Value t_36957 = c[0]; 
double u_36958 = ({ Value t76236 = ({ const Value t76234[] = {t_36957, Value(0.7), Value(1.2)}; call(G.S21_4640, undefined, t76234, uint32_t(3)); }); (num(t76236) * (1.0 - num(({ const Value t76235[] = {t_36957, Value(2.6), Value(3.1)}; call(G.S21_4640, undefined, t76235, uint32_t(3)); })))); }); Value x_36959 = add(cx_36954, Value((0.13 * u_36958))); Value y_36960 = add(cy_36955, Value((0.05 * u_36958))); Value f3_36961 = ({ const Value t76237[] = {Value(((num(t_36957) - 1.4) / 0.32))}; call(G.clamp39_4637, undefined, t76237, uint32_t(1)); }); Value m3_36962 = ({ Value t76238 = get(c2_36952, NM(877), SITE(48439)); Value t76239 = listed({listed({Value(0.0), mx_36956, TX(4213), made(SHAPE(92), {TX(3645)})}), listed({Value(0.7), mx_36956, TX(3647)}), listed({Value(3.1), mx_36956, TX(4213), made(SHAPE(92), {TX(3645)})}), listed({Value(3.9), mx_36956, TX(3647)})}); f4709(t_36957, t76238, t76239, made(SHAPE(171), {Value((-1.0))})); });
(void)({ Value t76243 = add(x_36959, Value(0.05)); Value t76244 = add(y_36960, Value((less(t_36957, Value(0.7), 0) ? (0.03 * num(({ const Value t76240[] = {t_36957, Value(0.02)}; call(G.swing2_4417, undefined, t76240, uint32_t(2)); }))) : (truthy(({ const Value t76242[] = {t_36957, Value(3.1), Value(3.9)}; call(G.on8_4641, undefined, t76242, uint32_t(3)); })) ? (0.03 * num(({ const Value t76241[] = {t_36957, Value(3.12)}; call(G.swing2_4417, undefined, t76241, uint32_t(2)); }))) : 0.0)))); f4710(m3_36962, t76243, t76244, made(SHAPE(768), {Value(1.0)})); });
return made(SHAPE(769), {listed({m3_36962}), listed({Value(function(w5159, "", 1, {x_36959, y_36960, Value(u_36958), t_36957, f3_36961}, 2))})});
}
// look4 148754
Value f5227(Value c2_37198) { Globals& G = *now_; 
const Value t76650 = c2_37198; needObject(t76650); Value G14_37199 = get(t76650, NM(398), SITE(48655)); Value d_37200 = ({ const Value t76651[] = {G14_37199}; call(G.side6_4647, undefined, t76651, uint32_t(1)); }); double mx_37201 = ({ Value t76653 = ({ const Value t76652[] = {G14_37199}; call(G.lean4_4648, undefined, t76652, uint32_t(1)); }); (num(t76653) - (num(d_37200) * 0.05)); }); bool mix__37202 = equal(get(c2_37198, NM(1313), SITE(48656)), TX(2232));
return made(SHAPE(760), {TX(1278), listed({Value((mx_37201 - (num(d_37200) * 0.2))), Value(1.1), Value(1.6)}), Value(3.8), listed({Value(0.6), Value(2.6)}), listed({listed({Value(1.0), get(c2_37198, NM(877), SITE(48657)), (mix__37202 ? TX(2232) : TX(2249))})}), listed({listed({Value(0.06), TX(4229)}), listed({Value(3.63), TX(4223)})}), Value(function(w5228, "at", 1, {c2_37198, Value(mix__37202), Value(mx_37201), d_37200, G14_37199}, 0))});
}
Value w5227(const Call& c) { (void)c;  return Value(f5227(c[0])); }
// weeks3 149517
Value f5252(Value room7_37292, Value q2_37293) { Globals& G = *now_; 
Value w_37294 = ({ const Value t76805 = get(q2_37293, NM(1789), SITE(48750)); truthy(t76805) ? t76805 : Value(1.0); }); Value s2_37295 = ({ const Value t76806 = get(q2_37293, NM(1311), SITE(48751)); truthy(t76806) ? t76806 : w_37294; }); Value L2_37296 = ({ const Value t76807[] = {Value(((num(w_37294) - 1.0) / 19.0))}; call(G.clamp40_4663, undefined, t76807, uint32_t(1)); });
if (truthy(element(G.OWN9_4621, room7_37292))) {
return ({ const Value t76813 = ({ Value t76809; t76809 = ({ const Value t76810 = element(G.OWN9_4621, room7_37292); const Value t76811 = get(t76810, NM(1853), SITE(48752)); if (t76811.none()) goto L76808; ({ const Value t76812[] = {q2_37293, s2_37295, L2_37296}; call(t76811, t76810, t76812, uint32_t(3)); }); }); L76808: t76809; }); truthy(t76813) ? t76813 : Value(object()); });
}
if (equal(room7_37292, TX(2708))) {
return made(SHAPE(906), {Value(Jmod((std::floor((((num(w_37294) - 1.0) / 20.0) * 12.0)) + 11.0), 12.0)), Value(Jmod(num(s2_37295), 9.0)), ({ Value t76814 = listed({TX(3548), TX(4252), TX(4253), TX(4254), TX(4255)}); element(t76814, Jmod(num(s2_37295), 5.0)); }), Value((((3.0 - Jmod(num(s2_37295), 4.0)) < 0.0) ? 0.0 : (3.0 - Jmod(num(s2_37295), 4.0)))), listed({Value(13.0), Value(1.0), ({ const Value t76815[] = {Value((num(s2_37295) / 14.0))}; call(G.clamp40_4663, undefined, t76815, uint32_t(1)); })}), ((Jmod(num(s2_37295), 6.0) == 5.0) ? Value(false) : ((Jmod(num(s2_37295), 6.0) == 3.0) ? TX(2566) : Value(true))), Value((Jmod(num(s2_37295), 6.0) == 4.0)), Value((Jmod(num(s2_37295), 4.0) == 3.0)), ((Jmod(num(s2_37295), 40.0) < 4.0) ? Value(object()) : ((Jmod(num(s2_37295), 40.0) < 6.0) ? made(SHAPE(907), {Value(0.0), Value(1.0)}) : made(SHAPE(908), {Value(0.0), Value(1.0)}))), ((Jmod(num(s2_37295), 20.0) == 19.0) ? TX(3529) : TX(4256))});
}
return made(SHAPE(909), {Value((7.0 + std::floor((num(s2_37295) * 1.6)))), ({ const Value t76816[] = {add(Value(0.05), L2_37296)}; call(G.clamp40_4663, undefined, t76816, uint32_t(1)); }), ({ const Value t76817[] = {Value((0.15 + (num(L2_37296) * 0.85)))}; call(G.clamp40_4663, undefined, t76817, uint32_t(1)); })});
}
// book 151460
Value f5337(Value c2_37682, Value d_37683) { Globals& G = *now_; 
const Value t77473 = c2_37682; needObject(t77473); Value P14_37684 = get(t77473, NM(601), SITE(49263)); Value G14_37685 = get(t77473, NM(398), SITE(49264)); Value a2_37686 = ({ const Value t77474[] = {P14_37684, Value(1.6)}; call(G.spot5_4758, undefined, t77474, uint32_t(2)); }); double len_37687 = 10.6; double A3_37688 = 3.5; double B8_37689 = 7.2; Value view10_37690 = listed({Value((num(add(add(get(G14_37685, NM(509), SITE(49265)), a2_37686), Value(1.3))) / 2.0)), Value(1.15), Value(1.25)});
return made(SHAPE(797), {Value(len_37687), listed({Value(A3_37688), Value(B8_37689)}), Value(function(w5338, "view", 1, {Value(A3_37688), Value(B8_37689), P14_37684, view10_37690}, 2)), listed({listed({Value(0.5), TX(4139), TX(4318)})}), listed({listed({Value((B8_37689 + 0.5)), TX(965), Value(0.0), Value(0.7)})}), Value(function(w5339, "at", 1, {a2_37686, Value(B8_37689), Value(A3_37688), d_37683, P14_37684}, 0))});
}
// function 151503
Value w5345(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37701 = c.fn->held_()[0]; const Value d_37700 = c.fn->held_()[1]; const Value t_37711 = c.fn->held_()[2]; const double A3_37706 = num(c.fn->held_()[3]);  Value p_37717 = c[0]; 
return ({ const Value t77504[] = {p_37717, get(P14_37701, NM(99), SITE(49287)), Value(1.3), d_37700, ({ const Value t77505[] = {t_37711, Value((A3_37706 + 0.3)), Value((A3_37706 + 1.7))}; call(G.S35_4752, undefined, t77505, uint32_t(3)); })}; call(G.ring4_4762, undefined, t77504, uint32_t(5)); });
}
// function 246
Value w5501(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t79684 = listOf(c[0]); Value k_38179 = element(t79684, 0.0); Value v_38180 = element(t79684, 1.0); 
return listed({k_38179, listed({({ const Value t79685[] = {Value(({ Value t79686 = element(v_38180, 0.0); (num(t79686) / Jmax(1.0, num(lengthOf(get(self, NM(1115), SITE(51650)), SITE(51651))))); }))}; call(G.r1_9, undefined, t79685, uint32_t(1)); }), Value(Jround(num(element(v_38180, 1.0))))})});
}
// hash 415
Value w5529(const Call& c) { (void)c;     Value a2_38247 = c[0]; Value t79865 = c[1]; if (t79865.undef()) t79865 = Value(0.0); Value b_38248 = t79865; Value t79866 = c[2]; if (t79866.undef()) t79866 = Value(0.0); Value c2_38249 = t79866; Value t79867 = c[3]; if (t79867.undef()) t79867 = Value(0.0); Value d_38250 = t79867; 
double h4_38251 = ({ double t79870 = ({ double t79869 = ({ double t79868 = Jimul(double(i32(num(a2_38247)) | i32(0.0)), 2654435761.0); double(i32(t79868) ^ i32(Jimul((double(i32(num(b_38248)) | i32(0.0)) + 2135587861.0), 2246822507.0))); }); double(i32(t79869) ^ i32(Jimul((double(i32(num(c2_38249)) | i32(0.0)) + 374761393.0), 3266489909.0))); }); double(i32(t79870) ^ i32(Jimul((double(i32(num(d_38250)) | i32(0.0)) + 668265263.0), 625341585.0))); });
(void)(h4_38251 = Jimul(({ double t79871 = h4_38251; double(i32(t79871) ^ i32(double(u32(h4_38251) >> (u32(15.0) & 31)))); }), 739982445.0));
(void)(h4_38251 = Jimul(({ double t79872 = h4_38251; double(i32(t79872) ^ i32(double(u32(h4_38251) >> (u32(12.0) & 31)))); }), 695872825.0));
(void)(h4_38251 = Jimul(({ double t79873 = h4_38251; double(i32(t79873) ^ i32(double(u32(h4_38251) >> (u32(15.0) & 31)))); }), 1540483477.0));
return Value((double(u32(({ double t79874 = h4_38251; double(i32(t79874) ^ i32(double(u32(h4_38251) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 1621
Value w5639(const Call& c) { Globals& G = *now_; (void)c;   const Value out7_38865 = c.fn->held_()[0]; const Value cw_38863 = c.fn->held_()[1]; const double pad2_38866 = num(c.fn->held_()[2]); const Value row7_38864 = c.fn->held_()[3]; const double base9_38871 = num(c.fn->held_()[4]); const Value small9_38869 = c.fn->held_()[5]; const double foot7_38870 = num(c.fn->held_()[6]);  Value b_38872 = c[0]; 
for (Walk t81257(out7_38865); t81257.next();) { Value i_38873 = t81257.now();
{
double px3_38874 = ((num(get(i_38873, NM(199), SITE(53021))) * num(cw_38863)) + pad2_38866); double W6_38875 = (num(cw_38863) - (pad2_38866 * 2.0)); Value y_38876 = get(i_38873, NM(33), SITE(53022));
if (truthy(get(i_38873, NM(86), SITE(53023)))) {
{
(void)({ const Value t81258[] = {b_38872, get(i_38873, NM(86), SITE(53024)), Value(px3_38874), Value((num(add(y_38876, Value((num(row7_38864) * 0.72)))) - 6.0)), Value(12.0), get(G.C_113, NM(60), SITE(53025)), TX(35), Value(600.0)}; call(G.label_132, undefined, t81258, uint32_t(8)); });
continue;
}
}
(void)({ const Value t81259[] = {b_38872, element(get(i_38873, NM(99), SITE(53026)), 1.0), Value(px3_38874), Value((num(add(y_38876, row7_38864)) - base9_38871)), small9_38869, get(G.C_113, NM(210), SITE(53027))}; call(G.label_132, undefined, t81259, uint32_t(6)); });
(void)({ const Value t81261 = ({ const Value t81260[] = {Value(Jmin(11.0, num(small9_38869))), Value(500.0)}; call(G.F_114, undefined, t81260, uint32_t(2)); }); set(b_38872, NM(48), t81261, SITE(53028)); t81261; });
(void)({ const Value t81262 = get(G.C_113, NM(210), SITE(53029)); set(b_38872, NM(49), t81262, SITE(53030)); t81262; });
(void)({ const Value t81263 = TX(32); set(b_38872, NM(52), t81263, SITE(53031)); t81263; });
(void)({ const Value t81264 = b_38872; ({ const Value t81265[] = {element(get(i_38873, NM(99), SITE(53032)), 2.0), Value((px3_38874 + W6_38875)), Value((num(add(y_38876, row7_38864)) - base9_38871))}; invoke(t81264, NM(53), SITE(53033), t81265, uint32_t(3)); }); });
(void)({ const Value t81266 = TX(35); set(b_38872, NM(52), t81266, SITE(53034)); t81266; });
(void)({ const Value t81267 = get(G.C_113, NM(195), SITE(53035)); set(b_38872, NM(49), t81267, SITE(53036)); t81267; });
(void)({ const Value t81268 = b_38872; ({ const Value t81269[] = {Value(px3_38874), Value((num(add(y_38876, row7_38864)) - foot7_38870)), Value(W6_38875), Value(2.0)}; invoke(t81268, NM(235), SITE(53037), t81269, uint32_t(4)); }); });
{ double k_38877 = 0.0;
for (; (k_38877 <= 10.0); (k_38877 = (k_38877 + 1.0))) {
{
(void)({ const Value t81271 = (truthy(Jmod(k_38877, 5.0)) ? TX(4724) : TX(4725)); set(b_38872, NM(49), t81271, SITE(53038)); t81271; });
(void)({ const Value t81272 = b_38872; ({ const Value t81273[] = {Value((px3_38874 + (((W6_38875 - 1.0) * k_38877) / 10.0))), Value(((num(add(y_38876, row7_38864)) - foot7_38870) + 2.0)), Value(1.0), Value((truthy(Jmod(k_38877, 5.0)) ? 1.0 : 2.0))}; invoke(t81272, NM(235), SITE(53039), t81273, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// setCar 1692
Value w5648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_38907 = c[0]; 
(void)({ const Value t81294 = get(self, NM(726), SITE(53067)); invoke(t81294, NM(149), SITE(53068), nullptr, uint32_t(0)); });
Value all6_38908 = ({ const Value t81295 = global(NM(2), SITE(53069)); ({ const Value t81296[] = {({ const Value t81300 = ({ const Value t81298 = ({ const Value t81297[] = {car3_38907}; call(G.channels_135, undefined, t81297, uint32_t(1)); }); ({ const Value t81299[] = {Value(function(w5649, "", 1, {}, 2))}; invoke(t81298, NM(447), SITE(53070), t81299, uint32_t(1)); }); }); ({ const Value t81301[] = {Value(function(w5650, "", 1, {}, 2))}; invoke(t81300, NM(41), SITE(53071), t81301, uint32_t(1)); }); })}; invoke(t81295, NM(1053), SITE(53072), t81296, uint32_t(1)); }); });
Value want_38909 = ({ const Value t81304 = get(self, NM(2169), SITE(53073)); truthy(t81304) ? t81304 : ({ const Value t81302 = G.SIDE_STD_148; ({ const Value t81303[] = {Value(function(w5651, "", 1, {car3_38907}, 2))}; invoke(t81302, NM(41), SITE(53074), t81303, uint32_t(1)); }); }); });
(void)(want_38909 = ({ const Value t81306 = ({ Arr* t81305 = array(1); spread(t81305, want_38909); Value{t81305}; }); ({ const Value t81307[] = {Value(function(w5652, "", 2, {}, 2))}; invoke(t81306, NM(21), SITE(53075), t81307, uint32_t(1)); }); }));
(void)({ const Value t81314 = ({ const Value t81312 = ({ const Value t81310 = ({ const Value t81308 = want_38909; ({ const Value t81309[] = {Value(function(w5653, "", 1, {car3_38907, all6_38908}, 2))}; invoke(t81308, NM(41), SITE(53076), t81309, uint32_t(1)); }); }); ({ const Value t81311[] = {global(NM(476), SITE(53077))}; invoke(t81310, NM(4), SITE(53078), t81311, uint32_t(1)); }); }); ({ const Value t81313[] = {Value(0.0), Value(8.0)}; invoke(t81312, NM(187), SITE(53079), t81313, uint32_t(2)); }); }); set(self, NM(99), t81314, SITE(53080)); t81314; });
(void)({ const Value t81318 = ({ const Value t81315[] = {({ const Value t81316 = get(self, NM(99), SITE(53081)); ({ const Value t81317[] = {Value(function(w5654, "", 1, {}, 2))}; invoke(t81316, NM(41), SITE(53082), t81317, uint32_t(1)); }); })}; construct(global(NM(428), SITE(53083)), t81315, uint32_t(1)); }); set(self, NM(415), t81318, SITE(53084)); t81318; });
(void)({ const bool t81319 = true; set(get(self, NM(81), SITE(53085)), NM(2227), Value(t81319), SITE(53086)); t81319; });
return undefined;
}
// draw 1707
Value w5655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_38920 = c[0]; 
Value x_38921 = ({ const Value t81331 = get(self, NM(81), SITE(53093)); invoke(t81331, NM(1193), SITE(53094), nullptr, uint32_t(0)); });
if (truthy(({ const bool t81333 = (!truthy(x_38921) || !truthy(get(self, NM(99), SITE(53095)))); t81333 ? Value(t81333) : ({ const Value t81332 = get(G.HUD_142, NM(1545), SITE(53096)); !truthy(t81332) ? t81332 : Value(!truthy(get(self, NM(537), SITE(53097)))); }); }))) {
return undefined;
}
if (truthy(({ const Value t81334 = get(self, NM(537), SITE(53098)); truthy(t81334) ? t81334 : get(G.low_139, NM(2222), SITE(53099)); }))) {
return ({ const Value t81335 = self; ({ const Value t81336[] = {x_38921, t_38920}; invoke(t81335, NM(205), SITE(53100), t81336, uint32_t(2)); }); });
}
const Value t81337 = get(self, NM(81), SITE(53101)); needObject(t81337); Value w_38922 = get(t81337, NM(32), SITE(53102)); Value h4_38923 = get(t81337, NM(155), SITE(53103)); double L2_38924 = std::ceil((num(lengthOf(get(self, NM(99), SITE(53104)), SITE(53105))) / 2.0)); Value row7_38925 = ({ const Value t81338 = get(self, NM(1345), SITE(53106)); !truthy(t81338) ? t81338 : lengthOf(get(self, NM(99), SITE(53107)), SITE(53108)); }); Value cw_38926 = (truthy(row7_38925) ? Value(((num(w_38922) - (14.0 * (num(row7_38925) - 1.0))) / num(row7_38925))) : ({ const Value t81339[] = {w_38922}; call(G.flank_143, undefined, t81339, uint32_t(1)); })); double ch2_38927 = (truthy(row7_38925) ? 62.0 : Jmin(66.0, (num(h4_38923) / 4.0))); double y02_38928 = ((num(h4_38923) - (ch2_38927 * 4.0)) / 2.0); double fs_38930 = Jmin(Jmin(25.0, (ch2_38927 * 0.42)), Jmax(13.0, ((ch2_38927 - 31.0) / 0.82)));
if (truthy(({ const Value t81340 = get(get(self, NM(81), SITE(53109)), NM(2227), SITE(53110)); truthy(t81340) ? t81340 : Value(!truthy(get(self, NM(2411), SITE(53111)))); }))) {
{
(void)({ const Value t81342 = ({ const Value t81341[] = {Value(100.0), Value(600.0)}; call(G.F_114, undefined, t81341, uint32_t(2)); }); set(x_38921, NM(48), t81342, SITE(53112)); t81342; });
double n3_38932 = (num(get(({ const Value t81343 = x_38921; ({ const Value t81344[] = {TX(33)}; invoke(t81343, NM(50), SITE(53113), t81344, uint32_t(1)); }); }), NM(51), SITE(53114))) / 100.0); double dot2_38933 = (num(get(({ const Value t81345 = x_38921; ({ const Value t81346[] = {TX(2624)}; invoke(t81345, NM(50), SITE(53115), t81346, uint32_t(1)); }); }), NM(51), SITE(53116))) / 100.0); double minus_38934 = (num(get(({ const Value t81347 = x_38921; ({ const Value t81348[] = {TX(4407)}; invoke(t81347, NM(50), SITE(53117), t81348, uint32_t(1)); }); }), NM(51), SITE(53118))) / 100.0);
(void)({ const Value t81350 = ({ const Value t81349[] = {Value(12.0)}; call(G.F_114, undefined, t81349, uint32_t(1)); }); set(x_38921, NM(48), t81350, SITE(53119)); t81350; });
(void)({ const Value t81353 = ({ const Value t81351 = get(self, NM(99), SITE(53120)); ({ const Value t81352[] = {Value(function(w5657, "", 1, {Value(dot2_38933), Value(minus_38934), Value(n3_38932), Value(fs_38930), cw_38926, x_38921}, 2))}; invoke(t81351, NM(41), SITE(53121), t81352, uint32_t(1)); }); }); set(self, NM(2411), t81353, SITE(53122)); t81353; });
}
}
(void)({ const Value t81354 = get(self, NM(81), SITE(53123)); ({ const Value t81355[] = {Value(function(w5660, "", 1, {Value(ch2_38927), Value(fs_38930), cw_38926, row7_38925, h4_38923, Value(L2_38924), w_38922, Value(y02_38928), self}, 2))}; invoke(t81354, NM(2410), SITE(53124), t81355, uint32_t(1)); }); });
if (truthy(get(G.EYE_145, NM(171), SITE(53125)))) {
{
(void)({ const Value t81356 = TX(1723); set(x_38921, NM(273), t81356, SITE(53126)); t81356; });
(void)({ const Value t81357 = glue({TX(4726), Value((1.0 - (0.72 * num(get(G.EYE_145, NM(171), SITE(53127)))))), TX(74)}); set(x_38921, NM(49), t81357, SITE(53128)); t81357; });
(void)({ const Value t81358 = x_38921; ({ const Value t81359[] = {Value(0.0), Value(0.0), w_38922, h4_38923}; invoke(t81358, NM(235), SITE(53129), t81359, uint32_t(4)); }); });
(void)({ const Value t81360 = TX(98); set(x_38921, NM(273), t81360, SITE(53130)); t81360; });
}
}
(void)({ const Value t81361 = get(self, NM(99), SITE(53131)); ({ const Value t81362[] = {Value(function(w5662, "", 2, {Value(ch2_38927), t_38920, cw_38926, x_38921, row7_38925, h4_38923, Value(L2_38924), w_38922, Value(y02_38928), self}, 2))}; invoke(t81361, NM(12), SITE(53132), t81362, uint32_t(1)); }); });
(void)({ const double t81363 = 1.0; set(x_38921, NM(151), Value(t81363), SITE(53133)); t81363; });
return undefined;
}
// mix2 4654
Value w5894(const Call& c) { (void)c;     Value a2_40460 = c[0]; Value b_40461 = c[1]; Value f3_40462 = c[2]; 
return add(a2_40460, Value(((num(b_40461) - num(a2_40460)) * num(f3_40462))));
}
// z 4802
Value f5905(Value k_40586, double ax2_40587, double ay2_40588, double bx2_40589, double by2_40590, Value lit6_40573, Value x_40566, Value ch2_40576) { 
if (equal(Value(f5904(k_40586, ch2_40576)), lit6_40573)) {
{
(void)({ const Value t85184 = x_40566; ({ const Value t85185[] = {Value(ax2_40587), Value(ay2_40588)}; invoke(t85184, NM(139), SITE(55477), t85185, uint32_t(2)); }); });
(void)({ const Value t85186 = x_40566; ({ const Value t85187[] = {Value(bx2_40589), Value(by2_40590)}; invoke(t85186, NM(138), SITE(55478), t85187, uint32_t(2)); }); });
}
}
return undefined;
}
// function 6320
Value w6031(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_41308 = c.fn->held_()[0]; const Value S37_41309 = c.fn->held_()[1];  Value i_41312 = c[0]; Value f3_41313 = c[1]; 
return ({ const Value t87378 = self; ({ const Value t87379[] = {p_41308, f3_41313, (({ double t87380 = (num(f3_41313) * num(get(S37_41309, NM(252), SITE(56865)))); less(Value(t87380), get(S37_41309, NM(1067), SITE(56866)), 3); }) ? TX(5775) : TX(5776))}; invoke(t87378, NM(1564), SITE(56867), t87379, uint32_t(3)); }); });
}
// health 7169
Value w6127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_41737 = c[0]; Value px3_41738 = c[1]; Value top2_41739 = c[2]; Value name_41740 = c[3]; Value v_41741 = c[4]; Value right_41742 = c[5]; 
Value c2_41743 = (less(v_41741, Value(60.0), 1) ? get(G.C_113, NM(59), SITE(57789)) : (less(v_41741, Value(25.0), 1) ? get(G.C_113, NM(58), SITE(57790)) : get(G.C_113, NM(1067), SITE(57791)))); double w_41744 = 44.0; Value l_41745 = (truthy(right_41742) ? Value((num(px3_41738) - w_41744)) : px3_41738);
(void)({ const Value t88627 = ({ const Value t88626[] = {Value(10.5)}; call(G.F_114, undefined, t88626, uint32_t(1)); }); set(x_41737, NM(48), t88627, SITE(57792)); t88627; });
(void)({ const Value t88628 = get(G.C_113, NM(210), SITE(57793)); set(x_41737, NM(49), t88628, SITE(57794)); t88628; });
(void)({ const Value t88629 = TX(35); set(x_41737, NM(52), t88629, SITE(57795)); t88629; });
(void)({ const Value t88630 = TX(2262); set(x_41737, NM(1665), t88630, SITE(57796)); t88630; });
(void)({ const Value t88631 = TX(5942); set(x_41737, NM(131), t88631, SITE(57797)); t88631; });
(void)({ const double t88632 = 2.0; set(x_41737, NM(135), Value(t88632), SITE(57798)); t88632; });
(void)({ const Value t88633 = TX(70); set(x_41737, NM(129), t88633, SITE(57799)); t88633; });
(void)({ const Value t88634 = x_41737; ({ const Value t88635[] = {name_41740, l_41745, add(top2_41739, Value(9.5))}; invoke(t88634, NM(1666), SITE(57800), t88635, uint32_t(3)); }); });
(void)({ const Value t88636 = get(G.C_113, NM(59), SITE(57801)); set(x_41737, NM(49), t88636, SITE(57802)); t88636; });
(void)({ const Value t88637 = x_41737; ({ const Value t88638[] = {name_41740, l_41745, add(top2_41739, Value(9.5))}; invoke(t88637, NM(53), SITE(57803), t88638, uint32_t(3)); }); });
(void)({ Value t88640 = add(l_41745, Value(w_41744)); Value t88641 = add(top2_41739, Value(9.5)); f19(x_41737, Value(std::ceil(num(v_41741))), t88640, t88641, ({ const Value t88639[] = {Value(10.5), Value(600.0)}; call(G.F_114, undefined, t88639, uint32_t(2)); }), c2_41743, undefined); });
(void)({ const Value t88642 = get(G.C_113, NM(1464), SITE(57804)); set(x_41737, NM(49), t88642, SITE(57805)); t88642; });
(void)({ const Value t88643 = x_41737; ({ const Value t88644[] = {l_41745, add(top2_41739, Value(12.5)), Value(w_41744), Value(2.5)}; invoke(t88643, NM(235), SITE(57806), t88644, uint32_t(4)); }); });
(void)({ const Value t88645 = c2_41743; set(x_41737, NM(49), t88645, SITE(57807)); t88645; });
(void)({ const Value t88646 = x_41737; ({ const Value t88647[] = {l_41745, add(top2_41739, Value(12.5)), Value((w_41744 * num(({ const Value t88648[] = {Value((num(v_41741) / 100.0))}; call(G.clamp3_167, undefined, t88648, uint32_t(1)); })))), Value(2.5)}; invoke(t88646, NM(235), SITE(57808), t88647, uint32_t(4)); }); });
return undefined;
}
// state 7205
Value w6131(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_41764 = c[0]; Value t_41765 = c[1]; Value L2_41766 = c[2]; 
Value s2_41767 = (!truthy(get(t_41765, NM(1366), SITE(57879))) ? null : (truthy(get(t_41765, NM(2254), SITE(57878))) ? listed({TX(5946), get(G.C_113, NM(58), SITE(57855))}) : (!truthy(get(t_41765, NM(2178), SITE(57877))) ? listed({TX(5947), get(G.C_113, NM(58), SITE(57856))}) : (truthy(get(t_41765, NM(1939), SITE(57876))) ? listed({TX(5948), get(G.C_113, NM(1067), SITE(57857))}) : (truthy(get(t_41765, NM(1810), SITE(57875))) ? listed({TX(5949), get(G.C_113, NM(1067), SITE(57858))}) : (truthy(get(t_41765, NM(2261), SITE(57874))) ? listed({TX(5950), get(G.C_113, NM(58), SITE(57859))}) : (truthy(get(t_41765, NM(2160), SITE(57873))) ? listed({TX(5951), get(G.C_113, NM(1067), SITE(57860))}) : (truthy(get(t_41765, NM(2206), SITE(57872))) ? listed({TX(5952), TX(5953)}) : ((less(get(t_41765, NM(1900), SITE(57870)), Value(0.3), 1) && less(get(t_41765, NM(2366), SITE(57871)), Value(6.0), 1)) ? listed({TX(5954), get(G.C_113, NM(58), SITE(57861))}) : ((less(get(t_41765, NM(1900), SITE(57868)), Value((-0.3)), 0) && less(get(t_41765, NM(1739), SITE(57869)), Value(5.0), 1)) ? listed({TX(5955), get(G.C_113, NM(58), SITE(57862))}) : (truthy(get(t_41765, NM(2458), SITE(57867))) ? listed({TX(5956), get(G.C_113, NM(59), SITE(57863))}) : ((less(get(t_41765, NM(522), SITE(57865)), Value(0.05), 1) && less(get(t_41765, NM(1739), SITE(57866)), Value(3.0), 1)) ? listed({TX(5957), get(G.C_113, NM(1067), SITE(57864))}) : null))))))))))));
if (!truthy(s2_41767)) {
return undefined;
}
double room7_41768 = (({ Value t88691 = get(self, NM(2416), SITE(57880)); (num(t88691) - num(get(self, NM(2415), SITE(57881)))); }) - 4.0);
double q2_41769 = 13.0;
(void)({ const Value t88693 = ({ const Value t88692[] = {Value(q2_41769), Value(600.0)}; call(G.F_114, undefined, t88692, uint32_t(2)); }); set(x_41764, NM(48), t88693, SITE(57882)); t88693; });
(void)(q2_41769 = Jmax(9.8, Jmin(13.0, ({ double t88696 = (q2_41769 * room7_41768); (t88696 / num(get(({ const Value t88694 = x_41764; ({ const Value t88695[] = {element(s2_41767, 0.0)}; invoke(t88694, NM(50), SITE(57883), t88695, uint32_t(1)); }); }), NM(51), SITE(57884)))); }))));
(void)({ const Value t88698 = ({ const Value t88697[] = {Value(q2_41769), Value(600.0)}; call(G.F_114, undefined, t88697, uint32_t(2)); }); set(x_41764, NM(48), t88698, SITE(57885)); t88698; });
(void)({ const Value t88699 = TX(34); set(x_41764, NM(52), t88699, SITE(57886)); t88699; });
(void)({ const Value t88700 = TX(2262); set(x_41764, NM(1665), t88700, SITE(57887)); t88700; });
(void)({ const Value t88701 = element(s2_41767, 1.0); set(x_41764, NM(49), t88701, SITE(57888)); t88701; });
(void)({ const Value t88702 = x_41764; ({ const Value t88703[] = {element(s2_41767, 0.0), Value((num(({ Value t88704 = get(self, NM(2415), SITE(57889)); add(t88704, get(self, NM(2416), SITE(57890))); })) / 2.0)), Value((num(get(L2_41766, NM(1756), SITE(57891))) - 3.0))}; invoke(t88702, NM(53), SITE(57892), t88703, uint32_t(3)); }); });
(void)({ const Value t88705 = TX(35); set(x_41764, NM(52), t88705, SITE(57893)); t88705; });
return undefined;
}
// n 7564
Value w6144(const Call& c) { (void)c;     Value r_41819 = c[0]; 
return Value((70.0 + double(i32((num(({ const Value t88794[] = {Value(4.0)}; call(r_41819, undefined, t88794, uint32_t(1)); })) * 50.0)) | i32(0.0))));
}
// stroke 8745
Value w6192(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_42008 = c[0]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
if (equal(q2_42008, ({ 0.0; undefined; }))) { (void)({ const Value t89026 = get(G.P_274, NM(136), SITE(58085)); ({ const Value t89027[] = {self}; invoke(t89026, NM(272), SITE(58086), t89027, uint32_t(1)); }); });
 } else { (void)({ const Value t89028 = get(G.P_274, NM(136), SITE(58087)); ({ const Value t89029[] = {self, q2_42008}; invoke(t89028, NM(272), SITE(58088), t89029, uint32_t(2)); }); });
 }
return undefined;
}
// rowers 9538
Value w6252(const Call& c) { Globals& G = *now_; (void)c;     Value K_42290 = c[0]; Value i_42291 = c[1]; Value T4_42292 = c[2]; 
const Value t89673 = T4_42292; needObject(t89673); Value r_42293 = get(t89673, NM(97), SITE(58589)); Value R3_42294 = ({ const Value t89674[] = {K_42290}; call(G.river_337, undefined, t89674, uint32_t(1)); });
if (((!truthy(R3_42294) || less(get(get(K_42290, NM(190), SITE(58590)), NM(321), SITE(58591)), Value((-2.5)), 0)) || less(get(get(K_42290, NM(91), SITE(58592)), NM(70), SITE(58593)), Value(8.0), 0))) {
return undefined;
}
double z_42295 = (130.0 + (30.0 * num(({ const Value t89675[] = {Value(1.0)}; call(r_42293, undefined, t89675, uint32_t(1)); })))); double dir_42296 = (less(({ const Value t89676[] = {Value(2.0)}; call(r_42293, undefined, t89676, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double m3_42297 = ({ Value t89677 = get(K_42290, NM(154), SITE(58594)); (num(t89677) / num(add(Value(z_42295), get(K_42290, NM(249), SITE(58595))))); }); Value y_42298 = ({ const Value t89678 = K_42290; ({ const Value t89679[] = {get(R3_42294, NM(395), SITE(58596)), Value(z_42295)}; invoke(t89678, NM(261), SITE(58597), t89679, uint32_t(2)); }); }); double h4_42299 = Jmod(num(get(get(K_42290, NM(92), SITE(58598)), NM(93), SITE(58599))), 24.0); bool eight_42300 = ((h4_42299 < 10.0) || (h4_42299 > 16.5)); Value x_42301 = ({ Value t89682 = get(i_42291, NM(81), SITE(58600)); add(t89682, ({ const Value t89680[] = {K_42290, Value(400.0), Value((eight_42300 ? 4.6 : 1.4)), ({ const Value t89681[] = {Value(3.0)}; call(r_42293, undefined, t89681, uint32_t(1)); }), Value(dir_42296)}; call(G.run2_338, undefined, t89680, uint32_t(5)); })); }); const Value t89683 = K_42290; needObject(t89683); Value c2_42302 = get(t89683, NM(99), SITE(58601));
{ double b_42303 = 0.0;
for (; (b_42303 < (eight_42300 ? 1.0 : 4.0)); (b_42303 = (b_42303 + 1.0))) {
{
Value X_42304 = ({ const Value t89685 = K_42290; ({ const Value t89686[] = {Value((num(add(x_42301, Value((b_42303 * 9.0)))) - 12.0)), Value((z_42295 + (b_42303 * 3.0)))}; invoke(t89685, NM(260), SITE(58602), t89686, uint32_t(2)); }); }); double L2_42305 = (eight_42300 ? 17.6 : 4.4); double n3_42306 = (eight_42300 ? 9.0 : 1.0);
if ((less(X_42304, Value((num(get(get(K_42290, NM(204), SITE(58603)), NM(0), SITE(58604))) - 40.0)), 0) || less(X_42304, add(get(K_42290, NM(264), SITE(58605)), Value(40.0)), 1))) {
continue;
}
Value P14_42307 = ({ const Value t89687[] = {K_42290, X_42304, y_42298, Value(m3_42297), get(T4_42292, NM(195), SITE(58606)), Value(dir_42296)}; call(G.pen_333, undefined, t89687, uint32_t(6)); });
(void)({ const double t89688 = 0.7; set(get(K_42290, NM(99), SITE(58607)), NM(135), Value(t89688), SITE(58608)); t89688; });
(void)({ const Value t89689 = P14_42307; ({ const Value t89690[] = {listed({listed({Value(((-L2_42305) / 2.0)), Value(0.05)}), listed({Value((((-L2_42305) / 2.0) + 0.8)), Value(0.32)}), listed({Value(((L2_42305 / 2.0) - 0.8)), Value(0.32)}), listed({Value((L2_42305 / 2.0)), Value(0.05)})}), ({ const Value t89691 = T4_42292; ({ const Value t89692[] = {(eight_42300 ? listed({Value(206.0), Value(186.0), Value(132.0)}) : ({ Value t89693 = listed({listed({Value(186.0), Value(74.0), Value(54.0)}), listed({Value(212.0), Value(172.0), Value(66.0)}), listed({Value(72.0), Value(118.0), Value(96.0)})}); element(t89693, Jmod(b_42303, 3.0)); }))}; invoke(t89691, NM(197), SITE(58609), t89692, uint32_t(1)); }); })}; invoke(t89689, NM(203), SITE(58610), t89690, uint32_t(2)); }); });
double beat3_42308 = (({ Value t89694 = get(K_42290, NM(94), SITE(58611)); (num(t89694) * G.TAU9_328); }) / (eight_42300 ? 2.0 : 2.6)); double lean5_42309 = (0.34 * std::sin(beat3_42308));
{ double e_42310 = 0.0;
for (; (e_42310 < n3_42306); (e_42310 = (e_42310 + 1.0))) {
{
double a2_42311 = (eight_42300 ? ((-6.6) + (e_42310 * 1.55)) : 0.0);
(void)({ const Value t89696 = P14_42307; ({ const Value t89697[] = {listed({listed({listed({Value(a2_42311), Value(0.3)}), listed({Value((a2_42311 + lean5_42309)), Value(1.1)})})}), ({ const Value t89698 = T4_42292; ({ const Value t89699[] = {listed({Value(64.0), Value(92.0), Value(130.0)})}; invoke(t89698, NM(197), SITE(58612), t89699, uint32_t(1)); }); }), Value(Jmax(1.1, (0.3 * m3_42297)))}; invoke(t89696, NM(205), SITE(58613), t89697, uint32_t(3)); }); });
(void)({ const Value t89702 = ({ const Value t89700 = T4_42292; ({ const Value t89701[] = {listed({Value(188.0), Value(152.0), Value(126.0)})}; invoke(t89700, NM(197), SITE(58614), t89701, uint32_t(1)); }); }); set(c2_42302, NM(49), t89702, SITE(58615)); t89702; });
(void)({ const Value t89703 = c2_42302; invoke(t89703, NM(132), SITE(58616), nullptr, uint32_t(0)); });
(void)({ const Value t89704 = c2_42302; ({ const Value t89705[] = {({ const Value t89706 = P14_42307; ({ const Value t89707[] = {Value((a2_42311 + (lean5_42309 * 1.1)))}; invoke(t89706, NM(76), SITE(58617), t89707, uint32_t(1)); }); }), ({ const Value t89708 = P14_42307; ({ const Value t89709[] = {Value(1.28)}; invoke(t89708, NM(198), SITE(58618), t89709, uint32_t(1)); }); }), Value(Jmax(0.7, (0.15 * m3_42297))), Value(0.0), Value(G.TAU9_328)}; invoke(t89704, NM(146), SITE(58619), t89705, uint32_t(5)); }); });
(void)({ const Value t89710 = c2_42302; invoke(t89710, NM(134), SITE(58620), nullptr, uint32_t(0)); });
if ((e_42310 < 8.0)) {
{
double q2_42312 = (std::cos(beat3_42308) * 1.3);
(void)({ const Value t89711 = P14_42307; ({ const Value t89712[] = {listed({listed({listed({Value((a2_42311 + lean5_42309)), Value(0.75)}), listed({Value((a2_42311 + q2_42312)), Value((0.02 + ((std::sin(beat3_42308) > 0.0) ? 0.5 : 0.0)))})})}), get(T4_42292, NM(195), SITE(58621)), Value(0.7)}; invoke(t89711, NM(205), SITE(58622), t89712, uint32_t(3)); }); });
}
}
}
} }
}
} }
return undefined;
}
// function 9698
Value w6271(const Call& c) { Globals& G = *now_; (void)c;   const Value terrace4_42424 = c.fn->held_()[0];  Value K_42425 = c[0]; Value n3_42426 = c[1]; Value z_42427 = c[2]; Value i0_42428 = c[3]; Value N8_42429 = c[4]; Value x02_42430 = c[5]; Value dx_42431 = c[6]; Value SP_42432 = c[7]; Value Y_42433 = c[8]; 
if (truthy(({ const bool t90025 = equal(z_42427, Value(150.0)); !t90025 ? Value(t90025) : ({ const Value t90024 = get(({ Value t90022 = get(K_42425, NM(344), SITE(58823)); element(t90022, get(K_42425, NM(345), SITE(58824))); }), NM(17), SITE(58825)); truthy(t90024) ? t90024 : get(({ Value t90023 = get(K_42425, NM(344), SITE(58826)); element(t90023, get(K_42425, NM(347), SITE(58827))); }), NM(17), SITE(58828)); }); }))) {
(void)f156(K_42425, i0_42428, N8_42429, x02_42430, dx_42431, SP_42432, Y_42433);
}
if (truthy(({ const bool t90029 = equal(z_42427, Value(95.0)); !t90029 ? Value(t90029) : ({ const Value t90028 = get(({ Value t90026 = get(K_42425, NM(344), SITE(58829)); element(t90026, get(K_42425, NM(345), SITE(58830))); }), NM(17), SITE(58831)); truthy(t90028) ? t90028 : get(({ Value t90027 = get(K_42425, NM(344), SITE(58832)); element(t90027, get(K_42425, NM(347), SITE(58833))); }), NM(17), SITE(58834)); }); }))) {
(void)f165(K_42425, i0_42428, N8_42429, x02_42430, dx_42431, SP_42432, Y_42433);
}
Value R3_42434 = ({ const Value t90030[] = {K_42425}; call(G.river_337, undefined, t90030, uint32_t(1)); });
if (!truthy(R3_42434)) {
return undefined;
}
if (equal(z_42427, Value(53.0))) {
{
double G14_42458 = 44.0; double m3_42459 = ({ Value t90031 = get(K_42425, NM(154), SITE(58835)); (num(t90031) / num(add(Value(54.0), get(K_42425, NM(249), SITE(58836))))); });
{ Box* i_42460 = box(Value(std::floor(((num(get(K_42425, NM(81), SITE(58837))) - 110.0) / G14_42458))));
for (bool t90032 = false;; t90032 = true) { if (t90032) { i_42460 = box(i_42460->v); (i_42460->v = Value((num(i_42460->v) + 1.0)));
 } if (!({ Value t90033 = i_42460->v; less(t90033, Value(std::ceil((num(add(get(K_42425, NM(81), SITE(58838)), Value(200.0))) / G14_42458))), 2); })) break;
{
double X_42461 = (num(add(i_42460->v, Value(0.5))) * G14_42458);
if ((({ Value t90035 = ({ const Value t90034[] = {K_42425, Value((X_42461 + 27.0))}; call(G.PX0_342, undefined, t90034, uint32_t(2)); }); less(t90035, Value((num(get(get(K_42425, NM(204), SITE(58839)), NM(0), SITE(58840))) - 20.0)), 0); }) || ({ Value t90037 = ({ const Value t90036[] = {K_42425, Value((X_42461 - 27.0))}; call(G.PX0_342, undefined, t90036, uint32_t(2)); }); less(t90037, add(get(K_42425, NM(264), SITE(58841)), Value(20.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t90046 = ({ const bool t90043 = (less(({ const Value t90038[] = {get(get(K_42425, NM(90), SITE(58842)), NM(72), SITE(58843)), Value(X_42461)}; call(terrace4_42424, undefined, t90038, uint32_t(2)); }), Value(0.95), 0) || less(({ const Value t90039 = get(K_42425, NM(90), SITE(58844)); ({ const Value t90040[] = {Value(X_42461), Value(function(w6272, "", 1, {}, 2))}; invoke(t90039, NM(266), SITE(58845), t90040, uint32_t(2)); }); }), Value(0.9), 0)); t90043 ? Value(t90043) : ({ const Value t90041 = get(K_42425, NM(173), SITE(58846)); ({ const Value t90042[] = {Value(function(w6273, "", 1, {Value(X_42461)}, 2))}; invoke(t90041, NM(8), SITE(58847), t90042, uint32_t(1)); }); }); }); truthy(t90046) ? t90046 : Value(!truthy(({ const Value t90044 = K_42425; ({ const Value t90045[] = {Value(X_42461), Value(45.0)}; invoke(t90044, NM(269), SITE(58848), t90045, uint32_t(2)); }); }))); }))) {
continue;
}
(void)({ Value t90050 = made(SHAPE(958), {i_42460->v}); f169(K_42425, t90050, made(SHAPE(1107), {Value(m3_42459), Value(X_42461), Value(54.0), Value(function(w6274, "r", 1, {K_42425, Value(reinterpret_cast<uint64_t>(i_42460), 0)}, 2)), ({ const Value t90047[] = {K_42425, Value(X_42461)}; call(G.ground_343, undefined, t90047, uint32_t(2)); }), ({ const Value t90048 = K_42425; ({ const Value t90049[] = {get(K_42425, NM(195), SITE(58849)), Value(0.8)}; invoke(t90048, NM(188), SITE(58850), t90049, uint32_t(2)); }); }), Value(function(w6275, "fill", 1, {K_42425}, 2))})); });
}
} }
return undefined;
}
}
const Value t90051 = K_42425; needObject(t90051); Value c2_42435 = get(t90051, NM(99), SITE(58851)); Value L2_42436 = get(t90051, NM(190), SITE(58852)); Value world_42437 = get(t90051, NM(90), SITE(58853)); Value land_42438 = get(t90051, NM(62), SITE(58854)); Value PX_42439 = get(t90051, NM(260), SITE(58855)); Value PY_42440 = get(t90051, NM(261), SITE(58856)); Value css11_42441 = get(t90051, NM(188), SITE(58857)); Value mixc12_42442 = get(t90051, NM(189), SITE(58858)); Value tone3_42443 = get(t90051, NM(248), SITE(58859)); Value box10_42444 = get(t90051, NM(204), SITE(58860)); Value right_42445 = get(t90051, NM(264), SITE(58861)); Value f3_42446 = get(t90051, NM(154), SITE(58862)); Value dz_42447 = get(t90051, NM(249), SITE(58863)); double doy_42448 = Jmod(num(({ Value t90052 = get(world_42437, NM(320), SITE(58864)); add(t90052, Value((num(get(get(K_42425, NM(92), SITE(58865)), NM(93), SITE(58866))) / 24.0))); })), 365.0);
if (((equal(z_42427, Value(900.0)) || equal(z_42427, Value(1800.0))) || equal(z_42427, Value(480.0)))) {
{
double z2_42466 = (equal(z_42427, Value(1800.0)) ? 900.0 : (equal(z_42427, Value(900.0)) ? 480.0 : 260.0)); double W6_42467 = (equal(z_42427, Value(1800.0)) ? 300.0 : (equal(z_42427, Value(900.0)) ? 150.0 : 90.0)); double a2_42468 = (std::floor(((num(i0_42428) * num(dx_42431)) / W6_42467)) - 1.0); double b_42469 = (std::ceil(((num(add(i0_42428, N8_42429)) * num(dx_42431)) / W6_42467)) + 1.0); double dx2_42471 = ((num(get(K_42425, NM(1436), SITE(58867))) * z2_42466) / num(f3_42446)); Value vine2_42473 = ({ const Value t90053[] = {Value(doy_42448)}; call(G.VINES_341, undefined, t90053, uint32_t(1)); }); double wide4_42474 = (((equal(z_42427, Value(480.0)) && !truthy(get(({ Value t90054 = get(K_42425, NM(344), SITE(58868)); element(t90054, get(K_42425, NM(345), SITE(58869))); }), NM(2473), SITE(58870)))) && !truthy(get(({ Value t90055 = get(K_42425, NM(344), SITE(58871)); element(t90055, get(K_42425, NM(347), SITE(58872))); }), NM(2473), SITE(58873)))) ? 0.4 : 0.9);
{ Box* i_42479 = box(Value(a2_42468));
for (bool t90056 = false;; t90056 = true) { if (t90056) { i_42479 = box(i_42479->v); (i_42479->v = Value((num(i_42479->v) + 1.0)));
 } if (!less(i_42479->v, Value(b_42469), 2)) break;
{
double X_42480 = (num(i_42479->v) * W6_42467);
if ((less(f6278(0.0, world_42437, i_42479, n3_42426), Value(wide4_42474), 1) || !truthy(({ const Value t90057 = world_42437; ({ const Value t90058[] = {Value((X_42480 + (W6_42467 / 2.0))), Value(function(w6279, "", 1, {}, 2))}; invoke(t90057, NM(266), SITE(58874), t90058, uint32_t(2)); }); })))) {
continue;
}
double xb_42482 = (X_42480 + (W6_42467 * (0.82 + (0.18 * num(f6278(1.0, world_42437, i_42479, n3_42426)))))); double top3_42483 = (equal(z_42427, Value(480.0)) ? 0.1 : (0.1 + (0.22 * num(f6278(2.0, world_42437, i_42479, n3_42426))))); double low9_42484 = (equal(z_42427, Value(480.0)) ? 0.6 : 0.97); Value L1_42485 = ({ const Value t90059[] = {Value(X_42480), z_42427}; call(PX_42439, undefined, t90059, uint32_t(2)); }); Value R1_42486 = ({ const Value t90060[] = {Value(xb_42482), z_42427}; call(PX_42439, undefined, t90060, uint32_t(2)); }); Value l2_42487 = ({ const Value t90061[] = {Value(X_42480), Value(z2_42466)}; call(PX_42439, undefined, t90061, uint32_t(2)); }); Value r22_42488 = ({ const Value t90062[] = {Value(xb_42482), Value(z2_42466)}; call(PX_42439, undefined, t90062, uint32_t(2)); });
if ((less(Value(Jmax(num(R1_42486), num(r22_42488))), get(box10_42444, NM(0), SITE(58875)), 0) || less(Value(Jmin(num(L1_42485), num(l2_42487))), right_42445, 1))) {
continue;
}
Value ya_42489 = f6276(X_42480, dx_42431, i0_42428, N8_42429, Y_42433); Value yb_42490 = f6276(xb_42482, dx_42431, i0_42428, N8_42429, Y_42433); Value yc_42491 = f6277(X_42480, PY_42440, land_42438, n3_42426, f3_42446, dx2_42471, z2_42466); Value yd_42492 = f6277(xb_42482, PY_42440, land_42438, n3_42426, f3_42446, dx2_42471, z2_42466);
if ((less(yc_42491, add(ya_42489, Value(5.0)), 0) || less(yd_42492, add(yb_42490, Value(5.0)), 0))) {
continue;
}
Value q2_42493 = ({ const Value t90063 = K_42425; ({ const Value t90064[] = {({ const Value t90065 = L2_42436; ({ const Value t90066[] = {({ const Value t90067[] = {Value(double(i32((num(f6278(3.0, world_42437, i_42479, n3_42426)) * 3.0)) | i32(0.0)))}; call(vine2_42473, undefined, t90067, uint32_t(1)); })}; invoke(t90065, NM(229), SITE(58876), t90066, uint32_t(1)); }); })}; invoke(t90063, NM(245), SITE(58877), t90064, uint32_t(1)); }); }); Value col_42494 = ({ const Value t90068[] = {z_42427, q2_42493}; call(tone3_42443, undefined, t90068, uint32_t(2)); });
(void)({ const Value t90069 = c2_42435; invoke(t90069, NM(132), SITE(58878), nullptr, uint32_t(0)); });
for (Walk t90070(listed({listed({Value(0.0), Value(top3_42483)}), listed({Value(0.5), Value((top3_42483 - 0.05))}), listed({Value(1.0), Value((top3_42483 + 0.05))}), listed({Value(1.0), Value(low9_42484)}), listed({Value(0.0), Value(low9_42484)})})); t90070.next();) { const Value t90071 = listOf(t90070.now()); Value u_42502 = element(t90071, 0.0); Value v_42503 = element(t90071, 1.0);
(void)({ const Value t90072 = c2_42435; ({ Arr* t90073 = array(1); spread(t90073, f6280(u_42502, v_42503, L1_42485, R1_42486, l2_42487, r22_42488, ya_42489, yb_42490, yc_42491, yd_42492)); const Value t90073r = invoke(t90072, NM(138), SITE(58879), t90073->a, uint32_t(t90073->n)); keep(t90073); t90073r; }); });
}
(void)({ const Value t90074 = c2_42435; invoke(t90074, NM(137), SITE(58880), nullptr, uint32_t(0)); });
(void)({ const Value t90076 = ({ const Value t90075[] = {col_42494, Value(0.95)}; call(css11_42441, undefined, t90075, uint32_t(2)); }); set(c2_42435, NM(49), t90076, SITE(58881)); t90076; });
(void)({ const Value t90077[] = {Value(function(w6281, "", 0, {c2_42435}, 2))}; call(G.plain_308, undefined, t90077, uint32_t(1)); });
double w_42496 = std::fabs((num(R1_42486) - num(L1_42485))); Value k_42497 = ({ const Value t90078[] = {Value(Jround((w_42496 / 3.4))), Value(5.0), Value(30.0)}; call(G.clamp_25, undefined, t90078, uint32_t(3)); });
(void)({ const Value t90079 = c2_42435; invoke(t90079, NM(132), SITE(58882), nullptr, uint32_t(0)); });
{ double e_42504 = 1.0;
for (; less(Value(e_42504), k_42497, 0); (e_42504 = (e_42504 + 1.0))) {
{
double u_42505 = (e_42504 / num(k_42497));
(void)({ const Value t90081 = c2_42435; ({ Arr* t90082 = array(1); spread(t90082, f6280(Value(u_42505), Value(top3_42483), L1_42485, R1_42486, l2_42487, r22_42488, ya_42489, yb_42490, yc_42491, yd_42492)); const Value t90082r = invoke(t90081, NM(139), SITE(58883), t90082->a, uint32_t(t90082->n)); keep(t90082); t90082r; }); });
(void)({ const Value t90083 = c2_42435; ({ Arr* t90084 = array(1); spread(t90084, f6280(Value((u_42505 + (0.04 * (num(f6278(4.0, world_42437, i_42479, n3_42426)) - 0.5)))), Value(low9_42484), L1_42485, R1_42486, l2_42487, r22_42488, ya_42489, yb_42490, yc_42491, yd_42492)); const Value t90084r = invoke(t90083, NM(138), SITE(58884), t90084->a, uint32_t(t90084->n)); keep(t90084); t90084r; }); });
}
} }
(void)({ const Value t90087 = ({ const Value t90085[] = {({ const Value t90086[] = {col_42494, get(L2_42436, NM(62), SITE(58885)), Value(0.55)}; call(mixc12_42442, undefined, t90086, uint32_t(3)); }), Value(0.55)}; call(css11_42441, undefined, t90085, uint32_t(2)); }); set(c2_42435, NM(131), t90087, SITE(58886)); t90087; });
(void)({ const double t90088 = 0.8; set(c2_42435, NM(135), Value(t90088), SITE(58887)); t90088; });
(void)({ const Value t90089 = c2_42435; invoke(t90089, NM(136), SITE(58888), nullptr, uint32_t(0)); });
if ((equal(z_42427, Value(900.0)) && less(f6278(5.0, world_42437, i_42479, n3_42426), Value(0.75), 0))) {
{
(void)({ const Value t90090 = c2_42435; invoke(t90090, NM(132), SITE(58889), nullptr, uint32_t(0)); });
for (Walk t90091(listed({Value(0.42), Value(0.7)})); t90091.next();) { Value v_42506 = t90091.now();
{
(void)({ const Value t90092 = c2_42435; ({ Arr* t90093 = array(1); spread(t90093, f6280(Value(0.0), v_42506, L1_42485, R1_42486, l2_42487, r22_42488, ya_42489, yb_42490, yc_42491, yd_42492)); const Value t90093r = invoke(t90092, NM(139), SITE(58890), t90093->a, uint32_t(t90093->n)); keep(t90093); t90093r; }); });
(void)({ const Value t90094 = c2_42435; ({ Arr* t90095 = array(1); spread(t90095, f6280(Value(0.5), add(v_42506, Value((0.03 * num(f6278(6.0, world_42437, i_42479, n3_42426))))), L1_42485, R1_42486, l2_42487, r22_42488, ya_42489, yb_42490, yc_42491, yd_42492)); const Value t90095r = invoke(t90094, NM(138), SITE(58891), t90095->a, uint32_t(t90095->n)); keep(t90095); t90095r; }); });
(void)({ const Value t90096 = c2_42435; ({ Arr* t90097 = array(1); spread(t90097, f6280(Value(1.0), v_42506, L1_42485, R1_42486, l2_42487, r22_42488, ya_42489, yb_42490, yc_42491, yd_42492)); const Value t90097r = invoke(t90096, NM(138), SITE(58892), t90097->a, uint32_t(t90097->n)); keep(t90097); t90097r; }); });
}
}
(void)({ const Value t90102 = ({ const Value t90098[] = {({ const Value t90099[] = {z_42427, ({ const Value t90100 = L2_42436; ({ const Value t90101[] = {listed({Value(136.0), Value(128.0), Value(118.0)})}; invoke(t90100, NM(229), SITE(58893), t90101, uint32_t(1)); }); })}; call(tone3_42443, undefined, t90099, uint32_t(2)); }), Value(0.8)}; call(css11_42441, undefined, t90098, uint32_t(2)); }); set(c2_42435, NM(131), t90102, SITE(58894)); t90102; });
(void)({ const double t90103 = 1.0; set(c2_42435, NM(135), Value(t90103), SITE(58895)); t90103; });
(void)({ const Value t90104 = c2_42435; invoke(t90104, NM(136), SITE(58896), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
if (!equal(z_42427, Value(260.0))) {
return undefined;
}
Value top2_42449 = Value(array()); double step3_42450 = 8.0;
bool any2_42451 = false;
{ double i_42507 = std::floor((num(({ Value t90109 = get(K_42425, NM(81), SITE(58897)); add(t90109, Value((({ double t90108 = ({ double t90107 = (num(get(box10_42444, NM(0), SITE(58898))) - 20.0); (t90107 - num(({ const Value t90106[] = {get(K_42425, NM(81), SITE(58899)), Value(300.0)}; call(PX_42439, undefined, t90106, uint32_t(2)); }))); }); (t90108 * num(add(Value(300.0), dz_42447))); }) / num(f3_42446)))); })) / step3_42450)); Value x_42508 = Value((-9000000000.0));
for (; ({ Value t90110 = x_42508; less(t90110, add(right_42445, Value(20.0)), 2); }); (i_42507 = (i_42507 + 1.0))) {
{
(void)(x_42508 = ({ const Value t90111[] = {Value((i_42507 * step3_42450)), Value(300.0)}; call(PX_42439, undefined, t90111, uint32_t(2)); }));
Value zf_42509 = Value(300.0);
{ double e_42512 = 0.0;
for (; (e_42512 < 2.0); (e_42512 = (e_42512 + 1.0))) {
{
Value X2_42513 = ({ Value t90116 = get(K_42425, NM(81), SITE(58900)); add(t90116, Value((({ double t90115 = ({ Value t90114 = x_42508; (num(t90114) - num(({ const Value t90113[] = {get(K_42425, NM(81), SITE(58901)), Value(30.0)}; call(PX_42439, undefined, t90113, uint32_t(2)); }))); }); (t90115 * num(add(zf_42509, dz_42447))); }) / num(f3_42446)))); });
(void)(zf_42509 = ({ const Value t90117[] = {world_42437, X2_42513}; call(G.far2_345, undefined, t90117, uint32_t(2)); }));
}
} }
Value X_42510 = ({ Value t90121 = get(K_42425, NM(81), SITE(58902)); add(t90121, Value((({ double t90120 = ({ Value t90119 = x_42508; (num(t90119) - num(({ const Value t90118[] = {get(K_42425, NM(81), SITE(58903)), Value(30.0)}; call(PX_42439, undefined, t90118, uint32_t(2)); }))); }); (t90120 * num(add(zf_42509, dz_42447))); }) / num(f3_42446)))); }); Value y_42511 = ({ const Value t90122[] = {get(R3_42434, NM(395), SITE(58904)), zf_42509}; call(PY_42440, undefined, t90122, uint32_t(2)); });
if (less(zf_42509, Value(84.0), 1)) {
(void)(any2_42451 = true);
}
(void)({ const Value t90123 = top2_42449; ({ const Value t90124[] = {listed({x_42508, y_42511, X_42510})}; invoke(t90123, NM(5), SITE(58905), t90124, uint32_t(1)); }); });
}
} }
if (!any2_42451) {
return undefined;
}
Value y12_42452 = ({ const Value t90125[] = {get(R3_42434, NM(395), SITE(58906)), Value(78.0)}; call(PY_42440, undefined, t90125, uint32_t(2)); }); double y02_42453 = num(({ const Value t90126 = global(NM(39), SITE(58907)); ({ Arr* t90127 = array(1); spread(t90127, ({ const Value t90128 = top2_42449; ({ const Value t90129[] = {Value(function(w6282, "", 1, {}, 2))}; invoke(t90128, NM(41), SITE(58908), t90129, uint32_t(1)); }); })); const Value t90127r = invoke(t90126, NM(251), SITE(58909), t90127->a, uint32_t(t90127->n)); keep(t90127); t90127r; }); })); Value g_42454 = ({ const Value t90130 = c2_42435; ({ const Value t90131[] = {Value(0.0), Value(y02_42453), Value(0.0), Value(Jmax(num(y12_42452), (y02_42453 + 4.0)))}; invoke(t90130, NM(225), SITE(58910), t90131, uint32_t(4)); }); }); Value slope2_42455 = ({ const Value t90132[] = {({ const Value t90133[] = {Value(500.0)}; call(tone3_42443, undefined, t90133, uint32_t(1)); }), get(L2_42436, NM(62), SITE(58911)), Value(0.35)}; call(mixc12_42442, undefined, t90132, uint32_t(3)); }); Value sky2_42456 = ({ const Value t90134[] = {get(L2_42436, NM(38), SITE(58912)), get(L2_42436, NM(238), SITE(58913)), Value(0.55)}; call(mixc12_42442, undefined, t90134, uint32_t(3)); }); Value deep4_42457 = ({ const Value t90135[] = {sky2_42456, ({ const Value t90136 = L2_42436; ({ const Value t90137[] = {listed({Value(72.0), Value(96.0), Value(88.0)})}; invoke(t90136, NM(229), SITE(58914), t90137, uint32_t(1)); }); }), Value(0.45)}; call(mixc12_42442, undefined, t90135, uint32_t(3)); });
(void)({ const Value t90138 = g_42454; ({ const Value t90139[] = {Value(0.0), ({ const Value t90140[] = {({ const Value t90141[] = {slope2_42455, deep4_42457, Value(0.25)}; call(mixc12_42442, undefined, t90141, uint32_t(3)); })}; call(css11_42441, undefined, t90140, uint32_t(1)); })}; invoke(t90138, NM(226), SITE(58915), t90139, uint32_t(2)); }); });
(void)({ const Value t90142 = g_42454; ({ const Value t90143[] = {Value(0.3), ({ const Value t90144[] = {({ const Value t90145[] = {slope2_42455, deep4_42457, Value(0.72)}; call(mixc12_42442, undefined, t90145, uint32_t(3)); })}; call(css11_42441, undefined, t90144, uint32_t(1)); })}; invoke(t90142, NM(226), SITE(58916), t90143, uint32_t(2)); }); });
(void)({ const Value t90146 = g_42454; ({ const Value t90147[] = {Value(0.75), ({ const Value t90148[] = {deep4_42457}; call(css11_42441, undefined, t90148, uint32_t(1)); })}; invoke(t90146, NM(226), SITE(58917), t90147, uint32_t(2)); }); });
(void)({ const Value t90149 = g_42454; ({ const Value t90150[] = {Value(1.0), ({ const Value t90151[] = {({ const Value t90152[] = {deep4_42457, get(L2_42436, NM(62), SITE(58918)), Value(0.3)}; call(mixc12_42442, undefined, t90152, uint32_t(3)); })}; call(css11_42441, undefined, t90151, uint32_t(1)); })}; invoke(t90149, NM(226), SITE(58919), t90150, uint32_t(2)); }); });
(void)({ const Value t90153 = c2_42435; invoke(t90153, NM(132), SITE(58920), nullptr, uint32_t(0)); });
(void)({ const Value t90154 = c2_42435; ({ const Value t90155[] = {element(element(top2_42449, 0.0), 0.0), y12_42452}; invoke(t90154, NM(139), SITE(58921), t90155, uint32_t(2)); }); });
for (Walk t90156(top2_42449); t90156.next();) { const Value t90157 = listOf(t90156.now()); Value x_42515 = element(t90157, 0.0); Value y_42516 = element(t90157, 1.0);
(void)({ const Value t90158 = c2_42435; ({ const Value t90159[] = {x_42515, y_42516}; invoke(t90158, NM(138), SITE(58922), t90159, uint32_t(2)); }); });
}
(void)({ const Value t90160 = c2_42435; ({ const Value t90161[] = {element(({ const Value t90162 = top2_42449; ({ const Value t90163[] = {Value((-1.0))}; invoke(t90162, NM(6), SITE(58923), t90163, uint32_t(1)); }); }), 0.0), y12_42452}; invoke(t90160, NM(138), SITE(58924), t90161, uint32_t(2)); }); });
(void)({ const Value t90164 = c2_42435; invoke(t90164, NM(137), SITE(58925), nullptr, uint32_t(0)); });
(void)({ const Value t90165 = g_42454; set(c2_42435, NM(49), t90165, SITE(58926)); t90165; });
(void)({ const Value t90166 = c2_42435; invoke(t90166, NM(134), SITE(58927), nullptr, uint32_t(0)); });
(void)f141(K_42425, MISSING);
(void)({ const Value t90167 = c2_42435; invoke(t90167, NM(132), SITE(58928), nullptr, uint32_t(0)); });
(void)({ const Value t90168 = top2_42449; ({ const Value t90169[] = {Value(function(w6283, "", 2, {c2_42435}, 2))}; invoke(t90168, NM(12), SITE(58929), t90169, uint32_t(1)); }); });
(void)({ const Value t90172 = ({ const Value t90170[] = {({ const Value t90171[] = {get(K_42425, NM(195), SITE(58930)), slope2_42455, Value(0.3)}; call(mixc12_42442, undefined, t90171, uint32_t(3)); }), Value(0.6)}; call(css11_42441, undefined, t90170, uint32_t(2)); }); set(c2_42435, NM(131), t90172, SITE(58931)); t90172; });
(void)({ const double t90173 = 0.9; set(c2_42435, NM(135), Value(t90173), SITE(58932)); t90173; });
(void)({ const Value t90174 = c2_42435; invoke(t90174, NM(136), SITE(58933), nullptr, uint32_t(0)); });
(void)({ const Value t90175 = c2_42435; invoke(t90175, NM(54), SITE(58934), nullptr, uint32_t(0)); });
(void)({ const Value t90176 = c2_42435; invoke(t90176, NM(132), SITE(58935), nullptr, uint32_t(0)); });
(void)({ const Value t90177 = c2_42435; ({ const Value t90178[] = {element(element(top2_42449, 0.0), 0.0), y12_42452}; invoke(t90177, NM(139), SITE(58936), t90178, uint32_t(2)); }); });
for (Walk t90179(top2_42449); t90179.next();) { const Value t90180 = listOf(t90179.now()); Value x_42520 = element(t90180, 0.0); Value y_42521 = element(t90180, 1.0);
(void)({ const Value t90181 = c2_42435; ({ const Value t90182[] = {x_42520, y_42521}; invoke(t90181, NM(138), SITE(58937), t90182, uint32_t(2)); }); });
}
(void)({ const Value t90183 = c2_42435; ({ const Value t90184[] = {element(({ const Value t90185 = top2_42449; ({ const Value t90186[] = {Value((-1.0))}; invoke(t90185, NM(6), SITE(58938), t90186, uint32_t(1)); }); }), 0.0), y12_42452}; invoke(t90183, NM(138), SITE(58939), t90184, uint32_t(2)); }); });
(void)({ const Value t90187 = c2_42435; invoke(t90187, NM(254), SITE(58940), nullptr, uint32_t(0)); });
(void)({ const Value t90188[] = {K_42425, made(SHAPE(419), {get(R3_42434, NM(395), SITE(58941)), Value(80.0), Value(Jmax(120.0, num(({ const Value t90189 = global(NM(39), SITE(58942)); ({ Arr* t90190 = array(1); spread(t90190, ({ const Value t90191 = top2_42449; ({ const Value t90192[] = {Value(function(w6284, "", 1, {world_42437}, 2))}; invoke(t90191, NM(41), SITE(58943), t90192, uint32_t(1)); }); })); const Value t90190r = invoke(t90189, NM(252), SITE(58944), t90190->a, uint32_t(t90190->n)); keep(t90190); t90190r; }); })))), Value(91.0), listed({Value(72.0), Value(96.0), Value(88.0)})})}; call(G.waves_5254, undefined, t90188, uint32_t(2)); });
(void)({ const Value t90193 = c2_42435; invoke(t90193, NM(61), SITE(58945), nullptr, uint32_t(0)); });
return undefined;
}
// mat5 10375
Value f6329(Value q2_42756, Value a2_42757, Value base9_42753, Value made4_42754, Value mixc12_42751, Value K_42746, Value T4_42747, Value L2_42749, Value css11_42750, Value v_42752, Value c2_42748) { Globals& G = *now_; 
if (!truthy(get(q2_42756, NM(858), SITE(59310)))) {
return ({ const Value t90857[] = {q2_42756, a2_42757}; call(base9_42753, undefined, t90857, uint32_t(2)); });
}
Value key7_42758 = ({ const Value t90858 = q2_42756; invoke(t90858, NM(42), SITE(59311), nullptr, uint32_t(0)); });
Box* g_42759 = box(({ const Value t90859 = made4_42754; ({ const Value t90860[] = {key7_42758}; invoke(t90859, NM(147), SITE(59312), t90860, uint32_t(1)); }); }));
if (!truthy(g_42759->v)) {
{
double k_42760 = ({ Value t90861 = element(q2_42756, 0.0); (num(t90861) / num(element(G.STONE_379, 0.0))); }); Value b_42761 = ({ const Value t90862[] = {({ const Value t90863 = K_42746; ({ const Value t90864[] = {get(T4_42747, NM(74), SITE(59313)), ({ const Value t90865 = L2_42749; ({ const Value t90866[] = {q2_42756}; invoke(t90865, NM(229), SITE(59314), t90866, uint32_t(1)); }); })}; invoke(t90863, NM(248), SITE(59315), t90864, uint32_t(2)); }); }), get(L2_42749, NM(62), SITE(59316)), Value((0.5 * (1.0 - num(get(L2_42749, NM(223), SITE(59317))))))}; call(mixc12_42751, undefined, t90862, uint32_t(3)); });
(void)(g_42759->v = ({ const Value t90867 = c2_42748; ({ const Value t90868[] = {Value(0.0), get(T4_42747, NM(33), SITE(59318)), Value(0.0), Value(({ Value t90869 = get(T4_42747, NM(33), SITE(59319)); (num(t90869) - (160.0 * num(get(T4_42747, NM(191), SITE(59320))))); }))}; invoke(t90867, NM(225), SITE(59321), t90868, uint32_t(4)); }); }));
(void)f6330(0.0, 0.86, listed({Value(236.0), Value(196.0), Value(128.0)}), g_42759, css11_42750, mixc12_42751, b_42761, k_42760, v_42752);
(void)f6330(0.16, 0.66, listed({Value(224.0), Value(190.0), Value(130.0)}), g_42759, css11_42750, mixc12_42751, b_42761, k_42760, v_42752);
(void)f6330(0.3, 0.5, listed({Value(206.0), Value(184.0), Value(138.0)}), g_42759, css11_42750, mixc12_42751, b_42761, k_42760, v_42752);
(void)f6330(0.42, 0.62, listed({Value(204.0), Value(192.0), Value(152.0)}), g_42759, css11_42750, mixc12_42751, b_42761, k_42760, v_42752);
(void)f6330(0.62, 0.56, listed({Value(196.0), Value(188.0), Value(152.0)}), g_42759, css11_42750, mixc12_42751, b_42761, k_42760, v_42752);
(void)f6330(1.0, 0.34, listed({Value(170.0), Value(168.0), Value(142.0)}), g_42759, css11_42750, mixc12_42751, b_42761, k_42760, v_42752);
(void)({ const Value t90870 = made4_42754; ({ const Value t90871[] = {key7_42758, g_42759->v}; invoke(t90870, NM(150), SITE(59322), t90871, uint32_t(2)); }); });
}
}
return g_42759->v;
}
Value w6329(const Call& c) { (void)c; const Value base9_42753 = c.fn->held_()[0]; const Value made4_42754 = c.fn->held_()[1]; const Value mixc12_42751 = c.fn->held_()[2]; const Value K_42746 = c.fn->held_()[3]; const Value T4_42747 = c.fn->held_()[4]; const Value L2_42749 = c.fn->held_()[5]; const Value css11_42750 = c.fn->held_()[6]; const Value v_42752 = c.fn->held_()[7]; const Value c2_42748 = c.fn->held_()[8]; return Value(f6329(c[0], c[1], base9_42753, made4_42754, mixc12_42751, K_42746, T4_42747, L2_42749, css11_42750, v_42752, c2_42748)); }
// p 10613
Value f6360(Value X_42897, Value h4_42898, Value z_42899, Value K_42871) { 
return listed({({ const Value t91222 = K_42871; ({ const Value t91223[] = {X_42897, z_42899}; invoke(t91222, NM(260), SITE(59563), t91223, uint32_t(2)); }); }), ({ const Value t91224 = K_42871; ({ const Value t91225[] = {h4_42898, z_42899}; invoke(t91224, NM(261), SITE(59564), t91225, uint32_t(2)); }); })});
}
// function 11544
Value w6430(const Call& c) { (void)c;   const Value foot7_43348 = c.fn->held_()[0]; const double h4_43344 = num(c.fn->held_()[1]); const Value i_43335 = c.fn->held_()[2]; const Value K_43334 = c.fn->held_()[3]; const double w_43345 = num(c.fn->held_()[4]);  Value a2_43368 = c[0]; 
return Value(({ double t92442 = f6424(a2_43368, h4_43344, i_43335); Jmax(t92442, f6426(a2_43368, i_43335, K_43334, w_43345)); }));
}
// boxship 13016
Value w6506(const Call& c) { Globals& G = *now_; (void)c;     Value K_44011 = c[0]; Value i_44012 = c[1]; Value T4_44013 = c[2]; 
Value A3_44014 = ({ const Value t94462[] = {K_44011, i_44012, T4_44013, Value(4.2), Value(2400.0)}; call(G.afloat_433, undefined, t94462, uint32_t(5)); });
if ((!truthy(A3_44014) || ({ double t94464 = std::fabs((({ Value t94463 = get(A3_44014, NM(76), SITE(61893)); (num(t94463) - num(get(get(K_44011, NM(204), SITE(61894)), NM(0), SITE(61895)))); }) - 200.0)); (t94464 > (1100.0 + (240.0 * num(get(A3_44014, NM(191), SITE(61896)))))); }))) {
return undefined;
}
Value P14_44015 = ({ Value t94465 = get(A3_44014, NM(798), SITE(61897)); f89(K_44011, t94465, made(SHAPE(171), {get(A3_44014, NM(85), SITE(61898))})); }); double len_44016 = 366.0; Value col_44017 = ({ Value t94468 = listed({listed({Value(46.0), Value(88.0), Value(120.0)}), listed({Value(148.0), Value(50.0), Value(46.0)}), listed({Value(52.0), Value(96.0), Value(76.0)}), listed({Value(60.0), Value(62.0), Value(72.0)})}); element(t94468, double(i32((num(({ const Value t94466 = T4_44013; ({ const Value t94467[] = {Value(4.0)}; invoke(t94466, NM(97), SITE(61899), t94467, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }); Value BOX6_44018 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t94469[] = {P14_44015, Value(len_44016), Value(17.0), col_44017, listed({Value(128.0), Value(50.0), Value(44.0)})}; call(G.hull2_431, undefined, t94469, uint32_t(5)); });
(void)({ const Value t94470[] = {K_44011, P14_44015, Value((-183.0)), Value(120.0), Value(1.2)}; call(G.wake2_432, undefined, t94470, uint32_t(5)); });
{ double e_44019 = 0.0;
for (; (e_44019 < 21.0); (e_44019 = (e_44019 + 1.0))) {
{
double a2_44020 = ((-168.0) + (e_44019 * 15.4));
if (((e_44019 == 4.0) || (e_44019 == 14.0))) {
{
(void)({ const Value t94472 = P14_44015; ({ const Value t94473[] = {Value(a2_44020), Value(17.0), Value(13.0), Value(((e_44019 == 14.0) ? 42.0 : 34.0)), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t94472, NM(204), SITE(61900), t94473, uint32_t(5)); }); });
if ((e_44019 == 14.0)) {
{
(void)({ const Value t94474 = P14_44015; ({ const Value t94475[] = {Value((a2_44020 - 4.0)), Value(52.0), Value(21.0), Value(4.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t94474, NM(204), SITE(61901), t94475, uint32_t(5)); }); });
(void)({ const Value t94476 = P14_44015; ({ const Value t94477[] = {Value((a2_44020 + 1.0)), Value(22.0), Value(3.0), Value(7.0), Value(4.0), Value(4.2), Value(2.0), Value(1.5), get(i_44012, NM(72), SITE(61902))}; invoke(t94476, NM(214), SITE(61903), t94477, uint32_t(9)); }); });
(void)({ const Value t94478 = P14_44015; ({ const Value t94479[] = {Value((a2_44020 - 3.0)), Value(53.0), Value(6.0), Value(1.0), Value(3.4), Value(0.0), Value(2.6), Value(1.6), add(get(i_44012, NM(72), SITE(61904)), Value(1.0))}; invoke(t94478, NM(214), SITE(61905), t94479, uint32_t(9)); }); });
}
}
continue;
}
}
double hh_44021 = (5.0 + double(i32((num(({ const Value t94480 = T4_44013; ({ const Value t94481[] = {Value(5.0), Value(e_44019)}; invoke(t94480, NM(97), SITE(61906), t94481, uint32_t(2)); }); })) * 5.0)) | i32(0.0)));
{ double q2_44022 = 0.0;
for (; (q2_44022 < hh_44021); (q2_44022 = (q2_44022 + 1.0))) {
(void)({ const Value t94483 = P14_44015; ({ const Value t94484[] = {Value(a2_44020), Value((17.4 + (q2_44022 * 2.6))), Value(14.0), Value(2.6), element(BOX6_44018, double(i32((num(({ const Value t94485 = T4_44013; ({ const Value t94486[] = {Value(6.0), Value(({ double t94487 = (e_44019 * 11.0); (t94487 + q2_44022); }))}; invoke(t94485, NM(97), SITE(61907), t94486, uint32_t(2)); }); })) * 6.0)) | i32(0.0))), Value(less(get(A3_44014, NM(191), SITE(61908)), Value(1.6), 1))}; invoke(t94483, NM(204), SITE(61909), t94484, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t94488 = P14_44015; ({ const Value t94489[] = {Value(180.0), Value(30.0), Value(2.0), G.WHITE2_261, Value(0.9)}; invoke(t94488, NM(217), SITE(61910), t94489, uint32_t(5)); }); });
(void)({ const Value t94490 = P14_44015; ({ const Value t94491[] = {Value((-178.0)), Value(26.0), Value(1.8), G.WHITE2_261, Value(0.9)}; invoke(t94490, NM(217), SITE(61911), t94491, uint32_t(5)); }); });
(void)({ const Value t94492[] = {K_44011, P14_44015, Value((-183.0)), Value(183.0), Value(6.0)}; call(G.mirror_273, undefined, t94492, uint32_t(5)); });
for (Walk t94493(listed({Value(212.0), Value((-205.0))})); t94493.next();) { Value d_44023 = t94493.now();
{
(void)({ const Value t94494 = P14_44015; ({ const Value t94495[] = {listed({listed({Value((num(d_44023) - 14.0)), Value(0.0)}), listed({Value((num(d_44023) - 14.0)), Value(3.0)}), listed({add(d_44023, Value(9.0)), Value(3.0)}), listed({add(d_44023, Value(14.0)), Value(4.4)}), listed({add(d_44023, Value(12.0)), Value(0.0)})}), listed({Value(52.0), Value(60.0), Value(66.0)})}; invoke(t94494, NM(203), SITE(61912), t94495, uint32_t(2)); }); });
(void)({ const Value t94496 = P14_44015; ({ const Value t94497[] = {Value((num(d_44023) - 1.0)), Value(3.0), Value(9.0), Value(4.6), listed({Value(206.0), Value(74.0), Value(52.0)})}; invoke(t94496, NM(204), SITE(61913), t94497, uint32_t(5)); }); });
(void)({ const Value t94498 = P14_44015; ({ const Value t94499[] = {add(d_44023, Value(1.0)), Value(7.6), Value(5.0), Value(2.8), listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t94498, NM(204), SITE(61914), t94499, uint32_t(5)); }); });
(void)({ const Value t94500 = P14_44015; ({ const Value t94501[] = {listed({listed({listed({Value((num(d_44023) - 2.0)), Value(3.0)}), listed({Value((num(d_44023) - 2.0)), Value(12.0)})})}), get(P14_44015, NM(196), SITE(61915)), Value(0.8)}; invoke(t94500, NM(205), SITE(61916), t94501, uint32_t(3)); }); });
}
}
(void)({ const Value t94502 = P14_44015; ({ const Value t94503[] = {listed({listed({listed({Value(200.0), Value(5.0)}), listed({Value(186.0), Value(15.0)})}), listed({listed({Value((-191.0)), Value(5.0)}), listed({Value((-184.0)), Value(14.0)})})}), get(P14_44015, NM(196), SITE(61917)), Value(0.7)}; invoke(t94502, NM(205), SITE(61918), t94503, uint32_t(3)); }); });
return undefined;
}
// launch 13048
Value w6507(const Call& c) { Globals& G = *now_; (void)c;     Value K_44024 = c[0]; Value i_44025 = c[1]; Value T4_44026 = c[2]; 
Value A3_44027 = ({ const Value t94504[] = {K_44024, i_44025, T4_44026, Value(6.0), Value(620.0)}; call(G.afloat_433, undefined, t94504, uint32_t(5)); });
if (!truthy(A3_44027)) {
return undefined;
}
Value P14_44028 = ({ Value t94505 = get(A3_44027, NM(798), SITE(61919)); f89(K_44024, t94505, made(SHAPE(171), {get(A3_44027, NM(85), SITE(61920))})); }); bool f3_44029 = less(({ const Value t94506 = T4_44026; ({ const Value t94507[] = {Value(5.0)}; invoke(t94506, NM(97), SITE(61921), t94507, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t94508[] = {K_44024, P14_44028, Value((-14.0)), Value(24.0)}; call(G.wake2_432, undefined, t94508, uint32_t(4)); });
if (f3_44029) {
{
(void)({ const Value t94509 = P14_44028; ({ const Value t94510[] = {listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)}), listed({Value(15.0), Value(3.4)}), listed({Value(14.0), Value(0.0)})}), listed({Value(212.0), Value(208.0), Value(196.0)})}; invoke(t94509, NM(203), SITE(61922), t94510, uint32_t(2)); }); });
(void)({ const Value t94511 = P14_44028; ({ const Value t94512[] = {Value((-13.0)), Value(3.0), Value(22.0), Value(2.6), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t94511, NM(204), SITE(61923), t94512, uint32_t(5)); }); });
(void)({ const Value t94513 = P14_44028; ({ const Value t94514[] = {Value((-14.0)), Value(5.4), Value(25.0), Value(0.8), listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t94513, NM(204), SITE(61924), t94514, uint32_t(5)); }); });
(void)({ const Value t94515 = P14_44028; ({ const Value t94516[] = {Value((-12.0)), Value(3.6), Value(8.0), Value(1.0), Value(2.6), Value(0.0), Value(2.0), Value(1.3), get(i_44025, NM(72), SITE(61925)), made(SHAPE(408), {Value(1.0)})}; invoke(t94515, NM(214), SITE(61926), t94516, uint32_t(10)); }); });
(void)({ const Value t94517 = P14_44028; ({ const Value t94518[] = {Value(9.0), Value(5.0), Value(4.0), Value(2.4), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t94517, NM(204), SITE(61927), t94518, uint32_t(5)); }); });
{ double e_44030 = 0.0;
for (; (e_44030 < 9.0); (e_44030 = (e_44030 + 1.0))) {
if (((less(({ const Value t94520 = T4_44026; ({ const Value t94521[] = {Value(6.0), Value(e_44030)}; invoke(t94520, NM(97), SITE(61928), t94521, uint32_t(2)); }); }), Value(0.7), 0) && less(get(get(K_44024, NM(91), SITE(61929)), NM(69), SITE(61930)), Value(0.1), 0)) && less(get(get(K_44024, NM(190), SITE(61931)), NM(321), SITE(61932)), Value((-4.0)), 1))) {
(void)({ const Value t94522 = P14_44028; ({ const Value t94523[] = {Value(((-11.0) + (e_44030 * 2.2))), Value(6.2), Value(0.6), Value(1.5), ({ Value t94524 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t94524, Jmod(e_44030, 3.0)); }), Value(false)}; invoke(t94522, NM(204), SITE(61933), t94523, uint32_t(6)); }); });
}
} }
}
} else {
{
(void)({ const Value t94525 = P14_44028; ({ const Value t94526[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.6)}), listed({Value(7.0), Value(1.8)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.0), Value(0.0)})}), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t94525, NM(203), SITE(61934), t94526, uint32_t(2)); }); });
(void)({ const Value t94527 = P14_44028; ({ const Value t94528[] = {Value((-7.0)), Value(1.7), Value(12.0), Value(2.1), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t94527, NM(204), SITE(61935), t94528, uint32_t(5)); }); });
(void)({ const Value t94529 = P14_44028; ({ const Value t94530[] = {listed({listed({Value((-7.6)), Value(3.8)}), listed({Value((-7.0)), Value(4.6)}), listed({Value(5.0), Value(4.6)}), listed({Value(5.6), Value(3.8)})}), listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t94529, NM(203), SITE(61936), t94530, uint32_t(2)); }); });
(void)({ const Value t94531 = P14_44028; ({ const Value t94532[] = {Value((-6.4)), Value(2.1), Value(5.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.0), get(i_44025, NM(72), SITE(61937)), made(SHAPE(408), {Value(1.0)})}; invoke(t94531, NM(214), SITE(61938), t94532, uint32_t(10)); }); });
(void)({ const Value t94533 = P14_44028; ({ const Value t94534[] = {listed({listed({listed({Value((-9.2)), Value(1.6)}), listed({Value((-9.2)), Value(4.0)})})}), get(P14_44028, NM(196), SITE(61939)), Value(0.8)}; invoke(t94533, NM(205), SITE(61940), t94534, uint32_t(3)); }); });
}
}
(void)({ const Value t94535[] = {K_44024, P14_44028, Value((-14.0)), Value(14.0), Value(2.0)}; call(G.mirror_273, undefined, t94535, uint32_t(5)); });
return undefined;
}
// function 14019
Value w6571(const Call& c) { Globals& G = *now_; (void)c;   const Value K_44568 = c.fn->held_()[0]; const Value T4_44570 = c.fn->held_()[1]; const Value g_44571 = c.fn->held_()[2]; const Value i_44569 = c.fn->held_()[3];   
return ({ const Value t96337[] = {f89(K_44568, T4_44570, made(SHAPE(1156), {Value((num(g_44571) * 2.0)), Value((-29.0))})), Value(Jmod(num(get(i_44569, NM(72), SITE(63007))), 4.0)), listed({Value(164.0), Value(100.0), Value(82.0)}), G.SLATE_265}; call(G.kirk_441, undefined, t96337, uint32_t(4)); });
}
// disc 15540
Value w6700(const Call& c) { (void)c;   const Value P14_45199 = c.fn->held_()[0];  Value a2_45203 = c[0]; Value b_45204 = c[1]; Value r_45205 = c[2]; Value k_45206 = c[3]; Value s2_45207 = c[4]; 
return ({ const Value t97631 = P14_45199; ({ const Value t97632[] = {a2_45203, Value(((num(b_45204) * 0.2) + 0.72)), r_45205, k_45206, s2_45207}; invoke(t97631, NM(207), SITE(63821), t97632, uint32_t(5)); }); });
}
// yard 18393
Value w6830(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_45761 = c[0]; Value z_45762 = c[1]; 
(void)({ const Value t99012 = g_45761; Value t99011 = get(t99012, NM(1), SITE(64654)); if (t99011.none()) { t99011 = get(g_45761, NM(72), SITE(64656)); set(t99012, NM(1), t99011, SITE(64655)); } t99011; });
return ({ const Value t99013 = self; ({ const Value t99014[] = {made(SHAPE(1187), {get(g_45761, NM(107), SITE(64657)), get(g_45761, NM(11), SITE(64658)), get(g_45761, NM(1), SITE(64659)), get(g_45761, NM(81), SITE(64660)), Value(0.0), Value(1.0), z_45762}), ({ const Value t99015 = self; ({ const Value t99016[] = {({ const Value t99017[] = {get(get(self, NM(1121), SITE(64661)), NM(2501), SITE(64662)), ({ const Value t99018 = self; invoke(t99018, NM(1274), SITE(64663), nullptr, uint32_t(0)); })}; call(G.pickWay_603, undefined, t99017, uint32_t(2)); })}; invoke(t99015, NM(1286), SITE(64664), t99016, uint32_t(1)); }); }), TX(2672)}; invoke(t99013, NM(2497), SITE(64665), t99014, uint32_t(3)); }); });
}
// argue 21645
Value w7068(const Call& c) { Globals& G = *now_; (void)c;     Value t_47135 = c[0]; 
return made(SHAPE(1233), {Value((0.1 + (0.05 * num(({ const Value t103009[] = {Value((num(t_47135) * 5.0))}; call(G.sin2_668, undefined, t103009, uint32_t(1)); }))))), listed({Value((0.42 + (0.06 * num(({ const Value t103010[] = {Value((num(t_47135) * 8.0))}; call(G.sin2_668, undefined, t103010, uint32_t(1)); }))))), Value((0.02 + (0.12 * num(({ const Value t103011[] = {Value((num(t_47135) * 6.0))}; call(G.sin2_668, undefined, t103011, uint32_t(1)); })))))}), listed({Value(0.25), Value(((-0.3) + (0.15 * num(({ const Value t103012[] = {Value((num(t_47135) * 4.0))}; call(G.sin2_668, undefined, t103012, uint32_t(1)); })))))}), Value((0.05 * num(({ const Value t103013[] = {Value((num(t_47135) * 7.0))}; call(G.sin2_668, undefined, t103013, uint32_t(1)); }))))});
}
// function 27806
static Sleeper g7439(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_48258 = c.fn->held_()[0]; const Value i_48276 = c.fn->held_()[1]; const Value c2_48275 = c.fn->held_()[2]; const Value s2_48260 = c.fn->held_()[3]; const Value scared_48266 = c.fn->held_()[4]; const Value v_48264 = c.fn->held_()[5];  
(void)(co_await Each{({ const Value t105938 = S37_48258; ({ const Value t105939[] = {Value((num(i_48276) * 0.25))}; invoke(t105938, NM(822), SITE(71288), t105939, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t105940 = c2_48275; ({ const Value t105941[] = {(less(s2_48260, Value(0.0), 1) ? add(element(get(S37_48258, NM(288), SITE(71289)), 1.0), Value(2.0)) : Value((num(element(get(S37_48258, NM(288), SITE(71290)), 0.0)) - 2.0))), get(c2_48275, NM(74), SITE(71291)), made(SHAPE(169), {(truthy(scared_48266) ? Value((num(v_48264) * 3.2)) : v_48264)})}; invoke(t105940, NM(886), SITE(71292), t105941, uint32_t(3)); }); })});
(void)({ const bool t105942 = true; set(c2_48275, NM(896), Value(t105942), SITE(71293)); t105942; });
co_return undefined;
}
Value w7439(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7439(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32265
static Sleeper g7520(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_48506 = c.fn->held_()[0]; const Value b_48507 = c.fn->held_()[1];  
while (!truthy(get(a2_48506, NM(896), SITE(72245)))) {
{
(void)({ const Value t107244 = ({ Value t107243 = get(a2_48506, NM(0), SITE(72246)); add(t107243, Value((num(get(a2_48506, NM(85), SITE(72247))) * 0.6))); }); set(b_48507, NM(0), t107244, SITE(72248)); t107244; });
(void)({ const Value t107245 = get(a2_48506, NM(85), SITE(72249)); set(b_48507, NM(85), t107245, SITE(72250)); t107245; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t107246 = true; set(b_48507, NM(896), Value(t107246), SITE(72251)); t107246; });
co_return undefined;
}
Value w7520(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7520(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32583
static Sleeper g7548(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48583 = c[0]; 
Value a2_48584 = ({ const Value t107907 = S37_48583; ({ const Value t107908[] = {({ const Value t107909 = S37_48583; ({ const Value t107910[] = {TX(699), TX(653), TX(867)}; invoke(t107909, NM(887), SITE(72700), t107910, uint32_t(3)); }); }), TX(35)}; invoke(t107907, NM(888), SITE(72701), t107908, uint32_t(2)); }); });
(void)({ const Value t107911 = TX(6242); set(a2_48584, NM(119), t107911, SITE(72702)); t107911; });
Value c2_48585 = ({ const Value t107912 = S37_48583; ({ const Value t107913[] = {TX(1212), add(get(S37_48583, NM(0), SITE(72703)), Value(0.9)), get(S37_48583, NM(74), SITE(72704))}; invoke(t107912, NM(895), SITE(72705), t107913, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107914 = a2_48584; ({ const Value t107915[] = {get(S37_48583, NM(0), SITE(72706)), get(S37_48583, NM(74), SITE(72707))}; invoke(t107914, NM(886), SITE(72708), t107915, uint32_t(2)); }); })});
(void)({ const double t107916 = 1.0; set(a2_48584, NM(85), Value(t107916), SITE(72709)); t107916; });
{ double i_48586 = 0.0;
for (; (i_48586 < 6.0); (i_48586 = (i_48586 + 1.0))) {
{
(void)(co_await Each{({ const Value t107918 = a2_48584; ({ const Value t107919[] = {TX(797), ({ const Value t107920 = S37_48583; ({ const Value t107921[] = {Value(3.0), Value(7.0)}; invoke(t107920, NM(86), SITE(72710), t107921, uint32_t(2)); }); })}; invoke(t107918, NM(890), SITE(72711), t107919, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107922 = a2_48584; ({ const Value t107923[] = {({ const Value t107924 = S37_48583; ({ const Value t107925[] = {TX(47), TX(46), TX(743), TX(655)}; invoke(t107924, NM(887), SITE(72712), t107925, uint32_t(4)); }); }), ({ const Value t107926 = S37_48583; ({ const Value t107927[] = {Value(2.0), Value(5.0)}; invoke(t107926, NM(86), SITE(72713), t107927, uint32_t(2)); }); }), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t107922, NM(890), SITE(72714), t107923, uint32_t(3)); }); })});
}
} }
(void)({ const bool t107928 = true; set(c2_48585, NM(896), Value(t107928), SITE(72715)); t107928; });
(void)(co_await Each{({ const Value t107929 = a2_48584; ({ const Value t107930[] = {TX(773), Value(2.0)}; invoke(t107929, NM(890), SITE(72716), t107930, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107931 = a2_48584; ({ const Value t107932[] = {Value(1.0)}; invoke(t107931, NM(892), SITE(72717), t107932, uint32_t(1)); }); })});
co_return undefined;
}
Value w7548(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7548(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32607
static Sleeper g7553(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_48602 = c.fn->held_()[0]; const Value S37_48587 = c.fn->held_()[1];  
{ double i_48603 = 0.0;
for (; (i_48603 < 6.0); (i_48603 = (i_48603 + 1.0))) {
{
(void)(co_await Each{({ const Value t107987 = b_48602; ({ const Value t107988[] = {({ Value t107991 = get(b_48602, NM(0), SITE(72750)); add(t107991, ({ const Value t107989 = S37_48587; ({ const Value t107990[] = {Value((-0.8)), Value(0.8)}; invoke(t107989, NM(86), SITE(72751), t107990, uint32_t(2)); }); })); }), get(b_48602, NM(74), SITE(72752)), made(SHAPE(169), {Value(0.5)})}; invoke(t107987, NM(886), SITE(72753), t107988, uint32_t(3)); }); })});
(void)({ const double t107992 = 1.0; set(b_48602, NM(727), Value(t107992), SITE(72754)); t107992; });
(void)(co_await Each{({ const Value t107993 = S37_48587; ({ const Value t107994[] = {({ const Value t107995 = S37_48587; ({ const Value t107996[] = {Value(0.6), Value(2.0)}; invoke(t107995, NM(86), SITE(72755), t107996, uint32_t(2)); }); })}; invoke(t107993, NM(822), SITE(72756), t107994, uint32_t(1)); }); })});
(void)({ const double t107997 = 0.0; set(b_48602, NM(727), Value(t107997), SITE(72757)); t107997; });
(void)(co_await Each{({ const Value t107998 = S37_48587; ({ const Value t107999[] = {({ const Value t108000 = S37_48587; ({ const Value t108001[] = {Value(0.2), Value(1.0)}; invoke(t108000, NM(86), SITE(72758), t108001, uint32_t(2)); }); })}; invoke(t107998, NM(822), SITE(72759), t107999, uint32_t(1)); }); })});
}
} }
co_return undefined;
}
Value w7553(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7553(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34403
Value w7699(const Call& c) { (void)c;     Value S37_49050 = c[0]; 
return get(S37_49050, NM(263), SITE(74261));
}
// hit2 34479
Value f7724(Value g_49141, Value u_49142, Value w_49143, Value P14_49139) { Globals& G = *now_; 
return ({ const Value t109992[] = {g_49141, add(u_49142, P14_49139), w_49143, Value(((num(({ const Value t109993[] = {g_49141}; call(G.width_827, undefined, t109993, uint32_t(1)); })) / 2.0) + 0.02)), Value((less(get(g_49141, NM(821), SITE(74488)), Value(4.0), 1) ? 2.4 : 0.3))}; call(G.near3_991, undefined, t109992, uint32_t(5)); });
}
// room 37462
Value w7907(const Call& c) { Globals& G = *now_; (void)c;      
double sum5_50177 = 0.0;
for (Walk t112099(({ const Value t112100 = G.kept3_1052; invoke(t112100, NM(1114), SITE(75979), nullptr, uint32_t(0)); })); t112099.next();) { Value m3_50178 = t112099.now();
(void)(sum5_50177 = ({ double t112102 = sum5_50177; (t112102 + (truthy(m3_50178) ? (({ Value t112101 = get(get(m3_50178, NM(233), SITE(75980)), NM(51), SITE(75981)); (num(t112101) * num(get(get(m3_50178, NM(233), SITE(75982)), NM(338), SITE(75983)))); }) * 8.0) : 0.0)); }));
}
for (Walk t112103(G.kept3_1052); t112103.next();) { const Value t112104 = listOf(t112103.now()); Value k_50179 = element(t112104, 0.0); Value m3_50180 = element(t112104, 1.0);
{
if (({ double t112105 = sum5_50177; (t112105 <= G.ROOM2_1054); })) {
break;
}
if (truthy(({ const Value t112106 = m3_50180; !truthy(t112106) ? t112106 : Value(less(get(G.kept3_1052, NM(148), SITE(75984)), Value(1.0), 1)); }))) {
{
(void)(sum5_50177 = ({ double t112108 = sum5_50177; (t112108 - (({ Value t112107 = get(get(m3_50180, NM(233), SITE(75985)), NM(51), SITE(75986)); (num(t112107) * num(get(get(m3_50180, NM(233), SITE(75987)), NM(338), SITE(75988)))); }) * 8.0)); }));
(void)({ Value t112111 = get(m3_50180, NM(233), SITE(75991)); ({ const double t112110 = ({ const double t112109 = 0.0; set(get(m3_50180, NM(281), SITE(75989)), NM(51), Value(t112109), SITE(75990)); t112109; }); set(t112111, NM(51), Value(t112110), SITE(75992)); t112110; }); });
if (truthy(get(m3_50180, NM(995), SITE(75993)))) {
(void)({ const double t112112 = 0.0; set(get(m3_50180, NM(995), SITE(75994)), NM(51), Value(t112112), SITE(75995)); t112112; });
}
(void)({ const Value t112113 = G.kept3_1052; ({ const Value t112114[] = {k_50179}; invoke(t112113, NM(471), SITE(75996), t112114, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 41263
Value w7984(const Call& c) { (void)c;   const Value y_50499 = c.fn->held_()[0]; const Value t_50496 = c.fn->held_()[1];  Value v_50502 = c[0]; Value n3_50503 = c[1]; 
return ({ const Value t112746 = ({ const Value t112744 = Value(Jround(num(add(v_50502, Value(((num(element(y_50499, n3_50503)) - num(v_50502)) * num(t_50496))))))); ({ const Value t112745[] = {Value(16.0)}; invoke(t112744, NM(954), SITE(76319), t112745, uint32_t(1)); }); }); ({ const Value t112747[] = {Value(2.0), TX(33)}; invoke(t112746, NM(955), SITE(76320), t112747, uint32_t(2)); }); });
}
// soilOf2 42570
Value w7997(const Call& c) { Globals& G = *now_; (void)c;     Value land_50527 = c[0]; Value region2_50528 = c[1]; 
return ({ Value t112836; t112836 = ({ const Value t112837 = element(G.SOIL_1133, land_50527); if (t112837.none()) goto L112835; element(t112837, region2_50528); }); L112835: t112836; });
}
// tileRow 44229
Value w8129(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(G.G4_1189)) {
(void)({ const Value t114044 = ({ Value t114043 = G.going_1193; if (!truthy(t114043)) { t114043 = call(G.tiles_5428, undefined, nullptr, uint32_t(0)); G.going_1193 = t114043; } t114043; }); invoke(t114044, NM(469), SITE(77010), nullptr, uint32_t(0)); });
}
return undefined;
}
// kind 46071
Value w8228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t115370 = ({ Value t115367; t115367 = ({ const Value t115369 = ({ Value t115368 = G.KINDS__1265; element(t115368, get(get(self, NM(1115), SITE(77692)), NM(287), SITE(77693))); }); if (t115369.none()) goto L115366; element(t115369, 0.0); }); L115366: t115367; }); truthy(t115370) ? t115370 : TX(26); });
}
// function 47117
Value w8306(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_52321 = c.fn->held_()[0]; const double side7_52339 = num(c.fn->held_()[1]); const Value st4_52329 = c.fn->held_()[2]; const Value time_52324 = c.fn->held_()[3]; const Value P14_52326 = c.fn->held_()[4]; const Value snow2_52337 = c.fn->held_()[5];   
(void)({ const Value t116925 = c2_52321; ({ const Value t116926[] = {Value(({ double t116928 = ((side7_52339 * 0.35) * num(({ const Value t116927[] = {st4_52329, Value(0.42), Value(0.55)}; call(G.ease_28, undefined, t116927, uint32_t(3)); }))); (t116928 * std::fabs(std::sin((num(time_52324) * 2.2)))); }))}; invoke(t116925, NM(526), SITE(78972), t116926, uint32_t(1)); }); });
(void)({ const Value t116929 = c2_52321; invoke(t116929, NM(132), SITE(78973), nullptr, uint32_t(0)); });
for (Walk t116930(listed({Value((-1.6)), Value((-0.6)), Value(0.6), Value(1.6)})); t116930.next();) { Value X_52363 = t116930.now();
{
(void)({ const Value t116931 = c2_52321; ({ const Value t116932[] = {X_52363, Value(0.0)}; invoke(t116931, NM(139), SITE(78974), t116932, uint32_t(2)); }); });
(void)({ const Value t116933 = c2_52321; ({ const Value t116934[] = {Value((num(X_52363) * 0.95)), Value(0.82)}; invoke(t116933, NM(138), SITE(78975), t116934, uint32_t(2)); }); });
}
}
(void)({ const Value t116935 = c2_52321; invoke(t116935, NM(136), SITE(78976), nullptr, uint32_t(0)); });
(void)({ const Value t116937 = ({ const Value t116936[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P14_52326, undefined, t116936, uint32_t(1)); }); set(c2_52321, NM(49), t116937, SITE(78977)); t116937; });
(void)({ const Value t116938 = c2_52321; invoke(t116938, NM(132), SITE(78978), nullptr, uint32_t(0)); });
(void)({ const Value t116939 = c2_52321; ({ const Value t116940[] = {Value(0.0), Value(0.86), Value(1.8), Value(0.12), Value(0.0), Value(0.0), Value(G.TAU26_1287)}; invoke(t116939, NM(133), SITE(78979), t116940, uint32_t(7)); }); });
(void)({ const Value t116941 = c2_52321; invoke(t116941, NM(134), SITE(78980), nullptr, uint32_t(0)); });
(void)({ const Value t116942 = snow2_52337; set(c2_52321, NM(49), t116942, SITE(78981)); t116942; });
(void)({ const Value t116943 = c2_52321; invoke(t116943, NM(134), SITE(78982), nullptr, uint32_t(0)); });
(void)({ const Value t116944 = c2_52321; invoke(t116944, NM(136), SITE(78983), nullptr, uint32_t(0)); });
return undefined;
}
// side7 47429
Value f8334(double d_52541, double k_52542, Value hs_52527, double m3_52514, Value K_52504, Value q2_52505, Value time_52511, Value z_52513, double slim2_52520, double H5_52516, double tip2_52519, Value G14_52515) { if (missing(k_52542)) k_52542 = 1.0; 
return ({ const Value t117500 = hs_52527; ({ const Value t117501[] = {Value(function(w8335, "", 1, {Value(d_52541), Value(k_52542), Value(m3_52514), K_52504, q2_52505, time_52511, z_52513, Value(slim2_52520), Value(H5_52516), Value(tip2_52519), G14_52515}, 2))}; invoke(t117500, NM(41), SITE(79467), t117501, uint32_t(1)); }); });
}
// constructor 47571
Value w8344(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_52603 = c[0]; 
(void)({ const Value t117577 = world_52603; set(self, NM(32), t117577, SITE(79512)); t117577; });
(void)({ const Value t117578 = null; set(self, NM(94), t117578, SITE(79513)); t117578; });
(void)({ const double t117579 = 0.0; set(self, NM(1197), Value(t117579), SITE(79514)); t117579; });
(void)({ const double t117580 = 0.0; set(self, NM(1819), Value(t117580), SITE(79515)); t117580; });
(void)({ const double t117581 = 0.0; set(self, NM(2727), Value(t117581), SITE(79516)); t117581; });
(void)({ const double t117582 = 0.0; set(self, NM(500), Value(t117582), SITE(79517)); t117582; });
(void)({ const double t117583 = 1.0; set(self, NM(863), Value(t117583), SITE(79518)); t117583; });
(void)({ const Value t117585 = ({ const Value t117584[] = {self}; construct(G.Wild_1292, t117584, uint32_t(1)); }); set(self, NM(1010), t117585, SITE(79519)); t117585; });
(void)({ const Value t117586 = G.soft3_5456; set(self, NM(59), t117586, SITE(79520)); t117586; });
return self;
}
// hex2 48418
Value w8405(const Call& c) { (void)c;     Value s2_53451 = c[0]; 
return ({ const Value t119031 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t119032[] = {Value(function(w8406, "", 1, {s2_53451}, 2))}; invoke(t119031, NM(41), SITE(80773), t119032, uint32_t(1)); }); });
}
// alive 49003
Value w8445(const Call& c) { (void)c;     Value K_53593 = c[0]; Value P14_53594 = c[1]; Value f3_53595 = c[2]; 
if (truthy(get(K_53593, NM(474), SITE(80859)))) {
(void)({ const Value t119312 = get(K_53593, NM(474), SITE(80860)); ({ const Value t119313[] = {f3_53595}; invoke(t119312, NM(5), SITE(80861), t119313, uint32_t(1)); }); });
} else {
(void)({ const Value t119314[] = {K_53593, P14_53594}; call(f3_53595, undefined, t119314, uint32_t(2)); });
}
return undefined;
}
// set2 49742
Value w8501(const Call& c) { (void)c;     Value n3_53944 = c[0]; Value f3_53945 = c[1]; 
return ({ const Value t119990 = global(NM(126), SITE(81346)); ({ const Value t119991[] = {made(SHAPE(9), {n3_53944}), Value(function(w8502, "", 2, {f3_53945}, 2))}; invoke(t119990, NM(127), SITE(81347), t119991, uint32_t(2)); }); });
}
// across 53816
Value w8520(const Call& c) { Globals& G = *now_; (void)c;     Value K_54007 = c[0]; Value i_54008 = c[1]; Value T4_54009 = c[2]; Value t120177 = c[3]; if (t120177.undef()) t120177 = Value(14.0); Value off3_54010 = t120177; 
Value R3_54011 = ({ const Value t120178[] = {K_54007}; call(G.river3_1442, undefined, t120178, uint32_t(1)); });
if (!truthy(R3_54011)) {
return null;
}
Value z_54012 = add(({ const Value t120179[] = {get(K_54007, NM(90), SITE(81453)), get(i_54008, NM(81), SITE(81454))}; call(G.far2_345, undefined, t120179, uint32_t(2)); }), off3_54010);
if (less(z_54012, Value(210.0), 0)) {
return null;
}
double m3_54013 = ({ Value t120180 = get(K_54007, NM(154), SITE(81455)); (num(t120180) / num(add(z_54012, get(K_54007, NM(249), SITE(81456))))); });
return made(SHAPE(1435), {R3_54011, z_54012, ({ Obj* t120181 = object(4); copyInto(t120181, T4_54009); t120181->put(NM(76), ({ const Value t120182 = K_54007; ({ const Value t120183[] = {get(i_54008, NM(81), SITE(81457)), z_54012}; invoke(t120182, NM(260), SITE(81458), t120183, uint32_t(2)); }); })); t120181->put(NM(33), ({ const Value t120184 = K_54007; ({ const Value t120185[] = {add(get(R3_54011, NM(395), SITE(81459)), Value(1.2)), z_54012}; invoke(t120184, NM(261), SITE(81460), t120185, uint32_t(2)); }); })); t120181->put(NM(191), Value(m3_54013)); Value{t120181}; })});
}
// at11 53834
double f8524(double u_54040, double w_54035, Value n3_54034) { Globals& G = *now_; 
return (((w_54035 * Jmin(1.0, (0.5 + (u_54040 * 2.6)))) * std::sqrt(Jmax(0.0, (1.0 - (Jpow(((u_54040 - 0.22) / 0.78), 2.0) * double((u_54040 > 0.22))))))) * (1.0 + (0.1 * (num(({ const Value t120248[] = {n3_54034, Value(double(i32((u_54040 * 97.0)) | i32(0.0))), Value(5.0)}; call(G.hash_29, undefined, t120248, uint32_t(3)); })) - 0.5))));
}
// function 53856
Value w8526(const Call& c) { (void)c;   const Value h4_54052 = c.fn->held_()[0]; const Value a2_54050 = c.fn->held_()[1]; const double lean5_54054 = num(c.fn->held_()[2]); const Value b_54051 = c.fn->held_()[3];  Value __54060 = c[0]; Value e_54061 = c[1]; 
double u_54062 = ({ Value t120273 = add(e_54061, Value(0.6)); (num(t120273) / (num(h4_54052) * 2.2)); }); Value x_54063 = add(a2_54050, Value((lean5_54054 * u_54062))); double w_54064 = (0.24 - (0.08 * u_54062));
return listed({listed({Value((num(x_54063) - w_54064)), add(add(b_54051, Value((num(h4_54052) * u_54062))), Value(0.05))}), listed({x_54063, Value((num(add(b_54051, Value((num(h4_54052) * u_54062)))) - 0.05))}), listed({add(x_54063, Value(w_54064)), add(add(b_54051, Value((num(h4_54052) * u_54062))), Value(0.05))})});
}
// function 54902
Value w8621(const Call& c) { (void)c;   const Value a2_54719 = c.fn->held_()[0];  Value __54722 = c[0]; Value e_54723 = c[1]; 
return listed({listed({({ Value t122159 = add(a2_54719, Value(0.44)); add(t122159, Value((num(e_54723) * 0.62))); }), Value(0.0)}), listed({({ Value t122160 = add(a2_54719, Value(0.4)); add(t122160, Value((num(e_54723) * 0.62))); }), Value(1.66)})});
}
// vineyards 55062
Value w8642(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54810 = c[0]; Value X_54811 = c[1]; 
return Value((116.0 + (16.0 * num(({ const Value t122377[] = {sd_54810, Value(1424.0), Value((num(X_54811) / 1500.0))}; call(G.noise_30, undefined, t122377, uint32_t(3)); })))));
}
// share 55140
Value w8661(const Call& c) { Globals& G = *now_; (void)c;   const Value K_54902 = c.fn->held_()[0]; const Value sd_54911 = c.fn->held_()[1]; const Value n3_54903 = c.fn->held_()[2];  Value X_54915 = c[0]; Value zz_54916 = c[1]; 
Value o_54917 = ({ const Value t122615 = get(K_54902, NM(90), SITE(82925)); ({ const Value t122616[] = {X_54915, Value(function(w8662, "", 1, {}, 2))}; invoke(t122615, NM(266), SITE(82926), t122616, uint32_t(2)); }); });
return Value((less(o_54917, Value(0.5), 0) ? 0.0 : ({ double t122624 = ({ Value t122619 = ({ const Value t122617[] = {sd_54911, X_54915, zz_54916}; call(G.crag_1498, undefined, t122617, uint32_t(3)); }); (num(t122619) * num(({ const Value t122618[] = {o_54917, Value(0.5), Value(0.95)}; call(G.ease_28, undefined, t122618, uint32_t(3)); }))); }); (t122624 * num(({ const Value t122620[] = {({ const Value t122621[] = {({ const Value t122622[] = {sd_54911, add(Value(700.0), n3_54903), X_54915, zz_54916}; call(G.jags_1497, undefined, t122622, uint32_t(4)); }), Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t122621, uint32_t(3)); }), Value(1.0), Value((0.35 * num(({ const Value t122623[] = {o_54917, Value(0.8), Value(1.0)}; call(G.ease_28, undefined, t122623, uint32_t(3)); }))))}; call(G.mix_26, undefined, t122620, uint32_t(3)); }))); })));
}
// function 55211
Value w8672(const Call& c) { (void)c;   const Value c2_54912 = c.fn->held_()[0];   
return ({ const Value t122634 = c2_54912; invoke(t122634, NM(134), SITE(82938), nullptr, uint32_t(0)); });
}
// species 55454
Value w8699(const Call& c) { (void)c;     Value r_55052 = c[0]; 
return (less(r_55052, Value(0.5), 0) ? listed({TX(70), Value(6.0), Value(12.0)}) : (less(r_55052, Value(0.85), 0) ? listed({TX(6586), Value(9.0), Value(16.0)}) : listed({TX(77), Value(1.2), Value(2.4)})));
}
// netboats 55701
Value w8723(const Call& c) { Globals& G = *now_; (void)c;     Value K_55108 = c[0]; Value q2_55109 = c[1]; Value T4_55110 = c[2]; 
Value P14_55111 = f89(K_55108, T4_55110, undefined);
{ double e_55113 = 0.0;
for (; (e_55113 < 2.0); (e_55113 = (e_55113 + 1.0))) {
{
double a2_55114 = ((-5.0) + (e_55113 * 5.4)); Value c2_55115 = ({ Value t122837 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(178.0), Value(66.0), Value(52.0)}), listed({Value(88.0), Value(128.0), Value(92.0)})}); element(t122837, Jmod(double(i32(num(({ double t122836 = e_55113; add(Value(t122836), get(q2_55109, NM(78), SITE(83114))); }))) & i32(3.0)), 3.0)); });
(void)({ const Value t122838 = P14_55111; ({ const Value t122839[] = {listed({listed({Value((a2_55114 - 2.2)), Value(0.95)}), listed({Value((a2_55114 - 1.6)), Value(0.0)}), listed({Value((a2_55114 + 1.5)), Value(0.0)}), listed({Value((a2_55114 + 2.4)), Value(1.1)}), listed({Value((a2_55114 + 0.4)), Value(0.78)})}), c2_55115}; invoke(t122838, NM(203), SITE(83115), t122839, uint32_t(2)); }); });
(void)({ const Value t122840 = P14_55111; ({ const Value t122841[] = {listed({listed({listed({Value((a2_55114 - 2.1)), Value(0.82)}), listed({Value((a2_55114 + 2.2)), Value(0.95)})})}), listed({Value(232.0), Value(226.0), Value(210.0)}), Value(1.2)}; invoke(t122840, NM(205), SITE(83116), t122841, uint32_t(3)); }); });
}
} }
(void)({ const Value t122842 = P14_55111; ({ const Value t122843[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(2.0)})}), listed({listed({Value(4.0), Value(1.9)}), listed({Value(9.0), Value(1.9)})})}), listed({Value(110.0), Value(88.0), Value(66.0)}), Value(1.3)}; invoke(t122842, NM(205), SITE(83117), t122843, uint32_t(3)); }); });
Value l_55112 = Value(array());
{ double e_55116 = 0.0;
for (; (e_55116 <= 12.0); (e_55116 = (e_55116 + 1.0))) {
(void)({ const Value t122845 = l_55112; ({ const Value t122846[] = {listed({listed({Value((4.0 + (e_55116 * 0.417))), Value(1.9)}), listed({Value((4.1 + (e_55116 * 0.4))), Value((0.55 + (0.2 * std::sin(e_55116))))})})}; invoke(t122845, NM(5), SITE(83118), t122846, uint32_t(1)); }); });
} }
(void)({ const Value t122847 = P14_55111; ({ const Value t122848[] = {l_55112, ({ const Value t122849 = K_55108; ({ const Value t122850[] = {({ const Value t122851 = get(K_55108, NM(190), SITE(83119)); ({ const Value t122852[] = {listed({Value(110.0), Value(140.0), Value(128.0)})}; invoke(t122851, NM(229), SITE(83120), t122852, uint32_t(1)); }); }), Value(0.8)}; invoke(t122849, NM(188), SITE(83121), t122850, uint32_t(2)); }); }), Value(0.8)}; invoke(t122847, NM(205), SITE(83122), t122848, uint32_t(3)); }); });
if (truthy(({ const Value t122853[] = {K_55108}; call(G.out3_1533, undefined, t122853, uint32_t(1)); }))) {
{
(void)({ const Value t122854[] = {K_55108, q2_55109, Value(7.0), made(SHAPE(1166), {TX(608), Value((-1.0)), Value(2.0), TX(363)})}; call(G.one3_1536, undefined, t122854, uint32_t(4)); });
(void)({ const Value t122855 = K_55108; ({ const Value t122856[] = {add(get(q2_55109, NM(81), SITE(83123)), Value(8.4)), get(q2_55109, NM(74), SITE(83124)), ({ const Value t122857[] = {K_55108, get(q2_55109, NM(78), SITE(83125)), made(SHAPE(171), {Value((-1.0))})}; call(G.kids_271, undefined, t122857, uint32_t(3)); })}; invoke(t122855, NM(96), SITE(83126), t122856, uint32_t(3)); }); });
}
}
return undefined;
}
// cypress 56426
Value w8784(const Call& c) { (void)c;     Value set7_55401 = c[0]; Value h4_55402 = c[1]; Value S37_55403 = c[2]; 
return ({ const Value t123480[] = {Value(4.0), Value(function(w8785, "", 1, {h4_55402}, 2))}; call(set7_55401, undefined, t123480, uint32_t(2)); });
}
// ready4 56547
Value w8797(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55455 = c[0]; 
for (Walk t123664(G.KEYS2_1558); t123664.next();) { Value k_55456 = t123664.now();
if (equal(Value(kindOf(element(q2_55455, k_55456))), TX(86))) {
(void)({ const Value t123666 = ({ const Value t123665[] = {element(q2_55455, k_55456)}; call(G.P22_1556, undefined, t123665, uint32_t(1)); }); put(q2_55455, k_55456, t123666); t123666; });
}
}
return q2_55455;
}
// function 57268
Value w8856(const Call& c) { (void)c;   const Value r_55702 = c.fn->held_()[0];  Value q2_55714 = c[0]; Value e_55715 = c[1]; 
return Value(less(({ const Value t124147[] = {add(Value(30.0), e_55715)}; call(r_55702, undefined, t124147, uint32_t(1)); }), Value(0.75), 0));
}
// function 58700
Value w8998(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_56517 = c.fn->held_()[0]; const Value water5_56518 = c.fn->held_()[1];  Value K_56519 = c[0]; Value n3_56520 = c[1]; Value z_56521 = c[2]; Value i0_56522 = c[3]; Value N8_56523 = c[4]; Value x02_56524 = c[5]; Value dx_56525 = c[6]; Value SP_56526 = c[7]; Value Y_56527 = c[8]; 
(void)({ const Value t126448[] = {K_56519, n3_56520, z_56521, i0_56522, N8_56523, x02_56524, dx_56525, SP_56526, Y_56527}; call(first3_56517, undefined, t126448, uint32_t(9)); });
(void)({ const Value t126449[] = {K_56519, n3_56520, z_56521, i0_56522, N8_56523, x02_56524, dx_56525, SP_56526, Y_56527}; call(water5_56518, undefined, t126449, uint32_t(9)); });
Value sd_56528 = get(get(K_56519, NM(90), SITE(85299)), NM(72), SITE(85300));
if (truthy(({ const Value t126450[] = {K_56519, TX(1757)}; call(G.has4_1631, undefined, t126450, uint32_t(2)); }))) {
{
if ((less(z_56521, Value(1800.0), 2) && less(z_56521, Value(68.0), 3))) {
(void)f2319(K_56519, i0_56522, N8_56523, x02_56524, dx_56525, SP_56526, Y_56527, z_56521);
}
if (equal(z_56521, Value(53.0))) {
(void)f2316(K_56519);
}
}
}
if (truthy(({ const Value t126453 = ({ const Value t126452 = ({ const Value t126451[] = {K_56519, TX(6489)}; call(G.has4_1631, undefined, t126451, uint32_t(2)); }); !truthy(t126452) ? t126452 : Value(less(z_56521, Value(480.0), 3)); }); !truthy(t126453) ? t126453 : Value(less(z_56521, Value(3600.0), 2)); }))) {
(void)f120(K_56519, n3_56520, z_56521, i0_56522, N8_56523, x02_56524, dx_56525, SP_56526, Y_56527, made(SHAPE(1481), {Value(function(w8999, "share", 2, {sd_56528, K_56519}, 2)), element(made(SHAPE(1482), {Value(13.0), Value(32.0), Value(74.0), Value(136.0)}), z_56521), ({ Value t126454 = listed({listed({Value(198.0), Value(108.0), Value(74.0)}), listed({Value(190.0), Value(100.0), Value(70.0)}), listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(110.0), Value(84.0)})}); element(t126454, Jmod(num(n3_56520), 4.0)); }), Value((less(z_56521, Value(1000.0), 1) ? 6.0 : 5.0)), listed({null, listed({Value(226.0), Value(176.0), Value(140.0)}), null, listed({Value(168.0), Value(84.0), Value(60.0)}), listed({Value(214.0), Value(146.0), Value(108.0)})}), element(made(SHAPE(1482), {Value(5.0), Value(9.0), Value(22.0), Value(46.0)}), z_56521), Value(30.0)}));
}
if (truthy(({ const Value t126457 = ({ const Value t126456 = ({ const Value t126455[] = {K_56519, TX(6747)}; call(G.has4_1631, undefined, t126455, uint32_t(2)); }); !truthy(t126456) ? t126456 : Value(less(z_56521, Value(1800.0), 2)); }); !truthy(t126457) ? t126457 : Value(less(z_56521, Value(95.0), 3)); }))) {
{
Value th_56531 = element(made(SHAPE(503), {Value(9.0), Value(6.0), Value(3.6), Value(2.2), Value(1.2), Value(0.7)}), z_56521); Value top2_56532 = element(made(SHAPE(503), {Value(150.0), Value(90.0), Value(56.0), Value(32.0), Value(15.0), Value(7.0)}), z_56521); double e0_56533 = std::floor((((num(get(K_56519, NM(575), SITE(85301))) - 8.0) / num(th_56531)) / 2.0)); Value l_56534 = Value(array());
{ double e_56535 = e0_56533;
for (; ({ double t126459 = ((e_56535 * num(th_56531)) * 2.0); less(Value(t126459), add(get(K_56519, NM(575), SITE(85302)), top2_56532), 0); }); (e_56535 = (e_56535 + 1.0))) {
(void)({ const Value t126460 = l_56534; ({ const Value t126461[] = {listed({Value(({ double t126463 = ((e_56535 * num(th_56531)) * 2.0); (t126463 + (num(({ const Value t126462[] = {sd_56528, Value(e_56535), n3_56520}; call(G.hash_29, undefined, t126462, uint32_t(3)); })) * num(th_56531))); })), Value(({ double t126465 = ((e_56535 * num(th_56531)) * 2.0); (t126465 + (num(th_56531) * (1.0 + (0.9 * num(({ const Value t126464[] = {sd_56528, Value(e_56535), add(n3_56520, Value(9.0))}; call(G.hash_29, undefined, t126464, uint32_t(3)); })))))); })), ({ Value t126466 = G.CLAY_1649; element(t126466, Jmod((Jmod(num(add(Value((e_56535 * 3.0)), n3_56520)), 8.0) + 8.0), 8.0)); }), Value((double(i32(e_56535) & i32(63.0)) + 5.0))})}; invoke(t126460, NM(5), SITE(85303), t126461, uint32_t(1)); }); });
} }
(void)f2313(K_56519, z_56521, i0_56522, N8_56523, x02_56524, dx_56525, SP_56526, Y_56527, Value(function(w9000, "", 1, {}, 2)), l_56534, 0.8, MISSING);
}
}
if (truthy(({ const Value t126469 = ({ const Value t126468 = ({ const Value t126467[] = {K_56519, TX(6748)}; call(G.has4_1631, undefined, t126467, uint32_t(2)); }); !truthy(t126468) ? t126468 : Value(less(z_56521, Value(900.0), 3)); }); !truthy(t126469) ? t126469 : Value(less(z_56521, Value(3600.0), 2)); }))) {
(void)f120(K_56519, n3_56520, z_56521, i0_56522, N8_56523, x02_56524, dx_56525, SP_56526, Y_56527, made(SHAPE(1481), {Value(function(w9001, "share", 1, {K_56519, sd_56528, n3_56520, z_56521}, 2)), element(made(SHAPE(1483), {Value(16.0), Value(40.0), Value(80.0)}), z_56521), ({ Value t126470 = listed({listed({Value(150.0), Value(98.0), Value(78.0)}), listed({Value(128.0), Value(88.0), Value(76.0)}), listed({Value(166.0), Value(110.0), Value(84.0)})}); element(t126470, Jmod(num(n3_56520), 3.0)); }), Value(4.0), listed({null, listed({Value(186.0), Value(136.0), Value(108.0)}), null, listed({Value(112.0), Value(78.0), Value(70.0)})}), element(made(SHAPE(1483), {Value(10.0), Value(24.0), Value(48.0)}), z_56521), Value(34.0)}));
}
if (truthy(({ const Value t126473 = ({ const Value t126472 = ({ const Value t126471[] = {K_56519, TX(6748)}; call(G.has4_1631, undefined, t126471, uint32_t(2)); }); !truthy(t126472) ? t126472 : Value(less(z_56521, Value(1800.0), 2)); }); !truthy(t126473) ? t126473 : Value(less(z_56521, Value(480.0), 3)); }))) {
(void)({ Value t126474 = Value(function(w9002, "", 1, {}, 2)); f2313(K_56519, z_56521, i0_56522, N8_56523, x02_56524, dx_56525, SP_56526, Y_56527, t126474, listed({listed({Value((num(get(G.LEVEL4_1621, NM(2777), SITE(85304))) - 2.0)), add(get(G.LEVEL4_1621, NM(2777), SITE(85305)), Value(27.0)), listed({Value(216.0), Value(206.0), Value(190.0)}), Value(0.0)}), listed({add(get(G.LEVEL4_1621, NM(2777), SITE(85306)), Value(9.0)), add(get(G.LEVEL4_1621, NM(2777), SITE(85307)), Value(11.0)), listed({Value(196.0), Value(180.0), Value(160.0)}), Value(1.0)}), listed({add(get(G.LEVEL4_1621, NM(2777), SITE(85308)), Value(17.0)), add(get(G.LEVEL4_1621, NM(2777), SITE(85309)), Value(19.0)), listed({Value(200.0), Value(186.0), Value(168.0)}), Value(2.0)})}), 0.9, 0.3); });
}
if (truthy(({ const Value t126476 = ({ const Value t126475[] = {K_56519, TX(1759)}; call(G.has4_1631, undefined, t126475, uint32_t(2)); }); !truthy(t126476) ? t126476 : Value(((equal(z_56521, Value(480.0)) || equal(z_56521, Value(900.0))) || equal(z_56521, Value(1800.0)))); }))) {
(void)f2324(K_56519, n3_56520, z_56521, i0_56522, N8_56523, x02_56524, dx_56525);
}
if (truthy(({ const Value t126477[] = {K_56519, TX(1758)}; call(G.has4_1631, undefined, t126477, uint32_t(2)); }))) {
(void)f2322(K_56519, n3_56520, z_56521, i0_56522, N8_56523, x02_56524, dx_56525, SP_56526, Y_56527);
}
if (((equal(get(({ Value t126478 = get(K_56519, NM(344), SITE(85310)); element(t126478, get(K_56519, NM(345), SITE(85311))); }), NM(557), SITE(85312)), TX(6749)) && !truthy(({ const Value t126479[] = {K_56519, TX(1760)}; call(G.has4_1631, undefined, t126479, uint32_t(2)); }))) && (((equal(z_56521, Value(480.0)) || equal(z_56521, Value(900.0))) || equal(z_56521, Value(1800.0))) || equal(z_56521, Value(3600.0))))) {
(void)f2327(K_56519, n3_56520, z_56521, i0_56522, N8_56523, x02_56524, dx_56525, SP_56526, Y_56527);
}
if (truthy(({ const Value t126481 = ({ const Value t126480[] = {K_56519, TX(1761)}; call(G.has4_1631, undefined, t126480, uint32_t(2)); }); !truthy(t126481) ? t126481 : Value(((equal(z_56521, Value(900.0)) || equal(z_56521, Value(1800.0))) || equal(z_56521, Value(3600.0)))); }))) {
(void)f2330(K_56519, n3_56520, z_56521, i0_56522, N8_56523, x02_56524, dx_56525, SP_56526, Y_56527);
}
if (truthy(({ const Value t126483 = ({ const Value t126482[] = {K_56519, TX(1762)}; call(G.has4_1631, undefined, t126482, uint32_t(2)); }); !truthy(t126483) ? t126483 : Value((equal(z_56521, Value(1800.0)) || equal(z_56521, Value(900.0)))); }))) {
(void)f2333(K_56519, n3_56520, z_56521, i0_56522, N8_56523, x02_56524, dx_56525);
}
if (truthy(({ const Value t126485 = ({ const Value t126484[] = {K_56519, TX(1768)}; call(G.has4_1631, undefined, t126484, uint32_t(2)); }); !truthy(t126485) ? t126485 : Value(((equal(z_56521, Value(480.0)) || equal(z_56521, Value(260.0))) || equal(z_56521, Value(150.0)))); }))) {
{
(void)f2352(K_56519, z_56521);
if (!equal(z_56521, Value(150.0))) {
(void)f2350(K_56519, z_56521);
}
}
}
if (truthy(({ const Value t126487 = ({ const Value t126486[] = {K_56519, TX(1796)}; call(G.has4_1631, undefined, t126486, uint32_t(2)); }); !truthy(t126487) ? t126487 : Value(equal(z_56521, Value(95.0))); }))) {
(void)f2387(K_56519);
}
return undefined;
}
// pylonline 60936
Value w9163(const Call& c) { Globals& G = *now_; (void)c;     Value K_57279 = c[0]; Value i_57280 = c[1]; Value T4_57281 = c[2]; 
Value P14_57282 = ({ const Value t128190[] = {K_57279, T4_57281}; call(G.kit3_1717, undefined, t128190, uint32_t(2)); });
{ double e_57284 = 0.0;
for (; (e_57284 < 3.0); (e_57284 = (e_57284 + 1.0))) {
{
double a2_57285 = ((-34.0) + (e_57284 * 32.0)); double l_57286 = 4.0;
(void)({ const Value t128192 = P14_57282; ({ const Value t128193[] = {listed({listed({Value((a2_57285 - 2.6)), Value(0.0)}), listed({Value((a2_57285 + l_57286)), Value(22.0)})}), listed({listed({Value((a2_57285 + 2.0)), Value(0.0)}), listed({Value(((a2_57285 + l_57286) + 1.4)), Value(22.0)})}), Value(6.0), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.0)}; invoke(t128192, NM(216), SITE(86368), t128193, uint32_t(5)); }); });
for (Walk t128194(listed({Value(15.0), Value(19.0)})); t128194.next();) { Value b_57287 = t128194.now();
{
(void)({ const Value t128195 = P14_57282; ({ const Value t128196[] = {listed({listed({listed({Value(((a2_57285 + l_57286) - 5.6)), b_57287}), listed({Value(((a2_57285 + l_57286) + 5.6)), b_57287})})}), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.4)}; invoke(t128195, NM(205), SITE(86369), t128196, uint32_t(3)); }); });
for (Walk t128197(listed({Value((-5.0)), Value(5.0)})); t128197.next();) { Value d_57288 = t128197.now();
(void)({ const Value t128198 = P14_57282; ({ const Value t128199[] = {listed({listed({listed({add(Value((a2_57285 + l_57286)), d_57288), b_57287}), listed({add(Value((a2_57285 + l_57286)), d_57288), Value((num(b_57287) - 1.5))})})}), listed({Value(110.0), Value(90.0), Value(80.0)}), Value(1.4)}; invoke(t128198, NM(205), SITE(86370), t128199, uint32_t(3)); }); });
}
}
}
}
} }
Value w_57283 = Value(array());
for (Walk t128200(listed({Value(13.5), Value(17.5)})); t128200.next();) { Value b_57289 = t128200.now();
for (Walk t128201(listed({Value((-5.0)), Value(5.0)})); t128201.next();) { Value d_57290 = t128201.now();
{ double e_57291 = (-1.0);
for (; (e_57291 < 3.0); (e_57291 = (e_57291 + 1.0))) {
{
Value a2_57292 = add(Value((((-34.0) + (e_57291 * 32.0)) + 4.0)), d_57290); Value l_57293 = Value(array());
{ double q2_57294 = 0.0;
for (; (q2_57294 <= 8.0); (q2_57294 = (q2_57294 + 1.0))) {
(void)({ const Value t128204 = l_57293; ({ const Value t128205[] = {listed({add(a2_57292, Value((q2_57294 * 4.0))), Value((num(b_57289) - (2.6 * std::sin(((M_PI * q2_57294) / 8.0)))))})}; invoke(t128204, NM(5), SITE(86371), t128205, uint32_t(1)); }); });
} }
(void)({ const Value t128206 = w_57283; ({ const Value t128207[] = {l_57293}; invoke(t128206, NM(5), SITE(86372), t128207, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t128208 = get(K_57279, NM(99), SITE(86373)); invoke(t128208, NM(54), SITE(86374), nullptr, uint32_t(0)); });
{
Value g_57295 = ({ const Value t128209 = get(K_57279, NM(99), SITE(86375)); ({ const Value t128210[] = {({ const Value t128211 = P14_57282; ({ const Value t128212[] = {Value((-66.0))}; invoke(t128211, NM(76), SITE(86376), t128212, uint32_t(1)); }); }), Value(0.0), ({ const Value t128213 = P14_57282; ({ const Value t128214[] = {Value(72.0)}; invoke(t128213, NM(76), SITE(86377), t128214, uint32_t(1)); }); }), Value(0.0)}; invoke(t128209, NM(225), SITE(86378), t128210, uint32_t(4)); }); }); Value q2_57296 = ({ const Value t128215 = K_57279; ({ const Value t128216[] = {({ const Value t128217 = get(K_57279, NM(190), SITE(86379)); ({ const Value t128218[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; invoke(t128217, NM(229), SITE(86380), t128218, uint32_t(1)); }); }), get(get(K_57279, NM(190), SITE(86381)), NM(62), SITE(86382)), Value(0.2)}; invoke(t128215, NM(189), SITE(86383), t128216, uint32_t(3)); }); });
(void)({ const Value t128219 = g_57295; ({ const Value t128220[] = {Value(0.0), ({ const Value t128221 = K_57279; ({ const Value t128222[] = {q2_57296, Value(0.0)}; invoke(t128221, NM(188), SITE(86384), t128222, uint32_t(2)); }); })}; invoke(t128219, NM(226), SITE(86385), t128220, uint32_t(2)); }); });
(void)({ const Value t128223 = g_57295; ({ const Value t128224[] = {Value(0.22), ({ const Value t128225 = K_57279; ({ const Value t128226[] = {q2_57296}; invoke(t128225, NM(188), SITE(86386), t128226, uint32_t(1)); }); })}; invoke(t128223, NM(226), SITE(86387), t128224, uint32_t(2)); }); });
(void)({ const Value t128227 = g_57295; ({ const Value t128228[] = {Value(0.78), ({ const Value t128229 = K_57279; ({ const Value t128230[] = {q2_57296}; invoke(t128229, NM(188), SITE(86388), t128230, uint32_t(1)); }); })}; invoke(t128227, NM(226), SITE(86389), t128228, uint32_t(2)); }); });
(void)({ const Value t128231 = g_57295; ({ const Value t128232[] = {Value(1.0), ({ const Value t128233 = K_57279; ({ const Value t128234[] = {q2_57296, Value(0.0)}; invoke(t128233, NM(188), SITE(86390), t128234, uint32_t(2)); }); })}; invoke(t128231, NM(226), SITE(86391), t128232, uint32_t(2)); }); });
(void)({ const Value t128235 = get(K_57279, NM(99), SITE(86392)); invoke(t128235, NM(132), SITE(86393), nullptr, uint32_t(0)); });
for (Walk t128236(w_57283); t128236.next();) { Value l_57297 = t128236.now();
(void)({ const Value t128237 = l_57297; ({ const Value t128238[] = {Value(function(w9164, "", 2, {K_57279, P14_57282}, 2))}; invoke(t128237, NM(12), SITE(86394), t128238, uint32_t(1)); }); });
}
(void)({ const Value t128239 = g_57295; set(get(K_57279, NM(99), SITE(86395)), NM(131), t128239, SITE(86396)); t128239; });
(void)({ const double t128240 = 0.7; set(get(K_57279, NM(99), SITE(86397)), NM(135), Value(t128240), SITE(86398)); t128240; });
(void)({ const Value t128241 = get(K_57279, NM(99), SITE(86399)); invoke(t128241, NM(136), SITE(86400), nullptr, uint32_t(0)); });
}
(void)({ const Value t128242 = get(K_57279, NM(99), SITE(86401)); invoke(t128242, NM(61), SITE(86402), nullptr, uint32_t(0)); });
return undefined;
}
// function 61320
Value w9199(const Call& c) { (void)c;   Box* e_57506 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_57517 = c[0]; 
return Value((num(v_57517) * (1.03 - (0.02 * num(e_57506->v)))));
}
// function 61516
Value w9217(const Call& c) { (void)c;     Value a2_57649 = c[0]; 
return listed({listed({a2_57649, Value(0.0)}), listed({a2_57649, Value(8.4)})});
}
// function 61560
Value w9223(const Call& c) { (void)c;   const Value K_57662 = c.fn->held_()[0]; const Value i_57663 = c.fn->held_()[1];  Value X_57673 = c[0]; 
return ({ const Value t129323 = get(K_57662, NM(62), SITE(87024)); ({ const Value t129324[] = {X_57673, Value((num(get(i_57663, NM(74), SITE(87025))) - 1.0))}; invoke(t129323, NM(6), SITE(87026), t129324, uint32_t(2)); }); });
}
// L2 61650
Value f9231(Value l_57717, double w_57718, Value k_57719, Value c2_57711, Value x_57713, Value d_57709, double m3_57712, Value y_57714, Value K_57706) { 
(void)({ const Value t129477 = c2_57711; invoke(t129477, NM(132), SITE(87123), nullptr, uint32_t(0)); });
(void)({ const Value t129478 = l_57717; ({ const Value t129479[] = {Value(function(w9232, "", 2, {c2_57711, x_57713, d_57709, Value(m3_57712), y_57714}, 2))}; invoke(t129478, NM(12), SITE(87124), t129479, uint32_t(1)); }); });
(void)({ const double t129480 = w_57718; set(c2_57711, NM(135), Value(t129480), SITE(87125)); t129480; });
(void)({ const Value t129485 = ({ const Value t129481 = K_57706; ({ const Value t129482[] = {({ const Value t129483 = get(K_57706, NM(190), SITE(87126)); ({ const Value t129484[] = {k_57719}; invoke(t129483, NM(229), SITE(87127), t129484, uint32_t(1)); }); })}; invoke(t129481, NM(188), SITE(87128), t129482, uint32_t(1)); }); }); set(c2_57711, NM(131), t129485, SITE(87129)); t129485; });
(void)({ const Value t129486 = c2_57711; invoke(t129486, NM(136), SITE(87130), nullptr, uint32_t(0)); });
return undefined;
}
// bouldering 61870
Value w9266(const Call& c) { Globals& G = *now_; (void)c;     Value K_57903 = c[0]; Value q2_57904 = c[1]; Value T4_57905 = c[2]; 
Value P14_57906 = f89(K_57903, T4_57905, undefined);
(void)({ const Value t129870[] = {P14_57906, Value(0.0), Value((-0.3)), Value(5.4), Value(4.6), get(q2_57904, NM(78), SITE(87427))}; call(G.rockOf_1754, undefined, t129870, uint32_t(6)); });
(void)({ const Value t129871 = P14_57906; ({ const Value t129872[] = {Value((-4.4)), Value(0.0), Value(1.8), Value(0.3), listed({Value(70.0), Value(110.0), Value(160.0)})}; invoke(t129871, NM(204), SITE(87428), t129872, uint32_t(5)); }); });
double u_57907 = (0.5 - (0.5 * std::cos(num(({ double t129873 = (num(get(K_57903, NM(94), SITE(87429))) * 0.25); add(Value(t129873), get(q2_57904, NM(78), SITE(87430))); }))))); double b_57908 = (0.4 + (2.0 * u_57907));
(void)({ const Value t129874[] = {K_57903, get(q2_57904, NM(74), SITE(87431)), ({ const Value t129875 = P14_57906; ({ const Value t129876[] = {Value(((-2.9) + (0.1 * std::fabs((b_57908 - 1.2)))))}; invoke(t129875, NM(76), SITE(87432), t129876, uint32_t(1)); }); }), ({ const Value t129877 = P14_57906; ({ const Value t129878[] = {Value((b_57908 - 0.2))}; invoke(t129877, NM(198), SITE(87433), t129878, uint32_t(1)); }); }), Value(((num(get(q2_57904, NM(78), SITE(87434))) * 3.0) + 7.0)), made(SHAPE(1508), {Value(1.0), TX(7027), TX(7028), made(SHAPE(1242), {Value(0.7), Value(0.1), listed({Value(0.36), Value((0.38 + (0.06 * std::sin((num(get(K_57903, NM(94), SITE(87435))) * 0.9)))))}), listed({Value(0.4), Value(0.1)}), listed({listed({Value(0.36), Value(0.22)}), listed({Value(0.24), Value(0.0)})}), Value((-0.2))})})}; call(G.manAt_1744, undefined, t129874, uint32_t(6)); });
(void)({ const Value t129879[] = {K_57903, q2_57904, Value((-4.6)), made(SHAPE(2), {TX(940), Value(1.0)})}; call(G.one4_1743, undefined, t129879, uint32_t(4)); });
(void)({ const Value t129880[] = {K_57903, q2_57904, Value(3.8), made(SHAPE(2), {TX(847), Value((-1.0))}), Value(1.0)}; call(G.one4_1743, undefined, t129880, uint32_t(5)); });
return undefined;
}
// busker 62123
Value w9294(const Call& c) { Globals& G = *now_; (void)c;     Value K_58053 = c[0]; Value q2_58054 = c[1]; Value T4_58055 = c[2]; 
if (less(get(get(K_58053, NM(91), SITE(87616)), NM(69), SITE(87617)), Value(0.3), 1)) {
return undefined;
}
Value P14_58056 = f89(K_58053, T4_58055, undefined);
(void)({ const Value t130181[] = {K_58053, q2_58054, Value(0.0), made(SHAPE(1454), {Value(1.0), TX(608), Value(2.0), TX(6638)})}; call(G.one4_1743, undefined, t130181, uint32_t(4)); });
(void)({ const Value t130182 = P14_58056; ({ const Value t130183[] = {Value(0.28), Value(1.05), Value(0.3), Value(0.2), listed({Value(196.0), Value(130.0), Value(70.0)})}; invoke(t130182, NM(208), SITE(87618), t130183, uint32_t(5)); }); });
(void)({ const Value t130184 = P14_58056; ({ const Value t130185[] = {listed({listed({listed({Value(0.5), Value(1.1)}), listed({Value(1.1), Value(1.45)})})}), listed({Value(110.0), Value(76.0), Value(52.0)}), Value(1.6)}; invoke(t130184, NM(205), SITE(87619), t130185, uint32_t(3)); }); });
(void)({ const Value t130186 = P14_58056; ({ const Value t130187[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.9), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t130186, NM(204), SITE(87620), t130187, uint32_t(5)); }); });
(void)({ const Value t130188 = P14_58056; ({ const Value t130189[] = {listed({listed({Value(1.0), Value(0.1)}), listed({Value(1.2), Value(0.35)}), listed({Value(2.2), Value(0.35)}), listed({Value(2.4), Value(0.1)})}), listed({Value(90.0), Value(60.0), Value(44.0)})}; invoke(t130188, NM(203), SITE(87621), t130189, uint32_t(2)); }); });
{ double e_58057 = 0.0;
for (; (e_58057 < 3.0); (e_58057 = (e_58057 + 1.0))) {
(void)({ const Value t130191[] = {K_58053, q2_58054, Value((3.0 + (e_58057 * 1.0))), made(SHAPE(175), {Value((-1.0)), ((e_58057 == 1.0) ? TX(606) : ({ 0.0; undefined; }))}), Value((1.0 + e_58057))}; call(G.one4_1743, undefined, t130191, uint32_t(5)); });
} }
return undefined;
}
// function 62323
Value w9314(const Call& c) { (void)c;     Value a2_58164 = c[0]; 
return listed({listed({a2_58164, Value(0.0)}), listed({Value((num(a2_58164) - 0.1)), Value(1.3)})});
}
// beachchairs 62414
Value w9326(const Call& c) { Globals& G = *now_; (void)c;     Value K_58229 = c[0]; Value q2_58230 = c[1]; Value T4_58231 = c[2]; 
if (!truthy(({ const Value t130663[] = {K_58229, q2_58230}; call(G.byWater_1738, undefined, t130663, uint32_t(2)); }))) {
return undefined;
}
if ((!truthy(({ const Value t130664[] = {K_58229}; call(G.day7_1742, undefined, t130664, uint32_t(1)); })) || less(get(get(K_58229, NM(91), SITE(87906)), NM(69), SITE(87907)), Value(0.3), 1))) {
return undefined;
}
Value P14_58232 = f89(K_58229, T4_58231, undefined);
{ double e_58233 = 0.0;
for (; (e_58233 < 4.0); (e_58233 = (e_58233 + 1.0))) {
{
double a2_58234 = ((-4.0) + (e_58233 * 2.2));
(void)({ const Value t130666 = P14_58232; ({ const Value t130667[] = {listed({listed({listed({Value((a2_58234 - 0.44)), Value(0.42)}), listed({Value((a2_58234 + 0.26)), Value(0.34)}), listed({Value((a2_58234 + 0.56)), Value(1.15)})}), listed({listed({Value((a2_58234 - 0.4)), Value(0.0)}), listed({Value((a2_58234 - 0.4)), Value(0.42)})}), listed({listed({Value((a2_58234 + 0.3)), Value(0.0)}), listed({Value((a2_58234 + 0.24)), Value(0.36)})}), listed({listed({Value((a2_58234 - 0.44)), Value(0.66)}), listed({Value((a2_58234 + 0.38)), Value(0.62)})})}), ({ Value t130668 = listed({listed({Value(200.0), Value(100.0), Value(70.0)}), listed({Value(110.0), Value(140.0), Value(120.0)})}); element(t130668, double(i32(e_58233) & i32(1.0))); }), Value(Jmax(1.4, (0.07 * num(get(T4_58231, NM(191), SITE(87908))))))}; invoke(t130666, NM(205), SITE(87909), t130667, uint32_t(3)); }); });
if (!(e_58233 == 2.0)) {
(void)({ const Value t130669[] = {K_58229, q2_58230, Value((a2_58234 + 0.06)), made(SHAPE(1542), {({ Value t130670 = listed({TX(992), TX(847), TX(847), TX(990)}); element(t130670, e_58233); }), ((e_58233 == 3.0) ? TX(795) : ({ 0.0; undefined; })), Value((-1.0)), Value((truthy(double(i32(e_58233) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_58233)}; call(G.doer_1745, undefined, t130669, uint32_t(5)); });
}
}
} }
return undefined;
}
// oldadit 62600
Value w9349(const Call& c) { Globals& G = *now_; (void)c;     Value K_58337 = c[0]; Value q2_58338 = c[1]; Value T4_58339 = c[2]; 
Value P14_58340 = f89(K_58337, T4_58339, undefined);
(void)({ const Value t130920 = P14_58340; ({ const Value t130921[] = {listed({listed({Value((-5.0)), Value((-0.3))}), listed({Value((-3.6)), Value(2.4)}), listed({Value((-1.4)), Value(4.0)}), listed({Value(1.6), Value(3.9)}), listed({Value(3.8), Value(2.2)}), listed({Value(5.2), Value((-0.3))})}), ({ const Value t130922 = K_58337; ({ const Value t130923[] = {({ const Value t130924 = get(K_58337, NM(190), SITE(88053)); ({ const Value t130925[] = {({ const Value t130930 = ({ Value t130927; t130927 = ({ const Value t130929 = ({ Value t130928 = get(K_58337, NM(344), SITE(88054)); element(t130928, get(get(K_58337, NM(91), SITE(88055)), NM(348), SITE(88056))); }); if (t130929.none()) goto L130926; get(t130929, NM(308), SITE(88057)); }); L130926: t130927; }); truthy(t130930) ? t130930 : listed({Value(176.0), Value(132.0), Value(104.0)}); })}; invoke(t130924, NM(229), SITE(88058), t130925, uint32_t(1)); }); }), Value(0.3)}; invoke(t130922, NM(245), SITE(88059), t130923, uint32_t(2)); }); })}; invoke(t130920, NM(203), SITE(88060), t130921, uint32_t(2)); }); });
(void)({ const Value t130931 = P14_58340; ({ const Value t130932[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(1.1), Value(2.3)}), listed({Value(1.4), Value(0.0)})}), listed({Value(34.0), Value(30.0), Value(30.0)})}; invoke(t130931, NM(203), SITE(88061), t130932, uint32_t(2)); }); });
(void)({ const Value t130933 = P14_58340; ({ const Value t130934[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.4)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.1), Value(2.4)})}), listed({listed({Value((-1.6)), Value(2.4)}), listed({Value(1.6), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(Jmax(2.0, (0.24 * num(get(T4_58339, NM(191), SITE(88062))))))}; invoke(t130933, NM(205), SITE(88063), t130934, uint32_t(3)); }); });
(void)({ const Value t130935 = P14_58340; ({ const Value t130936[] = {listed({listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(1.5)})}), listed({listed({Value((-1.2)), Value(1.5)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(118.0), Value(88.0)}), Value(Jmax(1.6, (0.18 * num(get(T4_58339, NM(191), SITE(88064))))))}; invoke(t130935, NM(205), SITE(88065), t130936, uint32_t(3)); }); });
(void)({ const Value t130937[] = {P14_58340, TX(7100), Value(0.0), Value(2.55), Value(0.32), listed({Value(150.0), Value(46.0), Value(40.0)})}; call(G.board4_1749, undefined, t130937, uint32_t(6)); });
(void)({ const Value t130938 = P14_58340; ({ const Value t130939[] = {listed({listed({Value(2.0), Value((-0.1))}), listed({Value(3.4), Value(0.9)}), listed({Value(4.8), Value((-0.1))})}), listed({Value(170.0), Value(146.0), Value(120.0)})}; invoke(t130938, NM(203), SITE(88066), t130939, uint32_t(2)); }); });
if (((less(({ const Value t130940 = T4_58339; ({ const Value t130941[] = {Value(3.0)}; invoke(t130940, NM(97), SITE(88067), t130941, uint32_t(1)); }); }), Value(0.4), 0) && less(get(get(K_58337, NM(190), SITE(88068)), NM(321), SITE(88069)), Value(2.0), 0)) && less(get(get(K_58337, NM(190), SITE(88070)), NM(321), SITE(88071)), Value((-7.0)), 1))) {
{ double e_58341 = 0.0;
for (; (e_58341 < 5.0); (e_58341 = (e_58341 + 1.0))) {
{
double t_58342 = ({ double t130943 = (num(get(K_58337, NM(94), SITE(88072))) * 1.4); (t130943 + (e_58341 * 1.3)); }); double a2_58343 = (2.6 * std::sin(((t_58342 * 0.7) + e_58341))); double b_58344 = ((3.0 + (1.6 * std::sin(t_58342))) + (e_58341 * 0.5)); double f3_58345 = (0.2 * std::sin(({ double t130944 = (num(get(K_58337, NM(94), SITE(88073))) * 16.0); (t130944 + e_58341); })));
(void)({ const Value t130945 = P14_58340; ({ const Value t130946[] = {listed({listed({Value((a2_58343 - 0.32)), Value((b_58344 + f3_58345))}), listed({Value(a2_58343), Value(b_58344)}), listed({Value((a2_58343 + 0.32)), Value((b_58344 + f3_58345))}), listed({Value(a2_58343), Value((b_58344 - 0.14))})}), listed({Value(44.0), Value(40.0), Value(44.0)}), Value(false)}; invoke(t130945, NM(203), SITE(88074), t130946, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// ranger 62658
Value w9354(const Call& c) { Globals& G = *now_; (void)c;     Value K_58374 = c[0]; Value q2_58375 = c[1]; Value T4_58376 = c[2]; 
(void)({ const Value t131009[] = {K_58374, q2_58375, Value((-4.6)), TX(1913), Value(4.9), TX(1954)}; call(G.lying_1748, undefined, t131009, uint32_t(6)); });
(void)({ const Value t131010[] = {K_58374, q2_58375, Value(0.2), made(SHAPE(1551), {Value(1.0), Value(2.0), TX(7103), TX(7104), TX(7105), TX(608)})}; call(G.one4_1743, undefined, t131010, uint32_t(4)); });
{ double e_58377 = 0.0;
for (; (e_58377 < 4.0); (e_58377 = (e_58377 + 1.0))) {
(void)({ const Value t131012[] = {K_58374, q2_58375, Value((2.0 + (e_58377 * 0.9))), made(SHAPE(1524), {Value((-1.0)), Value((((e_58377 == 1.0) || (e_58377 == 3.0)) ? 0.7 : 1.0)), ((e_58377 == 2.0) ? TX(607) : ({ 0.0; undefined; }))}), Value((e_58377 + 1.0))}; call(G.one4_1743, undefined, t131012, uint32_t(5)); });
} }
return undefined;
}
// protea 64406
Value w9500(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59252 = c[0]; 
Value L2_59253 = Value(array()); Value W6_59254 = Value(array());
{ double i_59255 = 0.0;
for (; (i_59255 < 6.0); (i_59255 = (i_59255 + 1.0))) {
{
double a2_59256 = ((-1.0) + ((2.0 * i_59255) / 5.0)); double x_59257 = (std::sin(a2_59256) * 0.5); double y_59258 = (0.4 + ((std::cos(a2_59256) * 0.34) * (0.8 + (0.4 * num(({ const Value t132954[] = {s2_59252, Value(i_59255)}; call(G.hash_29, undefined, t132954, uint32_t(2)); }))))));
(void)({ const Value t132955 = L2_59253; ({ const Value t132956[] = {({ const Value t132957[] = {Value(({ double t132958 = (num(s2_59252) * 5.0); (t132958 + i_59255); })), Value(x_59257), Value(y_59258), Value(0.2), Value(0.2), Value(11.0), Value(0.24)}; call(G.lobe_1795, undefined, t132957, uint32_t(7)); })}; invoke(t132955, NM(5), SITE(89211), t132956, uint32_t(1)); }); });
if (less(({ const Value t132959[] = {s2_59252, Value(i_59255), Value(7.0)}; call(G.hash_29, undefined, t132959, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t132960 = W6_59254; ({ const Value t132961[] = {listed({listed({Value((x_59257 - 0.05)), Value((y_59258 + 0.14))}), listed({Value((x_59257 - 0.07)), Value((y_59258 + 0.25))}), listed({Value(x_59257), Value((y_59258 + 0.3))}), listed({Value((x_59257 + 0.07)), Value((y_59258 + 0.25))}), listed({Value((x_59257 + 0.05)), Value((y_59258 + 0.14))})})}; invoke(t132960, NM(5), SITE(89212), t132961, uint32_t(1)); }); });
}
}
} }
return ({ const Value t132962[] = {L2_59253, W6_59254}; call(G.many2_1793, undefined, t132962, uint32_t(2)); });
}
// baboons 64799
Value w9571(const Call& c) { Globals& G = *now_; (void)c;     Value K_59456 = c[0]; Value q2_59457 = c[1]; Value T4_59458 = c[2]; 
Value n3_59459 = ({ const Value t133245[] = {T4_59458, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_1837, undefined, t133245, uint32_t(4)); }); Value P14_59460 = ({ const Value t133246[] = {K_59456, q2_59457, T4_59458}; call(G.straight2_1836, undefined, t133246, uint32_t(3)); });
if (less(({ const Value t133247 = T4_59458; ({ const Value t133248[] = {Value(6.0)}; invoke(t133247, NM(97), SITE(89353), t133248, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t133249 = P14_59460; ({ const Value t133250[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.5), Value(0.7)}), listed({Value(1.1), Value(0.3)}), listed({Value(1.3), Value(0.0)})}), ({ const Value t133251 = T4_59458; ({ const Value t133252[] = {listed({Value(148.0), Value(116.0), Value(94.0)})}; invoke(t133251, NM(134), SITE(89354), t133252, uint32_t(1)); }); })}; invoke(t133249, NM(203), SITE(89355), t133250, uint32_t(2)); }); });
}
{ Box* j_59461 = box(Value(0.0));
for (bool t133253 = false;; t133253 = true) { if (t133253) { j_59461 = box(j_59461->v); (j_59461->v = Value((num(j_59461->v) + 1.0)));
 } if (!less(j_59461->v, n3_59459, 0)) break;
{
bool sit2_59463 = less(f9572(1.0, T4_59458, j_59461), Value(0.6), 0); Value X_59464 = ({ Value t133256 = ({ Value t133255 = get(q2_59457, NM(81), SITE(89356)); add(t133255, Value((({ Value t133254 = j_59461->v; (num(t133254) - (num(n3_59459) / 2.0)); }) * 1.7))); }); add(t133256, f9572(2.0, T4_59458, j_59461)); }); Value z_59465 = ({ Value t133257 = get(q2_59457, NM(74), SITE(89357)); add(t133257, Value((1.6 * (num(f9572(3.0, T4_59458, j_59461)) - 0.4)))); });
if (sit2_59463) {
(void)({ const Value t133258 = K_59456; ({ const Value t133259[] = {TX(1133), X_59464, z_59465, made(SHAPE(1576), {Value((less(f9572(4.0, T4_59458, j_59461), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(f9572(5.0, T4_59458, j_59461), Value(0.4), 0) ? 0.55 : 1.0)), Value(((std::sin(({ double t133260 = (num(get(K_59456, NM(94), SITE(89358))) * 0.8); (t133260 + (num(j_59461->v) * 2.0)); })) > 0.5) ? 0.5 : 0.0))})}; invoke(t133258, NM(914), SITE(89359), t133259, uint32_t(4)); }); });
} else {
{
double u_59467 = Jmod(num(({ double t133261 = (num(get(K_59456, NM(94), SITE(89360))) / 24.0); add(Value(t133261), f9572(4.0, T4_59458, j_59461)); })), 2.0); double go4_59468 = (((u_59467 < 1.0) ? u_59467 : (2.0 - u_59467)) * 16.0);
(void)({ const Value t133262 = K_59456; ({ const Value t133263[] = {TX(1132), Value((num(add(X_59464, Value(go4_59468))) - 8.0)), z_59465, made(SHAPE(1577), {Value(((u_59467 < 1.0) ? 1.0 : (-1.0))), Value(go4_59468), Value((less(f9572(5.0, T4_59458, j_59461), Value(0.4), 0) ? 0.6 : 1.0))})}; invoke(t133262, NM(914), SITE(89361), t133263, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// farm 65608
Value w9687(const Call& c) { Globals& G = *now_; (void)c;     Value K_60046 = c[0]; Value i_60047 = c[1]; Value T4_60048 = c[2]; 
if (!truthy(({ const Value t134968[] = {K_60046, i_60047, Value((-50.0)), Value(50.0)}; call(G.wide2_1857, undefined, t134968, uint32_t(4)); }))) {
return undefined;
}
Value white2_60049 = ({ const Value t134969 = T4_60048; ({ const Value t134970[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t134969, NM(197), SITE(90477), t134970, uint32_t(1)); }); }); Value th_60050 = ({ const Value t134971 = T4_60048; ({ const Value t134972[] = {listed({Value(112.0), Value(96.0), Value(84.0)})}; invoke(t134971, NM(197), SITE(90478), t134972, uint32_t(1)); }); }); Value lit6_60051 = ({ const Value t134973[] = {K_60046, get(i_60047, NM(72), SITE(90479))}; call(G.inside4_1855, undefined, t134973, uint32_t(2)); }); Value P14_60052 = ({ const Value t134974[] = {K_60046, i_60047, T4_60048}; call(G.at5_1856, undefined, t134974, uint32_t(3)); });
for (Walk t134975(listed({listed({Value((-26.0)), Value(15.0)}), listed({Value((-20.0)), Value(17.0)}), listed({Value(22.0), Value(16.0)}), listed({Value(28.0), Value(14.0)}), listed({Value(34.0), Value(15.0)})})); t134975.next();) { const Value t134976 = listOf(t134975.now()); Value a2_60054 = element(t134976, 0.0); Value h4_60055 = element(t134976, 1.0);
(void)({ Value t134977 = add(get(i_60047, NM(81), SITE(90480)), a2_60054); Value t134978 = add(get(i_60047, NM(74), SITE(90481)), Value(3.0)); Value t134979 = add(get(i_60047, NM(72), SITE(90482)), a2_60054); f2458(K_60046, TX(7235), t134977, t134978, h4_60055, t134979, get(T4_60048, NM(197), SITE(90483)), undefined, undefined); });
}
(void)({ const Value t134980 = P14_60052; ({ const Value t134981[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.4)), Value(6.4)}), listed({Value(12.4), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), th_60050}; invoke(t134980, NM(203), SITE(90484), t134981, uint32_t(2)); }); });
(void)({ const Value t134982 = P14_60052; ({ const Value t134983[] = {Value((-13.4)), Value(0.0), Value(26.8), Value(3.3), white2_60049}; invoke(t134982, NM(204), SITE(90485), t134983, uint32_t(5)); }); });
for (Walk t134984(listed({Value((-9.6)), Value(0.0), Value(9.6)})); t134984.next();) { Value x_60056 = t134984.now();
{
double c2_60057 = (truthy(x_60056) ? 0.8 : 1.15);
(void)({ const Value t134985 = P14_60052; ({ const Value t134986[] = {listed({listed({Value((num(x_60056) - (2.6 * c2_60057))), Value(3.0)}), listed({Value((num(x_60056) - (2.5 * c2_60057))), Value(4.0)}), listed({Value((num(x_60056) - (1.9 * c2_60057))), Value(4.3)}), listed({Value((num(x_60056) - (1.8 * c2_60057))), Value(5.4)}), listed({Value((num(x_60056) - (1.1 * c2_60057))), Value(5.7)}), listed({Value((num(x_60056) - (0.8 * c2_60057))), Value(6.8)}), listed({x_60056, Value(7.3)}), listed({add(x_60056, Value((0.8 * c2_60057))), Value(6.8)}), listed({add(x_60056, Value((1.1 * c2_60057))), Value(5.7)}), listed({add(x_60056, Value((1.8 * c2_60057))), Value(5.4)}), listed({add(x_60056, Value((1.9 * c2_60057))), Value(4.3)}), listed({add(x_60056, Value((2.5 * c2_60057))), Value(4.0)}), listed({add(x_60056, Value((2.6 * c2_60057))), Value(3.0)})}), white2_60049}; invoke(t134985, NM(203), SITE(90486), t134986, uint32_t(2)); }); });
(void)({ const Value t134987 = P14_60052; ({ const Value t134988[] = {Value((num(x_60056) - 0.4)), Value(4.3), Value(0.8), Value(0.8), ({ const Value t134989 = K_60046; ({ const Value t134990[] = {({ const Value t134991 = K_60046; ({ const Value t134992[] = {({ const Value t134993 = get(K_60046, NM(190), SITE(90487)); ({ const Value t134994[] = {listed({Value(64.0), Value(70.0), Value(74.0)})}; invoke(t134993, NM(229), SITE(90488), t134994, uint32_t(1)); }); }), G.WARM9_1825, lit6_60051}; invoke(t134991, NM(189), SITE(90489), t134992, uint32_t(3)); }); })}; invoke(t134989, NM(188), SITE(90490), t134990, uint32_t(1)); }); })}; invoke(t134987, NM(204), SITE(90491), t134988, uint32_t(5)); }); });
}
}
for (Walk t134995(listed({Value((-11.6)), Value((-7.4)), Value((-4.0)), Value(2.9), Value(6.4), Value(10.6)})); t134995.next();) { Value x_60058 = t134995.now();
(void)({ const Value t134996 = P14_60052; ({ const Value t134997[] = {x_60058, Value(0.9), Value(1.1), Value(1.6), ({ const Value t134998 = K_60046; ({ const Value t134999[] = {({ const Value t135000 = K_60046; ({ const Value t135001[] = {({ const Value t135002 = get(K_60046, NM(190), SITE(90492)); ({ const Value t135003[] = {listed({Value(64.0), Value(74.0), Value(72.0)})}; invoke(t135002, NM(229), SITE(90493), t135003, uint32_t(1)); }); }), G.WARM9_1825, Value((less(({ const Value t135004 = T4_60048; ({ const Value t135005[] = {add(x_60058, Value(40.0))}; invoke(t135004, NM(97), SITE(90494), t135005, uint32_t(1)); }); }), Value(0.7), 0) ? (0.9 * num(lit6_60051)) : 0.0))}; invoke(t135000, NM(189), SITE(90495), t135001, uint32_t(3)); }); })}; invoke(t134998, NM(188), SITE(90496), t134999, uint32_t(1)); }); })}; invoke(t134996, NM(204), SITE(90497), t134997, uint32_t(5)); }); });
}
(void)({ const Value t135006 = P14_60052; ({ const Value t135007[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.4), ({ const Value t135008 = T4_60048; ({ const Value t135009[] = {listed({Value(74.0), Value(104.0), Value(90.0)})}; invoke(t135008, NM(197), SITE(90498), t135009, uint32_t(1)); }); })}; invoke(t135006, NM(204), SITE(90499), t135007, uint32_t(5)); }); });
(void)({ const Value t135010 = P14_60052; ({ const Value t135011[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.35), ({ const Value t135012 = T4_60048; ({ const Value t135013[] = {listed({Value(170.0), Value(140.0), Value(116.0)})}; invoke(t135012, NM(197), SITE(90500), t135013, uint32_t(1)); }); })}; invoke(t135010, NM(204), SITE(90501), t135011, uint32_t(5)); }); });
Value Q_60053 = ({ const Value t135014[] = {K_60046, i_60047, T4_60048, Value(42.0)}; call(G.at5_1856, undefined, t135014, uint32_t(4)); });
(void)({ const Value t135015[] = {K_60046, Q_60053, get(T4_60048, NM(197), SITE(90502)), Value(0.0), Value(9.0)}; call(G.pumpWheel_1859, undefined, t135015, uint32_t(5)); });
(void)({ const Value t135016[] = {K_60046, Q_60053, get(T4_60048, NM(197), SITE(90503)), Value(2.6), Value(7.0)}; call(G.dam_1860, undefined, t135016, uint32_t(5)); });
{ double j_60059 = 0.0;
for (; (j_60059 < 6.0); (j_60059 = (j_60059 + 1.0))) {
(void)({ const Value t135018 = K_60046; ({ const Value t135019[] = {TX(1218), Value(({ double t135020 = (num(get(i_60047, NM(81), SITE(90504))) - 44.0); (t135020 + (j_60059 * 2.4)); })), Value((num(get(i_60047, NM(74), SITE(90505))) - 2.0)), made(SHAPE(1605), {Value((truthy(double(i32(j_60059) & i32(1.0))) ? 1.0 : (-1.0))), Value(1.0), TX(7231), TX(7231)})}; invoke(t135018, NM(914), SITE(90506), t135019, uint32_t(4)); }); });
} }
(void)({ const Value t135021 = K_60046; ({ const Value t135022[] = {made(SHAPE(415), {TX(1267), add(get(i_60047, NM(81), SITE(90507)), Value(17.0)), Value((-1.0)), Value(0.0), Value(5.4), TX(7013), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_60047, NM(74), SITE(90508))) - 2.0)), get(get(K_60046, NM(90), SITE(90509)), NM(338), SITE(90510))}; invoke(t135021, NM(1442), SITE(90511), t135022, uint32_t(3)); }); });
return undefined;
}
// sandtown 66035
Value w9726(const Call& c) { Globals& G = *now_; (void)c;     Value K_60315 = c[0]; Value i_60316 = c[1]; Value T4_60317 = c[2]; 
if (!truthy(({ const Value t135891[] = {K_60315, i_60316, Value((-40.0)), Value(40.0)}; call(G.wide2_1857, undefined, t135891, uint32_t(4)); }))) {
return undefined;
}
Value sandc_60318 = ({ const Value t135892 = K_60315; ({ const Value t135893[] = {({ const Value t135894 = K_60315; ({ const Value t135895[] = {get(i_60316, NM(74), SITE(91115)), ({ const Value t135896 = get(K_60315, NM(190), SITE(91116)); ({ const Value t135897[] = {listed({Value(212.0), Value(162.0), Value(118.0)})}; invoke(t135896, NM(229), SITE(91117), t135897, uint32_t(1)); }); })}; invoke(t135894, NM(248), SITE(91118), t135895, uint32_t(2)); }); })}; invoke(t135892, NM(188), SITE(91119), t135893, uint32_t(1)); }); });
{ double e_60319 = 0.0;
for (; (e_60319 < 4.0); (e_60319 = (e_60319 + 1.0))) {
{
Value P14_60320 = ({ const Value t135899[] = {K_60315, i_60316, T4_60317, Value(((-30.0) + (e_60319 * 17.0)))}; call(G.at5_1856, undefined, t135899, uint32_t(4)); }); double up6_60321 = Jmod(e_60319, 2.0); double w_60322 = (9.0 + (3.0 * num(({ const Value t135900 = T4_60317; ({ const Value t135901[] = {Value(e_60319)}; invoke(t135900, NM(97), SITE(91120), t135901, uint32_t(1)); }); })))); double h4_60323 = (3.6 + (up6_60321 * 3.2)); Value wall4_60324 = ({ const Value t135902 = T4_60317; ({ const Value t135903[] = {({ Value t135904 = listed({listed({Value(214.0), Value(184.0), Value(146.0)}), listed({Value(196.0), Value(168.0), Value(140.0)}), listed({Value(220.0), Value(200.0), Value(168.0)}), listed({Value(204.0), Value(160.0), Value(128.0)})}); element(t135904, e_60319); })}; invoke(t135902, NM(197), SITE(91121), t135903, uint32_t(1)); }); });
(void)({ const Value t135905 = P14_60320; ({ const Value t135906[] = {Value(0.0), Value(0.0), Value(w_60322), Value(h4_60323), wall4_60324}; invoke(t135905, NM(204), SITE(91122), t135906, uint32_t(5)); }); });
(void)({ const Value t135907 = P14_60320; ({ const Value t135908[] = {listed({listed({Value((-0.4)), Value(h4_60323)}), listed({Value((w_60322 * 0.24)), Value((h4_60323 + 2.4))}), listed({Value((w_60322 * 0.5)), Value((h4_60323 + 2.2))}), listed({Value((w_60322 * 0.56)), Value((h4_60323 + 1.1))}), listed({Value((w_60322 * 0.7)), Value((h4_60323 + 2.3))}), listed({Value((w_60322 + 0.4)), Value(h4_60323)})}), ({ const Value t135909 = T4_60317; ({ const Value t135910[] = {listed({Value(140.0), Value(96.0), Value(80.0)})}; invoke(t135909, NM(197), SITE(91123), t135910, uint32_t(1)); }); })}; invoke(t135907, NM(203), SITE(91124), t135908, uint32_t(2)); }); });
{ double q2_60326 = 0.0;
for (; (q2_60326 < 3.0); (q2_60326 = (q2_60326 + 1.0))) {
{ double u_60327 = 0.0;
for (; (u_60327 <= up6_60321); (u_60327 = (u_60327 + 1.0))) {
(void)({ const Value t135913 = P14_60320; ({ const Value t135914[] = {Value((w_60322 * (0.12 + (0.3 * q2_60326)))), Value((1.2 + (u_60327 * 3.2))), Value(1.1), Value(1.6), ({ const Value t135915 = T4_60317; ({ const Value t135916[] = {listed({Value(54.0), Value(46.0), Value(46.0)})}; invoke(t135915, NM(197), SITE(91125), t135916, uint32_t(1)); }); })}; invoke(t135913, NM(204), SITE(91126), t135914, uint32_t(5)); }); });
} }
} }
Value l_60325 = listed({listed({Value((-3.0)), Value((-0.2))})});
{ double q2_60328 = 0.0;
for (; (q2_60328 <= 10.0); (q2_60328 = (q2_60328 + 1.0))) {
(void)({ const Value t135918 = l_60325; ({ const Value t135919[] = {listed({Value(((-3.0) + ((q2_60328 * (w_60322 + 5.0)) / 10.0))), Value(Jmax(0.0, ({ double t135924 = ({ double t135922 = (1.2 + (1.3 * num(({ const Value t135920 = T4_60317; ({ const Value t135921[] = {Value((e_60319 + 20.0))}; invoke(t135920, NM(97), SITE(91127), t135921, uint32_t(1)); }); })))); (t135922 * Jpow(std::sin(((q2_60328 / 10.0) * M_PI)), 0.8)); }); (t135924 * (0.7 + (0.5 * std::sin(({ double t135923 = (q2_60328 * 0.9); (t135923 + e_60319); }))))); })))})}; invoke(t135918, NM(5), SITE(91128), t135919, uint32_t(1)); }); });
} }
(void)({ const Value t135925 = l_60325; ({ const Value t135926[] = {listed({Value((w_60322 + 2.0)), Value((-0.2))})}; invoke(t135925, NM(5), SITE(91129), t135926, uint32_t(1)); }); });
(void)({ const Value t135927 = P14_60320; ({ const Value t135928[] = {l_60325, sandc_60318, Value(false)}; invoke(t135927, NM(203), SITE(91130), t135928, uint32_t(3)); }); });
}
} }
return undefined;
}
// mat5 66503
Value f9742(Value q2_60408, Value K_60394, Value T4_60397) { 
return ({ const Value t136186 = K_60394; ({ const Value t136187[] = {({ const Value t136188 = T4_60397; ({ const Value t136189[] = {q2_60408}; invoke(t136188, NM(601), SITE(91299), t136189, uint32_t(1)); }); })}; invoke(t136186, NM(188), SITE(91300), t136187, uint32_t(1)); }); });
}
// areca 67540
Value w9887(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137522[] = {Value(4.0), ({ const Value t137523[] = {G.areca_1933}; call(G.mid3_1941, undefined, t137523, uint32_t(1)); })}; call(G.set6_1924, undefined, t137522, uint32_t(2)); });
}
// lampRow 68265
Value w9911(const Call& c) { Globals& G = *now_; (void)c;     Value K_61059 = c[0]; Value P14_61060 = c[1]; Value l_61061 = c[2]; Value q2_61062 = c[3]; Value t137724 = c[4]; if (t137724.undef()) t137724 = Value(1.0); Value a2_61063 = t137724; Value t137725 = c[5]; if (t137725.undef()) t137725 = Value(0.9); Value r_61064 = t137725; 
Value n3_61065 = get(get(K_61059, NM(190), SITE(92202)), NM(179), SITE(92203));
if (less(n3_61065, Value(0.01), 0)) {
return undefined;
}
const Value t137726 = K_61059; needObject(t137726); Value c2_61066 = get(t137726, NM(99), SITE(92204)); Value w_61067 = ({ const Value t137727[] = {Value((0.14 * num(get(P14_61060, NM(191), SITE(92205))))), Value(1.2), Value(2.6)}; call(G.clamp_25, undefined, t137727, uint32_t(3)); });
for (Walk t137728(l_61061); t137728.next();) { const Value t137729 = listOf(t137728.now()); Value x_61068 = element(t137729, 0.0); Value y_61069 = element(t137729, 1.0);
{
if (truthy(r_61064)) {
(void)({ const Value t137730[] = {K_61059, ({ const Value t137731 = P14_61060; ({ const Value t137732[] = {x_61068}; invoke(t137731, NM(76), SITE(92206), t137732, uint32_t(1)); }); }), ({ const Value t137733 = P14_61060; ({ const Value t137734[] = {y_61069}; invoke(t137733, NM(198), SITE(92207), t137734, uint32_t(1)); }); }), Value(((num(r_61064) * num(get(P14_61060, NM(191), SITE(92208)))) + 3.0)), q2_61062, Value(((0.32 * num(n3_61065)) * num(a2_61063)))}; call(G.glow2_1917, undefined, t137730, uint32_t(6)); });
}
(void)({ const Value t137739 = ({ const Value t137735 = K_61059; ({ const Value t137736[] = {({ const Value t137737 = K_61059; ({ const Value t137738[] = {q2_61062, G.WHITE12_1906, Value(0.3)}; invoke(t137737, NM(189), SITE(92209), t137738, uint32_t(3)); }); }), Value((num(n3_61065) * num(a2_61063)))}; invoke(t137735, NM(188), SITE(92210), t137736, uint32_t(2)); }); }); set(c2_61066, NM(49), t137739, SITE(92211)); t137739; });
(void)({ const Value t137740 = c2_61066; ({ const Value t137741[] = {Value(({ Value t137744 = ({ const Value t137742 = P14_61060; ({ const Value t137743[] = {x_61068}; invoke(t137742, NM(76), SITE(92212), t137743, uint32_t(1)); }); }); (num(t137744) - (num(w_61067) / 2.0)); })), Value(({ Value t137747 = ({ const Value t137745 = P14_61060; ({ const Value t137746[] = {y_61069}; invoke(t137745, NM(198), SITE(92213), t137746, uint32_t(1)); }); }); (num(t137747) - (num(w_61067) / 2.0)); })), w_61067, w_61067}; invoke(t137740, NM(235), SITE(92214), t137741, uint32_t(4)); }); });
}
}
return undefined;
}
// H5 69224
Value f9980(Value X_61779, Value K_61769) { 
return ({ const Value t140008 = get(K_61769, NM(90), SITE(93694)); ({ const Value t140009[] = {X_61779}; invoke(t140008, NM(338), SITE(93695), t140009, uint32_t(1)); }); });
}
// roof 69764
Value w10012(const Call& c) { Globals& G = *now_; (void)c;     Value K_62012 = c[0]; Value i_62013 = c[1]; Value B8_62014 = c[2]; Value T4_62015 = c[3]; Value box10_62016 = c[4]; 
Value P14_62017 = ({ const Value t140631[] = {K_62012, ({ const Value t140632 = B8_62014; ({ const Value t140633[] = {Value(0.0)}; invoke(t140632, NM(76), SITE(94167), t140633, uint32_t(1)); }); }), ({ const Value t140634 = B8_62014; ({ const Value t140635[] = {Value(0.0)}; invoke(t140634, NM(198), SITE(94168), t140635, uint32_t(1)); }); }), get(B8_62014, NM(191), SITE(94169)), get(T4_62015, NM(196), SITE(94170))}; call(G.pen4_1916, undefined, t140631, uint32_t(5)); }); Value F6_62018 = ({ const Value t140636[] = {Value(22.0)}; call(box10_62016, undefined, t140636, uint32_t(1)); }); double y_62019 = 4.9; const Value t140637 = K_62012; needObject(t140637); Value c2_62021 = get(t140637, NM(99), SITE(94171)); Value L2_62022 = get(t140637, NM(190), SITE(94172)); Value acc_62023 = ({ const Value t140638 = K_62012; ({ const Value t140639[] = {({ const Value t140640 = T4_62015; ({ const Value t140641[] = {get(T4_62015, NM(833), SITE(94173))}; invoke(t140640, NM(601), SITE(94174), t140641, uint32_t(1)); }); })}; invoke(t140638, NM(188), SITE(94175), t140639, uint32_t(1)); }); });
for (Walk t140642(listed({Value((-11.5)), Value(11.5)})); t140642.next();) { Value a2_62025 = t140642.now();
(void)({ const Value t140643 = P14_62017; ({ const Value t140644[] = {Value((num(a2_62025) - 0.3)), Value(0.0), Value(0.6), Value(y_62019), f10013(listed({Value(206.0), Value(202.0), Value(190.0)}), K_62012, T4_62015)}; invoke(t140643, NM(204), SITE(94176), t140644, uint32_t(5)); }); });
}
(void)({ const Value t140645 = c2_62021; invoke(t140645, NM(132), SITE(94177), nullptr, uint32_t(0)); });
(void)({ const Value t140646 = c2_62021; ({ const Value t140647[] = {({ const Value t140648 = B8_62014; ({ const Value t140649[] = {Value((-13.0))}; invoke(t140648, NM(76), SITE(94178), t140649, uint32_t(1)); }); }), ({ const Value t140650 = B8_62014; ({ const Value t140651[] = {Value(y_62019)}; invoke(t140650, NM(198), SITE(94179), t140651, uint32_t(1)); }); })}; invoke(t140646, NM(139), SITE(94180), t140647, uint32_t(2)); }); });
(void)({ const Value t140652 = c2_62021; ({ const Value t140653[] = {({ const Value t140654 = B8_62014; ({ const Value t140655[] = {Value(13.0)}; invoke(t140654, NM(76), SITE(94181), t140655, uint32_t(1)); }); }), ({ const Value t140656 = B8_62014; ({ const Value t140657[] = {Value(y_62019)}; invoke(t140656, NM(198), SITE(94182), t140657, uint32_t(1)); }); })}; invoke(t140652, NM(138), SITE(94183), t140653, uint32_t(2)); }); });
(void)({ const Value t140658 = c2_62021; ({ const Value t140659[] = {({ const Value t140660 = F6_62018; ({ const Value t140661[] = {Value(13.0)}; invoke(t140660, NM(76), SITE(94184), t140661, uint32_t(1)); }); }), ({ const Value t140662 = F6_62018; ({ const Value t140663[] = {Value(y_62019)}; invoke(t140662, NM(198), SITE(94185), t140663, uint32_t(1)); }); })}; invoke(t140658, NM(138), SITE(94186), t140659, uint32_t(2)); }); });
(void)({ const Value t140664 = c2_62021; ({ const Value t140665[] = {({ const Value t140666 = F6_62018; ({ const Value t140667[] = {Value((-13.0))}; invoke(t140666, NM(76), SITE(94187), t140667, uint32_t(1)); }); }), ({ const Value t140668 = F6_62018; ({ const Value t140669[] = {Value(y_62019)}; invoke(t140668, NM(198), SITE(94188), t140669, uint32_t(1)); }); })}; invoke(t140664, NM(138), SITE(94189), t140665, uint32_t(2)); }); });
(void)({ const Value t140670 = c2_62021; invoke(t140670, NM(137), SITE(94190), nullptr, uint32_t(0)); });
(void)({ const Value t140677 = ({ const Value t140671 = K_62012; ({ const Value t140672[] = {({ const Value t140673 = K_62012; ({ const Value t140674[] = {({ const Value t140675 = T4_62015; ({ const Value t140676[] = {listed({Value(190.0), Value(188.0), Value(178.0)})}; invoke(t140675, NM(601), SITE(94191), t140676, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.6 * num(get(L2_62022, NM(179), SITE(94192)))))}; invoke(t140673, NM(189), SITE(94193), t140674, uint32_t(3)); }); })}; invoke(t140671, NM(188), SITE(94194), t140672, uint32_t(1)); }); }); set(c2_62021, NM(49), t140677, SITE(94195)); t140677; });
(void)({ const Value t140678 = c2_62021; invoke(t140678, NM(134), SITE(94196), nullptr, uint32_t(0)); });
(void)({ const Value t140679 = P14_62017; ({ const Value t140680[] = {Value((-13.6)), Value((y_62019 - 0.1)), Value(27.2), Value(1.3), f10013(listed({Value(226.0), Value(222.0), Value(208.0)}), K_62012, T4_62015)}; invoke(t140679, NM(204), SITE(94197), t140680, uint32_t(5)); }); });
(void)({ const Value t140681 = P14_62017; ({ const Value t140682[] = {Value((-13.6)), Value((y_62019 + 0.1)), Value(27.2), Value(0.5), acc_62023, Value(false)}; invoke(t140681, NM(204), SITE(94198), t140682, uint32_t(6)); }); });
(void)({ const Value t140683 = P14_62017; ({ const Value t140684[] = {({ const Value t140690 = ({ Value t140686; t140686 = ({ const Value t140687 = get(get(get(K_62012, NM(90), SITE(94199)), NM(62), SITE(94200)), NM(2814), SITE(94201)); if (t140687.none()) goto L140685; element(t140687, get(({ const Value t140688 = get(K_62012, NM(90), SITE(94202)); ({ const Value t140689[] = {get(i_62013, NM(81), SITE(94203))}; invoke(t140688, NM(64), SITE(94204), t140689, uint32_t(1)); }); }), NM(67), SITE(94205))); }); L140685: t140686; }); truthy(t140690) ? t140690 : TX(7319); }), Value(0.0), Value((y_62019 + (truthy(({ Value t140692; t140692 = ({ const Value t140693 = get(get(get(K_62012, NM(90), SITE(94206)), NM(62), SITE(94207)), NM(2814), SITE(94208)); if (t140693.none()) goto L140691; element(t140693, get(({ const Value t140694 = get(K_62012, NM(90), SITE(94209)); ({ const Value t140695[] = {get(i_62013, NM(81), SITE(94210))}; invoke(t140694, NM(64), SITE(94211), t140695, uint32_t(1)); }); }), NM(67), SITE(94212))); }); L140691: t140692; })) ? 0.22 : 0.16))), Value((truthy(({ Value t140697; t140697 = ({ const Value t140698 = get(get(get(K_62012, NM(90), SITE(94213)), NM(62), SITE(94214)), NM(2814), SITE(94215)); if (t140698.none()) goto L140696; element(t140698, get(({ const Value t140699 = get(K_62012, NM(90), SITE(94216)); ({ const Value t140700[] = {get(i_62013, NM(81), SITE(94217))}; invoke(t140699, NM(64), SITE(94218), t140700, uint32_t(1)); }); }), NM(67), SITE(94219))); }); L140696: t140697; })) ? 0.4 : 0.62)), ({ const Value t140701 = K_62012; ({ const Value t140702[] = {G.WHITE12_1906, Value(0.96)}; invoke(t140701, NM(188), SITE(94220), t140702, uint32_t(2)); }); })}; invoke(t140683, NM(60), SITE(94221), t140684, uint32_t(5)); }); });
(void)({ const Value t140703[] = {K_62012, P14_62017, listed({listed({listed({Value((-13.6)), Value((y_62019 + 1.22))}), listed({Value(13.6), Value((y_62019 + 1.22))})})}), ({ Value t140705 = G.NEON3_1911; element(t140705, ({ Value t140704 = listed({TX(20), TX(22), TX(1923)}); element(t140704, Jmod(num(get(i_62013, NM(72), SITE(94222))), 3.0)); })); }), Value(1.2)}; call(G.tube4_1918, undefined, t140703, uint32_t(5)); });
if (less(get(L2_62022, NM(179), SITE(94223)), Value(0.01), 1)) {
{
(void)({ const Value t140709 = ({ const Value t140706 = K_62012; ({ const Value t140707[] = {listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.9 * num(({ const Value t140708[] = {get(L2_62022, NM(179), SITE(94224)), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t140708, uint32_t(3)); }))))}; invoke(t140706, NM(188), SITE(94225), t140707, uint32_t(2)); }); }); set(c2_62021, NM(49), t140709, SITE(94226)); t140709; });
{ double e_62026 = (-10.0);
for (; (e_62026 <= 10.0); (void)(e_62026 = (e_62026 + 4.0))) {
(void)({ const Value t140711 = c2_62021; ({ const Value t140712[] = {({ const Value t140713 = B8_62014; ({ const Value t140714[] = {Value(e_62026)}; invoke(t140713, NM(76), SITE(94227), t140714, uint32_t(1)); }); }), ({ const Value t140715 = B8_62014; ({ const Value t140716[] = {Value((y_62019 - 0.16))}; invoke(t140715, NM(198), SITE(94228), t140716, uint32_t(1)); }); }), Value((1.8 * num(get(B8_62014, NM(191), SITE(94229))))), Value(1.7)}; invoke(t140711, NM(235), SITE(94230), t140712, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 71416
Value w10111(const Call& c) { (void)c;   const double u_62787 = num(c.fn->held_()[0]); const double R3_62797 = num(c.fn->held_()[1]);  Value __62800 = c[0]; Value e_62801 = c[1]; 
double g_62802 = (((num(e_62801) * M_PI) / 6.0) + (u_62787 / R3_62797));
return listed({listed({Value(((-0.5) - (std::cos(g_62802) * R3_62797))), Value((R3_62797 - (std::sin(g_62802) * R3_62797)))}), listed({Value(((-0.5) + (std::cos(g_62802) * R3_62797))), Value((R3_62797 + (std::sin(g_62802) * R3_62797)))})});
}
// function 72350
Value w10178(const Call& c) { (void)c;   const Value K_63233 = c.fn->held_()[0]; const Value i_63234 = c.fn->held_()[1];   
{ double e_63246 = 0.0;
for (; (e_63246 < 3.0); (e_63246 = (e_63246 + 1.0))) {
(void)({ Value t144091 = ({ Value t144089 = add(get(i_63234, NM(81), SITE(96198)), Value(27.0)); add(t144089, Value((e_63246 * 1.3))); }); double t144092 = (num(get(i_63234, NM(74), SITE(96199))) - 1.6); Value t144093 = ({ Value t144090 = get(i_63234, NM(72), SITE(96200)); add(t144090, Value(e_63246)); }); f2731(K_63233, t144091, Value(t144092), t144093, (truthy(double(i32(e_63246) & i32(1.0))) ? (-1.0) : 1.0), undefined); });
} }
return undefined;
}
// squarefire 72472
Value w10191(const Call& c) { Globals& G = *now_; (void)c;     Value K_63343 = c[0]; Value i_63344 = c[1]; Value T4_63345 = c[2]; 
Value P14_63346 = ({ const Value t144381[] = {K_63343, i_63344, T4_63345}; call(G.PT2_2025, undefined, t144381, uint32_t(3)); }); const Value t144382 = K_63343; needObject(t144382); Value L2_63347 = get(t144382, NM(190), SITE(96346)); Value c2_63348 = get(t144382, NM(99), SITE(96347)); Value time_63349 = get(t144382, NM(94), SITE(96348)); double t_63350 = Jmod((Jmod(num(get(get(K_63343, NM(92), SITE(96349)), NM(93), SITE(96350))), 24.0) + 24.0), 24.0); Value eve6_63351 = ({ Value t144385 = ({ const Value t144383[] = {Value(t_63350), Value(16.5), Value(18.5)}; call(G.ease_28, undefined, t144383, uint32_t(3)); }); add(t144385, Value(((t_63350 < 6.0) ? (1.0 - num(({ const Value t144384[] = {Value(t_63350), Value(0.6), Value(2.0)}; call(G.ease_28, undefined, t144384, uint32_t(3)); }))) : 0.0))); });
{ double y_63352 = 1.0;
for (; (y_63352 >= 0.0); (y_63352 = (y_63352 - 1.0))) {
{ double e_63353 = 0.0;
for (; (e_63353 < 7.0); (e_63353 = (e_63353 + 1.0))) {
{
double a2_63354 = ({ double t144388 = ((-23.0) + (e_63353 * 6.6)); (t144388 + (y_63352 * 3.0)); }); double b_63355 = (y_63352 * 1.5);
(void)({ const Value t144389 = P14_63346; ({ const Value t144390[] = {listed({listed({listed({Value(a2_63354), Value(b_63355)}), listed({Value(a2_63354), Value((b_63355 + 2.4))})}), listed({listed({Value((a2_63354 + 5.0)), Value(b_63355)}), listed({Value((a2_63354 + 5.0)), Value((b_63355 + 2.4))})})}), ({ const Value t144391 = T4_63345; ({ const Value t144392[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t144391, NM(197), SITE(96351), t144392, uint32_t(1)); }); }), Value(1.0)}; invoke(t144389, NM(205), SITE(96352), t144390, uint32_t(3)); }); });
(void)({ const Value t144393 = P14_63346; ({ const Value t144394[] = {listed({listed({Value((a2_63354 - 0.3)), Value((b_63355 + 2.3))}), listed({Value(a2_63354), Value((b_63355 + 3.0))}), listed({Value((a2_63354 + 5.0)), Value((b_63355 + 3.0))}), listed({Value((a2_63354 + 5.3)), Value((b_63355 + 2.3))})}), ({ const Value t144395 = T4_63345; ({ const Value t144396[] = {({ Value t144398 = listed({listed({Value(232.0), Value(228.0), Value(214.0)}), listed({Value(214.0), Value(158.0), Value(72.0)}), listed({Value(196.0), Value(82.0), Value(60.0)})}); element(t144398, Jmod(({ double t144397 = e_63353; (t144397 + y_63352); }), 3.0)); })}; invoke(t144395, NM(197), SITE(96353), t144396, uint32_t(1)); }); })}; invoke(t144393, NM(203), SITE(96354), t144394, uint32_t(2)); }); });
(void)({ const Value t144399 = P14_63346; ({ const Value t144400[] = {Value((a2_63354 + 0.3)), Value(b_63355), Value(4.4), Value(0.9), ({ const Value t144401 = T4_63345; ({ const Value t144402[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; invoke(t144401, NM(197), SITE(96355), t144402, uint32_t(1)); }); })}; invoke(t144399, NM(204), SITE(96356), t144400, uint32_t(5)); }); });
{ double k_63356 = 0.0;
for (; (k_63356 < 7.0); (k_63356 = (k_63356 + 1.0))) {
(void)({ const Value t144404 = P14_63346; ({ const Value t144405[] = {Value(((a2_63354 + 0.6) + (k_63356 * 0.62))), Value((b_63355 + 1.08)), Value(0.2), ({ const Value t144406 = T4_63345; ({ const Value t144407[] = {({ Value t144409 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(226.0), Value(132.0), Value(40.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(150.0), Value(160.0), Value(80.0)})}); element(t144409, Jmod(({ double t144408 = e_63353; (t144408 + double(i32(k_63356) >> (u32(2.0) & 31))); }), 4.0)); })}; invoke(t144406, NM(197), SITE(96357), t144407, uint32_t(1)); }); }), Value(false)}; invoke(t144404, NM(207), SITE(96358), t144405, uint32_t(5)); }); });
} }
if (less(get(L2_63347, NM(179), SITE(96359)), Value(0.01), 1)) {
{
(void)({ const Value t144413 = ({ const Value t144410 = K_63343; ({ const Value t144411[] = {G.WARM13_2020, Value(({ double t144412 = (0.3 * num(eve6_63351)); (t144412 * num(get(L2_63347, NM(179), SITE(96360)))); }))}; invoke(t144410, NM(188), SITE(96361), t144411, uint32_t(2)); }); }); set(c2_63348, NM(49), t144413, SITE(96362)); t144413; });
(void)({ const Value t144414 = c2_63348; ({ const Value t144415[] = {({ const Value t144416 = P14_63346; ({ const Value t144417[] = {Value(a2_63354)}; invoke(t144416, NM(76), SITE(96363), t144417, uint32_t(1)); }); }), ({ const Value t144418 = P14_63346; ({ const Value t144419[] = {Value((b_63355 + 2.3))}; invoke(t144418, NM(198), SITE(96364), t144419, uint32_t(1)); }); }), Value((5.0 * num(get(T4_63345, NM(191), SITE(96365))))), Value((2.3 * num(get(T4_63345, NM(191), SITE(96366)))))}; invoke(t144414, NM(235), SITE(96367), t144415, uint32_t(4)); }); });
}
}
}
} }
} }
if (less(eve6_63351, Value(0.05), 1)) {
{ double j_63357 = 0.0;
for (; (j_63357 < 4.0); (j_63357 = (j_63357 + 1.0))) {
{ double e_63358 = 0.0;
for (; (e_63358 < 6.0); (e_63358 = (e_63358 + 1.0))) {
{
Value u_63359 = ({ double t144422 = e_63358; f45(time_63349, 0.13, t144422, Value(6.0), Value((j_63357 * 0.1))); });
(void)({ Value t144432 = ({ const Value t144423 = P14_63346; ({ const Value t144424[] = {Value(({ double t144425 = ((-18.0) + (j_63357 * 12.0)); (t144425 + (3.0 * num(u_63359))); }))}; invoke(t144423, NM(76), SITE(96368), t144424, uint32_t(1)); }); }); Value t144433 = ({ const Value t144426 = P14_63346; ({ const Value t144427[] = {Value((2.6 + (9.0 * num(u_63359))))}; invoke(t144426, NM(198), SITE(96369), t144427, uint32_t(1)); }); }); double t144434 = ({ double t144428 = (0.6 + (2.8 * num(u_63359))); (t144428 * num(get(T4_63345, NM(191), SITE(96370)))); }); Value t144435 = ({ const Value t144429 = K_63343; ({ const Value t144430[] = {get(L2_63347, NM(238), SITE(96371)), G.WARM13_2020, Value((0.4 * num(get(L2_63347, NM(179), SITE(96372)))))}; invoke(t144429, NM(189), SITE(96373), t144430, uint32_t(3)); }); }); double t144436 = ({ double t144431 = (0.4 * num(eve6_63351)); (t144431 * (1.0 - num(u_63359))); }); f52(c2_63348, t144432, t144433, t144434, t144435, Value(t144436), Value(e_63358)); });
}
} }
} }
}
{ double e_63360 = 0.0;
for (; (e_63360 < 11.0); (e_63360 = (e_63360 + 1.0))) {
(void)({ double t144444 = ({ double t144440 = ({ double t144438 = (num(get(i_63344, NM(81), SITE(96374))) - 24.0); (t144438 + (e_63360 * 4.8)); }); (t144440 + (1.8 * std::sin(({ double t144439 = (num(time_63349) * 0.14); (t144439 + (e_63360 * 2.0)); })))); }); double t144445 = (num(get(i_63344, NM(74), SITE(96375))) - 2.0); Value t144446 = ({ Value t144441 = get(i_63344, NM(72), SITE(96376)); add(t144441, Value(e_63360)); }); double t144447 = ((std::cos(({ double t144442 = (num(time_63349) * 0.14); (t144442 + (e_63360 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f2732(K_63343, Value(t144444), Value(t144445), t144446, Value(t144447), (truthy(Jmod(e_63360, 3.0)) ? Value(({ double t144443 = (num(time_63349) * 2.4); (t144443 + e_63360); })) : ({ 0.0; undefined; }))); });
} }
if (less(get(L2_63347, NM(179), SITE(96377)), Value(0.01), 1)) {
{
(void)({ const Value t144448[] = {K_63343, P14_63346, ({ const Value t144449 = global(NM(126), SITE(96378)); ({ const Value t144450[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w10192, "", 2, {}, 2))}; invoke(t144449, NM(127), SITE(96379), t144450, uint32_t(2)); }); }), G.WARM13_2020, eve6_63351, Value(2.4)}; call(G.lampRow_1966, undefined, t144448, uint32_t(6)); });
(void)({ const Value t144451[] = {K_63343, ({ const Value t144452 = P14_63346; ({ const Value t144453[] = {Value(0.0)}; invoke(t144452, NM(76), SITE(96380), t144453, uint32_t(1)); }); }), ({ const Value t144454 = P14_63346; ({ const Value t144455[] = {Value(4.0)}; invoke(t144454, NM(198), SITE(96381), t144455, uint32_t(1)); }); }), Value((27.0 * num(get(T4_63345, NM(191), SITE(96382))))), G.WARM13_2020, Value(({ double t144456 = (0.3 * num(eve6_63351)); (t144456 * num(get(L2_63347, NM(179), SITE(96383)))); }))}; call(G.glow2_1917, undefined, t144451, uint32_t(6)); });
}
}
return undefined;
}
// honeystand 72847
Value w10231(const Call& c) { Globals& G = *now_; (void)c;     Value K_63612 = c[0]; Value q2_63613 = c[1]; Value T4_63614 = c[2]; 
Value P14_63615 = ({ const Value t145252[] = {K_63612, get(T4_63614, NM(0), SITE(96880)), get(T4_63614, NM(33), SITE(96881)), get(T4_63614, NM(191), SITE(96882)), get(T4_63614, NM(196), SITE(96883))}; call(G.pen4_1916, undefined, t145252, uint32_t(5)); }); Value f3_63616 = get(T4_63614, NM(134), SITE(96884));
(void)({ const Value t145253 = T4_63614; ({ const Value t145254[] = {get(T4_63614, NM(0), SITE(96885)), get(T4_63614, NM(33), SITE(96886)), Value(1.6)}; invoke(t145253, NM(281), SITE(96887), t145254, uint32_t(3)); }); });
(void)({ const Value t145255 = P14_63615; ({ const Value t145256[] = {Value((-1.6)), Value(0.6), Value(3.2), Value(0.1), ({ const Value t145257[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_63616, undefined, t145257, uint32_t(1)); })}; invoke(t145255, NM(204), SITE(96888), t145256, uint32_t(5)); }); });
(void)({ const Value t145258 = P14_63615; ({ const Value t145259[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(0.6)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.5), Value(0.6)})})}), ({ const Value t145260[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_63616, undefined, t145260, uint32_t(1)); }), Value(1.3)}; invoke(t145258, NM(205), SITE(96889), t145259, uint32_t(3)); }); });
{ double e_63617 = 0.0;
for (; (e_63617 < 9.0); (e_63617 = (e_63617 + 1.0))) {
{
(void)({ const Value t145262 = P14_63615; ({ const Value t145263[] = {Value(((-1.45) + (e_63617 * 0.33))), Value(0.7), Value(0.22), Value(0.32), ({ const Value t145264[] = {listed({Value(226.0), Value(158.0), Value(52.0)})}; call(f3_63616, undefined, t145264, uint32_t(1)); })}; invoke(t145262, NM(204), SITE(96890), t145263, uint32_t(5)); }); });
(void)({ const Value t145265 = P14_63615; ({ const Value t145266[] = {Value(((-1.45) + (e_63617 * 0.33))), Value(1.02), Value(0.22), Value(0.06), ({ const Value t145267[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(f3_63616, undefined, t145267, uint32_t(1)); }), Value(false)}; invoke(t145265, NM(204), SITE(96891), t145266, uint32_t(6)); }); });
}
} }
{ double e_63618 = 0.0;
for (; (e_63618 < 3.0); (e_63618 = (e_63618 + 1.0))) {
{
(void)({ const Value t145269 = P14_63615; ({ const Value t145270[] = {listed({listed({Value((2.0 + (e_63618 * 0.7))), Value(0.0)}), listed({Value((1.92 + (e_63618 * 0.7))), Value(0.5)}), listed({Value((2.5 + (e_63618 * 0.7))), Value(0.5)}), listed({Value((2.42 + (e_63618 * 0.7))), Value(0.0)})}), ({ const Value t145271[] = {({ Value t145273 = G.STRONG_1827; element(t145273, Jmod(double(i32(num(({ double t145272 = e_63618; add(Value(t145272), get(q2_63613, NM(78), SITE(96892))); }))) & i32(255.0)), 9.0)); })}; call(f3_63616, undefined, t145271, uint32_t(1)); })}; invoke(t145269, NM(203), SITE(96893), t145270, uint32_t(2)); }); });
(void)({ const Value t145274 = P14_63615; ({ const Value t145275[] = {({ const Value t145276[] = {Value(e_63618), Value((2.2 + (e_63618 * 0.7))), Value(0.54), Value(0.26), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t145276, uint32_t(7)); }), ({ const Value t145277[] = {listed({Value(176.0), Value(136.0), Value(92.0)})}; call(f3_63616, undefined, t145277, uint32_t(1)); }), Value(false)}; invoke(t145274, NM(203), SITE(96894), t145275, uint32_t(3)); }); });
}
} }
(void)({ const Value t145278 = K_63612; ({ const Value t145279[] = {Value((num(get(q2_63613, NM(81), SITE(96895))) - 2.2)), get(q2_63613, NM(74), SITE(96896)), ({ Obj* t145280 = object(3); copyInto(t145280, ({ const Value t145281 = K_63612; ({ const Value t145282[] = {get(q2_63613, NM(78), SITE(96897))}; invoke(t145281, NM(323), SITE(96898), t145282, uint32_t(1)); }); })); t145280->put(NM(84), TX(940)); t145280->put(NM(85), Value(1.0)); Value{t145280}; })}; invoke(t145278, NM(96), SITE(96899), t145279, uint32_t(3)); }); });
(void)({ const Value t145283 = K_63612; ({ const Value t145284[] = {add(get(q2_63613, NM(81), SITE(96900)), Value(0.2)), add(get(q2_63613, NM(74), SITE(96901)), Value(0.4)), ({ Obj* t145285 = object(3); copyInto(t145285, ({ const Value t145286 = K_63612; ({ const Value t145287[] = {add(get(q2_63613, NM(78), SITE(96902)), Value(1.0))}; invoke(t145286, NM(323), SITE(96903), t145287, uint32_t(1)); }); })); t145285->put(NM(84), TX(847)); t145285->put(NM(512), TX(909)); Value{t145285}; })}; invoke(t145283, NM(96), SITE(96904), t145284, uint32_t(3)); }); });
return undefined;
}
// school 73056
Value w10260(const Call& c) { Globals& G = *now_; (void)c;     Value e_63778 = c[0]; 
return ({ const Value t145675 = ({ const Value t145674[] = {e_63778}; call(G.dryDay2_2063, undefined, t145674, uint32_t(1)); }); !truthy(t145675) ? t145675 : Value(less(get(e_63778, NM(289), SITE(97187)), Value(5.0), 1)); });
}
// harvest 73113
Value w10278(const Call& c) { Globals& G = *now_; (void)c;     Value e_63883 = c[0]; 
return ({ const Value t145791 = ({ const Value t145789[] = {e_63883}; call(G.dryDay2_2063, undefined, t145789, uint32_t(1)); }); !truthy(t145791) ? t145791 : Value((({ Value t145790 = get(e_63883, NM(301), SITE(97199)); equal(t145790, ({ 0.0; undefined; })); }) || (less(get(e_63883, NM(301), SITE(97200)), Value(22.0), 1) && less(get(e_63883, NM(301), SITE(97201)), Value(105.0), 0)))); });
}
// species 74007
Value w10308(const Call& c) { (void)c;     Value r_63916 = c[0]; 
return (less(r_63916, Value(0.7), 0) ? listed({TX(7340), Value(8.0), Value(14.0)}) : listed({TX(1836), Value(4.0), Value(7.0)}));
}
// function 74576
Value w10354(const Call& c) { (void)c;   const Value S37_64032 = c.fn->held_()[0]; const double d_64035 = num(c.fn->held_()[1]);   
(void)f2521(S37_64032, (d_64035 * 1.35), 1.02, 1.8, 0.46, (truthy(double(i32(num(get(S37_64032, NM(78), SITE(97431)))) & i32(1.0))) ? listed({Value(120.0), Value(146.0), Value(66.0)}) : listed({Value(168.0), Value(150.0), Value(70.0)})), 5.0, MISSING);
(void)({ const Value t146196 = S37_64032; ({ const Value t146197[] = {Value((d_64035 * 2.9)), made(SHAPE(1613), {Value((-0.2)), Value((-d_64035)), TX(46)})}; invoke(t146196, NM(96), SITE(97432), t146197, uint32_t(2)); }); });
return undefined;
}
// function 74790
Value w10384(const Call& c) { (void)c;     Value __64156 = c[0]; Value e_64157 = c[1]; 
return listed({Value(((-16.0) + (num(e_64157) * 4.0))), Value(2.4)});
}
// softly 74875
Value w10404(const Call& c) { (void)c;     Value z_64238 = c[0]; Value f3_64239 = c[1]; 
if (less(z_64238, Value(100.0), 0)) {
return ({ const Value t146643[] = {Value(0.0)}; call(f3_64239, undefined, t146643, uint32_t(1)); });
}
double r_64240 = Jmin((num(z_64238) * 0.42), 520.0);
return Value((num(({ Value t146654 = ({ Value t146652 = ({ Value t146650 = ({ Value t146648 = ({ Value t146646 = ({ const Value t146644[] = {Value((-r_64240))}; call(f3_64239, undefined, t146644, uint32_t(1)); }); add(t146646, ({ const Value t146645[] = {Value(((-r_64240) * 0.6))}; call(f3_64239, undefined, t146645, uint32_t(1)); })); }); add(t146648, ({ const Value t146647[] = {Value(((-r_64240) * 0.2))}; call(f3_64239, undefined, t146647, uint32_t(1)); })); }); add(t146650, ({ const Value t146649[] = {Value((r_64240 * 0.2))}; call(f3_64239, undefined, t146649, uint32_t(1)); })); }); add(t146652, ({ const Value t146651[] = {Value((r_64240 * 0.6))}; call(f3_64239, undefined, t146651, uint32_t(1)); })); }); add(t146654, ({ const Value t146653[] = {Value(r_64240)}; call(f3_64239, undefined, t146653, uint32_t(1)); })); })) / 6.0));
}
// liveoak 75801
Value w10454(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64396 = c[0]; 
Value m3_64397 = listed({listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.05)), Value(0.16)}), listed({Value((-0.08)), Value(0.4)}), listed({Value(0.08), Value(0.4)}), listed({Value(0.05), Value(0.16)}), listed({Value(0.07), Value(0.0)})})});
{ double i_64399 = 0.0;
for (; (i_64399 < 7.0); (i_64399 = (i_64399 + 1.0))) {
{
double u_64400 = (((i_64399 / 6.0) * 2.0) - 1.0);
(void)({ const Value t146848 = m3_64397; ({ const Value t146849[] = {({ const Value t146850[] = {Value(({ double t146851 = (num(s2_64396) * 13.0); (t146851 + i_64399); })), Value((u_64400 * 0.56)), Value(((0.6 - ((0.1 * u_64400) * u_64400)) + (0.06 * num(({ const Value t146852[] = {s2_64396, Value(i_64399)}; call(G.hash_29, undefined, t146852, uint32_t(2)); }))))), Value(0.2), Value(0.16), Value(13.0), Value(0.2)}; call(G.blob2_1930, undefined, t146850, uint32_t(7)); })}; invoke(t146848, NM(5), SITE(97812), t146849, uint32_t(1)); }); });
}
} }
(void)({ const Value t146853 = m3_64397; ({ const Value t146854[] = {({ const Value t146855[] = {s2_64396, Value(0.0), Value(0.8), Value(0.36), Value(0.18), Value(15.0), Value(0.16)}; call(G.blob2_1930, undefined, t146855, uint32_t(7)); })}; invoke(t146853, NM(5), SITE(97813), t146854, uint32_t(1)); }); });
{ double i_64401 = 0.0;
for (; (i_64401 < 13.0); (i_64401 = (i_64401 + 1.0))) {
{
double x_64402 = ({ double t146858 = ((((i_64401 / 12.0) * 2.0) - 1.0) * 0.62); (t146858 + (0.04 * (num(({ const Value t146857[] = {s2_64396, Value(i_64401), Value(8.0)}; call(G.hash_29, undefined, t146857, uint32_t(3)); })) - 0.5))); }); double y_64403 = (0.5 - (0.06 * num(({ const Value t146859[] = {s2_64396, Value(i_64401), Value(6.0)}; call(G.hash_29, undefined, t146859, uint32_t(3)); })))); double L2_64404 = (0.1 + (0.16 * num(({ const Value t146860[] = {s2_64396, Value(i_64401), Value(5.0)}; call(G.hash_29, undefined, t146860, uint32_t(3)); }))));
(void)({ const Value t146861 = m3_64397; ({ const Value t146862[] = {listed({listed({Value((x_64402 - 0.014)), Value(y_64403)}), listed({Value((x_64402 - 0.01)), Value((y_64403 - (L2_64404 * 0.6)))}), listed({Value(x_64402), Value((y_64403 - L2_64404))}), listed({Value((x_64402 + 0.012)), Value((y_64403 - (L2_64404 * 0.5)))}), listed({Value((x_64402 + 0.014)), Value(y_64403)})})}; invoke(t146861, NM(5), SITE(97814), t146862, uint32_t(1)); }); });
}
} }
Value g_64398 = ({ const Value t146863[] = {m3_64397}; call(G.many3_1926, undefined, t146863, uint32_t(1)); });
(void)({ const Value t146864 = listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.045)), Value(0.14)}), listed({Value((-0.05)), Value(0.24)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.31)), Value(0.52)}), listed({Value((-0.02)), Value(0.33)}), listed({Value(0.0), Value(0.56)}), listed({Value(0.02), Value(0.56)}), listed({Value(0.03), Value(0.34)}), listed({Value(0.3), Value(0.52)}), listed({Value(0.33), Value(0.5)}), listed({Value(0.05), Value(0.25)}), listed({Value(0.045), Value(0.14)}), listed({Value(0.07), Value(0.0)})}); set(g_64398, NM(185), t146864, SITE(97815)); t146864; });
(void)({ const double t146865 = 24.0; set(g_64398, NM(1392), Value(t146865), SITE(97816)); t146865; });
(void)({ const Value t146866 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.06)), Value(0.34)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.66)), Value(0.7)}), listed({Value((-0.2)), Value(0.97)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.66), Value(0.72)}), listed({Value(0.74), Value(0.44)}), listed({Value(0.06), Value(0.34)}), listed({Value(0.06), Value(0.0)})}); set(g_64398, NM(305), t146866, SITE(97817)); t146866; });
return g_64398;
}
// seaoats 75894
Value w10472(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146969[] = {G.seaoats_2170}; call(G.soft4_2171, undefined, t146969, uint32_t(1)); });
}
// guardtower 77182
Value w10554(const Call& c) { Globals& G = *now_; (void)c;     Value K_65107 = c[0]; Value q2_65108 = c[1]; Value T4_65109 = c[2]; 
const Value t149137 = T4_65109; needObject(t149137); Value r_65110 = get(t149137, NM(97), SITE(99121)); Value m3_65111 = get(t149137, NM(191), SITE(99122)); Value P14_65112 = ({ const Value t149138[] = {K_65107, T4_65109}; call(G.small5_2154, undefined, t149138, uint32_t(2)); }); Value f3_65113 = get(T4_65109, NM(134), SITE(99123)); Value a2_65114 = ({ Value t149140 = G.SHADE_2149; element(t149140, double(i32((num(({ const Value t149139[] = {Value(1.0)}; call(r_65110, undefined, t149139, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value b_65115 = ({ Value t149142 = G.PASTEL_2146; element(t149142, double(i32((num(({ const Value t149141[] = {Value(2.0)}; call(r_65110, undefined, t149141, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); bool day_2_65116 = (less(get(get(K_65107, NM(190), SITE(99124)), NM(179), SITE(99125)), Value(0.4), 0) && less(get(get(K_65107, NM(91), SITE(99126)), NM(69), SITE(99127)), Value(0.4), 0));
(void)({ const Value t149143 = T4_65109; ({ const Value t149144[] = {get(T4_65109, NM(0), SITE(99128)), get(T4_65109, NM(33), SITE(99129)), Value(2.4)}; invoke(t149143, NM(281), SITE(99130), t149144, uint32_t(3)); }); });
(void)({ const Value t149145 = P14_65112; ({ const Value t149146[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.3)), Value(1.7)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.3), Value(1.7)})}), listed({listed({Value((-1.5)), Value(0.1)}), listed({Value(1.3), Value(1.6)})}), listed({listed({Value(1.5), Value(0.1)}), listed({Value((-1.3)), Value(1.6)})}), listed({listed({Value(1.6), Value(1.7)}), listed({Value(3.4), Value(0.0)})}), listed({listed({Value(2.0), Value(1.7)}), listed({Value(3.8), Value(0.0)})})}), ({ const Value t149147[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; call(f3_65113, undefined, t149147, uint32_t(1)); }), Value(Jmax(1.1, (0.13 * num(m3_65111))))}; invoke(t149145, NM(205), SITE(99131), t149146, uint32_t(3)); }); });
(void)({ const Value t149148 = P14_65112; ({ const Value t149149[] = {Value((-2.0)), Value(1.6), Value(4.1), Value(0.2), ({ const Value t149150[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(f3_65113, undefined, t149150, uint32_t(1)); })}; invoke(t149148, NM(204), SITE(99132), t149149, uint32_t(5)); }); });
(void)({ const Value t149151 = P14_65112; ({ const Value t149152[] = {Value((-1.3)), Value(1.8), Value(2.6), Value(2.1), ({ const Value t149153[] = {b_65115}; call(f3_65113, undefined, t149153, uint32_t(1)); })}; invoke(t149151, NM(204), SITE(99133), t149152, uint32_t(5)); }); });
{ double e_65117 = 0.0;
for (; (e_65117 < 3.0); (e_65117 = (e_65117 + 1.0))) {
(void)({ const Value t149155 = P14_65112; ({ const Value t149156[] = {Value(((-1.3) + (e_65117 * 0.96))), Value(1.8), Value(0.42), Value(2.1), ({ const Value t149157[] = {a2_65114}; call(f3_65113, undefined, t149157, uint32_t(1)); }), Value(false)}; invoke(t149155, NM(204), SITE(99134), t149156, uint32_t(6)); }); });
} }
(void)({ const Value t149158 = P14_65112; ({ const Value t149159[] = {Value((-0.8)), Value(2.6), Value(1.6), Value(0.85), ({ const Value t149160 = K_65107; ({ const Value t149161[] = {({ const Value t149162 = K_65107; ({ const Value t149163[] = {({ const Value t149164 = get(K_65107, NM(190), SITE(99135)); ({ const Value t149165[] = {listed({Value(64.0), Value(84.0), Value(92.0)})}; invoke(t149164, NM(229), SITE(99136), t149165, uint32_t(1)); }); }), get(get(K_65107, NM(190), SITE(99137)), NM(62), SITE(99138)), Value(0.3)}; invoke(t149162, NM(189), SITE(99139), t149163, uint32_t(3)); }); })}; invoke(t149160, NM(188), SITE(99140), t149161, uint32_t(1)); }); }), Value(true)}; invoke(t149158, NM(204), SITE(99141), t149159, uint32_t(6)); }); });
if (less(({ const Value t149166[] = {Value(3.0)}; call(r_65110, undefined, t149166, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t149167 = P14_65112; ({ const Value t149168[] = {listed({listed({Value((-1.9)), Value(3.7)}), listed({Value((-1.7)), Value(4.3)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.2), Value(4.0)})}), ({ const Value t149169[] = {a2_65114}; call(f3_65113, undefined, t149169, uint32_t(1)); })}; invoke(t149167, NM(203), SITE(99142), t149168, uint32_t(2)); }); });
 } else { (void)({ const Value t149170 = P14_65112; ({ const Value t149171[] = {listed({listed({Value((-1.9)), Value(3.8)}), listed({Value(0.0), Value(4.9)}), listed({Value(1.9), Value(3.8)})}), ({ const Value t149172[] = {a2_65114}; call(f3_65113, undefined, t149172, uint32_t(1)); })}; invoke(t149170, NM(203), SITE(99143), t149171, uint32_t(2)); }); });
 }
(void)({ const Value t149173 = P14_65112; ({ const Value t149174[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.3)), Value(2.6)})}), listed({listed({Value(1.3), Value(2.6)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(2.1), Value(1.8)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(1.6), Value(4.3)}), listed({Value(1.6), Value(6.0)})})}), get(T4_65109, NM(196), SITE(99144))}; invoke(t149173, NM(205), SITE(99145), t149174, uint32_t(2)); }); });
(void)({ const Value t149175 = P14_65112; ({ const Value t149176[] = {listed({listed({Value(1.6), Value(6.0)}), listed({Value((2.6 + (0.1 * std::sin((num(get(K_65107, NM(94), SITE(99146))) * 5.0))))), Value(5.75)}), listed({Value(1.6), Value(5.4)})}), ({ const Value t149177[] = {(less(({ const Value t149178[] = {Value(4.0)}; call(r_65110, undefined, t149178, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(92.0), Value(150.0), Value(96.0)}) : listed({Value(220.0), Value(186.0), Value(80.0)}))}; call(f3_65113, undefined, t149177, uint32_t(1)); }), Value(false)}; invoke(t149175, NM(203), SITE(99147), t149176, uint32_t(3)); }); });
if (day_2_65116) {
{
const Value t149183 = listOf(listed({({ const Value t149179 = P14_65112; ({ const Value t149180[] = {Value(1.7)}; invoke(t149179, NM(76), SITE(99148), t149180, uint32_t(1)); }); }), ({ const Value t149181 = P14_65112; ({ const Value t149182[] = {Value(1.8)}; invoke(t149181, NM(198), SITE(99149), t149182, uint32_t(1)); }); })})); Value x_65118 = element(t149183, 0.0); Value y_65119 = element(t149183, 1.0);
(void)({ x_65118; undefined; });
(void)({ y_65119; undefined; });
(void)({ const Value t149184 = P14_65112; ({ const Value t149185[] = {Value(1.5), Value(1.8), Value(0.3), Value(0.7), ({ const Value t149186[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_65113, undefined, t149186, uint32_t(1)); }), Value(false)}; invoke(t149184, NM(204), SITE(99150), t149185, uint32_t(6)); }); });
(void)({ const Value t149187 = P14_65112; ({ const Value t149188[] = {Value(1.65), Value(2.66), Value(0.15), ({ const Value t149189[] = {listed({Value(186.0), Value(140.0), Value(108.0)})}; call(f3_65113, undefined, t149189, uint32_t(1)); }), Value(false)}; invoke(t149187, NM(207), SITE(99151), t149188, uint32_t(5)); }); });
}
}
(void)({ const Value t149190 = P14_65112; ({ const Value t149191[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.5)), Value(1.9)}), listed({Value((-2.2)), Value(2.1)}), listed({Value((-1.95)), Value(1.9)}), listed({Value((-2.0)), Value(0.0)})}), ({ const Value t149192[] = {listed({Value(232.0), Value(204.0), Value(96.0)})}; call(f3_65113, undefined, t149192, uint32_t(1)); })}; invoke(t149190, NM(203), SITE(99152), t149191, uint32_t(2)); }); });
return undefined;
}
// grid 78152
Value w10645(const Call& c) { Globals& G = *now_; (void)c;     Value K_65662 = c[0]; Value P14_65663 = c[1]; Value a2_65664 = c[2]; Value y_65665 = c[3]; Value w_65666 = c[4]; Value h4_65667 = c[5]; Value n3_65668 = c[6]; Value fl_65669 = c[7]; Value col_65670 = c[8]; Value s2_65671 = c[9]; Value t150721 = c[10]; if (t150721.undef()) t150721 = Value(0.68); Value u_65672 = t150721; Value t150722 = c[11]; if (t150722.undef()) t150722 = Value(0.56); Value v_65673 = t150722; 
Value g_65674 = Value(object()); const Value t150723 = K_65662; needObject(t150723); Value L2_65675 = get(t150723, NM(190), SITE(100218)); Value c2_65676 = get(t150723, NM(99), SITE(100219));
{ double e_65677 = 0.0;
for (; less(Value(e_65677), fl_65669, 0); (e_65677 = (e_65677 + 1.0))) {
{ double k_65678 = 0.0;
for (; less(Value(k_65678), n3_65668, 0); (k_65678 = (k_65678 + 1.0))) {
(void)({ const Value t150730 = ({ const Value t150727 = g_65674; const Value t150728 = Value(std::floor((num(({ const Value t150729[] = {s2_65671, Value(e_65677), Value(k_65678)}; call(G.hash_29, undefined, t150729, uint32_t(3)); })) * 6.0))); Value t150726 = element(t150727, t150728); if (!truthy(t150726)) { t150726 = Value(array()); put(t150727, t150728, t150726); } t150726; }); ({ const Value t150731[] = {listed({add(a2_65664, Value(((({ double t150732 = k_65678; (t150732 + ((1.0 - num(u_65672)) / 2.0)); }) * num(w_65666)) / num(n3_65668)))), add(y_65665, Value((((e_65677 + 0.24) * num(h4_65667)) / num(fl_65669))))})}; invoke(t150730, NM(5), SITE(100220), t150731, uint32_t(1)); }); });
} }
} }
for (Keys t150733(g_65674); t150733.next();) { Value key7_65679 = t150733.now();
{
(void)({ const Value t150734 = c2_65676; invoke(t150734, NM(132), SITE(100221), nullptr, uint32_t(0)); });
for (Walk t150735(element(g_65674, key7_65679)); t150735.next();) { const Value t150736 = listOf(t150735.now()); Value x_65680 = element(t150736, 0.0); Value b_65681 = element(t150736, 1.0);
(void)({ const Value t150737 = c2_65676; ({ const Value t150738[] = {({ const Value t150739 = P14_65663; ({ const Value t150740[] = {x_65680}; invoke(t150739, NM(76), SITE(100222), t150740, uint32_t(1)); }); }), ({ const Value t150741 = P14_65663; ({ const Value t150742[] = {add(b_65681, Value(((num(h4_65667) / num(fl_65669)) * num(v_65673))))}; invoke(t150741, NM(198), SITE(100223), t150742, uint32_t(1)); }); }), Value(({ double t150743 = ((num(w_65666) / num(n3_65668)) * num(u_65672)); (t150743 * num(get(P14_65663, NM(191), SITE(100224)))); })), Value(({ double t150744 = ((num(h4_65667) / num(fl_65669)) * num(v_65673)); (t150744 * num(get(P14_65663, NM(191), SITE(100225)))); }))}; invoke(t150737, NM(227), SITE(100226), t150738, uint32_t(4)); }); });
}
(void)({ const Value t150755 = ({ const Value t150745 = K_65662; ({ const Value t150746[] = {({ const Value t150747 = K_65662; ({ const Value t150748[] = {({ const Value t150749 = K_65662; ({ const Value t150750[] = {({ const Value t150751 = L2_65675; ({ const Value t150752[] = {col_65670}; invoke(t150751, NM(229), SITE(100227), t150752, uint32_t(1)); }); }), get(L2_65675, NM(238), SITE(100228)), Value((0.16 + (0.05 * num(key7_65679))))}; invoke(t150749, NM(189), SITE(100229), t150750, uint32_t(3)); }); }), ((Jmod(num(key7_65679), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM15_2210), Value((0.9 * num(({ const Value t150753 = L2_65675; ({ const Value t150754[] = {Value(((num(key7_65679) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_65679))))}; invoke(t150753, NM(231), SITE(100230), t150754, uint32_t(2)); }); }))))}; invoke(t150747, NM(189), SITE(100231), t150748, uint32_t(3)); }); })}; invoke(t150745, NM(188), SITE(100232), t150746, uint32_t(1)); }); }); set(c2_65676, NM(49), t150755, SITE(100233)); t150755; });
(void)({ const Value t150756 = c2_65676; invoke(t150756, NM(134), SITE(100234), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 79318
Value w10711(const Call& c) { (void)c;   const Value d_66152 = c.fn->held_()[0];  Value __66153 = c[0]; Value e_66154 = c[1]; 
return listed({listed({Value((num(d_66152) * (1.3 + (num(e_66154) * 0.5)))), Value(0.4)}), listed({Value((num(d_66152) * (1.3 + (num(e_66154) * 0.5)))), Value((2.94 - (num(e_66154) * 0.06)))})});
}
// afloat3 79935
Value w10779(const Call& c) { Globals& G = *now_; (void)c;     Value K_66609 = c[0]; Value T4_66610 = c[1]; Value X_66611 = c[2]; Value z_66612 = c[3]; Value t153660 = c[4]; if (t153660.undef()) t153660 = Value(1.0); Value dir_66613 = t153660; 
(void)({ const double t153661 = 0.9; set(get(K_66609, NM(99), SITE(101745)), NM(135), Value(t153661), SITE(101746)); t153661; });
return ({ const Value t153662[] = {K_66609, ({ const Value t153663 = K_66609; ({ const Value t153664[] = {X_66611, z_66612}; invoke(t153663, NM(260), SITE(101747), t153664, uint32_t(2)); }); }), ({ const Value t153665 = K_66609; ({ const Value t153666[] = {({ const Value t153667[] = {K_66609, X_66611}; call(G.levOf_2246, undefined, t153667, uint32_t(2)); }), z_66612}; invoke(t153665, NM(261), SITE(101748), t153666, uint32_t(2)); }); }), Value(({ Value t153668 = get(K_66609, NM(154), SITE(101749)); (num(t153668) / num(add(z_66612, get(K_66609, NM(249), SITE(101750))))); })), get(T4_66610, NM(196), SITE(101751)), dir_66613}; call(G.pen4_1916, undefined, t153662, uint32_t(6)); });
}
// ghostwalk 80155
Value w10803(const Call& c) { Globals& G = *now_; (void)c;     Value K_66780 = c[0]; Value q2_66781 = c[1]; Value T4_66782 = c[2]; 
double dir_66783 = (less(({ const Value t154147 = T4_66782; ({ const Value t154148[] = {Value(1.0)}; invoke(t154147, NM(97), SITE(102019), t154148, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t154150 = listOf(({ const Value t154149[] = {K_66780, T4_66782, Value(0.7), Value(34.0)}; call(G.pace3_2260, undefined, t154149, uint32_t(4)); })); Value u_66784 = element(t154150, 0.0); Value a2_66785 = element(t154150, 1.0);
(void)({ const Value t154151[] = {K_66780, a2_66785, Value(function(w10804, "", 0, {K_66780, q2_66781, Value(dir_66783), u_66784, T4_66782}, 2))}; call(G.faded2_2261, undefined, t154151, uint32_t(3)); });
return undefined;
}
// palms 80651
Value w10862(const Call& c) { (void)c;     Value r_67031 = c[0]; 
return (less(r_67031, Value(0.5), 0) ? listed({TX(1905), Value(7.0), Value(13.0)}) : (less(r_67031, Value(0.72), 0) ? listed({TX(1916), Value(5.0), Value(10.0)}) : (less(r_67031, Value(0.84), 0) ? listed({TX(1906), Value(11.0), Value(17.0)}) : (less(r_67031, Value(0.94), 0) ? listed({TX(1952), Value(1.6), Value(3.4)}) : listed({TX(7636), Value(0.9), Value(1.8)})))));
}
// crystal 82383
Value w11004(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67525 = c[0]; Value w_67526 = c[1]; Value h4_67527 = c[2]; Value sd_67528 = c[3]; 
Value col_67529 = ({ Value t155503 = listed({listed({Value(150.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(166.0), Value(250.0)}), listed({Value(250.0), Value(196.0), Value(130.0)}), listed({Value(150.0), Value(240.0), Value(196.0)})}); element(t155503, Jmod(num(sd_67528), 4.0)); }); double n3_67530 = (5.0 + Jmod(num(sd_67528), 4.0));
if (truthy(get(B8_67525, NM(86), SITE(102845)))) {
(void)({ const Value t155504 = B8_67525; ({ const Value t155505[] = {Value(0.0), Value((num(h4_67527) * 0.25)), Value((num(w_67526) * 0.75)), col_67529, Value(0.4)}; invoke(t155504, NM(280), SITE(102846), t155505, uint32_t(5)); }); });
}
{ Box* i_67531 = box(Value(0.0));
for (bool t155506 = false;; t155506 = true) { if (t155506) { i_67531 = box(i_67531->v); (i_67531->v = Value((num(i_67531->v) + 1.0)));
 } if (!less(i_67531->v, Value(n3_67530), 0)) break;
{
double a2_67533 = ((num(f11005(1.0, sd_67528, i_67531)) - 0.5) * 1.5); double H5_67534 = ((num(h4_67527) * (0.4 + (0.6 * num(f11005(2.0, sd_67528, i_67531))))) * (1.0 - (0.3 * std::fabs(a2_67533)))); double W6_67535 = (H5_67534 * (0.07 + (0.05 * num(f11005(3.0, sd_67528, i_67531))))); double x_67536 = (((num(f11005(4.0, sd_67528, i_67531)) - 0.5) * num(w_67526)) * 0.5); Value t_67537 = listed({Value((x_67536 + (std::sin(a2_67533) * H5_67534))), Value((std::cos(a2_67533) * H5_67534))}); Value u_67538 = listed({Value(((std::cos(a2_67533) * W6_67535) / 2.0)), Value((((-std::sin(a2_67533)) * W6_67535) / 2.0))}); Value up6_67539 = listed({Value(((std::sin(a2_67533) * W6_67535) * 0.9)), Value(((std::cos(a2_67533) * W6_67535) * 0.9))});
Value p_67540 = listed({listed({Value((x_67536 - num(element(u_67538, 0.0)))), Value((-0.6))}), listed({Value(({ Value t155507 = element(t_67537, 0.0); (num(t155507) - num(element(u_67538, 0.0))); })), Value(({ Value t155508 = element(t_67537, 1.0); (num(t155508) - num(element(u_67538, 1.0))); }))}), listed({({ Value t155509 = element(t_67537, 0.0); add(t155509, element(up6_67539, 0.0)); }), ({ Value t155510 = element(t_67537, 1.0); add(t155510, element(up6_67539, 1.0)); })}), listed({({ Value t155511 = element(t_67537, 0.0); add(t155511, element(u_67538, 0.0)); }), ({ Value t155512 = element(t_67537, 1.0); add(t155512, element(u_67538, 1.0)); })}), listed({add(Value(x_67536), element(u_67538, 0.0)), Value((-0.6))})}); Value g_67541 = ({ const Value t155513 = get(B8_67525, NM(99), SITE(102847)); ({ const Value t155514[] = {Value(x_67536), Value(0.0), element(t_67537, 0.0), element(t_67537, 1.0)}; invoke(t155513, NM(225), SITE(102848), t155514, uint32_t(4)); }); });
Value c0_67542 = (truthy(get(B8_67525, NM(86), SITE(102849))) ? ({ const Value t155515[] = {col_67529, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.3)}; call(G.mixc2_2356, undefined, t155515, uint32_t(3)); }) : ({ const Value t155516[] = {col_67529, listed({Value(240.0), Value(246.0), Value(248.0)}), Value(0.5)}; call(G.mixc2_2356, undefined, t155516, uint32_t(3)); })); Value c1_67543 = (truthy(get(B8_67525, NM(86), SITE(102850))) ? ({ const Value t155517[] = {col_67529, listed({Value(20.0), Value(26.0), Value(40.0)}), Value(0.62)}; call(G.mixc2_2356, undefined, t155517, uint32_t(3)); }) : ({ const Value t155518[] = {col_67529, listed({Value(150.0), Value(170.0), Value(180.0)}), Value(0.4)}; call(G.mixc2_2356, undefined, t155518, uint32_t(3)); }));
(void)({ const Value t155519 = g_67541; ({ const Value t155520[] = {Value(0.0), ({ const Value t155521[] = {c0_67542, Value(0.95)}; call(G.css2_2355, undefined, t155521, uint32_t(2)); })}; invoke(t155519, NM(226), SITE(102851), t155520, uint32_t(2)); }); });
(void)({ const Value t155522 = g_67541; ({ const Value t155523[] = {Value(0.5), ({ const Value t155524[] = {({ const Value t155525[] = {c0_67542, c1_67543, Value(0.6)}; call(G.mixc2_2356, undefined, t155525, uint32_t(3)); }), Value(0.92)}; call(G.css2_2355, undefined, t155524, uint32_t(2)); })}; invoke(t155522, NM(226), SITE(102852), t155523, uint32_t(2)); }); });
(void)({ const Value t155526 = g_67541; ({ const Value t155527[] = {Value(1.0), ({ const Value t155528[] = {({ const Value t155529[] = {c1_67543, c0_67542, Value(0.35)}; call(G.mixc2_2356, undefined, t155529, uint32_t(3)); }), Value(0.95)}; call(G.css2_2355, undefined, t155528, uint32_t(2)); })}; invoke(t155526, NM(226), SITE(102853), t155527, uint32_t(2)); }); });
(void)({ const Value t155530 = B8_67525; ({ const Value t155531[] = {p_67540, g_67541, Value(0.0)}; invoke(t155530, NM(203), SITE(102854), t155531, uint32_t(3)); }); });
(void)({ const Value t155532 = B8_67525; ({ const Value t155533[] = {listed({listed({Value(x_67536), Value((-0.6))}), listed({element(t_67537, 0.0), element(t_67537, 1.0)}), listed({({ Value t155534 = element(t_67537, 0.0); add(t155534, element(up6_67539, 0.0)); }), ({ Value t155535 = element(t_67537, 1.0); add(t155535, element(up6_67539, 1.0)); })}), listed({({ Value t155536 = element(t_67537, 0.0); add(t155536, element(u_67538, 0.0)); }), ({ Value t155537 = element(t_67537, 1.0); add(t155537, element(u_67538, 1.0)); })}), listed({add(Value(x_67536), element(u_67538, 0.0)), Value((-0.6))})}), ({ const Value t155538[] = {(truthy(get(B8_67525, NM(86), SITE(102855))) ? listed({Value(10.0), Value(16.0), Value(30.0)}) : listed({Value(90.0), Value(120.0), Value(140.0)})), Value(0.3)}; call(G.css2_2355, undefined, t155538, uint32_t(2)); }), Value(0.0)}; invoke(t155532, NM(203), SITE(102856), t155533, uint32_t(3)); }); });
(void)({ const Value t155539 = B8_67525; ({ const Value t155540[] = {listed({element(p_67540, 0.0), element(p_67540, 1.0), element(p_67540, 2.0), element(p_67540, 3.0), element(p_67540, 4.0)}), ({ const Value t155541[] = {({ const Value t155542[] = {col_67529, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc2_2356, undefined, t155542, uint32_t(3)); }), Value(0.75)}; call(G.css2_2355, undefined, t155541, uint32_t(2)); })}; invoke(t155539, NM(195), SITE(102857), t155540, uint32_t(2)); }); });
(void)({ const Value t155543 = B8_67525; ({ const Value t155544[] = {listed({listed({Value(x_67536), Value(0.0)}), listed({element(t_67537, 0.0), element(t_67537, 1.0)}), element(p_67540, 2.0)}), ({ const Value t155545[] = {({ const Value t155546[] = {col_67529, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc2_2356, undefined, t155546, uint32_t(3)); }), Value(0.5)}; call(G.css2_2355, undefined, t155545, uint32_t(2)); })}; invoke(t155543, NM(195), SITE(102858), t155544, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 82598
Value w11030(const Call& c) { (void)c;     Value v_67707 = c[0]; 
return Value((num(v_67707) * 0.3));
}
// PX 84019
Value w11151(const Call& c) { (void)c;   const double S37_68130 = num(c.fn->held_()[0]);  Value x_68133 = c[0]; 
return Value((num(x_68133) * S37_68130));
}
// function 85539
Value w11205(const Call& c) { (void)c;     Value p_68285 = c[0]; 
return ({ const Value t157184 = p_68285; ({ const Value t157185[] = {Value(0.0), Value(4.0)}; invoke(t157184, NM(187), SITE(103801), t157185, uint32_t(2)); }); });
}
// lockHull 86088
Value w11230(const Call& c) { Globals& G = *now_; (void)c;     Value i_68387 = c[0]; Value B8_68388 = c[1]; 
return ({ const Value t157395[] = {B8_68388, Value(12.0), Value(3.2), i_68387}; call(G.ROOF2_2507, undefined, t157395, uint32_t(4)); });
}
// glass 86736
Value w11276(const Call& c) { Globals& G = *now_; (void)c;     Value K_68703 = c[0]; Value i_68704 = c[1]; Value B8_68705 = c[2]; Value T4_68706 = c[3]; Value P14_68707 = c[4]; Value mat5_68708 = c[5]; 
const Value t158421 = K_68703; needObject(t158421); Value L2_68709 = get(t158421, NM(190), SITE(104511)); Value c2_68710 = get(t158421, NM(99), SITE(104512)); Value sd_68711 = ({ const Value t158422 = get(i_68704, NM(72), SITE(104513)); truthy(t158422) ? t158422 : Value(1.0); }); Value WOOD5_68712 = listed({Value(186.0), Value(144.0), Value(96.0)});
for (Walk t158423(listed({listed({Value(((-6.4) + (2.0 * num(({ const Value t158425[] = {sd_68711, Value(1.0)}; call(G.hash_29, undefined, t158425, uint32_t(2)); }))))), Value(9.6), Value(2.1)}), listed({Value((6.2 - (2.0 * num(({ const Value t158426[] = {sd_68711, Value(2.0)}; call(G.hash_29, undefined, t158426, uint32_t(2)); }))))), Value(8.6), Value(1.7)})})); t158423.next();) { const Value t158424 = listOf(t158423.now()); Value x_68713 = element(t158424, 0.0); Value h4_68714 = element(t158424, 1.0); Value r_68715 = element(t158424, 2.0);
{
(void)({ const Value t158427 = P14_68707; ({ const Value t158428[] = {listed({listed({listed({x_68713, Value(4.8)}), listed({add(x_68713, Value(0.1)), Value((num(h4_68714) - num(r_68715)))})}), listed({listed({x_68713, Value(6.0)}), listed({Value((num(x_68713) - (num(r_68715) * 0.5))), Value((num(h4_68714) - (num(r_68715) * 0.7)))})}), listed({listed({x_68713, Value(6.3)}), listed({add(x_68713, Value((num(r_68715) * 0.5))), Value((num(h4_68714) - (num(r_68715) * 0.5)))})})}), ({ const Value t158429[] = {listed({Value(112.0), Value(88.0), Value(64.0)})}; call(mat5_68708, undefined, t158429, uint32_t(1)); }), Value((0.16 * num(get(P14_68707, NM(191), SITE(104514)))))}; invoke(t158427, NM(205), SITE(104515), t158428, uint32_t(3)); }); });
{ double e_68716 = 0.0;
for (; (e_68716 < 3.0); (e_68716 = (e_68716 + 1.0))) {
{
(void)({ const Value t158431 = c2_68710; invoke(t158431, NM(132), SITE(104516), nullptr, uint32_t(0)); });
{ double q2_68717 = 0.0;
for (; (q2_68717 < 6.0); (q2_68717 = (q2_68717 + 1.0))) {
{
double a2_68718 = ({ double t158433 = (q2_68717 * 1.05); (t158433 + e_68716); }); double R3_68719 = (num(r_68715) * (0.42 + (0.16 * num(({ const Value t158434[] = {sd_68711, Value(q2_68717), Value(e_68716)}; call(G.hash_29, undefined, t158434, uint32_t(3)); }))))); Value u_68720 = add(x_68713, Value(((std::cos(a2_68718) * num(r_68715)) * 0.72))); double v_68721 = ({ double t158435 = (num(h4_68714) - 0.3); (t158435 + ((std::sin(a2_68718) * num(r_68715)) * 0.5)); });
(void)({ const Value t158436 = c2_68710; ({ const Value t158437[] = {({ Value t158440 = ({ const Value t158438 = P14_68707; ({ const Value t158439[] = {u_68720}; invoke(t158438, NM(76), SITE(104517), t158439, uint32_t(1)); }); }); add(t158440, Value((R3_68719 * num(get(P14_68707, NM(191), SITE(104518)))))); }), ({ const Value t158441 = P14_68707; ({ const Value t158442[] = {Value(v_68721)}; invoke(t158441, NM(198), SITE(104519), t158442, uint32_t(1)); }); })}; invoke(t158436, NM(139), SITE(104520), t158437, uint32_t(2)); }); });
(void)({ const Value t158443 = c2_68710; ({ const Value t158444[] = {({ const Value t158445 = P14_68707; ({ const Value t158446[] = {u_68720}; invoke(t158445, NM(76), SITE(104521), t158446, uint32_t(1)); }); }), ({ const Value t158447 = P14_68707; ({ const Value t158448[] = {Value(v_68721)}; invoke(t158447, NM(198), SITE(104522), t158448, uint32_t(1)); }); }), Value((R3_68719 * num(get(P14_68707, NM(191), SITE(104523))))), Value(0.0), Value(G.TAU48_2529)}; invoke(t158443, NM(146), SITE(104524), t158444, uint32_t(5)); }); });
}
} }
(void)({ const Value t158451 = ({ const Value t158449[] = {({ Value t158450 = G.LEAF4_2537; element(t158450, e_68716); })}; call(mat5_68708, undefined, t158449, uint32_t(1)); }); set(c2_68710, NM(49), t158451, SITE(104525)); t158451; });
(void)({ const Value t158452 = c2_68710; invoke(t158452, NM(134), SITE(104526), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t158453[] = {K_68703, P14_68707, Value((-10.4)), Value(10.6), Value(4.75), Value(0.8), sd_68711, mat5_68708, Value(34.0)}; call(G.leaves_2544, undefined, t158453, uint32_t(9)); });
(void)({ const Value t158454 = P14_68707; ({ const Value t158455[] = {Value((-9.7)), Value(0.0), Value(19.6), Value(4.5), ({ const Value t158456[] = {listed({Value(206.0), Value(204.0), Value(190.0)})}; call(mat5_68708, undefined, t158456, uint32_t(1)); })}; invoke(t158454, NM(204), SITE(104527), t158455, uint32_t(5)); }); });
(void)({ const Value t158457 = T4_68706; ({ const Value t158458[] = {B8_68705}; invoke(t158457, NM(392), SITE(104528), t158458, uint32_t(1)); }); });
(void)({ const Value t158459 = P14_68707; ({ const Value t158460[] = {Value((-10.6)), Value(4.2), Value(21.4), Value(0.6), ({ const Value t158461[] = {WOOD5_68712}; call(mat5_68708, undefined, t158461, uint32_t(1)); })}; invoke(t158459, NM(204), SITE(104529), t158460, uint32_t(5)); }); });
(void)({ const Value t158462 = P14_68707; ({ const Value t158463[] = {listed({listed({listed({Value((-10.6)), Value(4.5)}), listed({Value(10.8), Value(4.5)})})}), null, Value(0.5)}; invoke(t158462, NM(205), SITE(104530), t158463, uint32_t(3)); }); });
for (Walk t158464(listed({Value((-9.6)), Value((-0.55)), Value(2.2), Value(9.5)})); t158464.next();) { Value x_68722 = t158464.now();
(void)({ const Value t158465 = P14_68707; ({ const Value t158466[] = {Value((num(x_68722) - 0.14)), Value(0.0), Value(0.28), Value(4.2), ({ const Value t158467[] = {({ const Value t158468 = WOOD5_68712; ({ const Value t158469[] = {Value(function(w11277, "", 1, {}, 2))}; invoke(t158468, NM(41), SITE(104531), t158469, uint32_t(1)); }); })}; call(mat5_68708, undefined, t158467, uint32_t(1)); })}; invoke(t158465, NM(204), SITE(104532), t158466, uint32_t(5)); }); });
}
{ double e_68724 = 0.0;
for (; (e_68724 < 7.0); (e_68724 = (e_68724 + 1.0))) {
(void)({ const Value t158471[] = {K_68703, P14_68707, ({ double t158473 = ((-10.2) + (e_68724 * 3.4)); add(Value(t158473), ({ const Value t158472[] = {sd_68711, Value(e_68724), Value(6.0)}; call(G.hash_29, undefined, t158472, uint32_t(3)); })); }), Value(4.7), Value((0.4 + (1.0 * num(({ const Value t158474[] = {sd_68711, Value(e_68724), Value(7.0)}; call(G.hash_29, undefined, t158474, uint32_t(3)); }))))), add(sd_68711, Value(e_68724)), mat5_68708}; call(G.vine_2545, undefined, t158471, uint32_t(7)); });
} }
(void)({ const Value t158475 = P14_68707; ({ const Value t158476[] = {Value((-7.4)), Value(3.45), Value(6.2), Value(0.68), ({ const Value t158477[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_68708, undefined, t158477, uint32_t(1)); })}; invoke(t158475, NM(204), SITE(104533), t158476, uint32_t(5)); }); });
(void)({ const Value t158478[] = {K_68703, P14_68707, ({ const Value t158479[] = {i_68704, get(G.NAMES6_2541, NM(228), SITE(104534))}; call(G.pickOf_2540, undefined, t158479, uint32_t(2)); }), Value((-4.3)), Value(3.56), Value(0.56), ({ const Value t158480[] = {i_68704, listed({G.MINT_2534, G.AMBER2_2533, G.CYAN_2532}), Value(2.0)}; call(G.pickOf_2540, undefined, t158480, uint32_t(3)); })}; call(G.neonText2_1919, undefined, t158478, uint32_t(7)); });
(void)({ const Value t158481 = P14_68707; ({ const Value t158482[] = {Value(3.6), Value(3.45), Value(4.6), Value(0.68), ({ const Value t158483[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_68708, undefined, t158483, uint32_t(1)); })}; invoke(t158481, NM(204), SITE(104535), t158482, uint32_t(5)); }); });
(void)({ const Value t158484[] = {K_68703, P14_68707, TX(7779), Value(5.9), Value(3.6), Value(0.42), G.WARM18_2530}; call(G.neonText2_1919, undefined, t158484, uint32_t(7)); });
{ double e_68725 = 0.0;
for (; (e_68725 < 8.0); (e_68725 = (e_68725 + 1.0))) {
(void)({ const Value t158486 = P14_68707; ({ const Value t158487[] = {listed({listed({Value((10.4 + (e_68725 * 0.75))), Value(3.5)}), listed({Value((11.15 + (e_68725 * 0.75))), Value(3.5)}), listed({Value((11.25 + (e_68725 * 0.8))), Value(2.7)}), listed({Value((10.45 + (e_68725 * 0.8))), Value(2.7)})}), ({ const Value t158488[] = {(truthy(double(i32(e_68725) & i32(1.0))) ? listed({Value(236.0), Value(230.0), Value(216.0)}) : get(T4_68706, NM(833), SITE(104536)))}; call(mat5_68708, undefined, t158488, uint32_t(1)); })}; invoke(t158486, NM(203), SITE(104537), t158487, uint32_t(2)); }); });
} }
for (Walk t158489(listed({Value(10.5), Value(16.3)})); t158489.next();) { Value x_68726 = t158489.now();
(void)({ const Value t158490 = P14_68707; ({ const Value t158491[] = {x_68726, Value(0.0), Value(0.12), Value(3.5), ({ const Value t158492[] = {WOOD5_68712}; call(mat5_68708, undefined, t158492, uint32_t(1)); })}; invoke(t158490, NM(204), SITE(104538), t158491, uint32_t(5)); }); });
}
(void)({ const Value t158493 = P14_68707; ({ const Value t158494[] = {Value(11.4), Value(0.7), Value(1.3), Value(0.08), ({ const Value t158495[] = {WOOD5_68712}; call(mat5_68708, undefined, t158495, uint32_t(1)); })}; invoke(t158493, NM(204), SITE(104539), t158494, uint32_t(5)); }); });
(void)({ const Value t158496 = P14_68707; ({ const Value t158497[] = {Value(12.0), Value(0.0), Value(0.1), Value(0.7), ({ const Value t158498[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_68708, undefined, t158498, uint32_t(1)); })}; invoke(t158496, NM(204), SITE(104540), t158497, uint32_t(5)); }); });
(void)({ const Value t158499 = P14_68707; ({ const Value t158500[] = {Value(14.0), Value(0.7), Value(1.3), Value(0.08), ({ const Value t158501[] = {WOOD5_68712}; call(mat5_68708, undefined, t158501, uint32_t(1)); })}; invoke(t158499, NM(204), SITE(104541), t158500, uint32_t(5)); }); });
(void)({ const Value t158502 = P14_68707; ({ const Value t158503[] = {Value(14.6), Value(0.0), Value(0.1), Value(0.7), ({ const Value t158504[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_68708, undefined, t158504, uint32_t(1)); })}; invoke(t158502, NM(204), SITE(104542), t158503, uint32_t(5)); }); });
(void)({ const Value t158505[] = {K_68703, P14_68707, Value((-17.0)), Value((-10.6)), Value(0.0), Value(0.75), add(sd_68711, Value(3.0)), mat5_68708, Value(14.0)}; call(G.leaves_2544, undefined, t158505, uint32_t(9)); });
{
double x_68727 = (-13.6);
(void)({ const Value t158506 = P14_68707; ({ const Value t158507[] = {Value((x_68727 - 1.6)), Value(0.0), Value(3.2), Value(0.55), ({ const Value t158508[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_68708, undefined, t158508, uint32_t(1)); })}; invoke(t158506, NM(204), SITE(104543), t158507, uint32_t(5)); }); });
(void)({ const Value t158511 = ({ const Value t158509 = K_68703; ({ const Value t158510[] = {listed({Value(214.0), Value(234.0), Value(240.0)}), Value(0.7)}; invoke(t158509, NM(188), SITE(104544), t158510, uint32_t(2)); }); }); set(c2_68710, NM(131), t158511, SITE(104545)); t158511; });
(void)({ const double t158512 = Jmax(1.0, (0.05 * num(get(P14_68707, NM(191), SITE(104546))))); set(c2_68710, NM(135), Value(t158512), SITE(104547)); t158512; });
(void)({ const Value t158513 = c2_68710; invoke(t158513, NM(132), SITE(104548), nullptr, uint32_t(0)); });
for (Walk t158514(listed({Value((-1.0)), Value(1.0)})); t158514.next();) { Value s2_68728 = t158514.now();
for (Walk t158515(listed({Value(0.5), Value(1.1)})); t158515.next();) { Value w_68729 = t158515.now();
{
(void)({ const Value t158516 = c2_68710; ({ const Value t158517[] = {({ const Value t158518 = P14_68707; ({ const Value t158519[] = {Value(x_68727)}; invoke(t158518, NM(76), SITE(104549), t158519, uint32_t(1)); }); }), ({ const Value t158520 = P14_68707; ({ const Value t158521[] = {Value(1.9)}; invoke(t158520, NM(198), SITE(104550), t158521, uint32_t(1)); }); })}; invoke(t158516, NM(139), SITE(104551), t158517, uint32_t(2)); }); });
(void)({ const Value t158522 = c2_68710; ({ const Value t158523[] = {({ const Value t158524 = P14_68707; ({ const Value t158525[] = {Value((x_68727 + ((num(s2_68728) * num(w_68729)) * 0.6)))}; invoke(t158524, NM(76), SITE(104552), t158525, uint32_t(1)); }); }), ({ const Value t158526 = P14_68707; ({ const Value t158527[] = {Value((3.1 + (0.06 * std::sin(num(add(Value((num(get(K_68703, NM(94), SITE(104553))) * 5.0)), w_68729))))))}; invoke(t158526, NM(198), SITE(104554), t158527, uint32_t(1)); }); }), ({ const Value t158528 = P14_68707; ({ const Value t158529[] = {Value((x_68727 + (num(s2_68728) * num(w_68729))))}; invoke(t158528, NM(76), SITE(104555), t158529, uint32_t(1)); }); }), ({ const Value t158530 = P14_68707; ({ const Value t158531[] = {Value(0.6)}; invoke(t158530, NM(198), SITE(104556), t158531, uint32_t(1)); }); })}; invoke(t158522, NM(322), SITE(104557), t158523, uint32_t(4)); }); });
}
}
}
(void)({ const Value t158532 = c2_68710; invoke(t158532, NM(136), SITE(104558), nullptr, uint32_t(0)); });
}
(void)({ const Value t158533[] = {K_68703, P14_68707, listed({listed({Value((-9.4)), Value(4.0)}), listed({Value((-6.0)), Value(4.0)}), listed({Value((-1.0)), Value(4.0)}), listed({Value(3.0), Value(4.0)}), listed({Value(9.3), Value(4.0)}), listed({Value(11.0), Value(3.3)}), listed({Value(13.4), Value(3.3)}), listed({Value(15.8), Value(3.3)})}), G.WARM18_2530, Value(1.0), Value(1.5)}; call(G.lampRow_1966, undefined, t158533, uint32_t(6)); });
return undefined;
}
// N33 88045
Value w11375(const Call& c) { Globals& G = *now_; (void)c;     Value sd_69275 = c[0]; Value k_69276 = c[1]; Value X_69277 = c[2]; Value a2_69278 = c[3]; Value b_69279 = c[4]; Value c2_69280 = c[5]; 
return Value(({ double t159901 = ({ double t159899 = (num(({ const Value t159897[] = {sd_69275, k_69276, Value((num(X_69277) / num(a2_69278)))}; call(G.noise_30, undefined, t159897, uint32_t(3)); })) * 0.6); (t159899 + (num(({ const Value t159898[] = {sd_69275, add(k_69276, Value(40.0)), Value((num(X_69277) / num(b_69279)))}; call(G.noise_30, undefined, t159898, uint32_t(3)); })) * 0.27)); }); (t159901 + (num(({ const Value t159900[] = {sd_69275, add(k_69276, Value(80.0)), Value((num(X_69277) / num(c2_69280)))}; call(G.noise_30, undefined, t159900, uint32_t(3)); })) * 0.13)); }));
}
// high2 88736
Value w11469(const Call& c) { Globals& G = *now_; (void)c;     Value r_69739 = c[0]; 
(void)(r_69739 = Value(std::fabs(num(r_69739))));
{ double i_69740 = 1.0;
for (; ({ double t160693 = i_69740; less(Value(t160693), lengthOf(G.FUJI_2681, SITE(105738)), 0); }); (i_69740 = (i_69740 + 1.0))) {
if (({ Value t160695 = r_69739; less(t160695, element(({ Value t160694 = G.FUJI_2681; element(t160694, i_69740); }), 0.0), 0); })) {
{
const Value t160697 = listOf(({ Value t160696 = G.FUJI_2681; element(t160696, (i_69740 - 1.0)); })); Value a2_69741 = element(t160697, 0.0); Value h4_69742 = element(t160697, 1.0); const Value t160699 = listOf(({ Value t160698 = G.FUJI_2681; element(t160698, i_69740); })); Value b_69743 = element(t160699, 0.0); Value g_69744 = element(t160699, 1.0);
return ({ const Value t160700[] = {h4_69742, g_69744, Value(({ double t160701 = (num(r_69739) - num(a2_69741)); (t160701 / (num(b_69743) - num(a2_69741))); }))}; call(G.mix_26, undefined, t160700, uint32_t(3)); });
}
}
} }
return Value(0.0);
}
// seasonHue 89111
Value w11474(const Call& c) { Globals& G = *now_; (void)c;     Value K_69765 = c[0]; 
Value d_69766 = ({ const Value t160746[] = {K_69765}; call(G.dayOf2_2627, undefined, t160746, uint32_t(1)); }); Value r_69767 = ({ const Value t160747 = G.WHEN_2632; ({ const Value t160748[] = {d_69766}; invoke(t160747, NM(583), SITE(105774), t160748, uint32_t(1)); }); }); double b_69768 = ({ Value t160751 = ({ const Value t160749 = G.WHEN_2632; ({ const Value t160750[] = {d_69766}; invoke(t160749, NM(240), SITE(105775), t160750, uint32_t(1)); }); }); (num(t160751) * (1.0 - num(r_69767))); }); Value s2_69769 = ({ const Value t160752 = G.WHEN_2632; ({ const Value t160753[] = {Value((num(d_69766) - 5.0))}; invoke(t160752, NM(2847), SITE(105776), t160753, uint32_t(1)); }); });
return listed({({ const Value t160754[] = {({ const Value t160755[] = {({ const Value t160756[] = {listed({Value(74.0), Value(110.0), Value(54.0)}), listed({Value(176.0), Value(108.0), Value(48.0)}), r_69767}; call(G.rgb4_2634, undefined, t160756, uint32_t(3)); }), listed({Value(112.0), Value(98.0), Value(82.0)}), Value((b_69768 * 0.85))}; call(G.rgb4_2634, undefined, t160755, uint32_t(3)); }), listed({Value(226.0), Value(200.0), Value(202.0)}), Value((num(s2_69769) * 0.5))}; call(G.rgb4_2634, undefined, t160754, uint32_t(3)); }), ({ const Value t160757[] = {({ const Value t160758[] = {listed({Value(92.0), Value(126.0), Value(60.0)}), listed({Value(158.0), Value(72.0), Value(44.0)}), r_69767}; call(G.rgb4_2634, undefined, t160758, uint32_t(3)); }), listed({Value(122.0), Value(110.0), Value(90.0)}), Value((b_69768 * 0.8))}; call(G.rgb4_2634, undefined, t160757, uint32_t(3)); })});
}
// r 89276
Value f11495(double e_69904, double k_69905, double n3_69906) { Globals& G = *now_; 
return ({ const Value t160973[] = {Value((777.0 + n3_69906)), Value(e_69904), Value(k_69905)}; call(G.hash_29, undefined, t160973, uint32_t(3)); });
}
// function 91632
Value w11576(const Call& c) { (void)c;     Value __70384 = c[0]; Value e_70385 = c[1]; 
return listed({Value(((-46.0) + (num(e_70385) * 11.4))), Value(5.0), TX(2118)});
}
// rockpair 91900
Value w11599(const Call& c) { Globals& G = *now_; (void)c;     Value K_70589 = c[0]; Value i_70590 = c[1]; Value T4_70591 = c[2]; 
Value P14_70592 = ({ const Value t162561[] = {K_70589, get(T4_70591, NM(76), SITE(106699)), ({ const Value t162562 = K_70589; ({ const Value t162563[] = {Value(0.0), get(i_70590, NM(74), SITE(106700))}; invoke(t162562, NM(261), SITE(106701), t162563, uint32_t(2)); }); }), get(T4_70591, NM(191), SITE(106702)), get(T4_70591, NM(195), SITE(106703))}; call(G.pen5_2630, undefined, t162561, uint32_t(5)); }); Value q2_70593 = ({ const Value t162564 = T4_70591; ({ const Value t162565[] = {listed({Value(98.0), Value(92.0), Value(86.0)})}; invoke(t162564, NM(197), SITE(106704), t162565, uint32_t(1)); }); }); Value g_70594 = ({ const Value t162566 = T4_70591; ({ const Value t162567[] = {listed({Value(92.0), Value(116.0), Value(66.0)})}; invoke(t162566, NM(197), SITE(106705), t162567, uint32_t(1)); }); });
(void)({ const Value t162568 = P14_70592; ({ const Value t162569[] = {listed({listed({Value((-9.0)), Value((-0.6))}), listed({Value((-8.4)), Value(4.0)}), listed({Value((-6.4)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.0)), Value(7.6)}), listed({Value(0.8), Value(4.0)}), listed({Value(1.6), Value((-0.6))})}), q2_70593}; invoke(t162568, NM(203), SITE(106706), t162569, uint32_t(2)); }); });
(void)({ const Value t162570 = P14_70592; ({ const Value t162571[] = {listed({listed({Value((-6.2)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value((-3.6)), Value(8.0)})}), g_70594, Value(false)}; invoke(t162570, NM(203), SITE(106707), t162571, uint32_t(3)); }); });
(void)({ const Value t162572 = P14_70592; ({ const Value t162573[] = {listed({listed({Value(6.0), Value((-0.6))}), listed({Value(6.6), Value(2.4)}), listed({Value(8.0), Value(3.9)}), listed({Value(9.6), Value(3.2)}), listed({Value(10.4), Value((-0.6))})}), q2_70593}; invoke(t162572, NM(203), SITE(106708), t162573, uint32_t(2)); }); });
(void)({ const Value t162574 = P14_70592; ({ const Value t162575[] = {listed({listed({listed({Value((-7.0)), Value(2.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.6)), Value(7.0)})}), listed({listed({Value((-2.0)), Value(7.0)}), listed({Value((-1.4)), Value(3.0)})})}), ({ const Value t162576 = T4_70591; ({ const Value t162577[] = {listed({Value(70.0), Value(66.0), Value(62.0)})}; invoke(t162576, NM(197), SITE(106709), t162577, uint32_t(1)); }); }), Value(1.0)}; invoke(t162574, NM(205), SITE(106710), t162575, uint32_t(3)); }); });
(void)({ const Value t162578[] = {K_70589, P14_70592, Value((-0.9)), Value(7.6), Value(5.0), Value(1.0), Value(3.0)}; call(G.rope_2651, undefined, t162578, uint32_t(7)); });
(void)({ const Value t162579[] = {K_70589, P14_70592, Value((-3.6)), Value(1.7), listed({Value(214.0), Value(206.0), Value(190.0)}), made(SHAPE(1764), {Value(1.0)})}; call(G.torii_2650, undefined, t162579, uint32_t(6)); });
(void)({ const Value t162580 = get(K_70589, NM(99), SITE(106711)); invoke(t162580, NM(54), SITE(106712), nullptr, uint32_t(0)); });
(void)({ const Value t162581 = get(K_70589, NM(99), SITE(106713)); ({ const Value t162582[] = {Value(0.0), Value(((-9.0) * num(get(P14_70592, NM(191), SITE(106714)))))}; invoke(t162581, NM(153), SITE(106715), t162582, uint32_t(2)); }); });
(void)({ const Value t162583 = get(K_70589, NM(99), SITE(106716)); invoke(t162583, NM(61), SITE(106717), nullptr, uint32_t(0)); });
(void)({ const Value t162584[] = {K_70589, P14_70592, Value((-10.0)), Value(11.0)}; call(G.surf_2767, undefined, t162584, uint32_t(4)); });
return undefined;
}
// tanukis 92947
Value w11702(const Call& c) { Globals& G = *now_; (void)c;     Value K_71270 = c[0]; Value q2_71271 = c[1]; Value T4_71272 = c[2]; 
double n3_71273 = (1.0 + double(i32((num(({ const Value t164526 = T4_71272; ({ const Value t164527[] = {Value(1.0)}; invoke(t164526, NM(97), SITE(107776), t164527, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t164528[] = {K_71270, get(q2_71271, NM(81), SITE(107777)), get(q2_71271, NM(74), SITE(107778)), get(q2_71271, NM(78), SITE(107779)), Value(24.0), Value(0.8), Value(object()), Value(function(w11703, "", 3, {Value(n3_71273), K_71270, q2_71271}, 2))}; call(G.goes_2747, undefined, t164528, uint32_t(8)); });
if (less(({ const Value t164529[] = {K_71270}; call(G.eve3_2639, undefined, t164529, uint32_t(1)); }), Value(0.5), 1)) {
{
Value P14_71278 = ({ const Value t164530[] = {K_71270, T4_71272}; call(G.at7_2782, undefined, t164530, uint32_t(2)); });
(void)({ const Value t164531 = P14_71278; ({ const Value t164532[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(0.22)})})}), ({ const Value t164534 = ({ const Value t164533[] = {K_71270}; call(G.near6_1913, undefined, t164533, uint32_t(1)); }); ({ const Value t164535[] = {listed({Value(92.0), Value(118.0), Value(62.0)})}; call(t164534, undefined, t164535, uint32_t(1)); }); }), Value(1.0)}; invoke(t164531, NM(205), SITE(107780), t164532, uint32_t(3)); }); });
}
}
return undefined;
}
// vendrow 92981
Value w11706(const Call& c) { Globals& G = *now_; (void)c;     Value K_71302 = c[0]; Value q2_71303 = c[1]; Value T4_71304 = c[2]; 
Value P14_71305 = ({ const Value t164597[] = {K_71302, T4_71304}; call(G.at7_2782, undefined, t164597, uint32_t(2)); }); double n3_71306 = (3.0 + double(i32((num(({ const Value t164598 = T4_71304; ({ const Value t164599[] = {Value(1.0)}; invoke(t164598, NM(97), SITE(107818), t164599, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t164600 = T4_71304; ({ const Value t164601[] = {get(T4_71304, NM(0), SITE(107819)), get(T4_71304, NM(33), SITE(107820)), Value((n3_71306 * 0.55))}; invoke(t164600, NM(281), SITE(107821), t164601, uint32_t(3)); }); });
{ double e_71307 = 0.0;
for (; (e_71307 < n3_71306); (e_71307 = (e_71307 + 1.0))) {
(void)({ double t164604 = ((e_71307 - (n3_71306 / 2.0)) * 1.08); f3298(K_71302, P14_71305, Value(t164604), ({ Value t164603 = get(q2_71303, NM(78), SITE(107822)); add(t164603, Value((e_71307 * 2.0))); }), MISSING); });
} }
if (less(({ const Value t164605 = T4_71304; ({ const Value t164606[] = {Value(2.0)}; invoke(t164605, NM(97), SITE(107823), t164606, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)({ const Value t164607 = K_71302; ({ const Value t164608[] = {get(q2_71303, NM(81), SITE(107824)), Value((num(get(q2_71303, NM(74), SITE(107825))) - 0.3)), ({ Obj* t164609 = object(3); copyInto(t164609, ({ const Value t164610 = K_71302; ({ const Value t164611[] = {get(q2_71303, NM(78), SITE(107826))}; invoke(t164610, NM(323), SITE(107827), t164611, uint32_t(1)); }); })); t164609->put(NM(84), TX(638)); t164609->put(NM(85), Value(1.0)); Value{t164609}; })}; invoke(t164607, NM(96), SITE(107828), t164608, uint32_t(3)); }); });
}
return undefined;
}
// species 94060
Value w11828(const Call& c) { (void)c;     Value r_71968 = c[0]; 
return (less(r_71968, Value(0.5), 0) ? listed({TX(2103), Value(8.0), Value(14.0)}) : (less(r_71968, Value(0.8), 0) ? listed({TX(2117), Value(8.0), Value(14.0)}) : listed({TX(2118), Value(8.0), Value(13.0)})));
}
// clip 95174
Value w11887(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_72159 = c[0]; 
for (Walk t166643(({ Arr* t166644 = array(2); t166644->push(get(self, NM(351), SITE(109025))); spread(t166644, ({ const Value t166648 = ({ Value t166646; t166646 = ({ const Value t166647 = get(self, NM(2293), SITE(109026)); if (t166647.none()) goto L166645; invoke(t166647, NM(1114), SITE(109027), nullptr, uint32_t(0)); }); L166645: t166646; }); truthy(t166648) ? t166648 : Value(array()); })); Value{t166644}; })); t166643.next();) { Value c2_72160 = t166643.now();
if (truthy(on13_72159)) {
(void)({ const Value t166649 = Value(function(w11888, "", 0, {}, 2)); set(c2_72160, NM(254), t166649, SITE(109028)); t166649; });
} else {
(void)eraseName(c2_72160, NM(254));
}
}
return undefined;
}
// lamp8 95775
Value w11950(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value dim6_72451 = c.fn->held_()[0]; const Value m3_72445 = c.fn->held_()[1]; const Value U2_72443 = c.fn->held_()[2]; const Value V3_72444 = c.fn->held_()[3];  Value u_72498 = c[0]; Value y_72499 = c[1]; 
if (less(dim6_72451, Value(0.05), 1)) {
(void)({ const Value t167173 = get(self, NM(218), SITE(109417)); ({ const Value t167174[] = {listed({f11943(u_72498, y_72499, 0.0, m3_72445, U2_72443, V3_72444), (less(u_72498, Value(0.0), 1) ? listed({Value(1.0), Value(0.94), Value(0.8)}) : listed({Value(1.0), Value(0.16), Value(0.1)})), Value((less(u_72498, Value(0.0), 1) ? 0.9 : 0.5))})}; invoke(t167173, NM(5), SITE(109418), t167174, uint32_t(1)); }); });
}
return undefined;
}
// leave 96664
Value w12035(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out7_72915 = c[0]; 
for (Walk t167845(({ const Value t167846 = get(out7_72915, NM(2293), SITE(109944)); truthy(t167846) ? t167846 : Value(array()); })); t167845.next();) { Value A3_72916 = t167845.now();
if (!truthy(({ const Value t167847 = A3_72916; const Value t167849 = get(t167847, NM(2904), SITE(109945)); const double t167850 = (num(t167849) - 1.0); set(t167847, NM(2904), Value(t167850), SITE(109946)); t167850; }))) {
{
(void)({ const Value t167851 = A3_72916; invoke(t167851, NM(881), SITE(109947), nullptr, uint32_t(0)); });
(void)({ const Value t167852 = get(self, NM(2293), SITE(109948)); ({ const Value t167853[] = {get(A3_72916, NM(1), SITE(109949))}; invoke(t167852, NM(471), SITE(109950), t167853, uint32_t(1)); }); });
}
}
}
(void)({ const Value t167854 = null; set(out7_72915, NM(2293), t167854, SITE(109951)); t167854; });
return undefined;
}
// function 96897
Value w12106(const Call& c) { (void)c;     Value f3_73265 = c[0]; 
return Value((-num(get(f3_73265, NM(1628), SITE(110226)))));
}
// function 96993
Value w12124(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73382 = c.fn->held_()[0];  Value i_73383 = c[0]; 
return Value(({ double t168596 = std::fabs((num(get(i_73383, NM(81), SITE(110307))) - num(s2_73382))); less(Value(t168596), add(get(G.STOP_527, NM(127), SITE(110308)), Value(30.0)), 0); }));
}
// A3 97187
Value f12198(Value d_73703, Value o_73704, Value y_73705, Value pt_73696, Value f3_73697, Value side7_73700, double last3_73698) { 
Value p_73706 = ({ const Value t168935[] = {f3_73697, Value((num(side7_73700) * (last3_73698 - num(o_73704)))), y_73705}; call(pt_73696, undefined, t168935, uint32_t(3)); });
return listed({({ Value t168936 = element(p_73706, 0.0); add(t168936, Value((num(get(f3_73697, NM(86), SITE(110538))) * num(d_73703)))); }), element(p_73706, 1.0), Value(({ Value t168937 = element(p_73706, 2.0); (num(t168937) - (num(get(f3_73697, NM(99), SITE(110539))) * num(d_73703))); }))});
}
// function 97207
Value w12207(const Call& c) { (void)c;   const Value o_73720 = c.fn->held_()[0];  Value f3_73725 = c[0]; 
return add(({ const Value t168952[] = {f3_73725}; call(o_73720, undefined, t168952, uint32_t(1)); }), Value(1.15));
}
// function 97259
Value w12222(const Call& c) { (void)c;   const Value h4_73810 = c.fn->held_()[0];  Value s2_73832 = c[0]; 
return Value((less(s2_73832, add(get(h4_73810, NM(100), SITE(110640)), Value(18.0)), 1) && less(s2_73832, Value((num(get(h4_73810, NM(169), SITE(110641))) - 18.0)), 0)));
}
// barrier 98884
Value w12332(const Call& c) { Globals& G = *now_; (void)c;      
return G.barrier_5884;
}
// helper 98890
Value w12338(const Call& c) { Globals& G = *now_; (void)c;      
return G.helper_5888;
}
// constructor 99153
Value w12349(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t169882 = self; invoke(t169882, NM(886), SITE(111381), nullptr, uint32_t(0)); });
return self;
}
// move 99490
Value w12374(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_74432 = c[0]; 
Value S37_74433 = get(self, NM(616), SITE(111494)); Value K_74434 = get(self, NM(956), SITE(111495)); Value B8_74435 = get(self, NM(766), SITE(111496)); Value Z5_74436 = get(self, NM(585), SITE(111497)); Value wind_74437 = get(self, NM(237), SITE(111498));
{ double i_74438 = 0.0;
for (; ({ double t170054 = i_74438; less(Value(t170054), lengthOf(S37_74433, SITE(111499)), 0); }); (void)(i_74438 = (i_74438 + 9.0))) {
if (less(element(S37_74433, (i_74438 + 4.0)), Value(0.0), 1)) {
{
if (({ Value t170059 = ({ const Value t170055 = S37_74433; const Value t170056 = Value((i_74438 + 5.0)); const Value t170057 = element(t170055, t170056); const Value t170058 = add(t170057, dt_74432); put(t170055, t170056, t170058); t170058; }); less(t170059, element(S37_74433, (i_74438 + 4.0)), 3); })) {
{
(void)({ const double t170060 = 0.0; put(S37_74433, Value((i_74438 + 4.0)), Value(t170060)); t170060; });
continue;
}
}
Value m3_74439 = ({ Value t170061 = G.SM_3054; element(t170061, element(S37_74433, (i_74438 + 6.0))); }); double d_74440 = std::exp(((-num(element(m3_74439, 5.0))) * num(dt_74432)));
(void)({ double t170063 = (i_74438 + 2.0); ({ const Value t170062 = add(wind_74437, Value(((num(element(S37_74433, (i_74438 + 2.0))) - num(wind_74437)) * d_74440))); put(S37_74433, Value(t170063), t170062); t170062; }); });
(void)({ double t170066 = (i_74438 + 3.0); ({ const double t170065 = ({ double t170064 = (num(element(S37_74433, (i_74438 + 3.0))) * d_74440); (t170064 + (num(element(m3_74439, 4.0)) * num(dt_74432))); }); put(S37_74433, Value(t170066), Value(t170065)); t170065; }); });
(void)({ const Value t170067 = S37_74433; const Value t170068 = Value(i_74438); const Value t170069 = element(t170067, t170068); const Value t170070 = add(t170069, Value((num(element(S37_74433, (i_74438 + 2.0))) * num(dt_74432)))); put(t170067, t170068, t170070); t170070; });
(void)({ double t170073 = (i_74438 + 1.0); ({ const double t170072 = Jmax(0.03, num(({ Value t170071 = element(S37_74433, (i_74438 + 1.0)); add(t170071, Value((num(element(S37_74433, (i_74438 + 3.0))) * num(dt_74432)))); }))); put(S37_74433, Value(t170073), Value(t170072)); t170072; }); });
}
}
} }
{ double i_74441 = 0.0;
for (; ({ double t170075 = i_74441; less(Value(t170075), lengthOf(K_74434, SITE(111500)), 0); }); (void)(i_74441 = (i_74441 + 6.0))) {
if (less(element(K_74434, (i_74441 + 4.0)), Value(0.0), 1)) {
{
(void)({ const Value t170076 = K_74434; const Value t170077 = Value((i_74441 + 4.0)); const Value t170078 = element(t170076, t170077); const double t170079 = (num(t170078) - num(dt_74432)); put(t170076, t170077, Value(t170079)); t170079; });
{
double q2_74442 = std::exp(((-1.6) * num(dt_74432)));
(void)({ const Value t170080 = K_74434; const Value t170081 = Value((i_74441 + 2.0)); const Value t170082 = element(t170080, t170081); const double t170083 = (num(t170082) * q2_74442); put(t170080, t170081, Value(t170083)); t170083; });
(void)({ double t170086 = (i_74441 + 3.0); ({ const double t170085 = ({ double t170084 = (num(element(K_74434, (i_74441 + 3.0))) * q2_74442); (t170084 - (G.G9_3047 * num(dt_74432))); }); put(K_74434, Value(t170086), Value(t170085)); t170085; }); });
}
(void)({ const Value t170087 = K_74434; const Value t170088 = Value(i_74441); const Value t170089 = element(t170087, t170088); const Value t170090 = add(t170089, Value((num(element(K_74434, (i_74441 + 2.0))) * num(dt_74432)))); put(t170087, t170088, t170090); t170090; });
(void)({ const Value t170091 = K_74434; const Value t170092 = Value((i_74441 + 1.0)); const Value t170093 = element(t170091, t170092); const Value t170094 = add(t170093, Value((num(element(K_74434, (i_74441 + 3.0))) * num(dt_74432)))); put(t170091, t170092, t170094); t170094; });
if (less(element(K_74434, (i_74441 + 1.0)), Value(0.0), 0)) {
{
(void)({ const double t170095 = 0.0; put(K_74434, Value((i_74441 + 1.0)), Value(t170095)); t170095; });
(void)({ const Value t170096 = K_74434; const Value t170097 = Value((i_74441 + 3.0)); const Value t170098 = element(t170096, t170097); const double t170099 = (num(t170098) * (-0.35)); put(t170096, t170097, Value(t170099)); t170099; });
(void)({ const Value t170100 = K_74434; const Value t170101 = Value((i_74441 + 2.0)); const Value t170102 = element(t170100, t170101); const double t170103 = (num(t170102) * 0.7); put(t170100, t170101, Value(t170103)); t170103; });
}
}
}
}
} }
{ double i_74443 = 0.0;
for (; ({ double t170105 = i_74443; less(Value(t170105), lengthOf(B8_74435, SITE(111501)), 0); }); (void)(i_74443 = (i_74443 + 11.0))) {
if ((less(element(B8_74435, (i_74443 + 9.0)), Value(0.0), 1) && less(element(B8_74435, (i_74443 + 9.0)), Value(3.0), 0))) {
{
{
double j_74453 = ((i_74443 / 11.0) * 3.0);
(void)({ const Value t170106 = Z5_74436; const Value t170107 = Value(j_74453); const Value t170108 = element(t170106, t170107); const Value t170109 = add(t170108, Value((num(element(Z5_74436, (j_74453 + 1.0))) * num(dt_74432)))); put(t170106, t170107, t170109); t170109; });
if (equal(element(B8_74435, (i_74443 + 3.0)), Value(0.0))) {
(void)({ const Value t170110 = Z5_74436; const Value t170111 = Value((j_74453 + 1.0)); const Value t170112 = element(t170110, t170111); const double t170113 = (num(t170112) * std::exp(((-num(dt_74432)) * 4.0))); put(t170110, t170111, Value(t170113)); t170113; });
}
}
Value ty_74444 = element(B8_74435, (i_74443 + 8.0)); bool cap3_74445 = ((equal(ty_74444, get(G.BIT_3059, NM(565), SITE(111502))) || equal(ty_74444, get(G.BIT_3059, NM(57), SITE(111503)))) || equal(ty_74444, get(G.BIT_3059, NM(513), SITE(111504)))); bool round13_74446 = (cap3_74445 || equal(ty_74444, get(G.BIT_3059, NM(716), SITE(111505))));
if (equal(element(B8_74435, (i_74443 + 9.0)), Value(2.0))) {
{
(void)({ const Value t170114 = B8_74435; const Value t170115 = Value((i_74443 + 10.0)); const Value t170116 = element(t170114, t170115); const Value t170117 = add(t170116, dt_74432); put(t170114, t170115, t170117); t170117; });
double left_74454 = (2.3 - num(element(B8_74435, (i_74443 + 10.0))));
(void)({ const Value t170118 = B8_74435; const Value t170119 = Value(i_74443); const Value t170120 = element(t170118, t170119); const Value t170121 = add(t170120, Value((num(element(B8_74435, (i_74443 + 2.0))) * num(dt_74432)))); put(t170118, t170119, t170121); t170121; });
(void)({ const Value t170122 = B8_74435; const Value t170123 = Value((i_74443 + 2.0)); const Value t170124 = element(t170122, t170123); const double t170125 = (num(t170124) * std::exp(((-num(dt_74432)) * 2.2))); put(t170122, t170123, Value(t170125)); t170125; });
if ((left_74454 < 0.02)) {
{
(void)({ const double t170126 = 3.0; put(B8_74435, Value((i_74443 + 9.0)), Value(t170126)); t170126; });
(void)({ const double t170127 = 0.03; put(B8_74435, Value((i_74443 + 1.0)), Value(t170127)); t170127; });
}
} else {
(void)({ const Value t170128 = B8_74435; const Value t170129 = Value((i_74443 + 4.0)); const Value t170130 = element(t170128, t170129); const Value t170131 = add(t170130, Value((((5.2 * Jpow((left_74454 / 2.3), (-0.42))) * G.TAU53_3046) * num(dt_74432)))); put(t170128, t170129, t170131); t170131; });
}
continue;
}
}
double air_74447 = (((equal(ty_74444, get(G.BIT_3059, NM(1175), SITE(111506))) || equal(ty_74444, get(G.BIT_3059, NM(2927), SITE(111507)))) || equal(ty_74444, get(G.BIT_3059, NM(550), SITE(111508)))) ? 0.5 : 0.08); double V3_74448 = ({ Value t170132 = element(B8_74435, (i_74443 + 2.0)); Jhypot(num(t170132), num(element(B8_74435, (i_74443 + 3.0)))); }); double dr_74449 = std::exp(((((-air_74447) * V3_74448) * num(dt_74432)) * 0.12));
(void)({ const Value t170133 = B8_74435; const Value t170134 = Value((i_74443 + 2.0)); const Value t170135 = element(t170133, t170134); const double t170136 = (num(t170135) * dr_74449); put(t170133, t170134, Value(t170136)); t170136; });
(void)({ double t170139 = (i_74443 + 3.0); ({ const double t170138 = ({ double t170137 = (num(element(B8_74435, (i_74443 + 3.0))) * dr_74449); (t170137 - (G.G9_3047 * num(dt_74432))); }); put(B8_74435, Value(t170139), Value(t170138)); t170138; }); });
(void)({ const Value t170140 = B8_74435; const Value t170141 = Value(i_74443); const Value t170142 = element(t170140, t170141); const Value t170143 = add(t170142, Value((num(element(B8_74435, (i_74443 + 2.0))) * num(dt_74432)))); put(t170140, t170141, t170143); t170143; });
if (truthy(({ const Value t170147 = ({ const Value t170146 = get(self, NM(838), SITE(111509)); !truthy(t170146) ? t170146 : Value(({ Value t170145 = element(B8_74435, i_74443); less(t170145, Value((num(({ const Value t170144 = get(self, NM(2928), SITE(111510)); !t170144.none() ? t170144 : Value((num(get(get(self, NM(2929), SITE(111511)), NM(509), SITE(111512))) - 1.2)); })) - 0.1)), 0); })); }); !truthy(t170147) ? t170147 : Value(less(element(B8_74435, (i_74443 + 2.0)), Value(0.0), 0)); }))) {
(void)({ const Value t170148 = B8_74435; const Value t170149 = Value((i_74443 + 2.0)); const Value t170150 = element(t170148, t170149); const double t170151 = (num(t170150) * (-0.25)); put(t170148, t170149, Value(t170151)); t170151; });
}
(void)({ const Value t170152 = B8_74435; const Value t170153 = Value((i_74443 + 1.0)); const Value t170154 = element(t170152, t170153); const Value t170155 = add(t170154, Value((num(element(B8_74435, (i_74443 + 3.0))) * num(dt_74432)))); put(t170152, t170153, t170155); t170155; });
(void)({ const Value t170156 = B8_74435; const Value t170157 = Value((i_74443 + 4.0)); const Value t170158 = element(t170156, t170157); const Value t170159 = add(t170158, Value((num(element(B8_74435, (i_74443 + 5.0))) * num(dt_74432)))); put(t170156, t170157, t170159); t170159; });
Value low9_74450 = (round13_74446 ? element(B8_74435, (i_74443 + 6.0)) : Value(Jmax(0.015, ({ double t170161 = (({ double t170160 = std::fabs(std::sin(num(element(B8_74435, (i_74443 + 4.0))))); (t170160 * num(element(B8_74435, (i_74443 + 6.0)))); }) * 0.5); (t170161 + (num(element(B8_74435, (i_74443 + 7.0))) * 0.5)); }))));
if (less(element(B8_74435, (i_74443 + 1.0)), low9_74450, 3)) {
continue;
}
(void)({ const Value t170162 = low9_74450; put(B8_74435, Value((i_74443 + 1.0)), t170162); t170162; });
Value vy_74451 = element(B8_74435, (i_74443 + 3.0));
if (less(vy_74451, Value((-0.35)), 0)) {
{
(void)({ double t170165 = (i_74443 + 3.0); ({ const double t170164 = ({ double t170163 = (-num(vy_74451)); (t170163 * num(element(G.BOUNCE_3060, ty_74444))); }); put(B8_74435, Value(t170165), Value(t170164)); t170164; }); });
(void)({ const Value t170166 = B8_74435; const Value t170167 = Value((i_74443 + 2.0)); const Value t170168 = element(t170166, t170167); const double t170169 = (num(t170168) * (1.0 - (num(element(G.GRIP_3061, ty_74444)) * 0.4))); put(t170166, t170167, Value(t170169)); t170169; });
(void)({ double t170173 = (i_74443 + 5.0); ({ const double t170172 = (round13_74446 ? ({ double t170170 = (-num(element(B8_74435, (i_74443 + 2.0)))); (t170170 / num(element(B8_74435, (i_74443 + 6.0)))); }) : ({ double t170171 = (num(element(B8_74435, (i_74443 + 5.0))) * 0.6); (t170171 + (num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 2.0)); })); put(B8_74435, Value(t170173), Value(t170172)); t170172; }); });
continue;
}
}
(void)({ const double t170174 = 0.0; put(B8_74435, Value((i_74443 + 3.0)), Value(t170174)); t170174; });
double f3_74452 = (({ double t170176 = ({ Value t170175 = element(G.GRIP_3061, ty_74444); (num(t170175) * G.G9_3047); }); (t170176 * (cap3_74445 ? 0.35 : (equal(ty_74444, get(G.BIT_3059, NM(716), SITE(111513))) ? 0.4 : 1.0))); }) * num(dt_74432));
(void)({ double t170179 = (i_74443 + 2.0); ({ const double t170178 = ((std::fabs(num(element(B8_74435, (i_74443 + 2.0)))) <= f3_74452) ? 0.0 : ({ Value t170177 = element(B8_74435, (i_74443 + 2.0)); (num(t170177) - (Jsign(num(element(B8_74435, (i_74443 + 2.0)))) * f3_74452)); })); put(B8_74435, Value(t170179), Value(t170178)); t170178; }); });
if (round13_74446) {
(void)({ double t170182 = (i_74443 + 5.0); ({ const double t170181 = ({ double t170180 = (-num(element(B8_74435, (i_74443 + 2.0)))); (t170180 / num(element(B8_74435, (i_74443 + 6.0)))); }); put(B8_74435, Value(t170182), Value(t170181)); t170181; }); });
} else {
{
double flat9_74455 = (Jround((num(element(B8_74435, (i_74443 + 4.0))) / M_PI)) * M_PI);
(void)({ const Value t170183 = B8_74435; const Value t170184 = Value((i_74443 + 4.0)); const Value t170185 = element(t170183, t170184); const Value t170186 = add(t170185, Value(({ double t170187 = (flat9_74455 - num(element(B8_74435, (i_74443 + 4.0)))); (t170187 * Jmin(1.0, (num(dt_74432) * 14.0))); }))); put(t170183, t170184, t170186); t170186; });
(void)({ const Value t170188 = B8_74435; const Value t170189 = Value((i_74443 + 5.0)); const Value t170190 = element(t170188, t170189); const double t170191 = (num(t170190) * std::exp(((-num(dt_74432)) * 12.0))); put(t170188, t170189, Value(t170191)); t170191; });
}
}
if (cap3_74445) {
{
if (((!truthy(get(self, NM(2003), SITE(111514))) || less(get(get(self, NM(2003), SITE(111515)), NM(93), SITE(111516)), Value(0.9), 1)) && (std::fabs(num(element(B8_74435, (i_74443 + 2.0)))) < 0.45))) {
{
(void)({ const double t170192 = 2.0; put(B8_74435, Value((i_74443 + 9.0)), Value(t170192)); t170192; });
(void)({ const double t170193 = 0.0; put(B8_74435, Value((i_74443 + 10.0)), Value(t170193)); t170193; });
(void)({ const double t170194 = 0.0; put(B8_74435, Value((i_74443 + 4.0)), Value(t170194)); t170194; });
}
}
}
} else {
if ((equal(element(B8_74435, (i_74443 + 2.0)), Value(0.0)) && (std::fabs(num(element(B8_74435, (i_74443 + 5.0)))) < 0.2))) {
{
(void)({ const double t170195 = 3.0; put(B8_74435, Value((i_74443 + 9.0)), Value(t170195)); t170195; });
if (!round13_74446) {
{
(void)({ double t170197 = (i_74443 + 4.0); ({ const double t170196 = (Jround((num(element(B8_74435, (i_74443 + 4.0))) / M_PI)) * M_PI); put(B8_74435, Value(t170197), Value(t170196)); t170196; }); });
(void)({ double t170199 = (i_74443 + 1.0); ({ const double t170198 = (num(element(B8_74435, (i_74443 + 7.0))) * 0.5); put(B8_74435, Value(t170199), Value(t170198)); t170198; }); });
}
}
}
}
}
}
}
} }
return undefined;
}
// f3 100176
Value f12407(Value X_74582, Value f0_74570, double out7_74574, Value H8_74575) { Globals& G = *now_; 
Value h4_74583 = ({ const Value t170552[] = {X_74582}; call(f0_74570, undefined, t170552, uint32_t(1)); });
return (((out7_74574 > 0.0) && less(h4_74583, H8_74575, 1)) ? ({ const Value t170553[] = {h4_74583, H8_74575, Value(out7_74574)}; call(G.mix_26, undefined, t170553, uint32_t(3)); }) : h4_74583);
}
// function 100351
Value w12441(const Call& c) { (void)c;   const double k2_74786 = num(c.fn->held_()[0]);  Value v_74787 = c[0]; 
return Value((num(v_74787) * k2_74786));
}
// ring5 101157
Value w12583(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* n3_75651 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value most_75649 = c.fn->held_()[1];  Value map_75656 = c[0]; Value a3_75657 = c[1]; Value b_75658 = c[2]; Value make6_75659 = c[3]; Value first3_75660 = c[4]; 
if (!truthy(first3_75660)) {
{
for (Walk t172595(map_75656); t172595.next();) { const Value t172596 = listOf(t172595.now()); Value k_75661 = element(t172596, 0.0); Value q2_75662 = element(t172596, 1.0);
if ((less(k_75661, Value((num(a3_75657) - 1.0)), 0) || less(k_75661, add(b_75658, Value(1.0)), 1))) {
{
(void)({ const Value t172597 = self; ({ const Value t172598[] = {q2_75662}; invoke(t172597, NM(445), SITE(113863), t172598, uint32_t(1)); }); });
(void)({ const Value t172599 = map_75656; ({ const Value t172600[] = {k_75661}; invoke(t172599, NM(471), SITE(113864), t172600, uint32_t(1)); }); });
}
}
}
}
}
{ Value k_75663 = a3_75657;
for (; (less(k_75663, b_75658, 2) && less(n3_75651->v, most_75649, 0)); (k_75663 = Value((num(k_75663) + 1.0)))) {
{
Value q2_75664 = ({ const Value t172602 = map_75656; ({ const Value t172603[] = {k_75663}; invoke(t172602, NM(147), SITE(113865), t172603, uint32_t(1)); }); });
if ((!truthy(q2_75664) || ((std::fabs(({ Value t172604 = get(q2_75664, NM(300), SITE(113866)); (num(t172604) - num(get(self, NM(300), SITE(113867)))); })) > 0.2) && less(n3_75651->v, Value(1.0), 0)))) {
{
Value e2_75665 = ({ const Value t172605[] = {k_75663}; call(make6_75659, undefined, t172605, uint32_t(1)); });
(void)({ const Value t172606 = get(self, NM(300), SITE(113868)); set(e2_75665, NM(300), t172606, SITE(113869)); t172606; });
(void)({ const Value t172607 = k_75663; set(e2_75665, NM(107), t172607, SITE(113870)); t172607; });
if (truthy(q2_75664)) {
(void)({ const Value t172608 = self; ({ const Value t172609[] = {q2_75664}; invoke(t172608, NM(445), SITE(113871), t172609, uint32_t(1)); }); });
}
(void)({ const Value t172610 = map_75656; ({ const Value t172611[] = {k_75663, e2_75665}; invoke(t172610, NM(150), SITE(113872), t172611, uint32_t(2)); }); });
(n3_75651->v = Value((num(n3_75651->v) + 1.0)));
}
}
}
} }
return undefined;
}
// function 101178
Value w12585(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_75667 = c[0]; 
return ({ const Value t172614 = self; ({ const Value t172615[] = {k_75667}; invoke(t172614, NM(2962), SITE(113874), t172615, uint32_t(1)); }); });
}
// making 101273
static Sleeper g12598(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_75702 = c[0]; 
Box* kind3_75713 = box();
Value c2_75703 = get(self, NM(99), SITE(114017)); const Value t172753 = q2_75702; needObject(t172753); Value a2_75704 = get(t172753, NM(100), SITE(114018)); Value W6_75705 = get(t172753, NM(736), SITE(114019)); Value H5_75706 = get(t172753, NM(176), SITE(114020)); Value F6_75707 = get(t172753, NM(247), SITE(114021)); Value B8_75708 = (truthy(({ const Value t172756 = get(self, NM(799), SITE(114027)); !truthy(t172756) ? t172756 : Value((std::fabs(({ Value t172755 = get(get(q2_75702, NM(92), SITE(114028)), NM(81), SITE(114029)); (num(t172755) - num(get(get(self, NM(799), SITE(114030)), NM(6), SITE(114031)))); })) < 6000.0)); })) ? get(self, NM(799), SITE(114022)) : ({ const Value t172754 = made(SHAPE(1852), {a2_75704, Value(0.0), get(get(q2_75702, NM(92), SITE(114023)), NM(81), SITE(114024)), construct(global(NM(369), SITE(114025)), nullptr, uint32_t(0))}); set(self, NM(799), t172754, SITE(114026)); t172754; }));
(void)({ const Value t172757 = B8_75708; const Value t172759 = get(t172757, NM(1195), SITE(114032)); const Value t172760 = add(t172759, ({ const Value t172761[] = {Value((num(a2_75704) - num(get(B8_75708, NM(100), SITE(114033)))))}; call(G.wrap_3129, undefined, t172761, uint32_t(1)); })); set(t172757, NM(1195), t172760, SITE(114034)); t172760; });
(void)({ const Value t172762 = a2_75704; set(B8_75708, NM(100), t172762, SITE(114035)); t172762; });
(void)({ const Value t172763 = get(get(q2_75702, NM(92), SITE(114036)), NM(81), SITE(114037)); set(B8_75708, NM(6), t172763, SITE(114038)); t172763; });
Value stay_75709 = made(SHAPE(1853), {get(B8_75708, NM(81), SITE(114039)), get(B8_75708, NM(1195), SITE(114040)), get(get(q2_75702, NM(92), SITE(114041)), NM(81), SITE(114042)), get(B8_75708, NM(573), SITE(114043)), ({ const Value t172764 = get(get(q2_75702, NM(92), SITE(114044)), NM(94), SITE(114045)); truthy(t172764) ? t172764 : Value(0.0); }), Value(array())}); double low9_75710 = (({ double t172765 = (num(H5_75706) - (G.DOWN_3127 * num(F6_75707))); (t172765 + ((num(F6_75707) / 30.0) * 4.6)); }) / num(H5_75706));
if ((!equal(get(self, NM(736), SITE(114046)), W6_75705) || !equal(get(self, NM(176), SITE(114047)), H5_75706))) {
{
(void)({ const Value t172766 = W6_75705; set(self, NM(736), t172766, SITE(114048)); t172766; });
(void)({ const Value t172767 = H5_75706; set(self, NM(176), t172767, SITE(114049)); t172767; });
(void)({ const Value t172768 = W6_75705; set(get(c2_75703, NM(1461), SITE(114050)), NM(51), t172768, SITE(114051)); t172768; });
(void)({ const Value t172769 = H5_75706; set(get(c2_75703, NM(1461), SITE(114052)), NM(338), t172769, SITE(114053)); t172769; });
}
}
Box* r_75711 = box(undefined);
Value one7_75712 = Value(function(w12599, "one7", 1, {Value(reinterpret_cast<uint64_t>(kind3_75713), 0), stay_75709, c2_75703, W6_75705, H5_75706, q2_75702, F6_75707, a2_75704, Value(low9_75710), Value(reinterpret_cast<uint64_t>(r_75711), 0), self}, 2)); kind3_75713->v = get(({ const Value t172770[] = {get(self, NM(32), SITE(114054))}; call(G.heavenOf_1258, undefined, t172770, uint32_t(1)); }), NM(1159), SITE(114055));
Value d0_75714 = Value(0.0);
{ double i_75724 = 0.0;
for (; (i_75724 < 40.0); (i_75724 = (i_75724 + 1.0))) {
{
(void)({ const Value t172772[] = {Value(true)}; call(one7_75712, undefined, t172772, uint32_t(1)); });
if (((i_75724 > 1.0) && !truthy(get(({ const Value t172773[] = {get(self, NM(32), SITE(114056))}; call(G.heavenOf_1258, undefined, t172773, uint32_t(1)); }), NM(891), SITE(114057))))) {
break;
}
(void)({ Value t172774 = d0_75714; if (!truthy(t172774)) { t172774 = ({ const Value t172776 = get(({ const Value t172775[] = {get(self, NM(32), SITE(114058))}; call(G.heavenOf_1258, undefined, t172775, uint32_t(1)); }), NM(2672), SITE(114059)); truthy(t172776) ? t172776 : Value(1.0); }); d0_75714 = t172774; } t172774; });
(void)(co_await Rest{Value(({ double t172780 = (0.05 + (0.15 * (1.0 - ({ Value t172778 = get(({ const Value t172777[] = {get(self, NM(32), SITE(114060))}; call(G.heavenOf_1258, undefined, t172777, uint32_t(1)); }), NM(2672), SITE(114061)); (num(t172778) / num(d0_75714)); })))); (t172780 + ({ double t172779 = (0.3 * i_75724); (t172779 / (i_75724 + 12.0)); })); }))});
}
} }
if (!truthy(get(get(get(self, NM(32), SITE(114062)), NM(62), SITE(114063)), NM(1308), SITE(114064)))) {
{
(void)(co_await Each{({ const Value t172782 = ({ const Value t172781[] = {get(self, NM(32), SITE(114065))}; call(G.heavenOf_1258, undefined, t172781, uint32_t(1)); }); invoke(t172782, NM(2966), SITE(114066), nullptr, uint32_t(0)); })});
(void)(co_await Rest{Value(0.5)});
}
}
(void)call(one7_75712, undefined, nullptr, uint32_t(0));
(void)(co_await Rest{Value(0.55)});
if (truthy(({ const Value t172785 = ({ const bool t172783 = !truthy(get(self, NM(1310), SITE(114067))); t172783 ? Value(t172783) : get(q2_75702, NM(1313), SITE(114068)); }); truthy(t172785) ? t172785 : Value((std::fabs(({ Value t172784 = get(get(q2_75702, NM(92), SITE(114069)), NM(81), SITE(114070)); (num(t172784) - num(get(get(self, NM(1310), SITE(114071)), NM(81), SITE(114072)))); })) > 5200.0)); }))) {
(void)({ const Value t172786 = made(SHAPE(1854), {get(get(q2_75702, NM(92), SITE(114073)), NM(81), SITE(114074)), a2_75704}); set(self, NM(1310), t172786, SITE(114075)); t172786; });
}
double off3_75715 = ((-num(({ const Value t172787[] = {Value((num(a2_75704) - num(get(get(self, NM(1310), SITE(114076)), NM(100), SITE(114077)))))}; call(G.wrap_3129, undefined, t172787, uint32_t(1)); }))) * num(F6_75707));
double top2_75716 = Jmax(0.0, std::floor(({ Value t172788 = get(r_75711->v, NM(574), SITE(114078)); (num(t172788) - (0.62 * num(F6_75707))); }))); double HH2_75717 = (num(H5_75706) - top2_75716); Value far6_75718 = ({ const Value t172790 = self; Value t172789 = get(t172790, NM(305), SITE(114079)); if (!truthy(t172789)) { t172789 = ({ const Value t172793 = ({ const Value t172791 = global(NM(30), SITE(114081)); ({ const Value t172792[] = {TX(303)}; invoke(t172791, NM(591), SITE(114082), t172792, uint32_t(1)); }); }); ({ const Value t172794[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t172793, NM(592), SITE(114083), t172794, uint32_t(2)); }); }); set(t172790, NM(305), t172789, SITE(114080)); } t172789; });
if ((!equal(get(get(far6_75718, NM(1461), SITE(114084)), NM(51), SITE(114085)), W6_75705) || !equal(get(get(far6_75718, NM(1461), SITE(114086)), NM(338), SITE(114087)), Value(HH2_75717)))) {
{
(void)({ const Value t172795 = W6_75705; set(get(far6_75718, NM(1461), SITE(114088)), NM(51), t172795, SITE(114089)); t172795; });
(void)({ const double t172796 = HH2_75717; set(get(far6_75718, NM(1461), SITE(114090)), NM(338), Value(t172796), SITE(114091)); t172796; });
}
} else {
{
(void)({ const Value t172797 = far6_75718; ({ const Value t172798[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t172797, NM(1008), SITE(114092), t172798, uint32_t(6)); }); });
(void)({ const Value t172799 = far6_75718; ({ const Value t172800[] = {Value(0.0), Value(0.0), W6_75705, Value(HH2_75717)}; invoke(t172799, NM(1687), SITE(114093), t172800, uint32_t(4)); }); });
}
}
(void)({ Value t172802 = made(SHAPE(1781), {Value(0.0), Value((-top2_75716)), W6_75705, H5_75706}); Value t172803 = get(self, NM(32), SITE(114094)); f1872(far6_75718, t172802, t172803, ({ Obj* t172801 = object(15); copyInto(t172801, get(q2_75702, NM(92), SITE(114095))); t172801->put(NM(94), get(self, NM(2459), SITE(114096))); t172801->put(NM(81), get(get(self, NM(1310), SITE(114097)), NM(81), SITE(114098))); t172801->put(NM(1302), null); t172801->put(NM(6), Value(0.5)); t172801->put(NM(128), Value((num(F6_75707) / 30.0))); t172801->put(NM(1303), Value(1.0)); t172801->put(NM(173), Value(0.0)); t172801->put(NM(351), Value(0.0)); t172801->put(NM(820), Value(0.0)); t172801->put(NM(288), a2_75704); t172801->put(NM(259), TX(1619)); t172801->put(NM(40), Value(true)); t172801->put(NM(707), Value(off3_75715)); t172801->put(NM(423), Value(low9_75710)); Value{t172801}; })); });
(void)(co_await Rest{Value(0.9)});
Value sheet9_75719 = Value(function(w12600, "sheet9", 2, {self}, 2));
Value all6_75720 = ({ const Value t172805 = self; Value t172804 = get(t172805, NM(2967), SITE(114099)); if (!truthy(t172804)) { t172804 = construct(global(NM(428), SITE(114101)), nullptr, uint32_t(0)); set(t172805, NM(2967), t172804, SITE(114100)); } t172804; }); Value clouds2_75721 = Value(array());
for (Walk t172806(get(stay_75709, NM(83), SITE(114102))); t172806.next();) { Value e_75730 = t172806.now();
{
Value p_75731 = get(e_75730, NM(524), SITE(114103));
if (!truthy(get(p_75731, NM(642), SITE(114104)))) {
continue;
}
if ((({ Value t172807 = get(p_75731, NM(2290), SITE(114105)); !equal(t172807, get(p_75731, NM(6), SITE(114106))); }) || !truthy(get(p_75731, NM(1283), SITE(114107))))) {
{
Value t_75732 = ({ const Value t172808 = get(self, NM(278), SITE(114108)); ({ const Value t172809[] = {get(p_75731, NM(581), SITE(114109)), get(p_75731, NM(1160), SITE(114110)), Value(false)}; invoke(t172808, NM(1283), SITE(114111), t172809, uint32_t(3)); }); });
(void)({ const Value t172810 = get(self, NM(278), SITE(114112)); ({ const Value t172811[] = {t_75732, get(p_75731, NM(642), SITE(114113)), Value(0.0), Value(0.0), Value(false)}; invoke(t172810, NM(134), SITE(114114), t172811, uint32_t(5)); }); });
if (truthy(get(p_75731, NM(1283), SITE(114115)))) {
(void)({ const Value t172812 = get(self, NM(278), SITE(114116)); ({ const Value t172813[] = {get(p_75731, NM(1283), SITE(114117))}; invoke(t172812, NM(896), SITE(114118), t172813, uint32_t(1)); }); });
}
(void)({ const Value t172814 = t_75732; set(p_75731, NM(1283), t172814, SITE(114119)); t172814; });
(void)({ const Value t172815 = get(p_75731, NM(6), SITE(114120)); set(p_75731, NM(2290), t172815, SITE(114121)); t172815; });
(void)({ const Value t172816 = all6_75720; ({ const Value t172817[] = {p_75731}; invoke(t172816, NM(432), SITE(114122), t172817, uint32_t(1)); }); });
if ((Jmod(num(lengthOf(clouds2_75721, SITE(114123))), 6.0) == 5.0)) {
(void)(co_await Rest{undefined});
}
}
}
(void)({ const Value t172818 = clouds2_75721; ({ const Value t172819[] = {made(SHAPE(1855), {get(e_75730, NM(1), SITE(114124)), get(get(p_75731, NM(1283), SITE(114125)), NM(1), SITE(114126)), get(e_75730, NM(1208), SITE(114127)), get(e_75730, NM(74), SITE(114128)), get(e_75730, NM(1202), SITE(114129)), get(e_75730, NM(32), SITE(114130)), get(e_75730, NM(155), SITE(114131)), get(e_75730, NM(234), SITE(114132)), get(e_75730, NM(571), SITE(114133)), get(e_75730, NM(142), SITE(114134)), get(e_75730, NM(1181), SITE(114135))})}; invoke(t172818, NM(5), SITE(114136), t172819, uint32_t(1)); }); });
}
}
for (Walk t172820(all6_75720); t172820.next();) { Value p_75733 = t172820.now();
if (!truthy(get(p_75733, NM(642), SITE(114137)))) {
{
(void)({ const Value t172821 = get(self, NM(278), SITE(114138)); ({ const Value t172822[] = {get(p_75733, NM(1283), SITE(114139))}; invoke(t172821, NM(896), SITE(114140), t172822, uint32_t(1)); }); });
(void)({ const Value t172823 = null; set(p_75733, NM(1283), t172823, SITE(114141)); t172823; });
(void)({ const Value t172824 = all6_75720; ({ const Value t172825[] = {p_75733}; invoke(t172824, NM(471), SITE(114142), t172825, uint32_t(1)); }); });
}
}
}
co_return made(SHAPE(1856), {({ const Value t172826[] = {get(self, NM(107), SITE(114143)), get(c2_75703, NM(1461), SITE(114144))}; call(sheet9_75719, undefined, t172826, uint32_t(2)); }), a2_75704, get(r_75711->v, NM(574), SITE(114145)), W6_75705, H5_75706, F6_75707, ({ const Value t172827[] = {({ const Value t172829 = self; Value t172828 = get(t172829, NM(2970), SITE(114146)); if (!truthy(t172828)) { t172828 = Value(array()); set(t172829, NM(2970), t172828, SITE(114147)); } t172828; }), get(far6_75718, NM(1461), SITE(114148))}; call(sheet9_75719, undefined, t172827, uint32_t(2)); }), Value(top2_75716), Value(HH2_75717), clouds2_75721, get(get(q2_75702, NM(92), SITE(114149)), NM(81), SITE(114150)), ({ const Value t172831 = get(({ const Value t172830[] = {get(self, NM(32), SITE(114151))}; call(G.heavenOf_1258, undefined, t172830, uint32_t(1)); }), NM(1261), SITE(114152)); truthy(t172831) ? t172831 : listed({Value(0.0), Value(0.0)}); })});
}
Value w12598(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g12598(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step 101530
Value w12612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_75787 = c[0]; Value a2_75788 = c[1]; Value dt_75789 = c[2]; 
(void)({ const Value t173104 = self; ({ const Value t173105[] = {get(st4_75787, NM(81), SITE(114425)), a2_75788, dt_75789}; invoke(t173104, NM(1962), SITE(114426), t173105, uint32_t(3)); }); });
Value p_75790 = element(get(self, NM(107), SITE(114427)), 0.0); double far6_75791 = (truthy(p_75790) ? std::fabs(num(({ const Value t173106[] = {Value((num(a2_75788) - num(get(p_75790, NM(100), SITE(114428)))))}; call(G.wrap_3129, undefined, t173106, uint32_t(1)); }))) : 9.0); double room7_75792 = (truthy(p_75790) ? Jmax(0.12, (({ double t173108 = ({ double t173107 = (num(get(p_75790, NM(736), SITE(114429))) / 2.0); (t173107 / num(get(p_75790, NM(247), SITE(114430)))); }); (t173108 - num(get(self, NM(314), SITE(114431)))); }) * 0.7)) : 0.0);
(void)({ const Value t173109 = self; const Value t173111 = get(t173109, NM(1143), SITE(114432)); const Value t173112 = add(t173111, dt_75789); set(t173109, NM(1143), t173112, SITE(114433)); t173112; });
if (less(get(self, NM(93), SITE(114434)), Value(1.0), 0)) {
{
(void)({ const double t173114 = Jmin(1.0, num(({ Value t173113 = get(self, NM(93), SITE(114435)); add(t173113, Value((num(dt_75789) / num(get(self, NM(454), SITE(114436)))))); }))); set(self, NM(93), Value(t173114), SITE(114437)); t173114; });
if (less(get(self, NM(93), SITE(114438)), Value(1.0), 3)) {
{
(void)({ const Value t173115 = listed({element(get(self, NM(107), SITE(114439)), 1.0), null}); set(self, NM(107), t173115, SITE(114440)); t173115; });
}
}
return undefined;
}
}
Value soon2_75793 = ({ const Value t173117 = p_75790; !truthy(t173117) ? t173117 : ({ const Value t173116 = get(self, NM(2974), SITE(114441)); truthy(t173116) ? t173116 : Value((far6_75791 > room7_75792)); }); }); double way2_75794 = std::fabs(({ Value t173119 = get(st4_75787, NM(81), SITE(114442)); (num(t173119) - num(({ const Value t173118 = get(self, NM(81), SITE(114443)); !t173118.none() ? t173118 : get(st4_75787, NM(81), SITE(114444)); }))); })); bool on13_75795 = (({ Value t173120 = get(self, NM(1143), SITE(114445)); less(t173120, Value(G.GO2_3130), 1); }) || ((way2_75794 > G.WAY3_3131) && ({ Value t173121 = get(self, NM(2563), SITE(114446)); less(t173121, Value(G.SOON2_3132), 1); })));
(void)({ const Value t173123 = add(({ const Value t173122 = get(self, NM(2563), SITE(114447)); !t173122.none() ? t173122 : Value(0.0); }), dt_75789); set(self, NM(2563), t173123, SITE(114448)); t173123; });
if (truthy(({ const bool t173126 = !truthy(get(self, NM(2526), SITE(114449))); !t173126 ? Value(t173126) : ({ const Value t173125 = ({ const bool t173124 = !truthy(p_75790); t173124 ? Value(t173124) : soon2_75793; }); truthy(t173125) ? t173125 : Value(on13_75795); }); }))) {
{
double pace5_75796 = (way2_75794 / Jmax(0.1, num(get(self, NM(2563), SITE(114450)))));
(void)({ const double t173128 = (truthy(soon2_75793) ? 1.2 : ({ double t173127 = (G.SOON2_3132 - 0.5); Jmax(t173127, Jmin(14.0, (G.WAY3_3131 / Jmax(1.0, pace5_75796)))); })); set(self, NM(454), Value(t173128), SITE(114451)); t173128; });
(void)({ const double t173129 = 0.0; set(self, NM(2563), Value(t173129), SITE(114452)); t173129; });
(void)({ const Value t173130 = get(st4_75787, NM(81), SITE(114453)); set(self, NM(81), t173130, SITE(114454)); t173130; });
(void)({ const double t173135 = ({ const Value t173131 = self; const Value t173133 = get(t173131, NM(86), SITE(114455)); const double t173134 = (num(t173133) + 1.0); set(t173131, NM(86), Value(t173134), SITE(114456)); t173134; }); set(self, NM(2526), Value(t173135), SITE(114457)); t173135; });
(void)({ const bool t173136 = false; set(self, NM(2974), Value(t173136), SITE(114458)); t173136; });
Value k_75797 = ({ const Value t173138 = ({ const bool t173137 = !truthy(p_75790); !t173137 ? Value(t173137) : get(self, NM(1286), SITE(114459)); }); set(self, NM(2985), t173138, SITE(114460)); t173138; });
(void)({ const Value t173139 = self; ({ const Value t173140[] = {made(SHAPE(1859), {get(self, NM(2526), SITE(114461)), a2_75788, (truthy(k_75797) ? Value(double(i32(num(get(self, NM(736), SITE(114462)))) >> (u32(1.0) & 31))) : get(self, NM(736), SITE(114463))), (truthy(k_75797) ? Value(double(i32(num(get(self, NM(176), SITE(114464)))) >> (u32(1.0) & 31))) : get(self, NM(176), SITE(114465))), (truthy(k_75797) ? Value(({ double t173142 = ({ Value t173141 = get(self, NM(247), SITE(114466)); (num(t173141) * double(i32(num(get(self, NM(736), SITE(114467)))) >> (u32(1.0) & 31))); }); (t173142 / num(get(self, NM(736), SITE(114468)))); })) : get(self, NM(247), SITE(114469))), get(self, NM(1313), SITE(114470)), st4_75787})}; invoke(t173139, NM(492), SITE(114471), t173140, uint32_t(1)); }); });
(void)({ const bool t173143 = false; set(self, NM(1313), Value(t173143), SITE(114472)); t173143; });
}
}
return undefined;
}
// face 104594
Value w12813(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76402 = c[0]; 
(void)({ const Value t175468 = P14_76402; ({ const Value t175469[] = {({ const Value t175470[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx_3162, undefined, t175470, uint32_t(4)); }), TX(2349), Value(0.85)}; invoke(t175468, NM(154), SITE(115262), t175469, uint32_t(3)); }); });
return undefined;
}
// back 104755
Value w12829(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76425 = c[0]; 
(void)({ const Value t175641[] = {P14_76425, TX(8154)}; call(G.line5_3185, undefined, t175641, uint32_t(2)); });
(void)({ const Value t175642[] = {P14_76425, listed({listed({Value(60.0), Value(50.0)}), listed({Value(73.0), Value(50.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(60.4), Value(82.0)})}), TX(8025), Value(true), Value(1.4)}; call(G.lam_5900, undefined, t175642, uint32_t(5)); });
(void)({ const Value t175643 = P14_76425; ({ const Value t175644[] = {({ const Value t175645[] = {Value(62.0), Value(20.0), Value(86.0), Value(21.0), Value(2.5)}; call(G.pan_3164, undefined, t175645, uint32_t(5)); }), TX(1400), Value(0.6)}; invoke(t175643, NM(154), SITE(115308), t175644, uint32_t(3)); }); });
(void)({ const Value t175646[] = {P14_76425, Value(74.0)}; call(G.keip_3233, undefined, t175646, uint32_t(2)); });
(void)({ const Value t175647 = P14_76425; ({ const Value t175648[] = {({ const Value t175649[] = {Value((-8.0)), Value(92.0), Value(8.0), Value(95.0), Value(1.0)}; call(G.bx_3162, undefined, t175649, uint32_t(5)); }), TX(2304)}; invoke(t175647, NM(154), SITE(115309), t175648, uint32_t(2)); }); });
(void)({ const Value t175650 = P14_76425; ({ const Value t175651[] = {TX(1405), ({ const Value t175652[] = {Value((-8.0)), Value(177.0), Value(8.0), Value(179.0), Value(0.8)}; call(G.bx_3162, undefined, t175652, uint32_t(5)); })}; invoke(t175650, NM(217), SITE(115310), t175651, uint32_t(2)); }); });
return undefined;
}
// lamps 105330
Value w12870(const Call& c) { Globals& G = *now_; (void)c;     Value P15_76515 = c[0]; 
(void)({ const Value t176090 = ({ const Value t176089[] = {Value(68.0), Value(118.0), Value(66.0), Value(90.0), Value(5.0)}; call(G.pair2_3247, undefined, t176089, uint32_t(5)); }); ({ const Value t176091[] = {P15_76515}; call(t176090, undefined, t176091, uint32_t(1)); }); });
(void)({ const Value t176092[] = {P15_76515, ({ const Value t176093[] = {Value(50.0), Value(46.0), Value(88.0), Value(52.0), Value(5.0)}; call(G.pan_3164, undefined, t176093, uint32_t(5)); }), Value(50.0), Value(88.0)}; call(G.hole2_3187, undefined, t176092, uint32_t(4)); });
(void)({ const Value t176094[] = {P15_76515, Value(54.0), Value(86.0), Value(3.0), Value(44.0), Value(49.0), TX(2318), Value(0.5), Value(1.4)}; call(G.slats_3186, undefined, t176094, uint32_t(9)); });
(void)({ const Value t176095 = P15_76515; ({ const Value t176096[] = {({ const Value t176097[] = {Value(84.0), Value(50.0), Value(6.4)}; call(G.ov_3163, undefined, t176097, uint32_t(3)); }), TX(1408)}; invoke(t176095, NM(169), SITE(115432), t176096, uint32_t(2)); }); });
(void)f4048(P15_76515, 84.0, 50.0, 4.6);
return undefined;
}
// lamps 105527
Value w12883(const Call& c) { Globals& G = *now_; (void)c;     Value P15_76557 = c[0]; 
(void)({ const Value t176316 = P15_76557; ({ const Value t176317[] = {({ const Value t176318[] = {Value(70.0), Value(110.0), Value(114.0), Value(134.0), Value(4.0)}; call(G.bx_3162, undefined, t176318, uint32_t(5)); }), TX(2304)}; invoke(t176316, NM(169), SITE(115505), t176317, uint32_t(2)); }); });
for (Walk t176319(listed({Value(82.0), Value(102.0)})); t176319.next();) { Value x_76558 = t176319.now();
(void)f4035(P15_76557, TX(166), x_76558, 122.0, 8.6, TX(1407), undefined);
}
(void)({ const Value t176320 = P15_76557; ({ const Value t176321[] = {TX(1711), ({ const Value t176322[] = {Value(74.0), Value(96.0), Value(110.0), Value(103.0), Value(2.0)}; call(G.bx_3162, undefined, t176322, uint32_t(5)); })}; invoke(t176320, NM(217), SITE(115506), t176321, uint32_t(2)); }); });
return undefined;
}
// first 106078
Value w12931(const Call& c) { (void)c;     Value P14_76676 = c[0]; 
(void)f4082(P14_76676);
return undefined;
}
// rear 106443
Value w12959(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76770 = c[0]; 
(void)({ const Value t177334 = P14_76770; ({ const Value t177335[] = {({ const Value t177336[] = {Value((-15.0)), Value(36.0), Value(15.0), Value(74.0), Value(4.0)}; call(G.bx_3162, undefined, t177336, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t177334, NM(154), SITE(115836), t177335, uint32_t(2)); }); });
(void)({ const Value t177337[] = {P14_76770, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_3272, undefined, t177337, uint32_t(4)); });
(void)({ const Value t177338[] = {P14_76770, Value(34.3), Value(117.0)}; call(G.mirrorglass_3273, undefined, t177338, uint32_t(3)); });
(void)({ const Value t177339[] = {P14_76770, Value(32.0), Value(17.0)}; call(G.tyre_3263, undefined, t177339, uint32_t(3)); });
(void)({ const Value t177340 = P14_76770; ({ const Value t177341[] = {TX(8254), Value(4.0), TX(2304), Value(1.0)}; invoke(t177340, NM(1709), SITE(115837), t177341, uint32_t(4)); }); });
(void)({ const Value t177342 = P14_76770; ({ const Value t177343[] = {({ const Value t177344[] = {Value(9.0), Value(32.0), Value(4.4)}; call(G.ov_3163, undefined, t177344, uint32_t(3)); }), TX(2317)}; invoke(t177342, NM(169), SITE(115838), t177343, uint32_t(2)); }); });
(void)({ const Value t177345[] = {P14_76770, listed({Value(20.0), Value(132.0)}), listed({Value(31.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_3264}; call(G.arm_3267, undefined, t177345, uint32_t(5)); });
(void)({ const Value t177346[] = {P14_76770, listed({Value(12.0), Value(84.0)}), listed({Value(25.0), Value(63.0)}), listed({Value(20.0), Value(34.0)}), G.LEA_3264}; call(G.leg_3266, undefined, t177346, uint32_t(5)); });
(void)({ const Value t177347 = P14_76770; ({ const Value t177348[] = {({ const Value t177349[] = {Value((-18.0)), Value(48.0), Value(5.4), Value(6.2)}; call(G.ov_3163, undefined, t177349, uint32_t(4)); }), TX(2317)}; invoke(t177347, NM(154), SITE(115839), t177348, uint32_t(2)); }); });
(void)({ const Value t177350 = P14_76770; ({ const Value t177351[] = {({ const Value t177352[] = {Value((-18.0)), Value(48.0), Value(3.6), Value(4.2)}; call(G.ov_3163, undefined, t177352, uint32_t(4)); }), TX(1408)}; invoke(t177350, NM(154), SITE(115840), t177351, uint32_t(2)); }); });
(void)({ const Value t177353[] = {P14_76770, Value(80.0), Value(138.0), Value(17.0), Value(23.0), G.LEA_3264}; call(G.trunk2_3268, undefined, t177353, uint32_t(6)); });
(void)({ const Value t177354 = P14_76770; ({ const Value t177355[] = {TX(8255), Value(0.6), TX(1408), Value(0.7)}; invoke(t177354, NM(156), SITE(115841), t177355, uint32_t(4)); }); });
(void)({ const Value t177356 = P14_76770; ({ const Value t177357[] = {({ const Value t177358[] = {Value((-17.5)), Value(101.0), Value(17.5), Value(104.0), Value(1.0)}; call(G.bx_3162, undefined, t177358, uint32_t(5)); }), TX(2349), Value(0.4)}; invoke(t177356, NM(154), SITE(115842), t177357, uint32_t(3)); }); });
Value t_76771 = ({ const Value t177359[] = {listed({Value((-9.0)), Value(74.0), Value(3.0)}), listed({Value(9.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(88.0), Value(5.0)}), listed({Value((-14.0)), Value(88.0), Value(5.0)})}; call(G.pp_3161, undefined, t177359, uint32_t(4)); });
(void)({ const Value t177360 = P14_76770; ({ const Value t177361[] = {t_76771, TX(1430)}; invoke(t177360, NM(154), SITE(115843), t177361, uint32_t(2)); }); });
(void)({ const Value t177362 = P14_76770; ({ const Value t177363[] = {t_76771, Value(74.0), Value(88.0), listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t177362, NM(192), SITE(115844), t177363, uint32_t(4)); }); });
(void)({ const Value t177364 = P14_76770; ({ const Value t177365[] = {t_76771, Value(0.5), TX(2299), Value(0.7)}; invoke(t177364, NM(156), SITE(115845), t177365, uint32_t(4)); }); });
(void)({ const Value t177366 = P14_76770; ({ const Value t177367[] = {TX(23), ({ const Value t177368[] = {Value(1.0), Value(76.4), Value(8.0), Value(82.0), Value(1.6)}; call(G.bx_3162, undefined, t177368, uint32_t(5)); })}; invoke(t177366, NM(217), SITE(115846), t177367, uint32_t(2)); }); });
(void)({ const Value t177369 = P14_76770; ({ const Value t177370[] = {TX(1711), ({ const Value t177371[] = {Value(20.0), Value(72.0), Value(4.0), Value(2.6)}; call(G.ov_3163, undefined, t177371, uint32_t(4)); })}; invoke(t177369, NM(217), SITE(115847), t177370, uint32_t(2)); }); });
(void)({ const Value t177372 = P14_76770; ({ const Value t177373[] = {TX(8256), Value(1.4), TX(2304), Value(1.0)}; invoke(t177372, NM(1709), SITE(115848), t177373, uint32_t(4)); }); });
(void)({ const Value t177374 = P14_76770; ({ const Value t177375[] = {({ const Value t177376[] = {listed({Value((-9.0)), Value(48.0), Value(1.0)}), listed({Value(9.0), Value(48.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_3161, undefined, t177376, uint32_t(4)); }), TX(2304)}; invoke(t177374, NM(154), SITE(115849), t177375, uint32_t(2)); }); });
(void)({ const Value t177377 = P14_76770; ({ const Value t177378[] = {Value(0.0), Value(60.0), Value(20.0), Value(17.0)}; invoke(t177377, NM(542), SITE(115850), t177378, uint32_t(4)); }); });
(void)({ const Value t177379[] = {P14_76770, Value(150.0), TX(1430), Value(0.0), TX(2349)}; call(G.lid2_3269, undefined, t177379, uint32_t(5)); });
return undefined;
}
// back 107366
Value w13019(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76927 = c[0]; 
(void)({ const Value t178489[] = {P14_76927, Value((-128.0)), Value(66.0), Value(128.0), Value(122.0)}; call(G.dust_3284, undefined, t178489, uint32_t(5)); });
(void)({ const Value t178490 = P14_76927; ({ const Value t178491[] = {TX(8333), Value(1.6), TX(1400), Value(0.9)}; invoke(t178490, NM(156), SITE(116219), t178491, uint32_t(4)); }); });
(void)({ const Value t178492[] = {P14_76927, ({ const Value t178493[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0), Value(0.0), Value(1.4)}; call(G.pan_3164, undefined, t178493, uint32_t(7)); }), Value(232.0), Value(307.0), Value(3.0)}; call(G.one5_3205, undefined, t178492, uint32_t(5)); });
(void)({ const Value t178494[] = {P14_76927, ({ const Value t178495[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0)}; call(G.pan_3164, undefined, t178495, uint32_t(5)); }), Value(function(w13020, "", 0, {P14_76927}, 2))}; call(G.inside7_3169, undefined, t178494, uint32_t(3)); });
(void)({ const Value t178496 = P14_76927; ({ const Value t178497[] = {({ const Value t178498[] = {Value((-84.0)), Value(156.0), Value(84.0), Value(218.0), Value(6.0)}; call(G.bx_3162, undefined, t178498, uint32_t(5)); }), Value(0.8), TX(2299), Value(0.7)}; invoke(t178496, NM(156), SITE(116220), t178497, uint32_t(4)); }); });
(void)({ const Value t178499[] = {P14_76927, Value((-70.0)), Value(70.0), Value(166.0), Value(208.0), Value(6.0)}; call(G.vents_3225, undefined, t178499, uint32_t(6)); });
(void)({ const Value t178500[] = {P14_76927, TX(23), ({ const Value t178501[] = {Value(108.0), Value(160.0), Value(120.0), Value(214.0), Value(4.0)}; call(G.bx_3162, undefined, t178501, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178500, uint32_t(3)); });
(void)({ const Value t178502[] = {P14_76927, TX(1711), ({ const Value t178503[] = {Value(108.0), Value(152.0), Value(120.0), Value(157.0), Value(2.0)}; call(G.bx_3162, undefined, t178503, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178502, uint32_t(3)); });
(void)({ const Value t178504 = P14_76927; ({ const Value t178505[] = {TX(1405), ({ const Value t178506[] = {Value((-26.0)), Value(316.0), Value(26.0), Value(320.0), Value(1.6)}; call(G.bx_3162, undefined, t178506, uint32_t(5)); })}; invoke(t178504, NM(217), SITE(116221), t178505, uint32_t(2)); }); });
(void)({ const Value t178507[] = {P14_76927, Value(66.0), Value(100.0), TX(2318), Value(125.0), Value(118.0)}; call(G.bump2_5903, undefined, t178507, uint32_t(6)); });
(void)({ const Value t178508 = P14_76927; ({ const Value t178509[] = {TX(2329), ({ const Value t178510[] = {Value(86.0), Value(80.0), Value(106.0), Value(88.0), Value(2.0)}; call(G.bx_3162, undefined, t178510, uint32_t(5)); })}; invoke(t178508, NM(217), SITE(116222), t178509, uint32_t(2)); }); });
(void)({ const Value t178511 = P14_76927; ({ const Value t178512[] = {({ const Value t178513[] = {Value(56.0), Value(40.0), Value(60.0), Value(62.0)}; call(G.bx_3162, undefined, t178513, uint32_t(4)); }), TX(2304)}; invoke(t178511, NM(169), SITE(116223), t178512, uint32_t(2)); }); });
return undefined;
}
// draw 108739
Value w13098(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77248 = c[0]; 
Value T4_77249 = ({ const Value t180975[] = {TX(8835)}; call(G.m_3292, undefined, t180975, uint32_t(1)); }); Value c2_77250 = listed({Value(146.0), Value(153.0), Value(158.0)});
(void)({ const Value t180976 = P14_77248; ({ const Value t180977[] = {T4_77249, Value(3.5), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t180976, NM(156), SITE(117038), t180977, uint32_t(4)); }); });
(void)({ const Value t180978 = P14_77248; ({ const Value t180979[] = {T4_77249, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t180978, NM(156), SITE(117039), t180979, uint32_t(4)); }); });
for (Walk t180980(listed({Value((-1.0)), Value(1.0)})); t180980.next();) { Value k_77251 = t180980.now();
(void)({ const Value t180981 = P14_77248; ({ const Value t180982[] = {glue({TX(2295), Value((num(k_77251) * 18.1)), TX(8836), Value((num(k_77251) * 21.0)), TX(8837)}), Value(0.3), TX(1408), Value(0.7)}; invoke(t180981, NM(156), SITE(117040), t180982, uint32_t(4)); }); });
}
for (Walk t180983(listed({Value((-1.0)), Value(1.0)})); t180983.next();) { Value k_77252 = t180983.now();
{

(void)({ const Value t180984 = P14_77248; ({ const Value t180985[] = {f13099(TX(8838), k_77252), c2_77250}; invoke(t180984, NM(154), SITE(117041), t180985, uint32_t(2)); }); });
(void)({ const Value t180986 = P14_77248; ({ const Value t180987[] = {f13099(TX(8838), k_77252), Value((-4.0)), Value(5.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.5), TX(1551), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t180986, NM(192), SITE(117042), t180987, uint32_t(4)); }); });
(void)({ const Value t180988 = P14_77248; ({ const Value t180989[] = {f13099(TX(8839), k_77252), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t180988, NM(154), SITE(117043), t180989, uint32_t(2)); }); });
(void)({ const Value t180990 = P14_77248; ({ const Value t180991[] = {({ const Value t180992[] = {Value((num(k_77252) * 12.0)), Value(0.2), Value(2.4), Value(3.4), Value(0.5)}; call(G.box4_3295, undefined, t180992, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t180990, NM(154), SITE(117044), t180991, uint32_t(2)); }); });
(void)({ const Value t180993 = P14_77248; ({ const Value t180994[] = {glue({TX(2295), Value((num(k_77252) * 14.6)), TX(8840)}), Value(0.3), TX(1408), Value(0.9)}; invoke(t180993, NM(156), SITE(117045), t180994, uint32_t(4)); }); });
(void)({ const Value t180995 = P14_77248; ({ const Value t180996[] = {glue({TX(2295), Value(((num(k_77252) * 12.0) - 0.8)), TX(8841)}), Value(0.4), TX(2336), Value(0.8)}; invoke(t180995, NM(156), SITE(117046), t180996, uint32_t(4)); }); });
}
}
(void)({ const Value t180997 = P14_77248; ({ const Value t180998[] = {({ const Value t180999[] = {TX(8842)}; call(G.s_3291, undefined, t180999, uint32_t(1)); }), c2_77250}; invoke(t180997, NM(154), SITE(117047), t180998, uint32_t(2)); }); });
(void)({ const Value t181000 = P14_77248; ({ const Value t181001[] = {({ const Value t181002[] = {TX(8843)}; call(G.s_3291, undefined, t181002, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t181000, NM(154), SITE(117048), t181001, uint32_t(2)); }); });
(void)({ const Value t181003 = P14_77248; ({ const Value t181004[] = {({ const Value t181005[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3294, undefined, t181005, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t181003, NM(154), SITE(117049), t181004, uint32_t(2)); }); });
(void)({ const Value t181006 = P14_77248; ({ const Value t181007[] = {({ const Value t181008[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3294, undefined, t181008, uint32_t(3)); }), Value((-8.6)), Value(8.6), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1551), Value(0.03)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t181006, NM(192), SITE(117050), t181007, uint32_t(4)); }); });
(void)({ const Value t181009 = P14_77248; ({ const Value t181010[] = {({ const Value t181011[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3294, undefined, t181011, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t181009, NM(156), SITE(117051), t181010, uint32_t(4)); }); });
(void)({ const Value t181012 = P14_77248; ({ const Value t181013[] = {({ const Value t181014[] = {Value(0.0), Value(0.0), Value(5.3)}; call(G.ring3_3294, undefined, t181014, uint32_t(3)); }), Value(0.5), TX(1408), Value(0.6)}; invoke(t181012, NM(156), SITE(117052), t181013, uint32_t(4)); }); });
(void)({ const Value t181015 = P14_77248; ({ const Value t181016[] = {TX(8844), Value(0.3), TX(1551), Value(0.2)}; invoke(t181015, NM(156), SITE(117053), t181016, uint32_t(4)); }); });
return undefined;
}
// dash 109327
Value w13115(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77385 = c[0]; 
Value R3_77386 = ({ const Value t182182[] = {TX(9045)}; call(G.m_3292, undefined, t182182, uint32_t(1)); });
(void)({ const Value t182183 = P14_77385; ({ const Value t182184[] = {({ const Value t182185[] = {TX(9046)}; call(G.s_3291, undefined, t182185, uint32_t(1)); }), listed({Value(170.0), Value(186.0), Value(194.0)}), Value(0.2)}; invoke(t182183, NM(154), SITE(117475), t182184, uint32_t(3)); }); });
(void)({ const Value t182186 = P14_77385; ({ const Value t182187[] = {({ const Value t182188[] = {TX(9047)}; call(G.s_3291, undefined, t182188, uint32_t(1)); }), Value(0.4), listed({Value(214.0), Value(224.0), Value(228.0)}), Value(0.6)}; invoke(t182186, NM(156), SITE(117476), t182187, uint32_t(4)); }); });
(void)({ const Value t182189 = P14_77385; ({ const Value t182190[] = {R3_77386}; invoke(t182189, NM(154), SITE(117477), t182190, uint32_t(1)); }); });
(void)({ const Value t182191 = P14_77385; ({ const Value t182192[] = {R3_77386, Value((-40.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.5), TX(1400), Value(0.1)}), listed({Value(0.85), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t182191, NM(192), SITE(117478), t182192, uint32_t(4)); }); });
for (Walk t182193(listed({listed({Value((-21.0)), Value((-14.8))}), listed({Value((-8.0)), Value((-12.6))}), listed({Value(8.0), Value((-12.6))}), listed({Value(21.0), Value((-14.8))})})); t182193.next();) { const Value t182194 = listOf(t182193.now()); Value x_77388 = element(t182194, 0.0); Value y_77389 = element(t182194, 1.0);
(void)({ const Value t182195 = P14_77385; ({ const Value t182196[] = {({ const Value t182197[] = {x_77388, y_77389, Value(0.6)}; call(G.ring3_3294, undefined, t182197, uint32_t(3)); }), TX(2336)}; invoke(t182195, NM(154), SITE(117479), t182196, uint32_t(2)); }); });
}
Value I2_77387 = ({ const Value t182198[] = {TX(9048)}; call(G.m_3292, undefined, t182198, uint32_t(1)); });
(void)({ const Value t182199 = P14_77385; ({ const Value t182200[] = {I2_77387, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t182199, NM(154), SITE(117480), t182200, uint32_t(2)); }); });
(void)({ const Value t182201 = P14_77385; ({ const Value t182202[] = {I2_77387, Value(1.2), TX(1408), Value(0.8)}; invoke(t182201, NM(156), SITE(117481), t182202, uint32_t(4)); }); });
(void)({ const Value t182203 = P14_77385; ({ const Value t182204[] = {I2_77387, Value((-50.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.4)})})}; invoke(t182203, NM(192), SITE(117482), t182204, uint32_t(4)); }); });
(void)({ const Value t182205 = P14_77385; ({ const Value t182206[] = {({ const Value t182207[] = {TX(9049)}; call(G.m_3292, undefined, t182207, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t182205, NM(154), SITE(117483), t182206, uint32_t(2)); }); });
(void)({ const Value t182208 = P14_77385; ({ const Value t182209[] = {({ const Value t182210[] = {TX(9049)}; call(G.m_3292, undefined, t182210, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t182208, NM(156), SITE(117484), t182209, uint32_t(4)); }); });
return undefined;
}
// dash 109560
Value w13122(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77450 = c[0]; 
Value TW_77451 = listed({Value(226.0), Value(229.0), Value(230.0)});
(void)({ const Value t182607 = P14_77450; ({ const Value t182608[] = {({ const Value t182609[] = {TX(9128)}; call(G.s_3291, undefined, t182609, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(99.0)})}; invoke(t182607, NM(154), SITE(117628), t182608, uint32_t(2)); }); });
(void)({ const Value t182610 = P14_77450; ({ const Value t182611[] = {({ const Value t182612[] = {TX(9128)}; call(G.s_3291, undefined, t182612, uint32_t(1)); }), Value((-62.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0)}), listed({Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(155.0), Value(158.0)}), Value(0.6)})})}; invoke(t182610, NM(192), SITE(117629), t182611, uint32_t(4)); }); });
(void)({ const Value t182613 = P14_77450; ({ const Value t182614[] = {({ const Value t182615[] = {TX(9129)}; call(G.s_3291, undefined, t182615, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t182613, NM(154), SITE(117630), t182614, uint32_t(2)); }); });
(void)({ const Value t182616 = P14_77450; ({ const Value t182617[] = {({ const Value t182618[] = {TX(9129)}; call(G.s_3291, undefined, t182618, uint32_t(1)); }), Value((-17.4)), Value((-12.6)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t182616, NM(192), SITE(117631), t182617, uint32_t(4)); }); });
for (Walk t182619(listed({Value((-22.0)), Value((-6.0)), Value(10.0), Value(26.0), Value(42.0), Value(58.0), Value(74.0)})); t182619.next();) { Value x_77458 = t182619.now();
(void)({ const Value t182620 = P14_77450; ({ const Value t182621[] = {glue({TX(2295), x_77458, TX(9130), add(x_77458, Value(12.0)), TX(9131)}), Value(0.7), TX(1408), Value(0.9)}; invoke(t182620, NM(156), SITE(117632), t182621, uint32_t(4)); }); });
}
(void)({ const Value t182622 = P14_77450; ({ const Value t182623[] = {({ const Value t182624[] = {TX(9132)}; call(G.s_3291, undefined, t182624, uint32_t(1)); }), Value(0.7), TX(1408), Value(1.0)}; invoke(t182622, NM(156), SITE(117633), t182623, uint32_t(4)); }); });
(void)({ const Value t182625 = P14_77450; ({ const Value t182626[] = {({ const Value t182627[] = {TX(9133)}; call(G.s_3291, undefined, t182627, uint32_t(1)); }), Value(0.7), TX(1408), Value(1.0)}; invoke(t182625, NM(156), SITE(117634), t182626, uint32_t(4)); }); });
Value K_77453 = ({ const Value t182628[] = {TX(9134)}; call(G.s_3291, undefined, t182628, uint32_t(1)); });
(void)({ const Value t182629 = P14_77450; ({ const Value t182630[] = {K_77453, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t182629, NM(154), SITE(117635), t182630, uint32_t(2)); }); });
(void)({ const Value t182631 = P14_77450; ({ const Value t182632[] = {K_77453, Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)})})}; invoke(t182631, NM(192), SITE(117636), t182632, uint32_t(4)); }); });
(void)({ const Value t182633 = P14_77450; ({ const Value t182634[] = {K_77453, Value(0.4), TX(1408), Value(0.8)}; invoke(t182633, NM(156), SITE(117637), t182634, uint32_t(4)); }); });
(void)({ const Value t182635 = P14_77450; ({ const Value t182636[] = {TX(9135), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.5)}; invoke(t182635, NM(156), SITE(117638), t182636, uint32_t(4)); }); });
(void)({ const Value t182637 = P14_77450; ({ const Value t182638[] = {({ const Value t182639[] = {Value((-10.6)), Value((-29.6)), Value(1.1)}; call(G.ring3_3294, undefined, t182639, uint32_t(3)); }), TX(1410), Value(0.85)}; invoke(t182637, NM(154), SITE(117639), t182638, uint32_t(3)); }); });
(void)({ const Value t182640 = P14_77450; ({ const Value t182641[] = {({ const Value t182642[] = {Value(28.0), Value((-22.4)), Value(2.5)}; call(G.ring3_3294, undefined, t182642, uint32_t(3)); }), TX(1408)}; invoke(t182640, NM(154), SITE(117640), t182641, uint32_t(2)); }); });
(void)({ const Value t182643 = P14_77450; ({ const Value t182644[] = {({ const Value t182645[] = {Value(28.0), Value((-22.4)), Value(2.1)}; call(G.ring3_3294, undefined, t182645, uint32_t(3)); }), listed({Value(196.0), Value(62.0), Value(44.0)})}; invoke(t182643, NM(154), SITE(117641), t182644, uint32_t(2)); }); });
(void)({ const Value t182646 = P14_77450; ({ const Value t182647[] = {({ const Value t182648[] = {Value(27.4), Value((-21.7)), Value(0.8)}; call(G.ring3_3294, undefined, t182648, uint32_t(3)); }), TX(1551), Value(0.3)}; invoke(t182646, NM(154), SITE(117642), t182647, uint32_t(3)); }); });
for (Walk t182649(listed({Value((-27.6)), Value((-30.4))})); t182649.next();) { Value y_77459 = t182649.now();
{
(void)({ const Value t182650 = P14_77450; ({ const Value t182651[] = {({ const Value t182652[] = {Value(28.6), y_77459, Value(1.0)}; call(G.ring3_3294, undefined, t182652, uint32_t(3)); }), TX(2336)}; invoke(t182650, NM(154), SITE(117643), t182651, uint32_t(2)); }); });
(void)({ const Value t182653 = P14_77450; ({ const Value t182654[] = {glue({TX(9136), y_77459, TX(9137), add(y_77459, Value(0.5))}), Value(0.7), listed({Value(220.0), Value(224.0), Value(226.0)}), Value(1.0)}; invoke(t182653, NM(156), SITE(117644), t182654, uint32_t(4)); }); });
}
}
(void)({ const Value t182655 = P14_77450; ({ const Value t182656[] = {({ const Value t182657[] = {Value(23.4), Value((-36.4)), Value(13.0), Value(5.4), Value(0.4)}; call(G.box4_3295, undefined, t182657, uint32_t(5)); }), TX(1408)}; invoke(t182655, NM(154), SITE(117645), t182656, uint32_t(2)); }); });
{ double y_77460 = (-38.2);
for (; (y_77460 < (-34.0)); (void)(y_77460 = (y_77460 + 1.2))) {
(void)({ const Value t182659 = P14_77450; ({ const Value t182660[] = {glue({TX(9138), Value(y_77460), TX(9139), Value(y_77460)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t182659, NM(156), SITE(117646), t182660, uint32_t(4)); }); });
} }
Value Q_77454 = ({ const Value t182661[] = {TX(9140)}; call(G.s_3291, undefined, t182661, uint32_t(1)); });
(void)({ const Value t182662 = P14_77450; ({ const Value t182663[] = {Q_77454, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t182662, NM(154), SITE(117647), t182663, uint32_t(2)); }); });
(void)({ const Value t182664 = P14_77450; ({ const Value t182665[] = {Q_77454, Value(0.35), TX(1408), Value(0.8)}; invoke(t182664, NM(156), SITE(117648), t182665, uint32_t(4)); }); });
for (Walk t182666(listed({Value((-20.8)), Value((-24.4))})); t182666.next();) { Value y_77461 = t182666.now();
{ double x_77462 = 41.0;
for (; (x_77462 < 57.0); (void)(x_77462 = (x_77462 + 3.0))) {
{
(void)({ const Value t182668 = P14_77450; ({ const Value t182669[] = {({ const Value t182670[] = {Value(x_77462), y_77461, Value(1.0)}; call(G.ring3_3294, undefined, t182670, uint32_t(3)); }), TX(1408)}; invoke(t182668, NM(154), SITE(117649), t182669, uint32_t(2)); }); });
(void)({ const Value t182671 = P14_77450; ({ const Value t182672[] = {({ const Value t182673[] = {Value(x_77462), y_77461, Value(0.5)}; call(G.ring3_3294, undefined, t182673, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t182671, NM(154), SITE(117650), t182672, uint32_t(2)); }); });
}
} }
}
for (Walk t182674(listed({Value((-29.4)), Value((-34.2))})); t182674.next();) { Value y_77463 = t182674.now();
{ double x_77464 = 41.6;
for (; (x_77464 < 56.0); (void)(x_77464 = (x_77464 + 4.4))) {
{
(void)({ const Value t182676 = P14_77450; ({ const Value t182677[] = {({ const Value t182678[] = {Value(x_77464), y_77463, Value(3.6), Value(3.6), Value(0.3)}; call(G.box4_3295, undefined, t182678, uint32_t(5)); }), TX(1408)}; invoke(t182676, NM(154), SITE(117651), t182677, uint32_t(2)); }); });
(void)({ const Value t182679 = P14_77450; ({ const Value t182680[] = {({ const Value t182681[] = {Value(x_77464), y_77463, Value(3.6), Value(3.6), Value(0.3)}; call(G.box4_3295, undefined, t182681, uint32_t(5)); }), Value(0.25), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.6)}; invoke(t182679, NM(156), SITE(117652), t182680, uint32_t(4)); }); });
}
} }
}
{ double x_77465 = 41.0;
for (; (x_77465 < 57.0); (void)(x_77465 = (x_77465 + 3.0))) {
{
(void)({ const Value t182683 = P14_77450; ({ const Value t182684[] = {({ const Value t182685[] = {Value(x_77465), Value((-39.4)), Value(1.0)}; call(G.ring3_3294, undefined, t182685, uint32_t(3)); }), TX(1408)}; invoke(t182683, NM(154), SITE(117653), t182684, uint32_t(2)); }); });
(void)({ const Value t182686 = P14_77450; ({ const Value t182687[] = {({ const Value t182688[] = {Value(x_77465), Value((-39.4)), Value(0.5)}; call(G.ring3_3294, undefined, t182688, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t182686, NM(154), SITE(117654), t182687, uint32_t(2)); }); });
}
} }
for (Walk t182689(listed({listed({Value(42.6), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(47.0), listed({Value(206.0), Value(210.0), Value(212.0)})}), listed({Value(51.4), listed({Value(190.0), Value(40.0), Value(34.0)})})})); t182689.next();) { const Value t182690 = listOf(t182689.now()); Value x_77466 = element(t182690, 0.0); Value c2_77467 = element(t182690, 1.0);
{
(void)({ const Value t182691 = P14_77450; ({ const Value t182692[] = {({ const Value t182693[] = {x_77466, Value((-45.0)), Value(3.0), Value(4.6), Value(0.4)}; call(G.box4_3295, undefined, t182693, uint32_t(5)); }), TX(1408)}; invoke(t182691, NM(154), SITE(117655), t182692, uint32_t(2)); }); });
(void)({ const Value t182694 = P14_77450; ({ const Value t182695[] = {({ const Value t182696[] = {x_77466, Value((-44.6)), Value(2.0), Value(3.2), Value(0.3)}; call(G.box4_3295, undefined, t182696, uint32_t(5)); }), c2_77467}; invoke(t182694, NM(154), SITE(117656), t182695, uint32_t(2)); }); });
}
}
Value Z5_77455 = ({ const Value t182697[] = {TX(9141)}; call(G.s_3291, undefined, t182697, uint32_t(1)); });
(void)({ const Value t182698 = P14_77450; ({ const Value t182699[] = {Z5_77455, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t182698, NM(154), SITE(117657), t182699, uint32_t(2)); }); });
(void)({ const Value t182700 = P14_77450; ({ const Value t182701[] = {Z5_77455, Value(0.35), TX(1408), Value(0.8)}; invoke(t182700, NM(156), SITE(117658), t182701, uint32_t(4)); }); });
(void)({ const Value t182702 = P14_77450; ({ const Value t182703[] = {({ const Value t182704[] = {TX(9142)}; call(G.s_3291, undefined, t182704, uint32_t(1)); }), TX(1408)}; invoke(t182702, NM(154), SITE(117659), t182703, uint32_t(2)); }); });
{ double y_77468 = (-36.0);
for (; (y_77468 < (-31.6)); (void)(y_77468 = (y_77468 + 1.1))) {
(void)({ const Value t182706 = P14_77450; ({ const Value t182707[] = {glue({TX(9143), Value(y_77468), TX(9144), Value(y_77468)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t182706, NM(156), SITE(117660), t182707, uint32_t(4)); }); });
} }
(void)({ const Value t182708 = P14_77450; ({ const Value t182709[] = {({ const Value t182710[] = {TX(9145)}; call(G.s_3291, undefined, t182710, uint32_t(1)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t182708, NM(154), SITE(117661), t182709, uint32_t(2)); }); });
(void)({ const Value t182711 = P14_77450; ({ const Value t182712[] = {({ const Value t182713[] = {TX(9145)}; call(G.s_3291, undefined, t182713, uint32_t(1)); }), Value((-20.0)), Value(34.0), listed({listed({Value(0.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(155.0), Value(158.0)}), Value(0.5)})})}; invoke(t182711, NM(192), SITE(117662), t182712, uint32_t(4)); }); });
(void)({ const Value t182714 = P14_77450; ({ const Value t182715[] = {({ const Value t182716[] = {TX(9146)}; call(G.s_3291, undefined, t182716, uint32_t(1)); }), Value(1.1), TX(1408), Value(0.9)}; invoke(t182714, NM(156), SITE(117663), t182715, uint32_t(4)); }); });
(void)f13123(TX(9147), 3.2, P14_77450);
(void)f13123(({ const Value t182717[] = {TX(9148)}; call(G.s_3291, undefined, t182717, uint32_t(1)); }), 3.6, P14_77450);
(void)f13123(TX(9149), 3.6, P14_77450);
(void)({ const Value t182718 = P14_77450; ({ const Value t182719[] = {({ const Value t182720[] = {TX(9150)}; call(G.s_3291, undefined, t182720, uint32_t(1)); }), TW_77451}; invoke(t182718, NM(154), SITE(117664), t182719, uint32_t(2)); }); });
(void)({ const Value t182721 = P14_77450; ({ const Value t182722[] = {({ const Value t182723[] = {TX(9150)}; call(G.s_3291, undefined, t182723, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.02)})})}; invoke(t182721, NM(192), SITE(117665), t182722, uint32_t(4)); }); });
(void)({ const Value t182724 = P14_77450; ({ const Value t182725[] = {({ const Value t182726[] = {Value((-41.6)), Value((-26.0)), Value(3.8)}; call(G.ring3_3294, undefined, t182726, uint32_t(3)); }), TX(1408)}; invoke(t182724, NM(154), SITE(117666), t182725, uint32_t(2)); }); });
(void)({ const Value t182727 = P14_77450; ({ const Value t182728[] = {({ const Value t182729[] = {Value((-41.6)), Value((-26.0)), Value(2.8)}; call(G.ring3_3294, undefined, t182729, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t182727, NM(156), SITE(117667), t182728, uint32_t(4)); }); });
(void)({ const Value t182730 = P14_77450; ({ const Value t182731[] = {({ const Value t182732[] = {Value((-42.4)), Value((-25.0)), Value(0.9)}; call(G.ring3_3294, undefined, t182732, uint32_t(3)); }), TX(1551), Value(0.25)}; invoke(t182730, NM(154), SITE(117668), t182731, uint32_t(3)); }); });
(void)({ const Value t182733 = P14_77450; ({ const Value t182734[] = {({ const Value t182735[] = {Value((-70.0)), Value((-13.6)), Value(5.4), Value(5.8)}; call(G.ring3_3294, undefined, t182735, uint32_t(4)); }), TX(1408)}; invoke(t182733, NM(154), SITE(117669), t182734, uint32_t(2)); }); });
(void)({ const Value t182736 = P14_77450; ({ const Value t182737[] = {({ const Value t182738[] = {Value((-70.8)), Value((-13.6)), Value(4.4), Value(4.9)}; call(G.ring3_3294, undefined, t182738, uint32_t(4)); }), listed({Value(120.0), Value(138.0), Value(148.0)})}; invoke(t182736, NM(154), SITE(117670), t182737, uint32_t(2)); }); });
(void)({ const Value t182739 = P14_77450; ({ const Value t182740[] = {({ const Value t182741[] = {Value((-70.8)), Value((-13.6)), Value(4.4), Value(4.9)}; call(G.ring3_3294, undefined, t182741, uint32_t(4)); }), Value((-18.0)), Value((-9.0)), listed({listed({Value(0.0), listed({Value(92.0), Value(100.0), Value(84.0)}), Value(0.9)}), listed({Value(0.45), listed({Value(92.0), Value(100.0), Value(84.0)}), Value(0.8)}), listed({Value(0.5), listed({Value(176.0), Value(192.0), Value(200.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(140.0), Value(164.0), Value(180.0)}), Value(0.7)})})}; invoke(t182739, NM(192), SITE(117671), t182740, uint32_t(4)); }); });
(void)({ const Value t182742 = P14_77450; ({ const Value t182743[] = {({ const Value t182744[] = {TX(8529)}; call(G.s_3291, undefined, t182744, uint32_t(1)); }), TX(1408)}; invoke(t182742, NM(154), SITE(117672), t182743, uint32_t(2)); }); });
(void)({ const Value t182745 = P14_77450; ({ const Value t182746[] = {({ const Value t182747[] = {TX(9151)}; call(G.s_3291, undefined, t182747, uint32_t(1)); }), TX(1408)}; invoke(t182745, NM(154), SITE(117673), t182746, uint32_t(2)); }); });
(void)({ const Value t182748 = P14_77450; ({ const Value t182749[] = {({ const Value t182750[] = {TX(9152)}; call(G.s_3291, undefined, t182750, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t182748, NM(154), SITE(117674), t182749, uint32_t(2)); }); });
return undefined;
}
// draw 112171
Value w13242(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78090 = c[0]; 
for (Walk t187949(listed({listed({Value(8.0), Value((-2.0))}), listed({Value(11.0), Value(0.0)})})); t187949.next();) { const Value t187950 = listOf(t187949.now()); Value x_78091 = element(t187950, 0.0); Value y_78092 = element(t187950, 1.0);
(void)({ const Value t187951 = P14_78090; ({ const Value t187952[] = {({ const Value t187953[] = {glue({x_78091, TX(25), y_78092, TX(10102)})}; call(G.run4_3319, undefined, t187953, uint32_t(1)); }), Value(0.8), TX(1408), Value(0.9)}; invoke(t187951, NM(1709), SITE(119399), t187952, uint32_t(4)); }); });
}
(void)({ const Value t187954[] = {P14_78090, ({ const Value t187955[] = {TX(10103)}; call(G.run4_3319, undefined, t187955, uint32_t(1)); }), Value(2.8), TX(2317)}; call(G.tube6_3343, undefined, t187954, uint32_t(4)); });
(void)({ const Value t187956 = P14_78090; ({ const Value t187957[] = {TX(10104), Value(2.0), TX(1408), Value(0.8)}; invoke(t187956, NM(156), SITE(119400), t187957, uint32_t(4)); }); });
(void)({ const Value t187958 = P14_78090; ({ const Value t187959[] = {TX(10104), Value(1.5), TX(2317), Value(1.0)}; invoke(t187958, NM(156), SITE(119401), t187959, uint32_t(4)); }); });
(void)({ const Value t187960[] = {P14_78090, ({ const Value t187961[] = {TX(10105)}; call(G.run4_3319, undefined, t187961, uint32_t(1)); }), Value(1.2), TX(2317), Value(0.4)}; call(G.tube6_3343, undefined, t187960, uint32_t(5)); });
(void)({ const Value t187962 = P14_78090; ({ const Value t187963[] = {({ const Value t187964[] = {Value(28.4), Value(3.4), Value(5.6), Value(6.4), Value(1.2)}; call(G.box5_3321, undefined, t187964, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t187962, NM(169), SITE(119402), t187963, uint32_t(2)); }); });
(void)({ const Value t187965 = P14_78090; ({ const Value t187966[] = {({ const Value t187967[] = {Value(36.4), Value(5.0), Value(1.0)}; call(G.ov2_3320, undefined, t187967, uint32_t(3)); }), TX(22)}; invoke(t187965, NM(169), SITE(119403), t187966, uint32_t(2)); }); });
(void)({ const Value t187968[] = {P14_78090, TX(10106), Value(5.2), TX(1408), Value(0.1)}; call(G.tube6_3343, undefined, t187968, uint32_t(5)); });
{ double x_78093 = 41.0;
for (; (x_78093 < 57.0); (void)(x_78093 = (x_78093 + 2.0))) {
(void)({ const Value t187970 = P14_78090; ({ const Value t187971[] = {glue({TX(2295), Value(x_78093), TX(25), ({ const Value t187972[] = {Value((6.2 - ((x_78093 - 39.0) * 0.21)))}; call(G.R_3312, undefined, t187972, uint32_t(1)); }), TX(10107)}), Value(0.4), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}; invoke(t187970, NM(1709), SITE(119404), t187971, uint32_t(4)); }); });
} }
return undefined;
}
// pane6 112387
Value w13258(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78171 = c[0]; Value frame5_78172 = c[1]; Value glass3_78173 = c[2]; Value y02_78174 = c[3]; Value y12_78175 = c[4]; Value t188313 = c[5]; if (t188313.undef()) t188313 = Value(array()); Value heads2_78176 = t188313; 
(void)({ const Value t188314 = P14_78171; ({ const Value t188315[] = {frame5_78172, TX(1408)}; invoke(t188314, NM(154), SITE(119523), t188315, uint32_t(2)); }); });
(void)({ const Value t188316 = P14_78171; ({ const Value t188317[] = {glass3_78173, y02_78174, y12_78175, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(36.0), Value(46.0), Value(53.0)})}), listed({Value(1.0), listed({Value(62.0), Value(77.0), Value(86.0)})})})}; invoke(t188316, NM(192), SITE(119524), t188317, uint32_t(4)); }); });
for (Walk t188318(heads2_78176); t188318.next();) { const Value t188319 = listOf(t188318.now()); Value x_78177 = element(t188319, 0.0); Value y_78178 = element(t188319, 1.0); Value w_78179 = element(t188319, 2.0); Value h4_78180 = element(t188319, 3.0);
(void)({ const Value t188320 = P14_78171; ({ const Value t188321[] = {({ const Value t188322[] = {x_78177, y_78178, w_78179, h4_78180, Value((Jmin(num(w_78179), num(h4_78180)) * 0.3))}; call(G.box6_3371, undefined, t188322, uint32_t(5)); }), TX(1408), Value(0.34)}; invoke(t188320, NM(169), SITE(119525), t188321, uint32_t(3)); }); });
}
return undefined;
}
// front 112818
Value w13275(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78272 = c[0]; 
Value D9_78273 = ({ const Value t188976[] = {G.F19_3383}; call(G.sym_3368, undefined, t188976, uint32_t(1)); });
(void)({ const Value t188977 = P14_78272; ({ const Value t188978[] = {Value(75.6), Value(31.7), Value(19.5)}; invoke(t188977, NM(513), SITE(119791), t188978, uint32_t(3)); }); });
(void)({ const Value t188979 = P14_78272; ({ const Value t188980[] = {D9_78273}; invoke(t188979, NM(154), SITE(119792), t188980, uint32_t(1)); }); });
(void)({ const Value t188981[] = {P14_78272, D9_78273, Value(86.7), Value(17.0), Value(143.9)}; call(G.round11_3372, undefined, t188981, uint32_t(5)); });
Value W6_78274 = TX(10306);
(void)({ const Value t188982[] = {P14_78272, W6_78274, TX(10307), Value(95.0), Value(135.0), listed({listed({Value(35.0), Value(114.0), Value(22.0), Value(15.0)})})}; call(G.pane6_3375, undefined, t188982, uint32_t(6)); });
(void)({ const Value t188983 = P14_78272; ({ const Value t188984[] = {({ const Value t188985[] = {Value(0.0), Value(129.0), Value(22.0), Value(5.0), Value(1.6)}; call(G.box6_3371, undefined, t188985, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t188983, NM(154), SITE(119793), t188984, uint32_t(3)); }); });
(void)({ const Value t188986 = P14_78272; ({ const Value t188987[] = {TX(10308), Value(0.9), TX(1408), Value(1.0)}; invoke(t188986, NM(156), SITE(119794), t188987, uint32_t(4)); }); });
(void)({ const Value t188988 = P14_78272; ({ const Value t188989[] = {TX(10309), Value(0.9), TX(1408), Value(1.0)}; invoke(t188988, NM(156), SITE(119795), t188989, uint32_t(4)); }); });
Value N8_78275 = TX(10310);
(void)({ const Value t188990 = P14_78272; ({ const Value t188991[] = {N8_78275, Value(73.0), Value(97.0), listed({listed({Value(0.0), TX(1339), Value(0.7)}), listed({Value(0.4), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.2)})})}; invoke(t188990, NM(192), SITE(119796), t188991, uint32_t(4)); }); });
(void)({ const Value t188992 = P14_78272; ({ const Value t188993[] = {TX(10311), Value(0.5), TX(2299), Value(0.8)}; invoke(t188992, NM(1709), SITE(119797), t188993, uint32_t(4)); }); });
(void)({ const Value t188994 = P14_78272; ({ const Value t188995[] = {TX(10312), Value(1.6), TX(1400), Value(0.3)}; invoke(t188994, NM(1709), SITE(119798), t188995, uint32_t(4)); }); });
Value G14_78276 = TX(10313);
(void)({ const Value t188996 = P14_78272; ({ const Value t188997[] = {G14_78276, TX(1408)}; invoke(t188996, NM(154), SITE(119799), t188997, uint32_t(2)); }); });
for (Walk t188998(listed({Value(65.8), Value(69.2)})); t188998.next();) { Value y_78282 = t188998.now();
{
(void)({ const Value t188999 = P14_78272; ({ const Value t189000[] = {glue({TX(10314), Value((num(y_78282) - 0.75)), TX(10315)})}; invoke(t188999, NM(154), SITE(119800), t189000, uint32_t(1)); }); });
(void)({ const Value t189001 = P14_78272; ({ const Value t189002[] = {glue({TX(10314), add(y_78282, Value(0.6)), TX(10316)}), Value(0.4), TX(1339), Value(0.6)}; invoke(t189001, NM(156), SITE(119801), t189002, uint32_t(4)); }); });
}
}
(void)({ const Value t189003 = P14_78272; ({ const Value t189004[] = {G14_78276, Value(0.5), TX(2299), Value(0.8)}; invoke(t189003, NM(156), SITE(119802), t189004, uint32_t(4)); }); });
(void)({ const Value t189005 = P14_78272; ({ const Value t189006[] = {({ const Value t189007[] = {Value(0.0), Value(67.4), Value(6.4)}; call(G.ell_3370, undefined, t189007, uint32_t(3)); }), TX(1430)}; invoke(t189005, NM(154), SITE(119803), t189006, uint32_t(2)); }); });
(void)({ const Value t189008 = P14_78272; ({ const Value t189009[] = {({ const Value t189010[] = {Value(0.0), Value(67.4), Value(5.9)}; call(G.ell_3370, undefined, t189010, uint32_t(3)); }), TX(2318), Value(0.9)}; invoke(t189008, NM(154), SITE(119804), t189009, uint32_t(3)); }); });
(void)({ const Value t189011 = P14_78272; ({ const Value t189012[] = {({ const Value t189013[] = {Value(0.0), Value(67.4), Value(4.7)}; call(G.ell_3370, undefined, t189013, uint32_t(3)); }), TX(1408), Value(0.75)}; invoke(t189011, NM(154), SITE(119805), t189012, uint32_t(3)); }); });
Value L2_78277 = TX(10317);
(void)({ const Value t189014 = P14_78272; ({ const Value t189015[] = {L2_78277, TX(1408)}; invoke(t189014, NM(169), SITE(119806), t189015, uint32_t(2)); }); });
(void)({ const Value t189016 = P14_78272; ({ const Value t189017[] = {TX(10318), listed({Value(158.0), Value(168.0), Value(174.0)})}; invoke(t189016, NM(169), SITE(119807), t189017, uint32_t(2)); }); });
(void)({ const Value t189018 = P14_78272; ({ const Value t189019[] = {({ const Value t189020[] = {Value(66.0), Value(68.0), Value(7.4), Value(6.8)}; call(G.ell_3370, undefined, t189020, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t189018, NM(169), SITE(119808), t189019, uint32_t(2)); }); });
(void)({ const Value t189021 = P14_78272; ({ const Value t189022[] = {TX(166), ({ const Value t189023[] = {Value(66.0), Value(68.0), Value(6.4), Value(6.0)}; call(G.ell_3370, undefined, t189023, uint32_t(4)); }), listed({Value(192.0), Value(201.0), Value(206.0)})}; invoke(t189021, NM(217), SITE(119809), t189022, uint32_t(3)); }); });
(void)({ const Value t189024 = P14_78272; ({ const Value t189025[] = {({ const Value t189026[] = {Value(50.6), Value(67.2), Value(6.6), Value(6.0)}; call(G.ell_3370, undefined, t189026, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t189024, NM(169), SITE(119810), t189025, uint32_t(2)); }); });
(void)({ const Value t189027 = P14_78272; ({ const Value t189028[] = {TX(8011), ({ const Value t189029[] = {Value(50.6), Value(67.2), Value(5.6), Value(5.2)}; call(G.ell_3370, undefined, t189029, uint32_t(4)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t189027, NM(217), SITE(119811), t189028, uint32_t(3)); }); });
(void)({ const Value t189030 = P14_78272; ({ const Value t189031[] = {TX(1711), ({ const Value t189032[] = {Value(57.6), Value(73.0), Value(2.2), Value(1.9)}; call(G.ell_3370, undefined, t189032, uint32_t(4)); }), listed({Value(190.0), Value(134.0), Value(74.0)})}; invoke(t189030, NM(217), SITE(119812), t189031, uint32_t(3)); }); });
(void)({ const Value t189033 = P14_78272; ({ const Value t189034[] = {({ const Value t189035[] = {Value(58.0), Value(63.2), Value(1.8)}; call(G.ell_3370, undefined, t189035, uint32_t(3)); }), TX(2318), Value(0.7)}; invoke(t189033, NM(169), SITE(119813), t189034, uint32_t(3)); }); });
(void)({ const Value t189036 = P14_78272; ({ const Value t189037[] = {TX(10319), Value(0.3), TX(2318), Value(0.6)}; invoke(t189036, NM(1709), SITE(119814), t189037, uint32_t(4)); }); });
(void)({ const Value t189038 = P14_78272; ({ const Value t189039[] = {L2_78277, Value(0.5), TX(2299), Value(0.8)}; invoke(t189038, NM(1709), SITE(119815), t189039, uint32_t(4)); }); });
Value S37_78278 = TX(10320);
(void)({ const Value t189040 = P14_78272; ({ const Value t189041[] = {S37_78278, TX(2304)}; invoke(t189040, NM(154), SITE(119816), t189041, uint32_t(2)); }); });
(void)({ const Value t189042 = P14_78272; ({ const Value t189043[] = {S37_78278, Value(47.0), Value(57.4), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.85)})})}; invoke(t189042, NM(192), SITE(119817), t189043, uint32_t(4)); }); });
(void)({ const Value t189044 = P14_78272; ({ const Value t189045[] = {S37_78278, Value(0.4), TX(2299), Value(0.8)}; invoke(t189044, NM(156), SITE(119818), t189045, uint32_t(4)); }); });
(void)({ const Value t189046 = P14_78272; ({ const Value t189047[] = {TX(10321), Value(0.4), TX(2299), Value(0.35)}; invoke(t189046, NM(156), SITE(119819), t189047, uint32_t(4)); }); });
Value A3_78279 = TX(10322); Value C3_78280 = TX(10323);
(void)({ const Value t189048 = P14_78272; ({ const Value t189049[] = {A3_78279, TX(1408)}; invoke(t189048, NM(154), SITE(119820), t189049, uint32_t(2)); }); });
(void)({ const Value t189050 = P14_78272; ({ const Value t189051[] = {C3_78280, TX(1408)}; invoke(t189050, NM(169), SITE(119821), t189051, uint32_t(2)); }); });
for (Walk t189052(listed({Value(30.4), Value(33.4), Value(36.4)})); t189052.next();) { Value y_78283 = t189052.now();
{
(void)({ const Value t189053 = P14_78272; ({ const Value t189054[] = {glue({TX(10324), y_78283, TX(10325)}), Value(0.7), TX(2318), Value(0.5)}; invoke(t189053, NM(156), SITE(119822), t189054, uint32_t(4)); }); });
(void)({ const Value t189055 = P14_78272; ({ const Value t189056[] = {glue({TX(10326), y_78283, TX(10327), y_78283}), Value(0.7), TX(2318), Value(0.5)}; invoke(t189055, NM(1709), SITE(119823), t189056, uint32_t(4)); }); });
}
}
(void)({ const Value t189057 = P14_78272; ({ const Value t189058[] = {A3_78279, Value(0.45), TX(2299), Value(0.7)}; invoke(t189057, NM(156), SITE(119824), t189058, uint32_t(4)); }); });
(void)({ const Value t189059 = P14_78272; ({ const Value t189060[] = {C3_78280, Value(0.45), TX(2299), Value(0.7)}; invoke(t189059, NM(1709), SITE(119825), t189060, uint32_t(4)); }); });
(void)({ const Value t189061 = P14_78272; ({ const Value t189062[] = {({ const Value t189063[] = {Value(0.0), Value(49.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box6_3371, undefined, t189063, uint32_t(5)); }), TX(1408)}; invoke(t189061, NM(154), SITE(119826), t189062, uint32_t(2)); }); });
(void)({ const Value t189064 = P14_78272; ({ const Value t189065[] = {Value(0.0), Value(49.8), Value(52.0), Value(11.0)}; invoke(t189064, NM(542), SITE(119827), t189065, uint32_t(4)); }); });
Value U2_78281 = ({ const Value t189066[] = {TX(10328)}; call(G.sym_3368, undefined, t189066, uint32_t(1)); });
(void)({ const Value t189067 = P14_78272; ({ const Value t189068[] = {U2_78281, TX(2304)}; invoke(t189067, NM(154), SITE(119828), t189068, uint32_t(2)); }); });
(void)({ const Value t189069 = P14_78272; ({ const Value t189070[] = {U2_78281, Value(16.0), Value(28.0), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(0.7), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t189069, NM(192), SITE(119829), t189070, uint32_t(4)); }); });
(void)({ const Value t189071 = P14_78272; ({ const Value t189072[] = {TX(10329), TX(1408)}; invoke(t189071, NM(154), SITE(119830), t189072, uint32_t(2)); }); });
(void)({ const Value t189073 = P14_78272; ({ const Value t189074[] = {TX(10330), Value(0.4), TX(2299), Value(0.5)}; invoke(t189073, NM(1709), SITE(119831), t189074, uint32_t(4)); }); });
return undefined;
}
// box10 114767
Value f13367(double x02_78767, double x12_78768, double y02_78769, double y12_78770, Value P14_78762) { Globals& G = *now_; 
return ({ const Value t192425 = P14_78762; ({ const Value t192426[] = {({ const Value t192427[] = {Value(x02_78767), Value(y02_78769), Value((x12_78768 - x02_78767)), Value((y12_78770 - y02_78769)), Value(0.6)}; call(G.rr_3402, undefined, t192427, uint32_t(5)); }), Value(0.35), TX(1408), Value(0.8)}; invoke(t192425, NM(156), SITE(121139), t192426, uint32_t(4)); }); });
}
// rear 117568
Value w13461(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79519 = c[0]; 
(void)({ const Value t197228 = P14_79519; ({ const Value t197229[] = {({ const Value t197230[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box5_3321, undefined, t197230, uint32_t(4)); }), TX(1408)}; invoke(t197228, NM(154), SITE(123001), t197229, uint32_t(2)); }); });
(void)({ const Value t197231 = P14_79519; ({ const Value t197232[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t197231, NM(513), SITE(123002), t197232, uint32_t(3)); }); });
(void)({ const Value t197233 = P14_79519; ({ const Value t197234[] = {({ const Value t197235[] = {TX(11968)}; call(G.half2_3316, undefined, t197235, uint32_t(1)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), TX(2304)})})}; invoke(t197233, NM(192), SITE(123003), t197234, uint32_t(4)); }); });
(void)({ const Value t197236 = P14_79519; ({ const Value t197237[] = {Value((-27.0)), Value(24.4), Value(2.9), Value(2.9), Value(false)}; invoke(t197236, NM(709), SITE(123004), t197237, uint32_t(5)); }); });
(void)({ const Value t197238[] = {P14_79519, ({ const Value t197239[] = {G.E47r_3452}; call(G.half2_3316, undefined, t197239, uint32_t(1)); }), Value(165.0), Value(20.0), Value(123.0), Value(78.0)}; call(G.paint2_3323, undefined, t197238, uint32_t(6)); });
{
Value q2_79520 = ({ const Value t197240[] = {TX(11969)}; call(G.half2_3316, undefined, t197240, uint32_t(1)); });
(void)({ const Value t197241 = P14_79519; ({ const Value t197242[] = {q2_79520, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t197241, NM(154), SITE(123005), t197242, uint32_t(2)); }); });
(void)({ const Value t197243 = P14_79519; ({ const Value t197244[] = {q2_79520, Value(88.0), Value(122.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.8)})})}; invoke(t197243, NM(192), SITE(123006), t197244, uint32_t(4)); }); });
}
(void)({ const Value t197245 = P14_79519; ({ const Value t197246[] = {({ const Value t197247[] = {TX(11970)}; call(G.half2_3316, undefined, t197247, uint32_t(1)); }), Value(116.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t197245, NM(192), SITE(123007), t197246, uint32_t(4)); }); });
(void)({ const Value t197248 = P14_79519; ({ const Value t197249[] = {({ const Value t197250[] = {TX(11971)}; call(G.half2_3316, undefined, t197250, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t197248, NM(154), SITE(123008), t197249, uint32_t(2)); }); });
(void)({ const Value t197251 = P14_79519; ({ const Value t197252[] = {({ const Value t197253[] = {TX(11972)}; call(G.half2_3316, undefined, t197253, uint32_t(1)); }), Value(90.0), Value(115.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(1394)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t197251, NM(192), SITE(123009), t197252, uint32_t(4)); }); });
(void)({ const Value t197254 = P14_79519; ({ const Value t197255[] = {({ const Value t197256[] = {TX(11973)}; call(G.shut_3318, undefined, t197256, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.7)}; invoke(t197254, NM(169), SITE(123010), t197255, uint32_t(3)); }); });
(void)({ const Value t197257 = P14_79519; ({ const Value t197258[] = {({ const Value t197259[] = {TX(11974)}; call(G.shut_3318, undefined, t197259, uint32_t(1)); }), Value(82.0), Value(116.0), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t197257, NM(1710), SITE(123011), t197258, uint32_t(4)); }); });
(void)({ const Value t197260 = P14_79519; ({ const Value t197261[] = {({ const Value t197262[] = {TX(11975)}; call(G.run4_3319, undefined, t197262, uint32_t(1)); }), Value(0.7), TX(1407), Value(0.85)}; invoke(t197260, NM(1709), SITE(123012), t197261, uint32_t(4)); }); });
(void)({ const Value t197263 = P14_79519; ({ const Value t197264[] = {({ const Value t197265[] = {TX(11976)}; call(G.half2_3316, undefined, t197265, uint32_t(1)); }), Value(87.0), Value(91.8), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)})})})}; invoke(t197263, NM(192), SITE(123013), t197264, uint32_t(4)); }); });
for (Walk t197266(listed({Value(89.2), Value(90.6)})); t197266.next();) { Value y_79521 = t197266.now();
(void)({ const Value t197267 = P14_79519; ({ const Value t197268[] = {({ const Value t197269[] = {glue({TX(8626), add(y_79521, Value(0.3)), TX(11977), y_79521, TX(11978), Value((num(y_79521) - 0.3))})}; call(G.arch_3317, undefined, t197269, uint32_t(1)); }), Value(0.35), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.5)}; invoke(t197267, NM(156), SITE(123014), t197268, uint32_t(4)); }); });
}
(void)({ const Value t197270 = P14_79519; ({ const Value t197271[] = {({ const Value t197272[] = {TX(11979)}; call(G.half2_3316, undefined, t197272, uint32_t(1)); }), Value(69.0), Value(88.4), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(0.5), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t197270, NM(192), SITE(123015), t197271, uint32_t(4)); }); });
(void)({ const Value t197273 = P14_79519; ({ const Value t197274[] = {({ const Value t197275[] = {TX(11980)}; call(G.run4_3319, undefined, t197275, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.6)}; invoke(t197273, NM(156), SITE(123016), t197274, uint32_t(4)); }); });
(void)({ const Value t197276 = P14_79519; ({ const Value t197277[] = {({ const Value t197278[] = {Value(39.0), Value(57.6), Value(37.6), Value(11.0), Value(1.0)}; call(G.box5_3321, undefined, t197278, uint32_t(5)); }), TX(1408), Value(0.9)}; invoke(t197276, NM(169), SITE(123017), t197277, uint32_t(3)); }); });
(void)({ const Value t197279 = P14_79519; ({ const Value t197280[] = {TX(1711), ({ const Value t197281[] = {TX(11981)}; call(G.shut_3318, undefined, t197281, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(32.0)})}; invoke(t197279, NM(217), SITE(123018), t197280, uint32_t(3)); }); });
(void)({ const Value t197282 = P14_79519; ({ const Value t197283[] = {TX(23), ({ const Value t197284[] = {TX(11982)}; call(G.shut_3318, undefined, t197284, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t197282, NM(217), SITE(123019), t197283, uint32_t(3)); }); });
(void)({ const Value t197285 = P14_79519; ({ const Value t197286[] = {TX(2329), ({ const Value t197287[] = {TX(11983)}; call(G.shut_3318, undefined, t197287, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(188.0)})}; invoke(t197285, NM(217), SITE(123020), t197286, uint32_t(3)); }); });
(void)({ const Value t197288[] = {P14_79519, ({ const Value t197289[] = {Value(40.0), Value(58.6), Value(35.4), Value(9.0)}; call(G.box5_3321, undefined, t197289, uint32_t(4)); }), Value(58.0), Value(68.0)}; call(G.lens_3451, undefined, t197288, uint32_t(4)); });
for (Walk t197290(listed({Value(61.6), Value(64.6)})); t197290.next();) { Value y_79522 = t197290.now();
(void)({ const Value t197291 = P14_79519; ({ const Value t197292[] = {glue({TX(8604), y_79522, TX(11984)}), Value(0.25), TX(1408), Value(0.35)}; invoke(t197291, NM(1709), SITE(123021), t197292, uint32_t(4)); }); });
}
(void)({ const Value t197293 = P14_79519; ({ const Value t197294[] = {({ const Value t197295[] = {Value(0.0), Value(63.4), Value(1.8)}; call(G.ov2_3320, undefined, t197295, uint32_t(3)); }), TX(1407), Value(0.9)}; invoke(t197293, NM(154), SITE(123022), t197294, uint32_t(3)); }); });
(void)({ const Value t197296 = P14_79519; ({ const Value t197297[] = {({ const Value t197298[] = {Value(0.0), Value(63.4), Value(0.8)}; call(G.ov2_3320, undefined, t197298, uint32_t(3)); }), TX(1408)}; invoke(t197296, NM(154), SITE(123023), t197297, uint32_t(2)); }); });
(void)({ const Value t197299 = P14_79519; ({ const Value t197300[] = {({ const Value t197301[] = {TX(11985)}; call(G.half2_3316, undefined, t197301, uint32_t(1)); }), Value(33.0), Value(51.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(1407)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t197299, NM(192), SITE(123024), t197300, uint32_t(4)); }); });
(void)({ const Value t197302 = P14_79519; ({ const Value t197303[] = {({ const Value t197304[] = {TX(11986)}; call(G.half2_3316, undefined, t197304, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t197302, NM(192), SITE(123025), t197303, uint32_t(4)); }); });
(void)({ const Value t197305 = P14_79519; ({ const Value t197306[] = {({ const Value t197307[] = {TX(11985)}; call(G.half2_3316, undefined, t197307, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t197305, NM(156), SITE(123026), t197306, uint32_t(4)); }); });
(void)({ const Value t197308 = P14_79519; ({ const Value t197309[] = {({ const Value t197310[] = {TX(11987)}; call(G.half2_3316, undefined, t197310, uint32_t(1)); }), TX(1408), Value(0.85)}; invoke(t197308, NM(154), SITE(123027), t197309, uint32_t(3)); }); });
(void)({ const Value t197311 = P14_79519; ({ const Value t197312[] = {({ const Value t197313[] = {TX(11988)}; call(G.half2_3316, undefined, t197313, uint32_t(1)); }), Value(21.0), Value(33.4), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t197311, NM(192), SITE(123028), t197312, uint32_t(4)); }); });
(void)({ const Value t197314 = P14_79519; ({ const Value t197315[] = {Value(0.0), Value(43.0), Value(52.0), Value(11.6)}; invoke(t197314, NM(542), SITE(123029), t197315, uint32_t(4)); }); });
(void)({ const Value t197316 = P14_79519; ({ const Value t197317[] = {({ const Value t197318[] = {Value(52.0), Value(42.6), Value(1.4)}; call(G.ov2_3320, undefined, t197318, uint32_t(3)); }), TX(1408), Value(0.85)}; invoke(t197316, NM(169), SITE(123030), t197317, uint32_t(3)); }); });
(void)({ const Value t197319 = P14_79519; ({ const Value t197320[] = {({ const Value t197321[] = {TX(11989)}; call(G.arch_3317, undefined, t197321, uint32_t(1)); }), Value(0.45), TX(1408), Value(0.7)}; invoke(t197319, NM(156), SITE(123031), t197320, uint32_t(4)); }); });
(void)({ const Value t197322 = P14_79519; ({ const Value t197323[] = {({ const Value t197324[] = {TX(11990)}; call(G.run4_3319, undefined, t197324, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t197322, NM(1709), SITE(123032), t197323, uint32_t(4)); }); });
return undefined;
}
// function 120477
Value w13666(const Call& c) { (void)c;   const Value size2_80496 = c.fn->held_()[0];  Value t_80498 = c[0]; 
return Value(equal(get(t_80498, NM(32), SITE(125024)), size2_80496));
}
// spot6 120965
Value w13724(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_80882 = c.fn->held_()[0]; const Value e_80885 = c.fn->held_()[1];  Value s1_80891 = c[0]; Value o_80892 = c[1]; Value h4_80893 = c[2]; Value r_80894 = c[3]; Value c2_80895 = c[4]; Value a2_80896 = c[5]; 
Value p_80897 = ({ const Value t203023 = self; ({ const Value t203024[] = {s1_80891, o_80892, h4_80893}; invoke(t203023, NM(6), SITE(125670), t203024, uint32_t(3)); }); });
(void)({ const Value t203025 = A3_80882; ({ const Value t203026[] = {listed({({ Value t203027 = element(p_80897, 0.0); add(t203027, element(e_80885, 0.0)); }), ({ Value t203028 = element(p_80897, 1.0); add(t203028, element(e_80885, 1.0)); }), ({ Value t203029 = element(p_80897, 2.0); add(t203029, element(e_80885, 2.0)); })}), r_80894, listed({Value((num(element(c2_80895, 0.0)) / 255.0)), Value((num(element(c2_80895, 1.0)) / 255.0)), Value((num(element(c2_80895, 2.0)) / 255.0))}), a2_80896}; invoke(t203025, NM(794), SITE(125671), t203026, uint32_t(4)); }); });
return undefined;
}
// function 121182
Value w13737(const Call& c) { (void)c;     Value a2_81002 = c[0]; Value b_81003 = c[1]; 
return Value(({ Value t203367 = get(b_81003, NM(305), SITE(125928)); (num(t203367) - num(get(a2_81002, NM(305), SITE(125929)))); }));
}
// FS 121350
Value w13744(const Call& c) { Globals& G = *now_; (void)c;     Value out7_81099 = c[0]; Value body3_81100 = c[1]; 
return glue({TX(12627), G.COMMON_3557, TX(183), ({ const Value t203537 = out7_81099; ({ const Value t203538[] = {regex(TX(12629), "g"), TX(1406)}; invoke(t203537, NM(1497), SITE(126117), t203538, uint32_t(2)); }); }), TX(12632), body3_81100});
}
// function 124918
Value w14095(const Call& c) { (void)c;     const Value t208706 = listOf(c[0]); Value u_82922 = element(t208706, 0.0); Value v_82923 = element(t208706, 1.0); 
return listed({u_82922, Value((num(v_82923) - 0.9))});
}
// aside3 125524
Value w14129(const Call& c) { Globals& G = *now_; (void)c;     Value i_83023 = c[0]; Value box10_83024 = c[1]; Value k_83025 = c[2]; 
Value E2_83026 = element(G.ENDS_3497, i_83023); Value C3_83027 = ({ Value t209393; t209393 = ({ const Value t209394 = E2_83026; if (t209394.none()) goto L209392; get(t209394, NM(3152), SITE(130559)); }); L209392: t209393; });
if (truthy(({ const Value t209396 = ({ const bool t209395 = !truthy(C3_83027); t209395 ? Value(t209395) : get(E2_83026, NM(605), SITE(130560)); }); truthy(t209396) ? t209396 : Value(equal(get(C3_83027, NM(77), SITE(130561)), TX(1405))); }))) {
return Value(0.0);
}
double s2_83028 = (equal(get(C3_83027, NM(77), SITE(130562)), TX(32)) ? (-1.0) : 1.0);
if (!truthy(({ const Value t209397[] = {box10_83024}; call(G.upright2_3675, undefined, t209397, uint32_t(1)); }))) {
{
Value q2_83030 = element(G.SIDES2_3668, i_83023); Value f3_83031 = ({ Value t209399; t209399 = ({ const Value t209402 = ({ const Value t209401 = ({ const Value t209400 = q2_83030; if (t209400.none()) goto L209398; get(t209400, NM(305), SITE(130563)); }); if (t209401.none()) goto L209398; get(t209401, NM(161), SITE(130564)); }); if (t209402.none()) goto L209398; element(t209402, 0.0); }); L209398: t209399; });
return Value(((-s2_83028) * ({ Value t209404 = element(G.LEAN3_3677, 1.0); Jmin(num(t209404), ({ Value t209403 = element(G.LEAN3_3677, 0.0); Jmax(num(t209403), (truthy(f3_83031) ? ((((num(get(box10_83024, NM(32), SITE(130565))) / 2.0) / num(k_83025)) + 1.5) - num(f3_83031)) : 0.0)); })); })));
}
}
Value u_83029 = ({ Value t209406; t209406 = ({ const Value t209409 = ({ const Value t209408 = ({ const Value t209407 = element(G.SIDES2_3668, i_83023); if (t209407.none()) goto L209405; get(t209407, NM(173), SITE(130566)); }); if (t209408.none()) goto L209405; get(t209408, NM(161), SITE(130567)); }); if (t209409.none()) goto L209405; element(t209409, 0.0); }); L209405: t209406; });
return Value((truthy(u_83029) ? (s2_83028 * Jmin(9.0, Jmax(0.0, ((((num(get(box10_83024, NM(32), SITE(130568))) / 2.0) / num(k_83025)) + 1.0) - num(u_83029))))) : 0.0));
}
// t 126313
Value w14277(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_83256 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value text2_83339 = c[0]; Value a2_83340 = c[1]; Value b_83341 = c[2]; Value size2_83342 = c[3]; Value col_83343 = c[4]; Value t210044 = c[5]; if (t210044.undef()) t210044 = TX(34); Value al_83344 = t210044; Value t210045 = c[6]; if (t210045.undef()) t210045 = Value(700.0); Value w_83345 = t210045; 
Value x_83346 = get(self, NM(0), SITE(131132)); double z_83347 = ({ double t210046 = (num(get(self, NM(107), SITE(131133))) * num(size2_83342)); (t210046 * num(get(_Pen_83256->v, NM(74), SITE(131134)))); });
if ((z_83347 < 2.2)) {
{
if ((z_83347 > 1.1)) {
{
double l_83348 = ((num(lengthOf(text2_83339, SITE(131135))) * num(size2_83342)) * 0.4);
(void)({ const Value t210047 = self; ({ const Value t210048[] = {(equal(al_83344, TX(35)) ? a2_83340 : Value((equal(al_83344, TX(32)) ? (num(a2_83340) - l_83348) : (num(a2_83340) - (l_83348 / 2.0))))), add(b_83341, Value((num(size2_83342) * 0.18))), Value(l_83348), Value((num(size2_83342) * 0.3)), col_83343, Value(0.0)}; invoke(t210047, NM(97), SITE(131136), t210048, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t210049 = x_83346; invoke(t210049, NM(54), SITE(131137), nullptr, uint32_t(0)); });
(void)({ const Value t210050 = x_83346; ({ const Value t210051[] = {a2_83340, b_83341}; invoke(t210050, NM(153), SITE(131138), t210051, uint32_t(2)); }); });
(void)({ const Value t210052 = x_83346; ({ const Value t210053[] = {Value((num(size2_83342) / 20.0)), Value(((-num(size2_83342)) / 20.0))}; invoke(t210052, NM(128), SITE(131139), t210053, uint32_t(2)); }); });
(void)({ const Value t210054 = glue({w_83345, TX(13010)}); set(x_83346, NM(48), t210054, SITE(131140)); t210054; });
(void)({ const Value t210055 = al_83344; set(x_83346, NM(52), t210055, SITE(131141)); t210055; });
(void)({ const Value t210056 = col_83343; set(x_83346, NM(49), t210056, SITE(131142)); t210056; });
(void)({ const Value t210057 = x_83346; ({ const Value t210058[] = {text2_83339, Value(0.0), Value(0.0)}; invoke(t210057, NM(53), SITE(131143), t210058, uint32_t(3)); }); });
(void)({ const Value t210059 = x_83346; invoke(t210059, NM(61), SITE(131144), nullptr, uint32_t(0)); });
return undefined;
}
// hex9 127012
Value w14366(const Call& c) { (void)c;     Value r_83632 = c[0]; Value t210969 = c[1]; if (t210969.undef()) t210969 = Value(6.0); Value n3_83633 = t210969; 
return ({ const Value t210970 = global(NM(126), SITE(131646)); ({ const Value t210971[] = {made(SHAPE(9), {n3_83633}), Value(function(w14367, "", 2, {n3_83633, r_83632}, 2))}; invoke(t210970, NM(127), SITE(131647), t210971, uint32_t(2)); }); });
}
// camera 129205
Value w14547(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84468 = c[0]; Value dt_84469 = c[1]; 
Value c2_84470 = get(self, NM(1305), SITE(133494)); Value g_84471 = get(self, NM(2929), SITE(133495)); Value k_84472 = get(self, NM(9), SITE(133496)); bool big3_84473 = (equal(k_84472, TX(1268)) || equal(k_84472, TX(7993))); bool small9_84474 = (equal(k_84472, TX(1209)) || equal(k_84472, TX(3600))); Value d_84475 = get(self, NM(193), SITE(133497)); Value v_84476 = get(self, NM(141), SITE(133498)); Value ph_84477 = ({ const Value t213525 = get(t_84468, NM(1681), SITE(133499)); truthy(t213525) ? t213525 : Value(0.0); }); double m3_84478 = (truthy(({ const Value t213527 = get(self, NM(1621), SITE(133503)); !truthy(t213527) ? t213527 : Value(!truthy(get(get(self, NM(1621), SITE(133504)), NM(825), SITE(133505)))); })) ? ({ Value t213526 = get(get(self, NM(1621), SITE(133500)), NM(0), SITE(133501)); (num(t213526) - num(get(self, NM(507), SITE(133502)))); }) : 0.0);
Value zoom_84479 = Value(1.0); Value off3_84480 = Value(0.0); Value at11_84481 = Value(0.36); double fast_84482 = 2.6;
if (less(get(self, NM(395), SITE(133506)), Value(1.0), 1)) {
{
if (truthy(({ const Value t213529 = ({ const Value t213528 = get(self, NM(82), SITE(133507)); !truthy(t213528) ? t213528 : Value(less(ph_84477, Value(2.0), 0)); }); !truthy(t213529) ? t213529 : Value(less(get(self, NM(507), SITE(133508)), Value(3.0), 0)); }))) {
{
(void)(zoom_84479 = Value((big3_84473 ? 1.0 : (small9_84474 ? 1.8 : 1.35))));
(void)(at11_84481 = Value(0.6));
}
} else {
if ((equal(ph_84477, Value(2.0)) && less(get(self, NM(507), SITE(133509)), Value(14.0), 0))) {
{
Value f4_84484 = ({ const Value t213530[] = {Value((num(get(self, NM(507), SITE(133510))) / 14.0))}; call(G.clamp18_3816, undefined, t213530, uint32_t(1)); });
(void)(zoom_84479 = ({ const Value t213531[] = {Value((small9_84474 ? 1.8 : 1.35)), Value(1.0), f4_84484}; call(G.mix13_3817, undefined, t213531, uint32_t(3)); }));
(void)(at11_84481 = ({ const Value t213532[] = {Value(0.5), Value(0.36), f4_84484}; call(G.mix13_3817, undefined, t213532, uint32_t(3)); }));
(void)(fast_84482 = 4.0);
}
} else {
if (truthy(({ const Value t213534 = ({ const Value t213533 = get(self, NM(1689), SITE(133511)); !truthy(t213533) ? t213533 : Value(!truthy(get(get(self, NM(1689), SITE(133512)), NM(2665), SITE(133513)))); }); !truthy(t213534) ? t213534 : Value(less(v_84476, Value(3.0), 1)); }))) {
(void)(at11_84481 = Value(0.52));
} else {
if (truthy(({ const Value t213536 = get(self, NM(2003), SITE(133514)); !truthy(t213536) ? t213536 : ({ const double t213535 = m3_84478; truthy(t213535) ? Value(t213535) : Value(less(get(get(self, NM(2003), SITE(133515)), NM(93), SITE(133516)), Value(9.0), 0)); }); }))) {
{
(void)(zoom_84479 = Value((big3_84473 ? 1.4 : 1.75)));
(void)(at11_84481 = Value(0.56));
(void)(off3_84480 = (truthy(m3_84478) ? ({ const Value t213537[] = {({ const Value t213538[] = {Value((num(d_84475) - 1.2)), Value(m3_84478), Value(0.55)}; call(G.mix13_3817, undefined, t213538, uint32_t(3)); }), Value((num(d_84475) - 14.0)), d_84475}; call(G.clamp18_3816, undefined, t213537, uint32_t(3)); }) : Value((num(d_84475) - 0.6))));
(void)(fast_84482 = (less(get(get(self, NM(2003), SITE(133517)), NM(93), SITE(133518)), Value(1.0), 0) ? 7.0 : 2.2));
if ((m3_84478 < (num(d_84475) - 14.0))) {
(void)(zoom_84479 = Value(1.0));
}
if ((equal(k_84472, TX(1209)) && less(get(get(self, NM(2003), SITE(133519)), NM(93), SITE(133520)), Value(4.0), 0))) {
(void)(off3_84480 = Value((num(d_84475) - 0.3)));
}
}
} else {
if (truthy(m3_84478)) {
{
(void)(zoom_84479 = Value(((m3_84478 < (-14.0)) ? 1.0 : (big3_84473 ? 1.4 : 1.75))));
(void)(off3_84480 = ({ const Value t213539[] = {({ const Value t213540[] = {Value((({ Value t213541 = get(g_84471, NM(509), SITE(133521)); (num(t213541) - num(get(g_84471, NM(507), SITE(133522)))); }) / 2.0)), Value(m3_84478), Value(0.55)}; call(G.mix13_3817, undefined, t213540, uint32_t(3)); }), Value((-12.0)), Value(0.0)}; call(G.clamp18_3816, undefined, t213539, uint32_t(3)); }));
(void)(at11_84481 = Value(0.5));
}
} else {
if (truthy(get(self, NM(3182), SITE(133523)))) {
{
(void)(zoom_84479 = Value((big3_84473 ? 1.4 : 1.7)));
(void)(off3_84480 = Value((({ Value t213542 = get(g_84471, NM(509), SITE(133524)); (num(t213542) - num(get(g_84471, NM(507), SITE(133525)))); }) / 2.0)));
(void)(at11_84481 = Value(0.5));
}
} else {
if (truthy(({ const Value t213543 = get(self, NM(1961), SITE(133526)); !truthy(t213543) ? t213543 : Value(less(get(get(self, NM(1961), SITE(133527)), NM(93), SITE(133528)), Value(40.0), 0)); }))) {
{
(void)(zoom_84479 = Value(1.0));
(void)(off3_84480 = ({ double t213545 = ({ Value t213544 = get(g_84471, NM(509), SITE(133529)); (num(t213544) - num(get(g_84471, NM(507), SITE(133530)))); }); add(Value(t213545), get(get(self, NM(1961), SITE(133531)), NM(1420), SITE(133532))); }));
(void)(at11_84481 = Value(0.5));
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
double f3_84483 = (1.0 - std::exp(({ double t213546 = (-num(dt_84469)); (t213546 * fast_84482); })));
(void)({ const Value t213548 = ({ const Value t213547[] = {get(c2_84470, NM(1303), SITE(133533)), zoom_84479, Value(f3_84483)}; call(G.mix13_3817, undefined, t213547, uint32_t(3)); }); set(c2_84470, NM(1303), t213548, SITE(133534)); t213548; });
(void)({ const Value t213550 = ({ const Value t213549[] = {get(c2_84470, NM(6), SITE(133535)), at11_84481, Value(f3_84483)}; call(G.mix13_3817, undefined, t213549, uint32_t(3)); }); set(c2_84470, NM(6), t213550, SITE(133536)); t213550; });
(void)({ const Value t213552 = ({ const Value t213551[] = {get(c2_84470, NM(820), SITE(133537)), off3_84480, Value(f3_84483)}; call(G.mix13_3817, undefined, t213551, uint32_t(3)); }); set(c2_84470, NM(820), t213552, SITE(133538)); t213552; });
(void)({ const Value t213554 = ({ Value t213553 = get(self, NM(507), SITE(133539)); add(t213553, get(c2_84470, NM(820), SITE(133540))); }); set(c2_84470, NM(3175), t213554, SITE(133541)); t213554; });
(void)({ const double t213555 = Jmax(num(add(get(g_84471, NM(401), SITE(133542)), Value(0.5))), 2.2); set(c2_84470, NM(969), Value(t213555), SITE(133543)); t213555; });
return undefined;
}
// X 129683
Value f14567(Value m3_84728, Value ox_84720, Value k_84722) { 
return add(ox_84720, Value((num(m3_84728) * num(k_84722))));
}
// Y 129852
double f14584(Value q2_84830, Value y_84815, Value k_84816) { 
return (num(y_84815) - (num(q2_84830) * num(k_84816)));
}
// clamp21 131131
Value w14672(const Call& c) { (void)c;     Value x_85503 = c[0]; Value t216212 = c[1]; if (t216212.undef()) t216212 = Value(0.0); Value a2_85504 = t216212; Value t216213 = c[2]; if (t216213.undef()) t216213 = Value(1.0); Value b_85505 = t216213; 
return (less(x_85503, a2_85504, 0) ? a2_85504 : (less(x_85503, b_85505, 1) ? b_85505 : x_85503));
}
// side 132040
Value w14793(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t217466 = c[0]; if (t217466.undef()) t217466 = ({ const Value t217467 = get(self, NM(204), SITE(137322)); ({ const Value t217468[] = {TX(13450)}; invoke(t217467, NM(2231), SITE(137323), t217468, uint32_t(1)); }); }); Value el2_85877 = t217466; Value t217469 = c[1]; if (t217469.undef()) t217469 = get(self, NM(78), SITE(137324)); Value i_85878 = t217469; 
Value p_85879 = ({ const Value t217470 = el2_85877; !truthy(t217470) ? t217470 : f4218(el2_85877, i_85878, made(SHAPE(2061), {Value(50.0), Value(true), Value(function(w14794, "again", 0, {self}, 2))})); });
if (!truthy(p_85879)) {
return undefined;
}
const Value t217471 = p_85879; needObject(t217471); Value x_85880 = get(t217471, NM(0), SITE(137325)); Value k_85881 = get(t217471, NM(107), SITE(137326)); Value w_85882 = get(t217471, NM(32), SITE(137327)); Value h4_85883 = get(t217471, NM(155), SITE(137328)); Value a2_85884 = get(t217471, NM(100), SITE(137329)); Value q2_85885 = get(t217471, NM(524), SITE(137330)); Value l_85886 = get(t217471, NM(156), SITE(137331)); double x02_85887 = ({ double t217472 = ((num(w_85882) - ((num(q2_85885) - num(l_85886)) * num(k_85881))) / 2.0); (t217472 - (num(l_85886) * num(k_85881))); }); double y_85888 = (num(h4_85883) - 19.0); bool ft_85889 = less(get(G.U_107, NM(107), SITE(137332)), Value(1.0), 0);
(void)({ const Value t217473 = get(G.C_113, NM(1464), SITE(137333)); set(x_85880, NM(131), t217473, SITE(137334)); t217473; });
double A3_85891 = (x02_85887 + (num(get(element(get(a2_85884, NM(552), SITE(137335)), 0.0), NM(0), SITE(137336))) * num(k_85881))); double B8_85892 = (x02_85887 + (num(get(({ Value t217474 = get(a2_85884, NM(552), SITE(137337)); element(t217474, (num(lengthOf(get(a2_85884, NM(552), SITE(137338)), SITE(137339))) - 1.0)); }), NM(0), SITE(137340))) * num(k_85881)));
(void)({ const double t217475 = 1.0; set(x_85880, NM(135), Value(t217475), SITE(137341)); t217475; });
if ((B8_85892 > A3_85891)) {
{
(void)({ const Value t217476 = x_85880; invoke(t217476, NM(132), SITE(137342), nullptr, uint32_t(0)); });
for (Walk t217477(listed({Value(A3_85891), Value(B8_85892)})); t217477.next();) { Value p2_85897 = t217477.now();
{
(void)({ const Value t217478 = x_85880; ({ const Value t217479[] = {p2_85897, Value((y_85888 + 3.0))}; invoke(t217478, NM(139), SITE(137343), t217479, uint32_t(2)); }); });
(void)({ const Value t217480 = x_85880; ({ const Value t217481[] = {p2_85897, Value((y_85888 + 14.0))}; invoke(t217480, NM(138), SITE(137344), t217481, uint32_t(2)); }); });
}
}
(void)({ const Value t217482 = x_85880; ({ const Value t217483[] = {Value(A3_85891), Value((y_85888 + 9.0))}; invoke(t217482, NM(139), SITE(137345), t217483, uint32_t(2)); }); });
(void)({ const Value t217484 = x_85880; ({ const Value t217485[] = {Value(B8_85892), Value((y_85888 + 9.0))}; invoke(t217484, NM(138), SITE(137346), t217485, uint32_t(2)); }); });
(void)({ const Value t217486 = x_85880; invoke(t217486, NM(136), SITE(137347), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t217488 = ({ const Value t217487[] = {Value(12.0)}; call(G.F_114, undefined, t217487, uint32_t(1)); }); set(x_85880, NM(48), t217488, SITE(137348)); t217488; });
(void)({ const Value t217489 = TX(34); set(x_85880, NM(52), t217489, SITE(137349)); t217489; });
Value s2_85893 = f14795(Value(std::fabs(({ Value t217491 = get(({ Value t217490 = get(a2_85884, NM(552), SITE(137350)); element(t217490, (num(lengthOf(get(a2_85884, NM(552), SITE(137351)), SITE(137352))) - 1.0)); }), NM(0), SITE(137353)); (num(t217491) - num(get(element(get(a2_85884, NM(552), SITE(137354)), 0.0), NM(0), SITE(137355)))); }))), ft_85889); Value tw_85894 = add(get(({ const Value t217492 = x_85880; ({ const Value t217493[] = {s2_85893}; invoke(t217492, NM(50), SITE(137356), t217493, uint32_t(1)); }); }), NM(51), SITE(137357)), Value(10.0));
if ((B8_85892 > A3_85891)) {
{
(void)({ const Value t217494 = x_85880; ({ const Value t217495[] = {Value((((A3_85891 + B8_85892) / 2.0) - (num(tw_85894) / 2.0))), Value((y_85888 + 2.0)), tw_85894, Value(15.0)}; invoke(t217494, NM(1687), SITE(137358), t217495, uint32_t(4)); }); });
(void)({ const Value t217496 = get(G.C_113, NM(210), SITE(137359)); set(x_85880, NM(49), t217496, SITE(137360)); t217496; });
(void)({ const Value t217497 = x_85880; ({ const Value t217498[] = {s2_85893, Value(((A3_85891 + B8_85892) / 2.0)), Value((y_85888 + 13.0))}; invoke(t217497, NM(53), SITE(137361), t217498, uint32_t(3)); }); });
}
}
(void)({ const Value t217499 = get(G.C_113, NM(210), SITE(137362)); set(x_85880, NM(49), t217499, SITE(137363)); t217499; });
(void)({ const Value t217500 = TX(32); set(x_85880, NM(52), t217500, SITE(137364)); t217500; });
(void)({ const Value t217501 = x_85880; ({ const Value t217502[] = {glue({f14795(lengthOf(a2_85884, SITE(137365)), ft_85889), TX(13451)}), Value((num(w_85882) - 4.0)), Value(12.0)}; invoke(t217501, NM(53), SITE(137366), t217502, uint32_t(3)); }); });
(void)({ const Value t217503 = TX(35); set(x_85880, NM(52), t217503, SITE(137367)); t217503; });
Value c2_85895 = element(get(get(self, NM(3285), SITE(137368)), NM(1363), SITE(137369)), i_85878);
if (truthy(get(c2_85895, NM(368), SITE(137370)))) {
(void)({ const Value t217504 = x_85880; ({ const Value t217505[] = {get(c2_85895, NM(368), SITE(137371)), Value(4.0), Value(12.0)}; invoke(t217504, NM(53), SITE(137372), t217505, uint32_t(3)); }); });
}
return undefined;
}
// function 132373
Value w14825(const Call& c) { (void)c;     Value p2_85973 = c[0]; 
return get(get(p2_85973, NM(99), SITE(137728)), NM(877), SITE(137729));
}
// function 133316
Value w14926(const Call& c) { (void)c;     Value e_86287 = c[0]; 
return Value(({ double t219169 = ({ double t219168 = ({ Value t219165 = ({ const Value t219161 = e_86287; ({ const Value t219162[] = {TX(1708), TX(1654), TX(13498)}; invoke(t219161, NM(6), SITE(138988), t219162, uint32_t(3)); }); }); (num(t219165) * ({ double t219164 = ({ double t219163 = (num(get(e_86287, NM(3416), SITE(138989))) * 1.6); (t219163 + (num(get(e_86287, NM(3417), SITE(138990))) * 1.8)); }); (t219164 + (0.12 * num(get(e_86287, NM(223), SITE(138991))))); })); }); (t219168 * num(({ const Value t219166 = e_86287; ({ const Value t219167[] = {Value(50.0), Value(195.0)}; invoke(t219166, NM(368), SITE(138992), t219167, uint32_t(2)); }); }))); }); (t219169 * double(less(get(e_86287, NM(155), SITE(138993)), Value(1800.0), 0))); }));
}
// function 133446
Value w15047(const Call& c) { Globals& G = *now_; (void)c;     Value e_86408 = c[0]; 
return Value((({ Value t220052 = (equal(get(e_86408, NM(62), SITE(139421)), TX(12)) ? Value(({ Value t220043 = ({ const Value t220039 = e_86408; ({ const Value t220040[] = {TX(191), TX(1654)}; invoke(t220039, NM(6), SITE(139415), t220040, uint32_t(2)); }); }); (num(t220043) * num(({ const Value t220041 = e_86408; ({ const Value t220042[] = {Value(140.0), Value(225.0)}; invoke(t220041, NM(368), SITE(139416), t220042, uint32_t(2)); }); }))); })) : (equal(get(e_86408, NM(62), SITE(139420)), TX(634)) ? Value(({ Value t220048 = ({ const Value t220044 = e_86408; ({ const Value t220045[] = {TX(13183)}; invoke(t220044, NM(6), SITE(139417), t220045, uint32_t(1)); }); }); (num(t220048) * num(({ const Value t220046 = e_86408; ({ const Value t220047[] = {Value(170.0), Value(280.0)}; invoke(t220046, NM(368), SITE(139418), t220047, uint32_t(2)); }); }))); })) : (equal(get(e_86408, NM(62), SITE(139419)), TX(57)) ? ({ const Value t220049[] = {e_86408, TX(13520), TX(13521), TX(13527)}; call(G.at9_3983, undefined, t220049, uint32_t(4)); }) : ({ const Value t220050[] = {e_86408, TX(791), TX(1766), TX(6947), TX(6217)}; call(G.at9_3983, undefined, t220050, uint32_t(5)); })))); (num(t220052) * num(({ const Value t220051[] = {e_86408, Value(1.8), Value(4.0)}; call(G.airy_3988, undefined, t220051, uint32_t(3)); }))); }) * 0.7));
}
// function 133503
Value w15100(const Call& c) { Globals& G = *now_; (void)c;     Value e_86461 = c[0]; 
return Value(({ Value t220447 = ({ const Value t220443[] = {e_86461}; call(G.big2_3992, undefined, t220443, uint32_t(1)); }); (num(t220447) * ({ double t220446 = ({ double t220445 = ({ double t220444 = (0.35 * num(get(e_86461, NM(292), SITE(139598)))); (t220444 + (0.9 * num(get(e_86461, NM(223), SITE(139599))))); }); (t220445 + (0.8 * num(get(e_86461, NM(3417), SITE(139600))))); }); (t220446 + (0.5 * num(get(e_86461, NM(3416), SITE(139601))))); })); }));
}
// function 133682
Value w15219(const Call& c) { (void)c;     Value e_86588 = c[0]; 
return Value(({ double t221133 = ({ Value t221130 = add(({ const Value t221127 = e_86588; ({ const Value t221128[] = {Value(2000.0)}; invoke(t221127, NM(173), SITE(139947), t221128, uint32_t(1)); }); }), Value(0.06)); (num(t221130) * ({ double t221129 = (0.5 + (0.6 * num(get(e_86588, NM(3417), SITE(139948))))); (t221129 + (0.7 * num(get(e_86588, NM(292), SITE(139949))))); })); }); (t221133 * (truthy(({ const Value t221131 = e_86588; ({ const Value t221132[] = {TX(1569)}; invoke(t221131, NM(6), SITE(139950), t221132, uint32_t(1)); }); })) ? 0.2 : 1.0)); }));
}
// function 134067
Value w15332(const Call& c) { (void)c;   const Value r_86777 = c.fn->held_()[0];  Value q2_86802 = c[0]; 
return Value(({ Value t222259 = get(q2_86802, NM(141), SITE(140822)); equal(t222259, get(r_86777, NM(141), SITE(140823))); }));
}
// make6 135398
Value f15475(double sec6_87416, Value f3_87417, Value c2_87395) { 
double n3_87418 = double(i32((num(get(c2_87395, NM(3499), SITE(142863))) * sec6_87416)) | i32(0.0)); double h4_87419 = double(i32((num(get(c2_87395, NM(3499), SITE(142864))) * 0.4)) | i32(0.0)); Value b_87420 = ({ const Value t224403 = c2_87395; ({ const Value t224404[] = {Value(2.0), Value(n3_87418), get(c2_87395, NM(3499), SITE(142865))}; invoke(t224403, NM(3500), SITE(142866), t224404, uint32_t(3)); }); });
{ double ch2_87422 = 0.0;
for (; (ch2_87422 < 2.0); (ch2_87422 = (ch2_87422 + 1.0))) {
{
Value x_87423 = ({ const Value t224406 = b_87420; ({ const Value t224407[] = {Value(ch2_87422)}; invoke(t224406, NM(3501), SITE(142867), t224407, uint32_t(1)); }); });
(void)({ const Value t224408[] = {x_87423, Value(n3_87418)}; call(f3_87417, undefined, t224408, uint32_t(2)); });
{ double i_87424 = 0.0;
for (; (i_87424 < h4_87419); (i_87424 = (i_87424 + 1.0))) {
{
double w_87425 = (i_87424 / h4_87419);
(void)({ double t224412 = i_87424; ({ const double t224411 = ({ double t224410 = (num(element(x_87423, i_87424)) * std::sqrt(w_87425)); (t224410 + (num(element(x_87423, ((n3_87418 - h4_87419) + i_87424))) * std::sqrt((1.0 - w_87425)))); }); put(x_87423, Value(t224412), Value(t224411)); t224411; }); });
}
} }
}
} }
Value s2_87421 = ({ const Value t224413 = c2_87395; invoke(t224413, NM(3401), SITE(142868), nullptr, uint32_t(0)); });
(void)({ const Value t224414 = b_87420; set(s2_87421, NM(1626), t224414, SITE(142869)); t224414; });
(void)({ const bool t224415 = true; set(s2_87421, NM(905), Value(t224415), SITE(142870)); t224415; });
(void)({ const double t224416 = (sec6_87416 - 0.4); set(s2_87421, NM(3411), Value(t224416), SITE(142871)); t224416; });
(void)({ const Value t224417 = s2_87421; invoke(t224417, NM(900), SITE(142872), nullptr, uint32_t(0)); });
return s2_87421;
}
// out7 135425
Value w15478(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g2_87430 = c[0]; 
return ({ ({ const Value t224424 = g2_87430; ({ const Value t224425[] = {get(self, NM(2012), SITE(142882))}; invoke(t224424, NM(3388), SITE(142883), t224425, uint32_t(1)); }); }); (g2_87430); });
}
// function 138496
Value w15768(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_88827 = c[0]; Value v_88828 = c[1]; 
return ({ const Value t228758 = get(self, NM(3285), SITE(147253)); ({ const Value t228759[] = {TX(2555), made(SHAPE(948), {k_88827, v_88828})}; invoke(t228758, NM(2174), SITE(147254), t228759, uint32_t(2)); }); });
}
// function 138629
Value w15788(const Call& c) { Globals& G = *now_; (void)c;   const Value fuel2_88810 = c.fn->held_()[0]; const double y2_88873 = num(c.fn->held_()[1]); const double H5_88785 = num(c.fn->held_()[2]); const Value x_88774 = c.fn->held_()[3]; const Value level2_88812 = c.fn->held_()[4]; Box* X_88878 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value W6_88876 = c.fn->held_()[6]; const double gap3_88877 = num(c.fn->held_()[7]);  const Value t228840 = listOf(c[0]); Value s2_88887 = element(t228840, 0.0); Value sign4_88888 = element(t228840, 2.0); Value k_88889 = c[1]; 
(void)({ const Value t228842 = (equal(s2_88887, fuel2_88810) ? TX(13770) : (truthy(({ const Value t228841 = k_88889; truthy(t228841) ? t228841 : Value((y2_88873 > (H5_88785 - 30.0))); })) ? get(G.C_113, NM(59), SITE(147309)) : get(G.C_113, NM(60), SITE(147310)))); set(x_88774, NM(49), t228842, SITE(147311)); t228842; });
if (equal(s2_88887, fuel2_88810)) {
{
(void)({ const Value t228843[] = {X_88878->v, Value(y2_88873)}; call(level2_88812, undefined, t228843, uint32_t(2)); });
(void)({ const Value t228844 = TX(13770); set(x_88774, NM(49), t228844, SITE(147312)); t228844; });
}
}
if (truthy(({ const Value t228845 = sign4_88888; !truthy(t228845) ? t228845 : s2_88887; }))) {
(void)({ const Value t228846[] = {X_88878->v, Value(y2_88873)}; call(sign4_88888, undefined, t228846, uint32_t(2)); });
}
(void)({ const Value t228847 = x_88774; ({ const Value t228848[] = {s2_88887, ({ Value t228849 = X_88878->v; add(t228849, Value((truthy(sign4_88888) ? 16.0 : 0.0))); }), Value(y2_88873)}; invoke(t228847, NM(53), SITE(147313), t228848, uint32_t(3)); }); });
(void)(X_88878->v = ({ Value t228850 = X_88878->v; add(t228850, add(element(W6_88876, k_88889), Value(gap3_88877))); }));
return undefined;
}
// draw 138786
Value w15804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88919 = c[0]; 
Value c2_88920 = get(self, NM(99), SITE(147424)); Value x_88921 = get(self, NM(0), SITE(147425)); Value w_88922 = get(c2_88920, NM(3274), SITE(147426)); Value h4_88923 = get(c2_88920, NM(3314), SITE(147427)); double d_88924 = Jmin(3.0, num(({ const Value t228962 = global(NM(1081), SITE(147428)); truthy(t228962) ? t228962 : Value(1.0); })));
if ((!truthy(w_88922) || !truthy(h4_88923))) {
return undefined;
}
double W6_88925 = Jround((num(w_88922) * d_88924)); double H5_88926 = Jround((num(h4_88923) * d_88924));
if ((!equal(get(c2_88920, NM(51), SITE(147429)), Value(W6_88925)) || !equal(get(c2_88920, NM(338), SITE(147430)), Value(H5_88926)))) {
{
(void)({ const double t228963 = W6_88925; set(c2_88920, NM(51), Value(t228963), SITE(147431)); t228963; });
(void)({ const double t228964 = H5_88926; set(c2_88920, NM(338), Value(t228964), SITE(147432)); t228964; });
}
}
Value m3_88927 = f4252(t_88919); double S37_88928 = ({ double t228965 = (num(w_88922) / 128.0); Jmin(t228965, (num(h4_88923) / 172.0)); });
(void)({ const Value t228966 = x_88921; ({ const Value t228967[] = {Value(d_88924), Value(0.0), Value(0.0), Value(d_88924), Value(0.0), Value(0.0)}; invoke(t228966, NM(1008), SITE(147433), t228967, uint32_t(6)); }); });
(void)({ const Value t228968 = x_88921; ({ const Value t228969[] = {Value(0.0), Value(0.0), w_88922, h4_88923}; invoke(t228968, NM(1687), SITE(147434), t228969, uint32_t(4)); }); });
(void)({ const Value t228970 = x_88921; ({ const Value t228971[] = {Value((num(w_88922) / 2.0)), Value(((num(h4_88923) / 2.0) + (4.0 * S37_88928)))}; invoke(t228970, NM(153), SITE(147435), t228971, uint32_t(2)); }); });
(void)({ const Value t228972 = x_88921; ({ const Value t228973[] = {Value(S37_88928), Value(S37_88928)}; invoke(t228972, NM(128), SITE(147436), t228973, uint32_t(2)); }); });
for (Walk t228974(listed({Value((-1.0)), Value(1.0)})); t228974.next();) { Value s2_88943 = t228974.now();
{
bool on13_88944 = equal(get(m3_88927, NM(77), SITE(147437)), s2_88943);
(void)({ const Value t228975 = (on13_88944 ? TX(13796) : TX(13797)); set(x_88921, NM(131), t228975, SITE(147438)); t228975; });
(void)({ const double t228976 = 3.0; set(x_88921, NM(135), Value(t228976), SITE(147439)); t228976; });
(void)({ const Value t228977 = TX(70); set(x_88921, NM(130), t228977, SITE(147440)); t228977; });
(void)({ const Value t228978 = TX(70); set(x_88921, NM(129), t228978, SITE(147441)); t228978; });
double a0_88945 = (((-M_PI) / 2.0) + (num(s2_88943) * 0.22)); double a1_88946 = (((-M_PI) / 2.0) + (num(s2_88943) * 0.74)); double r_88947 = 82.0;
(void)({ const Value t228979 = x_88921; invoke(t228979, NM(132), SITE(147442), nullptr, uint32_t(0)); });
(void)({ const Value t228980 = x_88921; ({ const Value t228981[] = {Value(0.0), Value(0.0), Value(r_88947), Value(a0_88945), Value(a1_88946), Value(less(s2_88943, Value(0.0), 0))}; invoke(t228980, NM(146), SITE(147443), t228981, uint32_t(6)); }); });
(void)({ const Value t228982 = x_88921; invoke(t228982, NM(136), SITE(147444), nullptr, uint32_t(0)); });
double ex_88948 = (std::cos(a1_88946) * r_88947); double ey_88949 = (std::sin(a1_88946) * r_88947); double ux_88950 = ((-std::sin(a1_88946)) * num(s2_88943)); double uy_88951 = (std::cos(a1_88946) * num(s2_88943));
(void)({ const Value t228983 = x_88921; invoke(t228983, NM(132), SITE(147445), nullptr, uint32_t(0)); });
(void)({ const Value t228984 = x_88921; ({ const Value t228985[] = {Value(((ex_88948 - (ux_88950 * 8.0)) - (uy_88951 * 6.0))), Value(((ey_88949 - (uy_88951 * 8.0)) + (ux_88950 * 6.0)))}; invoke(t228984, NM(139), SITE(147446), t228985, uint32_t(2)); }); });
(void)({ const Value t228986 = x_88921; ({ const Value t228987[] = {Value(ex_88948), Value(ey_88949)}; invoke(t228986, NM(138), SITE(147447), t228987, uint32_t(2)); }); });
(void)({ const Value t228988 = x_88921; ({ const Value t228989[] = {Value(((ex_88948 - (ux_88950 * 8.0)) + (uy_88951 * 6.0))), Value(((ey_88949 - (uy_88951 * 8.0)) - (ux_88950 * 6.0)))}; invoke(t228988, NM(138), SITE(147448), t228989, uint32_t(2)); }); });
(void)({ const Value t228990 = x_88921; invoke(t228990, NM(136), SITE(147449), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t228991 = x_88921; ({ const Value t228992[] = {Value(((num(get(m3_88927, NM(335), SITE(147450))) * M_PI) / 180.0))}; invoke(t228991, NM(526), SITE(147451), t228992, uint32_t(1)); }); });
double pw_88929 = 66.0; double ph_88930 = 132.0;
(void)({ const Value t228993 = TX(13798); set(x_88921, NM(49), t228993, SITE(147452)); t228993; });
(void)f15805(4.5, 9.0, x_88921, pw_88929, ph_88930);
(void)({ const Value t228994 = x_88921; invoke(t228994, NM(134), SITE(147453), nullptr, uint32_t(0)); });
(void)({ const Value t228995 = TX(5410); set(x_88921, NM(49), t228995, SITE(147454)); t228995; });
(void)f15805(3.0, 9.0, x_88921, pw_88929, ph_88930);
(void)({ const Value t228996 = x_88921; invoke(t228996, NM(134), SITE(147455), nullptr, uint32_t(0)); });
(void)({ const Value t228997 = x_88921; invoke(t228997, NM(54), SITE(147456), nullptr, uint32_t(0)); });
(void)f15805(0.0, 9.0, x_88921, pw_88929, ph_88930);
(void)({ const Value t228998 = x_88921; invoke(t228998, NM(254), SITE(147457), nullptr, uint32_t(0)); });
double top2_88932 = (-22.0); double foot7_88933 = (ph_88930 / 2.0);
Value g_88937 = ({ const Value t228999 = x_88921; ({ const Value t229000[] = {Value(0.0), Value(((-ph_88930) / 2.0)), Value(0.0), Value(top2_88932)}; invoke(t228999, NM(225), SITE(147458), t229000, uint32_t(4)); }); });
(void)({ const Value t229001 = g_88937; ({ const Value t229002[] = {Value(0.0), TX(13799)}; invoke(t229001, NM(226), SITE(147459), t229002, uint32_t(2)); }); });
(void)({ const Value t229003 = g_88937; ({ const Value t229004[] = {Value(1.0), TX(13800)}; invoke(t229003, NM(226), SITE(147460), t229004, uint32_t(2)); }); });
(void)({ const Value t229005 = g_88937; set(x_88921, NM(49), t229005, SITE(147461)); t229005; });
(void)({ const Value t229006 = x_88921; ({ const Value t229007[] = {Value(((-pw_88929) / 2.0)), Value(((-ph_88930) / 2.0)), Value(pw_88929), Value((((ph_88930 / 2.0) + top2_88932) + 1.0))}; invoke(t229006, NM(235), SITE(147462), t229007, uint32_t(4)); }); });
(void)({ const Value t229008 = TX(13801); set(x_88921, NM(49), t229008, SITE(147463)); t229008; });
(void)({ const Value t229009 = x_88921; ({ const Value t229010[] = {Value(((-pw_88929) / 2.0)), Value(top2_88932), Value(pw_88929), Value((foot7_88933 - top2_88932))}; invoke(t229009, NM(235), SITE(147464), t229010, uint32_t(4)); }); });
(void)({ const Value t229011 = TX(13802); set(x_88921, NM(49), t229011, SITE(147465)); t229011; });
(void)({ const Value t229012 = x_88921; invoke(t229012, NM(132), SITE(147466), nullptr, uint32_t(0)); });
(void)({ const Value t229013 = x_88921; ({ const Value t229014[] = {Value(((-pw_88929) / 2.0)), Value((top2_88932 + 1.0))}; invoke(t229013, NM(139), SITE(147467), t229014, uint32_t(2)); }); });
{ double i_88958 = 0.0;
for (; (i_88958 <= 12.0); (i_88958 = (i_88958 + 1.0))) {
(void)({ const Value t229016 = x_88921; ({ const Value t229017[] = {Value((((-pw_88929) / 2.0) + ((i_88958 * pw_88929) / 12.0))), Value(({ double t229018 = ((top2_88932 - 3.0) - (2.4 * std::sin(((i_88958 * 1.3) + 0.6)))); (t229018 - (1.6 * std::sin((i_88958 * 2.9)))); }))}; invoke(t229016, NM(138), SITE(147468), t229017, uint32_t(2)); }); });
} }
(void)({ const Value t229019 = x_88921; ({ const Value t229020[] = {Value((pw_88929 / 2.0)), Value((top2_88932 + 1.0))}; invoke(t229019, NM(138), SITE(147469), t229020, uint32_t(2)); }); });
(void)({ const Value t229021 = x_88921; invoke(t229021, NM(134), SITE(147470), nullptr, uint32_t(0)); });
(void)({ const Value t229022 = TX(13803); set(x_88921, NM(49), t229022, SITE(147471)); t229022; });
(void)({ const Value t229023 = x_88921; invoke(t229023, NM(132), SITE(147472), nullptr, uint32_t(0)); });
(void)({ const Value t229024 = x_88921; ({ const Value t229025[] = {Value(f15807(Value(0.0), 0.0, m3_88927)), Value(top2_88932)}; invoke(t229024, NM(139), SITE(147473), t229025, uint32_t(2)); }); });
(void)({ const Value t229026 = x_88921; ({ const Value t229027[] = {Value(f15807(Value(1.0), 0.0, m3_88927)), Value(top2_88932)}; invoke(t229026, NM(138), SITE(147474), t229027, uint32_t(2)); }); });
(void)({ const Value t229028 = x_88921; ({ const Value t229029[] = {Value(f15807(Value(1.0), 1.0, m3_88927)), Value(foot7_88933)}; invoke(t229028, NM(138), SITE(147475), t229029, uint32_t(2)); }); });
(void)({ const Value t229030 = x_88921; ({ const Value t229031[] = {Value(f15807(Value(0.0), 1.0, m3_88927)), Value(foot7_88933)}; invoke(t229030, NM(138), SITE(147476), t229031, uint32_t(2)); }); });
(void)({ const Value t229032 = x_88921; invoke(t229032, NM(134), SITE(147477), nullptr, uint32_t(0)); });
(void)({ const Value t229033 = TX(13804); set(x_88921, NM(49), t229033, SITE(147478)); t229033; });
for (Walk t229034(listed({Value(0.02), Value(0.98)})); t229034.next();) { Value u_88959 = t229034.now();
{
(void)({ const Value t229035 = x_88921; invoke(t229035, NM(132), SITE(147479), nullptr, uint32_t(0)); });
(void)({ const Value t229036 = x_88921; ({ const Value t229037[] = {Value(f15807(u_88959, 0.0, m3_88927)), Value(top2_88932)}; invoke(t229036, NM(139), SITE(147480), t229037, uint32_t(2)); }); });
(void)({ const Value t229038 = x_88921; ({ const Value t229039[] = {Value(f15807(add(u_88959, Value(0.022)), 0.0, m3_88927)), Value(top2_88932)}; invoke(t229038, NM(138), SITE(147481), t229039, uint32_t(2)); }); });
(void)({ const Value t229040 = x_88921; ({ const Value t229041[] = {Value(f15807(add(u_88959, Value(0.022)), 1.0, m3_88927)), Value(foot7_88933)}; invoke(t229040, NM(138), SITE(147482), t229041, uint32_t(2)); }); });
(void)({ const Value t229042 = x_88921; ({ const Value t229043[] = {Value(f15807(u_88959, 1.0, m3_88927)), Value(foot7_88933)}; invoke(t229042, NM(138), SITE(147483), t229043, uint32_t(2)); }); });
(void)({ const Value t229044 = x_88921; invoke(t229044, NM(134), SITE(147484), nullptr, uint32_t(0)); });
}
}
{ double i_88960 = 0.0;
for (; (i_88960 < 7.0); (i_88960 = (i_88960 + 1.0))) {
{
double z_88961 = ({ double t229046 = (i_88960 + 1.0); (t229046 - Jmod((num(t_88919) * 1.9), 1.0)); }); double a2_88962 = (1.0 / (1.0 + (z_88961 * 1.15))); double b_88963 = (1.0 / (1.0 + ((z_88961 + 0.42) * 1.15)));
if ((a2_88962 <= 0.0)) {
continue;
}
double v0_88964 = Jmin(1.0, (a2_88962 * 1.32)); double v1_88965 = Jmin(1.0, (b_88963 * 1.32));
if ((v0_88964 <= v1_88965)) {
continue;
}
(void)({ const Value t229047 = x_88921; invoke(t229047, NM(132), SITE(147485), nullptr, uint32_t(0)); });
(void)({ const Value t229048 = x_88921; ({ const Value t229049[] = {Value(f15807(Value(0.489), v1_88965, m3_88927)), f15808(v1_88965, top2_88932, foot7_88933)}; invoke(t229048, NM(139), SITE(147486), t229049, uint32_t(2)); }); });
(void)({ const Value t229050 = x_88921; ({ const Value t229051[] = {Value(f15807(Value(0.511), v1_88965, m3_88927)), f15808(v1_88965, top2_88932, foot7_88933)}; invoke(t229050, NM(138), SITE(147487), t229051, uint32_t(2)); }); });
(void)({ const Value t229052 = x_88921; ({ const Value t229053[] = {Value(f15807(Value(0.511), v0_88964, m3_88927)), f15808(v0_88964, top2_88932, foot7_88933)}; invoke(t229052, NM(138), SITE(147488), t229053, uint32_t(2)); }); });
(void)({ const Value t229054 = x_88921; ({ const Value t229055[] = {Value(f15807(Value(0.489), v0_88964, m3_88927)), f15808(v0_88964, top2_88932, foot7_88933)}; invoke(t229054, NM(138), SITE(147489), t229055, uint32_t(2)); }); });
(void)({ const Value t229056 = x_88921; invoke(t229056, NM(134), SITE(147490), nullptr, uint32_t(0)); });
}
} }
double v_88938 = 0.72; double cw_88939 = 25.0; double cx_88940 = f15807(Value((0.28 + (0.44 * num(get(m3_88927, NM(493), SITE(147491)))))), v_88938, m3_88927); Value cy_88941 = f15808(v_88938, top2_88932, foot7_88933); double lean5_88942 = (num(({ double t229063 = ({ double t229061 = ({ Value t229059 = ({ const Value t229057[] = {Value(1.15), Value(1.6), Value(Jmod(num(t_88919), G.ROUND_4117))}; call(G.ease12_4115, undefined, t229057, uint32_t(3)); }); (num(t229059) - num(({ const Value t229058[] = {Value(1.6), Value(2.05), Value(Jmod(num(t_88919), G.ROUND_4117))}; call(G.ease12_4115, undefined, t229058, uint32_t(3)); }))); }); (t229061 - num(({ const Value t229060[] = {Value(4.65), Value(5.1), Value(Jmod(num(t_88919), G.ROUND_4117))}; call(G.ease12_4115, undefined, t229060, uint32_t(3)); }))); }); add(Value(t229063), ({ const Value t229062[] = {Value(5.1), Value(5.55), Value(Jmod(num(t_88919), G.ROUND_4117))}; call(G.ease12_4115, undefined, t229062, uint32_t(3)); })); })) * 0.06);
(void)({ const Value t229064 = x_88921; ({ const Value t229065[] = {Value(cx_88940), cy_88941}; invoke(t229064, NM(153), SITE(147492), t229065, uint32_t(2)); }); });
(void)({ const Value t229066 = TX(12730); set(x_88921, NM(49), t229066, SITE(147493)); t229066; });
(void)({ const Value t229067 = x_88921; invoke(t229067, NM(132), SITE(147494), nullptr, uint32_t(0)); });
(void)({ const Value t229068 = x_88921; ({ const Value t229069[] = {Value(0.0), Value(0.5), Value((cw_88939 * 0.56)), Value(2.2), Value(0.0), Value(0.0), Value(G.TAU65_4114)}; invoke(t229068, NM(133), SITE(147495), t229069, uint32_t(7)); }); });
(void)({ const Value t229070 = x_88921; invoke(t229070, NM(134), SITE(147496), nullptr, uint32_t(0)); });
(void)({ const Value t229071 = x_88921; ({ const Value t229072[] = {Value((-lean5_88942))}; invoke(t229071, NM(526), SITE(147497), t229072, uint32_t(1)); }); });
(void)({ const Value t229073 = TX(4812); set(x_88921, NM(49), t229073, SITE(147498)); t229073; });
(void)({ const Value t229074 = x_88921; ({ const Value t229075[] = {Value(((-cw_88939) * 0.47)), Value((-5.0)), Value(5.0), Value(5.4)}; invoke(t229074, NM(235), SITE(147499), t229075, uint32_t(4)); }); });
(void)({ const Value t229076 = x_88921; ({ const Value t229077[] = {Value(((cw_88939 * 0.47) - 5.0)), Value((-5.0)), Value(5.0), Value(5.4)}; invoke(t229076, NM(235), SITE(147500), t229077, uint32_t(4)); }); });
(void)({ const Value t229078 = TX(13805); set(x_88921, NM(49), t229078, SITE(147501)); t229078; });
(void)({ const Value t229079 = x_88921; invoke(t229079, NM(132), SITE(147502), nullptr, uint32_t(0)); });
(void)({ const Value t229080 = x_88921; ({ const Value t229081[] = {Value(((-cw_88939) / 2.0)), Value((-12.0)), Value(cw_88939), Value(9.4), Value(2.4)}; invoke(t229080, NM(1468), SITE(147503), t229081, uint32_t(5)); }); });
(void)({ const Value t229082 = x_88921; invoke(t229082, NM(134), SITE(147504), nullptr, uint32_t(0)); });
(void)({ const Value t229083 = x_88921; invoke(t229083, NM(132), SITE(147505), nullptr, uint32_t(0)); });
(void)({ const Value t229084 = x_88921; ({ const Value t229085[] = {Value(((-cw_88939) * 0.38)), Value((-11.5))}; invoke(t229084, NM(139), SITE(147506), t229085, uint32_t(2)); }); });
(void)({ const Value t229086 = x_88921; ({ const Value t229087[] = {Value(((-cw_88939) * 0.27)), Value((-18.4))}; invoke(t229086, NM(138), SITE(147507), t229087, uint32_t(2)); }); });
(void)({ const Value t229088 = x_88921; ({ const Value t229089[] = {Value((cw_88939 * 0.27)), Value((-18.4))}; invoke(t229088, NM(138), SITE(147508), t229089, uint32_t(2)); }); });
(void)({ const Value t229090 = x_88921; ({ const Value t229091[] = {Value((cw_88939 * 0.38)), Value((-11.5))}; invoke(t229090, NM(138), SITE(147509), t229091, uint32_t(2)); }); });
(void)({ const Value t229092 = x_88921; invoke(t229092, NM(134), SITE(147510), nullptr, uint32_t(0)); });
(void)({ const Value t229093 = TX(13806); set(x_88921, NM(49), t229093, SITE(147511)); t229093; });
(void)({ const Value t229094 = x_88921; invoke(t229094, NM(132), SITE(147512), nullptr, uint32_t(0)); });
(void)({ const Value t229095 = x_88921; ({ const Value t229096[] = {Value(((-cw_88939) * 0.31)), Value((-12.0))}; invoke(t229095, NM(139), SITE(147513), t229096, uint32_t(2)); }); });
(void)({ const Value t229097 = x_88921; ({ const Value t229098[] = {Value(((-cw_88939) * 0.235)), Value((-17.3))}; invoke(t229097, NM(138), SITE(147514), t229098, uint32_t(2)); }); });
(void)({ const Value t229099 = x_88921; ({ const Value t229100[] = {Value((cw_88939 * 0.235)), Value((-17.3))}; invoke(t229099, NM(138), SITE(147515), t229100, uint32_t(2)); }); });
(void)({ const Value t229101 = x_88921; ({ const Value t229102[] = {Value((cw_88939 * 0.31)), Value((-12.0))}; invoke(t229101, NM(138), SITE(147516), t229102, uint32_t(2)); }); });
(void)({ const Value t229103 = x_88921; invoke(t229103, NM(134), SITE(147517), nullptr, uint32_t(0)); });
(void)({ const Value t229104 = TX(13807); set(x_88921, NM(49), t229104, SITE(147518)); t229104; });
(void)({ const Value t229105 = x_88921; ({ const Value t229106[] = {Value((((-cw_88939) / 2.0) + 1.0)), Value((-5.6)), Value((cw_88939 - 2.0)), Value(2.6)}; invoke(t229105, NM(235), SITE(147519), t229106, uint32_t(4)); }); });
(void)({ const Value t229107 = TX(13808); set(x_88921, NM(49), t229107, SITE(147520)); t229107; });
(void)({ const Value t229108 = x_88921; ({ const Value t229109[] = {Value(((-cw_88939) * 0.46)), Value((-10.4)), Value(5.4), Value(2.5)}; invoke(t229108, NM(235), SITE(147521), t229109, uint32_t(4)); }); });
(void)({ const Value t229110 = x_88921; ({ const Value t229111[] = {Value(((cw_88939 * 0.46) - 5.4)), Value((-10.4)), Value(5.4), Value(2.5)}; invoke(t229110, NM(235), SITE(147522), t229111, uint32_t(4)); }); });
(void)({ const Value t229112 = TX(13809); set(x_88921, NM(49), t229112, SITE(147523)); t229112; });
(void)({ const Value t229113 = x_88921; ({ const Value t229114[] = {Value((-3.0)), Value((-8.6)), Value(6.0), Value(2.0)}; invoke(t229113, NM(235), SITE(147524), t229114, uint32_t(4)); }); });
(void)({ const Value t229115 = x_88921; invoke(t229115, NM(61), SITE(147525), nullptr, uint32_t(0)); });
return undefined;
}
// partsOf 139383
Value w15859(const Call& c) { Globals& G = *now_; (void)c;     Value k_89093 = c[0]; 
return ({ const Value t229559 = get(element(G.KITS_161, k_89093), NM(589), SITE(147902)); ({ const Value t229560[] = {Value(function(w15860, "", 2, {}, 2)), Value(0.0)}; invoke(t229559, NM(473), SITE(147903), t229560, uint32_t(2)); }); });
}
// SATURDAY 140016
Value w15894(const Call& c) { (void)c;     Value w_89164 = c[0]; 
return ((Jmod(num(w_89164), 2.0) == 0.0) ? ((equal(w_89164, Value(8.0)) || equal(w_89164, Value(16.0))) ? listed({TX(511), TX(3005)}) : listed({TX(511)})) : ({ const Value t229647 = element(made(SHAPE(2225), {listed({TX(2928)}), listed({TX(2799)}), listed({TX(2928), TX(2278)}), listed({TX(2928), TX(2799)}), listed({TX(2928)}), listed({TX(2937), TX(2799)}), listed({TX(2928)}), listed({TX(2928), TX(2799), TX(2278)}), listed({TX(2928), TX(3030)}), listed({TX(3012), TX(2937)})}), w_89164); truthy(t229647) ? t229647 : listed({TX(2928)}); }));
}
// ok 140699
Value w16015(const Call& c) { (void)c;     Value s2_89368 = c[0]; 
return lengthOf(get(s2_89368, NM(1363), SITE(148234)), SITE(148235));
}
// text 140713
Value w16057(const Call& c) { (void)c;      
return TX(13907);
}
// function 140856
Value w16086(const Call& c) { Globals& G = *now_; (void)c;     Value x_89426 = c[0]; 
return Value(equal(get(({ Value t230129 = G.FAULTS_4177; element(t230129, get(x_89426, NM(154), SITE(148324))); }), NM(1640), SITE(148325)), TX(2730)));
}
// gain 141855
Value w16198(const Call& c) { (void)c;     Value s2_89730 = c[0]; Value e_89731 = c[1]; Value id_89732 = c[2]; Value p_89733 = c[3]; 
Value l_89734 = ({ Value t231309; t231309 = ({ const Value t231311 = ({ Value t231310 = get(s2_89730, NM(1895), SITE(149232)); element(t231310, get(e_89731, NM(1925), SITE(149233))); }); if (t231311.none()) goto L231308; element(t231311, id_89732); }); L231308: t231309; }); double k_89735 = (std::ceil((num(get(s2_89730, NM(1789), SITE(149234))) / 2.0)) - 1.0);
if (truthy(l_89734)) {
(void)({ const Value t231313 = add(({ const Value t231312 = element(l_89734, k_89735); truthy(t231312) ? t231312 : Value(0.0); }), p_89733); put(l_89734, Value(k_89735), t231313); t231313; });
}
return undefined;
}
// function 142649
Value w16239(const Call& c) { (void)c;   const Value s2_89798 = c.fn->held_()[0]; const Value x_89819 = c.fn->held_()[1];  Value r_89820 = c[0]; 
return f4486(s2_89798, get(x_89819, NM(107), SITE(149539)), r_89820);
}
// d 142700
Value f16257(Value v_89871, Value name_89872, Value note2_89873, Value e_89856) { Globals& G = *now_; 
return ({ const Value t231830[] = {glue({name_89872, TX(2680), ({ const Value t231831[] = {({ const Value t231832[] = {e_89856, v_89871}; call(G.clampDial_4336, undefined, t231832, uint32_t(2)); })}; call(G.sec4_4152, undefined, t231831, uint32_t(1)); })}), listed({TX(2025), ({ const Value t231833[] = {e_89856, v_89871}; call(G.clampDial_4336, undefined, t231833, uint32_t(2)); })}), made(SHAPE(2278), {note2_89873, ({ const Value t231834[] = {e_89856, v_89871}; call(G.clampDial_4336, undefined, t231834, uint32_t(2)); })})}; call(G.ch_4359, undefined, t231830, uint32_t(3)); });
}
// function 142728
Value w16277(const Call& c) { Globals& G = *now_; (void)c;     const Value t231991 = listOf(c[0]); Value k_89908 = element(t231991, 0.0); Value v_89909 = element(t231991, 1.0); 
return listed({({ const Value t231992[] = {k_89908}; call(G.cap2_4214, undefined, t231992, uint32_t(1)); }), ({ const Value t231993[] = {v_89909}; call(G.plus_4219, undefined, t231993, uint32_t(1)); })});
}
// function 142728
Value w16278(const Call& c) { (void)c;   const Value p_89907 = c.fn->held_()[0];  const Value t231994 = listOf(c[0]); Value k_89910 = element(t231994, 0.0); Value n3_89911 = element(t231994, 1.0); 
return listed({n3_89911, ({ const Value t231995 = get(p_89907, NM(1791), SITE(149987)); ({ const Value t231996[] = {k_89910}; invoke(t231995, NM(241), SITE(149988), t231996, uint32_t(1)); }); })});
}
// function 142729
Value w16280(const Call& c) { (void)c;     Value x_89914 = c[0]; 
return element(x_89914, 1.0);
}
// travel 142877
Value w16377(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_90078 = c[0]; 
(void)({ const Value t232686 = ({ const Value t232685 = get(self, NM(3285), SITE(150711)); invoke(t232685, NM(3277), SITE(150712), nullptr, uint32_t(0)); }); ({ const Value t232687[] = {TX(2289), v_90078}; invoke(t232686, NM(421), SITE(150713), t232687, uint32_t(2)); }); });
return undefined;
}
// swing2 144290
Value w16533(const Call& c) { (void)c;     Value t_90491 = c[0]; Value from3_90492 = c[1]; 
return Value((-std::cos(((num(t_90491) - num(from3_90492)) * 9.0))));
}
// LIVE 144361
Value w16556(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE7_4485;
}
// function 145191
Value w16667(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90766 = c.fn->held_()[0];  Value p_90767 = c[0]; 
Value d_90768 = ({ const Value t234473 = get(get(c2_90766, NM(81), SITE(152447)), NM(2087), SITE(152448)); truthy(t234473) ? t234473 : construct(global(NM(486), SITE(152449)), nullptr, uint32_t(0)); }); Value lit6_90769 = ({ const Value t234478 = ({ const Value t234477 = ({ const Value t234475 = get(get(c2_90766, NM(81), SITE(152450)), NM(3669), SITE(152451)); truthy(t234475) ? t234475 : Value(less(({ const Value t234474 = d_90768; invoke(t234474, NM(1272), SITE(152452), nullptr, uint32_t(0)); }), Value(18.0), 1)); }); truthy(t234477) ? t234477 : Value(less(({ const Value t234476 = d_90768; invoke(t234476, NM(1272), SITE(152453), nullptr, uint32_t(0)); }), Value(7.0), 0)); }); truthy(t234478) ? t234478 : Value((Jmod(num(get(c2_90766, NM(93), SITE(152454))), 40.0) < 26.0)); });
if (truthy(lit6_90769)) {
(void)({ const Value t234479 = p_90767; ({ const Value t234480[] = {Value(0.14), Value(0.12), Value(0.3), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.7), Value(0.2)}; invoke(t234479, NM(280), SITE(152455), t234480, uint32_t(6)); }); });
}
(void)({ const Value t234481 = p_90767; ({ const Value t234482[] = {Value(0.125), Value(0.024), Value(0.01), Value(0.05), TX(2275), Value(0.0)}; invoke(t234481, NM(97), SITE(152456), t234482, uint32_t(6)); }); });
if (truthy(lit6_90769)) {
(void)({ const Value t234483 = p_90767; ({ const Value t234484[] = {Value(0.13), Value(0.085), Value(0.008), Value((0.014 + (0.002 * std::sin((num(get(c2_90766, NM(93), SITE(152457))) * 14.0))))), TX(14745), Value(0.0)}; invoke(t234483, NM(586), SITE(152458), t234484, uint32_t(6)); }); });
}
(void)({ const Value t234485 = p_90767; ({ const Value t234486[] = {Value((-0.02)), Value(0.2), Value(0.042), G.BRASS_4456}; invoke(t234485, NM(80), SITE(152459), t234486, uint32_t(4)); }); });
(void)({ const Value t234487 = p_90767; ({ const Value t234488[] = {Value((-0.02)), Value(0.2), Value(0.034), TX(3977), Value(0.0)}; invoke(t234487, NM(80), SITE(152460), t234488, uint32_t(5)); }); });
double h4_90770 = ({ double t234491 = Jmod(num(({ const Value t234489 = d_90768; invoke(t234489, NM(1272), SITE(152461), nullptr, uint32_t(0)); })), 12.0); (t234491 + (num(({ const Value t234490 = d_90768; invoke(t234490, NM(1273), SITE(152462), nullptr, uint32_t(0)); })) / 60.0)); }); double m3_90771 = (num(({ const Value t234492 = d_90768; invoke(t234492, NM(1273), SITE(152463), nullptr, uint32_t(0)); })) / 60.0);
(void)({ const Value t234493 = p_90767; ({ const Value t234494[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin(((h4_90770 / 12.0) * num(G.TAU69_4439))) * 0.018))), Value((0.2 + (std::cos(((h4_90770 / 12.0) * num(G.TAU69_4439))) * 0.018)))})}), G.INK11_4443, Value(0.006)}; invoke(t234493, NM(156), SITE(152464), t234494, uint32_t(3)); }); });
(void)({ const Value t234495 = p_90767; ({ const Value t234496[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin((m3_90771 * num(G.TAU69_4439))) * 0.029))), Value((0.2 + (std::cos((m3_90771 * num(G.TAU69_4439))) * 0.029)))})}), G.INK11_4443, Value(0.004)}; invoke(t234495, NM(156), SITE(152465), t234496, uint32_t(3)); }); });
if (truthy(get(get(c2_90766, NM(81), SITE(152466)), NM(3670), SITE(152467)))) {
return undefined;
}
if (truthy(lit6_90769)) {
(void)({ const Value t234497 = p_90767; ({ const Value t234498[] = {Value(0.04), Value(0.0), Value(function(w16668, "", 1, {c2_90766}, 2))}; invoke(t234497, NM(404), SITE(152468), t234498, uint32_t(3)); }); });
} else {
{
(void)({ const Value t234499 = p_90767; ({ const Value t234500[] = {TX(14746), TX(13157), Value(0.0)}; invoke(t234499, NM(755), SITE(152469), t234500, uint32_t(3)); }); });
(void)({ const Value t234501 = p_90767; ({ const Value t234502[] = {Value((-0.23)), Value(0.058), Value(0.13), Value(0.018), TX(14747), Value(0.0)}; invoke(t234501, NM(97), SITE(152470), t234502, uint32_t(6)); }); });
}
}
return undefined;
}
// function 145466
Value w16712(const Call& c) { (void)c;     Value p2_90906 = c[0]; 
(void)({ const Value t234776 = p2_90906; ({ const Value t234777[] = {Value((-0.03)), Value((-0.02)), Value(0.06), Value(0.04), TX(3942)}; invoke(t234776, NM(97), SITE(152682), t234777, uint32_t(5)); }); });
(void)({ const Value t234778 = p2_90906; ({ const Value t234779[] = {Value(0.0), Value(0.0), Value(0.06), Value(1.0), Value(5.3), TX(14648), Value(0.014)}; invoke(t234778, NM(146), SITE(152683), t234779, uint32_t(7)); }); });
(void)({ const Value t234780 = p2_90906; ({ const Value t234781[] = {Value(0.04), Value((-0.012)), Value(0.08), Value(0.024), TX(14648)}; invoke(t234780, NM(97), SITE(152684), t234781, uint32_t(5)); }); });
return undefined;
}
// function 145488
Value w16718(const Call& c) { (void)c;     Value q2_90918 = c[0]; 
return Value(!equal(get(q2_90918, NM(1789), SITE(152709)), Value(0.0)));
}
// HIGH 145580
Value w16754(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH7_4538);
}
// function 146691
Value w16872(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91183 = c.fn->held_()[0]; const Value h4_91184 = c.fn->held_()[1]; const Value up6_91190 = c.fn->held_()[2]; const Value d_91187 = c.fn->held_()[3]; const Value wet6_91188 = c.fn->held_()[4]; const Value s2_91185 = c.fn->held_()[5]; const Value t_91186 = c.fn->held_()[6];  Value p2_91194 = c[0]; 
(void)({ const Value t235658 = p2_91194; ({ const Value t235659[] = {Value(0.0), Value(0.0), w_91183, h4_91184, ({ const Value t235660[] = {up6_91190}; call(G.css10_4518, undefined, t235660, uint32_t(1)); }), Value(0.0)}; invoke(t235658, NM(97), SITE(153324), t235659, uint32_t(6)); }); });
if ((less(d_91187, Value(0.35), 0) && !truthy(wet6_91188))) {
{
{ double n3_91199 = 0.0;
for (; (n3_91199 < 7.0); (n3_91199 = (n3_91199 + 1.0))) {
(void)({ const Value t235662 = p2_91194; ({ const Value t235663[] = {Value(((Jmod((n3_91199 * 37.0), 100.0) / 100.0) * num(w_91183))), Value((num(h4_91184) * (0.62 + (Jmod((n3_91199 * 23.0), 36.0) / 100.0)))), Value(0.008), Value(0.008), TX(14890), Value(0.0)}; invoke(t235662, NM(97), SITE(153325), t235663, uint32_t(6)); }); });
} }
if (truthy(get(s2_91185, NM(1038), SITE(153326)))) {
{
double u_91200 = Jmod(num(t_91186), 5.0);
if ((u_91200 < 0.5)) {
(void)({ const Value t235664 = p2_91194; ({ const Value t235665[] = {listed({listed({Value(({ double t235666 = (num(w_91183) * 0.1); (t235666 + (u_91200 * num(w_91183))); })), Value(((num(h4_91184) * 0.95) - (u_91200 * 0.2)))}), listed({Value((({ double t235667 = (num(w_91183) * 0.1); (t235667 + (u_91200 * num(w_91183))); }) - 0.12)), Value((((num(h4_91184) * 0.95) - (u_91200 * 0.2)) + 0.05))})}), TX(252), Value(0.008)}; invoke(t235664, NM(156), SITE(153327), t235665, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t235668 = p2_91194; ({ const Value t235669[] = {listed({listed({Value((num(w_91183) * 0.3)), Value((num(h4_91184) * 0.62))}), listed({Value((num(w_91183) * 0.72)), Value((num(h4_91184) * 0.92))}), listed({Value((num(w_91183) * 1.2)), Value((num(h4_91184) * 0.62))})}), f16869((equal(wet6_91188, Value(2.0)) ? listed({Value(230.0), Value(236.0), Value(238.0)}) : listed({Value(128.0), Value(78.0), Value(62.0)})), d_91187), Value(0.0)}; invoke(t235668, NM(571), SITE(153328), t235669, uint32_t(3)); }); });
(void)({ const Value t235670 = p2_91194; ({ const Value t235671[] = {Value((num(w_91183) * 0.36)), Value(0.0), w_91183, Value((num(h4_91184) * 0.63)), f16869(listed({Value(196.0), Value(180.0), Value(150.0)}), d_91187), Value(0.0)}; invoke(t235670, NM(97), SITE(153329), t235671, uint32_t(6)); }); });
(void)({ const Value t235672 = p2_91194; ({ const Value t235673[] = {Value((num(w_91183) * 0.8)), Value((num(h4_91184) * 0.74)), Value(0.07), Value(0.2), f16869(listed({Value(128.0), Value(78.0), Value(62.0)}), d_91187), Value(0.0)}; invoke(t235672, NM(97), SITE(153330), t235673, uint32_t(6)); }); });
bool lit6_91195 = less(d_91187, Value(0.5), 0);
(void)({ const Value t235674 = p2_91194; ({ const Value t235675[] = {Value((num(w_91183) * 0.5)), Value((num(h4_91184) * 0.2)), Value(0.3), Value(0.28), (lit6_91195 ? TX(14891) : f16869(listed({Value(90.0), Value(106.0), Value(116.0)}), d_91187)), f16869(listed({Value(240.0), Value(236.0), Value(224.0)}), d_91187), Value(0.0), Value(0.02)}; invoke(t235674, NM(97), SITE(153331), t235675, uint32_t(8)); }); });
double a2_91196 = (0.5 + (0.5 * std::sin((num(t_91186) * 0.17)))); Value there2_91197 = ({ const Value t235676 = get(s2_91185, NM(3220), SITE(153332)); truthy(t235676) ? t235676 : Value(((Jmod(num(t_91186), 47.0) > 20.0) && (Jmod(num(t_91186), 47.0) < 34.0))); });
if (truthy(there2_91197)) {
{
(void)({ const Value t235677 = p2_91194; ({ const Value t235678[] = {Value((((num(w_91183) * 0.5) + 0.1) + (a2_91196 * 0.08))), Value(((num(h4_91184) * 0.2) + 0.1)), Value(0.042), (lit6_91195 ? TX(14892) : f16869(listed({Value(190.0), Value(150.0), Value(124.0)}), d_91187)), Value(0.0)}; invoke(t235677, NM(80), SITE(153333), t235678, uint32_t(5)); }); });
(void)({ const Value t235679 = p2_91194; ({ const Value t235680[] = {Value((((num(w_91183) * 0.5) + 0.04) + (a2_91196 * 0.08))), Value((num(h4_91184) * 0.2)), Value(0.12), Value(0.07), (lit6_91195 ? TX(14892) : f16869(listed({Value(110.0), Value(96.0), Value(120.0)}), d_91187)), Value(0.0)}; invoke(t235679, NM(97), SITE(153334), t235680, uint32_t(6)); }); });
}
}
(void)({ const Value t235681 = p2_91194; ({ const Value t235682[] = {listed({listed({Value((num(w_91183) * 0.5)), Value(((num(h4_91184) * 0.2) + 0.28))}), listed({Value((num(w_91183) * 0.5)), Value((num(h4_91184) * 0.2))}), listed({Value(({ double t235683 = (num(w_91183) * 0.5); (t235683 + (truthy(there2_91197) ? 0.03 : 0.07)); })), Value(((num(h4_91184) * 0.2) + 0.28))})}), f16869(listed({Value(222.0), Value(214.0), Value(196.0)}), d_91187), Value(0.0)}; invoke(t235681, NM(571), SITE(153335), t235682, uint32_t(3)); }); });
(void)({ const Value t235684 = p2_91194; ({ const Value t235685[] = {glue({TX(14893), Value((num(h4_91184) * 0.26)), TX(1501), Value((num(w_91183) * 0.08)), TX(183), Value((num(h4_91184) * 0.36)), TX(183), Value((num(w_91183) * 0.16)), TX(183), Value((num(h4_91184) * 0.27)), TX(1501), Value((num(w_91183) * 0.26)), TX(183), Value((num(h4_91184) * 0.34)), TX(183), Value((num(w_91183) * 0.34)), TX(183), Value((num(h4_91184) * 0.24)), TX(14894)}), f16869((equal(wet6_91188, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : (equal(get(s2_91185, NM(1309), SITE(153336)), TX(3773)) ? listed({Value(150.0), Value(110.0), Value(56.0)}) : listed({Value(82.0), Value(116.0), Value(66.0)}))), d_91187), Value(0.0)}; invoke(t235684, NM(755), SITE(153337), t235685, uint32_t(3)); }); });
double sw_91198 = (std::sin((num(t_91186) * 1.2)) * 0.06);
(void)({ const Value t235686 = p2_91194; ({ const Value t235687[] = {listed({listed({Value(0.0), Value((num(h4_91184) * 0.58))}), listed({Value((num(w_91183) * 0.36)), Value((num(h4_91184) * 0.56))})}), f16869(listed({Value(210.0), Value(210.0), Value(206.0)}), d_91187), Value(0.005)}; invoke(t235686, NM(156), SITE(153338), t235687, uint32_t(3)); }); });
if (!truthy(wet6_91188)) {
for (Walk t235688(listed({listed({Value(0.08), listed({Value(70.0), Value(96.0), Value(128.0)}), TX(14895)}), listed({Value(0.21), listed({Value(210.0), Value(204.0), Value(190.0)}), TX(14896)})})); t235688.next();) { const Value t235689 = listOf(t235688.now()); Value x_91201 = element(t235689, 0.0); Value c2_91202 = element(t235689, 1.0); Value q2_91203 = element(t235689, 2.0);
(void)({ const Value t235690 = p2_91194; ({ const Value t235691[] = {x_91201, Value((num(h4_91184) * 0.57)), Value(function(w16873, "", 1, {q2_91203, c2_91202, d_91187}, 2)), Value(sw_91198)}; invoke(t235690, NM(404), SITE(153339), t235691, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t235692 = get(s2_91185, NM(3682), SITE(153340)); !truthy(t235692) ? t235692 : Value(!truthy(wet6_91188)); }))) {
{
double u_91205 = Jmod((num(t_91186) * 0.012), 1.0);
(void)({ const Value t235693 = p2_91194; ({ const Value t235694[] = {Value((num(w_91183) * (0.1 + (u_91205 * 0.3)))), Value((num(h4_91184) * 0.27)), Value(function(w16874, "", 1, {d_91187}, 2))}; invoke(t235693, NM(404), SITE(153341), t235694, uint32_t(3)); }); });
}
}
if (equal(wet6_91188, Value(1.0))) {
{ double n3_91207 = 0.0;
for (; (n3_91207 < 24.0); (n3_91207 = (n3_91207 + 1.0))) {
{
double a3_91208 = ((Jmod((n3_91207 * 61.0), 100.0) / 100.0) * num(w_91183)); double b_91209 = (num(h4_91184) - Jmod(({ double t235696 = ((Jmod((n3_91207 * 37.0), 100.0) / 100.0) * num(h4_91184)); (t235696 + (num(t_91186) * 2.6)); }), num(h4_91184)));
(void)({ const Value t235697 = p2_91194; ({ const Value t235698[] = {listed({listed({Value(a3_91208), Value(b_91209)}), listed({Value((a3_91208 - 0.008)), Value((b_91209 - 0.05))})}), TX(3486), Value(0.004)}; invoke(t235697, NM(156), SITE(153342), t235698, uint32_t(3)); }); });
}
} }
}
if (equal(wet6_91188, Value(2.0))) {
{ double n3_91210 = 0.0;
for (; (n3_91210 < 24.0); (n3_91210 = (n3_91210 + 1.0))) {
(void)({ const Value t235700 = p2_91194; ({ const Value t235701[] = {Value(Jmod(({ double t235703 = ((Jmod((n3_91210 * 61.0), 100.0) / 100.0) * num(w_91183)); (t235703 + (0.03 * std::sin(({ double t235702 = (num(t_91186) * 0.8); (t235702 + n3_91210); })))); }), num(w_91183))), Value((num(h4_91184) - Jmod(({ double t235704 = ((Jmod((n3_91210 * 37.0), 100.0) / 100.0) * num(h4_91184)); (t235704 + (num(t_91186) * 0.22)); }), num(h4_91184)))), Value(0.012), Value(0.012), TX(3487), Value(0.0)}; invoke(t235700, NM(97), SITE(153343), t235701, uint32_t(6)); }); });
} }
}
if (equal(wet6_91188, Value(3.0))) {
(void)({ const Value t235705 = p2_91194; ({ const Value t235706[] = {Value(0.0), Value(0.0), w_91183, h4_91184, ({ const Value t235707[] = {({ const Value t235708[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_91187}; call(G.mixc11_4517, undefined, t235708, uint32_t(3)); }), Value(0.55)}; call(G.css10_4518, undefined, t235707, uint32_t(2)); }), Value(0.0)}; invoke(t235705, NM(97), SITE(153344), t235706, uint32_t(6)); }); });
}
return undefined;
}
// function 146793
Value w16897(const Call& c) { (void)c;     Value c2_91254 = c[0]; 
return ({ const Value t235809 = c2_91254; ({ const Value t235810[] = {TX(3494), Value(function(w16898, "", 1, {c2_91254}, 2))}; invoke(t235809, NM(2073), SITE(153442), t235810, uint32_t(2)); }); });
}
// hired 146952
Value w16918(const Call& c) { Globals& G = *now_; (void)c;     Value a2_91305 = c[0]; Value H5_91306 = c[1]; 
return (truthy(({ const Value t235947[] = {H5_91306, TX(2012)}; call(G.has7_4546, undefined, t235947, uint32_t(2)); })) ? a2_91305 : ({ Obj* t235946 = object(2); copyInto(t235946, a2_91305); t235946->put(NM(6), Value(function(w16919, "at", 1, {a2_91305}, 2))); Value{t235946}; }));
}
// function 147094
Value w16960(const Call& c) { (void)c;      
return Value(1.0);
}
// function 147095
Value w16961(const Call& c) { (void)c;     Value c2_91417 = c[0]; 
return Value((less(get(c2_91417, NM(68), SITE(153815)), Value(1.0), 3) && less(get(c2_91417, NM(68), SITE(153816)), Value(4.0), 0)));
}
// function 147552
Value w17027(const Call& c) { (void)c;     Value c2_91594 = c[0]; 
{ double n3_91595 = 0.0;
for (; (n3_91595 < 4.0); (n3_91595 = (n3_91595 + 1.0))) {
{
double a2_91596 = (num(({ Value t236834 = get(get(c2_91594, NM(601), SITE(154124)), NM(37), SITE(154125)); add(t236834, Value(({ double t236833 = ({ double t236831 = (num(get(c2_91594, NM(93), SITE(154126))) * 0.12); (t236831 + (n3_91595 * 2.3)); }); Jmod(t236833, (({ Value t236832 = get(get(c2_91594, NM(601), SITE(154127)), NM(264), SITE(154128)); (num(t236832) - num(get(get(c2_91594, NM(601), SITE(154129)), NM(37), SITE(154130)))); }) + 2.0)); }))); })) - 1.0);
(void)({ const Value t236835 = get(c2_91594, NM(571), SITE(154131)); ({ const Value t236836[] = {({ const Value t236837 = c2_91594; ({ const Value t236838[] = {Value(a2_91596)}; invoke(t236837, NM(76), SITE(154132), t236838, uint32_t(1)); }); }), Value(({ Value t236839 = get(get(c2_91594, NM(2067), SITE(154133)), NM(33), SITE(154134)); (num(t236839) - (0.25 * num(get(get(c2_91594, NM(2067), SITE(154135)), NM(107), SITE(154136))))); })), Value(function(w17028, "", 1, {}, 2))}; invoke(t236835, NM(6), SITE(154137), t236836, uint32_t(3)); }); });
}
} }
return undefined;
}
// amends 147658
Value w17068(const Call& c) { (void)c;     Value d_91698 = c[0]; 
return made(SHAPE(2375), {TX(15044), listed({({ Obj* t237081 = object(8); copyInto(t237081, d_91698); t237081->put(NM(392), TX(2058)); t237081->put(NM(897), TX(3799)); t237081->put(NM(78), Value(19.0)); t237081->put(NM(990), TX(2581)); t237081->put(NM(68), Value(9.2)); t237081->put(NM(463), Value(0.0)); t237081->put(NM(857), Value(function(w17069, "play", 1, {d_91698}, 2))); Value{t237081}; })})});
}
// about 149108
Value w17134(const Call& c) { Globals& G = *now_; (void)c;     Value who4_91884 = c[0]; Value when_91885 = c[1]; 
return ({ const Value t237353 = ({ const Value t237351 = G.LINES6_4660; ({ const Value t237352[] = {Value(function(w17135, "", 1, {who4_91884, when_91885}, 2))}; invoke(t237351, NM(4), SITE(154429), t237352, uint32_t(1)); }); }); ({ const Value t237354[] = {Value(function(w17136, "", 1, {}, 2))}; invoke(t237353, NM(41), SITE(154430), t237354, uint32_t(1)); }); });
}
// S23 149121
Value w17137(const Call& c) { Globals& G = *now_; (void)c;     Value t_91888 = c[0]; Value a2_91889 = c[1]; Value b_91890 = c[2]; 
return ({ const Value t237355[] = {Value(({ double t237356 = (num(t_91888) - num(a2_91889)); (t237356 / (num(b_91890) - num(a2_91889))); }))}; call(G.ease19_4665, undefined, t237355, uint32_t(1)); });
}
// function 149350
Value w17202(const Call& c) { (void)c;   const Value m3_92071 = c.fn->held_()[0]; const Value r_92061 = c.fn->held_()[1]; const Value G14_92060 = c.fn->held_()[2]; const Value c2_92058 = c.fn->held_()[3];  Value p_92073 = c[0]; 
Value x_92074 = ({ Value t237800 = get(m3_92071, NM(0), SITE(154792)); add(t237800, Value(({ Value t237799 = ({ const Value t237798 = get(m3_92071, NM(85), SITE(154793)); truthy(t237798) ? t237798 : Value(1.0); }); (num(t237799) * num(add(r_92061, Value(0.24)))); }))); });
(void)({ const Value t237801 = p_92073; ({ const Value t237802[] = {x_92074, Value(0.0), Value(function(w17203, "", 1, {}, 2))}; invoke(t237801, NM(404), SITE(154794), t237802, uint32_t(3)); }); });
(void)({ const Value t237803 = p_92073; ({ const Value t237804[] = {x_92074, r_92061, Value(function(w17204, "", 1, {G14_92060, x_92074, r_92061, c2_92058}, 2))}; invoke(t237803, NM(404), SITE(154795), t237804, uint32_t(3)); }); });
return undefined;
}
// has 149678
Value w17285(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_92250 = c[0]; 
Value c2_92251 = ({ Value t238240; t238240 = element(({ const Value t238241 = get(self, NM(41), SITE(155164)); if (t238241.none()) goto L238239; get(t238241, NM(3329), SITE(155165)); }), id_92250); L238239: t238240; });
return Value((!!truthy(c2_92251) && !!truthy(({ Value t238243 = get(self, NM(3700), SITE(155166)); element(t238243, ({ const Value t238242 = element(c2_92251, 5.0); truthy(t238242) ? t238242 : Value(0.0); })); }))));
}
// function 150027
Value w17324(const Call& c) { (void)c;   Box* top2_92362 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_92370 = c[0]; 
return Value(less(s2_92370, Value((num(top2_92362->v) * 0.0251)), 1));
}
// ends 150358
Value w17359(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cut3_92479 = c[0]; 
Value r_92480 = get(self, NM(304), SITE(155957)); Value w_92481 = ({ const Value t239080[] = {get(self, NM(392), SITE(155958))}; call(G.HOST_4713, undefined, t239080, uint32_t(1)); });
if (truthy(get(r_92480, NM(900), SITE(155959)))) {
(void)({ Value t239082; t239082 = ({ const Value t239083 = get(r_92480, NM(80), SITE(155960)); const Value t239084 = get(t239083, NM(1780), SITE(155961)); if (t239084.none()) goto L239081; ({ const Value t239085[] = {Value(false)}; call(t239084, t239083, t239085, uint32_t(1)); }); }); L239081: t239082; });
}
if (truthy(({ const Value t239086 = get(r_92480, NM(37), SITE(155962)); !truthy(t239086) ? t239086 : get(self, NM(2229), SITE(155963)); }))) {
{
(void)({ const Value t239087 = null; set(self, NM(304), t239087, SITE(155964)); t239087; });
(void)({ const Value t239092 = made(SHAPE(2424), {Value(3.4), Value(0.0), Value(1.0), listed({listed({Value(0.3), TX(2708), ({ const Value t239091 = ({ Value t239090 = ({ const Value t239089 = get(self, NM(2343), SITE(155967)); Value t239088 = get(t239089, NM(1904), SITE(155965)); if (!truthy(t239088)) { t239088 = Value(object()); set(t239089, NM(1904), t239088, SITE(155966)); } t239088; }); f5249(t239090, TX(2708), TX(35), get(get(self, NM(141), SITE(155968)), NM(86), SITE(155969)), undefined); }); truthy(t239091) ? t239091 : TX(15120); })})}), Value(array()), Value(function(w17360, "view", 0, {self}, 2)), Value(function(w17361, "at", 1, {self}, 2))}); set(self, NM(1980), t239092, SITE(155970)); t239092; });
}
} else {
{
(void)({ const Value t239093 = null; set(self, NM(1980), t239093, SITE(155971)); t239093; });
Value l_92485 = (truthy(get(r_92480, NM(349), SITE(155977))) ? null : ({ Value t239096 = ({ const Value t239095 = get(self, NM(2343), SITE(155974)); Value t239094 = get(t239095, NM(1904), SITE(155972)); if (!truthy(t239094)) { t239094 = Value(object()); set(t239095, NM(1904), t239094, SITE(155973)); } t239094; }); f5249(t239096, w_92481, TX(3089), get(get(self, NM(141), SITE(155975)), NM(86), SITE(155976)), undefined); }));
if (truthy(({ const Value t239097 = l_92485; !truthy(t239097) ? t239097 : Value(!truthy(cut3_92479)); }))) {
(void)({ const Value t239098 = self; ({ const Value t239099[] = {w_92481, l_92485, Value(0.3)}; invoke(t239098, NM(3677), SITE(155978), t239099, uint32_t(3)); }); });
}
}
}
(void)({ const Value t239100 = get(self, NM(93), SITE(155979)); set(self, NM(3341), t239100, SITE(155980)); t239100; });
(void)({ const Value t239101 = self; invoke(t239101, NM(54), SITE(155981), nullptr, uint32_t(0)); });
(void)({ const Value t239102 = r_92480; invoke(t239102, NM(886), SITE(155982), nullptr, uint32_t(0)); });
return undefined;
}
// answer 150543
Value w17394(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_92554 = c[0]; 
Value t_92555 = get(self, NM(1288), SITE(156350)); Value S37_92556 = Value(function(w17395, "S37", 1, {self}, 2));
(void)({ const Value t239463 = made(SHAPE(2430), {get(self, NM(93), SITE(156351)), add(({ const Value t239462 = ({ Value t239460; t239460 = ({ const Value t239461 = element(t_92555, id_92554); if (t239461.none()) goto L239459; get(t239461, NM(86), SITE(156352)); }); L239459: t239460; }); truthy(t239462) ? t239462 : Value(0.0); }), Value(1.0))}); put(t_92555, id_92554, t239463); t239463; });
if (truthy(({ Value t239465; t239465 = ({ const Value t239467 = ({ Value t239466 = G.PLACE3_4623; element(t239466, get(self, NM(392), SITE(156353))); }); if (t239467.none()) goto L239464; const Value t239468 = get(t239467, NM(1790), SITE(156354)); if (t239468.none()) goto L239464; ({ const Value t239469[] = {self, id_92554, get(element(t_92555, id_92554), NM(86), SITE(156355)), S37_92556}; call(t239468, t239467, t239469, uint32_t(4)); }); }); L239464: t239465; }))) {
return undefined;
}
if ((equal(id_92554, TX(3509)) || equal(id_92554, TX(495)))) {
{
(void)({ const Value t239470[] = {TX(6232)}; call(S37_92556, undefined, t239470, uint32_t(1)); });
if ((equal(get(element(t_92555, id_92554), NM(86), SITE(156356)), Value(3.0)) && !truthy(get(self, NM(1904), SITE(156357))))) {
(void)({ const Value t239471 = self; ({ const Value t239472[] = {TX(2708), TX(15124), Value(0.6)}; invoke(t239471, NM(3677), SITE(156358), t239472, uint32_t(3)); }); });
}
}
}
if (equal(id_92554, TX(891))) {
(void)({ const Value t239473[] = {TX(6246)}; call(S37_92556, undefined, t239473, uint32_t(1)); });
}
if (equal(id_92554, TX(3494))) {
(void)({ const Value t239474[] = {TX(1048)}; call(S37_92556, undefined, t239474, uint32_t(1)); });
}
if (equal(id_92554, TX(3505))) {
{
(void)({ const Value t239475[] = {TX(3650), Value((-6.0))}; call(S37_92556, undefined, t239475, uint32_t(2)); });
(void)({ const Value t239476[] = {TX(15073), Value(0.0), Value(function(w17397, "", 0, {}, 2))}; call(S37_92556, undefined, t239476, uint32_t(3)); });
}
}
if (truthy(({ const Value t239479 = ({ const Value t239477 = id_92554; ({ const Value t239478[] = {TX(1971)}; invoke(t239477, NM(325), SITE(156359), t239478, uint32_t(1)); }); }); truthy(t239479) ? t239479 : Value(equal(id_92554, TX(15122))); }))) {
(void)({ const Value t239480[] = {TX(283)}; call(S37_92556, undefined, t239480, uint32_t(1)); });
}
return undefined;
}
// function 150861
Value w17449(const Call& c) { (void)c;     Value p2_92770 = c[0]; 
for (Walk t240130(listed({Value(0.03), Value(0.022), Value(0.014)})); t240130.next();) { Value r_92771 = t240130.now();
(void)({ const Value t240131 = p2_92770; ({ const Value t240132[] = {Value(0.0), Value(0.0), Value((num(r_92771) * 0.72)), r_92771, Value(0.0), TX(15153), Value(0.006)}; invoke(t240131, NM(586), SITE(157019), t240132, uint32_t(7)); }); });
}
return undefined;
}
// label 151013
Value w17492(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool run9_92857 = !!truthy(get(get(self, NM(331), SITE(157295)), NM(304), SITE(157296)));
(void)({ const Value t240435 = get(get(self, NM(204), SITE(157297)), NM(43), SITE(157298)); ({ const Value t240436[] = {TX(15170), Value(run9_92857)}; invoke(t240435, NM(44), SITE(157299), t240436, uint32_t(2)); }); });
(void)({ const Value t240437 = get(self, NM(3734), SITE(157300)); ({ const Value t240438[] = {TX(4431), (run9_92857 ? TX(15171) : glue({({ const Value t240440 = ({ Value t240439 = G.ROOM12_4711; element(t240439, get(get(self, NM(331), SITE(157301)), NM(392), SITE(157302))); }); truthy(t240440) ? t240440 : TX(15172); }), TX(15173)}))}; invoke(t240437, NM(2216), SITE(157303), t240438, uint32_t(2)); }); });
return undefined;
}
// sec5 151455
Value w17559(const Call& c) { (void)c;     Value v_93027 = c[0]; 
return ({ const Value t240728 = Value(num(v_93027)); ({ const Value t240729[] = {Value(3.0)}; invoke(t240728, NM(145), SITE(157558), t240729, uint32_t(1)); }); });
}
// page2 151473
Value w17560(const Call& c) { (void)c;     Value p_93028 = c[0]; Value x_93029 = c[1]; Value y_93030 = c[2]; Value d_93031 = c[3]; Value u_93032 = c[4]; 
(void)({ const Value t240730 = p_93028; ({ const Value t240731[] = {Value((num(x_93029) - 3.0)), Value((num(y_93030) - 1.3)), Value(6.0), Value(4.0), TX(15214), Value(0.0)}; invoke(t240730, NM(97), SITE(157559), t240731, uint32_t(6)); }); });
(void)({ const Value t240732 = p_93028; ({ const Value t240733[] = {x_93029, y_93030, Value(function(w17561, "", 1, {d_93031, u_93032}, 2)), Value((-0.03))}; invoke(t240732, NM(404), SITE(157560), t240733, uint32_t(4)); }); });
return undefined;
}
// live 152102
Value w17650(const Call& c) { Globals& G = *now_; (void)c;     Value p_93340 = c[0]; Value c2_93341 = c[1]; 
const Value t241528 = c2_93341; needObject(t241528); Value t_93342 = get(t241528, NM(93), SITE(158036)); Value T4_93343 = get(t241528, NM(798), SITE(158037)); Value L2_93344 = ({ const Value t241529 = G.barn_4813; ({ const Value t241530[] = {c2_93341}; invoke(t241529, NM(233), SITE(158038), t241530, uint32_t(1)); }); }); Value car3_93345 = ({ const Value t241532 = c2_93341; Value t241531 = get(t241532, NM(898), SITE(158039)); if (!truthy(t241531)) { t241531 = ({ const Value t241533 = construct(G.ShopCar_4401, nullptr, uint32_t(0)); ({ const Value t241534[] = {get(get(get(c2_93341, NM(755), SITE(158041)), NM(1886), SITE(158042)), NM(78), SITE(158043)), get(get(get(c2_93341, NM(755), SITE(158044)), NM(1886), SITE(158045)), NM(990), SITE(158046)), ({ const Value t241540 = ({ Value t241536; t241536 = ({ const Value t241537 = get(c2_93341, NM(755), SITE(158047)); const Value t241538 = get(t241537, NM(3180), SITE(158048)); if (t241538.none()) goto L241535; ({ const Value t241539[] = {get(get(get(c2_93341, NM(755), SITE(158049)), NM(1886), SITE(158050)), NM(78), SITE(158051))}; call(t241538, t241537, t241539, uint32_t(1)); }); }); L241535: t241536; }); truthy(t241540) ? t241540 : Value(object()); })}; invoke(t241533, NM(150), SITE(158052), t241534, uint32_t(3)); }); }); set(t241532, NM(898), t241531, SITE(158040)); } t241531; }); double u_93346 = Jpow(num(({ const Value t241541[] = {t_93342, Value((G.PULL_4801 + 0.1)), Value((G.PULL_4801 + 1.35))}; call(G.st_4780, undefined, t241541, uint32_t(3)); })), 1.25); Value run9_93347 = get(c2_93341, NM(304), SITE(158053)); Value turn4_93348 = get(c2_93341, NM(3742), SITE(158054)); double jolt_93349 = (truthy(turn4_93348) ? ({ double t241542 = (std::sin((num(T4_93343) * 46.0)) * 0.006); (t241542 + (std::sin((num(T4_93343) * 31.0)) * 0.004)); }) : (truthy(run9_93347) ? ({ double t241544 = (std::sin((num(T4_93343) * 83.0)) * 0.0022); (t241544 * (1.0 + (2.5 * std::exp(((-num(({ const Value t241543 = get(c2_93341, NM(1997), SITE(158055)); truthy(t241543) ? t241543 : Value(0.0); }))) * 1.6))))); }) : 0.0));
(void)({ const Value t241545 = p_93340; ({ const Value t241546[] = {Value(G.D0_4805), Value(G.FLOOR2_4808), Value(({ double t241547 = G.D1_4806; (t241547 - G.D0_4805); })), Value((({ double t241548 = G.DH_4807; (t241548 - G.FLOOR2_4808); }) + 0.0)), Value(function(w17651, "", 1, {t_93342, Value(jolt_93349), car3_93345, c2_93341, Value(u_93346), T4_93343, L2_93344}, 2))}; invoke(t241545, NM(254), SITE(158056), t241546, uint32_t(5)); }); });
(void)({ const Value t241549[] = {p_93340, c2_93341, Value(true)}; call(G.hens_4812, undefined, t241549, uint32_t(3)); });
return undefined;
}
// function 152299
Value w17686(const Call& c) { Globals& G = *now_; (void)c;   const double H5_93479 = num(c.fn->held_()[0]);  Value p2_93500 = c[0]; 
(void)({ const Value t241876 = p2_93500; ({ const Value t241877[] = {Value((H5_93479 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(15359), G.INK17_4776, Value(0.0), Value(0.02)}; invoke(t241876, NM(97), SITE(158237), t241877, uint32_t(8)); }); });
(void)({ const Value t241878 = p2_93500; ({ const Value t241879[] = {listed({listed({Value((H5_93479 + 1.05)), Value(1.5)}), listed({Value((H5_93479 + 1.05)), Value(2.22)})}), TX(15360), Value(0.045)}; invoke(t241878, NM(156), SITE(158238), t241879, uint32_t(3)); }); });
(void)({ const Value t241880 = p2_93500; ({ const Value t241881[] = {glue({TX(2295), Value((H5_93479 + 0.46)), TX(15361), Value((H5_93479 + 0.47)), TX(15362), Value((H5_93479 + 0.68)), TX(15363), Value((H5_93479 + 0.89)), TX(15362), Value((H5_93479 + 0.9)), TX(15364)}), TX(15365), Value(0.0)}; invoke(t241880, NM(755), SITE(158239), t241881, uint32_t(3)); }); });
(void)({ const Value t241882 = p2_93500; ({ const Value t241883[] = {Value((H5_93479 + 0.68)), Value(1.89), Value(0.1), TX(15365), Value(0.0)}; invoke(t241882, NM(80), SITE(158240), t241883, uint32_t(5)); }); });
return undefined;
}
// function 153384
Value w17812(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value uu_94072 = c.fn->held_()[0]; const double u_94067 = num(c.fn->held_()[1]); const Value vv_94073 = c.fn->held_()[2]; const Value r_94071 = c.fn->held_()[3]; Box* i_94066 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_94078 = c[0]; 
return ({ const Value t243526 = p_94078; ({ const Value t243527[] = {Value((num(uu_94072) * u_94067)), Value((num(vv_94073) * u_94067)), Value(function(w17813, "", 1, {self}, 2)), Value(({ double t243529 = (num(r_94071) * u_94067); (t243529 + (((num(({ const Value t243528[] = {Value(5.0), i_94066->v}; call(G.hash_29, undefined, t243528, uint32_t(2)); })) - 0.5) * 0.9) * std::sin((u_94067 * M_PI)))); })), Value(1.0), Value((1.0 - ((0.45 * std::sin((u_94067 * M_PI))) * num(({ const Value t243530[] = {Value(6.0), i_94066->v}; call(G.hash_29, undefined, t243530, uint32_t(2)); })))))}; invoke(t243526, NM(404), SITE(159620), t243527, uint32_t(6)); }); });
}
// live 154718
Value w17997(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94807 = c.fn->held_()[0];  Value p_94808 = c[0]; Value t_94809 = c[1]; 
if (!truthy(get(q2_94807, NM(1660), SITE(160693)))) {
(void)({ const Value t245319[] = {p_94808, get(q2_94807, NM(815), SITE(160694)), Value(6.6), Value(1.0)}; call(G.auto_4918, undefined, t245319, uint32_t(4)); });
}
(void)({ const Value t245320[] = {p_94808, Value(1.9), ({ const Value t245321 = get(q2_94807, NM(1), SITE(160695)); truthy(t245321) ? t245321 : TX(15761); }), made(SHAPE(2502), {t_94809, TX(45)})}; call(G.man2_4914, undefined, t245320, uint32_t(4)); });
(void)({ const Value t245322[] = {p_94808, Value(3.1), TX(2704), made(SHAPE(2503), {add(t_94809, Value(2.0)), Value((-1.0)), TX(655), TX(606), TX(3786)})}; call(G.man2_4914, undefined, t245322, uint32_t(4)); });
return undefined;
}
// function 155367
Value w18110(const Call& c) { Globals& G = *now_; (void)c;   const Value t_95087 = c.fn->held_()[0];  Value p2_95096 = c[0]; 
(void)({ const Value t246141 = p2_95096; ({ const Value t246142[] = {Value((-0.09)), Value(0.018), Value(0.18), Value(0.075), TX(2508), G.INK21_4904, Value(0.012)}; invoke(t246141, NM(97), SITE(161001), t246142, uint32_t(7)); }); });
(void)({ const Value t246143 = p2_95096; ({ const Value t246144[] = {Value((less(t_95087, Value(4.7), 0) ? (-0.085) : 0.035)), Value(0.05), Value(0.05), Value(0.032), TX(14788), Value(0.0)}; invoke(t246143, NM(97), SITE(161002), t246144, uint32_t(6)); }); });
for (Walk t246145(listed({Value((-0.055)), Value(0.055)})); t246145.next();) { Value a2_95097 = t246145.now();
(void)({ const Value t246146 = p2_95096; ({ const Value t246147[] = {a2_95097, Value(0.018), Value(0.018), TX(2480)}; invoke(t246146, NM(80), SITE(161003), t246147, uint32_t(4)); }); });
}
return undefined;
}
// function 155909
Value w18206(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_95295 = c[0]; 
return Value(({ Value t246917 = get(l2_95295, NM(1), SITE(161649)); equal(t246917, Value(num(element(get(self, NM(6), SITE(161650)), 1.0)))); }));
}
// function 155915
Value w18208(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t246918 = self; ({ const Value t246919[] = {Value(true)}; invoke(t246918, NM(271), SITE(161655), t246919, uint32_t(1)); }); });
}
// function 156258
Value w18319(const Call& c) { (void)c;     Value a2_95549 = c[0]; Value b_95550 = c[1]; 
return Value((num(a2_95549) - num(b_95550)));
}
// racing 156539
Value w18366(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_4984, NM(988), SITE(162823)), TX(15)) && !truthy(({ Value t247991; t247991 = ({ const Value t247992 = get(G.S36_4984, NM(2158), SITE(162824)); if (t247992.none()) goto L247990; get(t247992, NM(1855), SITE(162825)); }); L247990: t247991; }))));
}
// pull 157116
Value w18408(const Call& c) { Globals& G = *now_; (void)c;     Value v_95672 = c[0]; 
(void)(G.handOn_5038 = Value(less(v_95672, Value(0.0), 1)));
(void)({ const Value t248348 = G.host3_4965; ({ const Value t248349[] = {TX(2555), made(SHAPE(948), {Value(70.0), v_95672})}; invoke(t248348, NM(2174), SITE(163116), t248349, uint32_t(2)); }); });
return undefined;
}
// function 157301
Value w18449(const Call& c) { Globals& G = *now_; (void)c;   const Value i_95690 = c.fn->held_()[0];   
return ({ const Value t248489 = G.tour_5152; ({ const Value t248490[] = {Value((truthy(i_95690) ? 1.0 : (-1.0)))}; invoke(t248489, NM(2248), SITE(163245), t248490, uint32_t(1)); }); });
}
// showBuild 157360
Value w18467(const Call& c) { Globals& G = *now_; (void)c;     Value dt_95706 = c[0]; 
Value q2_95707 = ((equal(get(G.S36_4984, NM(288), SITE(163302)), TX(2610)) && equal(get(G.S36_4984, NM(988), SITE(163303)), TX(2610))) ? ({ const Value t248551 = G.tour_5152; invoke(t248551, NM(1550), SITE(163298), nullptr, uint32_t(0)); }) : ((equal(get(G.S36_4984, NM(288), SITE(163300)), TX(15)) && equal(get(G.S36_4984, NM(988), SITE(163301)), TX(15))) ? ({ const Value t248552 = G.strip3_4976; invoke(t248552, NM(1550), SITE(163299), nullptr, uint32_t(0)); }) : null)); Value r_95708 = ({ const Value t248553 = G.wait3_5088; ({ const Value t248554[] = {q2_95707, dt_95706}; invoke(t248553, NM(370), SITE(163304), t248554, uint32_t(2)); }); }); Value B8_95709 = G.build32_5089;
if (truthy(get(r_95708, NM(1646), SITE(163305)))) {
{
(void)({ const Value t248555 = G.wait3_5088; ({ const Value t248556[] = {TX(16260)}; invoke(t248555, NM(935), SITE(163306), t248556, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t248560 = ({ Value t248558; t248558 = ({ const Value t248559 = q2_95707; if (t248559.none()) goto L248557; get(t248559, NM(2356), SITE(163307)); }); L248557: t248558; }); truthy(t248560) ? t248560 : get(r_95708, NM(1646), SITE(163308)); }))) {
{
(void)({ const Value t248561 = G.tour_5152; ({ const Value t248562[] = {Value(false)}; invoke(t248561, NM(843), SITE(163309), t248562, uint32_t(1)); }); });
(void)({ const Value t248563 = TX(26); set(G.tour_5152, NM(3278), t248563, SITE(163310)); t248563; });
(void)f5422();
}
}
Value k_95710 = (truthy(get(r_95708, NM(891), SITE(163313))) ? add(({ const Value t248564 = Value((num(get(r_95708, NM(107), SITE(163311))) * 100.0)); ({ const Value t248565[] = {Value(1.0)}; invoke(t248564, NM(145), SITE(163312), t248565, uint32_t(1)); }); }), TX(4425)) : TX(26)); Value cls_95711 = (truthy(get(r_95708, NM(1003), SITE(163315))) ? (truthy(get(r_95708, NM(2356), SITE(163314))) ? TX(16261) : TX(2937)) : TX(26));
if (truthy(({ const bool t248567 = ({ Value t248566 = get(B8_95709, NM(60), SITE(163316)); !equal(t248566, get(r_95708, NM(60), SITE(163317))); }); !t248567 ? Value(t248567) : get(r_95708, NM(60), SITE(163318)); }))) {
(void)({ Value t248570 = get(get(B8_95709, NM(290), SITE(163321)), NM(3298), SITE(163322)); ({ const Value t248569 = ({ const Value t248568 = get(r_95708, NM(60), SITE(163319)); set(B8_95709, NM(60), t248568, SITE(163320)); t248568; }); set(t248570, NM(2172), t248569, SITE(163323)); t248569; }); });
}
if (!equal(get(B8_95709, NM(107), SITE(163324)), k_95710)) {
{
(void)({ const Value t248571 = k_95710; set(B8_95709, NM(107), t248571, SITE(163325)); t248571; });
if (truthy(k_95710)) {
(void)({ const Value t248572 = get(get(B8_95709, NM(290), SITE(163326)), NM(46), SITE(163327)); ({ const Value t248573[] = {TX(16262), k_95710}; invoke(t248572, NM(47), SITE(163328), t248573, uint32_t(2)); }); });
}
for (Walk t248574(listed({TX(4469), TX(4470)})); t248574.next();) { Value e_95712 = t248574.now();
{
Value b_95713 = ({ const Value t248575[] = {e_95712}; call(G.__4957, undefined, t248575, uint32_t(1)); });
if (truthy(k_95710)) {
{
(void)({ const double t248576 = 1.0; set(get(b_95713, NM(2223), SITE(163329)), NM(539), Value(t248576), SITE(163330)); t248576; });
(void)({ const Value t248577 = get(b_95713, NM(46), SITE(163331)); ({ const Value t248578[] = {TX(16262), k_95710}; invoke(t248577, NM(47), SITE(163332), t248578, uint32_t(2)); }); });
}
} else {
(void)eraseName(get(b_95713, NM(2223), SITE(163333)), NM(539));
}
}
}
}
}
if (!equal(get(B8_95709, NM(1925), SITE(163334)), cls_95711)) {
{
(void)({ Value t248581 = get(B8_95709, NM(290), SITE(163336)); ({ const Value t248580 = ({ const Value t248579 = cls_95711; set(B8_95709, NM(1925), t248579, SITE(163335)); t248579; }); set(t248581, NM(2209), t248580, SITE(163337)); t248580; }); });
(void)({ const Value t248582 = get(G.body2_4958, NM(43), SITE(163338)); ({ const Value t248583[] = {TX(16263), Value(!!truthy(cls_95711))}; invoke(t248582, NM(44), SITE(163339), t248583, uint32_t(2)); }); });
}
}
if (truthy(cls_95711)) {
(void)({ const Value t248584[] = {get(B8_95709, NM(290), SITE(163340))}; call(G.atLine_5086, undefined, t248584, uint32_t(1)); });
}
return undefined;
}
// controls 157724
Value w18579(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249151 = ({ const Value t249145 = ({ const Value t249143 = global(NM(2), SITE(163889)); ({ const Value t249144[] = {G.CONTROLS_4982}; invoke(t249143, NM(415), SITE(163890), t249144, uint32_t(1)); }); }); ({ const Value t249146[] = {Value(function(w18580, "", 1, {}, 2))}; invoke(t249145, NM(268), SITE(163891), t249146, uint32_t(1)); }); }); !truthy(t249151) ? t249151 : Value(!truthy(lengthOf(({ const Value t249147 = global(NM(2), SITE(163892)); ({ const Value t249148[] = {({ const Value t249149 = G.store4_3941; ({ const Value t249150[] = {TX(82), Value(object())}; invoke(t249149, NM(147), SITE(163893), t249150, uint32_t(2)); }); })}; invoke(t249147, NM(415), SITE(163894), t249148, uint32_t(1)); }); }), SITE(163895)))); });
}
// levelName 158145
Value w18626(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249451[] = {get(G.S36_4984, NM(395), SITE(164150)), call(G.ruled_5031, undefined, nullptr, uint32_t(0))}; call(G.levelName_3525, undefined, t249451, uint32_t(2)); });
}
// function 158333
Value w18699(const Call& c) { (void)c;      
return f5432();
}
// hint2 158385
Value w18712(const Call& c) { Globals& G = *now_; (void)c;     Value e_95949 = c[0]; Value a2_95950 = c[1]; 
Value n3_95951 = (truthy(a2_95950) ? ({ const Value t249703 = G.pad_5175; ({ const Value t249704[] = {element(get(G.pad_5175, NM(41), SITE(164344)), a2_95950)}; invoke(t249703, NM(18), SITE(164345), t249704, uint32_t(1)); }); }) : TX(26));
if (!equal(get(get(e_95949, NM(2223), SITE(164346)), NM(705), SITE(164347)), n3_95951)) {
(void)({ const Value t249705 = n3_95951; set(get(e_95949, NM(2223), SITE(164348)), NM(705), t249705, SITE(164349)); t249705; });
}
return undefined;
}
// function 159032
Value w18736(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249838 = G.tour_5152; invoke(t249838, NM(483), SITE(164513), nullptr, uint32_t(0)); });
}
// function 159108
Value w18745(const Call& c) { (void)c;     Value w_96001 = c[0]; 
Value f3_96002 = ({ const Value t249895[] = {TX(16714), glue({TX(16715), ({ const Value t249896[] = {add(add(TX(16716), w_96001), TX(16717)), TX(12613)}; construct(global(NM(3011), SITE(164566)), t249896, uint32_t(2)); }), TX(74)}), made(SHAPE(2576), {w_96001})}; construct(global(NM(3807), SITE(164567)), t249895, uint32_t(3)); });
(void)({ const Value t249897 = get(global(NM(3806), SITE(164568)), NM(3735), SITE(164569)); ({ const Value t249898[] = {f3_96002}; invoke(t249897, NM(432), SITE(164570), t249898, uint32_t(1)); }); });
return ({ const Value t249899 = f3_96002; invoke(t249899, NM(539), SITE(164571), nullptr, uint32_t(0)); });
}
void endOf63() {}
extern const Place PLACES63[] = {{(const void*)w31, "townfolk.js:43 function"},
{(const void*)f69, "shadows.js:40 half5"},
{(const void*)f208, "alpsview.js:108 line8"},
{(const void*)w261, "road.js:72 function"},
{(const void*)w347, "road.js:50 function"},
{(const void*)w545, "figure.js:197 handfan"},
{(const void*)w559, "figure.js:198 guitar"},
{(const void*)f765, "roadstop.js:189 tint4"}, {(const void*)w765, "roadstop.js:189 tint4"},
{(const void*)w799, "restplace.js:49 function"},
{(const void*)g838, "stationlocal.js:58 function"}, {(const void*)w838, "stationlocal.js:58 function"},
{(const void*)g885, "stationlocal.js:88 function"}, {(const void*)w885, "stationlocal.js:88 function"},
{(const void*)w1059, "stationwild.js:28 function"},
{(const void*)f1169, "stationrest.js:16 pose3"},
{(const void*)g1308, "stationplays.js:38 wash"}, {(const void*)w1308, "stationplays.js:38 wash"},
{(const void*)w1348, "stationmoon.js:25 function"},
{(const void*)f1402, "stationway.js:44 hit2"},
{(const void*)w1598, "carart.js:1411 function"},
{(const void*)f1652, "groundwork.js:11 low9"},
{(const void*)f1703, "roadpaint.js:57 at11"}, {(const void*)w1703, "roadpaint.js:57 at11"},
{(const void*)f1785, "clouds.js:53 recipe"},
{(const void*)w2047, "roadview.js:593 function"},
{(const void*)w2153, "roadview.js:261 function"},
{(const void*)w2168, "roadview.js:294 function"},
{(const void*)w2190, "roadview.js:650 function"},
{(const void*)w2234, "alpsland.js:65 function"},
{(const void*)f2247, "tow.js:8 joint2"},
{(const void*)f2327, "nevadaland.js:62 groves"},
{(const void*)w2373, "nevadaland.js:158 function"},
{(const void*)w2374, "nevadaland.js:158 function"},
{(const void*)f2424, "nevadacity.js:153 on13"},
{(const void*)w2427, "nevadacity.js:154 function"},
{(const void*)w2713, "africaplaces.js:93 function"},
{(const void*)w2881, "moontown.js:141 fig"},
{(const void*)w2946, "mooncity.js:107 function"},
{(const void*)f3050, "mooncity.js:212 front5"},
{(const void*)f3051, "mooncity.js:212 X"},
{(const void*)w3069, "mooncity.js:231 function"},
{(const void*)w3088, "moonsky.js:16 function"},
{(const void*)w3192, "dreamview.js:56 much"},
{(const void*)f3203, "dreamview.js:96 W6"},
{(const void*)f3205, "dreamview.js:129 rock"},
{(const void*)f3225, "japankit.js:123 fuji"},
{(const void*)w3292, "japantokyo.js:96 function"},
{(const void*)f3336, "japantokyo.js:166 parking"},
{(const void*)f3471, "japanroad.js:23 trails"},
{(const void*)f3536, "mend.js:16 area5"},
{(const void*)f3552, "stop.js:30 frost"},
{(const void*)w3610, "form3.js:126 function"},
{(const void*)f3627, "form3.js:138 uv"},
{(const void*)f3731, "houses.js:45 e"},
{(const void*)f3749, "lineup.js:10 lamps"},
{(const void*)f3750, "lineup.js:11 y"},
{(const void*)f3751, "lineup.js:13 lamp8"},
{(const void*)w3775, "meet.js:10 at"},
{(const void*)f3783, "meet.js:16 own8"},
{(const void*)f3879, "solid.js:19 f3"},
{(const void*)f4090, "traffic.js:678 brush"},
{(const void*)w4111, "moonview.js:28 function"},
{(const void*)f4207, "order.js:10 up6"},
{(const void*)w4266, "builder.js:31 function"},
{(const void*)f4412, "career.js:302 age"},
{(const void*)w4562, "career.js:817 function"},
{(const void*)f4635, "shoprudy.js:30 at11"},
{(const void*)w4859, "shopdrive.js:47 function"},
{(const void*)w4965, "shopshed.js:130 function"},
{(const void*)w4972, "shopshed.js:136 at"},
{(const void*)w4978, "shopshed.js:141 shedBlown"},
{(const void*)w5030, "shopshed.js:219 function"},
{(const void*)w5063, "shopshed.js:254 function"},
{(const void*)w5088, "shopshed.js:272 function"},
{(const void*)w5112, "shopshed.js:296 function"},
{(const void*)f5123, "shoppaint.js:10 passes"},
{(const void*)w5158, "shopacts.js:29 at"},
{(const void*)f5227, "shopacts.js:137 look4"}, {(const void*)w5227, "shopacts.js:137 look4"},
{(const void*)f5252, "shoplife.js:63 weeks3"},
{(const void*)f5337, "shopbig.js:40 book"},
{(const void*)w5345, "shopbig.js:54 function"},
{(const void*)w5501, "report.js:42 function"},
{(const void*)w5529, "noise.js:3 hash"},
{(const void*)w5639, "draw.js:127 function"},
{(const void*)w5648, "draw.js:159 setCar"},
{(const void*)w5655, "draw.js:161 draw"},
{(const void*)w5894, "dials.js:6 mix2"},
{(const void*)f5905, "dials.js:52 z"},
{(const void*)w6031, "dials.js:332 function"},
{(const void*)w6127, "dials.js:469 health"},
{(const void*)w6131, "dials.js:477 state"},
{(const void*)w6144, "trains.js:7 n"},
{(const void*)w6192, "form.js:42 stroke"},
{(const void*)w6252, "germanyview.js:57 rowers"},
{(const void*)w6271, "germanyview.js:88 function"},
{(const void*)f6329, "germanydom.js:20 mat5"}, {(const void*)w6329, "germanydom.js:20 mat5"},
{(const void*)f6360, "germanydom.js:66 p"},
{(const void*)w6430, "alpsview.js:79 function"},
{(const void*)w6506, "germanysights.js:53 boxship"},
{(const void*)w6507, "germanysights.js:58 launch"},
{(const void*)w6571, "germanysights.js:177 function"},
{(const void*)w6700, "germanylittles.js:41 disc"},
{(const void*)w6830, "roadhorn.js:26 yard"},
{(const void*)w7068, "figure.js:17 argue"},
{(const void*)g7439, "stationlocal.js:10 function"}, {(const void*)w7439, "stationlocal.js:10 function"},
{(const void*)g7520, "stationplays.js:87 function"}, {(const void*)w7520, "stationplays.js:87 function"},
{(const void*)g7548, "stationplays.js:104 function"}, {(const void*)w7548, "stationplays.js:104 function"},
{(const void*)g7553, "stationplays.js:106 function"}, {(const void*)w7553, "stationplays.js:106 function"},
{(const void*)w7699, "stationlife.js:171 function"},
{(const void*)f7724, "stationlife.js:194 hit2"},
{(const void*)w7907, "bodylight.js:12 room"},
{(const void*)w7984, "carart.js:1321 function"},
{(const void*)w7997, "roadcut.js:9 soilOf2"},
{(const void*)w8129, "cloudpaint.js:16 tileRow"},
{(const void*)w8228, "weather.js:54 kind"},
{(const void*)w8306, "wild.js:95 function"},
{(const void*)f8334, "wild.js:146 side7"},
{(const void*)w8344, "weatherview.js:29 constructor"},
{(const void*)w8405, "light.js:10 hex2"},
{(const void*)w8445, "stills.js:10 alive"},
{(const void*)w8501, "roadview.js:117 set2"},
{(const void*)w8520, "alpssights.js:6 across"},
{(const void*)f8524, "alpssights.js:10 at11"},
{(const void*)w8526, "alpssights.js:13 function"},
{(const void*)w8621, "alpsvillage.js:57 function"},
{(const void*)w8642, "alpsland.js:5 vineyards"},
{(const void*)w8661, "alpsland.js:24 share"},
{(const void*)w8672, "alpsland.js:34 function"},
{(const void*)w8699, "alpsregions.js:16 species"},
{(const void*)w8723, "alpslittles.js:15 netboats"},
{(const void*)w8784, "alps.js:65 cypress"},
{(const void*)w8797, "tow.js:7 ready4"},
{(const void*)w8856, "nevadaview.js:164 function"},
{(const void*)w8998, "nevadaland.js:68 function"},
{(const void*)w9163, "nevadasights.js:94 pylonline"},
{(const void*)w9199, "nevadasights.js:133 function"},
{(const void*)w9217, "nevadasights.js:155 function"},
{(const void*)w9223, "nevadasights.js:159 function"},
{(const void*)f9231, "nevadalittles.js:9 L2"},
{(const void*)w9266, "nevadalittles.js:48 bouldering"},
{(const void*)w9294, "nevadalittles.js:87 busker"},
{(const void*)w9314, "nevadalittles.js:109 function"},
{(const void*)w9326, "nevadalittles.js:125 beachchairs"},
{(const void*)w9349, "nevadalittles.js:148 oldadit"},
{(const void*)w9354, "nevadalittles.js:155 ranger"},
{(const void*)w9500, "africaplants.js:30 protea"},
{(const void*)w9571, "africalittles.js:39 baboons"},
{(const void*)w9687, "africaview.js:42 farm"},
{(const void*)w9726, "africaview.js:76 sandtown"},
{(const void*)f9742, "africaview.js:160 mat5"},
{(const void*)w9887, "asiaview.js:53 areca"},
{(const void*)w9911, "asiaview.js:201 lampRow"},
{(const void*)f9980, "asiaview.js:336 H5"},
{(const void*)w10012, "asiaview.js:420 roof"},
{(const void*)w10111, "asiaplaces.js:235 function"},
{(const void*)w10178, "africaplaces.js:142 function"},
{(const void*)w10191, "africaplaces.js:158 squarefire"},
{(const void*)w10231, "africaplaces.js:207 honeystand"},
{(const void*)w10260, "africa.js:9 school"},
{(const void*)w10278, "africa.js:32 harvest"},
{(const void*)w10308, "africa.js:142 species"},
{(const void*)w10354, "asiabazaar.js:34 function"},
{(const void*)w10384, "asiabazaar.js:72 function"},
{(const void*)w10404, "asia.js:17 softly"},
{(const void*)w10454, "floridaview.js:23 liveoak"},
{(const void*)w10472, "floridaview.js:31 seaoats"},
{(const void*)w10554, "floridaview.js:224 guardtower"},
{(const void*)w10645, "floridaplaces.js:16 grid"},
{(const void*)w10711, "floridaplaces.js:192 function"},
{(const void*)w10779, "floridaplaces.js:251 afloat3"},
{(const void*)w10803, "floridaplaces.js:282 ghostwalk"},
{(const void*)w10862, "florida.js:23 palms"},
{(const void*)w11004, "moonstamp.js:78 crystal"},
{(const void*)w11030, "moontown.js:39 function"},
{(const void*)w11151, "mooncity.js:127 PX"},
{(const void*)w11205, "moonlockview.js:25 function"},
{(const void*)w11230, "moonlockview.js:122 lockHull"},
{(const void*)w11276, "moonstation.js:48 glass"},
{(const void*)w11375, "dream.js:6 N33"},
{(const void*)w11469, "japankit.js:119 high2"},
{(const void*)w11474, "japankit.js:179 seasonHue"},
{(const void*)f11495, "japantokyo.js:32 r"},
{(const void*)w11576, "japanplaces.js:36 function"},
{(const void*)w11599, "japanplaces.js:59 rockpair"},
{(const void*)w11702, "japanlittles.js:81 tanukis"},
{(const void*)w11706, "japanlittles.js:85 vendrow"},
{(const void*)w11828, "japan.js:39 species"},
{(const void*)w11887, "stamps.js:37 clip"},
{(const void*)w11950, "rails.js:72 lamp8"},
{(const void*)w12035, "moon.js:40 leave"},
{(const void*)w12106, "moon.js:100 function"},
{(const void*)w12124, "moon.js:114 function"},
{(const void*)f12198, "moon.js:147 A3"},
{(const void*)w12207, "moon.js:149 function"},
{(const void*)w12222, "moon.js:155 function"},
{(const void*)w12332, "meet.js:1 barrier"},
{(const void*)w12338, "meet.js:1 helper"},
{(const void*)w12349, "lineup.js:27 constructor"},
{(const void*)w12374, "loose.js:50 move"},
{(const void*)f12407, "scene.js:45 f3"},
{(const void*)w12441, "scene.js:82 function"},
{(const void*)w12583, "scene.js:240 ring5"},
{(const void*)w12585, "scene.js:241 function"},
{(const void*)g12598, "sky.js:13 making"}, {(const void*)w12598, "sky.js:13 making"},
{(const void*)w12612, "sky.js:55 step"},
{(const void*)w12813, "traffic.js:288 face"},
{(const void*)w12829, "traffic.js:312 back"},
{(const void*)w12870, "traffic.js:402 lamps"},
{(const void*)w12883, "traffic.js:421 lamps"},
{(const void*)w12931, "traffic.js:500 first"},
{(const void*)w12959, "traffic.js:548 rear"},
{(const void*)w13019, "traffic.js:649 back"},
{(const void*)w13098, "eight.js:375 draw"},
{(const void*)w13115, "eight.js:565 dash"},
{(const void*)w13122, "eight.js:630 dash"},
{(const void*)w13242, "young.js:725 draw"},
{(const void*)w13258, "street.js:15 pane6"},
{(const void*)w13275, "street.js:181 front"},
{(const void*)f13367, "icons.js:367 box10"},
{(const void*)w13461, "cars2.js:86 rear"},
{(const void*)w13666, "herd.js:9 function"},
{(const void*)w13724, "moonview.js:95 spot6"},
{(const void*)w13737, "folk.js:30 function"},
{(const void*)w13744, "gl.js:52 FS"},
{(const void*)w14095, "icons.js:40 function"},
{(const void*)w14129, "cab.js:9 aside3"},
{(const void*)w14277, "shopthings.js:34 t"},
{(const void*)w14366, "shopwrecks.js:6 hex9"},
{(const void*)w14547, "scene.js:496 camera"},
{(const void*)f14567, "scene.js:584 X"},
{(const void*)f14584, "scene.js:604 Y"},
{(const void*)w14672, "strip.js:4 clamp21"},
{(const void*)w14793, "garage.js:76 side"},
{(const void*)w14825, "crowd.js:67 function"},
{(const void*)w14926, "surroundlife.js:14 function"},
{(const void*)w15047, "surroundlife.js:141 function"},
{(const void*)w15100, "surroundlife.js:197 function"},
{(const void*)w15219, "surround.js:110 function"},
{(const void*)w15332, "surround.js:235 function"},
{(const void*)f15475, "station.js:225 make6"},
{(const void*)w15478, "station.js:226 out7"},
{(const void*)w15768, "tour.js:163 function"},
{(const void*)w15788, "tour.js:186 function"},
{(const void*)w15804, "hello.js:22 draw"},
{(const void*)w15859, "builder.js:10 partsOf"},
{(const void*)w15894, "career.js:136 SATURDAY"},
{(const void*)w16015, "career.js:450 ok"},
{(const void*)w16057, "career.js:461 text"},
{(const void*)w16086, "career.js:513 function"},
{(const void*)w16198, "career.js:671 gain"},
{(const void*)w16239, "career.js:876 function"},
{(const void*)f16257, "career.js:902 d"},
{(const void*)w16277, "career.js:915 function"},
{(const void*)w16278, "career.js:915 function"},
{(const void*)w16280, "career.js:915 function"},
{(const void*)w16377, "careerrun.js:33 travel"},
{(const void*)w16533, "shopway.js:11 swing2"},
{(const void*)w16556, "shopollie.js:1 LIVE"},
{(const void*)w16667, "shopollie.js:110 function"},
{(const void*)w16712, "shopollie.js:180 function"},
{(const void*)w16718, "shopollie.js:181 function"},
{(const void*)w16754, "shophome.js:1 HIGH"},
{(const void*)w16872, "shophome.js:77 function"},
{(const void*)w16897, "shophome.js:95 function"},
{(const void*)w16918, "shophome.js:123 hired"},
{(const void*)w16960, "shophome.js:146 function"},
{(const void*)w16961, "shophome.js:146 function"},
{(const void*)w17027, "shopshed.js:85 function"},
{(const void*)w17068, "shopshed.js:116 amends"},
{(const void*)w17134, "shoplines.js:37 about"},
{(const void*)w17137, "shoplife.js:4 S23"},
{(const void*)w17202, "shoplife.js:36 function"},
{(const void*)w17285, "shopvoice.js:51 has"},
{(const void*)w17324, "shopsound.js:36 function"},
{(const void*)w17359, "shop.js:33 ends"},
{(const void*)w17394, "shop.js:63 answer"},
{(const void*)w17449, "shop.js:116 function"},
{(const void*)w17492, "shopview.js:50 label"},
{(const void*)w17559, "shopbig.js:38 sec5"},
{(const void*)w17560, "shopbig.js:47 page2"},
{(const void*)w17650, "firstplaces.js:77 live"},
{(const void*)w17686, "firstplaces.js:124 function"},
{(const void*)w17812, "firstevening.js:180 function"},
{(const void*)w17997, "weekcard.js:95 live"},
{(const void*)w18110, "weekcard.js:168 function"},
{(const void*)w18206, "careerview.js:106 function"},
{(const void*)w18208, "careerview.js:106 function"},
{(const void*)w18319, "careerview.js:235 function"},
{(const void*)w18366, "main.js:82 racing"},
{(const void*)w18408, "main.js:221 pull"},
{(const void*)w18449, "main.js:245 function"},
{(const void*)w18467, "main.js:252 showBuild"},
{(const void*)w18579, "main.js:350 controls"},
{(const void*)w18626, "main.js:412 levelName"},
{(const void*)w18699, "main.js:441 function"},
{(const void*)w18712, "main.js:448 hint2"},
{(const void*)w18736, "main.js:586 function"},
{(const void*)w18745, "makerwork.js:6 function"},
{(const void*)endOf63, nullptr}};
extern const size_t PLACED63 = sizeof PLACES63 / sizeof(Place);
