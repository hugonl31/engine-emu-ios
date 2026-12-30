#include "game.hpp"
// long 10522
Value w143(const Call& c) { (void)c;   Box* P14_7939 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_8007 = c[0]; Value b_8008 = c[1]; Value w_8009 = c[2]; Value h4_8010 = c[3]; Value rise_8011 = c[4]; Value wall4_8012 = c[5]; Value roof4_8013 = c[6]; Value t1287 = c[7]; if (t1287.undef()) t1287 = Value(0.0); Value hip_8014 = t1287; Value t1288 = c[8]; if (t1288.undef()) t1288 = Value(0.5); Value ov3_8015 = t1288; 
(void)({ const Value t1289 = P14_7939->v; ({ const Value t1290[] = {a2_8007, b_8008, w_8009, h4_8010, wall4_8012}; invoke(t1289, NM(82), SITE(844), t1290, uint32_t(5)); }); });
(void)({ const Value t1291 = P14_7939->v; ({ const Value t1292[] = {listed({listed({Value((num(a2_8007) - num(ov3_8015))), Value((num(add(b_8008, h4_8010)) - 0.2))}), listed({add(Value((num(a2_8007) - (num(ov3_8015) * 0.4))), hip_8014), add(add(b_8008, h4_8010), rise_8011)}), listed({Value((num(({ Value t1293 = add(a2_8007, w_8009); add(t1293, Value((num(ov3_8015) * 0.4))); })) - num(hip_8014))), add(add(b_8008, h4_8010), rise_8011)}), listed({add(add(a2_8007, w_8009), ov3_8015), Value((num(add(b_8008, h4_8010)) - 0.2))})}), ({ const Value t1294 = P14_7939->v; ({ const Value t1295[] = {roof4_8013}; invoke(t1294, NM(249), SITE(845), t1295, uint32_t(1)); }); })}; invoke(t1291, NM(245), SITE(846), t1292, uint32_t(2)); }); });
return undefined;
}
// function 12505
Value w216(const Call& c) { Globals& G = *now_; (void)c;     Value k_8726 = c[0]; 
return Value(!truthy(({ const Value t2676 = G.RHINE_500; ({ const Value t2677[] = {k_8726}; invoke(t2676, NM(277), SITE(1736), t2677, uint32_t(1)); }); })));
}
// at14 14094
Value w247(const Call& c) { (void)c;   const Value a2_8993 = c.fn->held_()[0]; const double d_8949 = num(c.fn->held_()[1]); const Value m3_8945 = c.fn->held_()[2];  Value q2_8997 = c[0]; Value h4_8998 = c[1]; 
return listed({({ Value t3389 = element(a2_8993, 0.0); add(t3389, Value(((d_8949 * num(q2_8997)) * num(m3_8945)))); }), Value(({ Value t3390 = element(a2_8993, 1.0); (num(t3390) - (num(h4_8998) * num(m3_8945))); }))});
}
// r 15073
Value f257(double n3_9117, double k_9118, Value seed2_9102) { Globals& G = *now_; if (missing(k_9118)) k_9118 = 0.0; 
return ({ const Value t3674[] = {seed2_9102, Value(n3_9117), Value(k_9118)}; call(G.hash_226, undefined, t3674, uint32_t(3)); });
}
// box10 15162
Value f267(double x_9185, double y_9186, double u_9187, double v_9188, Value q2_9189, double up6_9190, Value P14_9167, Value a2_9168, double b_9169, Value K_9166, Value L3_9174, Value on13_9173) { 
return ({ const Value t3768 = P14_9167; ({ const Value t3769[] = {add(a2_9168, Value(x_9185)), Value((b_9169 + y_9186)), Value(u_9187), Value(v_9188), f264(q2_9189, up6_9190, K_9166, L3_9174, on13_9173), Value(false)}; invoke(t3768, NM(82), SITE(2368), t3769, uint32_t(6)); }); });
}
// function 19002
Value w302(const Call& c) { (void)c;     Value q2_9425 = c[0]; 
return Value((((equal(get(q2_9425, NM(56), SITE(2697)), TX(47)) || equal(get(q2_9425, NM(56), SITE(2698)), TX(56))) || equal(get(q2_9425, NM(56), SITE(2699)), TX(48))) || equal(get(q2_9425, NM(56), SITE(2700)), TX(173))));
}
// open_ 19324
Value f339(Value sights8_9543, Value seen2_9542, Box* x2_9718, Value was_9544, Value put__9545) { 
Value l_9725 = ({ const Value t4918 = sights8_9543; ({ const Value t4919[] = {Value(function(w340, "", 1, {seen2_9542, Value(reinterpret_cast<uint64_t>(x2_9718), 0), put__9545}, 2))}; invoke(t4918, NM(52), SITE(3070), t4919, uint32_t(1)); }); }); Value n4_9726 = ({ const Value t4920 = l_9725; ({ const Value t4921[] = {Value(function(w341, "", 1, {was_9544}, 2))}; invoke(t4920, NM(52), SITE(3071), t4921, uint32_t(1)); }); });
return (truthy(lengthOf(n4_9726, SITE(3072))) ? n4_9726 : l_9725);
}
// function 19035
Value w370(const Call& c) { Globals& G = *now_; (void)c;   Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_9826 = c.fn->held_()[1];  const Value t5046 = listOf(c[0]); Value km_9832 = element(t5046, 1.0); Value i_9833 = c[1]; 
return Value((num(km_9832) * num(({ const Value t5047[] = {Value(0.78), Value(1.28), ({ const Value t5048[] = {seed2_9426->v, Value(21.0), j_9826, i_9833}; call(G.hash_226, undefined, t5048, uint32_t(4)); })}; call(G.mix3_223, undefined, t5047, uint32_t(3)); }))));
}
// all6 24576
Value f515(Value c2_10625, Value Y_10623, double N8_10620, Value bot_10624, Value x02_10621, double SP_10622) { 
(void)({ const Value t6925 = c2_10625; invoke(t6925, NM(159), SITE(4731), nullptr, uint32_t(0)); });
(void)({ const Value t6926 = c2_10625; ({ const Value t6927[] = {f513(0.0, x02_10621, SP_10622), element(Y_10623, 0.0)}; invoke(t6926, NM(166), SITE(4732), t6927, uint32_t(2)); }); });
{ double i_10663 = 1.0;
for (; (i_10663 < N8_10620); (i_10663 = (i_10663 + 1.0))) {
(void)({ const Value t6929 = c2_10625; ({ const Value t6930[] = {f513(i_10663, x02_10621, SP_10622), element(Y_10623, i_10663)}; invoke(t6929, NM(165), SITE(4733), t6930, uint32_t(2)); }); });
} }
(void)({ const Value t6931 = c2_10625; ({ const Value t6932[] = {f513(N8_10620, x02_10621, SP_10622), bot_10624}; invoke(t6931, NM(165), SITE(4734), t6932, uint32_t(2)); }); });
(void)({ const Value t6933 = c2_10625; ({ const Value t6934[] = {f513(0.0, x02_10621, SP_10622), bot_10624}; invoke(t6933, NM(165), SITE(4735), t6934, uint32_t(2)); }); });
(void)({ const Value t6935 = c2_10625; invoke(t6935, NM(164), SITE(4736), nullptr, uint32_t(0)); });
return undefined;
}
// kin 26239
Value f653(Value c2_11072_p, Value name_11073, Value x_11074, Value y_11075, Value m0_11076, Value o_11077) { Globals& G = *now_; Box* c2_11072 = box(c2_11072_p); if (missing(o_11077)) o_11077 = Value(object()); 
Value q2_11078 = ({ const Value t8229[] = {element(G.KIN_899, name_11073)}; call(G.build_913, undefined, t8229, uint32_t(1)); }); Value S37_11079 = get(q2_11078, NM(77), SITE(5387)); double k_11080 = 1.0; double m3_11081 = (((num(m0_11076) * num(({ const Value t8230 = get(o_11077, NM(135), SITE(5388)); truthy(t8230) ? t8230 : Value(1.0); }))) * num(S37_11079)) * k_11080); double px3_11082 = m3_11081; bool young_11083 = less(({ const Value t8231 = get(o_11077, NM(135), SITE(5389)); truthy(t8231) ? t8231 : Value(1.0); }), Value(0.75), 0); Value id_11084 = ({ const Value t8232[] = {o_11077}; call(G.seedOf_908, undefined, t8232, uint32_t(1)); }); Value T4_11085 = ({ const Value t8234 = get(o_11077, NM(123), SITE(5390)); !t8234.none() ? t8234 : Value((num(({ const Value t8233 = get(o_11077, NM(754), SITE(5391)); truthy(t8233) ? t8233 : Value(0.0); })) / 1.4)); }); bool step4_11086 = ({ Value t8235 = get(o_11077, NM(111), SITE(5392)); !equal(t8235, ({ 0.0; undefined; })); }); bool fine_11087 = (px3_11082 > 19.0); bool near13_11088 = (px3_11082 > 30.0); bool close3_11089 = (px3_11082 > 48.0); double lw_11090 = (num(({ const Value t8236 = get(o_11077, NM(4), SITE(5393)); truthy(t8236) ? t8236 : Value(0.8); })) / m3_11081); Value line8_11091 = ({ const Value t8237 = get(o_11077, NM(48), SITE(5394)); truthy(t8237) ? t8237 : G.INK_914; }); Value suit2_11092 = get(o_11077, NM(641), SITE(5395));
Value coat3_11093 = ({ const Value t8243 = ({ const bool t8238 = !truthy(suit2_11092); !t8238 ? Value(t8238) : get(o_11077, NM(291), SITE(5396)); }); !truthy(t8243) ? t8243 : ({ Value t8242 = get(q2_11078, NM(755), SITE(5397)); element(t8242, ({ const Value t8239[] = {Value(({ Value t8241 = ({ const Value t8240[] = {id_11084, Value(41.0)}; call(G.hash_226, undefined, t8240, uint32_t(2)); }); (num(t8241) * num(lengthOf(get(q2_11078, NM(755), SITE(5398)), SITE(5399)))); }))}; call(G.floor_876, undefined, t8239, uint32_t(1)); })); }); }); Value given3_11094 = ({ const Value t8244 = get(o_11077, NM(756), SITE(5400)); truthy(t8244) ? t8244 : Value(!truthy(coat3_11093)); }); Value base10_11095 = (truthy(given3_11094) ? get(o_11077, NM(161), SITE(5401)) : ({ const Value t8245 = o_11077; ({ const Value t8246[] = {element(coat3_11093, 0.0)}; invoke(t8245, NM(291), SITE(5402), t8246, uint32_t(1)); }); })); Value pat_11096 = (truthy(suit2_11092) ? TX(2) : element(({ const Value t8251 = coat3_11093; truthy(t8251) ? t8251 : ({ Value t8250 = get(q2_11078, NM(755), SITE(5403)); element(t8250, ({ const Value t8247[] = {Value(({ Value t8249 = ({ const Value t8248[] = {id_11084, Value(41.0)}; call(G.hash_226, undefined, t8248, uint32_t(2)); }); (num(t8249) * num(lengthOf(get(q2_11078, NM(755), SITE(5404)), SITE(5405)))); }))}; call(G.floor_876, undefined, t8247, uint32_t(1)); })); }); }), 2.0)); Value other2_11097 = (truthy(suit2_11092) ? base10_11095 : (truthy(given3_11094) ? ({ const Value t8256 = get(o_11077, NM(757), SITE(5406)); truthy(t8256) ? t8256 : ({ const Value t8252[] = {base10_11095, (less(({ Value t8255 = element(({ const Value t8253[] = {base10_11095}; call(G.rgb3_880, undefined, t8253, uint32_t(1)); }), 0.0); add(t8255, element(({ const Value t8254[] = {base10_11095}; call(G.rgb3_880, undefined, t8254, uint32_t(1)); }), 1.0)); }), Value(260.0), 1) ? TX(441) : TX(442)), Value(0.6)}; call(G.blend3_882, undefined, t8252, uint32_t(3)); }); }) : ({ const Value t8257 = o_11077; ({ const Value t8258[] = {element(coat3_11093, 1.0)}; invoke(t8257, NM(291), SITE(5407), t8258, uint32_t(1)); }); }))); Value hcol_11098 = (truthy(suit2_11092) ? ({ const Value t8259 = get(o_11077, NM(541), SITE(5408)); truthy(t8259) ? t8259 : base10_11095; }) : (truthy(get(q2_11078, NM(758), SITE(5410))) ? other2_11097 : (truthy(({ const bool t8261 = equal(pat_11096, TX(443)); t8261 ? Value(t8261) : ({ const bool t8260 = equal(pat_11096, TX(444)); !t8260 ? Value(t8260) : get(q2_11078, NM(139), SITE(5409)); }); })) ? other2_11097 : base10_11095))); Value ink_11099 = ({ const Value t8262[] = {base10_11095, TX(445), Value(0.82)}; call(G.blend3_882, undefined, t8262, uint32_t(3)); }); Value pale2_11100 = ({ const Value t8263[] = {base10_11095, TX(446), Value(0.55)}; call(G.blend3_882, undefined, t8263, uint32_t(3)); });
Value L42_11101 = (truthy(({ const Value t8273 = G.DARKLEG_911; ({ const Value t8274[] = {pat_11096}; invoke(t8273, NM(57), SITE(5417), t8274, uint32_t(1)); }); })) ? ({ const Value t8264[] = {base10_11095, (equal(pat_11096, TX(449)) ? TX(447) : TX(448)), Value((equal(pat_11096, TX(449)) ? 0.25 : 0.72))}; call(G.blend3_882, undefined, t8264, uint32_t(3)); }) : (truthy(({ const Value t8271 = G.PALELEG_912; ({ const Value t8272[] = {pat_11096}; invoke(t8271, NM(57), SITE(5416), t8272, uint32_t(1)); }); })) ? ((equal(pat_11096, TX(451)) || equal(pat_11096, TX(452))) ? (({ Value t8267 = element(({ const Value t8265[] = {base10_11095}; call(G.rgb3_880, undefined, t8265, uint32_t(1)); }), 0.0); less(t8267, element(({ const Value t8266[] = {other2_11097}; call(G.rgb3_880, undefined, t8266, uint32_t(1)); }), 0.0), 1); }) ? base10_11095 : other2_11097) : (equal(pat_11096, TX(450)) ? pale2_11100 : other2_11097)) : (truthy(get(q2_11078, NM(759), SITE(5415))) ? (truthy(get(o_11077, NM(291), SITE(5414))) ? ({ const Value t8268 = o_11077; ({ const Value t8269[] = {get(q2_11078, NM(759), SITE(5411))}; invoke(t8268, NM(291), SITE(5412), t8269, uint32_t(1)); }); }) : ({ const Value t8270[] = {base10_11095, get(q2_11078, NM(759), SITE(5413)), Value(0.85)}; call(G.blend3_882, undefined, t8270, uint32_t(3)); })) : (equal(pat_11096, TX(453)) ? other2_11097 : base10_11095))));
Value calm2_11102 = ({ const Value t8276 = ({ const Value t8275 = get(o_11077, NM(760), SITE(5418)); truthy(t8275) ? t8275 : Value(!fine_11087); }); truthy(t8276) ? t8276 : Value(step4_11086); }); Value look7_11103 = (truthy(({ const Value t8282 = ({ const Value t8281 = ({ const Value t8280 = ({ const Value t8279 = get(q2_11078, NM(758), SITE(5420)); truthy(t8279) ? t8279 : calm2_11102; }); truthy(t8280) ? t8280 : Value((less(get(o_11077, NM(761), SITE(5421)), Value(0.3), 1) && !truthy(get(o_11077, NM(91), SITE(5422))))); }); truthy(t8281) ? t8281 : get(o_11077, NM(645), SITE(5423)); }); truthy(t8282) ? t8282 : get(o_11077, NM(762), SITE(5424)); })) ? Value(0.0) : ({ const Value t8278 = get(o_11077, NM(91), SITE(5419)); !t8278.none() ? t8278 : ({ const Value t8277[] = {T4_11085, id_11084, Value(9.7), Value(0.42), Value(0.2), Value(0.62), Value(0.035), Value(1.0)}; call(G.spell_907, undefined, t8277, uint32_t(8)); }); })); Value itch_11104 = (truthy(({ const Value t8289 = ({ const Value t8288 = ({ const Value t8287 = ({ const Value t8286 = ({ const Value t8285 = ({ const bool t8284 = !truthy(calm2_11102); !t8284 ? Value(t8284) : get(q2_11078, NM(763), SITE(5425)); }); !truthy(t8285) ? t8285 : Value(!truthy(get(o_11077, NM(761), SITE(5426)))); }); !truthy(t8286) ? t8286 : Value(!truthy(get(o_11077, NM(764), SITE(5427)))); }); !truthy(t8287) ? t8287 : Value(!truthy(get(o_11077, NM(645), SITE(5428)))); }); !truthy(t8288) ? t8288 : Value(!truthy(get(o_11077, NM(762), SITE(5429)))); }); !truthy(t8289) ? t8289 : Value(less(look7_11103, Value(0.01), 0)); })) ? ({ const Value t8283[] = {T4_11085, id_11084, Value(31.0), Value(0.3), Value(0.3), Value(0.42), Value(0.02), Value(2.0)}; call(G.spell_907, undefined, t8283, uint32_t(8)); }) : Value(0.0));
bool blink2_11105 = (near13_11088 && (Jmod(({ double t8290 = (num(T4_11085) * 0.29); (t8290 + (num(id_11084) * 0.173)); }), 1.0) < 0.034)); Value chew_11106 = (truthy(({ const Value t8295 = ({ const bool t8292 = (near13_11088 && !step4_11086); !t8292 ? Value(t8292) : get(q2_11078, NM(765), SITE(5430)); }); !truthy(t8295) ? t8295 : ({ const Value t8294 = get(o_11077, NM(761), SITE(5431)); truthy(t8294) ? t8294 : Value(less(({ const Value t8293[] = {T4_11085, id_11084, Value(23.0), Value(0.7), Value(0.05), Value(0.95), Value(0.01), Value(3.0)}; call(G.spell_907, undefined, t8293, uint32_t(8)); }), Value(0.5), 1)); }); })) ? ({ const Value t8291[] = {add(Value((num(T4_11085) * 8.6)), id_11084)}; call(G.sin3_868, undefined, t8291, uint32_t(1)); }) : Value(0.0)); double flick3_11107 = (near13_11088 ? ({ Value t8298 = ({ const Value t8296[] = {T4_11085, id_11084, Value(3.1), Value(0.4), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_907, undefined, t8296, uint32_t(8)); }); (num(t8298) * num(({ const Value t8297[] = {Value((num(T4_11085) * 34.0))}; call(G.sin3_868, undefined, t8297, uint32_t(1)); }))); }) : 0.0); double flick22_11108 = (near13_11088 ? ({ Value t8301 = ({ const Value t8299[] = {T4_11085, id_11084, Value(4.3), Value(0.35), Value(0.5), Value(0.62), Value(0.03), Value(5.0)}; call(G.spell_907, undefined, t8299, uint32_t(8)); }); (num(t8301) * num(({ const Value t8300[] = {Value((num(T4_11085) * 31.0))}; call(G.sin3_868, undefined, t8300, uint32_t(1)); }))); }) : 0.0); double breath_11109 = (near13_11088 ? (num(({ const Value t8302[] = {add(Value((num(T4_11085) * 1.7)), id_11084)}; call(G.sin3_868, undefined, t8302, uint32_t(1)); })) * 0.006) : 0.0);
(void)({ const Value t8303 = c2_11072->v; invoke(t8303, NM(31), SITE(5432), nullptr, uint32_t(0)); });
(void)({ const Value t8304 = c2_11072->v; ({ const Value t8305[] = {x_11074, y_11075}; invoke(t8304, NM(180), SITE(5433), t8305, uint32_t(2)); }); });
if (truthy(get(o_11077, NM(169), SITE(5434)))) {
(void)({ const Value t8306 = c2_11072->v; ({ const Value t8307[] = {Value((-num(get(o_11077, NM(169), SITE(5435)))))}; invoke(t8306, NM(556), SITE(5436), t8307, uint32_t(1)); }); });
}
(void)({ const Value t8308 = c2_11072->v; ({ const Value t8309[] = {Value((num(({ const Value t8310 = get(o_11077, NM(114), SITE(5437)); truthy(t8310) ? t8310 : Value(1.0); })) * m3_11081)), Value((-m3_11081))}; invoke(t8308, NM(155), SITE(5438), t8309, uint32_t(2)); }); });
(void)({ Value t8313 = c2_11072->v; ({ const Value t8312 = ({ const Value t8311 = TX(82); set(c2_11072->v, NM(157), t8311, SITE(5439)); t8311; }); set(t8313, NM(156), t8312, SITE(5440)); t8312; }); });
Value al_11110 = get(c2_11072->v, NM(45), SITE(5441)); Value eat_11111 = ({ const Value t8314[] = {({ const Value t8315 = get(o_11077, NM(761), SITE(5442)); truthy(t8315) ? t8315 : Value(0.0); })}; call(G.clamp4_222, undefined, t8314, uint32_t(1)); });
double ph_11112 = (step4_11086 ? ({ Value t8316 = get(o_11077, NM(111), SITE(5443)); (num(t8316) / G.TAU16_867); }) : 0.0); Value leap3_11113 = ({ const Value t8317 = get(o_11077, NM(490), SITE(5444)); truthy(t8317) ? t8317 : Value(0.0); }); Value g_11114 = (truthy(get(o_11077, NM(336), SITE(5446))) ? (truthy(({ const Value t8318 = get(q2_11078, NM(766), SITE(5445)); !truthy(t8318) ? t8318 : Value((px3_11082 > 0.0)); })) ? TX(454) : TX(455)) : TX(62)); const Value t8319 = listOf(element(G.GAITS_901, g_11114)); Value OFF5_11115 = element(t8319, 0.0); Value duty_11116 = element(t8319, 1.0); double bob_11117 = (step4_11086 ? ({ double t8321 = (truthy(get(o_11077, NM(336), SITE(5447))) ? 0.035 : 0.012); (t8321 * num(({ const Value t8320[] = {Value(((ph_11112 * G.TAU16_867) * 2.0))}; call(G.sin3_868, undefined, t8320, uint32_t(1)); }))); }) : breath_11109); double down5_11118 = (truthy(get(o_11077, NM(764), SITE(5448))) ? 1.0 : 0.0); double drop3_11119 = (truthy(down5_11118) ? ({ double t8323 = (num(({ const Value t8322[] = {element(get(q2_11078, NM(548), SITE(5449)), 1.0), element(get(q2_11078, NM(767), SITE(5450)), 1.0)}; call(G.min3_870, undefined, t8322, uint32_t(2)); })) - 0.13); (t8323 - num(element(get(q2_11078, NM(768), SITE(5451)), 2.0))); }) : 0.0);
double rise_11120 = ({ Value t8326 = ({ const Value t8324 = get(o_11077, NM(380), SITE(5452)); truthy(t8324) ? t8324 : Value(0.0); }); (num(t8326) / (num(S37_11079) * num(({ const Value t8325 = get(o_11077, NM(135), SITE(5453)); truthy(t8325) ? t8325 : Value(1.0); })))); }); Value sit2_11121 = ({ const Value t8327 = get(o_11077, NM(769), SITE(5454)); truthy(t8327) ? t8327 : Value(0.0); }); double tilt2_11122 = ({ double t8335 = ({ double t8332 = ({ double t8329 = (truthy(get(o_11077, NM(762), SITE(5456))) ? (0.5 * num(get(o_11077, NM(762), SITE(5455)))) : 0.0); (t8329 + (truthy(sit2_11121) ? (num(({ const Value t8328[] = {q2_11078}; call(G.sitAt_902, undefined, t8328, uint32_t(1)); })) * num(sit2_11121)) : 0.0)); }); (t8332 + (truthy(rise_11120) ? std::asin(num(({ const Value t8330[] = {Value(((rise_11120 * 0.82) / ({ Value t8331 = element(get(q2_11078, NM(767), SITE(5457)), 0.0); (num(t8331) - num(element(get(q2_11078, NM(548), SITE(5458)), 0.0))); }))), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t8330, uint32_t(3)); }))) : 0.0)); }); (t8335 + (truthy(({ const bool t8334 = step4_11086; !t8334 ? Value(t8334) : get(o_11077, NM(336), SITE(5459)); })) ? (0.05 * num(({ const Value t8333[] = {Value(((ph_11112 * G.TAU16_867) + 0.6))}; call(G.sin3_868, undefined, t8333, uint32_t(1)); }))) : 0.0)); }); Value px0_11123 = (truthy(({ const Value t8336 = get(o_11077, NM(762), SITE(5462)); truthy(t8336) ? t8336 : sit2_11121; })) ? element(get(q2_11078, NM(767), SITE(5460)), 0.0) : element(get(q2_11078, NM(548), SITE(5461)), 0.0)); Value py0_11124 = (truthy(({ const Value t8337 = get(o_11077, NM(762), SITE(5465)); truthy(t8337) ? t8337 : sit2_11121; })) ? element(get(q2_11078, NM(767), SITE(5463)), 1.0) : element(get(q2_11078, NM(548), SITE(5464)), 1.0)); Value ct_11125 = ({ const Value t8338[] = {Value(tilt2_11122)}; call(G.cos3_869, undefined, t8338, uint32_t(1)); }); Value st4_11126 = ({ const Value t8339[] = {Value(tilt2_11122)}; call(G.sin3_868, undefined, t8339, uint32_t(1)); });
Value R3_11127 = Value(function(w654, "R3", 2, {px0_11123, py0_11124, ct_11125, st4_11126, Value(drop3_11119), Value(bob_11117)}, 2)); Value hip_11128 = ({ Arr* t8340 = array(1); spread(t8340, get(q2_11078, NM(548), SITE(5466))); const Value t8340r = call(R3_11127, undefined, t8340->a, uint32_t(t8340->n)); keep(t8340); t8340r; }); Value elb_11129 = ({ Arr* t8341 = array(1); spread(t8341, get(q2_11078, NM(767), SITE(5467))); const Value t8341r = call(R3_11127, undefined, t8341->a, uint32_t(t8341->n)); keep(t8341); t8341r; });
Value legs_11130 = ({ const Value t8342 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t8343[] = {Value(function(w655, "", 1, {hip_11128, elb_11129, q2_11078, leap3_11113, Value(step4_11086), Value(ph_11112), OFF5_11115, o_11077, duty_11116, Value(down5_11118), Value(fine_11087), id_11084, Value(rise_11120), sit2_11121, itch_11104, T4_11085}, 2))}; invoke(t8342, NM(16), SITE(5468), t8343, uint32_t(1)); }); });
Value leg3_11131 = Value(function(w656, "leg3", 1, {Value(reinterpret_cast<uint64_t>(c2_11072), 0)}, 2));
double nod_11132 = ((step4_11086 && !truthy(get(q2_11078, NM(758), SITE(5469)))) ? (0.018 * num(({ const Value t8344[] = {Value((((ph_11112 * G.TAU16_867) * 2.0) + 0.8))}; call(G.sin3_868, undefined, t8344, uint32_t(1)); }))) : 0.0); Value W8_11133 = ({ Arr* t8345 = array(1); spread(t8345, get(q2_11078, NM(770), SITE(5470))); const Value t8345r = call(R3_11127, undefined, t8345->a, uint32_t(t8345->n)); keep(t8345); t8345r; }); Value C5_11134 = ({ Arr* t8346 = array(1); spread(t8346, get(q2_11078, NM(771), SITE(5471))); const Value t8346r = call(R3_11127, undefined, t8346->a, uint32_t(t8346->n)); keep(t8346); t8346r; }); Value N0_11135 = ({ Arr* t8347 = array(1); spread(t8347, get(q2_11078, NM(172), SITE(5472))); const Value t8347r = call(R3_11127, undefined, t8347->a, uint32_t(t8347->n)); keep(t8347); t8347r; }); Value Ny_11136 = element(get(q2_11078, NM(772), SITE(5473)), 1.0); double hs_11137 = (({ Value t8350 = ({ const Value t8348 = get(q2_11078, NM(30), SITE(5474)); truthy(t8348) ? t8348 : Value(1.0); }); (num(t8350) * num(({ const Value t8349 = get(q2_11078, NM(773), SITE(5475)); truthy(t8349) ? t8349 : Value(1.0); }))); }) * (young_11083 ? 1.24 : 1.0)); double tug_11138 = ((less(eat_11111, Value(0.6), 1) && !truthy(get(q2_11078, NM(758), SITE(5476)))) ? (0.02 * num(({ const Value t8351[] = {add(Value((num(T4_11085) * 3.1)), id_11084)}; call(G.sin3_868, undefined, t8351, uint32_t(1)); }))) : 0.0);
Value N8_11139 = listed({add(({ const Value t8352[] = {element(N0_11135, 0.0), add(element(get(q2_11078, NM(772), SITE(5477)), 0.0), Value((truthy(rise_11120) ? 0.02 : 0.0))), ({ const Value t8353[] = {eat_11111, Value(0.0), Value(1.0)}; call(G.ease_225, undefined, t8353, uint32_t(3)); })}; call(G.mix3_223, undefined, t8352, uint32_t(3)); }), Value(tug_11138)), ({ const Value t8354[] = {add(element(N0_11135, 1.0), Value(nod_11132)), add(Ny_11136, Value((truthy(rise_11120) ? (rise_11120 * 0.6) : 0.0))), eat_11111}; call(G.mix3_223, undefined, t8354, uint32_t(3)); })});
if ((less(eat_11111, Value(0.0), 1) && less(eat_11111, Value(1.0), 0))) {
(void)({ const Value t8355 = N8_11139; const Value t8356 = Value(0.0); const Value t8357 = element(t8355, t8356); const Value t8358 = add(t8357, Value((0.16 * num(({ const Value t8359[] = {Value((num(eat_11111) * num(G.PI4_877)))}; call(G.sin3_868, undefined, t8359, uint32_t(1)); }))))); put(t8355, t8356, t8358); t8358; });
}
if (truthy(sit2_11121)) {
{
(void)({ const Value t8360 = N8_11139; const Value t8361 = Value(0.0); const Value t8362 = element(t8360, t8361); const Value t8363 = add(t8362, Value(({ double t8364 = (0.14 * num(sit2_11121)); (t8364 * (1.0 - num(eat_11111))); }))); put(t8360, t8361, t8363); t8363; });
(void)({ const Value t8365 = N8_11139; const Value t8366 = Value(1.0); const Value t8367 = element(t8365, t8366); const double t8368 = (num(t8367) - ({ double t8369 = (0.06 * num(sit2_11121)); (t8369 * (1.0 - num(eat_11111))); })); put(t8365, t8366, Value(t8368)); t8368; });
}
}
if ((young_11083 && !truthy(eat_11111))) {
(void)({ const Value t8370 = N8_11139; const Value t8371 = Value(1.0); const Value t8372 = element(t8370, t8371); const double t8373 = (num(t8372) - 0.04); put(t8370, t8371, Value(t8373)); t8373; });
}
if (truthy(itch_11104)) {
{
(void)({ const Value t8374 = N8_11139; const Value t8375 = Value(0.0); const Value t8376 = element(t8374, t8375); const double t8377 = (num(t8376) - (0.22 * num(itch_11104))); put(t8374, t8375, Value(t8377)); t8377; });
(void)({ const Value t8378 = N8_11139; const Value t8379 = Value(1.0); const Value t8380 = element(t8378, t8379); const double t8381 = (num(t8380) - (0.18 * num(itch_11104))); put(t8378, t8379, Value(t8381)); t8381; });
}
}
if (truthy(({ const double t8382 = down5_11118; !truthy(t8382) ? Value(t8382) : Value(less(eat_11111, Value(0.5), 1)); }))) {
(void)({ const Value t8384 = ({ const Value t8383[] = {element(N8_11139, 1.0), Value(0.3)}; call(G.max3_871, undefined, t8383, uint32_t(2)); }); put(N8_11139, Value(1.0), t8384); t8384; });
}
Value ha_11140 = add(({ Value t8388 = ({ Value t8386 = ({ const Value t8385[] = {get(q2_11078, NM(774), SITE(5478)), get(q2_11078, NM(775), SITE(5479)), eat_11111}; call(G.mix3_223, undefined, t8385, uint32_t(3)); }); add(t8386, Value((truthy(itch_11104) ? ((-0.5) * num(itch_11104)) : 0.0))); }); add(t8388, Value(((((near13_11088 && !step4_11086) && !truthy(eat_11111)) && !truthy(get(q2_11078, NM(758), SITE(5480)))) ? (0.1 * num(({ const Value t8387[] = {T4_11085, id_11084, Value(13.0), Value(0.6), Value(0.1), Value(0.7), Value(0.08), Value(6.0)}; call(G.spell_907, undefined, t8387, uint32_t(8)); }))) : 0.0))); }), Value(nod_11132));
Value crest2_11141 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
bool turnd_11144 = less(look7_11103, Value(0.5), 1); double squeeze2_11145 = (less(look7_11103, Value(0.0), 1) ? (turnd_11144 ? (0.55 + ((0.45 * (num(look7_11103) - 0.5)) * 2.0)) : (1.0 - (num(look7_11103) * 0.9))) : 1.0); Value face4_11146 = ({ const bool t8389 = turnd_11144; !t8389 ? Value(t8389) : get(q2_11078, NM(644), SITE(5481)); });




Value shadeF_11151 = ({ const Value t8390[] = {base10_11095, TX(456), Value(0.34)}; call(G.blend3_882, undefined, t8390, uint32_t(3)); });
Value toe_11153 = Value(function(w666, "toe", 1, {q2_11078, Value(reinterpret_cast<uint64_t>(c2_11072), 0), suit2_11092, L42_11101, Value(close3_11089), Value(down5_11118), o_11077, base10_11095}, 2));
Value farLegs_11154 = ({ const Value t8391 = legs_11130; ({ const Value t8392[] = {Value(function(w667, "", 1, {}, 2))}; invoke(t8391, NM(52), SITE(5482), t8392, uint32_t(1)); }); }); Value nearLegs_11155 = ({ const Value t8393 = legs_11130; ({ const Value t8394[] = {Value(function(w668, "", 1, {}, 2))}; invoke(t8393, NM(52), SITE(5483), t8394, uint32_t(1)); }); });
(void)({ const Value t8395 = shadeF_11151; set(c2_11072->v, NM(25), t8395, SITE(5484)); t8395; });
(void)({ const Value t8396 = c2_11072->v; invoke(t8396, NM(159), SITE(5485), nullptr, uint32_t(0)); });
(void)({ const Value t8397 = farLegs_11154; ({ const Value t8398[] = {leg3_11131}; invoke(t8397, NM(21), SITE(5486), t8398, uint32_t(1)); }); });
if (fine_11087) {
{
(void)({ Value t8400 = c2_11072->v; ({ const double t8399 = (num(al_11110) * 0.55); set(t8400, NM(45), Value(t8399), SITE(5487)); t8399; }); });
(void)({ const Value t8401 = line8_11091; set(c2_11072->v, NM(158), t8401, SITE(5488)); t8401; });
(void)({ const double t8402 = (lw_11090 * 2.0); set(c2_11072->v, NM(162), Value(t8402), SITE(5489)); t8402; });
(void)({ const Value t8403 = c2_11072->v; invoke(t8403, NM(163), SITE(5490), nullptr, uint32_t(0)); });
(void)({ const Value t8404 = al_11110; set(c2_11072->v, NM(45), t8404, SITE(5491)); t8404; });
}
}
(void)({ const Value t8405 = c2_11072->v; invoke(t8405, NM(161), SITE(5492), nullptr, uint32_t(0)); });
if ((fine_11087 && !equal(L42_11101, base10_11095))) {
(void)f665(farLegs_11154, ({ const Value t8406[] = {L42_11101, TX(456), Value(0.34)}; call(G.blend3_882, undefined, t8406, uint32_t(3)); }), c2_11072);
}
if (fine_11087) {
(void)({ const Value t8407 = farLegs_11154; ({ const Value t8408[] = {toe_11153}; invoke(t8407, NM(21), SITE(5493), t8408, uint32_t(1)); }); });
}




if (truthy(({ const Value t8410 = ({ const Value t8409 = get(q2_11078, NM(758), SITE(5494)); !truthy(t8409) ? t8409 : Value(!truthy(suit2_11092)); }); !truthy(t8410) ? t8410 : Value((px3_11082 > 9.0)); }))) {
(void)f672(true, other2_11097, c2_11072, farLegs_11154, nearLegs_11155, young_11083, bob_11117, eat_11111, tilt2_11122, drop3_11119, fine_11087, near13_11088, R3_11127, crest2_11141, C5_11134, N8_11139, ha_11140, hs_11137);
}
if (truthy(({ const Value t8411 = suit2_11092; !truthy(t8411) ? t8411 : Value(near13_11088); }))) {
(void)f665(farLegs_11154, get(suit2_11092, NM(776), SITE(5495)), c2_11072);
}
(void)f664(q2_11078, R3_11127, step4_11086, ph_11112, T4_11085, id_11084, fine_11087, itch_11104, o_11077, tilt2_11122, m3_11081, base10_11095, c2_11072, pat_11096, other2_11097, al_11110, line8_11091, lw_11090, near13_11088);
if (truthy(({ const Value t8417 = ({ const Value t8415 = ({ const Value t8414 = ({ const Value t8413 = ({ const Value t8412 = get(q2_11078, NM(777), SITE(5496)); !truthy(t8412) ? t8412 : Value(fine_11087); }); !truthy(t8413) ? t8413 : Value(!young_11083); }); !truthy(t8414) ? t8414 : Value(!truthy(suit2_11092)); }); !truthy(t8415) ? t8415 : Value(!truthy(down5_11118)); }); !truthy(t8417) ? t8417 : Value(less(({ const Value t8416[] = {id_11084, Value(49.0)}; call(G.hash_226, undefined, t8416, uint32_t(2)); }), Value(0.7), 0)); }))) {
{
const Value t8418 = listOf(get(q2_11078, NM(777), SITE(5497))); Value X_11336 = element(t8418, 0.0); Value Y_11337 = element(t8418, 1.0); Value a2_11338 = element(t8418, 2.0); Value b_11339 = element(t8418, 3.0);
(void)f658(Value(function(w675, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11072), 0), X_11336, Y_11337, a2_11338, b_11339, pale2_11100, Value(near13_11088)}, 2)), c2_11072, tilt2_11122, drop3_11119, bob_11117, px0_11123, py0_11124);
}
}
(void)f659(Value(function(w676, "", 0, {face4_11146, q2_11078, hcol_11098, Value(flick22_11108), Value(flick3_11107), ha_11140, Value(step4_11086), Value(ph_11112), eat_11111, Value(reinterpret_cast<uint64_t>(c2_11072), 0), Value(near13_11088), al_11110, line8_11091, Value(lw_11090), Value(hs_11137), Value(young_11083), o_11077, Value(m3_11081), Value(close3_11089), id_11084}, 2)), c2_11072, N8_11139, face4_11146, squeeze2_11145, hs_11137, ha_11140);

if (fine_11087) {
{
(void)({ Value t8420 = c2_11072->v; ({ const double t8419 = (num(al_11110) * 0.72); set(t8420, NM(45), Value(t8419), SITE(5498)); t8419; }); });
(void)({ const Value t8421 = line8_11091; set(c2_11072->v, NM(158), t8421, SITE(5499)); t8421; });
(void)({ const double t8422 = (lw_11090 * 2.0); set(c2_11072->v, NM(162), Value(t8422), SITE(5500)); t8422; });
(void)({ const Value t8423 = c2_11072->v; invoke(t8423, NM(159), SITE(5501), nullptr, uint32_t(0)); });
(void)({ const Value t8424 = nearLegs_11155; ({ const Value t8425[] = {leg3_11131}; invoke(t8424, NM(21), SITE(5502), t8425, uint32_t(1)); }); });
(void)f657(N8_11139, W8_11133, C5_11134, q2_11078, young_11083, eat_11111, R3_11127, crest2_11141, c2_11072);
(void)({ const Value t8426 = c2_11072->v; invoke(t8426, NM(163), SITE(5503), nullptr, uint32_t(0)); });
(void)f658(Value(function(w678, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11072), 0), q2_11078}, 2)), c2_11072, tilt2_11122, drop3_11119, bob_11117, px0_11123, py0_11124);
(void)f659(Value(function(w679, "", 0, {face4_11146, Value(reinterpret_cast<uint64_t>(c2_11072), 0), q2_11078}, 2)), c2_11072, N8_11139, face4_11146, squeeze2_11145, hs_11137, ha_11140);
(void)({ const Value t8427 = al_11110; set(c2_11072->v, NM(45), t8427, SITE(5504)); t8427; });
}
}
Value nc_11161 = ((equal(pat_11096, TX(443)) && !truthy(get(q2_11078, NM(778), SITE(5506)))) ? other2_11097 : (truthy(({ const bool t8428 = (equal(pat_11096, TX(444)) || equal(pat_11096, TX(457))); t8428 ? Value(t8428) : get(q2_11078, NM(758), SITE(5505)); })) ? other2_11097 : base10_11095));
Value lc_11162 = (truthy(({ const Value t8430 = ({ const Value t8429 = get(q2_11078, NM(778), SITE(5507)); !truthy(t8429) ? t8429 : Value(!truthy(suit2_11092)); }); !truthy(t8430) ? t8430 : Value(equal(pat_11096, TX(443))); })) ? other2_11097 : base10_11095);
if (truthy(({ const bool t8431 = equal(nc_11161, base10_11095); t8431 ? Value(t8431) : get(q2_11078, NM(758), SITE(5508)); }))) {
(void)f680(c2_11072, nc_11161, N8_11139, W8_11133, C5_11134, q2_11078, young_11083, eat_11111, R3_11127, crest2_11141);
}
if (equal(lc_11162, base10_11095)) {
(void)f681(c2_11072, nearLegs_11155, leg3_11131, lc_11162);
}
(void)f658(Value(function(w684, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11072), 0), name_11073, base10_11095, other2_11097, pat_11096, Value(fine_11087), Value(close3_11089), id_11084, given3_11094, suit2_11092, Value(drop3_11119), q2_11078, o_11077, Value(m3_11081)}, 2)), c2_11072, tilt2_11122, drop3_11119, bob_11117, px0_11123, py0_11124);
if ((!equal(nc_11161, base10_11095) && !truthy(get(q2_11078, NM(758), SITE(5509))))) {
(void)f680(c2_11072, nc_11161, N8_11139, W8_11133, C5_11134, q2_11078, young_11083, eat_11111, R3_11127, crest2_11141);
}
if (!equal(lc_11162, base10_11095)) {
(void)f681(c2_11072, nearLegs_11155, leg3_11131, lc_11162);
}
if ((fine_11087 && !truthy(suit2_11092))) {
{
if (((((equal(pat_11096, TX(458)) && less(({ const Value t8432[] = {id_11084, Value(44.0)}; call(G.hash_226, undefined, t8432, uint32_t(2)); }), Value(0.5), 0)) || equal(pat_11096, TX(459))) || equal(pat_11096, TX(460))) || equal(pat_11096, TX(461)))) {
{
(void)({ const Value t8433 = c2_11072->v; invoke(t8433, NM(159), SITE(5510), nullptr, uint32_t(0)); });
Value a2_11351 = listed({({ const Value t8434[] = {element(C5_11134, 0.0), element(N8_11139, 0.0), Value(0.25)}; call(G.mix3_223, undefined, t8434, uint32_t(3)); }), ({ const Value t8435[] = {element(C5_11134, 1.0), element(N8_11139, 1.0), Value(0.25)}; call(G.mix3_223, undefined, t8435, uint32_t(3)); })});
(void)({ const Value t8436 = c2_11072->v; ({ const Value t8437[] = {Value((num(element(a2_11351, 0.0)) - 0.02)), element(a2_11351, 1.0), Value(0.06), Value(0.16), Value(({ Value t8441 = ({ const Value t8438[] = {Value(({ Value t8439 = element(N8_11139, 1.0); (num(t8439) - num(element(C5_11134, 1.0))); })), Value(({ Value t8440 = element(N8_11139, 0.0); (num(t8440) - num(element(C5_11134, 0.0))); }))}; call(G.atan2_874, undefined, t8438, uint32_t(2)); }); (num(t8441) - (num(G.PI4_877) / 2.0)); })), Value(0.0), Value(G.TAU16_867)}; invoke(t8436, NM(160), SITE(5511), t8437, uint32_t(7)); }); });
(void)({ const Value t8442 = other2_11097; set(c2_11072->v, NM(25), t8442, SITE(5512)); t8442; });
(void)({ const Value t8443 = c2_11072->v; invoke(t8443, NM(161), SITE(5513), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t8445 = fine_11087; !t8445 ? Value(t8445) : ({ const bool t8444 = !equal(L42_11101, base10_11095); t8444 ? Value(t8444) : suit2_11092; }); }))) {
(void)f665(nearLegs_11155, (truthy(suit2_11092) ? get(suit2_11092, NM(776), SITE(5514)) : L42_11101), c2_11072);
}
if (fine_11087) {
{
Value g2_11352 = ({ const Value t8446 = c2_11072->v; ({ const Value t8447[] = {Value(0.0), ({ const Value t8448[] = {Value(0.2), Value(((num(element(get(q2_11078, NM(767), SITE(5515)), 1.0)) * 0.95) - drop3_11119))}; call(G.max3_871, undefined, t8448, uint32_t(2)); }), Value(0.0), Value(0.06)}; invoke(t8446, NM(265), SITE(5516), t8447, uint32_t(4)); }); });
(void)({ const Value t8449 = g2_11352; ({ const Value t8450[] = {Value(0.0), TX(462)}; invoke(t8449, NM(43), SITE(5517), t8450, uint32_t(2)); }); });
(void)({ const Value t8451 = g2_11352; ({ const Value t8452[] = {Value(1.0), TX(463)}; invoke(t8451, NM(43), SITE(5518), t8452, uint32_t(2)); }); });
(void)({ const Value t8453 = g2_11352; set(c2_11072->v, NM(25), t8453, SITE(5519)); t8453; });
(void)({ const Value t8454 = c2_11072->v; invoke(t8454, NM(159), SITE(5520), nullptr, uint32_t(0)); });
(void)({ const Value t8455 = nearLegs_11155; ({ const Value t8456[] = {leg3_11131}; invoke(t8455, NM(21), SITE(5521), t8456, uint32_t(1)); }); });
(void)({ const Value t8457 = c2_11072->v; invoke(t8457, NM(161), SITE(5522), nullptr, uint32_t(0)); });
}
}
if (fine_11087) {
(void)({ const Value t8458 = nearLegs_11155; ({ const Value t8459[] = {toe_11153}; invoke(t8458, NM(21), SITE(5523), t8459, uint32_t(1)); }); });
}
if (truthy(({ const Value t8461 = ({ const Value t8460 = get(q2_11078, NM(778), SITE(5524)); !truthy(t8460) ? t8460 : Value(fine_11087); }); !truthy(t8461) ? t8461 : Value(less(get(q2_11078, NM(778), SITE(5525)), Value(0.5), 1)); }))) {
{
(void)({ const Value t8462 = c2_11072->v; invoke(t8462, NM(159), SITE(5526), nullptr, uint32_t(0)); });
double n3_11353 = 9.0;
{ double i_11354 = 0.0;
for (; (i_11354 < n3_11353); (i_11354 = (i_11354 + 1.0))) {
{
double f3_11355 = (i_11354 / (n3_11353 - 1.0)); double w_11356 = ({ Value t8465 = ({ const Value t8464[] = {Value(0.17), Value((num(get(q2_11078, NM(779), SITE(5527))) * 1.1)), Value(f3_11355)}; call(G.mix3_223, undefined, t8464, uint32_t(3)); }); (num(t8465) * (truthy(double(i32(i_11354) & i32(1.0))) ? 1.0 : 0.94)); });
(void)({ const Value t8466 = c2_11072->v; ({ const Value t8467[] = {add(({ const Value t8468[] = {Value((num(({ Value t8469 = element(W8_11133, 0.0); add(t8469, element(C5_11134, 0.0)); })) / 2.0)), Value((num(element(N8_11139, 0.0)) - 0.02)), Value(f3_11355)}; call(G.mix3_223, undefined, t8468, uint32_t(3)); }), Value(w_11356)), ({ const Value t8470[] = {Value(((num(({ Value t8471 = element(W8_11133, 1.0); add(t8471, element(C5_11134, 1.0)); })) / 2.0) + 0.04)), element(N8_11139, 1.0), Value(f3_11355)}; call(G.mix3_223, undefined, t8470, uint32_t(3)); })}; invoke(t8466, NM(166), SITE(5528), t8467, uint32_t(2)); }); });
(void)({ const Value t8472 = c2_11072->v; ({ const Value t8473[] = {({ const Value t8474[] = {Value((num(({ Value t8475 = element(W8_11133, 0.0); add(t8475, element(C5_11134, 0.0)); })) / 2.0)), Value((num(element(N8_11139, 0.0)) - 0.02)), Value(f3_11355)}; call(G.mix3_223, undefined, t8474, uint32_t(3)); }), ({ const Value t8476[] = {Value(((num(({ Value t8477 = element(W8_11133, 1.0); add(t8477, element(C5_11134, 1.0)); })) / 2.0) + 0.04)), element(N8_11139, 1.0), Value(f3_11355)}; call(G.mix3_223, undefined, t8476, uint32_t(3)); }), Value(w_11356), Value(0.0), Value(G.TAU16_867)}; invoke(t8472, NM(175), SITE(5529), t8473, uint32_t(5)); }); });
}
} }
(void)({ const Value t8478 = base10_11095; set(c2_11072->v, NM(25), t8478, SITE(5530)); t8478; });
(void)({ const Value t8479 = c2_11072->v; invoke(t8479, NM(161), SITE(5531), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8481 = ({ const Value t8480 = get(q2_11078, NM(780), SITE(5532)); !truthy(t8480) ? t8480 : Value(fine_11087); }); !truthy(t8481) ? t8481 : Value(!truthy(suit2_11092)); }))) {
{
double n3_11357 = 8.0; Value mc_11358 = (equal(pat_11096, TX(465)) ? other2_11097 : ({ const Value t8482[] = {base10_11095, TX(464), Value((equal(pat_11096, TX(450)) ? 0.15 : 0.72))}; call(G.blend3_882, undefined, t8482, uint32_t(3)); })); bool brush2_11359 = equal(get(q2_11078, NM(780), SITE(5533)), TX(466)); double dx_11361 = ({ Value t8483 = element(crest2_11141, 4.0); (num(t8483) - num(element(crest2_11141, 0.0))); }); double dy_11362 = ({ Value t8484 = element(crest2_11141, 5.0); (num(t8484) - num(element(crest2_11141, 1.0))); }); Value l_11363 = ({ const Value t8486 = ({ const Value t8485[] = {Value(dx_11361), Value(dy_11362)}; call(G.hypot3_875, undefined, t8485, uint32_t(2)); }); truthy(t8486) ? t8486 : Value(1.0); }); double ux_11364 = ((-dy_11362) / num(l_11363)); double uy_11365 = (dx_11361 / num(l_11363));
(void)({ const Value t8487 = c2_11072->v; invoke(t8487, NM(159), SITE(5534), nullptr, uint32_t(0)); });
{ double i_11368 = 0.0;
for (; (i_11368 <= n3_11357); (i_11368 = (i_11368 + 1.0))) {
{
Value p_11369 = f686((1.02 - ((0.74 * i_11368) / n3_11357)), crest2_11141); double k2_11370 = (brush2_11359 ? (0.05 * num(({ const Value t8489[] = {Value(({ Value t8490 = G.PI4_877; (num(t8490) * (0.12 + ((0.8 * i_11368) / n3_11357))); }))}; call(G.sin3_868, undefined, t8489, uint32_t(1)); }))) : 0.012);
(void)({ const Value t8491 = c2_11072->v; const Value t8492 = element(t8491, (truthy(i_11368) ? TX(102) : TX(103))); ({ const Value t8493[] = {add(element(p_11369, 0.0), Value((ux_11364 * k2_11370))), add(element(p_11369, 1.0), Value((uy_11365 * k2_11370)))}; call(t8492, t8491, t8493, uint32_t(2)); }); });
}
} }
{ double i_11371 = n3_11357;
for (; (i_11371 >= 0.0); (i_11371 = (i_11371 - 1.0))) {
{
Value p_11372 = f686((1.02 - ((0.74 * i_11371) / n3_11357)), crest2_11141); Value f3_11373 = ({ const Value t8495[] = {Value(({ Value t8496 = G.PI4_877; (num(t8496) * (0.1 + ((0.82 * i_11371) / n3_11357))); }))}; call(G.sin3_868, undefined, t8495, uint32_t(1)); }); double k2_11374 = (brush2_11359 ? 0.015 : ({ double t8497 = (0.12 * num(f3_11373)); (t8497 + ((0.025 * double(i32(i_11371) & i32(1.0))) * num(f3_11373))); }));
(void)({ const Value t8498 = c2_11072->v; ({ const Value t8499[] = {Value(({ double t8502 = (num(element(p_11372, 0.0)) - ((ux_11364 * k2_11374) * 0.8)); (t8502 + (brush2_11359 ? 0.0 : (0.008 * num(({ const Value t8500[] = {Value(({ double t8501 = (num(T4_11085) * 2.0); (t8501 + i_11371); }))}; call(G.sin3_868, undefined, t8500, uint32_t(1)); }))))); })), Value(({ double t8503 = (num(element(p_11372, 1.0)) - ((uy_11365 * k2_11374) * 0.8)); (t8503 - (brush2_11359 ? 0.0 : (0.05 * num(f3_11373)))); }))}; invoke(t8498, NM(165), SITE(5535), t8499, uint32_t(2)); }); });
}
} }
(void)({ const Value t8504 = c2_11072->v; invoke(t8504, NM(164), SITE(5536), nullptr, uint32_t(0)); });
(void)({ const Value t8505 = mc_11358; set(c2_11072->v, NM(25), t8505, SITE(5537)); t8505; });
(void)({ const Value t8506 = c2_11072->v; invoke(t8506, NM(161), SITE(5538), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8507 = get(q2_11078, NM(781), SITE(5539)); !truthy(t8507) ? t8507 : Value(fine_11087); }))) {
{
(void)({ const Value t8508 = c2_11072->v; invoke(t8508, NM(159), SITE(5540), nullptr, uint32_t(0)); });
(void)({ const Value t8509 = c2_11072->v; ({ const Value t8510[] = {({ const Value t8511[] = {element(C5_11134, 0.0), element(N8_11139, 0.0), Value(0.75)}; call(G.mix3_223, undefined, t8511, uint32_t(3)); }), Value((num(({ const Value t8512[] = {element(C5_11134, 1.0), element(N8_11139, 1.0), Value(0.75)}; call(G.mix3_223, undefined, t8512, uint32_t(3)); })) - 0.02))}; invoke(t8509, NM(166), SITE(5541), t8510, uint32_t(2)); }); });
{ double i_11375 = 0.0;
for (; (i_11375 < 6.0); (i_11375 = (i_11375 + 1.0))) {
{
double f3_11376 = (0.72 - (i_11375 * 0.13));
(void)({ const Value t8514 = c2_11072->v; ({ const Value t8515[] = {add(({ const Value t8516[] = {element(C5_11134, 0.0), element(N8_11139, 0.0), Value(f3_11376)}; call(G.mix3_223, undefined, t8516, uint32_t(3)); }), Value(0.03)), Value((num(({ const Value t8517[] = {element(C5_11134, 1.0), element(N8_11139, 1.0), Value(f3_11376)}; call(G.mix3_223, undefined, t8517, uint32_t(3)); })) - 0.1))}; invoke(t8514, NM(165), SITE(5542), t8515, uint32_t(2)); }); });
(void)({ const Value t8518 = c2_11072->v; ({ const Value t8519[] = {Value((num(({ const Value t8520[] = {element(C5_11134, 0.0), element(N8_11139, 0.0), Value((f3_11376 - 0.07))}; call(G.mix3_223, undefined, t8520, uint32_t(3)); })) - 0.02)), Value((num(({ const Value t8521[] = {element(C5_11134, 1.0), element(N8_11139, 1.0), Value((f3_11376 - 0.07))}; call(G.mix3_223, undefined, t8521, uint32_t(3)); })) - 0.02))}; invoke(t8518, NM(165), SITE(5543), t8519, uint32_t(2)); }); });
}
} }
(void)({ const Value t8522 = c2_11072->v; invoke(t8522, NM(164), SITE(5544), nullptr, uint32_t(0)); });
(void)({ const Value t8523 = other2_11097; set(c2_11072->v, NM(25), t8523, SITE(5545)); t8523; });
(void)({ const Value t8524 = c2_11072->v; invoke(t8524, NM(161), SITE(5546), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8526 = ({ const Value t8525 = get(q2_11078, NM(758), SITE(5547)); !truthy(t8525) ? t8525 : Value(!truthy(suit2_11092)); }); !truthy(t8526) ? t8526 : Value((px3_11082 > 9.0)); }))) {
(void)f672(false, other2_11097, c2_11072, farLegs_11154, nearLegs_11155, young_11083, bob_11117, eat_11111, tilt2_11122, drop3_11119, fine_11087, near13_11088, R3_11127, crest2_11141, C5_11134, N8_11139, ha_11140, hs_11137);
}
if (truthy(({ const Value t8527 = get(q2_11078, NM(782), SITE(5548)); !truthy(t8527) ? t8527 : Value(!truthy(suit2_11092)); }))) {
(void)f658(Value(function(w687, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11072), 0), o_11077, line8_11091, Value(lw_11090)}, 2)), c2_11072, tilt2_11122, drop3_11119, bob_11117, px0_11123, py0_11124);
}
if (truthy(({ const Value t8528 = get(q2_11078, NM(783), SITE(5549)); !truthy(t8528) ? t8528 : Value(!truthy(suit2_11092)); }))) {
{
(void)({ const Value t8529 = base10_11095; set(c2_11072->v, NM(25), t8529, SITE(5550)); t8529; });
for (Walk t8530(legs_11130); t8530.next();) { Value l_11377 = t8530.now();
{
(void)({ const Value t8531 = c2_11072->v; invoke(t8531, NM(159), SITE(5551), nullptr, uint32_t(0)); });
(void)({ const Value t8532 = c2_11072->v; ({ const Value t8533[] = {element(element(get(l_11377, NM(221), SITE(5552)), 3.0), 0.0), add(element(element(get(l_11377, NM(221), SITE(5553)), 3.0), 1.0), Value(0.03)), Value(0.085), Value(0.0), Value(G.TAU16_867)}; invoke(t8532, NM(175), SITE(5554), t8533, uint32_t(5)); }); });
(void)({ Value t8535 = c2_11072->v; ({ const Value t8534 = (truthy(get(l_11377, NM(337), SITE(5555))) ? shadeF_11151 : base10_11095); set(t8535, NM(25), t8534, SITE(5556)); t8534; }); });
(void)({ const Value t8536 = c2_11072->v; invoke(t8536, NM(161), SITE(5557), nullptr, uint32_t(0)); });
if ((near13_11088 && !truthy(get(l_11377, NM(337), SITE(5558))))) {
{
(void)({ Value t8538 = c2_11072->v; ({ const double t8537 = (num(al_11110) * 0.4); set(t8538, NM(45), Value(t8537), SITE(5559)); t8537; }); });
(void)({ const Value t8539 = line8_11091; set(c2_11072->v, NM(158), t8539, SITE(5560)); t8539; });
(void)({ const double t8540 = lw_11090; set(c2_11072->v, NM(162), Value(t8540), SITE(5561)); t8540; });
(void)({ const Value t8541 = c2_11072->v; invoke(t8541, NM(163), SITE(5562), nullptr, uint32_t(0)); });
(void)({ const Value t8542 = al_11110; set(c2_11072->v, NM(45), t8542, SITE(5563)); t8542; });
}
}
}
}
(void)({ const Value t8543 = base10_11095; set(c2_11072->v, NM(25), t8543, SITE(5564)); t8543; });
(void)({ const Value t8544 = c2_11072->v; invoke(t8544, NM(159), SITE(5565), nullptr, uint32_t(0)); });
for (Walk t8545(listed({listed({Value(0.3), Value(0.84), Value(0.26)}), listed({Value(0.44), Value(0.7), Value(0.2)}), listed({Value(0.12), Value(0.74), Value(0.22)}), listed({Value(0.42), Value(0.98), Value(0.2)})})); t8545.next();) { const Value t8546 = listOf(t8545.now()); Value X_11378 = element(t8546, 0.0); Value Y_11379 = element(t8546, 1.0); Value r_11380 = element(t8546, 2.0);
{
Value p_11381 = ({ const Value t8547[] = {X_11378, Y_11379}; call(R3_11127, undefined, t8547, uint32_t(2)); });
(void)({ const Value t8548 = c2_11072->v; ({ const Value t8549[] = {add(element(p_11381, 0.0), r_11380), element(p_11381, 1.0)}; invoke(t8548, NM(166), SITE(5566), t8549, uint32_t(2)); }); });
(void)({ const Value t8550 = c2_11072->v; ({ const Value t8551[] = {element(p_11381, 0.0), element(p_11381, 1.0), r_11380, Value(0.0), Value(G.TAU16_867)}; invoke(t8550, NM(175), SITE(5567), t8551, uint32_t(5)); }); });
}
}
(void)({ const Value t8552 = c2_11072->v; invoke(t8552, NM(161), SITE(5568), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_11092)) {
(void)f658(Value(function(w688, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11072), 0), suit2_11092, Value(fine_11087)}, 2)), c2_11072, tilt2_11122, drop3_11119, bob_11117, px0_11123, py0_11124);
}
if (truthy(({ const Value t8553 = get(q2_11078, NM(784), SITE(5569)); !truthy(t8553) ? t8553 : get(o_11077, NM(785), SITE(5570)); }))) {
{
Value X_11383 = ({ const Value t8554[] = {element(C5_11134, 0.0), element(N8_11139, 0.0), Value(0.62)}; call(G.mix3_223, undefined, t8554, uint32_t(3)); }); Value Y_11384 = ({ const Value t8555[] = {element(C5_11134, 1.0), element(N8_11139, 1.0), Value(0.62)}; call(G.mix3_223, undefined, t8555, uint32_t(3)); });
(void)({ Value t8558 = c2_11072->v; ({ const Value t8557 = ({ const Value t8556[] = {get(o_11077, NM(785), SITE(5571)), TX(467), Value(0.7)}; call(G.blend3_882, undefined, t8556, uint32_t(3)); }); set(t8558, NM(158), t8557, SITE(5572)); t8557; }); });
(void)({ const double t8559 = 0.035; set(c2_11072->v, NM(162), Value(t8559), SITE(5573)); t8559; });
(void)({ const Value t8560 = c2_11072->v; invoke(t8560, NM(159), SITE(5574), nullptr, uint32_t(0)); });
(void)({ const Value t8561 = c2_11072->v; ({ const Value t8562[] = {Value((num(({ const Value t8563[] = {element(W8_11133, 0.0), element(N8_11139, 0.0), Value(0.7)}; call(G.mix3_223, undefined, t8563, uint32_t(3)); })) - 0.0)), add(({ const Value t8564[] = {element(W8_11133, 1.0), element(N8_11139, 1.0), Value(0.7)}; call(G.mix3_223, undefined, t8564, uint32_t(3)); }), Value(0.06))}; invoke(t8561, NM(166), SITE(5575), t8562, uint32_t(2)); }); });
(void)({ const Value t8565 = c2_11072->v; ({ const Value t8566[] = {add(X_11383, Value(0.02)), Value((num(Y_11384) - 0.02))}; invoke(t8565, NM(165), SITE(5576), t8566, uint32_t(2)); }); });
(void)({ const Value t8567 = c2_11072->v; invoke(t8567, NM(163), SITE(5577), nullptr, uint32_t(0)); });
(void)({ const Value t8568 = c2_11072->v; invoke(t8568, NM(159), SITE(5578), nullptr, uint32_t(0)); });
(void)({ const Value t8569 = c2_11072->v; ({ const Value t8570[] = {Value((num(X_11383) - 0.03)), Value((num(Y_11384) - 0.02))}; invoke(t8569, NM(166), SITE(5579), t8570, uint32_t(2)); }); });
(void)({ const Value t8571 = c2_11072->v; ({ const Value t8572[] = {add(X_11383, Value(0.05)), Value((num(Y_11384) - 0.02))}; invoke(t8571, NM(165), SITE(5580), t8572, uint32_t(2)); }); });
(void)({ const Value t8573 = c2_11072->v; ({ const Value t8574[] = {add(X_11383, Value(0.075)), Value((num(Y_11384) - 0.13))}; invoke(t8573, NM(165), SITE(5581), t8574, uint32_t(2)); }); });
(void)({ const Value t8575 = c2_11072->v; ({ const Value t8576[] = {Value((num(X_11383) - 0.055)), Value((num(Y_11384) - 0.13))}; invoke(t8575, NM(165), SITE(5582), t8576, uint32_t(2)); }); });
(void)({ const Value t8577 = c2_11072->v; invoke(t8577, NM(164), SITE(5583), nullptr, uint32_t(0)); });
(void)({ Value t8579 = c2_11072->v; ({ const Value t8578 = get(o_11077, NM(785), SITE(5584)); set(t8579, NM(25), t8578, SITE(5585)); t8578; }); });
(void)({ const Value t8580 = c2_11072->v; invoke(t8580, NM(161), SITE(5586), nullptr, uint32_t(0)); });
if (fine_11087) {
{
(void)({ const Value t8581 = line8_11091; set(c2_11072->v, NM(158), t8581, SITE(5587)); t8581; });
(void)({ const double t8582 = lw_11090; set(c2_11072->v, NM(162), Value(t8582), SITE(5588)); t8582; });
(void)({ const Value t8583 = c2_11072->v; invoke(t8583, NM(163), SITE(5589), nullptr, uint32_t(0)); });
}
}
}
}
(void)f659(Value(function(w689, "", 0, {q2_11078, Value(near13_11088), Value(px3_11082), Value(blink2_11105), Value(reinterpret_cast<uint64_t>(c2_11072), 0), ink_11099, hcol_11098, pat_11096, face4_11146, Value(fine_11087), al_11110, line8_11091, Value(lw_11090), Value(hs_11137), id_11084, o_11077, pale2_11100, other2_11097, base10_11095, chew_11106, Value(young_11083), suit2_11092, T4_11085, itch_11104, eat_11111, name_11073, given3_11094, Value(m3_11081), Value(close3_11089), Value(flick22_11108), Value(flick3_11107), ha_11140, Value(step4_11086), Value(ph_11112)}, 2)), c2_11072, N8_11139, face4_11146, squeeze2_11145, hs_11137, ha_11140);
(void)({ const Value t8584 = c2_11072->v; invoke(t8584, NM(38), SITE(5590), nullptr, uint32_t(0)); });
return undefined;
}
// function 26737
Value w679(const Call& c) { (void)c;   const Value face4_11146 = c.fn->held_()[0]; Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_11078 = c.fn->held_()[2];   
if (!truthy(face4_11146)) {
(void)({ const Value t9138 = c2_11072->v; ({ const Value t9139[] = {get(q2_11078, NM(200), SITE(5923))}; invoke(t9138, NM(163), SITE(5924), t9139, uint32_t(1)); }); });
}
return undefined;
}
// glow 30291
Value w825(const Call& c) { (void)c;   const Value css12_12493 = c.fn->held_()[0]; const Value L3_12495 = c.fn->held_()[1];  Value t12937 = c[0]; if (t12937.undef()) t12937 = Value(1.0); Value al_12508 = t12937; 
return ({ const Value t12938[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L3_12495, NM(203), SITE(8298))))) * num(al_12508)))}; call(css12_12493, undefined, t12938, uint32_t(2)); });
}
// function 30930
Value w848(const Call& c) { (void)c;   const Value near13_12586 = c.fn->held_()[0]; const Value i_12571 = c.fn->held_()[1];  Value X_12617 = c[0]; 
return add(f840(X_12617, i_12571), Value(0.25));
}
// function 30967
Value w854(const Call& c) { (void)c;   const Value c2_12628 = c.fn->held_()[0]; const Value K_12626 = c.fn->held_()[1]; const Value i_12627 = c.fn->held_()[2]; const Value key7_12652 = c.fn->held_()[3]; const Value B12_12659 = c.fn->held_()[4]; const double x_12660 = num(c.fn->held_()[5]); const double w_12661 = num(c.fn->held_()[6]); const double up6_12656 = num(c.fn->held_()[7]); const Value draw4_12657 = c.fn->held_()[8]; const Value ink_12635 = c.fn->held_()[9]; const Value z_12653 = c.fn->held_()[10];   
(void)({ const Value t13295 = c2_12628; invoke(t13295, NM(31), SITE(8560), nullptr, uint32_t(0)); });
(void)({ const Value t13296 = K_12626; ({ const Value t13297[] = {glue({TX(41), Value(Jround(num(get(i_12627, NM(77), SITE(8561))))), TX(115), key7_12652}), ({ const Value t13298 = B12_12659; ({ const Value t13299[] = {Value(x_12660)}; invoke(t13298, NM(83), SITE(8562), t13299, uint32_t(1)); }); }), ({ const Value t13300 = B12_12659; ({ const Value t13301[] = {Value(0.0), Value(x_12660)}; invoke(t13300, NM(241), SITE(8563), t13301, uint32_t(2)); }); }), get(B12_12659, NM(235), SITE(8564)), listed({Value((-w_12661)), Value(up6_12656), Value(w_12661), Value(1.6)}), Value(function(w855, "", 2, {draw4_12657}, 2)), Value(function(w856, "", 1, {i_12627, ink_12635, z_12653}, 2))}; invoke(t13296, NM(638), SITE(8565), t13297, uint32_t(7)); }); });
(void)({ const Value t13302 = c2_12628; invoke(t13302, NM(38), SITE(8566), nullptr, uint32_t(0)); });
return undefined;
}
// function 31859
Value w974(const Call& c) { (void)c;   const Value S37_13013 = c.fn->held_()[0];  Value b_13019 = c[0]; 
return ({ const Value t14853 = b_13019; ({ const Value t14854[] = {({ const Value t14855 = S37_13013; ({ const Value t14856[] = {TX(791), TX(974), TX(620)}; invoke(t14855, NM(919), SITE(9446), t14856, uint32_t(3)); }); }), Value(7.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t14853, NM(922), SITE(9447), t14854, uint32_t(3)); }); });
}
// function 32100
static Sleeper g1003(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13083 = c[0]; 
Value l_13084 = ({ const Value t15300[] = {S37_13083, Value(function(w1004, "", 1, {}, 2)), ({ const Value t15301 = S37_13083; ({ const Value t15302[] = {Value(2.0), Value(3.0)}; invoke(t15301, NM(919), SITE(9779), t15302, uint32_t(2)); }); }), TX(12), Value(1.0)}; call(G.group_1109, undefined, t15300, uint32_t(5)); });
(void)({ const Value t15303 = l_13084; ({ const Value t15304[] = {Value(function(w1005, "", 1, {}, 2))}; invoke(t15303, NM(21), SITE(9780), t15304, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15305 = S37_13083; ({ Arr* t15306 = array(1); spread(t15306, ({ const Value t15307 = l_13084; ({ const Value t15308[] = {Value(function(w1006, "", 2, {S37_13083}, 2))}; invoke(t15307, NM(16), SITE(9781), t15308, uint32_t(1)); }); })); const Value t15306r = invoke(t15305, NM(270), SITE(9782), t15306->a, uint32_t(t15306->n)); keep(t15306); t15306r; }); })});
Value b_13085 = ({ const Value t15309 = S37_13083; ({ const Value t15310[] = {({ const Value t15311 = S37_13083; ({ const Value t15312[] = {TX(886), TX(671), TX(907)}; invoke(t15311, NM(919), SITE(9783), t15312, uint32_t(3)); }); }), TX(9)}; invoke(t15309, NM(920), SITE(9784), t15310, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15313 = b_13085; ({ const Value t15314[] = {add(get(S37_13083, NM(7), SITE(9785)), Value(1.1)), get(S37_13083, NM(108), SITE(9786))}; invoke(t15313, NM(918), SITE(9787), t15314, uint32_t(2)); }); })});
(void)({ const double t15315 = (-1.0); set(b_13085, NM(114), Value(t15315), SITE(9788)); t15315; });
(void)(co_await Each{({ const Value t15316 = S37_13083; ({ const Value t15317[] = {({ const Value t15318 = b_13085; ({ const Value t15319[] = {TX(1025), Value(2.6)}; invoke(t15318, NM(922), SITE(9789), t15319, uint32_t(2)); }); }), ({ const Value t15320 = element(l_13084, 0.0); ({ const Value t15321[] = {TX(919), Value(2.6), made(SHAPE(183), {Value(1.0)})}; invoke(t15320, NM(922), SITE(9790), t15321, uint32_t(3)); }); })}; invoke(t15316, NM(270), SITE(9791), t15317, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15322 = b_13085; ({ const Value t15323[] = {TX(180), Value(2.0), made(SHAPE(104), {TX(321)})}; invoke(t15322, NM(922), SITE(9792), t15323, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15324 = S37_13083; ({ Arr* t15325 = array(2); t15325->push(({ const Value t15326 = b_13085; ({ const Value t15327[] = {TX(1025), Value(3.0)}; invoke(t15326, NM(922), SITE(9793), t15327, uint32_t(2)); }); })); spread(t15325, ({ const Value t15328 = l_13084; ({ const Value t15329[] = {Value(function(w1007, "", 1, {}, 2))}; invoke(t15328, NM(16), SITE(9794), t15329, uint32_t(1)); }); })); const Value t15325r = invoke(t15324, NM(270), SITE(9795), t15325->a, uint32_t(t15325->n)); keep(t15325); t15325r; }); })});
(void)({ const Value t15330 = S37_13083; ({ const Value t15331[] = {({ const Value t15332 = b_13085; ({ const Value t15333[] = {Value(1.0)}; invoke(t15332, NM(924), SITE(9796), t15333, uint32_t(1)); }); })}; invoke(t15330, NM(317), SITE(9797), t15331, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15334 = S37_13083; ({ Arr* t15335 = array(1); spread(t15335, ({ const Value t15336 = l_13084; ({ const Value t15337[] = {Value(function(w1008, "", 1, {}, 2))}; invoke(t15336, NM(16), SITE(9798), t15337, uint32_t(1)); }); })); const Value t15335r = invoke(t15334, NM(270), SITE(9799), t15335->a, uint32_t(t15335->n)); keep(t15335); t15335r; }); })});
co_return undefined;
}
Value w1003(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1003(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32411
static Sleeper g1065(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_13204 = c.fn->held_()[0]; const Value v_13201 = c.fn->held_()[1]; Box* i_13203 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_13200 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t16037 = a2_13204; ({ const Value t16038[] = {Value(({ double t16039 = (num(get(v_13201, NM(7), SITE(10287))) - 2.6); (t16039 + (num(i_13203->v) * 1.05)); })), Value((num(get(v_13201, NM(84), SITE(10288))) - 0.1))}; invoke(t16037, NM(918), SITE(10289), t16038, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16040 = a2_13204; ({ const Value t16041[] = {({ const Value t16042 = S37_13200; ({ const Value t16043[] = {TX(730), TX(1054), TX(59), TX(58)}; invoke(t16042, NM(919), SITE(10290), t16043, uint32_t(4)); }); }), ({ const Value t16044 = S37_13200; ({ const Value t16045[] = {Value(6.0), Value(10.0)}; invoke(t16044, NM(115), SITE(10291), t16045, uint32_t(2)); }); }), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t16040, NM(922), SITE(10292), t16041, uint32_t(3)); }); })});
if ((Jmod(num(i_13203->v), 3.0) == 1.0)) {
(void)(co_await Each{({ const Value t16046 = a2_13204; ({ const Value t16047[] = {({ const Value t16048 = S37_13200; ({ const Value t16049[] = {Value(6.0), Value(10.0)}; invoke(t16048, NM(115), SITE(10293), t16049, uint32_t(2)); }); })}; invoke(t16046, NM(360), SITE(10294), t16047, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t16050[] = {S37_13200, a2_13204, ({ const Value t16051 = S37_13200; ({ const Value t16052[] = {Value(4.0), Value(9.0)}; invoke(t16051, NM(115), SITE(10295), t16052, uint32_t(2)); }); })}; call(G.idle_6078, undefined, t16050, uint32_t(3)); })});
co_return undefined;
}
Value w1065(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1065(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// panic 32621
static Sleeper g1094(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13272 = c[0]; Value t16459 = c[1]; if (t16459.undef()) t16459 = Value(2.0); Value n3_13273 = t16459; 
{ Box* i_13274 = box(Value(0.0));
for (bool t16460 = false;; t16460 = true) { if (t16460) { i_13274 = box(i_13274->v); (i_13274->v = Value((num(i_13274->v) + 1.0)));
 } if (!less(i_13274->v, n3_13273, 0)) break;
(void)({ const Value t16461 = S37_13272; ({ const Value t16462[] = {({ const Value t16463 = Value(function(w1095, "", 0, {S37_13272, Value(reinterpret_cast<uint64_t>(i_13274), 0)}, 0)); call(t16463, undefined, nullptr, uint32_t(0)); })}; invoke(t16461, NM(317), SITE(10552), t16462, uint32_t(1)); }); });
} }
co_return undefined;
}
Value w1094(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1094(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32738
Value w1115(const Call& c) { (void)c;   const Value S37_13307 = c.fn->held_()[0];  Value b_13313 = c[0]; 
return ({ const Value t16817 = b_13313; ({ const Value t16818[] = {({ const Value t16819 = S37_13307; ({ const Value t16820[] = {TX(974), TX(60), TX(950)}; invoke(t16819, NM(919), SITE(10756), t16820, uint32_t(3)); }); }), Value(8.0)}; invoke(t16817, NM(922), SITE(10757), t16818, uint32_t(2)); }); });
}
// function 32744
Value w1118(const Call& c) { (void)c;     Value q2_13316 = c[0]; 
return Value(({ const bool t16823 = true; set(q2_13316, NM(928), Value(t16823), SITE(10760)); t16823; }));
}
// function 32985
Value w1139(const Call& c) { (void)c;     Value a2_13383 = c[0]; 
(void)({ const Value t17370 = TX(470); set(a2_13383, NM(113), t17370, SITE(11138)); t17370; });
(void)({ const Value t17371 = TX(470); set(a2_13383, NM(458), t17371, SITE(11139)); t17371; });
return undefined;
}
// function 33048
Value w1147(const Call& c) { (void)c;   const Value S37_13397 = c.fn->held_()[0];  Value i_13401 = c[0]; 
return ({ const Value t17501 = S37_13397; ({ const Value t17502[] = {TX(1135), null, made(SHAPE(185), {Value(({ double t17503 = (num(element(get(S37_13397, NM(322), SITE(11244)), 0.0)) - 1.0); (t17503 - (num(i_13401) * 0.8)); })), Value((num(get(S37_13397, NM(108), SITE(11245))) - 0.06)), Value((truthy(i_13401) ? 0.75 : 1.0))})}; invoke(t17501, NM(921), SITE(11246), t17502, uint32_t(3)); }); });
}
// function 34015
static Sleeper g1253(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13634 = c[0]; 
Value g_13635 = ({ const Value t19355[] = {S37_13634}; call(G.truck_1119, undefined, t19355, uint32_t(1)); }); Value a2_13636 = ({ const Value t19356 = S37_13634; ({ const Value t19357[] = {TX(689), (truthy(g_13635) ? TX(9) : ({ const Value t19358 = S37_13634; ({ const Value t19359[] = {TX(12), TX(9)}; invoke(t19358, NM(919), SITE(12513), t19359, uint32_t(2)); }); }))}; invoke(t19356, NM(920), SITE(12514), t19357, uint32_t(2)); }); }); const Value t19361 = listOf((truthy(g_13635) ? ({ const Value t19360[] = {S37_13634, g_13635}; call(G.ends_1120, undefined, t19360, uint32_t(2)); }) : listed({add(get(S37_13634, NM(7), SITE(12515)), Value(6.0))}))); Value b_13637 = element(t19361, 0.0);
(void)(co_await Each{({ const Value t19362 = a2_13636; ({ const Value t19363[] = {Value((num(b_13637) - 0.7)), (truthy(g_13635) ? Value(23.9) : get(G.Z_1127, NM(533), SITE(12516))), made(SHAPE(181), {Value(1.1)})}; invoke(t19362, NM(918), SITE(12517), t19363, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19364 = a2_13636; ({ const Value t19365[] = {TX(682), Value(1.2), made(SHAPE(183), {Value((-1.0))})}; invoke(t19364, NM(922), SITE(12518), t19365, uint32_t(3)); }); })});
(void)({ const double t19366 = 1.0; set(a2_13636, NM(114), Value(t19366), SITE(12519)); t19366; });
(void)({ const Value t19367 = S37_13634; ({ const Value t19368[] = {TX(1204), Value((-27.0)), a2_13636, Value(0.6)}; invoke(t19367, NM(902), SITE(12520), t19368, uint32_t(4)); }); });
Value p_13638 = ({ const Value t19369 = S37_13634; ({ const Value t19370[] = {TX(1205), add(get(a2_13636, NM(7), SITE(12521)), Value(0.16)), Value((num(get(a2_13636, NM(108), SITE(12522))) - 0.02)), made(SHAPE(215), {Value(0.8)})}; invoke(t19369, NM(927), SITE(12523), t19370, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19371 = a2_13636; ({ const Value t19372[] = {TX(1206), ({ const Value t19373 = S37_13634; ({ const Value t19374[] = {Value(7.0), Value(14.0)}; invoke(t19373, NM(115), SITE(12524), t19374, uint32_t(2)); }); })}; invoke(t19371, NM(922), SITE(12525), t19372, uint32_t(2)); }); })});
(void)({ const bool t19375 = true; set(p_13638, NM(928), Value(t19375), SITE(12526)); t19375; });
(void)({ const Value t19376 = S37_13634; ({ const Value t19377[] = {TX(995), add(get(a2_13636, NM(7), SITE(12527)), Value(0.4)), get(a2_13636, NM(108), SITE(12528)), Value(90.0), made(SHAPE(196), {Value(0.3)})}; invoke(t19376, NM(933), SITE(12529), t19377, uint32_t(5)); }); });
if (truthy(({ const Value t19378 = S37_13634; ({ const Value t19379[] = {Value(0.4)}; invoke(t19378, NM(221), SITE(12530), t19379, uint32_t(1)); }); }))) {
(void)({ const Value t19380 = a2_13636; ({ const Value t19381[] = {TX(1207), Value((-22.0))}; invoke(t19380, NM(967), SITE(12531), t19381, uint32_t(2)); }); });
}
if (truthy(({ const Value t19382 = S37_13634; ({ const Value t19383[] = {Value(0.3)}; invoke(t19382, NM(221), SITE(12532), t19383, uint32_t(1)); }); }))) {
(void)({ const Value t19384 = S37_13634; ({ const Value t19385[] = {TX(1208), Value((-20.0)), a2_13636}; invoke(t19384, NM(902), SITE(12533), t19385, uint32_t(3)); }); });
}
(void)({ const Value t19386 = S37_13634; ({ const Value t19387[] = {TX(1209), Value((-28.0)), a2_13636, Value(0.5)}; invoke(t19386, NM(902), SITE(12534), t19387, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19388 = a2_13636; ({ const Value t19389[] = {TX(708), Value(0.8)}; invoke(t19388, NM(922), SITE(12535), t19389, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19390 = a2_13636; ({ const Value t19391[] = {TX(762), Value(1.5)}; invoke(t19390, NM(922), SITE(12536), t19391, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19392 = a2_13636; ({ const Value t19393[] = {Value((truthy(g_13635) ? 1.0 : 0.0))}; invoke(t19392, NM(924), SITE(12537), t19393, uint32_t(1)); }); })});
co_return undefined;
}
Value w1253(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1253(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34763
static Sleeper g1336(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13901 = c[0]; 
Value r_13902 = ({ const Value t20986 = S37_13901; ({ const Value t20987[] = {TX(1277), Value((num(element(get(S37_13901, NM(322), SITE(13571)), 0.0)) - 2.0)), Value(24.4), made(SHAPE(267), {Value(1.0), TX(1278)})}; invoke(t20986, NM(927), SITE(13572), t20987, uint32_t(4)); }); });
for (Walk t20988(listed({Value((-8.2)), Value((-2.6)), Value(3.0)})); t20988.next();) { Value x_13903 = t20988.now();
{
if ((less(x_13903, element(get(S37_13901, NM(322), SITE(13573)), 0.0), 0) || less(x_13903, element(get(S37_13901, NM(322), SITE(13574)), 1.0), 1))) {
continue;
}
(void)(co_await Each{({ const Value t20989 = S37_13901; ({ const Value t20990[] = {r_13902, Value((num(x_13903) - 0.3)), Value(0.9)}; invoke(t20989, NM(969), SITE(13575), t20990, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20991 = S37_13901; ({ const Value t20992[] = {Value(1.4)}; invoke(t20991, NM(856), SITE(13576), t20992, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20993 = S37_13901; ({ const Value t20994[] = {r_13902, add(x_13903, Value(0.3)), Value(0.4)}; invoke(t20993, NM(969), SITE(13577), t20994, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20995 = S37_13901; ({ const Value t20996[] = {Value(2.2)}; invoke(t20995, NM(856), SITE(13578), t20996, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t20997 = S37_13901; ({ const Value t20998[] = {r_13902, Value((G.BIN_1087 + 0.2)), Value(0.9)}; invoke(t20997, NM(969), SITE(13579), t20998, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20999 = S37_13901; ({ const Value t21000[] = {Value(2.6)}; invoke(t20999, NM(856), SITE(13580), t21000, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21001 = S37_13901; ({ const Value t21002[] = {r_13902, add(element(get(S37_13901, NM(322), SITE(13581)), 1.0), Value(2.0)), Value(1.2)}; invoke(t21001, NM(969), SITE(13582), t21002, uint32_t(3)); }); })});
(void)({ const bool t21003 = true; set(r_13902, NM(928), Value(t21003), SITE(13583)); t21003; });
co_return undefined;
}
Value w1336(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1336(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34856
Value w1351(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13930 = c[0]; 
return ({ const Value t21243 = a2_13930; ({ const Value t21244[] = {Value(0.0), G.slow2_1121}; invoke(t21243, NM(924), SITE(13717), t21244, uint32_t(2)); }); });
}
// function 36650
Value w1433(const Call& c) { (void)c;   const Value S37_14196 = c.fn->held_()[0];  Value a2_14200 = c[0]; Value i_14201 = c[1]; 
return ({ const Value t22918 = a2_14200; ({ const Value t22919[] = {add(Value((num(get(S37_14196, NM(7), SITE(14820))) - 2.2)), i_14201), get(S37_14196, NM(108), SITE(14821))}; invoke(t22918, NM(918), SITE(14822), t22919, uint32_t(2)); }); });
}
// r 36826
Value f1465(Value n3_14275, Value P14_14260) { Globals& G = *now_; 
return ({ const Value t23196[] = {({ const Value t23197 = get(P14_14260, NM(106), SITE(15008)); truthy(t23197) ? t23197 : Value(1.0); }), n3_14275}; call(G.hash_226, undefined, t23196, uint32_t(2)); });
}
// function 41732
Value w1558(const Call& c) { (void)c;     Value q2_15091 = c[0]; 
return element(q2_15091, 1.0);
}
// function 44217
Value w1573(const Call& c) { (void)c;   const Value items_15171 = c.fn->held_()[0];  Value t_15214 = c[0]; Value i_15215 = c[1]; 
if (!truthy(get(t_15214, NM(101), SITE(16577)))) {
return undefined;
}
Value a2_15216 = element(items_15171, (num(i_15215) - 1.0)); Value z_15217 = element(items_15171, (num(i_15215) - 2.0));
double h4_15218 = (truthy(get(a2_15216, NM(1025), SITE(16583))) ? std::atan2((-1.0), 0.0) : ({ double t25263 = ({ double t25262 = ({ Value t25260 = get(a2_15216, NM(8), SITE(16578)); (num(t25260) - num(get(z_15217, NM(8), SITE(16579)))); }); std::atan2(t25262, ({ Value t25261 = get(a2_15216, NM(7), SITE(16580)); (num(t25261) - num(get(z_15217, NM(7), SITE(16581)))); })); }); (t25263 + (2.0 * std::atan(num(get(a2_15216, NM(96), SITE(16582)))))); }));
double q2_15219 = (({ double t25266 = ({ Value t25264 = get(t_15214, NM(8), SITE(16584)); (num(t25264) - num(get(a2_15216, NM(8), SITE(16585)))); }); std::atan2(t25266, ({ Value t25265 = get(t_15214, NM(7), SITE(16586)); (num(t25265) - num(get(a2_15216, NM(7), SITE(16587)))); })); }) - h4_15218);
(void)(q2_15219 = ({ double t25267 = std::sin(q2_15219); std::atan2(t25267, std::cos(q2_15219)); }));
(void)({ const double t25268 = std::tan((q2_15219 / 2.0)); set(t_15214, NM(96), Value(t25268), SITE(16588)); t25268; });
return undefined;
}
// grade 45249
Value f1667(double r0_15781, double r12_15782, Value L3_15783, Value ctx_15563, Value tone3_15581) { 
Value g_15784 = ({ const Value t26731 = ctx_15563; ({ const Value t26732[] = {Value(0.0), Value(0.0), Value(r0_15781), Value(0.0), Value(0.0), Value(r12_15782)}; invoke(t26731, NM(42), SITE(17709), t26732, uint32_t(6)); }); });
for (Walk t26733(L3_15783); t26733.next();) { const Value t26734 = listOf(t26733.now()); Value t_15785 = element(t26734, 0.0); Value h4_15786 = element(t26734, 1.0);
(void)({ const Value t26735 = g_15784; ({ const Value t26736[] = {t_15785, ({ const Value t26737[] = {h4_15786}; call(tone3_15581, undefined, t26737, uint32_t(1)); })}; invoke(t26735, NM(43), SITE(17710), t26736, uint32_t(2)); }); });
}
return g_15784;
}
// lorry 45643
Value f1680(bool deep4_15872, double l_15873, double turn5_15874, Value blur3_15875, Value ctx_15563, Value tone3_15581, Value base10_15591) { 

(void)({ const Value t27170 = base10_15591; set(ctx_15563, NM(45), t27170, SITE(18014)); t27170; });
(void)({ const Value t27171 = TX(1557); set(ctx_15563, NM(158), t27171, SITE(18015)); t27171; });
(void)({ const double t27172 = (0.8 * l_15873); set(ctx_15563, NM(162), Value(t27172), SITE(18016)); t27172; });
Value C5_15878 = listed({TX(1558), TX(1559), TX(1560), TX(1561), TX(1562)});
(void)f1681(1.0, C5_15878, ctx_15563, turn5_15874, tone3_15581);
if (deep4_15872) {
{
(void)f1681(0.88, listed({TX(1490), TX(217), TX(1550), TX(1562)}), ctx_15563, turn5_15874, tone3_15581);
(void)f1683(10.0, 0.68, 0.1, TX(1534), MISSING, ctx_15563, tone3_15581, base10_15591, blur3_15875);
(void)f1681(0.63, listed({TX(1547), TX(1548), TX(1562)}), ctx_15563, turn5_15874, tone3_15581);
(void)f1683(8.0, 0.5, 0.06, TX(1563), MISSING, ctx_15563, tone3_15581, base10_15591, blur3_15875);
(void)f1681(0.33, listed({TX(1564), TX(1562), TX(1550)}), ctx_15563, turn5_15874, tone3_15581);
(void)f1681(0.2, C5_15878, ctx_15563, turn5_15874, tone3_15581);
}
} else {
{
(void)f1681(0.9, listed({TX(1562), TX(1565), TX(1556), TX(1566), TX(1559)}), ctx_15563, turn5_15874, tone3_15581);
(void)f1683(10.0, 0.7, 0.095, TX(1490), MISSING, ctx_15563, tone3_15581, base10_15591, blur3_15875);
(void)f1681(0.54, listed({TX(1559), TX(1562), TX(1567)}), ctx_15563, turn5_15874, tone3_15581);
(void)f1683(10.0, 0.42, 0.055, TX(1568), 0.5, ctx_15563, tone3_15581, base10_15591, blur3_15875);
(void)f1681(0.29, C5_15878, ctx_15563, turn5_15874, tone3_15581);
}
}
return undefined;
}
// function 51916
Value w1770(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_17045 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value steel_17044 = c.fn->held_()[1]; const Value s2_17042 = c.fn->held_()[2]; const Value R3_17043 = c.fn->held_()[3];  Value p2_17046 = c[0]; 
bool low9_17047 = (std::cos((({ Value t29376 = q2_17045->v; (num(t29376) * num(G.TAU29_1560)); }) / 9.0)) < 0.1);
(void)({ const Value t29377 = p2_17046; ({ const Value t29378[] = {TX(1669), TX(1670), G.INK4_1561, Value(0.004)}; invoke(t29377, NM(217), SITE(19186), t29378, uint32_t(4)); }); });
(void)({ const Value t29379 = p2_17046; ({ const Value t29380[] = {Value((-0.092)), Value(0.2), Value(0.184), Value(0.24), steel_17044}; invoke(t29379, NM(126), SITE(19187), t29380, uint32_t(5)); }); });
{ double e_17048 = 0.0;
for (; (e_17048 < 9.0); (e_17048 = (e_17048 + 1.0))) {
(void)({ const Value t29382 = p2_17046; ({ const Value t29383[] = {listed({listed({Value((-0.098)), Value((0.222 + (e_17048 * 0.025)))}), listed({Value(0.098), Value((0.222 + (e_17048 * 0.025)))})}), TX(1671), Value(0.007)}; invoke(t29382, NM(183), SITE(19188), t29383, uint32_t(3)); }); });
} }
(void)({ const Value t29384 = p2_17046; ({ const Value t29385[] = {listed({listed({Value((-0.105)), Value(0.44)}), listed({Value(0.105), Value(0.44)}), listed({Value(0.135), Value(0.6)}), listed({Value((-0.135)), Value(0.6)})}), TX(1662)}; invoke(t29384, NM(221), SITE(19189), t29385, uint32_t(2)); }); });
{ double e_17049 = 0.0;
for (; (e_17049 < 6.0); (e_17049 = (e_17049 + 1.0))) {
(void)({ const Value t29387 = p2_17046; ({ const Value t29388[] = {listed({listed({Value(((-0.106) - (e_17049 * 0.005))), Value((0.458 + (e_17049 * 0.025)))}), listed({Value((0.106 + (e_17049 * 0.005))), Value((0.458 + (e_17049 * 0.025)))})}), TX(1672), Value(0.006)}; invoke(t29387, NM(183), SITE(19190), t29388, uint32_t(3)); }); });
} }
for (Walk t29389(listed({Value((-1.0)), Value(1.0)})); t29389.next();) { Value d_17050 = t29389.now();
{
(void)({ const Value t29390 = p2_17046; ({ const Value t29391[] = {listed({listed({Value((num(d_17050) * 0.035)), Value(0.17)}), listed({Value((num(d_17050) * 0.083)), Value(0.6)})}), G.INK4_1561, Value(0.022)}; invoke(t29390, NM(183), SITE(19191), t29391, uint32_t(3)); }); });
(void)({ const Value t29392 = p2_17046; ({ const Value t29393[] = {listed({listed({Value((num(d_17050) * 0.035)), Value(0.17)}), listed({Value((num(d_17050) * 0.083)), Value(0.6)})}), TX(1673), Value(0.013)}; invoke(t29392, NM(183), SITE(19192), t29393, uint32_t(3)); }); });
(void)({ const Value t29394 = p2_17046; ({ const Value t29395[] = {Value(((num(d_17050) * 0.083) - 0.042)), Value(0.588), Value(0.084), Value(0.1), TX(1656), G.INK4_1561, Value(0.02)}; invoke(t29394, NM(126), SITE(19193), t29395, uint32_t(7)); }); });
(void)({ const Value t29396 = p2_17046; ({ const Value t29397[] = {Value((num(d_17050) * 0.083)), Value(0.638), Value(0.02), TX(1657), G.INK4_1561, Value(0.003)}; invoke(t29396, NM(112), SITE(19194), t29397, uint32_t(6)); }); });
}
}
(void)({ const Value t29398 = p2_17046; ({ const Value t29399[] = {Value(0.0), Value(0.52), Value(0.014), TX(1674), G.INK4_1561, Value(0.003)}; invoke(t29398, NM(112), SITE(19195), t29399, uint32_t(6)); }); });
(void)({ const Value t29400 = p2_17046; ({ const Value t29401[] = {TX(1675), Value(0.0), TX(1660), Value(0.008)}; invoke(t29400, NM(217), SITE(19196), t29401, uint32_t(4)); }); });
(void)({ const Value t29402 = p2_17046; ({ const Value t29403[] = {Value((-0.1)), Value(0.196), Value(0.2), Value(0.014), TX(1676), Value(0.0)}; invoke(t29402, NM(126), SITE(19197), t29403, uint32_t(6)); }); });
if ((low9_17047 && !equal(get(s2_17042, NM(1274), SITE(19198)), Value(0.0)))) {
{
{ double n3_17051 = 0.0;
for (; (n3_17051 < 5.0); (n3_17051 = (n3_17051 + 1.0))) {
{
double x_17052 = ((-0.09) + (num(call(R3_17043, undefined, nullptr, uint32_t(0))) * 0.15)); double y_17053 = (0.24 + (num(call(R3_17043, undefined, nullptr, uint32_t(0))) * 0.3));
(void)({ const Value t29405 = p2_17046; ({ const Value t29406[] = {Value(x_17052), Value(y_17053), Value((0.04 + (num(call(R3_17043, undefined, nullptr, uint32_t(0))) * 0.05))), Value((0.02 + (num(call(R3_17043, undefined, nullptr, uint32_t(0))) * 0.02))), (less(call(R3_17043, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? G.EARTH_1564 : G.CLOD_1565), Value(0.0), Value(0.008)}; invoke(t29405, NM(126), SITE(19199), t29406, uint32_t(7)); }); });
}
} }
(void)({ const Value t29407 = p2_17046; ({ const Value t29408[] = {glue({TX(1677)}), G.EARTH_1564, Value(0.0)}; invoke(t29407, NM(217), SITE(19200), t29408, uint32_t(3)); }); });
}
}
return undefined;
}
// on13 53326
bool f1920(Value i_17908, Value R3_17901) { 
return (less(get(element(get(R3_17901, NM(1154), SITE(20070)), i_17908), NM(187), SITE(20071)), Value(0.5), 2) && less(get(element(get(R3_17901, NM(1154), SITE(20072)), i_17908), NM(1307), SITE(20073)), Value(0.4), 1));
}
Value w1920(const Call& c) { (void)c; const Value R3_17901 = c.fn->held_()[0]; return Value(f1920(c[0], R3_17901)); }
// grey_ 53871
Value f1946(Value v_18277) { Globals& G = *now_; 
(void)(v_18277 = ({ const Value t31657[] = {v_18277, Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t31657, uint32_t(3)); }));
return element(({ const Value t31658[] = {listed({v_18277, v_18277, v_18277})}; call(G.lab_1639, undefined, t31658, uint32_t(1)); }), 0.0);
}
// ribs3 56028
Value f2009(double n3_19137, Value z_19138, double dx_19139, double i0_19140, double N8_19141, Value x02_19142, Value col_19143, Value k2_19144, Box* c2_18573, Box* Y_18731, Box* SP_18674, Box* B12_18732, Value world_18575, Box* airy2_18670, Box* L3_18630, Value st4_18576, Box* here3_18601) { Globals& G = *now_; if (missing(k2_19144)) k2_19144 = Value(1.0); 
(void)({ const Value t34124 = c2_18573->v; invoke(t34124, NM(159), SITE(22027), nullptr, uint32_t(0)); });
{ Box* i_19145 = box(Value(2.0));
for (bool t34125 = false;; t34125 = true) { if (t34125) { i_19145 = box(i_19145->v); (i_19145->v = Value((num(i_19145->v) + 1.0)));
 } if (!less(i_19145->v, Value((N8_19141 - 2.0)), 0)) break;
{
double up6_19146 = ({ Value t34126 = element(Y_18731->v, i_19145->v); (num(t34126) - num(element(Y_18731->v, (num(i_19145->v) - 1.0)))); }); double dn_19147 = ({ Value t34127 = element(Y_18731->v, add(i_19145->v, Value(1.0))); (num(t34127) - num(element(Y_18731->v, i_19145->v))); });
if ((((up6_19146 < (-0.6)) && (dn_19147 > 0.2)) || ((up6_19146 < (-1.5)) && (dn_19147 > (-0.5))))) {
{
Value X_19148 = add(x02_19142, Value(({ Value t34128 = i_19145->v; (num(t34128) * num(SP_18674->v)); }))); double j_19149 = num(add(Value(i0_19140), i_19145->v)); double l_19150 = ({ Value t34132 = ({ const Value t34129[] = {Value((({ Value t34130 = element(B12_18732->v, i_19145->v); (num(t34130) - num(element(Y_18731->v, i_19145->v))); }) * 0.5)), Value(8.0), Value(70.0)}; call(G.clamp4_222, undefined, t34129, uint32_t(3)); }); (num(t34132) * (0.5 + (0.7 * num(({ const Value t34131[] = {get(world_18575, NM(106), SITE(22028)), Value(733.0), Value(j_19149), Value(n3_19137)}; call(G.hash_226, undefined, t34131, uint32_t(4)); }))))); });
double e_19151 = (0.7 + (0.6 * num(({ const Value t34133[] = {get(world_18575, NM(106), SITE(22029)), Value(734.0), Value(j_19149), Value(n3_19137)}; call(G.hash_226, undefined, t34133, uint32_t(4)); }))));

(void)({ const Value t34134 = c2_18573->v; ({ const Value t34135[] = {X_19148, element(Y_18731->v, i_19145->v)}; invoke(t34134, NM(166), SITE(22030), t34135, uint32_t(2)); }); });
(void)f2010(0.1, (0.34 * e_19151), X_19148, l_19150, x02_19142, SP_18674, N8_19141, c2_18573, Y_18731, i_19145);
(void)f2010(0.05, 0.52, X_19148, l_19150, x02_19142, SP_18674, N8_19141, c2_18573, Y_18731, i_19145);
(void)f2010(0.19, 1.0, X_19148, l_19150, x02_19142, SP_18674, N8_19141, c2_18573, Y_18731, i_19145);
(void)f2010(0.23, (0.62 * e_19151), X_19148, l_19150, x02_19142, SP_18674, N8_19141, c2_18573, Y_18731, i_19145);
(void)f2010(0.33, 0.74, X_19148, l_19150, x02_19142, SP_18674, N8_19141, c2_18573, Y_18731, i_19145);
(void)f2010(0.34, 0.45, X_19148, l_19150, x02_19142, SP_18674, N8_19141, c2_18573, Y_18731, i_19145);
(void)f2010(0.5, (0.52 * e_19151), X_19148, l_19150, x02_19142, SP_18674, N8_19141, c2_18573, Y_18731, i_19145);
double m3_19153 = num(i_19145->v);
while (((m3_19153 < (N8_19141 - 1.0)) && ({ Value t34137 = add(x02_19142, Value(({ double t34136 = m3_19153; (t34136 * num(SP_18674->v)); }))); less(t34137, add(X_19148, Value((l_19150 * 0.45))), 0); }))) {
(m3_19153 = (m3_19153 + 1.0));
}
(void)({ const Value t34138 = c2_18573->v; ({ const Value t34139[] = {add(x02_19142, Value(({ double t34140 = m3_19153; (t34140 * num(SP_18674->v)); }))), Value(({ Value t34141 = element(Y_18731->v, m3_19153); Jmax(num(t34141), num(element(Y_18731->v, i_19145->v))); }))}; invoke(t34138, NM(165), SITE(22031), t34139, uint32_t(2)); }); });
(void)({ const Value t34142 = c2_18573->v; invoke(t34142, NM(164), SITE(22032), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ Value t34148 = c2_18573->v; ({ const Value t34147 = ({ const Value t34143[] = {({ const Value t34144[] = {col_19143, G.BLACK7_1705, Value(0.5)}; call(G.mixc2_1629, undefined, t34144, uint32_t(3)); }), Value(({ double t34146 = ({ double t34145 = (0.17 * num(k2_19144)); (t34145 * (1.0 - f2234(z_19138, st4_18576, here3_18601))); }); (t34146 * (0.35 + (0.65 * num(get(L3_18630->v, NM(263), SITE(22033)))))); }))}; call(G.css2_1628, undefined, t34143, uint32_t(2)); }); set(t34148, NM(25), t34147, SITE(22034)); t34147; }); });
(void)({ const Value t34149 = c2_18573->v; invoke(t34149, NM(161), SITE(22035), nullptr, uint32_t(0)); });
return undefined;
}
// function 56331
Value w2031(const Call& c) { (void)c;     Value q2_19323 = c[0]; 
return Value(({ Value t34670 = get(q2_19323, NM(1380), SITE(22321)); !equal(t34670, ({ 0.0; undefined; })); }));
}
// lum2 58235
Value f2165(Value X_20298, Box* L3_18630, Value hot4_20287) { Globals& G = *now_; 
return ({ const Value t37540[] = {Value(({ double t37542 = (0.55 + (0.45 * (1.0 - num(get(L3_18630->v, NM(326), SITE(24010)))))); (t37542 + (0.45 * num(({ const Value t37541[] = {X_20298}; call(hot4_20287, undefined, t37541, uint32_t(1)); })))); }))}; call(G.clamp4_222, undefined, t37540, uint32_t(1)); });
}
// relief 62423
Value f2410(Value K_21649, Value n3_21650, Value z_21651, Value i0_21652, Value N8_21653, Value x02_21654, Value SP_21655, Value Y_21656) { Globals& G = *now_; 
const Value t40037 = K_21649; needObject(t40037); Value c2_21657 = get(t40037, NM(128), SITE(25656)); Value css12_21658 = get(t40037, NM(233), SITE(25657)); Value mixc16_21659 = get(t40037, NM(234), SITE(25658)); Value L3_21660 = get(t40037, NM(171), SITE(25659)); Value sd_21661 = get(get(K_21649, NM(119), SITE(25660)), NM(106), SITE(25661)); Value sun_21662 = ({ const Value t40038[] = {K_21649}; call(G.sunSide_1918, undefined, t40038, uint32_t(1)); }); double side7_21663 = (-num(sun_21662)); Value g_21664 = ({ const Value t40039[] = {K_21649}; call(G.dusk_1919, undefined, t40039, uint32_t(1)); }); Value air_21665 = ({ const Value t40040 = K_21649; ({ const Value t40041[] = {z_21651}; invoke(t40040, NM(292), SITE(25662), t40041, uint32_t(1)); }); }); double hard_21666 = ({ double t40045 = ({ double t40043 = ({ double t40042 = (0.3 + (0.7 * num(get(L3_21660, NM(262), SITE(25663))))); (t40042 * (0.35 + (0.65 * num(get(L3_21660, NM(263), SITE(25664)))))); }); double t40044 = (0.75 * num(g_21664)); Jmax(Jmax(t40043, t40044), (0.5 * num(get(L3_21660, NM(263), SITE(25665))))); }); (t40045 * (1.0 - (0.55 * num(air_21665)))); }); Value Rw_21667 = element(get(get(K_21649, NM(78), SITE(25666)), NM(611), SITE(25667)), n3_21650); Value feet3_21668 = construct(global(NM(396), SITE(25668)), nullptr, uint32_t(0)); Value dark5_21671 = ({ const Value t40046[] = {({ const Value t40047[] = {get(L3_21660, NM(78), SITE(25669)), get(L3_21660, NM(13), SITE(25670)), Value(0.4)}; call(mixc16_21659, undefined, t40047, uint32_t(3)); }), get(L3_21660, NM(274), SITE(25671)), Value((num(air_21665) * 0.6))}; call(mixc16_21659, undefined, t40046, uint32_t(3)); }); Value S37_21672 = Value(array()); Value G16_21673 = Value(array());
if ((hard_21666 < 0.05)) {
return undefined;
}
if (less(g_21664, Value(0.02), 1)) {
{
(void)({ const Value t40048 = c2_21657; invoke(t40048, NM(159), SITE(25672), nullptr, uint32_t(0)); });
{ double i_21680 = (num(N8_21653) - 1.0);
for (; (i_21680 >= 0.0); (i_21680 = (i_21680 - 1.0))) {
(void)({ const Value t40050 = c2_21657; ({ const Value t40051[] = {add(x02_21654, Value((i_21680 * num(SP_21655)))), Value(({ Value t40052 = element(Y_21656, i_21680); Jmax(num(t40052), num(f2412(Value(i_21680), i0_21652, feet3_21668, Rw_21667, K_21649, n3_21650, z_21651))); }))}; invoke(t40050, NM(165), SITE(25673), t40051, uint32_t(2)); }); });
} }
{ double i_21681 = 0.0;
for (; less(Value(i_21681), N8_21653, 0); (i_21681 = (i_21681 + 1.0))) {
(void)({ const Value t40054 = c2_21657; ({ const Value t40055[] = {add(x02_21654, Value((i_21681 * num(SP_21655)))), element(Y_21656, i_21681)}; invoke(t40054, NM(165), SITE(25674), t40055, uint32_t(2)); }); });
} }
(void)({ const Value t40056 = c2_21657; invoke(t40056, NM(164), SITE(25675), nullptr, uint32_t(0)); });
(void)({ const Value t40059 = ({ const Value t40057[] = {listed({Value(246.0), Value(128.0), Value(86.0)}), Value(({ double t40058 = (0.42 * num(g_21664)); (t40058 * (1.0 - (0.4 * num(air_21665)))); }))}; call(css12_21658, undefined, t40057, uint32_t(2)); }); set(c2_21657, NM(25), t40059, SITE(25676)); t40059; });
(void)({ const Value t40060 = c2_21657; invoke(t40060, NM(161), SITE(25677), nullptr, uint32_t(0)); });
}
}
{ double i_21682 = 2.0;
for (; ({ double t40062 = i_21682; (t40062 < (num(N8_21653) - 2.0)); }); (i_21682 = (i_21682 + 1.0))) {
{
if ((({ Value t40063 = f2412(Value(i_21682), i0_21652, feet3_21668, Rw_21667, K_21649, n3_21650, z_21651); (num(t40063) - num(element(Y_21656, i_21682))); }) < 7.0)) {
continue;
}
if ((((({ Value t40064 = element(Y_21656, i_21682); less(t40064, element(Y_21656, (i_21682 - 1.0)), 0); }) && ({ Value t40065 = element(Y_21656, i_21682); less(t40065, element(Y_21656, (i_21682 + 1.0)), 2); })) && ({ Value t40066 = element(Y_21656, i_21682); less(t40066, Value((num(element(Y_21656, (i_21682 - 2.0))) - 0.5)), 0); })) && ({ Value t40067 = element(Y_21656, i_21682); less(t40067, Value((num(element(Y_21656, (i_21682 + 2.0))) - 0.5)), 0); }))) {
(void)({ const Value t40068 = S37_21672; ({ const Value t40069[] = {Value(i_21682)}; invoke(t40068, NM(2), SITE(25678), t40069, uint32_t(1)); }); });
} else {
if (less(({ const Value t40070[] = {sd_21661, add(Value(1740.0), n3_21650), add(i0_21652, Value(i_21682))}; call(G.hash_226, undefined, t40070, uint32_t(3)); }), Value(0.34), 0)) {
(void)({ const Value t40071 = G16_21673; ({ const Value t40072[] = {Value(i_21682)}; invoke(t40071, NM(2), SITE(25679), t40072, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t40073 = c2_21657; invoke(t40073, NM(159), SITE(25680), nullptr, uint32_t(0)); });
for (Walk t40074(S37_21672); t40074.next();) { Value i_21683 = t40074.now();
{
Value x_21684 = add(x02_21654, Value((num(i_21683) * num(SP_21655)))); Value foot8_21685 = f2412(i_21683, i0_21652, feet3_21668, Rw_21667, K_21649, n3_21650, z_21651); double len2_21686 = (num(foot8_21685) - num(element(Y_21656, i_21683))); Value j_21687 = add(i0_21652, i_21683); double lean5_21688 = ((side7_21663 * len2_21686) * (0.1 + (0.3 * num(({ const Value t40075[] = {sd_21661, add(Value(1741.0), n3_21650), j_21687}; call(G.hash_226, undefined, t40075, uint32_t(3)); })))));
Value e_21689 = i_21683;
(void)({ const Value t40076 = c2_21657; ({ const Value t40077[] = {x_21684, element(Y_21656, i_21683)}; invoke(t40076, NM(166), SITE(25681), t40077, uint32_t(2)); }); });
while ((((less(add(e_21689, Value(side7_21663)), Value(0.0), 1) && ({ Value t40078 = add(e_21689, Value(side7_21663)); less(t40078, Value((num(N8_21653) - 1.0)), 0); })) && (std::fabs((num(e_21689) - num(i_21683))) < 14.0)) && ({ Value t40079 = element(Y_21656, add(e_21689, Value(side7_21663))); less(t40079, Value((num(element(Y_21656, e_21689)) - 1.0)), 3); }))) {
{
(void)(e_21689 = add(e_21689, Value(side7_21663)));
(void)({ const Value t40080 = c2_21657; ({ const Value t40081[] = {add(x02_21654, Value((num(e_21689) * num(SP_21655)))), element(Y_21656, e_21689)}; invoke(t40080, NM(165), SITE(25682), t40081, uint32_t(2)); }); });
}
}
Value xe_21690 = add(x02_21654, Value((num(e_21689) * num(SP_21655))));
(void)({ const Value t40082 = c2_21657; ({ const Value t40083[] = {add(xe_21690, Value((side7_21663 * 3.0))), ({ const Value t40084[] = {element(Y_21656, e_21689), foot8_21685, Value(0.55)}; call(G.mix3_223, undefined, t40084, uint32_t(3)); })}; invoke(t40082, NM(165), SITE(25683), t40083, uint32_t(2)); }); });
{ double q2_21691 = 1.0;
for (; (q2_21691 < 6.0); (q2_21691 = (q2_21691 + 1.0))) {
(void)({ const Value t40086 = c2_21657; ({ const Value t40087[] = {({ const Value t40088[] = {xe_21690, add(x_21684, Value(lean5_21688)), Value((q2_21691 / 6.0))}; call(G.mix3_223, undefined, t40088, uint32_t(3)); }), Value((num(foot8_21685) - (len2_21686 * (truthy(double(i32(q2_21691) & i32(1.0))) ? (0.02 + (0.1 * num(({ const Value t40089[] = {sd_21661, Value((1743.0 + q2_21691)), j_21687}; call(G.hash_226, undefined, t40089, uint32_t(3)); })))) : (0.2 + (0.16 * num(({ const Value t40090[] = {sd_21661, Value((1743.0 + q2_21691)), j_21687}; call(G.hash_226, undefined, t40090, uint32_t(3)); }))))))))}; invoke(t40086, NM(165), SITE(25684), t40087, uint32_t(2)); }); });
} }
{ double q2_21692 = 5.0;
for (; (q2_21692 > 0.0); (q2_21692 = (q2_21692 - 1.0))) {
{
double u_21693 = (q2_21692 / 5.0);
(void)({ const Value t40092 = c2_21657; ({ const Value t40093[] = {({ Value t40094 = add(x_21684, Value((lean5_21688 * u_21693))); add(t40094, Value(((side7_21663 * (truthy(double(i32(q2_21692) & i32(1.0))) ? 0.07 : (-0.05))) * len2_21686))); }), ({ Value t40096 = element(Y_21656, i_21683); add(t40096, Value(((len2_21686 * u_21693) * (0.86 + (0.1 * num(({ const Value t40095[] = {sd_21661, Value((1742.0 + q2_21692)), j_21687}; call(G.hash_226, undefined, t40095, uint32_t(3)); }))))))); })}; invoke(t40092, NM(165), SITE(25685), t40093, uint32_t(2)); }); });
}
} }
(void)({ const Value t40097 = c2_21657; invoke(t40097, NM(164), SITE(25686), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40099 = ({ const Value t40098[] = {dark5_21671, Value((0.56 * hard_21666))}; call(css12_21658, undefined, t40098, uint32_t(2)); }); set(c2_21657, NM(25), t40099, SITE(25687)); t40099; });
(void)({ const Value t40100 = c2_21657; invoke(t40100, NM(161), SITE(25688), nullptr, uint32_t(0)); });
(void)({ const Value t40101 = c2_21657; invoke(t40101, NM(159), SITE(25689), nullptr, uint32_t(0)); });
for (Walk t40102(G16_21673); t40102.next();) { Value i_21694 = t40102.now();
{
Value x_21695 = add(add(x02_21654, Value((num(i_21694) * num(SP_21655)))), Value(2.0)); Value foot8_21696 = f2412(i_21694, i0_21652, feet3_21668, Rw_21667, K_21649, n3_21650, z_21651); Value j_21697 = add(i0_21652, i_21694); double len2_21698 = ({ double t40104 = (num(foot8_21696) - num(element(Y_21656, i_21694))); (t40104 * (0.3 + (0.4 * num(({ const Value t40103[] = {sd_21661, add(Value(1751.0), n3_21650), j_21697}; call(G.hash_226, undefined, t40103, uint32_t(3)); }))))); }); double w_21699 = (1.4 + (len2_21698 * 0.1)); double d_21700 = (((num(({ const Value t40105[] = {sd_21661, add(Value(1752.0), n3_21650), j_21697}; call(G.hash_226, undefined, t40105, uint32_t(3)); })) - 0.5) * len2_21698) * 0.4); Value y_21701 = ({ Value t40106 = element(Y_21656, i_21694); add(t40106, Value(((num(foot8_21696) - num(element(Y_21656, i_21694))) * 0.1))); });
(void)({ const Value t40107 = c2_21657; ({ const Value t40108[] = {x_21695, y_21701}; invoke(t40107, NM(166), SITE(25690), t40108, uint32_t(2)); }); });
(void)({ const Value t40109 = c2_21657; ({ const Value t40110[] = {add(add(x_21695, Value((d_21700 * 0.5))), Value((w_21699 * side7_21663))), add(y_21701, Value((len2_21698 * 0.5)))}; invoke(t40109, NM(165), SITE(25691), t40110, uint32_t(2)); }); });
(void)({ const Value t40111 = c2_21657; ({ const Value t40112[] = {add(add(x_21695, Value(d_21700)), Value(((w_21699 * side7_21663) * 0.6))), add(y_21701, Value(len2_21698))}; invoke(t40111, NM(165), SITE(25692), t40112, uint32_t(2)); }); });
(void)({ const Value t40113 = c2_21657; ({ const Value t40114[] = {add(x_21695, Value((d_21700 * 0.5))), add(y_21701, Value((len2_21698 * 0.55)))}; invoke(t40113, NM(165), SITE(25693), t40114, uint32_t(2)); }); });
(void)({ const Value t40115 = c2_21657; invoke(t40115, NM(164), SITE(25694), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40117 = ({ const Value t40116[] = {dark5_21671, Value((0.38 * hard_21666))}; call(css12_21658, undefined, t40116, uint32_t(2)); }); set(c2_21657, NM(25), t40117, SITE(25695)); t40117; });
(void)({ const Value t40118 = c2_21657; invoke(t40118, NM(161), SITE(25696), nullptr, uint32_t(0)); });
(void)({ const Value t40119 = c2_21657; invoke(t40119, NM(159), SITE(25697), nullptr, uint32_t(0)); });
for (Walk t40120(G16_21673); t40120.next();) { Value i_21702 = t40120.now();
{
Value j_21703 = add(i0_21652, i_21702); Value h4_21704 = ({ const Value t40121[] = {sd_21661, add(Value(1753.0), n3_21650), j_21703}; call(G.hash_226, undefined, t40121, uint32_t(3)); }); Value foot8_21705 = f2412(i_21702, i0_21652, feet3_21668, Rw_21667, K_21649, n3_21650, z_21651);
if (less(h4_21704, Value(0.5), 1)) {
continue;
}
double x_21706 = (num(add(x02_21654, Value((num(i_21702) * num(SP_21655))))) - 3.0); Value y_21707 = ({ Value t40123 = element(Y_21656, i_21702); add(t40123, Value(({ double t40122 = (num(foot8_21705) - num(element(Y_21656, i_21702))); (t40122 * (0.24 + (0.4 * num(h4_21704)))); }))); }); double l_21708 = (5.0 + (12.0 * num(h4_21704)));
(void)({ const Value t40124 = c2_21657; ({ const Value t40125[] = {Value(x_21706), y_21707}; invoke(t40124, NM(166), SITE(25698), t40125, uint32_t(2)); }); });
(void)({ const Value t40126 = c2_21657; ({ const Value t40127[] = {Value((x_21706 + l_21708)), add(y_21707, Value((l_21708 * 0.3)))}; invoke(t40126, NM(165), SITE(25699), t40127, uint32_t(2)); }); });
(void)({ const Value t40128 = c2_21657; ({ const Value t40129[] = {Value((x_21706 + (l_21708 * 0.7))), add(y_21707, Value((l_21708 * 0.5)))}; invoke(t40128, NM(165), SITE(25700), t40129, uint32_t(2)); }); });
(void)({ const Value t40130 = c2_21657; invoke(t40130, NM(164), SITE(25701), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40135 = ({ const Value t40131[] = {({ const Value t40132[] = {get(L3_21660, NM(274), SITE(25702)), ({ const Value t40133 = L3_21660; ({ const Value t40134[] = {listed({Value(226.0), Value(186.0), Value(146.0)})}; invoke(t40133, NM(267), SITE(25703), t40134, uint32_t(1)); }); }), Value((0.6 * (1.0 - num(air_21665))))}; call(mixc16_21659, undefined, t40132, uint32_t(3)); }), Value((0.24 * hard_21666))}; call(css12_21658, undefined, t40131, uint32_t(2)); }); set(c2_21657, NM(25), t40135, SITE(25704)); t40135; });
(void)({ const Value t40136 = c2_21657; invoke(t40136, NM(161), SITE(25705), nullptr, uint32_t(0)); });
return undefined;
}
// flush2 62597
Value f2432(Value top2_21811, Value c2_21801, Value low9_21812, Value css12_21802, Value K_21794, double z_21808, Value L3_21804, Value mixc16_21803, Value wet7_21810, Value sd_21807, double m3_21809) { Globals& G = *now_; 
if (less(lengthOf(top2_21811, SITE(25843)), Value(3.0), 1)) {
{

(void)f2433(MISSING, c2_21801, top2_21811, low9_21812);
(void)({ const Value t40322 = ({ const Value t40316[] = {({ const Value t40317 = K_21794; ({ const Value t40318[] = {Value(z_21808), ({ const Value t40319 = L3_21804; ({ const Value t40320[] = {({ const Value t40321[] = {listed({Value(226.0), Value(204.0), Value(166.0)}), listed({Value(122.0), Value(88.0), Value(62.0)}), wet7_21810}; call(mixc16_21803, undefined, t40321, uint32_t(3)); })}; invoke(t40319, NM(267), SITE(25844), t40320, uint32_t(1)); }); })}; invoke(t40317, NM(284), SITE(25845), t40318, uint32_t(2)); }); })}; call(css12_21802, undefined, t40316, uint32_t(1)); }); set(c2_21801, NM(25), t40322, SITE(25846)); t40322; });
(void)({ const Value t40323 = c2_21801; invoke(t40323, NM(161), SITE(25847), nullptr, uint32_t(0)); });
(void)({ const Value t40324 = c2_21801; invoke(t40324, NM(159), SITE(25848), nullptr, uint32_t(0)); });
(void)({ const Value t40325 = top2_21811; ({ const Value t40326[] = {Value(function(w2435, "", 2, {c2_21801}, 2))}; invoke(t40325, NM(21), SITE(25849), t40326, uint32_t(1)); }); });
{ double i_21825 = (num(lengthOf(top2_21811, SITE(25850))) - 1.0);
for (; (i_21825 >= 0.0); (i_21825 = (i_21825 - 1.0))) {
(void)({ const Value t40328 = c2_21801; ({ const Value t40329[] = {element(element(top2_21811, i_21825), 0.0), ({ Value t40332 = element(element(top2_21811, i_21825), 1.0); add(t40332, Value(({ double t40331 = ((0.1 + (0.22 * num(({ const Value t40330[] = {sd_21807, Value(1812.0), Value(Jround((num(element(element(top2_21811, i_21825), 2.0)) / 3.0)))}; call(G.hash_226, undefined, t40330, uint32_t(3)); })))) * m3_21809); (t40331 * num(element(element(top2_21811, i_21825), 3.0))); }))); })}; invoke(t40328, NM(165), SITE(25851), t40329, uint32_t(2)); }); });
} }
(void)({ const Value t40333 = c2_21801; invoke(t40333, NM(164), SITE(25852), nullptr, uint32_t(0)); });
(void)({ const Value t40338 = ({ const Value t40334[] = {({ const Value t40335[] = {({ const Value t40336 = L3_21804; ({ const Value t40337[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t40336, NM(267), SITE(25853), t40337, uint32_t(1)); }); }), get(L3_21804, NM(78), SITE(25854)), Value(0.25)}; call(mixc16_21803, undefined, t40335, uint32_t(3)); })}; call(css12_21802, undefined, t40334, uint32_t(1)); }); set(c2_21801, NM(25), t40338, SITE(25855)); t40338; });
(void)({ const Value t40339 = c2_21801; invoke(t40339, NM(161), SITE(25856), nullptr, uint32_t(0)); });
(void)({ const Value t40340 = c2_21801; invoke(t40340, NM(159), SITE(25857), nullptr, uint32_t(0)); });
(void)({ const Value t40341 = top2_21811; ({ const Value t40342[] = {Value(function(w2436, "", 2, {c2_21801}, 2))}; invoke(t40341, NM(21), SITE(25858), t40342, uint32_t(1)); }); });
(void)({ const Value t40344 = ({ const Value t40343[] = {get(K_21794, NM(48), SITE(25859)), Value(0.5)}; call(css12_21802, undefined, t40343, uint32_t(2)); }); set(c2_21801, NM(158), t40344, SITE(25860)); t40344; });
(void)({ const double t40345 = 0.9; set(c2_21801, NM(162), Value(t40345), SITE(25861)); t40345; });
(void)({ const Value t40346 = c2_21801; invoke(t40346, NM(163), SITE(25862), nullptr, uint32_t(0)); });
if (less(wet7_21810, Value(0.1), 1)) {
{
(void)({ const Value t40349 = ({ const Value t40347[] = {({ const Value t40348[] = {get(L3_21804, NM(274), SITE(25863)), G.WHITE9_1885, Value(0.2)}; call(mixc16_21803, undefined, t40348, uint32_t(3)); }), Value((0.4 * num(wet7_21810)))}; call(css12_21802, undefined, t40347, uint32_t(2)); }); set(c2_21801, NM(25), t40349, SITE(25864)); t40349; });
{ double i_21828 = 1.0;
for (; ({ double t40351 = i_21828; (t40351 < (num(lengthOf(top2_21811, SITE(25865))) - 1.0)); }); (void)(i_21828 = (i_21828 + 2.0))) {
(void)({ const Value t40352 = c2_21801; ({ const Value t40353[] = {({ Value t40354 = element(element(top2_21811, i_21828), 0.0); add(t40354, Value(Jmod((num(get(K_21794, NM(123), SITE(25866))) * 14.0), 20.0))); }), ({ const Value t40355[] = {element(element(top2_21811, i_21828), 1.0), element(element(low9_21812, i_21828), 1.0), Value((0.3 + (0.5 * num(({ const Value t40356[] = {Value(i_21828), Value(9.0)}; call(G.hash_226, undefined, t40356, uint32_t(2)); })))))}; call(G.mix3_223, undefined, t40355, uint32_t(3)); }), Value(9.0), Value(0.9)}; invoke(t40352, NM(44), SITE(25867), t40353, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const double t40358 = ({ const double t40357 = 0.0; set(low9_21812, NM(54), Value(t40357), SITE(25868)); t40357; }); set(top2_21811, NM(54), Value(t40358), SITE(25869)); t40358; });
return undefined;
}
// function 64661
Value w2533(const Call& c) { (void)c;   const double w_22477 = num(c.fn->held_()[0]); const double g_22485 = num(c.fn->held_()[1]);  Value b_22497 = c[0]; 
return listed({listed({Value(((w_22477 - g_22485) + 0.7)), b_22497}), listed({Value((w_22477 - 0.7)), b_22497})});
}
// side7 65372
double f2548(double i_22604, Value i0_22535, Value dx_22538, Value w_22596, Value sun_22568, Value k_22597, Value sd_22548, Value n3_22533) { 
return ({ double t42050 = (({ Value t42049 = f2547(({ double t42047 = (num(add(i0_22535, Value(i_22604))) * num(dx_22538)); (t42047 + (num(w_22596) * 0.2)); }), sd_22548, n3_22533, w_22596); (num(t42049) - num(f2547(({ double t42048 = (num(add(i0_22535, Value(i_22604))) * num(dx_22538)); (t42048 - (num(w_22596) * 0.2)); }), sd_22548, n3_22533, w_22596))); }) * num(sun_22568)); (t42050 * (truthy(k_22597) ? 1.0 : (-1.0))); });
}
// function 76076
Value w2836(const Call& c) { (void)c;   const Value s2_24901 = c.fn->held_()[0];  Value q2_24925 = c[0]; 
return Value(((equal(get(q2_24925, NM(56), SITE(29797)), TX(52)) && less(Value((num(get(q2_24925, NM(77), SITE(29798))) - 900.0)), s2_24901, 0)) && less(add(get(q2_24925, NM(75), SITE(29799)), Value(900.0)), s2_24901, 1)));
}
// capehouse 77446
Value f2854(Value K_25103, Value P14_25104, Value mat5_25105, Value r_25106, double w_25107, double kind3_25108) { Globals& G = *now_; 
Value white2_25109 = ({ const Value t47306[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; call(mat5_25105, undefined, t47306, uint32_t(1)); }); Value th2_25110 = ({ const Value t47307[] = {listed({Value(116.0), Value(100.0), Value(80.0)})}; call(mat5_25105, undefined, t47307, uint32_t(1)); }); Value sh3_25111 = ({ const Value t47308[] = {listed({Value(72.0), Value(106.0), Value(88.0)})}; call(mat5_25105, undefined, t47308, uint32_t(1)); }); bool big3_25112 = less(get(P14_25104, NM(235), SITE(29977)), Value(3.0), 1);
(void)({ const Value t47309 = P14_25104; ({ const Value t47310[] = {Value(((-w_25107) / 2.0)), Value(0.0), Value(w_25107), Value(3.2), white2_25109}; invoke(t47309, NM(82), SITE(29978), t47310, uint32_t(5)); }); });
(void)({ const Value t47311 = P14_25104; ({ const Value t47312[] = {listed({listed({Value((((-w_25107) / 2.0) - 0.4)), Value(3.0)}), listed({Value((((-w_25107) / 2.0) + 0.6)), Value(6.6)}), listed({Value(((w_25107 / 2.0) - 0.6)), Value(6.6)}), listed({Value(((w_25107 / 2.0) + 0.4)), Value(3.0)})}), th2_25110}; invoke(t47311, NM(245), SITE(29979), t47312, uint32_t(2)); }); });
Value G16_25113 = ((kind3_25108 == 1.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(4.0)}), listed({Value((-2.1)), Value(4.1)}), listed({Value((-2.1)), Value(5.3)}), listed({Value((-1.3)), Value(5.4)}), listed({Value((-1.3)), Value(6.6)}), listed({Value((-0.6)), Value(6.8)}), listed({Value((-0.5)), Value(7.5)}), listed({Value(0.5), Value(7.5)}), listed({Value(0.6), Value(6.8)}), listed({Value(1.3), Value(6.6)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.1), Value(5.3)}), listed({Value(2.1), Value(4.1)}), listed({Value(2.7), Value(4.0)}), listed({Value(2.7), Value(0.0)})}) : ((kind3_25108 == 2.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.0)), Value(4.9)}), listed({Value((-1.3)), Value(5.6)}), listed({Value((-1.3)), Value(6.3)}), listed({Value(0.0), Value(7.7)}), listed({Value(1.3), Value(6.3)}), listed({Value(1.3), Value(5.6)}), listed({Value(2.0), Value(4.9)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})}) : listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.9)), Value(4.4)}), listed({Value((-2.2)), Value(4.8)}), listed({Value((-2.0)), Value(5.5)}), listed({Value((-1.4)), Value(5.9)}), listed({Value((-1.3)), Value(6.7)}), listed({Value((-0.8)), Value(7.3)}), listed({Value(0.0), Value(7.5)}), listed({Value(0.8), Value(7.3)}), listed({Value(1.3), Value(6.7)}), listed({Value(1.4), Value(5.9)}), listed({Value(2.0), Value(5.5)}), listed({Value(2.2), Value(4.8)}), listed({Value(2.9), Value(4.4)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})})));
for (Walk t47313(listed({Value((-1.0)), Value(1.0)})); t47313.next();) { Value d_25115 = t47313.now();
(void)({ const Value t47314 = P14_25104; ({ const Value t47315[] = {listed({listed({Value(((num(d_25115) * w_25107) / 2.0)), Value(0.0)}), listed({Value(((num(d_25115) * w_25107) / 2.0)), Value(3.2)}), listed({Value((num(d_25115) * ((w_25107 / 2.0) - 0.2))), Value(5.0)}), listed({Value((num(d_25115) * ((w_25107 / 2.0) - 0.8))), Value(7.0)}), listed({Value((num(d_25115) * ((w_25107 / 2.0) - 1.3))), Value(6.8)}), listed({Value((num(d_25115) * ((w_25107 / 2.0) - 1.2))), Value(3.0)})}), white2_25109}; invoke(t47314, NM(245), SITE(29980), t47315, uint32_t(2)); }); });
}
(void)({ const Value t47316 = P14_25104; ({ const Value t47317[] = {G16_25113, white2_25109}; invoke(t47316, NM(245), SITE(29981), t47317, uint32_t(2)); }); });
(void)({ const Value t47318 = P14_25104; ({ const Value t47319[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.3), ({ const Value t47320[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(mat5_25105, undefined, t47320, uint32_t(1)); })}; invoke(t47318, NM(82), SITE(29982), t47319, uint32_t(5)); }); });
(void)({ const Value t47321 = P14_25104; ({ const Value t47322[] = {Value((-0.5)), Value(4.5), Value(1.0), Value(1.1), ({ const Value t47323[] = {K_25103, ({ const Value t47324[] = {Value(40.0)}; call(r_25106, undefined, t47324, uint32_t(1)); })}; call(G.pane3_2240, undefined, t47323, uint32_t(2)); })}; invoke(t47321, NM(82), SITE(29983), t47322, uint32_t(5)); }); });
double nw_25114 = std::floor((((w_25107 / 2.0) - 3.4) / 2.4));
for (Walk t47325(listed({Value((-1.0)), Value(1.0)})); t47325.next();) { Value d_25116 = t47325.now();
{ double e_25117 = 0.0;
for (; (e_25117 < nw_25114); (e_25117 = (e_25117 + 1.0))) {
{
double x_25118 = (num(d_25116) * (4.0 + (e_25117 * 2.4)));
(void)({ const Value t47327 = P14_25104; ({ const Value t47328[] = {Value((x_25118 - 0.5)), Value(1.0), Value(1.0), Value(1.5), ({ const Value t47329[] = {K_25103, ({ const Value t47330[] = {Value(({ double t47331 = (41.0 + e_25117); (t47331 + (less(d_25116, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_25106, undefined, t47330, uint32_t(1)); })}; call(G.pane3_2240, undefined, t47329, uint32_t(2)); })}; invoke(t47327, NM(82), SITE(29984), t47328, uint32_t(5)); }); });
if (big3_25112) {
{
(void)({ const Value t47332 = P14_25104; ({ const Value t47333[] = {Value((x_25118 - 0.95)), Value(1.0), Value(0.45), Value(1.5), sh3_25111}; invoke(t47332, NM(82), SITE(29985), t47333, uint32_t(5)); }); });
(void)({ const Value t47334 = P14_25104; ({ const Value t47335[] = {Value((x_25118 + 0.5)), Value(1.0), Value(0.45), Value(1.5), sh3_25111}; invoke(t47334, NM(82), SITE(29986), t47335, uint32_t(5)); }); });
(void)({ const Value t47336 = P14_25104; ({ const Value t47337[] = {listed({listed({listed({Value(x_25118), Value(1.0)}), listed({Value(x_25118), Value(2.5)})}), listed({listed({Value((x_25118 - 0.5)), Value(1.75)}), listed({Value((x_25118 + 0.5)), Value(1.75)})})}), white2_25109, Value(0.7)}; invoke(t47336, NM(246), SITE(29987), t47337, uint32_t(3)); }); });
}
}
}
} }
}
(void)({ const Value t47338 = P14_25104; ({ const Value t47339[] = {Value((((-w_25107) / 2.0) - 0.8)), Value(0.0), Value((w_25107 + 1.6)), Value(0.3), ({ const Value t47340[] = {listed({Value(170.0), Value(156.0), Value(136.0)})}; call(mat5_25105, undefined, t47340, uint32_t(1)); })}; invoke(t47338, NM(82), SITE(29988), t47339, uint32_t(5)); }); });
return undefined;
}
// domes 81725
Value f2904(Value K_25561, Value n3_25562, Value z_25563, Value i0_25564, Value N8_25565, Value x02_25566, Value dx_25567, Value SP_25568, Value Y_25569) { Globals& G = *now_; 
const Value t48333 = K_25561; needObject(t48333); Value c2_25570 = get(t48333, NM(128), SITE(30529)); Value css12_25571 = get(t48333, NM(233), SITE(30530)); Value L3_25572 = get(t48333, NM(171), SITE(30531)); Value f3_25573 = get(t48333, NM(181), SITE(30532)); Value dz_25574 = get(t48333, NM(285), SITE(30533)); Value world_25575 = get(t48333, NM(119), SITE(30534)); Value land_25576 = get(t48333, NM(78), SITE(30535)); double m3_25577 = (num(f3_25573) / num(add(z_25563, dz_25574))); Value G16_25578 = element(G.DOME_2506, z_25563); Value col_25579 = ({ const Value t48334 = K_25561; ({ const Value t48335[] = {z_25563, ({ const Value t48336 = L3_25572; ({ const Value t48337[] = {listed({Value(98.0), Value(111.0), Value(77.0)})}; invoke(t48336, NM(267), SITE(30536), t48337, uint32_t(1)); }); })}; invoke(t48334, NM(284), SITE(30537), t48335, uint32_t(2)); }); }); double a2_25580 = (std::floor(((num(i0_25564) * num(dx_25567)) / num(G16_25578))) - 1.0); double b_25581 = (std::ceil(((num(add(i0_25564, N8_25565)) * num(dx_25567)) / num(G16_25578))) + 1.0);
(void)({ const double t48338 = 0.8; set(c2_25570, NM(162), Value(t48338), SITE(30538)); t48338; });
{ Box* i_25582 = box(Value(a2_25580));
for (bool t48339 = false;; t48339 = true) { if (t48339) { i_25582 = box(i_25582->v); (i_25582->v = Value((num(i_25582->v) + 1.0)));
 } if (!less(i_25582->v, Value(b_25581), 2)) break;
{

if (less(f2905(0.0, world_25575, n3_25562, i_25582), Value(0.52), 1)) {
continue;
}
double X_25584 = (num(({ Value t48340 = i_25582->v; add(t48340, f2905(1.0, world_25575, n3_25562, i_25582)); })) * num(G16_25578));
if (less(({ const Value t48341[] = {K_25561, Value(X_25584), TX(2046)}; call(G.share3_2504, undefined, t48341, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double W8_25585 = (num(G16_25578) * (0.16 + (0.26 * num(f2905(2.0, world_25575, n3_25562, i_25582))))); double H6_25586 = (less(z_25563, Value(1000.0), 1) ? 17.0 : (9.0 + (6.0 * num(f2905(3.0, world_25575, n3_25562, i_25582))))); double k_25587 = Jmax(10.0, Jround(((W8_25585 * 2.0) / 5.0))); Value y_25588 = add(({ const Value t48342 = K_25561; ({ const Value t48343[] = {({ Value t48346 = get(element(get(land_25576, NM(611), SITE(30539)), n3_25562), NM(182), SITE(30540)); element(t48346, ({ const Value t48344 = land_25576; ({ const Value t48345[] = {n3_25562, f3_25573, Value(Jround((X_25584 / num(dx_25567))))}; invoke(t48344, NM(1380), SITE(30541), t48345, uint32_t(3)); }); })); }), z_25563}; invoke(t48342, NM(297), SITE(30542), t48343, uint32_t(2)); }); }), Value(1.0));
if ((({ Value t48349 = ({ const Value t48347 = K_25561; ({ const Value t48348[] = {Value((X_25584 + W8_25585)), z_25563}; invoke(t48347, NM(296), SITE(30543), t48348, uint32_t(2)); }); }); less(t48349, get(get(K_25561, NM(82), SITE(30544)), NM(7), SITE(30545)), 0); }) || ({ Value t48352 = ({ const Value t48350 = K_25561; ({ const Value t48351[] = {Value((X_25584 - W8_25585)), z_25563}; invoke(t48350, NM(296), SITE(30546), t48351, uint32_t(2)); }); }); less(t48352, get(K_25561, NM(300), SITE(30547)), 1); }))) {
continue;
}
(void)({ const Value t48353 = c2_25570; invoke(t48353, NM(159), SITE(30548), nullptr, uint32_t(0)); });
(void)({ const Value t48354 = c2_25570; ({ const Value t48355[] = {({ const Value t48356 = K_25561; ({ const Value t48357[] = {Value((X_25584 - W8_25585)), z_25563}; invoke(t48356, NM(296), SITE(30549), t48357, uint32_t(2)); }); }), y_25588}; invoke(t48354, NM(166), SITE(30550), t48355, uint32_t(2)); }); });
{ double e_25590 = 0.0;
for (; (e_25590 <= k_25587); (e_25590 = (e_25590 + 1.0))) {
{
double u_25591 = (((e_25590 / k_25587) * 2.0) - 1.0); double h4_25592 = ({ double t48360 = ((H6_25586 * (1.0 - ((u_25591 * u_25591) * 0.82))) * (0.72 + (0.28 * num(({ const Value t48359[] = {i_25582->v, Value(e_25590), n3_25562}; call(G.hash_226, undefined, t48359, uint32_t(3)); }))))); (t48360 * (truthy(double(i32(e_25590) & i32(1.0))) ? 1.0 : 0.86)); });
(void)({ const Value t48361 = c2_25570; ({ const Value t48362[] = {({ const Value t48363 = K_25561; ({ const Value t48364[] = {Value((X_25584 + (u_25591 * W8_25585))), z_25563}; invoke(t48363, NM(296), SITE(30551), t48364, uint32_t(2)); }); }), Value((num(y_25588) - (h4_25592 * m3_25577)))}; invoke(t48361, NM(165), SITE(30552), t48362, uint32_t(2)); }); });
}
} }
(void)({ const Value t48365 = c2_25570; ({ const Value t48366[] = {({ const Value t48367 = K_25561; ({ const Value t48368[] = {Value((X_25584 + W8_25585)), z_25563}; invoke(t48367, NM(296), SITE(30553), t48368, uint32_t(2)); }); }), y_25588}; invoke(t48365, NM(165), SITE(30554), t48366, uint32_t(2)); }); });
(void)({ const Value t48369 = c2_25570; invoke(t48369, NM(164), SITE(30555), nullptr, uint32_t(0)); });
(void)({ const Value t48373 = ({ const Value t48370[] = {(less(f2905(4.0, world_25575, n3_25562, i_25582), Value(0.4), 0) ? ({ const Value t48371 = K_25561; ({ const Value t48372[] = {col_25579, get(L3_25572, NM(78), SITE(30556)), Value(0.2)}; invoke(t48371, NM(234), SITE(30557), t48372, uint32_t(3)); }); }) : col_25579)}; call(css12_25571, undefined, t48370, uint32_t(1)); }); set(c2_25570, NM(25), t48373, SITE(30558)); t48373; });
(void)({ const Value t48374 = c2_25570; invoke(t48374, NM(161), SITE(30559), nullptr, uint32_t(0)); });
(void)({ const Value t48380 = ({ const Value t48375[] = {({ const Value t48376 = K_25561; ({ const Value t48377[] = {get(K_25561, NM(48), SITE(30560)), get(L3_25572, NM(274), SITE(30561)), Value((num(({ const Value t48378 = K_25561; ({ const Value t48379[] = {z_25563}; invoke(t48378, NM(292), SITE(30562), t48379, uint32_t(1)); }); })) * 0.8))}; invoke(t48376, NM(234), SITE(30563), t48377, uint32_t(3)); }); }), Value(0.5)}; call(css12_25571, undefined, t48375, uint32_t(2)); }); set(c2_25570, NM(158), t48380, SITE(30564)); t48380; });
(void)({ const Value t48381 = c2_25570; invoke(t48381, NM(163), SITE(30565), nullptr, uint32_t(0)); });
if ((less(z_25563, Value(1000.0), 0) && less(get(L3_25572, NM(263), SITE(30566)), Value(0.05), 1))) {
{
(void)({ const Value t48382 = c2_25570; invoke(t48382, NM(159), SITE(30567), nullptr, uint32_t(0)); });
{ double e_25593 = 1.0;
for (; (e_25593 < k_25587); (void)(e_25593 = (e_25593 + 2.0))) {
{
double u_25594 = (((e_25593 / k_25587) * 2.0) - 1.0); Value x_25595 = ({ const Value t48384 = K_25561; ({ const Value t48385[] = {Value((X_25584 + (u_25594 * W8_25585))), z_25563}; invoke(t48384, NM(296), SITE(30568), t48385, uint32_t(2)); }); }); double h4_25596 = ((H6_25586 * (1.0 - ((u_25594 * u_25594) * 0.82))) * m3_25577);
(void)({ const Value t48386 = c2_25570; ({ const Value t48387[] = {x_25595, y_25588}; invoke(t48386, NM(166), SITE(30569), t48387, uint32_t(2)); }); });
(void)({ const Value t48388 = c2_25570; ({ const Value t48389[] = {x_25595, Value((num(y_25588) - (h4_25596 * 0.55)))}; invoke(t48388, NM(165), SITE(30570), t48389, uint32_t(2)); }); });
}
} }
(void)({ const Value t48395 = ({ const Value t48390[] = {({ const Value t48391 = K_25561; ({ const Value t48392[] = {({ const Value t48393 = L3_25572; ({ const Value t48394[] = {listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t48393, NM(267), SITE(30571), t48394, uint32_t(1)); }); }), get(L3_25572, NM(78), SITE(30572)), Value(0.3)}; invoke(t48391, NM(234), SITE(30573), t48392, uint32_t(3)); }); }), Value(0.55)}; call(css12_25571, undefined, t48390, uint32_t(2)); }); set(c2_25570, NM(158), t48395, SITE(30574)); t48395; });
(void)({ const Value t48396 = c2_25570; invoke(t48396, NM(163), SITE(30575), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// hauliers 89790
Value f3148(Value K_27412, Value Q2_27413, double z_27414, double d_27415, double v_27416, double G16_27417) { Globals& G = *now_; 
double off3_27418 = ((d_27415 * v_27416) * num(get(K_27412, NM(123), SITE(33070)))); const Value t52644 = listOf(({ const Value t52643[] = {K_27412, Value(z_27414), Value(9.0)}; call(G.span3_2740, undefined, t52643, uint32_t(3)); })); Value x02_27419 = element(t52644, 0.0); Value x12_27420 = element(t52644, 1.0);
if (truthy(get(K_27412, NM(1595), SITE(33071)))) {
{
{ double i_27421 = std::floor((num(x02_27419) / G16_27417));
for (; ({ double t52646 = i_27421; (t52646 <= std::ceil((num(x12_27420) / G16_27417))); }); (i_27421 = (i_27421 + 1.0))) {
if (((less(({ const Value t52647[] = {Value(double(i32(num(add(get(Q2_27413, NM(106), SITE(33072)), Value(z_27414)))) | i32(0.0))), Value(7391.0), Value(i_27421)}; call(G.hash_226, undefined, t52647, uint32_t(3)); }), Value(0.62), 0) && ({ double t52650 = (i_27421 * G16_27417); less(Value(t52650), add(({ const Value t52648 = Q2_27413; ({ const Value t52649[] = {Value(z_27414)}; invoke(t52648, NM(95), SITE(33073), t52649, uint32_t(1)); }); }), Value(20.0)), 1); })) && ({ double t52653 = (i_27421 * G16_27417); (t52653 < (num(({ const Value t52651 = Q2_27413; ({ const Value t52652[] = {Value(z_27414)}; invoke(t52651, NM(96), SITE(33074), t52652, uint32_t(1)); }); })) - 20.0)); }))) {
(void)({ const Value t52654[] = {K_27412, Q2_27413, add(TX(2144), Value(d_27415)), Value(function(w3149, "", 2, {Value(z_27414), Value(d_27415)}, 2)), Value((i_27421 * G16_27417)), Value(z_27414), Value(0.0), Value(14.0), Value(7.0)}; call(G.still5_2773, undefined, t52654, uint32_t(9)); });
}
} }
return undefined;
}
}
{ double i_27424 = (std::floor(((num(x02_27419) - off3_27418) / G16_27417)) - 1.0);
for (; ({ double t52656 = i_27424; (t52656 <= std::ceil(((num(x12_27420) - off3_27418) / G16_27417))); }); (i_27424 = (i_27424 + 1.0))) {
{
if (less(({ const Value t52657[] = {Value(double(i32(num(add(get(Q2_27413, NM(106), SITE(33075)), Value(z_27414)))) | i32(0.0))), Value(7391.0), Value(i_27424)}; call(G.hash_226, undefined, t52657, uint32_t(3)); }), Value(0.62), 1)) {
continue;
}
double X_27425 = ((i_27424 * G16_27417) + off3_27418);
if ((less(Value(X_27425), add(({ const Value t52658 = Q2_27413; ({ const Value t52659[] = {Value(z_27414)}; invoke(t52658, NM(95), SITE(33076), t52659, uint32_t(1)); }); }), Value(20.0)), 0) || (X_27425 > (num(({ const Value t52660 = Q2_27413; ({ const Value t52661[] = {Value(z_27414)}; invoke(t52660, NM(96), SITE(33077), t52661, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
double m3_27426 = ({ Value t52662 = get(K_27412, NM(181), SITE(33078)); (num(t52662) / num(add(Value(z_27414), get(K_27412, NM(285), SITE(33079))))); }); Value P14_27427 = ({ const Value t52663[] = {K_27412, ({ const Value t52664 = K_27412; ({ const Value t52665[] = {Value(X_27425), Value(z_27414)}; invoke(t52664, NM(296), SITE(33080), t52665, uint32_t(2)); }); }), ({ const Value t52666 = K_27412; ({ const Value t52667[] = {add(({ const Value t52668 = Q2_27413; ({ const Value t52669[] = {Value(X_27425)}; invoke(t52668, NM(364), SITE(33081), t52669, uint32_t(1)); }); }), Value(0.3)), Value(z_27414)}; invoke(t52666, NM(297), SITE(33082), t52667, uint32_t(2)); }); }), Value(m3_27426), ({ const Value t52670 = K_27412; ({ const Value t52671[] = {get(K_27412, NM(48), SITE(33083)), Value(0.7)}; invoke(t52670, NM(233), SITE(33084), t52671, uint32_t(2)); }); }), Value(d_27415)}; call(G.pen5_2241, undefined, t52663, uint32_t(6)); }); double roll4_27429 = ((X_27425 / 1.05) * d_27415);
(void)({ Value t52675 = get(K_27412, NM(128), SITE(33086)); ({ const Value t52674 = ({ const Value t52672 = K_27412; ({ const Value t52673[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t52672, NM(233), SITE(33085), t52673, uint32_t(2)); }); }); set(t52675, NM(25), t52674, SITE(33087)); t52674; }); });
(void)({ const Value t52676 = get(K_27412, NM(128), SITE(33088)); invoke(t52676, NM(159), SITE(33089), nullptr, uint32_t(0)); });
(void)({ const Value t52677 = get(K_27412, NM(128), SITE(33090)); ({ const Value t52678[] = {({ const Value t52679 = P14_27427; ({ const Value t52680[] = {Value(0.0)}; invoke(t52679, NM(83), SITE(33091), t52680, uint32_t(1)); }); }), ({ const Value t52681 = P14_27427; ({ const Value t52682[] = {Value(0.0)}; invoke(t52681, NM(241), SITE(33092), t52682, uint32_t(1)); }); }), Value((5.0 * m3_27426)), Value((0.35 * m3_27426)), Value(0.0), Value(0.0), Value(G.TAU47_2736)}; invoke(t52677, NM(160), SITE(33093), t52678, uint32_t(7)); }); });
(void)({ const Value t52683 = get(K_27412, NM(128), SITE(33094)); invoke(t52683, NM(161), SITE(33095), nullptr, uint32_t(0)); });
(void)({ const Value t52684 = P14_27427; ({ const Value t52685[] = {listed({listed({Value((-4.6)), Value(2.0)}), listed({Value((-5.2)), Value(4.2)}), listed({Value(1.5), Value(4.9)}), listed({Value(2.9), Value(4.9)}), listed({Value(2.9), Value(4.5)}), listed({Value(1.3), Value(4.1)}), listed({Value(0.9), Value(2.0)})}), f3150(listed({Value(222.0), Value(162.0), Value(48.0)}), K_27412)}; invoke(t52684, NM(245), SITE(33096), t52685, uint32_t(2)); }); });
(void)({ const Value t52686 = P14_27427; ({ const Value t52687[] = {listed({listed({Value((-4.8)), Value(4.2)}), listed({Value((-3.4)), Value(5.6), Value((-1.6)), Value(5.5)}), listed({Value(0.4), Value(5.6), Value(1.2), Value(4.7)})}), f3150(listed({Value(134.0), Value(122.0), Value(114.0)}), K_27412)}; invoke(t52686, NM(481), SITE(33097), t52687, uint32_t(2)); }); });
(void)({ const Value t52688 = P14_27427; ({ const Value t52689[] = {Value((-4.4)), Value(1.3), Value(8.9), Value(0.7), f3150(listed({Value(60.0), Value(64.0), Value(70.0)}), K_27412), Value(true)}; invoke(t52688, NM(82), SITE(33098), t52689, uint32_t(6)); }); });
(void)({ const Value t52690 = P14_27427; ({ const Value t52691[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(3.7)}), listed({Value(3.4), Value(3.7)}), listed({Value(4.0), Value(2.7)}), listed({Value(4.6), Value(2.5)}), listed({Value(4.6), Value(1.3)})}), f3150(listed({Value(222.0), Value(162.0), Value(48.0)}), K_27412)}; invoke(t52690, NM(245), SITE(33099), t52691, uint32_t(2)); }); });
(void)({ const Value t52692 = P14_27427; ({ const Value t52693[] = {listed({listed({Value(1.9), Value(2.6)}), listed({Value(1.9), Value(3.5)}), listed({Value(3.2), Value(3.5)}), listed({Value(3.6), Value(2.6)})}), ({ const Value t52694 = K_27412; ({ const Value t52695[] = {listed({Value(150.0), Value(190.0), Value(206.0)}), Value(0.85)}; invoke(t52694, NM(233), SITE(33100), t52695, uint32_t(2)); }); })}; invoke(t52692, NM(245), SITE(33101), t52693, uint32_t(2)); }); });
(void)({ const Value t52696 = P14_27427; ({ const Value t52697[] = {Value(2.3), Value(2.6), Value(0.5), Value(0.28), f3150(listed({Value(214.0), Value(120.0), Value(50.0)}), K_27412), Value(true)}; invoke(t52696, NM(82), SITE(33102), t52697, uint32_t(6)); }); });
(void)({ const Value t52698 = P14_27427; ({ const Value t52699[] = {Value(2.56), Value(3.0), Value(0.15), f3150(listed({Value(188.0), Value(146.0), Value(112.0)}), K_27412), Value(true)}; invoke(t52698, NM(231), SITE(33103), t52699, uint32_t(5)); }); });
(void)({ const Value t52700 = P14_27427; ({ const Value t52701[] = {listed({listed({Value(2.36), Value(3.03)}), listed({Value(2.4), Value(3.2)}), listed({Value(2.54), Value(3.26)}), listed({Value(2.7), Value(3.2)}), listed({Value(2.8), Value(3.03)})}), f3150(listed({Value(232.0), Value(210.0), Value(70.0)}), K_27412), Value(true)}; invoke(t52700, NM(245), SITE(33104), t52701, uint32_t(3)); }); });
for (Walk t52702(listed({Value((-3.1)), Value(2.9)})); t52702.next();) { Value x_27431 = t52702.now();
{
(void)({ const Value t52703 = P14_27427; ({ const Value t52704[] = {x_27431, Value(1.05), Value(1.05), f3150(listed({Value(34.0), Value(36.0), Value(40.0)}), K_27412), Value(true)}; invoke(t52703, NM(231), SITE(33105), t52704, uint32_t(5)); }); });
(void)({ const Value t52705 = P14_27427; ({ const Value t52706[] = {x_27431, Value(1.05), Value(0.5), f3150(listed({Value(170.0), Value(150.0), Value(90.0)}), K_27412), Value(true)}; invoke(t52705, NM(231), SITE(33106), t52706, uint32_t(5)); }); });
(void)({ const Value t52707 = P14_27427; ({ const Value t52708[] = {listed({listed({listed({x_27431, Value(1.05)}), listed({add(x_27431, Value((0.45 * std::cos(roll4_27429)))), Value((1.05 - (0.45 * std::sin(roll4_27429))))})})}), f3150(listed({Value(60.0), Value(60.0), Value(60.0)}), K_27412), Value(1.4)}; invoke(t52707, NM(246), SITE(33107), t52708, uint32_t(3)); }); });
}
}
(void)({ const Value t52709[] = {K_27412, ({ const Value t52710 = P14_27427; ({ const Value t52711[] = {Value(4.6)}; invoke(t52710, NM(83), SITE(33108), t52711, uint32_t(1)); }); }), ({ const Value t52712 = P14_27427; ({ const Value t52713[] = {Value(2.0)}; invoke(t52712, NM(241), SITE(33109), t52713, uint32_t(1)); }); }), Value((2.4 * m3_27426)), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.7)}; call(G.glow2_2242, undefined, t52709, uint32_t(6)); });
(void)({ const Value t52714 = TX(2143); set(get(K_27412, NM(128), SITE(33110)), NM(25), t52714, SITE(33111)); t52714; });
(void)({ const Value t52715 = get(K_27412, NM(128), SITE(33112)); ({ const Value t52716[] = {Value((num(({ const Value t52717 = P14_27427; ({ const Value t52718[] = {Value(4.55)}; invoke(t52717, NM(83), SITE(33113), t52718, uint32_t(1)); }); })) - 1.0)), ({ const Value t52719 = P14_27427; ({ const Value t52720[] = {Value(2.15)}; invoke(t52719, NM(241), SITE(33114), t52720, uint32_t(1)); }); }), Value(2.4), Value((0.3 * m3_27426))}; invoke(t52715, NM(44), SITE(33115), t52716, uint32_t(4)); }); });
if ((Jmod((num(get(K_27412, NM(123), SITE(33116))) * 1.2), 1.0) < 0.4)) {
(void)({ const Value t52721[] = {K_27412, ({ const Value t52722 = P14_27427; ({ const Value t52723[] = {Value(2.4)}; invoke(t52722, NM(83), SITE(33117), t52723, uint32_t(1)); }); }), ({ const Value t52724 = P14_27427; ({ const Value t52725[] = {Value(3.9)}; invoke(t52724, NM(241), SITE(33118), t52725, uint32_t(1)); }); }), Value((1.8 * m3_27426)), listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.8)}; call(G.glow2_2242, undefined, t52721, uint32_t(6)); });
}
(void)({ const Value t52726[] = {K_27412, P14_27427, Value((-4.6)), Value(0.5), Value(1.3), Value(m3_27426), Value(i_27424), Value(4.0)}; call(G.dusty_2775, undefined, t52726, uint32_t(8)); });
}
} }
return undefined;
}
// r 89992
Value f3166(double n3_27547, Value Q2_27531, Value z_27532, Box* i_27538) { Globals& G = *now_; 
return ({ const Value t52976[] = {get(Q2_27531, NM(106), SITE(33257)), Value((7620.0 + n3_27547)), Value(double(i32(num(z_27532)) | i32(0.0))), i_27538->v}; call(G.hash_226, undefined, t52976, uint32_t(4)); });
}
// function 90503
Value w3217(const Call& c) { (void)c;   const double X_27913 = num(c.fn->held_()[0]);  Value q2_27922 = c[0]; 
return Value(((equal(get(q2_27922, NM(56), SITE(33879)), TX(40)) && (std::fabs((X_27913 - num(get(q2_27922, NM(77), SITE(33880))))) < 200.0)) || (equal(get(q2_27922, NM(56), SITE(33881)), TX(41)) && (std::fabs((X_27913 - num(get(q2_27922, NM(77), SITE(33882))))) < 120.0))));
}
// live 91322
Value f3268(Value K_28316, Value q2_28317, Value S37_28318, Value i_28319, Value k_28320, Value X_28321, Value x_28322, Value y_28323, double m3_28324, Value p_28325, Value T4_28326) { Globals& G = *now_; 
Value P14_28327 = ({ const Value t54602[] = {K_28316, x_28322, y_28323, Value(m3_28324), ({ const Value t54603 = K_28316; ({ const Value t54604[] = {G.BLACK17_2811, Value(0.5)}; invoke(t54603, NM(233), SITE(34331), t54604, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t54602, uint32_t(5)); }); const Value t54605 = K_28316; needObject(t54605); Value c2_28328 = get(t54605, NM(128), SITE(34332)); Value time_28329 = get(t54605, NM(123), SITE(34333)); Value d_28330 = element(get(S37_28318, NM(217), SITE(34334)), i_28319); bool pump_28331 = (std::fabs(num(d_28330)) > 0.012); double h4_28332 = Jround((1013.0 * num(p_28325)));
(void)({ const double t54606 = 0.8; set(c2_28328, NM(162), Value(t54606), SITE(34335)); t54606; });
if (equal(k_28320, TX(2168))) {
{
bool on13_28333 = ((pump_28331 && (Jmod((num(time_28329) * 2.0), 1.0) < 0.7)) || !pump_28331); Value u_28334 = ({ const Value t54607[] = {q2_28317, i_28319}; call(G.role_2818, undefined, t54607, uint32_t(2)); }); Value t1_28335 = (truthy(get(q2_28317, NM(84), SITE(34336))) ? add(Value(h4_28332), TX(2104)) : TX(2170)); Value t2_28336 = (truthy(get(q2_28317, NM(84), SITE(34338))) ? (pump_28331 ? (less(d_28330, Value(0.0), 1) ? TX(2171) : TX(2172)) : (less(p_28325, Value(0.97), 1) ? TX(2173) : (less(p_28325, Value(0.06), 0) ? TX(2174) : TX(2175)))) : (less(element(get(S37_28318, NM(1592), SITE(34337)), i_28319), Value(0.3), 1) ? TX(2176) : TX(2175)));
(void)({ const Value t54608 = P14_28327; ({ const Value t54609[] = {Value(1.05), Value(1.75), Value(4.2), Value(2.8), ({ const Value t54610 = K_28316; ({ const Value t54611[] = {listed({Value(10.0), Value(14.0), Value(16.0)}), Value(0.95)}; invoke(t54610, NM(233), SITE(34339), t54611, uint32_t(2)); }); }), Value(true)}; invoke(t54608, NM(82), SITE(34340), t54609, uint32_t(6)); }); });
if (on13_28333) {
(void)({ const Value t54612 = P14_28327; ({ const Value t54613[] = {t2_28336, Value(3.15), Value(2.1), Value(0.56), ({ const Value t54614 = K_28316; ({ const Value t54615[] = {T4_28326}; invoke(t54614, NM(233), SITE(34341), t54615, uint32_t(1)); }); })}; invoke(t54612, NM(37), SITE(34342), t54613, uint32_t(5)); }); });
}
(void)({ const Value t54616 = P14_28327; ({ const Value t54617[] = {t1_28335, Value(3.15), Value(3.45), Value(0.86), ({ const Value t54618 = K_28316; ({ const Value t54619[] = {({ const Value t54620 = K_28316; ({ const Value t54621[] = {T4_28326, G.WHITE19_2810, Value(0.4)}; invoke(t54620, NM(234), SITE(34343), t54621, uint32_t(3)); }); })}; invoke(t54618, NM(233), SITE(34344), t54619, uint32_t(1)); }); })}; invoke(t54616, NM(37), SITE(34345), t54617, uint32_t(5)); }); });
double w_28337 = 3.7;
(void)({ const Value t54622 = P14_28327; ({ const Value t54623[] = {Value(1.3), Value(3.0), Value(w_28337), Value(0.18), ({ const Value t54624 = K_28316; ({ const Value t54625[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t54624, NM(233), SITE(34346), t54625, uint32_t(1)); }); }), Value(false)}; invoke(t54622, NM(82), SITE(34347), t54623, uint32_t(6)); }); });
(void)({ const Value t54626 = P14_28327; ({ const Value t54627[] = {Value(1.3), Value(3.0), Value((w_28337 * num(({ const Value t54628[] = {p_28325}; call(G.clamp4_222, undefined, t54628, uint32_t(1)); })))), Value(0.18), ({ const Value t54629 = K_28316; ({ const Value t54630[] = {T4_28326}; invoke(t54629, NM(233), SITE(34348), t54630, uint32_t(1)); }); }), Value(false)}; invoke(t54626, NM(82), SITE(34349), t54627, uint32_t(6)); }); });
(void)({ u_28334; undefined; });
Value dark5_28339 = listed({Value(58.0), Value(66.0), Value(74.0)}); Value far7_28340 = (less(get(q2_28317, NM(84), SITE(34350)), Value(0.0), 0) ? ({ const Value t54631[] = {K_28316, q2_28317}; call(G.nextAir_2832, undefined, t54631, uint32_t(2)); }) : TX(2));
if (truthy(({ const bool t54633 = less(({ const Value t54632[] = {q2_28317, i_28319}; call(G.role_2818, undefined, t54632, uint32_t(2)); }), Value(2.0), 0); !t54633 ? Value(t54633) : get(q2_28317, NM(84), SITE(34351)); }))) {
(void)f3269((less(get(q2_28317, NM(84), SITE(34354)), Value(0.0), 1) ? ({ const Value t54634 = get(q2_28317, NM(64), SITE(34352)); invoke(t54634, NM(1564), SITE(34353), nullptr, uint32_t(0)); }) : ({ const Value t54635 = far7_28340; truthy(t54635) ? t54635 : TX(2177); })), 0.6, dark5_28339, P14_28327, K_28316);
} else {
(void)f3269((less(get(q2_28317, NM(84), SITE(34362)), Value(0.0), 0) ? (equal(u_28334, Value(3.0)) ? TX(2178) : TX(2177)) : (truthy(get(q2_28317, NM(84), SITE(34361))) ? add(TX(2179), ({ const Value t54636 = get(q2_28317, NM(64), SITE(34355)); invoke(t54636, NM(1564), SITE(34356), nullptr, uint32_t(0)); })) : (equal(({ Value t54642; t54642 = ({ const Value t54643 = get(q2_28317, NM(1584), SITE(34359)); if (t54643.none()) goto L54641; get(t54643, NM(56), SITE(34360)); }); L54641: t54642; }), TX(1784)) ? TX(2180) : add(TX(2181), ({ Value t54640 = made(SHAPE(503), {TX(2182), TX(2183), TX(2184)}); element(t54640, ({ Value t54638; t54638 = ({ const Value t54639 = get(q2_28317, NM(1584), SITE(34357)); if (t54639.none()) goto L54637; get(t54639, NM(56), SITE(34358)); }); L54637: t54638; })); }))))), 0.54, dark5_28339, P14_28327, K_28316);
}
}
} else {
if (equal(k_28320, TX(2185))) {
{
double a2_28344 = (M_PI * (1.25 - (1.5 * num(({ const Value t54644[] = {Value((num(p_28325) * 1.013))}; call(G.clamp4_222, undefined, t54644, uint32_t(1)); }))))); double sh3_28345 = (pump_28331 ? (0.012 * std::sin((num(time_28329) * 31.0))) : 0.0);
(void)({ const Value t54645 = P14_28327; ({ const Value t54646[] = {listed({listed({listed({Value(((-1.6) - (0.25 * std::cos(a2_28344)))), Value((3.2 - (0.25 * std::sin(a2_28344))))}), listed({Value(((-1.6) + (1.18 * std::cos((a2_28344 + sh3_28345))))), Value((3.2 + (1.18 * std::sin((a2_28344 + sh3_28345)))))})})}), ({ const Value t54647 = K_28316; ({ const Value t54648[] = {listed({Value(206.0), Value(52.0), Value(40.0)})}; invoke(t54647, NM(233), SITE(34363), t54648, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * m3_28324)))}; invoke(t54645, NM(246), SITE(34364), t54646, uint32_t(3)); }); });
(void)({ const Value t54649 = P14_28327; ({ const Value t54650[] = {Value((-1.6)), Value(3.2), Value(0.11), ({ const Value t54651 = K_28316; ({ const Value t54652[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t54651, NM(233), SITE(34365), t54652, uint32_t(1)); }); }), Value(false)}; invoke(t54649, NM(231), SITE(34366), t54650, uint32_t(5)); }); });
for (Walk t54653(listed({listed({Value(0.0), Value(less(p_28325, Value(0.1), 0)), G.RED14_2812}), listed({Value(1.0), Value(pump_28331), G.AMBER_2687}), listed({Value(2.0), Value(less(p_28325, Value(0.95), 1)), G.GREEN3_2813})})); t54653.next();) { const Value t54654 = listOf(t54653.now()); Value e_28346 = element(t54654, 0.0); Value on13_28347 = element(t54654, 1.0); Value q__28348 = element(t54654, 2.0);
{
(void)({ const Value t54655 = P14_28327; ({ const Value t54656[] = {add(Value(2.2), e_28346), Value(3.9), Value(0.22), ({ const Value t54657 = K_28316; ({ const Value t54658[] = {q__28348, Value((truthy(on13_28347) ? 1.0 : 0.22))}; invoke(t54657, NM(233), SITE(34367), t54658, uint32_t(2)); }); }), Value(false)}; invoke(t54655, NM(231), SITE(34368), t54656, uint32_t(5)); }); });
if (truthy(on13_28347)) {
(void)({ const Value t54659[] = {K_28316, ({ const Value t54660 = P14_28327; ({ const Value t54661[] = {add(Value(2.2), e_28346)}; invoke(t54660, NM(83), SITE(34369), t54661, uint32_t(1)); }); }), ({ const Value t54662 = P14_28327; ({ const Value t54663[] = {Value(3.9)}; invoke(t54662, NM(241), SITE(34370), t54663, uint32_t(1)); }); }), Value((1.1 * m3_28324)), q__28348, Value(0.5)}; call(G.glow2_2242, undefined, t54659, uint32_t(6)); });
}
}
}
}
} else {
if (equal(k_28320, TX(2186))) {
for (Walk t54664(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t54664.next();) { Value e_28349 = t54664.now();
{
Value a2_28350 = add(Value((num(time_28329) * (pump_28331 ? 16.0 : 1.2))), e_28349);
(void)({ const Value t54665 = P14_28327; ({ const Value t54666[] = {listed({listed({listed({Value((num(e_28349) - (0.5 * std::cos(num(a2_28350))))), Value((2.5 - (0.5 * std::sin(num(a2_28350)))))}), listed({add(e_28349, Value((0.5 * std::cos(num(a2_28350))))), Value((2.5 + (0.5 * std::sin(num(a2_28350)))))})})}), ({ const Value t54667 = K_28316; ({ const Value t54668[] = {listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t54667, NM(233), SITE(34371), t54668, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_28324)))}; invoke(t54665, NM(246), SITE(34372), t54666, uint32_t(3)); }); });
}
}
} else {
if (equal(k_28320, TX(2187))) {
{
Value id_28351 = add(Value((num(({ const Value t54669[] = {q2_28317}; call(G.sum2_2830, undefined, t54669, uint32_t(1)); })) * 7.0)), i_28319); bool near13_28352 = (std::fabs((num(get(K_28316, NM(846), SITE(34373))) - num(X_28321))) < 16.0); Value L3_28353 = f3067(id_28351);
(void)({ const Value t54670 = c2_28328; invoke(t54670, NM(31), SITE(34374), nullptr, uint32_t(0)); });
(void)({ const Value t54671 = c2_28328; invoke(t54671, NM(159), SITE(34375), nullptr, uint32_t(0)); });
(void)({ const Value t54672 = c2_28328; ({ const Value t54673[] = {({ const Value t54674 = P14_28327; ({ const Value t54675[] = {Value((-4.2))}; invoke(t54674, NM(83), SITE(34376), t54675, uint32_t(1)); }); }), ({ const Value t54676 = P14_28327; ({ const Value t54677[] = {Value(4.3)}; invoke(t54676, NM(241), SITE(34377), t54677, uint32_t(1)); }); }), Value((8.4 * m3_28324)), Value((2.86 * m3_28324))}; invoke(t54672, NM(214), SITE(34378), t54673, uint32_t(4)); }); });
(void)({ const Value t54678 = c2_28328; invoke(t54678, NM(290), SITE(34379), nullptr, uint32_t(0)); });
(void)({ Value t54686 = ({ const Value t54679 = P14_28327; ({ const Value t54680[] = {Value((-0.7))}; invoke(t54679, NM(83), SITE(34380), t54680, uint32_t(1)); }); }); Value t54687 = ({ const Value t54681 = P14_28327; ({ const Value t54682[] = {Value(0.62)}; invoke(t54681, NM(241), SITE(34381), t54682, uint32_t(1)); }); }); f523(c2_28328, t54686, t54687, Value(m3_28324), ({ Obj* t54683 = object(9); copyInto(t54683, L3_28353); t54683->put(NM(135), Value(1.0)); t54683->put(NM(114), Value(1.0)); t54683->put(NM(113), (near13_28352 ? TX(959) : TX(674))); t54683->put(NM(57), (near13_28352 ? ({ 0.0; undefined; }) : TX(623))); t54683->put(NM(291), Value(function(w3270, "tint", 1, {K_28316}, 2))); t54683->put(NM(48), ({ const Value t54684 = K_28316; ({ const Value t54685[] = {listed({Value(40.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t54684, NM(233), SITE(34382), t54685, uint32_t(2)); }); })); t54683->put(NM(122), add(time_28329, id_28351)); t54683->put(NM(123), add(time_28329, id_28351)); Value{t54683}; })); });
(void)({ const Value t54688 = c2_28328; invoke(t54688, NM(38), SITE(34383), nullptr, uint32_t(0)); });
if (less(({ const Value t54689[] = {id_28351, Value(3.0)}; call(G.hash_226, undefined, t54689, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ Value t54694 = ({ const Value t54690 = P14_28327; ({ const Value t54691[] = {Value(2.9)}; invoke(t54690, NM(83), SITE(34384), t54691, uint32_t(1)); }); }); f3075(K_28316, t54694, (num(({ const Value t54692 = P14_28327; ({ const Value t54693[] = {Value(1.44)}; invoke(t54692, NM(241), SITE(34385), t54693, uint32_t(1)); }); })) - (0.8 * m3_28324)), m3_28324, id_28351); });
}
}
} else {
if ((equal(k_28320, TX(2188)) && pump_28331)) {
for (Walk t54695(listed({Value((-2.6)), Value(2.4)})); t54695.next();) { Value e_28355 = t54695.now();
(void)({ const Value t54696 = P14_28327; ({ const Value t54697[] = {Value((num(e_28355) - 1.7)), Value(4.24), Value(3.4), Value(0.1), ({ const Value t54698 = K_28316; ({ const Value t54699[] = {G.AMBER_2687, Value(((Jmod((num(time_28329) * 3.0), 1.0) < 0.5) ? 0.9 : 0.3))}; invoke(t54698, NM(233), SITE(34386), t54699, uint32_t(2)); }); }), Value(false)}; invoke(t54696, NM(82), SITE(34387), t54697, uint32_t(6)); }); });
}
}
}
}
}
}
return undefined;
}
// wetlight 95939
Value f3530(Value K_30277) { Globals& G = *now_; 
Value l_30278 = get(K_30277, NM(1646), SITE(36836)); const Value t59125 = K_30277; needObject(t59125); Value c2_30279 = get(t59125, NM(128), SITE(36837)); Value L3_30280 = get(t59125, NM(171), SITE(36838)); Value PX_30281 = get(t59125, NM(296), SITE(36839)); Value PY_30282 = get(t59125, NM(297), SITE(36840)); Value world_30283 = get(t59125, NM(119), SITE(36841)); Value f3_30284 = get(t59125, NM(181), SITE(36842)); Value dz_30285 = get(t59125, NM(285), SITE(36843));
if ((!truthy(l_30278) || less(({ const Value t59126[] = {K_30277}; call(G.eve3_2965, undefined, t59126, uint32_t(1)); }), Value(0.04), 0))) {
return undefined;
}
Value wet7_30286 = ({ const Value t59127[] = {Value((num(get(get(K_30277, NM(120), SITE(36844)), NM(488), SITE(36845))) * 1.3))}; call(G.clamp4_222, undefined, t59127, uint32_t(1)); }); Value sm_30287 = ({ const Value t59128[] = {get(K_30277, NM(370), SITE(36846)), Value(0.0), Value(3.0)}; call(G.clamp4_222, undefined, t59128, uint32_t(3)); });
(void)({ const Value t59129 = c2_30279; invoke(t59129, NM(31), SITE(36847), nullptr, uint32_t(0)); });
(void)({ const Value t59130 = TX(296); set(c2_30279, NM(220), t59130, SITE(36848)); t59130; });
Value seen2_30289 = ({ const Value t59133 = ({ const Value t59131 = l_30278; ({ const Value t59132[] = {Value(function(w3532, "", 1, {PX_30281, K_30277}, 2))}; invoke(t59131, NM(52), SITE(36849), t59132, uint32_t(1)); }); }); ({ const Value t59134[] = {Value(0.0), Value(26.0)}; invoke(t59133, NM(211), SITE(36850), t59134, uint32_t(2)); }); });
for (Walk t59135(seen2_30289); t59135.next();) { const Value t59136 = listOf(t59135.now()); Value X_30293 = element(t59136, 0.0); Value q2_30294 = element(t59136, 1.0); Value k_30295 = element(t59136, 2.0);
{
double z_30296 = 40.5; double m3_30297 = (num(f3_30284) / num(add(Value(z_30296), dz_30285))); Value x_30298 = ({ const Value t59137[] = {X_30293, Value(z_30296)}; call(PX_30281, undefined, t59137, uint32_t(2)); }); Value y_30299 = ({ const Value t59138[] = {f3531(X_30293, world_30283), Value(z_30296)}; call(PY_30282, undefined, t59138, uint32_t(2)); }); double R3_30300 = (5.4 * m3_30297);
(void)({ const Value t59139 = c2_30279; invoke(t59139, NM(31), SITE(36851), nullptr, uint32_t(0)); });
(void)({ const Value t59140 = c2_30279; ({ const Value t59141[] = {x_30298, y_30299}; invoke(t59140, NM(180), SITE(36852), t59141, uint32_t(2)); }); });
(void)({ const Value t59142 = c2_30279; ({ const Value t59143[] = {Value((1.0 + (0.5 * num(sm_30287)))), Value(0.2)}; invoke(t59142, NM(155), SITE(36853), t59143, uint32_t(2)); }); });
(void)({ const Value t59144[] = {K_30277, Value(0.0), Value(0.0), Value(R3_30300), q2_30294, Value(({ double t59146 = (0.3 * num(k_30295)); (t59146 * num(({ const Value t59145[] = {K_30277}; call(G.eve3_2965, undefined, t59145, uint32_t(1)); }))); }))}; call(G.glow2_2242, undefined, t59144, uint32_t(6)); });
(void)({ const Value t59147 = c2_30279; invoke(t59147, NM(38), SITE(36854), nullptr, uint32_t(0)); });
if (less(wet7_30286, Value(0.08), 1)) {
{
Value y02_30301 = ({ const Value t59148[] = {f3531(X_30293, world_30283), Value(45.0)}; call(PY_30282, undefined, t59148, uint32_t(2)); }); Value y12_30302 = ({ const Value t59149[] = {f3531(X_30293, world_30283), Value(27.6)}; call(PY_30282, undefined, t59149, uint32_t(2)); }); double w_30303 = ({ double t59150 = ((1.5 * m3_30297) * (1.0 + (0.4 * num(sm_30287)))); (t59150 * (1.0 + (0.3 * std::sin(num(add(Value((num(get(K_30277, NM(123), SITE(36855))) * 1.3)), X_30293)))))); }); Value xx_30304 = ({ const Value t59151[] = {X_30293, Value(34.0)}; call(PX_30281, undefined, t59151, uint32_t(2)); }); Value g_30305 = ({ const Value t59152 = c2_30279; ({ const Value t59153[] = {Value(0.0), y02_30301, Value(0.0), y12_30302}; invoke(t59152, NM(265), SITE(36856), t59153, uint32_t(4)); }); }); double a2_30306 = ({ double t59155 = ((0.5 * num(k_30295)) * num(wet7_30286)); (t59155 * num(({ const Value t59154[] = {K_30277}; call(G.eve3_2965, undefined, t59154, uint32_t(1)); }))); });
(void)({ const Value t59156 = g_30305; ({ const Value t59157[] = {Value(0.0), ({ const Value t59158 = K_30277; ({ const Value t59159[] = {q2_30294, Value(a2_30306)}; invoke(t59158, NM(233), SITE(36857), t59159, uint32_t(2)); }); })}; invoke(t59156, NM(43), SITE(36858), t59157, uint32_t(2)); }); });
(void)({ const Value t59160 = g_30305; ({ const Value t59161[] = {Value(0.5), ({ const Value t59162 = K_30277; ({ const Value t59163[] = {q2_30294, Value((a2_30306 * 0.55))}; invoke(t59162, NM(233), SITE(36859), t59163, uint32_t(2)); }); })}; invoke(t59160, NM(43), SITE(36860), t59161, uint32_t(2)); }); });
(void)({ const Value t59164 = g_30305; ({ const Value t59165[] = {Value(1.0), ({ const Value t59166 = K_30277; ({ const Value t59167[] = {q2_30294, Value(0.0)}; invoke(t59166, NM(233), SITE(36861), t59167, uint32_t(2)); }); })}; invoke(t59164, NM(43), SITE(36862), t59165, uint32_t(2)); }); });
(void)({ const Value t59168 = g_30305; set(c2_30279, NM(25), t59168, SITE(36863)); t59168; });
(void)({ const Value t59169 = c2_30279; invoke(t59169, NM(159), SITE(36864), nullptr, uint32_t(0)); });
(void)({ const Value t59170 = c2_30279; ({ const Value t59171[] = {Value((num(xx_30304) - (w_30303 * 0.5))), y02_30301}; invoke(t59170, NM(166), SITE(36865), t59171, uint32_t(2)); }); });
double n3_30307 = 7.0;
{ double e_30308 = 1.0;
for (; (e_30308 <= n3_30307); (e_30308 = (e_30308 + 1.0))) {
(void)({ const Value t59173 = c2_30279; ({ const Value t59174[] = {add(xx_30304, Value((w_30303 * (0.5 + (0.22 * std::sin(num(({ Value t59175 = add(Value((e_30308 * 2.3)), X_30293); add(t59175, Value((num(get(K_30277, NM(123), SITE(36866))) * 0.9))); })))))))), ({ const Value t59176[] = {y02_30301, y12_30302, Value((e_30308 / n3_30307))}; call(G.mix3_223, undefined, t59176, uint32_t(3)); })}; invoke(t59173, NM(165), SITE(36867), t59174, uint32_t(2)); }); });
} }
{ double e_30309 = n3_30307;
for (; (e_30309 >= 0.0); (e_30309 = (e_30309 - 1.0))) {
(void)({ const Value t59178 = c2_30279; ({ const Value t59179[] = {Value((num(xx_30304) - (w_30303 * (0.5 + (0.22 * std::sin(({ double t59181 = ({ double t59180 = (e_30309 * 1.9); (t59180 + (num(X_30293) * 2.0)); }); (t59181 + (num(get(K_30277, NM(123), SITE(36868))) * 0.8)); }))))))), ({ const Value t59182[] = {y02_30301, y12_30302, Value((e_30309 / n3_30307))}; call(G.mix3_223, undefined, t59182, uint32_t(3)); })}; invoke(t59178, NM(165), SITE(36869), t59179, uint32_t(2)); }); });
} }
(void)({ const Value t59183 = c2_30279; invoke(t59183, NM(164), SITE(36870), nullptr, uint32_t(0)); });
(void)({ const Value t59184 = c2_30279; invoke(t59184, NM(161), SITE(36871), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t59185 = c2_30279; invoke(t59185, NM(38), SITE(36872), nullptr, uint32_t(0)); });
return undefined;
}
// posthouse 96205
Value f3559(Value K_30436, Value P14_30437, double a2_30438, double w_30439, double s2_30440, Value X_30441) { Globals& G = *now_; 
Value f3_30442 = ({ const Value t59508[] = {K_30436}; call(G.near6_2238, undefined, t59508, uint32_t(1)); }); Value wood4_30444 = ({ const Value t59509[] = {({ Value t59510 = listed({listed({Value(88.0), Value(68.0), Value(54.0)}), listed({Value(72.0), Value(58.0), Value(50.0)}), listed({Value(106.0), Value(80.0), Value(60.0)})}); element(t59510, double(i32((num(f3560(1.0, s2_30440)) * 3.0)) | i32(0.0))); })}; call(f3_30442, undefined, t59509, uint32_t(1)); }); Value t_30445 = ({ const Value t59511[] = {K_30436}; call(G.hourOf_2954, undefined, t59511, uint32_t(1)); }); bool open11_30446 = (less(t_30445, Value(7.5), 1) && less(t_30445, Value(20.0), 0)); double y12_30447 = 2.75; double y2_30448 = 5.3;
(void)({ const Value t59512 = P14_30437; ({ const Value t59513[] = {Value((a2_30438 + 0.3)), Value(0.0), Value((w_30439 - 0.6)), Value(y12_30447), ({ const Value t59514[] = {listed({Value(120.0), Value(94.0), Value(72.0)})}; call(f3_30442, undefined, t59514, uint32_t(1)); })}; invoke(t59512, NM(82), SITE(37060), t59513, uint32_t(5)); }); });
(void)({ const Value t59515[] = {K_30436, P14_30437, Value((a2_30438 + 0.5)), Value(0.3), Value((w_30439 * 0.4)), Value(2.05), wood4_30444, Value(s2_30440)}; call(G.lattice2_3065, undefined, t59515, uint32_t(8)); });
if ((open11_30446 && less(f3560(2.0, s2_30440), Value(0.7), 0))) {
{
(void)({ const Value t59516 = P14_30437; ({ const Value t59517[] = {Value((a2_30438 + (w_30439 * 0.5))), Value(0.1), Value((w_30439 * 0.4)), Value(2.2), ({ const Value t59518 = K_30436; ({ const Value t59519[] = {({ const Value t59520 = K_30436; ({ const Value t59521[] = {({ const Value t59522 = get(K_30436, NM(171), SITE(37061)); ({ const Value t59523[] = {listed({Value(72.0), Value(56.0), Value(46.0)})}; invoke(t59522, NM(267), SITE(37062), t59523, uint32_t(1)); }); }), G.WARM22_2946, Value(((0.8 * num(({ const Value t59524[] = {K_30436}; call(G.eve3_2965, undefined, t59524, uint32_t(1)); }))) + 0.1))}; invoke(t59520, NM(234), SITE(37063), t59521, uint32_t(3)); }); })}; invoke(t59518, NM(233), SITE(37064), t59519, uint32_t(1)); }); })}; invoke(t59516, NM(82), SITE(37065), t59517, uint32_t(5)); }); });
{ double e_30451 = 0.0;
for (; (e_30451 < 4.0); (e_30451 = (e_30451 + 1.0))) {
(void)({ const Value t59526 = P14_30437; ({ const Value t59527[] = {Value(((a2_30438 + (w_30439 * 0.52)) + ((e_30451 * w_30439) * 0.09))), Value(0.1), Value((w_30439 * 0.075)), Value((0.7 + (0.2 * num(({ const Value t59528[] = {Value(s2_30440), Value(e_30451)}; call(G.hash_226, undefined, t59528, uint32_t(2)); }))))), ({ const Value t59529[] = {({ Value t59530 = listed({listed({Value(190.0), Value(150.0), Value(100.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(110.0), Value(90.0)}), listed({Value(214.0), Value(200.0), Value(170.0)})}); element(t59530, e_30451); })}; call(f3_30442, undefined, t59529, uint32_t(1)); }), Value(false)}; invoke(t59526, NM(82), SITE(37066), t59527, uint32_t(6)); }); });
} }
(void)({ const Value t59531[] = {K_30436, P14_30437, Value((a2_30438 + (w_30439 * 0.5))), Value(2.4), Value((w_30439 * 0.4)), Value(0.7), ({ Value t59532 = listed({listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(126.0), Value(54.0), Value(44.0)}), listed({Value(70.0), Value(60.0), Value(54.0)})}); element(t59532, double(i32((num(f3560(3.0, s2_30440)) * 3.0)) | i32(0.0))); }), ({ const Value t59533[] = {listed({TX(2218), TX(2276), TX(2275), TX(2277), TX(2278), TX(2279)}), Value(s2_30440)}; call(G.turnOf_3017, undefined, t59533, uint32_t(2)); })}; call(G.noren_2979, undefined, t59531, uint32_t(8)); });
}
} else {
(void)({ const Value t59534[] = {K_30436, P14_30437, Value((a2_30438 + (w_30439 * 0.5))), Value(0.3), Value((w_30439 * 0.4)), Value(2.05), Value(5.0), Value(s2_30440), wood4_30444}; call(G.shoji_3064, undefined, t59534, uint32_t(9)); });
}
(void)({ const Value t59535 = P14_30437; ({ const Value t59536[] = {Value((a2_30438 - 0.1)), Value(y12_30447), Value((w_30439 + 0.2)), Value((y2_30448 - y12_30447)), ({ const Value t59537[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; call(f3_30442, undefined, t59537, uint32_t(1)); })}; invoke(t59535, NM(82), SITE(37067), t59536, uint32_t(5)); }); });
(void)({ const Value t59538 = P14_30437; ({ const Value t59539[] = {Value((a2_30438 - 0.2)), Value((y12_30447 - 0.1)), Value((w_30439 + 0.4)), Value(0.24), wood4_30444}; invoke(t59538, NM(82), SITE(37068), t59539, uint32_t(5)); }); });
(void)({ const Value t59540[] = {K_30436, P14_30437, Value((a2_30438 + 0.2)), Value((y12_30447 + 0.5)), Value((w_30439 - 0.4)), Value(1.35), wood4_30444, Value((s2_30440 + 3.0)), Value(0.22)}; call(G.lattice2_3065, undefined, t59540, uint32_t(9)); });
(void)({ const Value t59541 = P14_30437; ({ const Value t59542[] = {listed({listed({listed({Value((a2_30438 - 0.15)), Value((y12_30447 + 0.55))}), listed({Value(((a2_30438 + w_30439) + 0.15)), Value((y12_30447 + 0.55))})})}), wood4_30444, Value(1.6)}; invoke(t59541, NM(246), SITE(37069), t59542, uint32_t(3)); }); });
Value top2_30449 = ({ const Value t59543[] = {({ const Value t59544 = K_30436; ({ const Value t59545[] = {listed({Value(116.0), Value(104.0), Value(92.0)}), listed({Value(88.0), Value(94.0), Value(98.0)}), Value((less(f3560(5.0, s2_30440), Value(0.5), 0) ? 0.0 : 1.0))}; invoke(t59544, NM(234), SITE(37070), t59545, uint32_t(3)); }); })}; call(f3_30442, undefined, t59543, uint32_t(1)); });
(void)({ const Value t59546[] = {K_30436, P14_30437, Value((a2_30438 + (w_30439 / 2.0))), Value(w_30439), Value(y2_30448), Value(1.8), top2_30449, made(SHAPE(549), {TX(158), Value(0.7), Value(0.5), Value(false)})}; call(G.roof2_2974, undefined, t59546, uint32_t(8)); });
if ((less(f3560(5.0, s2_30440), Value(0.5), 0) && less(get(P14_30437, NM(235), SITE(37071)), Value(4.0), 1))) {
{ double e_30452 = 0.0;
for (; (e_30452 < 10.0); (e_30452 = (e_30452 + 1.0))) {
(void)({ const Value t59548 = P14_30437; ({ const Value t59549[] = {({ const Value t59550[] = {Value((s2_30440 + e_30452)), Value((a2_30438 + (w_30439 * (0.06 + (0.098 * e_30452))))), Value(((y2_30448 + 0.45) + (0.62 * double(i32(e_30452) & i32(1.0))))), Value(0.17), Value(0.12), Value(7.0), Value(0.3)}; call(G.blob2_2255, undefined, t59550, uint32_t(7)); }), ({ const Value t59551[] = {listed({Value(152.0), Value(148.0), Value(140.0)})}; call(f3_30442, undefined, t59551, uint32_t(1)); }), Value(false)}; invoke(t59548, NM(245), SITE(37072), t59549, uint32_t(3)); }); });
} }
}
if (less(f3560(6.0, s2_30440), Value(0.8), 0)) {
{
(void)({ const Value t59552 = P14_30437; ({ const Value t59553[] = {Value((a2_30438 + (w_30439 * 0.46))), Value(1.4), Value(0.28), Value(0.95), ({ const Value t59554 = K_30436; ({ const Value t59555[] = {({ const Value t59556 = K_30436; ({ const Value t59557[] = {({ const Value t59558 = get(K_30436, NM(171), SITE(37073)); ({ const Value t59559[] = {listed({Value(236.0), Value(230.0), Value(210.0)})}; invoke(t59558, NM(267), SITE(37074), t59559, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), ({ const Value t59560[] = {K_30436}; call(G.eve3_2965, undefined, t59560, uint32_t(1)); })}; invoke(t59556, NM(234), SITE(37075), t59557, uint32_t(3)); }); })}; invoke(t59554, NM(233), SITE(37076), t59555, uint32_t(1)); }); })}; invoke(t59552, NM(82), SITE(37077), t59553, uint32_t(5)); }); });
(void)({ const Value t59561[] = {K_30436, P14_30437, ({ const Value t59562[] = {listed({TX(2280), TX(2276), TX(2281)}), f3560(7.0, s2_30440)}; call(G.pickOf2_3020, undefined, t59562, uint32_t(2)); }), Value(((a2_30438 + (w_30439 * 0.46)) + 0.14)), Value(2.28), Value(0.22), ({ const Value t59563 = K_30436; ({ const Value t59564[] = {listed({Value(40.0), Value(34.0), Value(30.0)})}; invoke(t59563, NM(233), SITE(37078), t59564, uint32_t(1)); }); })}; call(G.down2_2964, undefined, t59561, uint32_t(7)); });
if (less(({ const Value t59565[] = {K_30436}; call(G.eve3_2965, undefined, t59565, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t59566[] = {K_30436, ({ const Value t59567 = P14_30437; ({ const Value t59568[] = {Value((a2_30438 + (w_30439 * 0.48)))}; invoke(t59567, NM(83), SITE(37079), t59568, uint32_t(1)); }); }), ({ const Value t59569 = P14_30437; ({ const Value t59570[] = {Value(1.9)}; invoke(t59569, NM(241), SITE(37080), t59570, uint32_t(1)); }); }), Value((2.4 * num(get(P14_30437, NM(235), SITE(37081))))), G.WARM22_2946, Value((0.45 * num(({ const Value t59571[] = {K_30436}; call(G.eve3_2965, undefined, t59571, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t59566, uint32_t(6)); });
}
}
}
if (less(f3560(8.0, s2_30440), Value(0.3), 0)) {
{
(void)({ const Value t59572 = P14_30437; ({ const Value t59573[] = {Value((a2_30438 + (w_30439 * 0.1))), Value(0.0), Value(1.3), Value(0.4), ({ const Value t59574[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_30442, undefined, t59574, uint32_t(1)); })}; invoke(t59572, NM(82), SITE(37082), t59573, uint32_t(5)); }); });
{ double e_30453 = 0.0;
for (; (e_30453 < 4.0); (e_30453 = (e_30453 + 1.0))) {
(void)({ const Value t59576 = P14_30437; ({ const Value t59577[] = {({ const Value t59578[] = {Value(((s2_30440 * 3.0) + e_30453)), Value((((a2_30438 + (w_30439 * 0.1)) + 0.2) + (e_30453 * 0.3))), Value(0.62), Value(0.24), Value(0.26), Value(8.0), Value(0.3)}; call(G.blob2_2255, undefined, t59578, uint32_t(7)); }), ({ const Value t59579[] = {(truthy(double(i32(e_30453) & i32(1.0))) ? listed({Value(105.0), Value(123.0), Value(79.0)}) : listed({Value(206.0), Value(130.0), Value(160.0)}))}; call(f3_30442, undefined, t59579, uint32_t(1)); }), Value(false)}; invoke(t59576, NM(245), SITE(37083), t59577, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// r 96206
Value f3560(double n3_30450, double s2_30440) { Globals& G = *now_; 
return ({ const Value t59580[] = {Value(s2_30440), Value(n3_30450), Value(63.0)}; call(G.hash_226, undefined, t59580, uint32_t(3)); });
}
// school2 96686
Value f3592(Value K_30712, Value i_30713, Value T4_30714) { Globals& G = *now_; 
Value P14_30715 = ({ const Value t60358[] = {K_30712, T4_30714}; call(G.at6_3072, undefined, t60358, uint32_t(2)); }); Value f3_30716 = ({ const Value t60359[] = {K_30712}; call(G.near6_2238, undefined, t60359, uint32_t(1)); }); const Value t60360 = K_30712; needObject(t60360); Value L3_30717 = get(t60360, NM(171), SITE(37388)); Value s2_30718 = get(i_30713, NM(106), SITE(37389));
(void)({ const Value t60361 = P14_30715; ({ const Value t60362[] = {Value((-26.0)), Value(0.0), Value(40.0), Value(11.4), ({ const Value t60363[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(f3_30716, undefined, t60363, uint32_t(1)); })}; invoke(t60361, NM(82), SITE(37390), t60362, uint32_t(5)); }); });
(void)({ const Value t60364[] = {K_30712, P14_30715, Value((-25.4)), Value(0.4), Value(38.8), Value(10.6), Value(18.0), Value(3.0), s2_30718, made(SHAPE(531), {Value(0.82), Value(0.52), Value(0.1)})}; call(G.panes4_2972, undefined, t60364, uint32_t(10)); });
for (Walk t60365(listed({Value(3.7), Value(7.4), Value(11.1)})); t60365.next();) { Value y_30720 = t60365.now();
(void)({ const Value t60366 = P14_30715; ({ const Value t60367[] = {Value((-26.2)), y_30720, Value(40.4), Value(0.3), ({ const Value t60368[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_30716, undefined, t60368, uint32_t(1)); }), Value(false)}; invoke(t60366, NM(82), SITE(37391), t60367, uint32_t(6)); }); });
}
(void)({ const Value t60369 = P14_30715; ({ const Value t60370[] = {Value((-8.0)), Value(0.0), Value(7.0), Value(14.6), ({ const Value t60371[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; call(f3_30716, undefined, t60371, uint32_t(1)); })}; invoke(t60369, NM(82), SITE(37392), t60370, uint32_t(5)); }); });
(void)({ const Value t60372 = P14_30715; ({ const Value t60373[] = {Value((-4.5)), Value(12.8), Value(1.0), ({ const Value t60374 = K_30712; ({ const Value t60375[] = {({ const Value t60376 = K_30712; ({ const Value t60377[] = {({ const Value t60378 = L3_30717; ({ const Value t60379[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t60378, NM(267), SITE(37393), t60379, uint32_t(1)); }); }), G.WHITE23_2945, Value(0.3)}; invoke(t60376, NM(234), SITE(37394), t60377, uint32_t(3)); }); })}; invoke(t60374, NM(233), SITE(37395), t60375, uint32_t(1)); }); })}; invoke(t60372, NM(231), SITE(37396), t60373, uint32_t(4)); }); });
Value h4_30719 = ({ const Value t60380[] = {K_30712}; call(G.hourOf_2954, undefined, t60380, uint32_t(1)); });
(void)({ const Value t60381 = P14_30715; ({ const Value t60382[] = {listed({listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t60383 = (num(h4_30719) / 12.0); (t60383 * G.TAU53_2944); })) * 0.5))), Value((12.8 + (std::cos(({ double t60384 = (num(h4_30719) / 12.0); (t60384 * G.TAU53_2944); })) * 0.5)))})}), listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t60385 = Jmod(num(h4_30719), 1.0); (t60385 * G.TAU53_2944); })) * 0.8))), Value((12.8 + (std::cos(({ double t60386 = Jmod(num(h4_30719), 1.0); (t60386 * G.TAU53_2944); })) * 0.8)))})})}), ({ const Value t60387[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_30716, undefined, t60387, uint32_t(1)); }), Value(1.2)}; invoke(t60381, NM(246), SITE(37397), t60382, uint32_t(3)); }); });
(void)({ const Value t60388 = P14_30715; ({ const Value t60389[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(6.4)}), listed({Value(16.0), Value(9.6), Value(23.0), Value(9.8)}), listed({Value(30.0), Value(9.6), Value(31.0), Value(6.4)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t60390[] = {listed({Value(150.0), Value(172.0), Value(184.0)})}; call(f3_30716, undefined, t60390, uint32_t(1)); })}; invoke(t60388, NM(481), SITE(37398), t60389, uint32_t(2)); }); });
(void)({ const Value t60391 = P14_30715; ({ const Value t60392[] = {Value(15.6), Value(4.4), Value(15.0), Value(1.2), ({ const Value t60393[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_30716, undefined, t60393, uint32_t(1)); })}; invoke(t60391, NM(82), SITE(37399), t60392, uint32_t(5)); }); });
(void)({ const Value t60394[] = {K_30712, P14_30715, listed({listed({Value((-31.0)), Value(7.0), TX(2313)}), listed({Value((-27.0)), Value(6.4), TX(2313)}), listed({Value((-20.0)), Value(6.8), TX(2313)}), listed({Value((-13.0)), Value(6.2), TX(2313)}), listed({Value(2.0), Value(6.6), TX(2313)}), listed({Value(9.0), Value(6.4), TX(2313)})}), s2_30718}; call(G.trees_3077, undefined, t60394, uint32_t(4)); });
(void)({ const Value t60395 = P14_30715; ({ const Value t60396[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(1.1), ({ const Value t60397[] = {listed({Value(200.0), Value(196.0), Value(184.0)})}; call(f3_30716, undefined, t60397, uint32_t(1)); })}; invoke(t60395, NM(82), SITE(37400), t60396, uint32_t(5)); }); });
if (((less(h4_30719, Value(8.0), 1) && less(h4_30719, Value(16.5), 0)) && less(get(get(K_30712, NM(120), SITE(37401)), NM(103), SITE(37402)), Value(0.1), 0))) {
(void)({ const Value t60398[] = {K_30712, add(get(i_30713, NM(77), SITE(37403)), Value(8.0)), Value((num(get(i_30713, NM(108), SITE(37404))) - 3.0)), Value(6.0), s2_30718, Value(20.0), made(SHAPE(561), {Value(0.72), Value(1.0), (truthy(double(i32(num(s2_30718)) & i32(1.0))) ? TX(2338) : TX(998)), TX(2339), TX(2340)})}; call(G.crowd_3074, undefined, t60398, uint32_t(7)); });
}
return undefined;
}
Value w3592(const Call& c) { (void)c;  return Value(f3592(c[0], c[1], c[2])); }
// function 96968
Value w3609(const Call& c) { (void)c;   const Value a2_30920 = c.fn->held_()[0];  Value __30921 = c[0]; Value e_30922 = c[1]; 
return listed({listed({Value(({ double t61105 = (num(a2_30920) - 15.0); (t61105 + (num(e_30922) * 5.0)); })), Value(0.7)}), listed({Value(({ double t61106 = (num(a2_30920) - 15.0); (t61106 + (num(e_30922) * 5.0)); })), Value((19.0 - ((16.0 * std::sqrt(Jmax(0.0, (1.0 - Jpow((((-15.0) + (num(e_30922) * 5.0)) / 16.0), 2.0))))) * 0.28)))})});
}
// pier 102367
Value f3779(Value sc_32323, Value L3_32324, Value F6_32325, Value R3_32326, Value b_32327, Value s2_32328, double deep4_32329, Value out10_32330) { Globals& G = *now_; 
Value p_32331 = ({ const Value t63443[] = {s2_32328}; call(F6_32325, undefined, t63443, uint32_t(1)); }); double bed3_32332 = num(({ const Value t63444 = global(NM(14), SITE(38929)); ({ Arr* t63445 = array(1); spread(t63445, ({ const Value t63446 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t63447[] = {Value(function(w3780, "", 1, {p_32331, sc_32323, s2_32328}, 2))}; invoke(t63446, NM(16), SITE(38930), t63447, uint32_t(1)); }); })); const Value t63445r = invoke(t63444, NM(287), SITE(38931), t63445->a, uint32_t(t63445->n)); keep(t63445); t63445r; }); })); Value sea_32333 = (truthy(get(b_32327, NM(371), SITE(38933))) ? Value(0.0) : ({ const Value t63448 = sc_32323; ({ const Value t63449[] = {s2_32328, Value(40.0), Value(bed3_32332)}; invoke(t63448, NM(1472), SITE(38932), t63449, uint32_t(3)); }); })); double low9_32334 = (equal(sea_32333, null) ? bed3_32332 : Jmax(bed3_32332, num(sea_32333))); Value H6_32335 = get(p_32331, NM(200), SITE(38934)); double l_32336 = ((-num(get(p_32331, NM(1665), SITE(38935)))) + 0.9); double r_32337 = (num(get(p_32331, NM(1678), SITE(38936))) - 0.9); double W8_32338 = (r_32337 - l_32336); double tall2_32339 = ((num(H6_32335) - low9_32334) - deep4_32329); bool wide4_32340 = (W8_32338 > 12.0); double one8_32341 = (wide4_32340 ? 1.5 : (W8_32338 * 0.62)); Value X_32342 = (wide4_32340 ? ({ Arr* t63450 = array(3); t63450->push(Value((l_32336 + 1.6))); spread(t63450, ((W8_32338 > 20.0) ? listed({Value(((l_32336 + r_32337) / 2.0))}) : Value(array()))); t63450->push(Value((r_32337 - 1.6))); Value{t63450}; }) : listed({Value(((l_32336 + r_32337) / 2.0))})); Value T4_32343 = ({ const Value t63451[] = {Value((tall2_32339 * 0.035)), Value(1.3), Value(2.8)}; call(G.clamp4_222, undefined, t63451, uint32_t(3)); }); double grow3_32344 = (1.0 + (num(({ const Value t63452[] = {Value((tall2_32339 / 90.0))}; call(G.clamp4_222, undefined, t63452, uint32_t(1)); })) * 0.5));

double foot8_32347 = ((low9_32334 - num(H6_32335)) - 3.0);
for (Walk t63453(X_32342); t63453.next();) { Value x_32374 = t63453.now();
(void)({ double t63454 = (num(x_32374) - (one8_32341 / 2.0)); Value t63455 = add(x_32374, Value((one8_32341 / 2.0))); f3782(t63454, t63455, foot8_32347, ((-deep4_32329) - (wide4_32340 ? 1.1 : 0.9)), T4_32343, G.CONCRETE2_3277, grow3_32344, F6_32325, s2_32328, R3_32326, H6_32335, out10_32330, L3_32324); });
}
(void)({ Value t63456 = add(T4_32343, Value(0.4)); f3782((l_32336 + (wide4_32340 ? 0.2 : (W8_32338 * 0.06))), Value((r_32337 - (wide4_32340 ? 0.2 : (W8_32338 * 0.06)))), ((-deep4_32329) - (wide4_32340 ? 1.1 : 0.9)), (-deep4_32329), t63456, G.CONCRETE2_3277, MISSING, F6_32325, s2_32328, R3_32326, H6_32335, out10_32330, L3_32324); });
if (!equal(sea_32333, null)) {
for (Walk t63457(X_32342); t63457.next();) { Value x_32375 = t63457.now();
{
double y_32376 = (low9_32334 - num(H6_32335));
(void)({ double t63458 = ((num(x_32375) - (one8_32341 / 2.0)) - 0.8); Value t63459 = add(add(x_32375, Value((one8_32341 / 2.0))), Value(0.8)); Value t63460 = add(T4_32343, Value(1.8)); f3782(t63458, t63459, (y_32376 - 1.0), (y_32376 + 0.7), t63460, listed({Value(126.0), Value(124.0), Value(114.0)}), MISSING, F6_32325, s2_32328, R3_32326, H6_32335, out10_32330, L3_32324); });
}
}
}
return undefined;
}
// function 102700
Value w3815(const Call& c) { (void)c;   const Value c2_32460 = c.fn->held_()[0];  const Value t63743 = listOf(c[0]); Value x_32588 = element(t63743, 0.0); Value y_32589 = element(t63743, 1.0); Value i_32590 = c[1]; 
return (truthy(i_32590) ? ({ const Value t63744 = c2_32460; ({ const Value t63745[] = {x_32588, y_32589}; invoke(t63744, NM(165), SITE(39111), t63745, uint32_t(2)); }); }) : ({ const Value t63746 = c2_32460; ({ const Value t63747[] = {x_32588, y_32589}; invoke(t63746, NM(166), SITE(39112), t63747, uint32_t(2)); }); }));
}
// line8 105051
Value f3887(Value p_33034, Value wide4_33035, Value f3_33036, Value shut3_33037, double step4_32943, double S03_32938, Value S110_32939, Value V3_32942, Value P14_32936, Value at14_32937) { Globals& G = *now_; 
Value l_33038 = Value(array());
for (Walk t64479(({ const Value t64481 = p_33034; invoke(t64481, NM(51), SITE(39387), nullptr, uint32_t(0)); })); t64479.next();) { const Value t64480 = listOf(t64479.now()); Value i_33043 = element(t64480, 0.0); Value q2_33044 = element(t64480, 1.0);
{
if (truthy(i_33043)) {
{
Value r_33045 = element(p_33034, (num(i_33043) - 1.0)); double d_33046 = ({ Value t64482 = element(q2_33044, 0.0); (num(t64482) - num(element(r_33045, 0.0))); }); Value n3_33047 = ({ const Value t64483[] = {Value(1.0), ({ const Value t64484[] = {Value((std::fabs(d_33046) / step4_32943))}; call(G.ceil_3337, undefined, t64484, uint32_t(1)); }), Value(((std::fabs(({ Value t64485 = element(q2_33044, 1.0); (num(t64485) - num(element(r_33045, 1.0))); })) > 6.0) ? 2.0 : 1.0))}; call(G.max10_3335, undefined, t64483, uint32_t(3)); });
{ double k_33048 = 1.0;
for (; less(Value(k_33048), n3_33047, 0); (k_33048 = (k_33048 + 1.0))) {
(void)({ const Value t64487 = l_33038; ({ const Value t64488[] = {listed({({ Value t64489 = element(r_33045, 0.0); add(t64489, Value(((d_33046 * k_33048) / num(n3_33047)))); }), ({ Value t64492 = element(r_33045, 1.0); add(t64492, Value((({ double t64491 = ({ Value t64490 = element(q2_33044, 1.0); (num(t64490) - num(element(r_33045, 1.0))); }); (t64491 * k_33048); }) / num(n3_33047)))); })})}; invoke(t64487, NM(2), SITE(39388), t64488, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t64493 = l_33038; ({ const Value t64494[] = {q2_33044}; invoke(t64493, NM(2), SITE(39389), t64494, uint32_t(1)); }); });
}
}
if (truthy(shut3_33037)) {
(void)({ const Value t64495 = l_33038; ({ const Value t64496[] = {element(l_33038, 0.0)}; invoke(t64495, NM(2), SITE(39390), t64496, uint32_t(1)); }); });
}
Value c2_33039 = f3874(f3_33036, undefined); Value N8_33040 = lengthOf(l_33038, SITE(39391)); Value X_33041 = ({ const Value t64497 = l_33038; ({ const Value t64498[] = {Value(function(w3888, "", 1, {Value(S03_32938), S110_32939, P14_32936, Value(step4_32943), at14_32937}, 2))}; invoke(t64497, NM(16), SITE(39392), t64498, uint32_t(1)); }); });
{ Box* i_33057 = box(Value(1.0));
for (bool t64499 = false;; t64499 = true) { if (t64499) { i_33057 = box(i_33057->v); (i_33057->v = Value((num(i_33057->v) + 1.0)));
 } if (!less(i_33057->v, N8_33040, 0)) break;
{
Value a2_33058 = element(X_33041, (num(i_33057->v) - 1.0)); Value b_33059 = element(X_33041, i_33057->v); Value n3_33060 = ({ double t64500 = (num(i_33057->v) - 1.0); f3889(t64500, num(i_33057->v), X_33041); });
if (!truthy(n3_33060)) {
continue;
}
Value p2_33062 = f3890((num(i_33057->v) - 1.0), N8_33040, i_33057, n3_33060, X_33041); Value q2_33063 = f3890(num(i_33057->v), N8_33040, i_33057, n3_33060, X_33041); double h4_33064 = (num(wide4_33035) / 2.0);
for (Walk t64501(listed({listed({a2_33058, p2_33062, Value((-1.0))}), listed({a2_33058, p2_33062, Value(1.0)}), listed({b_33059, q2_33063, Value(1.0)}), listed({a2_33058, p2_33062, Value((-1.0))}), listed({b_33059, q2_33063, Value(1.0)}), listed({b_33059, q2_33063, Value((-1.0))})})); t64501.next();) { const Value t64502 = listOf(t64501.now()); Value v_33070 = element(t64502, 0.0); Value m3_33071 = element(t64502, 1.0); Value e_33072 = element(t64502, 2.0);
(void)({ double t64503 = (num(element(m3_33071, 0.0)) * num(e_33072)); double t64504 = (num(element(m3_33071, 1.0)) * num(e_33072)); f3873(v_33070, t64503, t64504, (h4_33064 * (less(e_33072, Value(0.0), 0) ? (-1.0) : 1.0)), c2_33039, V3_32942); });
}
}
} }
return undefined;
}
// beam2 105265
Value f3906(Value p_33230, Value q2_33231, double w_33232, Value c2_33233, Value a2_33183, Value m3_33187, Value L3_33179) { 

(void)({ const Value t64811 = L3_33179; ({ const Value t64812[] = {f3907(p_33230, 0.0, (-w_33232), 0.0, a2_33183, m3_33187), f3907(p_33230, 0.0, w_33232, 0.0, a2_33183, m3_33187), f3907(q2_33231, 0.0, w_33232, 0.0, a2_33183, m3_33187), f3907(q2_33231, 0.0, (-w_33232), 0.0, a2_33183, m3_33187), c2_33233, Value(3.0)}; invoke(t64811, NM(1626), SITE(39526), t64812, uint32_t(6)); }); });
(void)({ const Value t64813 = L3_33179; ({ const Value t64814[] = {f3907(p_33230, (-w_33232), 0.0, 0.0, a2_33183, m3_33187), f3907(p_33230, w_33232, 0.0, 0.0, a2_33183, m3_33187), f3907(q2_33231, w_33232, 0.0, 0.0, a2_33183, m3_33187), f3907(q2_33231, (-w_33232), 0.0, 0.0, a2_33183, m3_33187), f3905(c2_33233, 0.84), Value(3.0)}; invoke(t64813, NM(1626), SITE(39527), t64814, uint32_t(6)); }); });
(void)({ const Value t64815 = L3_33179; ({ const Value t64816[] = {f3907(p_33230, 0.0, 0.0, (-w_33232), a2_33183, m3_33187), f3907(p_33230, 0.0, 0.0, w_33232, a2_33183, m3_33187), f3907(q2_33231, 0.0, 0.0, w_33232, a2_33183, m3_33187), f3907(q2_33231, 0.0, 0.0, (-w_33232), a2_33183, m3_33187), f3905(c2_33233, 0.92), Value(3.0)}; invoke(t64815, NM(1626), SITE(39528), t64816, uint32_t(6)); }); });
return undefined;
}
// function 107553
Value w3967(const Call& c) { (void)c;     Value q2_33634 = c[0]; 
return Value((Jround((num(element(q2_33634, 1.0)) * 20.0)) / 20.0));
}
// function 107907
Value w4050(const Call& c) { (void)c;     Value s2_34048 = c[0]; 
return get(s2_34048, NM(96), SITE(40991));
}
// at 113025
Value w4378(const Call& c) { Globals& G = *now_; (void)c;   const double k_36042 = num(c.fn->held_()[0]); const double W8_36043 = num(c.fn->held_()[1]); const Value top2_36047 = c.fn->held_()[2]; const Value low9_36048 = c.fn->held_()[3];  Value x_36064 = c[0]; 
Value i_36065 = ({ const Value t69625[] = {Value(Jround(((num(x_36064) * k_36042) + 4.0))), Value(4.0), Value((W8_36043 - 5.0))}; call(G.clamp4_222, undefined, t69625, uint32_t(3)); });
Value t_36066 = element(top2_36047, i_36065);
for (Walk t69626(listed({Value((num(i_36065) - 1.0)), add(i_36065, Value(1.0))})); t69626.next();) { Value e_36067 = t69626.now();
(void)(t_36066 = Value(({ Value t69628 = t_36066; Jmax(num(t69628), num(({ const Value t69627 = element(top2_36047, e_36067); !t69627.none() ? t69627 : Value(0.0); }))); })));
}
return listed({t_36066, element(low9_36048, i_36065)});
}
// up6 113191
double f4404(double m4_36208, Value Ol_36120, Value len2_36112) { 
return (({ Value t70574 = f4403(m4_36208, Ol_36120, len2_36112); (num(t70574) - num(f4403((m4_36208 - 12.0), Ol_36120, len2_36112))); }) / 12.0);
}
// bare6 113196
Value f4406(Value z_36210, Value Ol_36120, Value len2_36112) { Globals& G = *now_; 
return element(({ const Value t70575 = Ol_36120; ({ const Value t70576[] = {({ const Value t70577[] = {z_36210, Value(1.0), Value((num(len2_36112) - 1.0))}; call(G.clamp4_222, undefined, t70577, uint32_t(3)); })}; invoke(t70575, NM(53), SITE(43674), t70576, uint32_t(1)); }); }), 0.0);
}
// put_ 113240
Value f4412(double X_36255, double Y_36256, double a3_36257, double b_36258, double wN_36238, Value D9_36244) { Globals& G = *now_; 
double q2_36259 = (((Y_36256 * wN_36238) + X_36255) * 4.0);
(void)({ const Value t70620 = ({ const Value t70619[] = {Value((128.0 + (a3_36257 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t70619, uint32_t(3)); }); put(D9_36244, Value(q2_36259), t70620); t70620; });
(void)({ const Value t70622 = ({ const Value t70621[] = {Value((128.0 + (b_36258 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t70621, uint32_t(3)); }); put(D9_36244, Value((q2_36259 + 1.0)), t70622); t70622; });
return undefined;
}
// function 113371
Value w4436(const Call& c) { (void)c;   const double g_36427 = num(c.fn->held_()[0]);  Value t_36428 = c[0]; 
return Value(((-num(t_36428)) / g_36427));
}
// function 113746
Value w4521(const Call& c) { (void)c;     Value v_36915 = c[0]; 
return Value((num(v_36915) * 0.001));
}
// eye2 113988
Value f4565(Value P14_37125, Value d_37126, Value y02_37127, Value y12_37128, Value x_37129, Value y_37130, double r_37131, Value col_37132) { Globals& G = *now_; if (missing(col_37132)) col_37132 = listed({Value(120.0), Value(131.0), Value(138.0)}); 
(void)({ const Value t71244 = P14_37125; ({ const Value t71245[] = {TX(180), d_37126, col_37132}; invoke(t71244, NM(257), SITE(43965), t71245, uint32_t(3)); }); });
if (truthy(({ const Value t71246[] = {P14_37125}; call(G.dim9_3637, undefined, t71246, uint32_t(1)); }))) {
{
(void)({ const Value t71247 = P14_37125; ({ const Value t71248[] = {d_37126, y02_37127, y12_37128, listed({listed({Value(0.0), TX(1424), Value(0.42)}), listed({Value(0.5), TX(1424), Value(0.1)}), listed({Value(0.85), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t71247, NM(1806), SITE(43966), t71248, uint32_t(4)); }); });
if (truthy(r_37131)) {
{
(void)({ const Value t71249 = P14_37125; ({ const Value t71250[] = {({ const Value t71251[] = {x_37129, y_37130, Value(r_37131)}; call(G.ov_3629, undefined, t71251, uint32_t(3)); }), TX(1596), Value(0.8)}; invoke(t71249, NM(96), SITE(43967), t71250, uint32_t(3)); }); });
(void)({ const Value t71252 = P14_37125; ({ const Value t71253[] = {({ const Value t71254[] = {x_37129, y_37130, Value(r_37131)}; call(G.ov_3629, undefined, t71254, uint32_t(3)); }), Value(0.6), TX(2510), Value(0.7)}; invoke(t71252, NM(1805), SITE(43968), t71253, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t71255 = P14_37125; ({ const Value t71256[] = {d_37126, Value(0.8), TX(1424), Value(0.85)}; invoke(t71255, NM(1805), SITE(43969), t71256, uint32_t(4)); }); });
return undefined;
}
// wallfront 116144
Value f4590(Value P14_37222, Value s2_37223, Value unit3_37224) { Globals& G = *now_; 
Value w_37225 = element(element(s2_37223, 1.0), 0.0); Value h4_37226 = element(element(s2_37223, (num(lengthOf(s2_37223, SITE(44181))) - 1.0)), 1.0);
(void)({ const Value t71709 = P14_37222; ({ const Value t71710[] = {({ const Value t71711[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3628, undefined, t71711, uint32_t(4)); }), TX(2510)}; invoke(t71709, NM(96), SITE(44182), t71710, uint32_t(2)); }); });
for (Walk t71712(listed({Value(40.0), Value(80.0)})); t71712.next();) { Value x_37227 = t71712.now();
(void)({ const Value t71713 = P14_37222; ({ const Value t71714[] = {glue({TX(1643), x_37227, TX(2534), x_37227, TX(1), Value((num(h4_37226) - 12.0))}), Value(0.8), TX(2505), Value(0.4)}; invoke(t71713, NM(1805), SITE(44183), t71714, uint32_t(4)); }); });
}
(void)({ const Value t71715[] = {P14_37222, Value((num(w_37225) - 12.0)), Value((num(h4_37226) - 9.0)), TX(1596)}; call(G.tops_3707, undefined, t71715, uint32_t(4)); });
if (truthy(unit3_37224)) {
{
Value d_37228 = ({ const Value t71716[] = {Value(250.0), Value(96.0), Value(376.0), Value(92.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan2_3630, undefined, t71716, uint32_t(7)); });
(void)({ const Value t71717 = P14_37222; ({ const Value t71718[] = {d_37228, listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t71717, NM(181), SITE(44184), t71718, uint32_t(2)); }); });
(void)({ const Value t71719 = P14_37222; ({ const Value t71720[] = {d_37228, Value(250.0), Value(378.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t71719, NM(236), SITE(44185), t71720, uint32_t(4)); }); });
(void)({ const Value t71721 = P14_37222; ({ const Value t71722[] = {d_37228, Value(0.7), TX(1424), Value(0.7)}; invoke(t71721, NM(183), SITE(44186), t71722, uint32_t(4)); }); });
(void)({ const Value t71723[] = {P14_37222, Value((-80.0)), Value(80.0), Value(262.0), Value(310.0), Value(9.0)}; call(G.vents2_3691, undefined, t71723, uint32_t(6)); });
(void)({ const Value t71724[] = {P14_37222, Value((-76.0)), Value(76.0), Value(330.0), Value(362.0), Value(6.0)}; call(G.vents2_3691, undefined, t71724, uint32_t(6)); });
}
}
return undefined;
}
// rowsOf 131803
Value f4637(Value o_37523, Value room8_37524) { if (missing(room8_37524)) room8_37524 = Value(Jmin(364.0, (num(global(NM(9), SITE(44552))) - 76.0))); 


for (Walk t72503(listed({Value(14.0), Value(6.0)})); t72503.next();) { Value pad3_37541 = t72503.now();
{
Value c2_37542 = ({ Value t72504 = lengthOf(o_37523, SITE(44553)); f4642(t72504, f4640(o_37523, pad3_37541, room8_37524)); });
if (truthy(c2_37542)) {
return f4638(o_37523, c2_37542, Value(function(w4643, "", 0, {}, 2)));
}
}
}
Value top2_37528 = ({ const Value t72505 = o_37523; ({ const Value t72506[] = {Value(function(w4644, "", 1, {}, 2))}; invoke(t72505, NM(52), SITE(44554), t72506, uint32_t(1)); }); }); Value rest5_37529 = ({ const Value t72507 = o_37523; ({ const Value t72508[] = {Value(function(w4645, "", 1, {}, 2))}; invoke(t72507, NM(52), SITE(44555), t72508, uint32_t(1)); }); });
if (truthy(({ const Value t72509 = lengthOf(top2_37528, SITE(44556)); !truthy(t72509) ? t72509 : lengthOf(rest5_37529, SITE(44557)); }))) {
for (Walk t72510(listed({Value(14.0), Value(6.0)})); t72510.next();) { Value pad3_37545 = t72510.now();
{
Value c2_37546 = ({ Value t72511 = lengthOf(rest5_37529, SITE(44558)); f4642(t72511, f4640(rest5_37529, pad3_37545, room8_37524)); });
if (truthy(({ const Value t72512 = c2_37546; !truthy(t72512) ? t72512 : Value(less(c2_37546, lengthOf(top2_37528, SITE(44559)), 1)); }))) {
return ({ Value t72514 = ({ Arr* t72513 = array(2); spread(t72513, top2_37528); spread(t72513, rest5_37529); Value{t72513}; }); double t72515 = (num(c2_37546) * num(lengthOf(top2_37528, SITE(44560)))); f4638(t72514, Value(t72515), Value(function(w4646, "", 1, {top2_37528, c2_37546}, 2))); });
}
}
}
}
return ({ double t72516 = f4640(o_37523, Value(14.0), room8_37524); f4638(o_37523, Value(t72516), Value(function(w4647, "", 0, {}, 2))); });
}
// fun 141923
bool f4745(Value c2_38269) { Globals& G = *now_; 
return ({ Value t74040 = ({ const Value t74039[] = {c2_38269}; call(G.headOf_4327, undefined, t74039, uint32_t(1)); }); equal(t74040, G.FUN_4325); });
}
Value w4745(const Call& c) { (void)c;  return Value(f4745(c[0])); }
// function 142095
Value w4761(const Call& c) { (void)c;   const Value el2_38315 = c.fn->held_()[0]; const Value i_38316 = c.fn->held_()[1]; const Value o_38317 = c.fn->held_()[2];   
return f4759(el2_38315, i_38316, o_38317);
}
// function 142486
Value w4765(const Call& c) { (void)c;   const double top2_38343 = num(c.fn->held_()[0]);  Value own8_38356 = c[0]; 
return Value(function(w4766, "", 2, {own8_38356, Value(top2_38343)}, 2));
}
// programme 145954
Value f4784(Value songs_38461, Value lines4_38462, Value rnd5_38463) { Globals& G = *now_; if (missing(rnd5_38463)) rnd5_38463 = get(global(NM(14), SITE(45754)), NM(1270), SITE(45755)); 

Value l_38465 = null;
{ double i_38480 = 0.0;
for (; ((i_38480 < 200.0) && !truthy(l_38465)); (i_38480 = (i_38480 + 1.0))) {
(void)(l_38465 = f4785(songs_38461, rnd5_38463));
} }
(void)({ Value t74364 = l_38465; if (t74364.none()) { t74364 = ({ const Value t74365[] = {songs_38461, rnd5_38463}; call(G.mix15_4446, undefined, t74365, uint32_t(2)); }); l_38465 = t74364; } t74364; });
if (!truthy(lengthOf(lines4_38462, SITE(45756)))) {
return l_38465;
}
Value blocks3_38466 = Value(array());
{ Box* n3_38481 = box(lengthOf(l_38465, SITE(45757)));
for (bool t74366 = false;; t74366 = true) { if (t74366) { n3_38481 = box(n3_38481->v);  } if (!less(n3_38481->v, Value(0.0), 1)) break;
{
Value g_38482 = ({ const Value t74367 = listed({Value(3.0), Value(4.0)}); ({ const Value t74368[] = {Value(function(w4789, "", 1, {Value(reinterpret_cast<uint64_t>(n3_38481), 0)}, 2))}; invoke(t74367, NM(52), SITE(45758), t74368, uint32_t(1)); }); }); Value k_38483 = (truthy(lengthOf(g_38482, SITE(45760))) ? element(g_38482, double(i32(({ Value t74369 = call(rnd5_38463, undefined, nullptr, uint32_t(0)); (num(t74369) * num(lengthOf(g_38482, SITE(45759)))); })) | i32(0.0))) : n3_38481->v);
(void)({ const Value t74370 = blocks3_38466; ({ const Value t74371[] = {({ const Value t74372 = l_38465; ({ const Value t74373[] = {Value(0.0), k_38483}; invoke(t74372, NM(318), SITE(45761), t74373, uint32_t(2)); }); })}; invoke(t74370, NM(2), SITE(45762), t74371, uint32_t(1)); }); });
(void)(n3_38481->v = Value((num(n3_38481->v) - num(k_38483))));
}
} }
double far7_38467 = Jmin(3.0, (num(lengthOf(lines4_38462, SITE(45763))) - 1.0)); Value said_38468 = Value(array());
{ double i_38485 = 0.0;
for (; ({ double t74375 = i_38485; less(Value(t74375), lengthOf(blocks3_38466, SITE(45764)), 0); }); (i_38485 = (i_38485 + 1.0))) {
{
Value near13_38486 = ({ Arr* t74376 = array(2); spread(t74376, ({ const Value t74377 = said_38468; ({ const Value t74378[] = {Value((-far7_38467))}; invoke(t74377, NM(211), SITE(45765), t74378, uint32_t(1)); }); })); spread(t74376, (({ double t74382 = (i_38485 + far7_38467); less(Value(t74382), lengthOf(blocks3_38466, SITE(45768)), 3); }) ? ({ const Value t74379 = said_38468; ({ const Value t74380[] = {Value(0.0), Value((({ double t74381 = (i_38485 + far7_38467); (t74381 - num(lengthOf(blocks3_38466, SITE(45766)))); }) + 1.0))}; invoke(t74379, NM(211), SITE(45767), t74380, uint32_t(2)); }); }) : Value(array()))); Value{t74376}; }); Value f3_38488 = ({ const Value t74386 = ({ const Value t74384 = ({ const Value t74383[] = {lines4_38462, rnd5_38463}; call(G.mix15_4446, undefined, t74383, uint32_t(2)); }); ({ const Value t74385[] = {Value(function(w4792, "", 1, {Value(far7_38467), near13_38486}, 2))}; invoke(t74384, NM(52), SITE(45769), t74385, uint32_t(1)); }); }); ({ const Value t74387[] = {Value(function(w4793, "", 2, {said_38468}, 2))}; invoke(t74386, NM(67), SITE(45770), t74387, uint32_t(1)); }); });
(void)({ const Value t74388 = said_38468; ({ const Value t74389[] = {({ const Value t74391 = element(f3_38488, 0.0); !t74391.none() ? t74391 : element(lines4_38462, ({ double t74390 = i_38485; Jmod(t74390, num(lengthOf(lines4_38462, SITE(45771)))); })); })}; invoke(t74388, NM(2), SITE(45772), t74389, uint32_t(1)); }); });
}
} }
return ({ const Value t74392 = blocks3_38466; ({ const Value t74393[] = {Value(function(w4794, "", 2, {said_38468}, 2))}; invoke(t74392, NM(472), SITE(45773), t74393, uint32_t(1)); }); });
}
// on13 151105
Value f4814(Value f3_38680, Box* canHave2_38605, Value place9_38670) { 
return ({ const Value t74673 = ({ const Value t74672[] = {place9_38670}; call(canHave2_38605->v, undefined, t74672, uint32_t(1)); }); ({ const Value t74674[] = {f3_38680}; invoke(t74673, NM(277), SITE(46080), t74674, uint32_t(1)); }); });
}
// function 151063
Value w4867(const Call& c) { (void)c;   const Value l_38828 = c.fn->held_()[0]; const double n3_38830 = num(c.fn->held_()[1]);  Value __38832 = c[0]; Value k_38833 = c[1]; 
return element(l_38828, ({ Value t75115 = add(Value(n3_38830), k_38833); Jmod(num(t75115), num(lengthOf(l_38828, SITE(46570)))); }));
}
// keeps 152646
Value w4966(const Call& c) { (void)c;   Box* n3_38984 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D9_38983 = c.fn->held_()[1];  Value s2_39120 = c[0]; Value id_39121 = c[1]; 
return Value(((equal(id_39121, TX(2960)) && (f4950(s2_39120, D9_38983) > 2.0)) && ({ double t75813 = f4950(s2_39120, D9_38983); less(Value(t75813), add(({ const Value t75812 = ({ Value t75810; t75810 = ({ const Value t75811 = get(get(s2_39120, NM(1984), SITE(47224)), NM(445), SITE(47225)); if (t75811.none()) goto L75809; get(t75811, NM(1995), SITE(47226)); }); L75809: t75810; }); !t75812.none() ? t75812 : Value(11.0); }), Value(1.0)), 0); })));
}
// function 152897
Value w4979(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_39159 = c.fn->held_()[0]; Box* n3_39156 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value f3_39154 = c.fn->held_()[2]; const Value l_39155 = c.fn->held_()[3]; const Value s2_39153 = c.fn->held_()[4];  Value __39160 = c[0]; Value k_39161 = c[1]; 
Value w_39162 = get(element(G.CLASSES_4651, c2_39159), NM(909), SITE(47326)); double m3_39163 = ({ const double t75922 = num(n3_39156->v); n3_39156->v = Value((t75922 + 1.0)); t75922; });
return made(SHAPE(755), {glue({element(f3_39154, Jmod(m3_39163, 30.0)), TX(197), element(l_39155, Jmod((m3_39163 + (11.0 * std::floor((m3_39163 / 30.0)))), 30.0))}), ({ Value t75923 = element(G.LOCALCARS_4673, c2_39159); element(t75923, Jmod(num(k_39161), num(lengthOf(element(G.LOCALCARS_4673, c2_39159), SITE(47327))))); }), ({ const Value t75924[] = {Value(({ Value t75926 = get(w_39162, NM(1471), SITE(47328)); (num(t75926) * num(({ const Value t75925[] = {s2_39153, Value(0.6), Value(1.5)}; call(G.between5_4610, undefined, t75925, uint32_t(3)); }))); }))}; call(G.r3_4602, undefined, t75924, uint32_t(1)); }), ({ const Value t75927[] = {Value(({ Value t75929 = get(w_39162, NM(2046), SITE(47329)); (num(t75929) * num(({ const Value t75928[] = {s2_39153, Value(0.8), Value(1.3)}; call(G.between5_4610, undefined, t75928, uint32_t(3)); }))); }))}; call(G.r3_4602, undefined, t75927, uint32_t(1)); }), ({ const Value t75930[] = {Value(({ Value t75932 = get(w_39162, NM(196), SITE(47330)); (num(t75932) * num(({ const Value t75931[] = {s2_39153, Value(0.75), Value(1.4)}; call(G.between5_4610, undefined, t75931, uint32_t(3)); }))); }))}; call(G.r3_4602, undefined, t75930, uint32_t(1)); }), ({ const Value t75933[] = {({ const Value t75934[] = {s2_39153, Value(0.99), Value(1.04)}; call(G.between5_4610, undefined, t75934, uint32_t(3)); })}; call(G.r3_4602, undefined, t75933, uint32_t(1)); }), Value(0.01)});
}
// R3 153087
Value f4992(bool win3_39225, Value why_39226, double margin_39227) { Globals& G = *now_; if (missing(margin_39227)) margin_39227 = 0.0; 
return made(SHAPE(758), {Value(win3_39225), why_39226, Value((truthy(margin_39227) ? Jmax(0.001, num(({ const Value t76131[] = {Value(std::fabs(margin_39227))}; call(G.r3_4602, undefined, t76131, uint32_t(1)); }))) : 0.0))});
}
// function 153437
Value w5036(const Call& c) { (void)c;     Value l_39381 = c[0]; 
return element(l_39381, 0.0);
}
// function 155371
Value w5151(const Call& c) { (void)c;     Value x_39820 = c[0]; 
return ({ const Value t78490 = regex(TX(3502), ""); ({ const Value t78491[] = {x_39820}; invoke(t78490, NM(210), SITE(49815), t78491, uint32_t(1)); }); });
}
// work 155463
Value w5161(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39847 = c.fn->held_()[0];   
(void)f4981(s2_39847, Value(G.WINTERPAY_4665), TX(3603));
(void)({ const Value t78670[] = {s2_39847, ({ const Value t78671[] = {s2_39847, TX(3604), listed({TX(3605), TX(3606), glue({TX(3607), (truthy(lengthOf(get(s2_39847, NM(1391), SITE(50000)), SITE(50001))) ? glue({TX(2935), ({ const Value t78672[] = {get(element(get(s2_39847, NM(1391), SITE(49998)), 0.0), NM(110), SITE(49999))}; call(G.ride4_4630, undefined, t78672, uint32_t(1)); })}) : TX(3608)), TX(3609)})})}; call(G.say2_4613, undefined, t78671, uint32_t(3)); })}; call(G.note_4681, undefined, t78670, uint32_t(2)); });
return undefined;
}
// function 155511
Value w5167(const Call& c) { (void)c;   const Value s2_39847 = c.fn->held_()[0];  Value c2_39862 = c[0]; 
return ({ Value t78721 = get(s2_39847, NM(2031), SITE(50031)); ({ const Value t78720 = Value(object()); put(t78721, c2_39862, t78720); t78720; }); });
}
// function 155554
Value w5170(const Call& c) { Globals& G = *now_; (void)c;     Value l_39872 = c[0]; 
return Value(!truthy(({ const Value t78759 = G.GONE_4320; ({ const Value t78760[] = {get(get(l_39872, NM(930), SITE(50065)), NM(110), SITE(50066))}; invoke(t78759, NM(57), SITE(50067), t78760, uint32_t(1)); }); })));
}
// function 155628
Value w5205(const Call& c) { (void)c;   const Value s2_39882 = c.fn->held_()[0];  Value g_39937 = c[0]; 
return ({ Obj* t79010 = object(2); copyInto(t79010, g_39937); t79010->put(NM(1953), ({ const Value t79011 = get(g_39937, NM(1953), SITE(50288)); ({ const Value t79012[] = {Value(function(w5206, "", 1, {s2_39882}, 2))}; invoke(t79011, NM(16), SITE(50289), t79012, uint32_t(1)); }); })); Value{t79010}; });
}
// function 156670
Value w5260(const Call& c) { (void)c;     Value p2_40187 = c[0]; 
(void)({ const Value t79607 = p2_40187; ({ const Value t79608[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.03), TX(3835)}; invoke(t79607, NM(126), SITE(50691), t79608, uint32_t(5)); }); });
for (Walk t79609(listed({Value(0.12), Value(1.1)})); t79609.next();) { Value a2_40188 = t79609.now();
(void)({ const Value t79610 = p2_40187; ({ const Value t79611[] = {listed({listed({a2_40188, Value(0.0)}), listed({a2_40188, Value((-0.16))}), listed({add(a2_40188, Value(0.001)), Value(0.0)})}), TX(1636), Value(0.02)}; invoke(t79610, NM(183), SITE(50692), t79611, uint32_t(3)); }); });
}
return undefined;
}
// function 157899
Value w5363(const Call& c) { (void)c;   const Value w_40536 = c.fn->held_()[0]; const Value k_40533 = c.fn->held_()[1];  Value p2_40553 = c[0]; 
return ({ const Value t80379 = p2_40553; ({ const Value t80380[] = {Value(0.0), Value(0.0), Value((num(w_40536) / num(k_40533))), Value(0.14), TX(3968)}; invoke(t80379, NM(126), SITE(51178), t80380, uint32_t(5)); }); });
}
// function 158009
Value w5380(const Call& c) { (void)c;   const Value p2_40602 = c.fn->held_()[0];  const Value t80481 = listOf(c[0]); Value a2_40603 = element(t80481, 0.0); Value w2_40604 = element(t80481, 1.0); Value h5_40605 = element(t80481, 2.0); Value q3_40606 = element(t80481, 3.0); Value n3_40607 = c[1]; 
(void)({ const Value t80482 = p2_40602; ({ const Value t80483[] = {a2_40603, Value(0.0), w2_40604, h5_40605, TX(4009), TX(4010), Value(0.02)}; invoke(t80482, NM(126), SITE(51229), t80483, uint32_t(7)); }); });
(void)({ const Value t80484 = p2_40602; ({ const Value t80485[] = {add(a2_40603, Value(0.008)), Value(0.006), Value((num(w2_40604) - 0.016)), Value((num(h5_40605) * (0.35 + (0.1 * Jmod((num(n3_40607) * 3.0), 5.0))))), element(listed({TX(4011), TX(3838), TX(3747), TX(4012), TX(4013), TX(4011), TX(4014)}), n3_40607), Value(0.0)}; invoke(t80484, NM(126), SITE(51230), t80485, uint32_t(6)); }); });
(void)({ const Value t80486 = p2_40602; ({ const Value t80487[] = {Value((num(a2_40603) - 0.004)), Value((num(h5_40605) - 0.015)), add(w2_40604, Value(0.008)), Value(0.022), ({ Value t80488 = listed({TX(1628), TX(1636), TX(1630)}); element(t80488, Jmod(num(n3_40607), 3.0)); })}; invoke(t80486, NM(126), SITE(51231), t80487, uint32_t(5)); }); });
(void)({ const Value t80489 = p2_40602; ({ const Value t80490[] = {add(a2_40603, Value(0.012)), Value((num(h5_40605) * 0.3)), Value((num(w2_40604) - 0.024)), Value(0.042), TX(3998), Value(0.0)}; invoke(t80489, NM(126), SITE(51232), t80490, uint32_t(6)); }); });
(void)({ const Value t80491 = p2_40602; ({ const Value t80492[] = {q3_40606, add(a2_40603, Value((num(w2_40604) / 2.0))), Value(((num(h5_40605) * 0.3) + 0.01)), Value(0.026), TX(4000)}; invoke(t80491, NM(122), SITE(51233), t80492, uint32_t(5)); }); });
return undefined;
}
// function 159660
Value w5497(const Call& c) { (void)c;     Value p2_41023 = c[0]; 
(void)({ const Value t81821 = p2_41023; ({ const Value t81822[] = {Value((-0.06)), Value((-0.09)), Value(1.04), Value(0.07), TX(4239)}; invoke(t81821, NM(126), SITE(51923), t81822, uint32_t(5)); }); });
(void)({ const Value t81823 = p2_41023; ({ const Value t81824[] = {Value((-0.04)), Value((-0.04)), Value(1.0), Value(0.8), TX(4240)}; invoke(t81823, NM(126), SITE(51924), t81824, uint32_t(5)); }); });
return undefined;
}
// function 160341
Value w5565(const Call& c) { Globals& G = *now_; (void)c;   const Value u_41179 = c.fn->held_()[0]; const Value n3_41184 = c.fn->held_()[1]; const double x_41180 = num(c.fn->held_()[2]); const Value t_41182 = c.fn->held_()[3]; const double y_41181 = num(c.fn->held_()[4]);  const Value t82306 = listOf(c[0]); Value a2_41186 = element(t82306, 0.0); Value b_41187 = element(t82306, 1.0); Value i_41188 = c[1]; 
Value e_41189 = ({ const Value t82307[] = {Value(({ double t82308 = (num(u_41179) * 1.6); (t82308 - ((1.0 - (less(i_41188, Value(9.0), 0) ? (num(i_41188) / 8.0) : ((num(n3_41184) - num(i_41188)) / 5.0))) * 0.6)); }))}; call(G.clamp38_5084, undefined, t82307, uint32_t(1)); }); double g_41190 = ((num(i_41188) * num(G.TAU74_5086)) / num(n3_41184)); Value f3_41191 = ({ const Value t82309[] = {e_41189}; call(G.ease17_5085, undefined, t82309, uint32_t(1)); });
return listed({({ Value t82312 = ({ const Value t82310[] = {a2_41186, Value((x_41180 + (0.17 * std::cos(g_41190)))), f3_41191}; call(G.mix25_5083, undefined, t82310, uint32_t(3)); }); add(t82312, Value((({ double t82311 = ((0.02 * std::sin(num(add(Value((num(t_41182) * 7.0)), i_41188)))) * num(u_41179)); (t82311 * (1.0 - num(u_41179))); }) * 4.0))); }), ({ Value t82314 = ({ const Value t82313[] = {b_41187, Value(((y_41181 - 0.16) + ((0.3 * std::sin(g_41190)) * 0.8))), f3_41191}; call(G.mix25_5083, undefined, t82313, uint32_t(3)); }); add(t82314, Value((0.34 * std::sin((M_PI * num(f3_41191)))))); })});
}
// fx 161116
Value w5651(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41422 = c.fn->held_()[0]; const Value t_41430 = c.fn->held_()[1]; const double len2_41425 = num(c.fn->held_()[2]); const double dx_41431 = num(c.fn->held_()[3]);  Value x__41434 = c[0]; Value V3_41435 = c[1]; 
return ({ const Value t82835[] = {x__41434, V3_41435, G16_41422, t_41430, Value((0.6 * (1.0 - (0.5 * num(({ const Value t82836[] = {t_41430, Value(6.0), Value(len2_41425)}; call(G.S19_5088, undefined, t82836, uint32_t(3)); })))))), Value(dx_41431)}; call(G.fumes2_5121, undefined, t82835, uint32_t(6)); });
}
// function 161211
Value w5692(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41552 = c[0]; 
return ({ const Value t83030[] = {p2_41552, Value(0.44)}; call(G.sack_1579, undefined, t83030, uint32_t(2)); });
}
// function 161236
Value w5699(const Call& c) { (void)c;   const Value P14_41559 = c.fn->held_()[0];  Value m3_41576 = c[0]; 
return ({ const Value t83077 = ({ const Value t83075 = m3_41576; !truthy(t83075) ? t83075 : Value(({ Value t83074 = get(m3_41576, NM(7), SITE(52681)); less(t83074, Value((num(get(P14_41559, NM(12), SITE(52682))) - 0.5)), 1); })); }); !truthy(t83077) ? t83077 : Value(({ Value t83076 = get(m3_41576, NM(7), SITE(52683)); less(t83076, add(get(P14_41559, NM(300), SITE(52684)), Value(0.4)), 0); })); });
}
// function 161274
Value w5712(const Call& c) { (void)c;   const bool second2_41599 = truthy(c.fn->held_()[0]); const Value lx2_41603 = c.fn->held_()[1]; const Value t_41598 = c.fn->held_()[2]; const Value up6_41604 = c.fn->held_()[3]; const double s2_41600 = num(c.fn->held_()[4]); const Value P14_41588 = c.fn->held_()[5]; const Value wheels2_41602 = c.fn->held_()[6];  Value p_41614 = c[0]; 
if (second2_41599) {
(void)({ const Value t83128 = p_41614; ({ const Value t83129[] = {lx2_41603, Value(0.0), Value(function(w5713, "", 1, {t_41598, up6_41604, Value(s2_41600)}, 2))}; invoke(t83128, NM(431), SITE(52718), t83129, uint32_t(3)); }); });
}
(void)({ const Value t83130 = p_41614; ({ const Value t83131[] = {Value((num(get(P14_41588, NM(128), SITE(52719))) - 2.0)), Value(0.1), Value(function(w5714, "", 1, {}, 2))}; invoke(t83130, NM(431), SITE(52720), t83131, uint32_t(3)); }); });
for (Walk t83132(wheels2_41602); t83132.next();) { const Value t83133 = listOf(t83132.now()); Value x_41617 = element(t83133, 0.0); Value n3_41618 = element(t83133, 1.0);
(void)({ const Value t83134 = p_41614; ({ const Value t83135[] = {x_41617, Value(0.28), Value(function(w5715, "", 1, {}, 2)), Value(((-num(x_41617)) / 0.28))}; invoke(t83134, NM(431), SITE(52721), t83135, uint32_t(4)); }); });
}
{ Value a2_41620 = get(P14_41588, NM(12), SITE(52722));
for (; ({ Value t83137 = a2_41620; less(t83137, get(P14_41588, NM(300), SITE(52723)), 0); }); (void)(a2_41620 = add(a2_41620, Value(0.11)))) {
(void)({ const Value t83138 = p_41614; ({ const Value t83139[] = {listed({listed({a2_41620, Value((-0.06))}), listed({({ Value t83140 = a2_41620; add(t83140, Value((0.03 * std::sin((num(a2_41620) * 40.0))))); }), Value((0.1 + (0.08 * std::fabs(std::sin((num(a2_41620) * 17.0))))))})}), TX(4438), Value(0.014)}; invoke(t83138, NM(183), SITE(52724), t83139, uint32_t(3)); }); });
} }
return undefined;
}
// draw 161715
Value w5798(const Call& c) { (void)c;   const Value X_41970 = c.fn->held_()[0]; const double arm3_41968 = num(c.fn->held_()[1]); const double L3_41969 = num(c.fn->held_()[2]); const double pump_41963 = num(c.fn->held_()[3]); const Value y_41961 = c.fn->held_()[4]; const Value G16_41960 = c.fn->held_()[5]; const Value d_41964 = c.fn->held_()[6]; const Value out10_41966 = c.fn->held_()[7];  Value p_41971 = c[0]; Value i_41972 = c[1]; Value t83815 = c[2]; if (t83815.undef()) t83815 = Value(object()); Value s2_41973 = t83815; 
(void)({ const Value t83816 = p_41971; ({ const Value t83817[] = {X_41970, Value(0.0), Value(function(w5799, "", 1, {Value(arm3_41968), Value(L3_41969), Value(pump_41963), i_41972, y_41961, s2_41973, G16_41960}, 2)), Value(0.0), d_41964, Value(1.0)}; invoke(t83816, NM(431), SITE(53129), t83817, uint32_t(6)); }); });
if (!equal(i_41972, ({ 0.0; undefined; }))) {
(void)({ const Value t83818 = p_41971; ({ const Value t83819[] = {Value((num(X_41970) - (num(d_41964) * num(out10_41966)))), y_41961, Value(function(w5800, "", 1, {i_41972, s2_41973}, 2)), ({ const Value t83820 = get(s2_41973, NM(2216), SITE(53130)); truthy(t83820) ? t83820 : Value(0.0); })}; invoke(t83818, NM(431), SITE(53131), t83819, uint32_t(4)); }); });
}
return undefined;
}
// crease 169074
Value f5996(double x_42826, Value y_42827, Value p_42809) { 
return ({ const Value t85406 = p_42809; ({ const Value t85407[] = {listed({listed({Value(x_42826), Value((num(y_42827) - 0.006))}), listed({Value((x_42826 + 0.004)), add(y_42827, Value(0.006))})}), TX(4711), Value(0.0022)}; invoke(t85406, NM(183), SITE(54313), t85407, uint32_t(3)); }); });
}
// function 173189
Value w6041(const Call& c) { Globals& G = *now_; (void)c;     Value s2_42977 = c[0]; 
return Value(({ Value t85973 = element(s2_42977, 1.0); less(t85973, add(get(get(get(G.S36_5584, NM(930), SITE(54899)), NM(1433), SITE(54900)), NM(1704), SITE(54901)), Value(3.0)), 2); }));
}
// fuelOff 174793
Value f6075() { Globals& G = *now_; 
if (truthy(G.holdOut_5832)) {
{
(void)({ const Value t86447[] = {G.holdOut_5832}; call(global(NM(1214), SITE(55392)), undefined, t86447, uint32_t(1)); });
(void)f6071(TX(663));
}
}
(void)({ const bool t86448 = false; set(G.tour_5829, NM(517), Value(t86448), SITE(55393)); t86448; });
return undefined;
}
// max 1753
Value w6311(const Call& c) { (void)c;      
return Value(8000.0);
}
// back 2032
Value w6335(const Call& c) { (void)c;   const Value DIN3_43711 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1];  Value p_44238 = c[0]; Value S37_44239 = c[1]; Value D9_44240 = c[2]; 
Value W8_44241 = TX(5488); Value x_44242 = get(p_44238, NM(7), SITE(58468));
(void)({ const Value t89978 = p_44238; ({ const Value t89979[] = {row({-138.0, -6.0, -134.0, -52.0, -60.0, -58.0, -28.0, -92.0, 38.0, -100.0, 112.0, -86.0, 142.0, -20.0, 142.0, 40.0, 118.0, 86.0, 38.0, 100.0, -40.0, 86.0, -70.0, 40.0, -130.0, 36.0}), row({16.0, 24.0, 10.0, 30.0, 60.0, 50.0, 60.0, 50.0, 50.0, 60.0, 50.0, 14.0, 24.0}), ({ const Value t89980 = p_44238; ({ const Value t89981[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5366), TX(5477), TX(5489)}; invoke(t89980, NM(1062), SITE(58469), t89981, uint32_t(7)); }); }), TX(5490), Value(1.3)}; invoke(t89978, NM(278), SITE(58470), t89979, uint32_t(5)); }); });
(void)({ const Value t89982 = p_44238; ({ const Value t89983[] = {Value(38.0), Value(0.0), Value(95.6), TX(5491)}; invoke(t89982, NM(231), SITE(58471), t89983, uint32_t(4)); }); });
(void)({ const Value t89984 = p_44238; ({ const Value t89985[] = {Value(38.0), Value(0.0), Value(93.6), Value(2.6), ({ const Value t89986 = p_44238; ({ const Value t89987[] = {Value(38.0), Value(0.0), Value(94.0)}; invoke(t89986, NM(1047), SITE(58472), t89987, uint32_t(3)); }); })}; invoke(t89984, NM(47), SITE(58473), t89985, uint32_t(5)); }); });
(void)({ const Value t89988 = p_44238; ({ const Value t89989[] = {Value(38.0), Value(0.0), Value(91.0), TX(5492)}; invoke(t89988, NM(231), SITE(58474), t89989, uint32_t(4)); }); });
(void)({ const Value t89990 = p_44238; ({ const Value t89991[] = {Value(38.0), Value(0.0), Value(56.0), ({ const Value t89992 = p_44238; ({ const Value t89993[] = {Value(38.0), Value((-56.0)), Value(38.0), Value(56.0), TX(5493), TX(5494)}; invoke(t89992, NM(1062), SITE(58475), t89993, uint32_t(6)); }); })}; invoke(t89990, NM(231), SITE(58476), t89991, uint32_t(4)); }); });
(void)({ const Value t89994 = p_44238; ({ const Value t89995[] = {Value(38.0), Value(0.0), Value(56.0), Value(1.2), TX(5495)}; invoke(t89994, NM(47), SITE(58477), t89995, uint32_t(5)); }); });
(void)({ const Value t89996 = p_44238; ({ const Value t89997[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), TX(5496), ({ const Value t89998 = p_44238; ({ const Value t89999[] = {S37_44239, Value(0.0)}; invoke(t89998, NM(1385), SITE(58478), t89999, uint32_t(2)); }); }), ({ const Value t90000 = p_44238; ({ const Value t90001[] = {S37_44239, get(S37_44239, NM(288), SITE(58479))}; invoke(t90000, NM(1385), SITE(58480), t90001, uint32_t(2)); }); })}; invoke(t89996, NM(47), SITE(58481), t89997, uint32_t(7)); }); });
(void)({ const Value t90002 = p_44238; ({ const Value t90003[] = {S37_44239, get(S37_44239, NM(1097), SITE(58482)), get(S37_44239, NM(288), SITE(58483)), Value(84.0), Value(7.0), TX(5497)}; invoke(t90002, NM(901), SITE(58484), t90003, uint32_t(6)); }); });
(void)({ const Value t90004 = p_44238; ({ const Value t90005[] = {S37_44239, Value(88.0), made(SHAPE(1111), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W8_44241, TX(5498), Value(0.0)}), TX(5499)})}; invoke(t90004, NM(2509), SITE(58485), t90005, uint32_t(3)); }); });
(void)({ const Value t90006 = p_44238; ({ const Value t90007[] = {S37_44239, Value(67.6), Value(12.6), W8_44241, made(SHAPE(1112), {({ Obj* t90008 = object(2); copyInto(t90008, DIN3_43711); t90008->put(NM(122), Value(0.15)); Value{t90008}; }), TX(5190)})}; invoke(t90006, NM(2510), SITE(58486), t90007, uint32_t(5)); }); });
(void)({ const Value t90009 = p_44238; ({ const Value t90010[] = {add(TX(5438), get(S37_44239, NM(2511), SITE(58487))), Value(38.0), Value((-41.0)), Value(6.6), TX(5500), made(SHAPE(1115), {Value(60.0)})}; invoke(t90009, NM(596), SITE(58488), t90010, uint32_t(6)); }); });
for (Walk t90011(listed({Value(4.0), Value(72.0)})); t90011.next();) { Value X_44246 = t90011.now();
(void)({ const Value t90012 = p_44238; ({ const Value t90013[] = {Value((num(X_44246) - 15.0)), Value(70.0), Value(30.0), Value(5.0), Value(1.4), TX(5496)}; invoke(t90012, NM(82), SITE(58489), t90013, uint32_t(6)); }); });
}
Value c0_44243 = TX(5501); double w0_44244 = Jmax(1.5, (0.8 / num(get(p_44238, NM(135), SITE(58490)))));
(void)({ const Value t90014 = p_44238; ({ const Value t90015[] = {Value((-3.0)), Value(51.0), Value(9.0), Value(14.0), Value(1.2), TX(2), c0_44243, Value(w0_44244)}; invoke(t90014, NM(82), SITE(58491), t90015, uint32_t(8)); }); });
(void)({ const Value t90016 = p_44238; ({ const Value t90017[] = {c0_44243, Value(w0_44244), Value((-0.6)), Value(55.6), Value(3.6), Value(55.6)}; invoke(t90016, NM(48), SITE(58492), t90017, uint32_t(6)); }); });
(void)({ const Value t90018 = p_44238; ({ const Value t90019[] = {c0_44243, Value(w0_44244), Value((-5.0)), Value(65.6), Value(8.0), Value(65.6)}; invoke(t90018, NM(48), SITE(58493), t90019, uint32_t(6)); }); });
(void)({ const Value t90020 = p_44238; ({ const Value t90021[] = {c0_44243, Value(w0_44244), Value(6.0), Value(58.0), Value(9.4), Value(59.4)}; invoke(t90020, NM(48), SITE(58494), t90021, uint32_t(6)); }); });
(void)({ const Value t90022 = p_44238; ({ const Value t90023[] = {c0_44243, Value(w0_44244), Value(9.4), Value(53.6), Value(9.4), Value(62.6)}; invoke(t90022, NM(48), SITE(58495), t90023, uint32_t(6)); }); });
(void)({ const Value t90024 = p_44238; ({ const Value t90025[] = {Value(70.0), Value(63.4), Value(3.2), c0_44243}; invoke(t90024, NM(231), SITE(58496), t90025, uint32_t(4)); }); });
(void)({ const Value t90026 = p_44238; ({ const Value t90027[] = {c0_44243, Value((w0_44244 * 1.5)), Value(70.0), Value(50.4), Value(70.0), Value(63.0)}; invoke(t90026, NM(48), SITE(58497), t90027, uint32_t(6)); }); });
for (Walk t90028(listed({Value(52.0), Value(55.6), Value(59.2)})); t90028.next();) { Value Y_44247 = t90028.now();
(void)({ const Value t90029 = p_44238; ({ const Value t90030[] = {c0_44243, Value(w0_44244), Value(72.6), Y_44247, Value(76.4), Y_44247}; invoke(t90029, NM(48), SITE(58498), t90030, uint32_t(6)); }); });
}
(void)({ const Value t90031 = p_44238; ({ const Value t90032[] = {Value((-100.0)), Value((-8.0)), Value(36.5), TX(5187)}; invoke(t90031, NM(231), SITE(58499), t90032, uint32_t(4)); }); });
(void)({ const Value t90033 = p_44238; ({ const Value t90034[] = {Value((-100.0)), Value((-8.0)), Value(35.0), Value(1.8), ({ const Value t90035 = p_44238; ({ const Value t90036[] = {Value((-100.0)), Value((-8.0)), Value(35.0)}; invoke(t90035, NM(1047), SITE(58500), t90036, uint32_t(3)); }); })}; invoke(t90033, NM(47), SITE(58501), t90034, uint32_t(5)); }); });
(void)({ const Value t90037 = p_44238; ({ const Value t90038[] = {Value((-100.0)), Value((-8.0)), Value(33.4), TX(5477), TX(5265)}; invoke(t90037, NM(683), SITE(58502), t90038, uint32_t(5)); }); });

(void)({ const Value t90039 = p_44238; ({ const Value t90040[] = {Value((-100.0)), Value((-8.0)), Value(29.0), Value(2.6), TX(5502), f6336(1.4, clk2_43698), f6336(2.0, clk2_43698)}; invoke(t90039, NM(47), SITE(58503), t90040, uint32_t(7)); }); });
{ double i_44249 = 0.0;
for (; (i_44249 <= 15.0); (i_44249 = (i_44249 + 1.0))) {
{
double v_44250 = ((-1.0) + (i_44249 * 0.2)); Value w_44251 = f6336(v_44250, clk2_43698); double c2_44252 = std::cos(num(w_44251)); double s2_44253 = std::sin(num(w_44251)); bool b_44254 = (Jmod(i_44249, 5.0) == 0.0);
(void)({ const Value t90042 = p_44238; ({ const Value t90043[] = {W8_44241, Value((b_44254 ? 1.9 : 0.9)), Value(((-100.0) + (c2_44252 * 31.0))), Value(((-8.0) + (s2_44253 * 31.0))), Value(((-100.0) + (c2_44252 * (b_44254 ? 25.0 : 28.0)))), Value(((-8.0) + (s2_44253 * (b_44254 ? 25.0 : 28.0))))}; invoke(t90042, NM(48), SITE(58504), t90043, uint32_t(6)); }); });
if (b_44254) {
(void)({ const Value t90044 = p_44238; ({ const Value t90045[] = {Value(toStr(Value(std::fabs(Jround(v_44250))))), Value(((-100.0) + (c2_44252 * 18.6))), Value(((-8.0) + (s2_44253 * 18.6))), Value(7.4), W8_44241, DIN3_43711}; invoke(t90044, NM(2508), SITE(58505), t90045, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t90046 = p_44238; ({ const Value t90047[] = {TX(3035), Value((-100.0)), Value(14.0), Value(6.2), TX(5500), made(SHAPE(108), {Value(5.4)})}; invoke(t90046, NM(596), SITE(58506), t90047, uint32_t(6)); }); });
(void)({ x_44242; undefined; });
(void)({ D9_44240; undefined; });
return undefined;
}
// function 2393
Value w6364(const Call& c) { (void)c;   const Value p_44454 = c.fn->held_()[0]; const Value l_44460 = c.fn->held_()[1]; const Value m3_44461 = c.fn->held_()[2];  const Value t90568 = listOf(c[0]); Value c2_44466 = element(t90568, 0.0); Value on13_44467 = element(t90568, 1.0); Value i_44468 = c[1]; 
return ({ const Value t90569 = p_44454; ({ const Value t90570[] = {Value(({ double t90571 = (num(l_44460) - 15.0); (t90571 + (num(i_44468) * 15.0)); })), Value((num(m3_44461) - 28.0)), Value(4.8), (truthy(on13_44467) ? c2_44466 : TX(210))}; invoke(t90569, NM(231), SITE(58814), t90570, uint32_t(4)); }); });
}
// back 2901
Value w6410(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4];  Value p_44790 = c[0]; Value S37_44791 = c[1]; Value D9_44792 = c[2]; 
Value W8_44793 = TX(5705); Value st4_44794 = made(SHAPE(1085), {Value(0.72), Value(0.14), Value(0.9)}); Value x_44795 = get(p_44790, NM(7), SITE(59241));
(void)({ const Value t91332 = p_44790; ({ const Value t91333[] = {row({-170.0, 78.0, -164.0, 6.0, -128.0, -70.0, -60.0, -96.0, 60.0, -96.0, 128.0, -70.0, 164.0, 6.0, 170.0, 78.0, 156.0, 92.0, -156.0, 92.0}), row({14.0, 40.0, 40.0, 40.0, 40.0, 40.0, 40.0, 14.0, 10.0, 10.0}), ({ const Value t91334 = p_44790; ({ const Value t91335[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5366), TX(1538), TX(5184)}; invoke(t91334, NM(1062), SITE(59242), t91335, uint32_t(7)); }); }), TX(5187), Value(1.4)}; invoke(t91332, NM(278), SITE(59243), t91333, uint32_t(5)); }); });
(void)({ const Value t91336 = p_44790; ({ const Value t91337[] = {row({-160.0, 74.0, -155.0, 8.0, -122.0, -62.0, -58.0, -86.0, 58.0, -86.0, 122.0, -62.0, 155.0, 8.0, 160.0, 74.0, 150.0, 82.0, -150.0, 82.0}), row({10.0, 36.0, 36.0, 36.0, 36.0, 36.0, 36.0, 10.0, 8.0, 8.0}), TX(5327), TX(5160), Value(1.2)}; invoke(t91336, NM(278), SITE(59244), t91337, uint32_t(5)); }); });
for (Walk t91338(listed({Value((-60.0)), Value(60.0)})); t91338.next();) { Value X_44796 = t91338.now();
{
(void)({ const Value t91339 = p_44790; ({ const Value t91340[] = {X_44796, Value(8.0), Value(60.0), TX(245), TX(5165)}; invoke(t91339, NM(683), SITE(59245), t91340, uint32_t(5)); }); });
(void)({ const Value t91341 = p_44790; ({ const Value t91342[] = {X_44796, Value(8.0), Value(61.0), Value(2.2), ({ const Value t91343 = p_44790; ({ const Value t91344[] = {X_44796, Value(8.0), Value(61.0)}; invoke(t91343, NM(1047), SITE(59246), t91344, uint32_t(3)); }); })}; invoke(t91341, NM(47), SITE(59247), t91342, uint32_t(5)); }); });
(void)({ const Value t91345 = p_44790; ({ const Value t91346[] = {X_44796, Value(8.0), Value(59.6), Value(0.7), TX(5160)}; invoke(t91345, NM(47), SITE(59248), t91346, uint32_t(5)); }); });
}
}
(void)({ const Value t91347 = p_44790; ({ const Value t91348[] = {S37_44791, Value(57.0), made(SHAPE(1111), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.8), Value(1.3), Value(0.0)}), listed({W8_44793, W8_44793, W8_44793}), TX(5706)})}; invoke(t91347, NM(2509), SITE(59249), t91348, uint32_t(3)); }); });
(void)({ const Value t91349 = p_44790; ({ const Value t91350[] = {S37_44791, get(S37_44791, NM(1097), SITE(59250)), get(S37_44791, NM(288), SITE(59251)), Value(55.4), Value(3.2), TX(5707)}; invoke(t91349, NM(901), SITE(59252), t91350, uint32_t(6)); }); });
(void)({ const Value t91351 = p_44790; ({ const Value t91352[] = {S37_44791, Value(41.0), Value(11.0), W8_44793, made(SHAPE(1125), {st4_44794})}; invoke(t91351, NM(2510), SITE(59253), t91352, uint32_t(5)); }); });
(void)({ const Value t91353 = p_44790; ({ const Value t91354[] = {add(add(TX(5177), get(S37_44791, NM(2511), SITE(59254))), TX(2674)), Value((-60.0)), Value(47.5), Value(6.4), TX(5176), made(SHAPE(1115), {Value(44.0)})}; invoke(t91353, NM(596), SITE(59255), t91354, uint32_t(6)); }); });
(void)({ const Value t91355 = p_44790; ({ const Value t91356[] = {Value((-68.5)), Value(22.5), Value(17.0), Value(18.0), Value(2.0), TX(5194), TX(5237)}; invoke(t91355, NM(269), SITE(59256), t91356, uint32_t(7)); }); });
(void)({ const Value t91357[] = {p_44790, Value(60.0), Value(8.0), Value(57.0), f6258(D9_44792, TOP13_43720, bodyOf3_43710), made(SHAPE(1136), {Value((-140.0)), Value(140.0), Value(7.6), ({ Obj* t91358 = object(2); copyInto(t91358, st4_44794); t91358->put(NM(4), Value(0.64)); Value{t91358}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.27)})}; call(figured_43728, undefined, t91357, uint32_t(6)); });
(void)({ const Value t91359 = p_44790; ({ const Value t91360[] = {get(U2_43709, NM(115), SITE(59257)), Value(60.0), Value(45.0), Value(6.8), TX(5176)}; invoke(t91359, NM(596), SITE(59258), t91360, uint32_t(5)); }); });
(void)({ const Value t91361 = get(self, NM(1154), SITE(59259)); ({ const Value t91362[] = {Value(function(w6411, "", 2, {clk2_43698, p_44790, W8_44793, st4_44794}, 2))}; invoke(t91361, NM(21), SITE(59260), t91362, uint32_t(1)); }); });
(void)({ const Value t91363 = p_44790; ({ const Value t91364[] = {Value((-7.0)), Value(2.0), Value(14.0), Value(46.0), Value(3.0), TX(5165), TX(5509), Value(0.8)}; invoke(t91363, NM(82), SITE(59261), t91364, uint32_t(8)); }); });
return undefined;
}
// rect 4133
Value w6478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_45253 = c[0]; Value t_45254 = c[1]; Value w_45255 = c[2]; Value h4_45256 = c[3]; Value c2_45257 = c[4]; 
(void)({ const Value t92210 = c2_45257; set(get(self, NM(7), SITE(59785)), NM(25), t92210, SITE(59786)); t92210; });
(void)({ const Value t92211 = get(self, NM(7), SITE(59787)); ({ const Value t92212[] = {l_45253, t_45254, w_45255, h4_45256}; invoke(t92211, NM(44), SITE(59788), t92212, uint32_t(4)); }); });
return undefined;
}
// A 4320
Value w6498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_45362 = c[0]; Value v_45363 = c[1]; 
(void)(v_45363 = ({ const Value t92414[] = {v_45363, Value(((-num(get(S37_45362, NM(288), SITE(59922)))) * 0.012)), Value((num(get(S37_45362, NM(288), SITE(59923))) * 1.012))}; call(G.clamp2_98, undefined, t92414, uint32_t(3)); }));
if (truthy(get(S37_45362, NM(438), SITE(59924)))) {
{
Value b_45364 = get(S37_45362, NM(438), SITE(59925));
{ double i_45365 = 1.0;
for (; ({ double t92416 = i_45365; less(Value(t92416), lengthOf(b_45364, SITE(59926)), 0); }); (i_45365 = (i_45365 + 1.0))) {
if ((({ Value t92417 = v_45363; less(t92417, element(element(b_45364, i_45365), 0.0), 2); }) || ({ double t92418 = i_45365; (t92418 == (num(lengthOf(b_45364, SITE(59927))) - 1.0)); }))) {
return ({ const Value t92419[] = {({ Value t92425 = element(element(b_45364, (i_45365 - 1.0)), 1.0); add(t92425, Value(({ double t92424 = ({ double t92422 = ({ Value t92420 = element(element(b_45364, i_45365), 1.0); (num(t92420) - num(element(element(b_45364, (i_45365 - 1.0)), 1.0))); }); (t92422 * ({ Value t92421 = v_45363; (num(t92421) - num(element(element(b_45364, (i_45365 - 1.0)), 0.0))); })); }); (t92424 / ({ Value t92423 = element(element(b_45364, i_45365), 0.0); (num(t92423) - num(element(element(b_45364, (i_45365 - 1.0)), 0.0))); })); }))); })}; call(G.clk_99, undefined, t92419, uint32_t(1)); });
}
} }
}
}
return ({ const Value t92426[] = {({ Value t92430 = get(S37_45362, NM(2505), SITE(59928)); add(t92430, Value(({ double t92429 = ({ double t92428 = ({ Value t92427 = get(S37_45362, NM(2506), SITE(59929)); (num(t92427) - num(get(S37_45362, NM(2505), SITE(59930)))); }); (t92428 * num(v_45363)); }); (t92429 / num(get(S37_45362, NM(288), SITE(59931)))); }))); })}; call(G.clk_99, undefined, t92426, uint32_t(1)); });
}
// live 5326
Value w6601(const Call& c) { Globals& G = *now_; (void)c;     Value p_45876 = c[0]; Value S37_45877 = c[1]; Value D9_45878 = c[2]; Value v_45879 = c[3]; 
(void)({ const Value t94001 = p_45876; ({ const Value t94002[] = {get(v_45879, NM(35), SITE(60930)), Value((-40.0)), Value(86.5), Value(15.0), ({ const Value t94003 = v_45879; ({ const Value t94004[] = {TX(6044), TX(5351)}; invoke(t94003, NM(239), SITE(60931), t94004, uint32_t(2)); }); }), ({ Obj* t94005 = object(2); copyInto(t94005, G.AIR2_133); t94005->put(NM(2461), Value(16.0)); Value{t94005}; })}; invoke(t94001, NM(2508), SITE(60932), t94002, uint32_t(6)); }); });
(void)({ const Value t94006 = p_45876; ({ const Value t94007[] = {get(v_45879, NM(899), SITE(60933)), Value(1.0), Value(86.5), Value(15.0), TX(6044), ({ Obj* t94008 = object(2); copyInto(t94008, G.AIR2_133); t94008->put(NM(2461), Value(46.0)); Value{t94008}; })}; invoke(t94006, NM(2508), SITE(60934), t94007, uint32_t(6)); }); });
(void)({ const Value t94009 = p_45876; ({ const Value t94010[] = {get(v_45879, NM(2517), SITE(60935)), Value(38.0), Value(87.5), Value(7.6), TX(6045), made(SHAPE(1115), {Value(23.0)})}; invoke(t94009, NM(37), SITE(60936), t94010, uint32_t(6)); }); });
(void)({ const Value t94011 = p_45876; ({ const Value t94012[] = {Value(0.0), Value((-11.0)), ({ const Value t94013 = p_45876; ({ const Value t94014[] = {S37_45877, get(v_45879, NM(0), SITE(60937))}; invoke(t94013, NM(1385), SITE(60938), t94014, uint32_t(2)); }); }), TX(5255), Value(72.0), Value(7.0), TX(6046), Value(24.0)}; invoke(t94011, NM(552), SITE(60939), t94012, uint32_t(8)); }); });
(void)({ const Value t94015 = p_45876; ({ const Value t94016[] = {Value(0.0), Value((-11.0)), Value(6.5), TX(6047)}; invoke(t94015, NM(231), SITE(60940), t94016, uint32_t(4)); }); });
(void)({ const Value t94017 = p_45876; ({ const Value t94018[] = {Value(0.0), Value((-11.0)), Value(3.0), TX(6048)}; invoke(t94017, NM(231), SITE(60941), t94018, uint32_t(4)); }); });
return undefined;
}
// hole5 5763
Value f6640(Value x_46086, Value y_46087, Value r_46088, Value p_46082) { 
(void)({ const Value t94625 = p_46082; ({ const Value t94626[] = {x_46086, y_46087, add(r_46088, Value(6.0)), ({ const Value t94627 = p_46082; ({ const Value t94628[] = {Value(0.0), Value(((num(y_46087) - num(r_46088)) - 6.0)), Value(0.0), add(add(y_46087, r_46088), Value(6.0)), TX(6166), TX(6165)}; invoke(t94627, NM(1062), SITE(61335), t94628, uint32_t(6)); }); })}; invoke(t94625, NM(231), SITE(61336), t94626, uint32_t(4)); }); });
(void)({ const Value t94629 = p_46082; ({ const Value t94630[] = {x_46086, y_46087, add(r_46088, Value(1.5)), TX(6164)}; invoke(t94629, NM(231), SITE(61337), t94630, uint32_t(4)); }); });
(void)({ const Value t94631 = p_46082; ({ const Value t94632[] = {x_46086, y_46087, r_46088, TX(6167), TX(6168)}; invoke(t94631, NM(683), SITE(61338), t94632, uint32_t(5)); }); });
return undefined;
}
// live 5866
Value w6648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46126 = c[0]; Value S37_46127 = c[1]; Value D9_46128 = c[2]; Value v_46129 = c[3]; 
(void)({ const Value t94764 = p_46126; ({ const Value t94765[] = {get(v_46129, NM(899), SITE(61414)), Value(78.0), Value(30.5), Value(13.0), TX(6182), ({ Obj* t94766 = object(2); copyInto(t94766, G.SANS_128); t94766->put(NM(2461), Value(37.0)); Value{t94766}; })}; invoke(t94764, NM(2508), SITE(61415), t94765, uint32_t(6)); }); });
(void)({ const Value t94767 = p_46126; ({ const Value t94768[] = {get(v_46129, NM(2517), SITE(61416)), Value(78.0), Value(48.0), Value(7.6), TX(6184), made(SHAPE(1115), {Value(30.0)})}; invoke(t94767, NM(37), SITE(61417), t94768, uint32_t(6)); }); });
(void)({ const Value t94769 = p_46126; ({ const Value t94770[] = {get(v_46129, NM(35), SITE(61418)), Value(0.0), Value(45.0), Value(22.0), ({ const Value t94771 = v_46129; ({ const Value t94772[] = {TX(6182), TX(6186)}; invoke(t94771, NM(239), SITE(61419), t94772, uint32_t(2)); }); }), ({ Obj* t94773 = object(2); copyInto(t94773, G.SANS_128); t94773->put(NM(2461), Value(24.0)); Value{t94773}; })}; invoke(t94769, NM(2508), SITE(61420), t94770, uint32_t(6)); }); });
(void)({ const Value t94774 = p_46126; ({ const Value t94775[] = {Value(78.0), Value(0.0), ({ const Value t94776 = p_46126; ({ const Value t94777[] = {get(self, NM(2206), SITE(61421)), Value(({ Value t94778 = get(v_46129, NM(1830), SITE(61422)); (num(t94778) * num(get(G.U_21, NM(135), SITE(61423)))); }))}; invoke(t94776, NM(1385), SITE(61424), t94777, uint32_t(2)); }); }), TX(5180), Value(61.0), Value(5.0), TX(5205), Value(10.0)}; invoke(t94774, NM(552), SITE(61425), t94775, uint32_t(8)); }); });
(void)({ const Value t94779 = p_46126; ({ const Value t94780[] = {Value(78.0), Value(0.0), Value(11.0), TX(5220)}; invoke(t94779, NM(231), SITE(61426), t94780, uint32_t(4)); }); });
(void)({ const Value t94781 = p_46126; ({ const Value t94782[] = {Value((-78.0)), Value(0.0), ({ const Value t94783 = p_46126; ({ const Value t94784[] = {S37_46127, get(v_46129, NM(0), SITE(61427))}; invoke(t94783, NM(1385), SITE(61428), t94784, uint32_t(2)); }); }), TX(5180), Value(61.0), Value(5.0), TX(5205), Value(10.0)}; invoke(t94781, NM(552), SITE(61429), t94782, uint32_t(8)); }); });
(void)({ const Value t94785 = p_46126; ({ const Value t94786[] = {Value((-78.0)), Value(0.0), Value(11.0), TX(5220)}; invoke(t94785, NM(231), SITE(61430), t94786, uint32_t(4)); }); });
return undefined;
}
// function 5926
Value w6657(const Call& c) { (void)c;   const Value p_46149 = c.fn->held_()[0]; const Value f3_46153 = c.fn->held_()[1]; const Value v_46152 = c.fn->held_()[2];  Value i_46156 = c[0]; Value q2_46157 = c[1]; 
return ({ const Value t94869 = p_46149; ({ const Value t94870[] = {Value(104.0), Value((80.0 - (num(i_46156) * 4.8))), Value(24.0), Value(3.2), (truthy(({ const bool t94871 = less(q2_46157, f3_46153, 0); t94871 ? Value(t94871) : get(v_46152, NM(210), SITE(61485)); })) ? TX(6197) : TX(6194))}; invoke(t94869, NM(214), SITE(61486), t94870, uint32_t(5)); }); });
}
// function 6652
Value w6734(const Call& c) { (void)c;     Value l_46515 = c[0]; 
return ({ Value t95914; t95914 = ({ const Value t95915 = l_46515; if (t95915.none()) goto L95913; lengthOf(t95915, SITE(62360)); }); L95913: t95914; });
}
// fits3 6817
double f6749(Value s3_46609, Value x_46602, double room8_46606) { Globals& G = *now_; 
(void)({ const Value t96125 = ({ const Value t96124[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t96124, uint32_t(2)); }); set(x_46602, NM(24), t96125, SITE(62604)); t96125; });
return Jmin(13.0, ((13.0 * room8_46606) / num(get(({ const Value t96126 = x_46602; ({ const Value t96127[] = {s3_46609}; invoke(t96126, NM(26), SITE(62605), t96127, uint32_t(1)); }); }), NM(27), SITE(62606)))));
}
// v 6933
Value w6768(const Call& c) { (void)c;     Value t_46671 = c[0]; 
return Value((truthy(get(t_46671, NM(2322), SITE(62679))) ? 0.55 : 0.0));
}
// function 7207
Value w6798(const Call& c) { Globals& G = *now_; (void)c;   const Value v_46815 = c.fn->held_()[0]; const Value p_46814 = c.fn->held_()[1];  const Value t96444 = listOf(c[0]); Value n3_46817 = element(t96444, 0.0); Value f3_46818 = element(t96444, 1.0); Value i_46819 = c[1]; 
bool hot3_46820 = ((equal(i_46819, Value(2.0)) && less(get(v_46815, NM(1472), SITE(62857)), Value(112.0), 1)) || (equal(i_46819, Value(1.0)) && less(get(v_46815, NM(2323), SITE(62858)), Value(135.0), 1)));
(void)({ const Value t96445 = p_46814; ({ const Value t96446[] = {n3_46817, Value((-7.4)), Value(((-2.6) + (num(i_46819) * 2.6))), Value(1.1), TX(6379), TX(12)}; invoke(t96445, NM(2553), SITE(62859), t96446, uint32_t(6)); }); });
(void)({ const Value t96447[] = {p_46814, Value((-0.8)), Value(((-3.0) + (num(i_46819) * 2.6))), Value(8.2), Value(0.9), f3_46818, (hot3_46820 ? TX(6346) : element(listed({TX(6380), TX(6381), TX(6382)}), i_46819))}; call(G.bar_176, undefined, t96447, uint32_t(7)); });
return undefined;
}
// norm 7407
Value w6807(const Call& c) { Globals& G = *now_; (void)c;     Value i_46860 = c[0]; 
Value P14_46861 = element(G.PANELS_182, i_46860);
if (!truthy(P14_46861)) {
return Value(array());
}
const Value t96536 = P14_46861; needObject(t96536); Value list5_46862 = get(t96536, NM(74), SITE(62928)); Value look7_46863 = restOf(t96536, {NM(74)});
return ({ const Value t96537 = list5_46862; ({ const Value t96538[] = {Value(function(w6808, "", 1, {look7_46863}, 2))}; invoke(t96537, NM(16), SITE(62929), t96538, uint32_t(1)); }); });
}
// function 7912
Value w6881(const Call& c) { (void)c;     Value d_47235 = c[0]; 
return ({ Value t97458 = ({ const Value t97456 = d_47235; invoke(t97456, NM(1267), SITE(63843), nullptr, uint32_t(0)); }); add(t97458, Value((num(({ const Value t97457 = d_47235; invoke(t97457, NM(1268), SITE(63844), nullptr, uint32_t(0)); })) / 60.0))); });
}
// known 8531
Value w6973(const Call& c) { Globals& G = *now_; (void)c;     Value land_47499 = c[0]; 
if (truthy(get(land_47499, NM(2640), SITE(64494)))) {
return undefined;
}
(void)({ const bool t98199 = true; set(land_47499, NM(2640), Value(t98199), SITE(64495)); t98199; });
for (Walk t98200(({ const Value t98202 = global(NM(50), SITE(64496)); ({ const Value t98203[] = {({ const Value t98205 = ({ Value t98204 = G.TOWNS_248; element(t98204, get(land_47499, NM(49), SITE(64497))); }); truthy(t98205) ? t98205 : Value(object()); })}; invoke(t98202, NM(51), SITE(64498), t98203, uint32_t(1)); }); })); t98200.next();) { const Value t98201 = listOf(t98200.now()); Value id_47500 = element(t98201, 0.0); Value q2_47501 = element(t98201, 1.0);
{
Value R3_47502 = ({ Value t98207; t98207 = ({ const Value t98208 = get(land_47499, NM(392), SITE(64499)); if (t98208.none()) goto L98206; element(t98208, id_47500); }); L98206: t98207; });
if (!truthy(R3_47502)) {
continue;
}
(void)({ const Value t98210 = R3_47502; Value t98209 = get(t98210, NM(72), SITE(64500)); if (t98209.none()) { t98209 = get(q2_47501, NM(72), SITE(64502)); set(t98210, NM(72), t98209, SITE(64501)); } t98209; });
if (truthy(({ const Value t98211 = get(q2_47501, NM(2641), SITE(64503)); !truthy(t98211) ? t98211 : Value(!truthy(get(R3_47502, NM(407), SITE(64504)))); }))) {
(void)({ const Value t98213 = R3_47502; Value t98212 = get(t98213, NM(2641), SITE(64505)); if (t98212.none()) { t98212 = get(q2_47501, NM(2641), SITE(64507)); set(t98213, NM(2641), t98212, SITE(64506)); } t98212; });
}
}
}
return undefined;
}
// open 8916
Value w7001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47678 = c[0]; Value X_47679 = c[1]; 
for (Walk t98626(get(K_47678, NM(197), SITE(64828))); t98626.next();) { Value i_47680 = t98626.now();
if ((equal(get(i_47680, NM(56), SITE(64835)), TX(40)) ? (std::fabs((num(X_47679) - num(get(i_47680, NM(77), SITE(64829))))) < 170.0) : ((((({ Value t98627 = get(i_47680, NM(75), SITE(64830)); !equal(t98627, ({ 0.0; undefined; })); }) && !equal(get(i_47680, NM(56), SITE(64831)), TX(176))) && !equal(get(i_47680, NM(56), SITE(64832)), TX(172))) && less(X_47679, Value((num(get(i_47680, NM(77), SITE(64833))) - 14.0)), 1)) && less(X_47679, add(get(i_47680, NM(75), SITE(64834)), Value(14.0)), 0)))) {
return Value(false);
}
}
return Value(true);
}
// function 12671
Value w7244(const Call& c) { (void)c;   const Value k_48991 = c.fn->held_()[0];  Value v_48993 = c[0]; 
return Value((num(v_48993) * num(k_48991)));
}
// oldmarket 13093
Value w7281(const Call& c) { Globals& G = *now_; (void)c;     Value K_49262 = c[0]; Value i_49263 = c[1]; Value T4_49264 = c[2]; 
Value P14_49265 = f126(K_49262, T4_49264, undefined); Value doy_49266 = ({ const Value t101935[] = {K_49262}; call(G.doyOf_402, undefined, t101935, uint32_t(1)); });
double a2_49267 = (-31.0);
{ double e_49271 = 0.0;
for (; (e_49271 < 8.0); (e_49271 = (e_49271 + 1.0))) {
{
double w_49272 = (6.6 + (2.0 * num(({ const Value t101937[] = {get(i_49263, NM(106), SITE(67109)), Value(e_49271), Value(1.0)}; call(G.hash_226, undefined, t101937, uint32_t(3)); }))));
(void)({ double t101942 = a2_49267; double t101943 = (14.0 + (4.5 * num(({ const Value t101938[] = {get(i_49263, NM(106), SITE(67110)), Value(e_49271), Value(2.0)}; call(G.hash_226, undefined, t101938, uint32_t(3)); })))); Value t101944 = ({ Value t101940 = G.TINTS_521; element(t101940, Jmod(num(({ double t101939 = (e_49271 * 4.0); add(Value(t101939), get(i_49263, NM(106), SITE(67111))); })), 9.0)); }); double t101945 = double(i32(num(({ Value t101941 = get(i_49263, NM(106), SITE(67112)); add(t101941, Value((e_49271 * 5.0))); }))) & i32(4095.0)); f224(P14_49265, t101942, w_49272, t101943, t101944, t101945, get(P14_49265, NM(235), SITE(67113))); });
(void)({ const Value t101946 = P14_49265; ({ const Value t101947[] = {Value((a2_49267 + 0.5)), Value(0.1), Value((w_49272 - 1.0)), Value(2.7), ({ const Value t101948 = K_49262; ({ const Value t101949[] = {({ const Value t101950 = K_49262; ({ const Value t101951[] = {({ const Value t101952 = get(K_49262, NM(171), SITE(67114)); ({ const Value t101953[] = {listed({Value(88.0), Value(82.0), Value(76.0)})}; invoke(t101952, NM(267), SITE(67115), t101953, uint32_t(1)); }); }), G.WARM4_394, Value((0.8 * num(({ const Value t101954 = get(K_49262, NM(171), SITE(67116)); ({ const Value t101955[] = {Value((0.3 + (0.05 * e_49271))), Value(0.8), Value((-3.0)), Value(1.0)}; invoke(t101954, NM(101), SITE(67117), t101955, uint32_t(4)); }); }))))}; invoke(t101950, NM(234), SITE(67118), t101951, uint32_t(3)); }); })}; invoke(t101948, NM(233), SITE(67119), t101949, uint32_t(1)); }); })}; invoke(t101946, NM(82), SITE(67120), t101947, uint32_t(5)); }); });
(void)({ const Value t101956 = P14_49265; ({ const Value t101957[] = {Value((a2_49267 + 0.2)), Value(2.7), Value((w_49272 - 0.4)), Value(1.15), ({ Value t101958 = listed({listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(130.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(80.0), Value(110.0)}), listed({Value(120.0), Value(92.0), Value(60.0)})}); element(t101958, Jmod(e_49271, 4.0)); })}; invoke(t101956, NM(82), SITE(67121), t101957, uint32_t(5)); }); });
(void)({ const Value t101959 = P14_49265; ({ const Value t101960[] = {({ Value t101962 = listed({TX(6486), TX(6487), TX(650), TX(6488), TX(147), TX(6489), TX(6490), TX(6491)}); element(t101962, Jmod(num(({ double t101961 = e_49271; add(Value(t101961), get(i_49263, NM(106), SITE(67122))); })), 8.0)); }), Value((a2_49267 + (w_49272 / 2.0))), Value(2.88), Value(1.06)}; invoke(t101959, NM(37), SITE(67123), t101960, uint32_t(4)); }); });
(void)(a2_49267 = (a2_49267 + w_49272));
}
} }
double fz_49268 = (num(get(i_49263, NM(108), SITE(67124))) - 4.0); Value F6_49269 = f126(K_49262, ({ Obj* t101963 = object(4); copyInto(t101963, T4_49264); t101963->put(NM(83), ({ const Value t101964 = K_49262; ({ const Value t101965[] = {add(get(i_49263, NM(77), SITE(67125)), Value(2.0)), Value(fz_49268)}; invoke(t101964, NM(296), SITE(67126), t101965, uint32_t(2)); }); })); t101963->put(NM(8), add(({ const Value t101966 = K_49262; ({ const Value t101967[] = {({ const Value t101968 = get(K_49262, NM(119), SITE(67127)); ({ const Value t101969[] = {get(i_49263, NM(77), SITE(67128))}; invoke(t101968, NM(40), SITE(67129), t101969, uint32_t(1)); }); }), Value(fz_49268)}; invoke(t101966, NM(297), SITE(67130), t101967, uint32_t(2)); }); }), Value(1.0))); t101963->put(NM(235), Value(({ Value t101970 = get(K_49262, NM(181), SITE(67131)); (num(t101970) / num(add(Value(fz_49268), get(K_49262, NM(285), SITE(67132))))); }))); Value{t101963}; }), undefined);
(void)({ const Value t101971 = F6_49269; ({ const Value t101972[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(0.9), listed({Value(170.0), Value(158.0), Value(142.0)})}; invoke(t101971, NM(82), SITE(67133), t101972, uint32_t(5)); }); });
(void)({ const Value t101973 = F6_49269; ({ const Value t101974[] = {Value((-0.5)), Value(0.9), Value(1.0), Value(3.0), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t101973, NM(255), SITE(67134), t101974, uint32_t(5)); }); });
(void)({ const Value t101975 = F6_49269; ({ const Value t101976[] = {Value(0.0), Value(4.4), Value(0.5), listed({Value(150.0), Value(160.0), Value(150.0)})}; invoke(t101975, NM(231), SITE(67135), t101976, uint32_t(4)); }); });
if (less(get(get(K_49262, NM(120), SITE(67136)), NM(104), SITE(67137)), Value(2.0), 1)) {
for (Walk t101977(listed({Value((-1.0)), Value(1.0)})); t101977.next();) { Value d_49273 = t101977.now();
{
(void)({ const Value t101978 = get(F6_49269, NM(128), SITE(67138)); invoke(t101978, NM(159), SITE(67139), nullptr, uint32_t(0)); });
(void)({ const Value t101979 = get(F6_49269, NM(128), SITE(67140)); ({ const Value t101980[] = {({ const Value t101981 = F6_49269; ({ const Value t101982[] = {Value((num(d_49273) * 0.4))}; invoke(t101981, NM(83), SITE(67141), t101982, uint32_t(1)); }); }), ({ const Value t101983 = F6_49269; ({ const Value t101984[] = {Value(3.4)}; invoke(t101983, NM(241), SITE(67142), t101984, uint32_t(1)); }); })}; invoke(t101979, NM(166), SITE(67143), t101980, uint32_t(2)); }); });
(void)({ const Value t101985 = get(F6_49269, NM(128), SITE(67144)); ({ const Value t101986[] = {({ const Value t101987 = F6_49269; ({ const Value t101988[] = {Value((num(d_49273) * 1.6))}; invoke(t101987, NM(83), SITE(67145), t101988, uint32_t(1)); }); }), ({ const Value t101989 = F6_49269; ({ const Value t101990[] = {Value(3.8)}; invoke(t101989, NM(241), SITE(67146), t101990, uint32_t(1)); }); }), ({ const Value t101991 = F6_49269; ({ const Value t101992[] = {Value((num(d_49273) * 1.9))}; invoke(t101991, NM(83), SITE(67147), t101992, uint32_t(1)); }); }), ({ const Value t101993 = F6_49269; ({ const Value t101994[] = {Value(0.9)}; invoke(t101993, NM(241), SITE(67148), t101994, uint32_t(1)); }); })}; invoke(t101985, NM(212), SITE(67149), t101986, uint32_t(4)); }); });
(void)({ Value t102000 = get(F6_49269, NM(128), SITE(67154)); ({ const Value t101999 = ({ const Value t101995 = K_49262; ({ const Value t101996[] = {({ const Value t101997 = K_49262; ({ const Value t101998[] = {get(get(K_49262, NM(171), SITE(67150)), NM(274), SITE(67151)), G.WHITE2_393, Value(0.5)}; invoke(t101997, NM(234), SITE(67152), t101998, uint32_t(3)); }); }), Value(0.7)}; invoke(t101995, NM(233), SITE(67153), t101996, uint32_t(2)); }); }); set(t102000, NM(158), t101999, SITE(67155)); t101999; }); });
(void)({ const double t102001 = 1.1; set(get(F6_49269, NM(128), SITE(67156)), NM(162), Value(t102001), SITE(67157)); t102001; });
(void)({ const Value t102002 = get(F6_49269, NM(128), SITE(67158)); invoke(t102002, NM(163), SITE(67159), nullptr, uint32_t(0)); });
}
}
}
bool mad_49270 = (less(doy_49266, Value(38.0), 1) && less(doy_49266, Value(62.0), 0));
if (mad_49270) {
{ double e_49274 = 0.0;
for (; (e_49274 < 18.0); (e_49274 = (e_49274 + 1.0))) {
{
double u_49275 = ({ double t102004 = (num(get(K_49262, NM(123), SITE(67160))) * 0.8); (t102004 + e_49274); });
(void)({ const Value t102005 = K_49262; ({ const Value t102006[] = {Value(({ double t102007 = (num(get(i_49263, NM(77), SITE(67161))) - 24.0); (t102007 + (e_49274 * 2.8)); })), Value((fz_49268 - (0.6 * Jmod(e_49274, 2.0)))), made(SHAPE(1242), {({ Value t102008 = listed({TX(6492), TX(6493), TX(6494), TX(6495), TX(6496), TX(6497)}); element(t102008, Jmod(e_49274, 6.0)); }), ({ Value t102009 = listed({TX(6494), TX(6492), TX(6493)}); element(t102009, Jmod(e_49274, 3.0)); }), TX(6498), Value((((Jmod(e_49274, 3.0) + 1.0) == 4.0) ? 1.0 : (Jmod(e_49274, 3.0) + 1.0))), ({ Value t102010 = listed({TX(6493), TX(6494), TX(6492)}); element(t102010, Jmod((e_49274 + 1.0), 3.0)); }), ((std::sin(u_49275) > 0.0) ? TX(959) : TX(61)), Value((truthy(double(i32(e_49274) & i32(1.0))) ? 1.0 : (-1.0)))})}; invoke(t102005, NM(125), SITE(67162), t102006, uint32_t(3)); }); });
}
} }
} else {
if (((less(get(get(K_49262, NM(120), SITE(67163)), NM(104), SITE(67164)), Value(9.0), 1) && less(get(get(K_49262, NM(120), SITE(67165)), NM(103), SITE(67166)), Value(0.2), 0)) && less(get(get(K_49262, NM(171), SITE(67167)), NM(352), SITE(67168)), Value((-14.0)), 1))) {
{ double e_49276 = 0.0;
for (; (e_49276 < 5.0); (e_49276 = (e_49276 + 1.0))) {
{
Value x_49277 = ({ Value t102012 = listed({Value((-24.0)), Value((-17.0)), Value((-10.0)), Value(10.0), Value(18.0)}); element(t102012, e_49276); }); Value U2_49278 = F6_49269;
(void)({ const Value t102013 = U2_49278; ({ const Value t102014[] = {listed({listed({listed({Value((num(x_49277) - 2.0)), Value(0.0)}), listed({Value((num(x_49277) - 2.0)), Value(2.5)})})}), get(P14_49265, NM(239), SITE(67169)), Value(1.1)}; invoke(t102013, NM(246), SITE(67170), t102014, uint32_t(3)); }); });
(void)({ const Value t102015 = U2_49278; ({ const Value t102016[] = {listed({listed({Value((num(x_49277) - 3.6)), Value(2.2)}), listed({Value((num(x_49277) - 2.0)), Value(3.0)}), listed({Value((num(x_49277) - 0.4)), Value(2.2)})}), ({ Value t102017 = listed({listed({Value(196.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(70.0), Value(110.0), Value(92.0)})}); element(t102017, Jmod(e_49276, 3.0)); })}; invoke(t102015, NM(245), SITE(67171), t102016, uint32_t(2)); }); });
(void)({ const Value t102018 = U2_49278; ({ const Value t102019[] = {Value((num(x_49277) - 2.7)), Value(0.68), Value(1.4), Value(0.08), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t102018, NM(82), SITE(67172), t102019, uint32_t(5)); }); });
(void)({ const Value t102020[] = {K_49262, ({ Obj* t102021 = object(2); copyInto(t102021, i_49263); t102021->put(NM(77), add(add(get(i_49263, NM(77), SITE(67173)), Value(2.0)), x_49277)); Value{t102021}; }), Value((fz_49268 - 0.3)), listed({listed({Value((-3.0)), made(SHAPE(1243), {TX(866), TX(1044), Value(1.0), TX(623)})}), listed({Value((-1.0)), made(SHAPE(1244), {TX(866), TX(1044), Value((-1.0))}), Value(7.0)})})}; call(G.people_527, undefined, t102020, uint32_t(4)); });
}
} }
} else {
(void)({ const Value t102022[] = {K_49262, i_49263, Value(fz_49268), listed({listed({Value((-12.0)), made(SHAPE(1241), {Value(1.0), Value((num(get(K_49262, NM(123), SITE(67174))) * 5.0))})}), listed({Value(8.0), made(SHAPE(551), {TX(61)})}), listed({Value(14.0), made(SHAPE(551), {TX(59)})})})}; call(G.people_527, undefined, t102022, uint32_t(4)); });
}
}
(void)({ const Value t102023 = P14_49265; ({ const Value t102024[] = {Value((-10.0)), Value(2.0), Value(14.0), G.WARM4_394, Value(0.28)}; invoke(t102023, NM(259), SITE(67175), t102024, uint32_t(5)); }); });
(void)({ const Value t102025 = P14_49265; ({ const Value t102026[] = {Value(12.0), Value(2.0), Value(14.0), G.WARM4_394, Value(0.28)}; invoke(t102025, NM(259), SITE(67176), t102026, uint32_t(5)); }); });
return undefined;
}
// gondola 13737
Value w7324(const Call& c) { (void)c;     Value K_49508 = c[0]; Value i_49509 = c[1]; Value T4_49510 = c[2]; 
(void)f242(K_49508, i_49509, T4_49510, 0.0);
return undefined;
}
// function 17325
Value w7567(const Call& c) { Globals& G = *now_; (void)c;   const Value k_51279 = c.fn->held_()[0];  Value K_51280 = c[0]; Value i_51281 = c[1]; Value T4_51282 = c[2]; 
if (less(({ const Value t107717[] = {K_51280, i_51281}; call(G.inPit_629, undefined, t107717, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t107718 = G.sights2_579; const Value t107719 = element(t107718, k_51279); ({ const Value t107720[] = {K_51280, i_51281, T4_51282}; call(t107719, t107718, t107720, uint32_t(3)); }); });
} else {
(void)({ const Value t107721 = G.sights2_579; ({ Arr* t107722 = array(2); t107722->push(K_51280); spread(t107722, ({ const Value t107723[] = {K_51280, i_51281, T4_51282, Value((104.0 + (40.0 * num(({ const Value t107724 = T4_51282; ({ const Value t107725[] = {Value(40.0)}; invoke(t107724, NM(126), SITE(70982), t107725, uint32_t(1)); }); })))))}; call(G.move_627, undefined, t107723, uint32_t(4)); })); const Value t107722r = invoke(t107721, NM(2673), SITE(70983), t107722->a, uint32_t(t107722->n)); keep(t107722); t107722r; }); });
}
return undefined;
}
// P3 20117
Value w7708(const Call& c) { Globals& G = *now_; (void)c;     Value t_51910 = c[0]; 
return (G.DOM_713 ? ({ const Value t109217[] = {t_51910}; construct(global(NM(369), SITE(71893)), t109217, uint32_t(1)); }) : t_51910);
}
// rgba 20586
Value w7733(const Call& c) { (void)c;     Value c2_51981 = c[0]; Value a2_51982 = c[1]; 
return glue({TX(85), element(c2_51981, 0.0), TX(1), element(c2_51981, 1.0), TX(1), element(c2_51981, 2.0), TX(1), ({ const Value t109378 = Value(Jmax(0.0, Jmin(1.0, num(a2_51982)))); ({ const Value t109379[] = {Value(3.0)}; invoke(t109378, NM(174), SITE(71976), t109379, uint32_t(1)); }); }), TX(21)});
}
// ask 22648
Value w7927(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_52865 = c[0]; 
Value T4_52866 = get(self, NM(830), SITE(74294)); Value s2_52867 = get(T4_52866, NM(77), SITE(74295)); Value v_52868 = get(T4_52866, NM(167), SITE(74296));
if (less(side7_52865, Value(0.0), 1)) {
{
if (equal(get(self, NM(135), SITE(74297)), null)) {
{
bool ok2_52869 = less(get(self, NM(183), SITE(74298)), Value(0.0), 1);
(void)({ const double t111623 = Jmax(0.0, (num(get(self, NM(183), SITE(74299))) - 1.0)); set(self, NM(183), Value(t111623), SITE(74300)); t111623; });
return Value(ok2_52869);
}
}
if (less(get(self, NM(135), SITE(74301)), Value(0.0), 1)) {
{
({ const Value t111624 = self; const Value t111626 = get(t111624, NM(135), SITE(74302)); const double t111627 = (num(t111626) - 1.0); set(t111624, NM(135), Value(t111627), SITE(74303)); t111627; });
return Value(true);
}
}
if (truthy(get(self, NM(382), SITE(74304)))) {
return Value(false);
}
(void)({ const Value t111628 = null; set(self, NM(135), t111628, SITE(74305)); t111628; });
(void)({ const double t111629 = Jmax(0.0, (num(get(self, NM(115), SITE(74306))) - 1.0)); set(self, NM(183), Value(t111629), SITE(74307)); t111629; });
return Value(true);
}
}
if (!equal(get(self, NM(135), SITE(74308)), null)) {
{
if (({ Value t111632 = add(get(self, NM(135), SITE(74309)), Value(1.0)); less(t111632, ({ const Value t111630 = self; ({ const Value t111631[] = {s2_52867, v_52868}; invoke(t111630, NM(1736), SITE(74310), t111631, uint32_t(2)); }); }), 3); })) {
return Value(false);
}
({ const Value t111633 = self; const Value t111635 = get(t111633, NM(135), SITE(74311)); const double t111636 = (num(t111635) + 1.0); set(t111633, NM(135), Value(t111636), SITE(74312)); t111636; });
return Value(true);
}
}
if (({ Value t111637 = get(self, NM(183), SITE(74313)); less(t111637, Value((num(get(self, NM(115), SITE(74314))) - 1.0)), 0); })) {
{
({ const Value t111638 = self; const Value t111640 = get(t111638, NM(183), SITE(74315)); const double t111641 = (num(t111640) + 1.0); set(t111638, NM(183), Value(t111641), SITE(74316)); t111641; });
return Value(true);
}
}
if (!equal(({ const Value t111642 = self; ({ const Value t111643[] = {s2_52867, ({ const Value t111644 = self; ({ const Value t111645[] = {v_52868, Value(1.35)}; invoke(t111644, NM(398), SITE(74317), t111645, uint32_t(2)); }); })}; invoke(t111642, NM(505), SITE(74318), t111643, uint32_t(2)); }); }), null)) {
{
(void)({ const Value t111646 = get(T4_52866, NM(123), SITE(74319)); set(self, NM(1186), t111646, SITE(74320)); t111646; });
return Value(false);
}
}
(void)({ const double t111647 = 0.0; set(self, NM(135), Value(t111647), SITE(74321)); t111647; });
return Value(true);
}
// do 22879
Value w7941(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value beside5_52992 = c.fn->held_()[0]; const Value H6_52993 = c.fn->held_()[1]; const Value how_52989 = c.fn->held_()[2]; const Value why_52990 = c.fn->held_()[3];  Value q2_52994 = c[0]; 
if (truthy(({ const Value t111935 = beside5_52992; !truthy(t111935) ? t111935 : Value(({ Value t111934 = get(q2_52994, NM(77), SITE(74624)); less(t111934, Value(({ Value t111933 = get(get(self, NM(830), SITE(74625)), NM(77), SITE(74626)); (num(t111933) - (num(({ Value t111932 = get(q2_52994, NM(58), SITE(74627)); add(t111932, get(get(self, NM(830), SITE(74628)), NM(58), SITE(74629))); })) / 2.0)); })), 0); })); }))) {
return undefined;
}
(void)({ const Value t111936 = H6_52993; ({ const Value t111937[] = {q2_52994, ({ const Value t111938 = H6_52993; ({ const Value t111939[] = {how_52989}; invoke(t111938, NM(1324), SITE(74630), t111939, uint32_t(1)); }); }), why_52990}; invoke(t111936, NM(2683), SITE(74631), t111937, uint32_t(3)); }); });
(void)({ const double t111940 = Jmax(num(get(q2_52994, NM(204), SITE(74632))), 0.7); set(q2_52994, NM(204), Value(t111940), SITE(74633)); t111940; });
return undefined;
}
// pocket 24851
Value w8045(const Call& c) { Globals& G = *now_; (void)c;     Value t_53739 = c[0]; 
Value u_53740 = ({ const Value t114552[] = {t_53739, Value(13.0), Value(5.0), Value(1.0)}; call(G.tog_857, undefined, t114552, uint32_t(4)); });
return made(SHAPE(1365), {({ const Value t114553[] = {Value(0.05), Value((-0.03)), u_53740}; call(G.mix4_855, undefined, t114553, uint32_t(3)); }), Value(0.885), ({ Value t114556 = ({ const Value t114554[] = {Value((-0.07)), Value(0.0), u_53740}; call(G.mix4_855, undefined, t114554, uint32_t(3)); }); add(t114556, Value((0.008 * num(({ const Value t114555[] = {Value((num(t_53739) * 0.8))}; call(G.sin2_846, undefined, t114555, uint32_t(1)); }))))); }), listed({Value(0.035), Value((-0.4))}), listed({Value(0.07), Value((-0.42))}), Value(1.0), listed({listed({({ const Value t114557[] = {Value(0.17), Value(0.1), u_53740}; call(G.mix4_855, undefined, t114557, uint32_t(3)); }), Value(0.0)}), listed({({ const Value t114558[] = {Value((-0.03)), Value((-0.09)), u_53740}; call(G.mix4_855, undefined, t114558, uint32_t(3)); }), Value(0.0)})}), Value((0.05 * num(({ const Value t114559[] = {Value((num(t_53739) * 0.3))}; call(G.sin2_846, undefined, t114559, uint32_t(1)); }))))});
}
// punch 24981
Value w8108(const Call& c) { Globals& G = *now_; (void)c;     Value t_53825 = c[0]; 
Value u_53826 = ({ const Value t114712[] = {Value(0.0), ({ const Value t114713[] = {Value((num(t_53825) * 7.0))}; call(G.sin2_846, undefined, t114713, uint32_t(1)); })}; call(G.max2_849, undefined, t114712, uint32_t(2)); });
return made(SHAPE(1388), {listed({Value((0.24 + (0.3 * num(u_53826)))), Value((-0.04))}), listed({Value((0.24 + (0.3 * num(({ const Value t114714[] = {Value(0.0), Value((-num(({ const Value t114715[] = {Value((num(t_53825) * 7.0))}; call(G.sin2_846, undefined, t114715, uint32_t(1)); }))))}; call(G.max2_849, undefined, t114714, uint32_t(2)); }))))), Value((-0.06))}), Value(0.1), Value((0.06 * num(({ const Value t114716[] = {Value((num(t_53825) * 7.0))}; call(G.sin2_846, undefined, t114716, uint32_t(1)); })))), listed({listed({Value(0.18), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})})});
}
// function 27994
Value w8201(const Call& c) { (void)c;   const Value x_54070 = c.fn->held_()[0]; const Value k_54069 = c.fn->held_()[1]; const Value y_54071 = c.fn->held_()[2];  Value p_54072 = c[0]; 
return listed({add(x_54070, Value(((num(element(p_54072, 0.0)) - num(x_54070)) * num(k_54069)))), (less(element(p_54072, 1.0), Value(0.01), 0) ? element(p_54072, 1.0) : add(y_54071, Value(((num(element(p_54072, 1.0)) - num(y_54071)) * num(k_54069)))))});
}
// function 29238
Value w8259(const Call& c) { Globals& G = *now_; (void)c;   const Value i_54310 = c.fn->held_()[0]; const Value X_54303 = c.fn->held_()[1]; const Value R3_54306 = c.fn->held_()[2];  Value d_54311 = c[0]; 
return Value(({ double t115560 = std::fabs(((({ Value t115559 = get(i_54310, NM(77), SITE(78146)); (num(t115559) - num(get(G.STOP_674, NM(100), SITE(78147)))); }) - num(d_54311)) - num(X_54303))); less(Value(t115560), add(R3_54306, Value(8.0)), 0); }));
}
// tight 29379
Value w8288(const Call& c) { Globals& G = *now_; (void)c;     Value len2_54406 = c[0]; 
return ({ const Value t115752[] = {Value(1.9), Value((0.92 * num(len2_54406)))}; call(G.max5_998, undefined, t115752, uint32_t(2)); });
}
// bark 35025
Value w8482(const Call& c) { Globals& G = *now_; (void)c;     Value S37_55047 = c[0]; Value d_55048 = c[1]; Value t118140 = c[2]; if (t118140.undef()) t118140 = Value((-16.0)); Value dB_55049 = t118140; 
return ({ const Value t118141 = S37_55047; ({ const Value t118142[] = {(truthy(({ const Value t118145 = G.SMALL2_1129; ({ const Value t118146[] = {get(d_55048, NM(946), SITE(80308))}; invoke(t118145, NM(57), SITE(80309), t118146, uint32_t(1)); }); })) ? TX(6730) : ({ const Value t118143 = S37_55047; ({ const Value t118144[] = {TX(6731), TX(4379), TX(6732)}; invoke(t118143, NM(919), SITE(80307), t118144, uint32_t(3)); }); })), dB_55049, d_55048}; invoke(t118141, NM(902), SITE(80310), t118142, uint32_t(3)); }); });
}
// function 35444
static Sleeper g8494(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55079 = c[0]; 
Value a2_55080 = ({ const Value t118328 = S37_55079; ({ const Value t118329[] = {({ const Value t118330 = S37_55079; ({ const Value t118331[] = {TX(39), TX(672), TX(912), TX(671)}; invoke(t118330, NM(919), SITE(80445), t118331, uint32_t(4)); }); })}; invoke(t118328, NM(920), SITE(80446), t118329, uint32_t(1)); }); }); Value b_55081 = ({ const Value t118332 = S37_55079; ({ const Value t118333[] = {TX(1814), get(S37_55079, NM(7), SITE(80447)), add(get(S37_55079, NM(108), SITE(80448)), Value(0.1))}; invoke(t118332, NM(927), SITE(80449), t118333, uint32_t(3)); }); });
(void)({ const Value t118334 = TX(693); set(a2_55080, NM(57), t118334, SITE(80450)); t118334; });
(void)(co_await Each{({ const Value t118335 = a2_55080; ({ const Value t118336[] = {Value((num(get(S37_55079, NM(7), SITE(80451))) - 0.1)), get(S37_55079, NM(108), SITE(80452))}; invoke(t118335, NM(918), SITE(80453), t118336, uint32_t(2)); }); })});
(void)({ const double t118337 = 1.0; set(a2_55080, NM(114), Value(t118337), SITE(80454)); t118337; });
Value t_55082 = ({ const Value t118338 = S37_55079; ({ const Value t118339[] = {Value(25.0), Value(60.0)}; invoke(t118338, NM(115), SITE(80455), t118339, uint32_t(2)); }); });
(void)({ const Value t118340 = TX(866); set(a2_55080, NM(458), t118340, SITE(80456)); t118340; });
{ double u_55083 = 0.0;
for (; less(Value(u_55083), t_55082, 0); (void)(u_55083 = (u_55083 + 8.0))) {
{
(void)(co_await Each{({ const Value t118342 = a2_55080; ({ const Value t118343[] = {TX(1010), Value(0.8), made(SHAPE(104), {TX(693)})}; invoke(t118342, NM(922), SITE(80457), t118343, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118344 = a2_55080; ({ const Value t118345[] = {TX(866), Value(7.0), made(SHAPE(104), {TX(693)})}; invoke(t118344, NM(922), SITE(80458), t118345, uint32_t(3)); }); })});
}
} }
if (truthy(({ const Value t118346 = S37_55079; ({ const Value t118347[] = {Value(0.4)}; invoke(t118346, NM(221), SITE(80459), t118347, uint32_t(1)); }); }))) {
{
(void)({ const Value t118348 = a2_55080; ({ const Value t118349[] = {TX(1007), Value((-26.0))}; invoke(t118348, NM(967), SITE(80460), t118349, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118350 = a2_55080; ({ const Value t118351[] = {TX(1011), ({ const Value t118352 = S37_55079; ({ const Value t118353[] = {Value(8.0), Value(20.0)}; invoke(t118352, NM(115), SITE(80461), t118353, uint32_t(2)); }); })}; invoke(t118350, NM(922), SITE(80462), t118351, uint32_t(2)); }); })});
(void)({ const Value t118354 = S37_55079; ({ const Value t118355[] = {TX(986), Value((-28.0)), a2_55080}; invoke(t118354, NM(902), SITE(80463), t118355, uint32_t(3)); }); });
}
}
(void)({ const double t118356 = 0.0; set(a2_55080, NM(458), Value(t118356), SITE(80464)); t118356; });
(void)({ const Value t118357 = TX(61); set(a2_55080, NM(113), t118357, SITE(80465)); t118357; });
(void)(co_await Each{({ const Value t118358 = a2_55080; ({ const Value t118359[] = {TX(730), Value(3.0)}; invoke(t118358, NM(922), SITE(80466), t118359, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118360 = a2_55080; invoke(t118360, NM(924), SITE(80467), nullptr, uint32_t(0)); })});
(void)({ const bool t118361 = true; set(b_55081, NM(928), Value(t118361), SITE(80468)); t118361; });
co_return undefined;
}
Value w8494(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8494(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wait 37434
static Sleeper g8625(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value secs_55519 = c[0]; 
Value t_55520 = Value(0.0);
while (less(t_55520, secs_55519, 0)) {
(void)(t_55520 = ({ Value t120798 = t_55520; add(t120798, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w8625(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8625(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// near3 37610
Value w8654(const Call& c) { Globals& G = *now_; (void)c;     Value g_55587 = c[0]; Value s2_55588 = c[1]; Value z_55589 = c[2]; Value w_55590 = c[3]; Value more7_55591 = c[4]; 
double X_55592 = (num(s2_55588) - num(get(g_55587, NM(77), SITE(82489)))); double Y_55593 = ({ double t121056 = (30.0 - num(z_55589)); (t121056 - num(get(g_55587, NM(854), SITE(82490)))); }); Value a2_55594 = ({ const Value t121057 = get(g_55587, NM(602), SITE(82491)); truthy(t121057) ? t121057 : Value(0.0); }); double c2_55595 = std::cos(num(a2_55594)); double q2_55596 = std::sin(num(a2_55594));
return Value((less(({ const Value t121058[] = {Value(((Y_55593 * c2_55595) - (X_55592 * q2_55596)))}; call(G.abs7_1164, undefined, t121058, uint32_t(1)); }), w_55590, 0) && ({ Value t121060 = ({ const Value t121059[] = {Value(((X_55592 * c2_55595) + (Y_55593 * q2_55596)))}; call(G.abs7_1164, undefined, t121059, uint32_t(1)); }); less(t121060, add(Value((num(get(g_55587, NM(58), SITE(82492))) / 2.0)), more7_55591), 0); })));
}
// helicopter 38911
Value w8840(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56538 = c[0]; Value x_56539 = c[1]; Value y_56540 = c[2]; Value m3_56541 = c[3]; Value d_56542 = c[4]; Value o_56543 = c[5]; 
double k_56544 = Jmax(num(m3_56541), 0.8);
(void)({ const Value t123131 = c2_56538; invoke(t123131, NM(31), SITE(84092), nullptr, uint32_t(0)); });
(void)({ const Value t123132 = c2_56538; ({ const Value t123133[] = {x_56539, y_56540}; invoke(t123132, NM(180), SITE(84093), t123133, uint32_t(2)); }); });
(void)({ const Value t123134 = c2_56538; ({ const Value t123135[] = {Value((num(d_56542) * 0.07))}; invoke(t123134, NM(556), SITE(84094), t123135, uint32_t(1)); }); });
(void)({ const Value t123136 = c2_56538; ({ const Value t123137[] = {Value((num(d_56542) * k_56544)), Value(k_56544)}; invoke(t123136, NM(155), SITE(84095), t123137, uint32_t(2)); }); });
(void)({ const Value t123140 = ({ const Value t123138 = o_56543; ({ const Value t123139[] = {(less(get(o_56543, NM(990), SITE(84096)), Value(0.5), 0) ? listed({Value(204.0), Value(60.0), Value(46.0)}) : listed({Value(226.0), Value(190.0), Value(60.0)}))}; invoke(t123138, NM(173), SITE(84097), t123139, uint32_t(1)); }); }); set(c2_56538, NM(25), t123140, SITE(84098)); t123140; });
(void)({ const Value t123141 = get(o_56543, NM(239), SITE(84099)); set(c2_56538, NM(158), t123141, SITE(84100)); t123141; });
(void)({ const double t123142 = (0.7 / k_56544); set(c2_56538, NM(162), Value(t123142), SITE(84101)); t123142; });
(void)({ const Value t123143 = c2_56538; invoke(t123143, NM(159), SITE(84102), nullptr, uint32_t(0)); });
(void)({ const Value t123144 = c2_56538; ({ const Value t123145[] = {Value(2.9), Value(0.5)}; invoke(t123144, NM(166), SITE(84103), t123145, uint32_t(2)); }); });
(void)({ const Value t123146 = c2_56538; ({ const Value t123147[] = {Value(2.7), Value((-1.0)), Value(1.1), Value((-1.2))}; invoke(t123146, NM(212), SITE(84104), t123147, uint32_t(4)); }); });
(void)({ const Value t123148 = c2_56538; ({ const Value t123149[] = {Value((-1.2)), Value((-1.1))}; invoke(t123148, NM(165), SITE(84105), t123149, uint32_t(2)); }); });
(void)({ const Value t123150 = c2_56538; ({ const Value t123151[] = {Value((-6.0)), Value((-0.6))}; invoke(t123150, NM(165), SITE(84106), t123151, uint32_t(2)); }); });
(void)({ const Value t123152 = c2_56538; ({ const Value t123153[] = {Value((-6.6)), Value((-1.8))}; invoke(t123152, NM(165), SITE(84107), t123153, uint32_t(2)); }); });
(void)({ const Value t123154 = c2_56538; ({ const Value t123155[] = {Value((-6.1)), Value((-1.8))}; invoke(t123154, NM(165), SITE(84108), t123155, uint32_t(2)); }); });
(void)({ const Value t123156 = c2_56538; ({ const Value t123157[] = {Value((-5.4)), Value((-0.2))}; invoke(t123156, NM(165), SITE(84109), t123157, uint32_t(2)); }); });
(void)({ const Value t123158 = c2_56538; ({ const Value t123159[] = {Value((-1.3)), Value(0.7)}; invoke(t123158, NM(165), SITE(84110), t123159, uint32_t(2)); }); });
(void)({ const Value t123160 = c2_56538; ({ const Value t123161[] = {Value(1.2), Value(1.2), Value(2.9), Value(0.5)}; invoke(t123160, NM(212), SITE(84111), t123161, uint32_t(4)); }); });
(void)({ const Value t123162 = c2_56538; invoke(t123162, NM(161), SITE(84112), nullptr, uint32_t(0)); });
(void)({ const Value t123163 = c2_56538; invoke(t123163, NM(163), SITE(84113), nullptr, uint32_t(0)); });
(void)({ const Value t123166 = ({ const Value t123164 = o_56543; ({ const Value t123165[] = {listed({Value(58.0), Value(74.0), Value(86.0)})}; invoke(t123164, NM(173), SITE(84114), t123165, uint32_t(1)); }); }); set(c2_56538, NM(25), t123166, SITE(84115)); t123166; });
(void)({ const Value t123167 = c2_56538; invoke(t123167, NM(159), SITE(84116), nullptr, uint32_t(0)); });
(void)({ const Value t123168 = c2_56538; ({ const Value t123169[] = {Value(2.6), Value((-0.1))}; invoke(t123168, NM(166), SITE(84117), t123169, uint32_t(2)); }); });
(void)({ const Value t123170 = c2_56538; ({ const Value t123171[] = {Value(2.2), Value((-0.95)), Value(1.2), Value((-0.98))}; invoke(t123170, NM(212), SITE(84118), t123171, uint32_t(4)); }); });
(void)({ const Value t123172 = c2_56538; ({ const Value t123173[] = {Value(0.5), Value((-0.98))}; invoke(t123172, NM(165), SITE(84119), t123173, uint32_t(2)); }); });
(void)({ const Value t123174 = c2_56538; ({ const Value t123175[] = {Value(0.5), Value((-0.1))}; invoke(t123174, NM(165), SITE(84120), t123175, uint32_t(2)); }); });
(void)({ const Value t123176 = c2_56538; invoke(t123176, NM(164), SITE(84121), nullptr, uint32_t(0)); });
(void)({ const Value t123177 = c2_56538; ({ const Value t123178[] = {Value((-0.9)), Value((-0.9)), Value(1.1), Value(0.7)}; invoke(t123177, NM(214), SITE(84122), t123178, uint32_t(4)); }); });
(void)({ const Value t123179 = c2_56538; invoke(t123179, NM(161), SITE(84123), nullptr, uint32_t(0)); });
(void)({ const Value t123180 = c2_56538; invoke(t123180, NM(159), SITE(84124), nullptr, uint32_t(0)); });
(void)({ const Value t123181 = c2_56538; ({ const Value t123182[] = {Value((-6.3)), Value((-1.3)), Value(0.75), Value(0.0), Value(G.TAU20_1192)}; invoke(t123181, NM(175), SITE(84125), t123182, uint32_t(5)); }); });
(void)({ const Value t123183 = c2_56538; ({ const Value t123184[] = {Value((-1.6)), Value(1.6)}; invoke(t123183, NM(166), SITE(84126), t123184, uint32_t(2)); }); });
(void)({ const Value t123185 = c2_56538; ({ const Value t123186[] = {Value(2.2), Value(1.6)}; invoke(t123185, NM(165), SITE(84127), t123186, uint32_t(2)); }); });
(void)({ const Value t123187 = c2_56538; ({ const Value t123188[] = {Value((-0.6)), Value(0.9)}; invoke(t123187, NM(166), SITE(84128), t123188, uint32_t(2)); }); });
(void)({ const Value t123189 = c2_56538; ({ const Value t123190[] = {Value((-0.7)), Value(1.6)}; invoke(t123189, NM(165), SITE(84129), t123190, uint32_t(2)); }); });
(void)({ const Value t123191 = c2_56538; ({ const Value t123192[] = {Value(1.2), Value(0.9)}; invoke(t123191, NM(166), SITE(84130), t123192, uint32_t(2)); }); });
(void)({ const Value t123193 = c2_56538; ({ const Value t123194[] = {Value(1.3), Value(1.6)}; invoke(t123193, NM(165), SITE(84131), t123194, uint32_t(2)); }); });
(void)({ const Value t123195 = c2_56538; ({ const Value t123196[] = {Value(0.0), Value((-1.2))}; invoke(t123195, NM(166), SITE(84132), t123196, uint32_t(2)); }); });
(void)({ const Value t123197 = c2_56538; ({ const Value t123198[] = {Value(0.0), Value((-1.8))}; invoke(t123197, NM(165), SITE(84133), t123198, uint32_t(2)); }); });
(void)({ const Value t123199 = c2_56538; invoke(t123199, NM(163), SITE(84134), nullptr, uint32_t(0)); });
double w_56545 = (5.4 * std::cos((num(get(o_56543, NM(123), SITE(84135))) * 31.0)));
(void)({ const double t123200 = 0.35; set(c2_56538, NM(45), Value(t123200), SITE(84136)); t123200; });
(void)({ const Value t123201 = get(o_56543, NM(239), SITE(84137)); set(c2_56538, NM(25), t123201, SITE(84138)); t123201; });
(void)({ const Value t123202 = c2_56538; ({ const Value t123203[] = {Value((-5.4)), Value((-1.92)), Value(10.8), Value(0.16)}; invoke(t123202, NM(44), SITE(84139), t123203, uint32_t(4)); }); });
(void)({ const double t123204 = 1.0; set(c2_56538, NM(45), Value(t123204), SITE(84140)); t123204; });
(void)({ const Value t123205 = c2_56538; invoke(t123205, NM(159), SITE(84141), nullptr, uint32_t(0)); });
(void)({ const Value t123206 = c2_56538; ({ const Value t123207[] = {Value((-w_56545)), Value((-1.85))}; invoke(t123206, NM(166), SITE(84142), t123207, uint32_t(2)); }); });
(void)({ const Value t123208 = c2_56538; ({ const Value t123209[] = {Value(w_56545), Value((-1.85))}; invoke(t123208, NM(165), SITE(84143), t123209, uint32_t(2)); }); });
(void)({ const Value t123210 = c2_56538; invoke(t123210, NM(163), SITE(84144), nullptr, uint32_t(0)); });
(void)({ const Value t123211 = c2_56538; invoke(t123211, NM(38), SITE(84145), nullptr, uint32_t(0)); });
if (less(get(o_56543, NM(203), SITE(84146)), Value(0.1), 1)) {
(void)({ const Value t123212[] = {c2_56538, x_56539, y_56540, o_56543}; call(G.blink_1195, undefined, t123212, uint32_t(4)); });
}
return undefined;
}
// dots 39026
Value w8845(const Call& c) { Globals& G = *now_; (void)c;     Value x02_56573 = c[0]; Value x12_56574 = c[1]; Value y02_56575 = c[2]; Value y12_56576 = c[3]; Value g_56577 = c[4]; Value sd_56578 = c[5]; 
Value t_56579 = TX(2);
{ double j_56580 = 0.0; Value y_56581 = y02_56575;
for (; less(y_56581, y12_56576, 0); (void)(y_56581 = ({ Value t123292 = y_56581; add(t123292, Value((num(g_56577) * 0.8))); })), (j_56580 = (j_56580 + 1.0))) {
{ double i_56582 = 0.0; Value x_56583 = add(x02_56573, Value(((double(i32(j_56580) & i32(1.0)) * num(g_56577)) / 2.0)));
for (; less(x_56583, x12_56574, 0); (void)(x_56583 = add(x_56583, g_56577)), (i_56582 = (i_56582 + 1.0))) {
{
Value X_56584 = ({ Value t123297 = x_56583; add(t123297, Value(({ double t123296 = (num(g_56577) * 0.4); (t123296 * (num(({ const Value t123295[] = {sd_56578, Value(i_56582), Value(j_56580)}; call(G.hash_226, undefined, t123295, uint32_t(3)); })) - 0.5)); }))); }); Value Y_56585 = ({ Value t123300 = y_56581; add(t123300, Value(({ double t123299 = (num(g_56577) * 0.3); (t123299 * (num(({ const Value t123298[] = {sd_56578, Value(i_56582), Value(j_56580), Value(2.0)}; call(G.hash_226, undefined, t123298, uint32_t(4)); })) - 0.5)); }))); }); double r_56586 = (num(g_56577) * (0.2 + (0.1 * num(({ const Value t123301[] = {sd_56578, Value(i_56582), Value(j_56580), Value(3.0)}; call(G.hash_226, undefined, t123301, uint32_t(4)); })))));
(void)(t_56579 = ({ Value t123318 = t_56579; add(t123318, glue({TX(1643), ({ const Value t123302 = add(X_56584, Value(r_56586)); ({ const Value t123303[] = {Value(3.0)}; invoke(t123302, NM(174), SITE(84189), t123303, uint32_t(1)); }); }), TX(197), ({ const Value t123304 = Y_56585; ({ const Value t123305[] = {Value(3.0)}; invoke(t123304, NM(174), SITE(84190), t123305, uint32_t(1)); }); }), TX(1894), ({ const Value t123306 = X_56584; ({ const Value t123307[] = {Value(3.0)}; invoke(t123306, NM(174), SITE(84191), t123307, uint32_t(1)); }); }), TX(197), ({ const Value t123308 = add(Y_56585, Value((r_56586 * 0.8))); ({ const Value t123309[] = {Value(3.0)}; invoke(t123308, NM(174), SITE(84192), t123309, uint32_t(1)); }); }), TX(1894), ({ const Value t123310 = Value((num(X_56584) - r_56586)); ({ const Value t123311[] = {Value(3.0)}; invoke(t123310, NM(174), SITE(84193), t123311, uint32_t(1)); }); }), TX(197), ({ const Value t123312 = Y_56585; ({ const Value t123313[] = {Value(3.0)}; invoke(t123312, NM(174), SITE(84194), t123313, uint32_t(1)); }); }), TX(1894), ({ const Value t123314 = X_56584; ({ const Value t123315[] = {Value(3.0)}; invoke(t123314, NM(174), SITE(84195), t123315, uint32_t(1)); }); }), TX(197), ({ const Value t123316 = Value((num(Y_56585) - (r_56586 * 0.8))); ({ const Value t123317[] = {Value(3.0)}; invoke(t123316, NM(174), SITE(84196), t123317, uint32_t(1)); }); }), TX(3696)})); }));
}
} }
} }
return t_56579;
}
// function 39899
Value w8872(const Call& c) { (void)c;     Value q2_56734 = c[0]; 
return get(q2_56734, NM(83), SITE(84498));
}
// function 44802
Value w9013(const Call& c) { (void)c;   const double n3_57223 = num(c.fn->held_()[0]); const Value q2_57219 = c.fn->held_()[1]; const Value L3_57225 = c.fn->held_()[2];  const Value t124630 = listOf(c[0]); Value x_57240 = element(t124630, 0.0); Value y_57241 = element(t124630, 1.0); Value r_57242 = element(t124630, 2.0); Value i_57243 = c[1]; 
const Value t124631 = listOf(f9012((num(i_57243) / n3_57223), L3_57225)); Value X_57244 = element(t124631, 0.0); Value Y_57245 = element(t124631, 1.0);
return listed({add(x_57240, Value(({ double t124632 = (num(X_57244) - num(x_57240)); (t124632 * num(get(q2_57219, NM(635), SITE(85072)))); }))), add(y_57241, Value(({ double t124633 = (num(Y_57245) - num(y_57241)); (t124633 * num(get(q2_57219, NM(635), SITE(85073)))); }))), r_57242});
}
// racer 44809
Value w9018(const Call& c) { Globals& G = *now_; (void)c;     Value i_57252 = c[0]; Value coat3_57253 = c[1]; Value bare6_57254 = c[2]; 
return ({ Obj* t124640 = object(4); t124640->put(NM(133), TX(6926)); t124640->put(NM(132), TX(6927)); t124640->put(NM(143), (truthy(bare6_57254) ? null : TX(1565))); copyInto(t124640, ({ const Value t124641[] = {i_57252, coat3_57253}; call(G.dress_1334, undefined, t124641, uint32_t(2)); })); Value{t124640}; });
}
// mix 46188
Value w9072(const Call& c) { Globals& G = *now_; (void)c;      
return G.mix6_1490;
}
// lanes2 46418
Value f9147(Value X_57453, Value w_57397) { Globals& G = *now_; 
Value q2_57454 = ({ const Value t125043 = w_57397; ({ const Value t125044[] = {X_57453}; invoke(t125043, NM(116), SITE(85332), t125044, uint32_t(1)); }); });
return listed({({ const Value t125045[] = {q2_57454, Value(1.0)}; call(G.lanesOf_241, undefined, t125045, uint32_t(2)); }), ({ const Value t125046[] = {q2_57454, Value((-1.0))}; call(G.lanesOf_241, undefined, t125046, uint32_t(2)); }), q2_57454});
}
// function 46623
Value w9180(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_57640 = c.fn->held_()[0]; const Value j_57639 = c.fn->held_()[1]; const Value dirt2_57647 = c.fn->held_()[2]; const Value area5_57643 = c.fn->held_()[3];  Value h4_57666 = c[0]; 
Value X_57667 = add(S03_57640, Value(({ Value t125423 = ({ const Value t125422[] = {Value(0.0)}; call(h4_57666, undefined, t125422, uint32_t(1)); }); (num(t125423) * G.CELL7_1340); }))); Value o_57668 = ({ Value t125425 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t125425, double(i32((num(({ const Value t125424[] = {Value(1.0)}; call(h4_57666, undefined, t125424, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double r_57669 = (0.3 + (0.35 * num(({ const Value t125426[] = {Value(2.0)}; call(h4_57666, undefined, t125426, uint32_t(1)); })))); Value id_57670 = ({ double t125429 = (num(j_57639) * 3.0); add(Value(t125429), ({ const Value t125427[] = {Value((num(({ const Value t125428[] = {Value(3.0)}; call(h4_57666, undefined, t125428, uint32_t(1)); })) * 900.0))}; call(G.floor4_1344, undefined, t125427, uint32_t(1)); })); });
if ((!truthy(({ const Value t125430[] = {Value((num(X_57667) - 2.0))}; call(dirt2_57647, undefined, t125430, uint32_t(1)); })) || !truthy(({ const Value t125431[] = {add(X_57667, Value(2.0))}; call(dirt2_57647, undefined, t125431, uint32_t(1)); })))) {
return undefined;
}
(void)({ const Value t125432[] = {({ const Value t125433 = self; ({ const Value t125434[] = {X_57667, o_57668, Value((r_57669 * 1.2)), Value(2.2), id_57670}; invoke(t125433, NM(1795), SITE(85409), t125434, uint32_t(5)); }); }), Value(1.08), made(SHAPE(196), {Value(1.4)})}; call(area5_57643, undefined, t125432, uint32_t(3)); });
(void)({ const Value t125435[] = {({ const Value t125436 = self; ({ const Value t125437[] = {X_57667, o_57668, Value(r_57669), Value(2.2), id_57670}; invoke(t125436, NM(1795), SITE(85410), t125437, uint32_t(5)); }); }), Value(0.86), made(SHAPE(1521), {Value(1.2), Value(1.0)})}; call(area5_57643, undefined, t125435, uint32_t(3)); });
return undefined;
}
// function 46637
Value w9182(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value S03_57672 = c.fn->held_()[0]; const Value on13_57679 = c.fn->held_()[1]; const Value area5_57675 = c.fn->held_()[2];  Value h4_57686 = c[0]; 
double X_57687 = (8.0 * num(({ const Value t125461[] = {Value((num(add(S03_57672, Value(({ Value t125463 = ({ const Value t125462[] = {Value(0.0)}; call(h4_57686, undefined, t125462, uint32_t(1)); }); (num(t125463) * G.CELL7_1340); })))) / 8.0))}; call(G.floor4_1344, undefined, t125461, uint32_t(1)); }))); Value o_57688 = (less(({ const Value t125466[] = {Value(1.0)}; call(h4_57686, undefined, t125466, uint32_t(1)); }), Value(0.55), 0) ? Value(0.0) : ({ const Value t125464 = self; ({ const Value t125465[] = {Value(X_57687), Value((-1.0)), Value(0.0)}; invoke(t125464, NM(519), SITE(85427), t125465, uint32_t(3)); }); }));
if ((equal(o_57688, null) || !truthy(({ const Value t125467[] = {Value(X_57687), Value((X_57687 + 8.0))}; call(on13_57679, undefined, t125467, uint32_t(2)); })))) {
return undefined;
}
double f3_57689 = (less(({ const Value t125470[] = {Value(2.0)}; call(h4_57686, undefined, t125470, uint32_t(1)); }), Value(0.5), 0) ? (0.86 + (0.06 * num(({ const Value t125468[] = {Value(3.0)}; call(h4_57686, undefined, t125468, uint32_t(1)); })))) : (1.08 + (0.07 * num(({ const Value t125469[] = {Value(3.0)}; call(h4_57686, undefined, t125469, uint32_t(1)); }))))); double n3_57690 = (less(({ const Value t125471[] = {Value(4.0)}; call(h4_57686, undefined, t125471, uint32_t(1)); }), Value(0.22), 0) ? 2.0 : 1.0);
(void)({ const Value t125472[] = {listed({listed({Value(X_57687), Value((num(o_57688) - 1.8))}), listed({Value((X_57687 + (8.0 * n3_57690))), Value((num(o_57688) - 1.8))}), listed({Value((X_57687 + (8.0 * n3_57690))), add(o_57688, Value(1.8))}), listed({Value(X_57687), add(o_57688, Value(1.8))})}), Value(f3_57689), made(SHAPE(1514), {Value(0.35)})}; call(area5_57675, undefined, t125472, uint32_t(3)); });
return undefined;
}
// arc 47077
Value w9220(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57921 = c[0]; Value seed2_57922 = c[1]; Value ph_57923 = c[2]; 
Value r_57924 = ({ const Value t125806[] = {seed2_57922, Value(19.0)}; call(G.dice3_1384, undefined, t125806, uint32_t(2)); }); Value s2_57925 = ({ const Value t125807[] = {seed2_57922, Value(6.0)}; call(G.hash_226, undefined, t125807, uint32_t(2)); }); double mid5_57926 = (num(W8_57921) * num(({ const Value t125808[] = {Value(0.35), Value(0.65)}; call(r_57924, undefined, t125808, uint32_t(2)); }))); Value bow4_57927 = ({ const Value t125809[] = {Value(0.24), Value(0.36)}; call(r_57924, undefined, t125809, uint32_t(2)); }); Value tilt2_57928 = ({ const Value t125810[] = {Value((-0.1)), Value(0.1)}; call(r_57924, undefined, t125810, uint32_t(2)); }); Value steps3_57929 = ({ const Value t125811[] = {Value(2.2), Value(3.4)}; call(r_57924, undefined, t125811, uint32_t(2)); });
return Value(function(w9221, "", 2, {Value(mid5_57926), W8_57921, s2_57925, ph_57923, bow4_57927, tilt2_57928, steps3_57929}, 2));
}
// rad 47314
Value w9253(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58284 = c[0]; Value ph_58285 = c[1]; Value r_58286 = c[2]; 
Value a2_58287 = ({ const Value t126233[] = {Value((-0.3)), Value(0.3)}; call(r_58286, undefined, t126233, uint32_t(2)); }); double ca_58288 = std::cos(num(a2_58287)); double sa_58289 = std::sin(num(a2_58287)); Value k_58290 = ({ const Value t126234[] = {Value(1.6), Value(2.4)}; call(r_58286, undefined, t126234, uint32_t(2)); }); Value s0_58291 = ({ const Value t126235[] = {s2_58284, Value(7.0)}; call(G.hash_226, undefined, t126235, uint32_t(2)); }); Value s1_58292 = ({ const Value t126236[] = {s2_58284, Value(8.0)}; call(G.hash_226, undefined, t126236, uint32_t(2)); }); double feather2_58293 = ({ Value t126238 = ({ const Value t126237[] = {Value(0.6), Value(1.3)}; call(r_58286, undefined, t126237, uint32_t(2)); }); (num(t126238) * (less(call(r_58286, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : (-1.0))); });
return Value(function(w9254, "", 3, {s0_58291, s1_58292, Value(sa_58289), Value(ca_58288), k_58290, s2_58284, ph_58285, Value(feather2_58293)}, 2));
}
// begin 48682
Value w9309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value seconds_58547 = c[0]; 
Value k_58548 = ({ const Value t126948 = ({ const Value t126940 = self; ({ const Value t126941[] = {({ const Value t126946 = ({ const Value t126944 = ({ const Value t126942 = global(NM(50), SITE(86193)); ({ const Value t126943[] = {G.START3_1457}; invoke(t126942, NM(51), SITE(86194), t126943, uint32_t(1)); }); }); ({ const Value t126945[] = {Value(function(w9310, "", 1, {self}, 2))}; invoke(t126944, NM(16), SITE(86195), t126945, uint32_t(1)); }); }); ({ const Value t126947[] = {Value(function(w9311, "", 1, {}, 2))}; invoke(t126946, NM(52), SITE(86196), t126947, uint32_t(1)); }); })}; invoke(t126940, NM(919), SITE(86197), t126941, uint32_t(1)); }); }); truthy(t126948) ? t126948 : TX(6934); }); Value c2_58549 = element(G.COURSE_1456, k_58548);
(void)({ const Value t126953 = ({ Value t126952 = get(c2_58549, NM(95), SITE(86198)); add(t126952, Value((({ double t126951 = ({ Value t126949 = get(c2_58549, NM(96), SITE(86199)); (num(t126949) - num(get(c2_58549, NM(95), SITE(86200)))); }); (t126951 * num(({ const Value t126950 = self; invoke(t126950, NM(1269), SITE(86201), nullptr, uint32_t(0)); }))); }) * 0.8))); }); set(self, NM(494), t126953, SITE(86202)); t126953; });
(void)({ const Value t126954 = self; ({ const Value t126955[] = {k_58548, seconds_58547}; invoke(t126954, NM(363), SITE(86203), t126955, uint32_t(2)); }); });
return undefined;
}
// launch 49229
Value w9351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58748 = c[0]; Value k_58749 = c[1]; 
Value R3_58750 = element(G.RATES2_1472, k_58749); Value r_58751 = get(self, NM(1269), SITE(86991)); Value z_58752 = ({ const Value t127796[] = {element(get(R3_58750, NM(108), SITE(86992)), 0.0), element(get(R3_58750, NM(108), SITE(86993)), 1.0), call(r_58751, undefined, nullptr, uint32_t(0))}; call(G.mix3_223, undefined, t127796, uint32_t(3)); }); double m3_58753 = ({ Value t127797 = get(K_58748, NM(181), SITE(86994)); (num(t127797) / num(add(z_58752, get(K_58748, NM(285), SITE(86995))))); }); Value L3_58754 = ({ Value t127801 = get(K_58748, NM(77), SITE(86996)); add(t127801, Value((({ Value t127800 = get(get(K_58748, NM(82), SITE(86997)), NM(7), SITE(86998)); (num(t127800) - num(({ const Value t127798 = K_58748; ({ const Value t127799[] = {get(K_58748, NM(77), SITE(86999)), z_58752}; invoke(t127798, NM(296), SITE(87000), t127799, uint32_t(2)); }); }))); }) / m3_58753))); }); Value Q2_58755 = ({ Value t127805 = get(K_58748, NM(77), SITE(87001)); add(t127805, Value((({ Value t127804 = get(K_58748, NM(300), SITE(87002)); (num(t127804) - num(({ const Value t127802 = K_58748; ({ const Value t127803[] = {get(K_58748, NM(77), SITE(87003)), z_58752}; invoke(t127802, NM(296), SITE(87004), t127803, uint32_t(2)); }); }))); }) / m3_58753))); }); double W8_58756 = (num(Q2_58755) - num(L3_58754)); double wd_58757 = (less(get(get(K_58748, NM(120), SITE(87005)), NM(273), SITE(87006)), Value(0.0), 1) ? (-1.0) : 1.0); Value v_58758 = ({ const Value t127806 = get(get(K_58748, NM(121), SITE(87007)), NM(167), SITE(87008)); truthy(t127806) ? t127806 : Value(0.0); });
if (truthy(({ const Value t127808 = ({ const Value t127807 = get(K_58748, NM(414), SITE(87009)); !truthy(t127807) ? t127807 : get(R3_58750, NM(819), SITE(87010)); }); !truthy(t127808) ? t127808 : Value(less(z_58752, Value(45.0), 0)); }))) {
return null;
}
double sp_58759 = ({ double t127809 = Jmax(5.0, std::fabs(num(get(get(K_58748, NM(120), SITE(87011)), NM(273), SITE(87012))))); (t127809 * num(get(R3_58750, NM(181), SITE(87013)))); });
double rel_58760 = ((wd_58757 * sp_58759) - num(v_58758));
double s2_58761 = ((rel_58760 < 0.0) ? (-1.0) : 1.0);
(void)(rel_58760 = (s2_58761 * num(({ const Value t127810[] = {Value(std::fabs(rel_58760)), Value((W8_58756 / 13.0)), Value((W8_58756 / num(get(R3_58750, NM(830), SITE(87014)))))}; call(G.clamp4_222, undefined, t127810, uint32_t(3)); }))));
Value X_58762 = ((s2_58761 < 0.0) ? add(Q2_58755, Value(3.0)) : Value((num(L3_58754) - 3.0)));
Value e_58763 = made(SHAPE(1554), {k_58749, z_58752, X_58762, add(Value(rel_58760), v_58758), Value(rel_58760), Value(s2_58761), Value(wd_58757), Value(0.0), Value(({ double t127815 = (({ const Value t127811 = self; const Value t127813 = get(t127811, NM(115), SITE(87015)); const double t127814 = (num(t127813) + 1.0); set(t127811, NM(115), Value(t127814), SITE(87016)); t127814; }) * 7.0); (t127815 + double(i32((num(call(r_58751, undefined, nullptr, uint32_t(0))) * 900.0)) | i32(0.0))); })), (truthy(get(R3_58750, NM(819), SITE(87019))) ? Value(0.0) : ({ const Value t127816[] = {get(R3_58750, NM(2919), SITE(87017)), get(R3_58750, NM(2920), SITE(87018)), call(r_58751, undefined, nullptr, uint32_t(0))}; call(G.mix3_223, undefined, t127816, uint32_t(3)); })), call(r_58751, undefined, nullptr, uint32_t(0)), Value(({ double t127817 = (less(call(r_58751, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0); (t127817 * (1.5 + (3.0 * num(call(r_58751, undefined, nullptr, uint32_t(0)))))); }))});
(void)({ const Value t127818 = get(self, NM(183), SITE(87020)); ({ const Value t127819[] = {e_58763}; invoke(t127818, NM(2), SITE(87021), t127819, uint32_t(1)); }); });
return e_58763;
}
// umbrella 49278
Value w9355(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58781 = c[0]; Value e_58782 = c[1]; Value c2_58783 = c[2]; Value P14_58784 = c[3]; Value t_58785 = c[4]; 
Value g_58786 = ({ const Value t127889[] = {({ Value t127890 = listed({listed({Value(178.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(70.0), Value(112.0)}), listed({Value(40.0), Value(46.0), Value(50.0)}), listed({Value(206.0), Value(162.0), Value(60.0)})}); element(t127890, double(i32((num(get(e_58782, NM(990), SITE(87085))) * 4.0)) | i32(0.0))); })}; call(P14_58784, undefined, t127889, uint32_t(1)); });
(void)({ const Value t127891 = c2_58783; ({ const Value t127892[] = {Value(({ double t127893 = ((num(t_58785) * num(get(e_58782, NM(530), SITE(87086)))) * 0.7); (t127893 + (0.6 * std::sin((num(t_58785) * 3.0)))); }))}; invoke(t127891, NM(556), SITE(87087), t127892, uint32_t(1)); }); });
(void)({ const Value t127894 = self; ({ const Value t127895[] = {c2_58783, g_58786, Value(0.0)}; invoke(t127894, NM(465), SITE(87088), t127895, uint32_t(3)); }); });
return undefined;
}
// things 49551
Value w9373(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58883 = c[0]; 
Value out10_58884 = Value(array()); double G16_58885 = 620.0;
if (truthy(get(get(K_58883, NM(120), SITE(87338)), NM(453), SITE(87339)))) {
return out10_58884;
}
for (Walk t128288(get(self, NM(183), SITE(87340))); t128288.next();) { Value e_58886 = t128288.now();
if (less(get(e_58886, NM(108), SITE(87341)), Value(45.0), 3)) {
(void)({ const Value t128289 = out10_58884; ({ const Value t128290[] = {made(SHAPE(360), {get(e_58886, NM(108), SITE(87342)), Value(function(w9374, "draw", 0, {K_58883, e_58886, self}, 2))})}; invoke(t128289, NM(2), SITE(87343), t128290, uint32_t(1)); }); });
}
}
{ double i_58887 = std::floor(((num(get(K_58883, NM(117), SITE(87344))) - 90.0) / G16_58885));
for (; ({ double t128292 = i_58887; (t128292 <= std::ceil((num(add(get(K_58883, NM(118), SITE(87345)), Value(90.0))) / G16_58885))); }); (i_58887 = (i_58887 + 1.0))) {
{
Value y_58888 = ({ const Value t128293 = self; ({ const Value t128294[] = {K_58883, Value(i_58887)}; invoke(t128293, NM(1415), SITE(87346), t128294, uint32_t(2)); }); });
if (!truthy(y_58888)) {
continue;
}
Value x_58889 = ({ const Value t128295 = K_58883; ({ const Value t128296[] = {get(y_58888, NM(83), SITE(87347)), get(y_58888, NM(108), SITE(87348))}; invoke(t128295, NM(296), SITE(87349), t128296, uint32_t(2)); }); }); double m3_58890 = ({ Value t128298 = get(K_58883, NM(181), SITE(87350)); (num(t128298) / num(({ Value t128297 = get(y_58888, NM(108), SITE(87351)); add(t128297, get(K_58883, NM(285), SITE(87352))); }))); });
if ((((less(x_58889, Value((num(get(get(K_58883, NM(82), SITE(87353)), NM(7), SITE(87354))) - (14.0 * m3_58890))), 0) || less(x_58889, add(get(K_58883, NM(300), SITE(87355)), Value((14.0 * m3_58890))), 1)) || less(({ const Value t128299 = get(K_58883, NM(78), SITE(87356)); ({ const Value t128300[] = {get(y_58888, NM(83), SITE(87357)), get(y_58888, NM(108), SITE(87358))}; invoke(t128299, NM(306), SITE(87359), t128300, uint32_t(2)); }); }), Value(1.5), 1)) || (less(get(y_58888, NM(108), SITE(87360)), Value(52.0), 1) && (std::fabs(({ Value t128305 = ({ const Value t128301 = get(K_58883, NM(78), SITE(87361)); ({ const Value t128302[] = {Value((num(get(y_58888, NM(83), SITE(87362))) - 8.0)), get(y_58888, NM(108), SITE(87363))}; invoke(t128301, NM(53), SITE(87364), t128302, uint32_t(2)); }); }); (num(t128305) - num(({ const Value t128303 = get(K_58883, NM(78), SITE(87365)); ({ const Value t128304[] = {add(get(y_58888, NM(83), SITE(87366)), Value(8.0)), get(y_58888, NM(108), SITE(87367))}; invoke(t128303, NM(53), SITE(87368), t128304, uint32_t(2)); }); }))); })) > 3.0)))) {
continue;
}
(void)({ const Value t128306 = out10_58884; ({ const Value t128307[] = {made(SHAPE(360), {get(y_58888, NM(108), SITE(87369)), Value(function(w9375, "draw", 0, {K_58883, y_58888, x_58889, Value(m3_58890), self}, 2))})}; invoke(t128306, NM(2), SITE(87370), t128307, uint32_t(1)); }); });
}
} }
return out10_58884;
}
// puff 50318
Value w9438(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59258 = c[0]; Value x_59259 = c[1]; Value y_59260 = c[2]; Value m3_59261 = c[3]; Value d_59262 = c[4]; Value X_59263 = c[5]; Value B12_59264 = c[6]; 
Value p_59265 = ({ const Value t129383 = get(B12_59264, NM(221), SITE(88244)); truthy(t129383) ? t129383 : listed({Value(0.2), Value(0.3)}); });
(void)({ const Value t129384 = get(self, NM(1041), SITE(88245)); ({ const Value t129385[] = {K_59258, add(x_59259, Value(((num(d_59262) * num(({ Value t129386 = element(p_59265, 0.0); add(t129386, Value((less(get(B12_59264, NM(428), SITE(88246)), Value(1.2), 1) ? 0.75 : 0.35))); }))) * num(m3_59261)))), Value((num(y_59260) - (num(add(element(p_59265, 1.0), Value(0.12))) * num(m3_59261)))), m3_59261, d_59262, Value((num(X_59263) * 3.1)), Value((less(get(B12_59264, NM(428), SITE(88247)), Value(1.2), 1) ? 1.5 : 0.8))}; invoke(t129384, NM(2925), SITE(88248), t129385, uint32_t(7)); }); });
return undefined;
}
// mirror 50657
Value w9467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59573 = c[0]; Value front6_59574 = c[1]; Value rear2_59575 = c[2]; Value y_59576 = c[3]; Value m3_59577 = c[4]; 
const Value t129985 = K_59573; needObject(t129985); Value c2_59578 = get(t129985, NM(128), SITE(88763)); Value css12_59579 = get(t129985, NM(233), SITE(88764)); Value LAMP7_59580 = get(t129985, NM(1330), SITE(88765)); Value RED19_59581 = get(t129985, NM(1332), SITE(88766)); Value L3_59582 = get(t129985, NM(171), SITE(88767)); Value here3_59583 = get(t129985, NM(120), SITE(88768)); double a2_59584 = ({ double t129987 = (0.8 * num(({ const Value t129986[] = {Value((num(get(L3_59582, NM(203), SITE(88769))) * 1.2))}; call(G.clamp4_222, undefined, t129986, uint32_t(1)); }))); (t129987 * num(get(here3_59583, NM(488), SITE(88770)))); }); double h4_59585 = Jmin(9.0, (0.5 * num(m3_59577))); double wob_59586 = (std::sin(num(add(Value((num(get(K_59573, NM(123), SITE(88771))) * 9.0)), front6_59574))) * 0.5);
for (Walk t129988(listed({listed({front6_59574, LAMP7_59580, Value(0.8)}), listed({rear2_59575, RED19_59581, Value(0.75)})})); t129988.next();) { const Value t129989 = listOf(t129988.now()); Value x_59587 = element(t129989, 0.0); Value col_59588 = element(t129989, 1.0); Value k_59589 = element(t129989, 2.0);
{
Value g_59590 = ({ const Value t129990 = c2_59578; ({ const Value t129991[] = {Value(0.0), y_59576, Value(0.0), add(y_59576, Value(h4_59585))}; invoke(t129990, NM(265), SITE(88772), t129991, uint32_t(4)); }); });
(void)({ const Value t129992 = g_59590; ({ const Value t129993[] = {Value(0.0), ({ const Value t129994[] = {col_59588, Value((num(k_59589) * a2_59584))}; call(css12_59579, undefined, t129994, uint32_t(2)); })}; invoke(t129992, NM(43), SITE(88773), t129993, uint32_t(2)); }); });
(void)({ const Value t129995 = g_59590; ({ const Value t129996[] = {Value(1.0), ({ const Value t129997[] = {col_59588, Value(0.0)}; call(css12_59579, undefined, t129997, uint32_t(2)); })}; invoke(t129995, NM(43), SITE(88774), t129996, uint32_t(2)); }); });
(void)({ const Value t129998 = g_59590; set(c2_59578, NM(25), t129998, SITE(88775)); t129998; });
(void)({ const Value t129999 = c2_59578; ({ const Value t130000[] = {Value(((num(x_59587) - 0.9) + wob_59586)), y_59576, Value(1.8), Value(h4_59585)}; invoke(t129999, NM(44), SITE(88776), t130000, uint32_t(4)); }); });
(void)({ const double t130001 = 0.4; set(c2_59578, NM(45), Value(t130001), SITE(88777)); t130001; });
(void)({ const Value t130002 = c2_59578; ({ const Value t130003[] = {Value(((num(x_59587) - 2.6) + wob_59586)), y_59576, Value(5.2), Value((h4_59585 * 0.7))}; invoke(t130002, NM(44), SITE(88778), t130003, uint32_t(4)); }); });
(void)({ const double t130004 = 1.0; set(c2_59578, NM(45), Value(t130004), SITE(88779)); t130004; });
}
}
return undefined;
}
// constructor 52744
Value w9661(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t132088 = Value(array()); set(self, NM(183), t132088, SITE(90126)); t132088; });
(void)({ const Value t132089 = null; set(self, NM(122), t132089, SITE(90127)); t132089; });
(void)({ const Value t132090 = construct(global(NM(396), SITE(90128)), nullptr, uint32_t(0)); set(self, NM(2746), t132090, SITE(90129)); t132090; });
(void)({ const double t132091 = 0.0; set(self, NM(115), Value(t132091), SITE(90130)); t132091; });
(void)({ const Value t132093 = ({ const Value t132092[] = {Value(5370791.0)}; call(G.dice4_1600, undefined, t132092, uint32_t(1)); }); set(self, NM(1269), t132093, SITE(90131)); t132093; });
return self;
}
// romanchurch 59444
Value w9822(const Call& c) { Globals& G = *now_; (void)c;     Value K_61545 = c[0]; Value i_61546 = c[1]; Value T4_61547 = c[2]; 
Value P14_61548 = ({ const Value t133980[] = {K_61545, T4_61547, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t133981 = T4_61547; ({ const Value t133982[] = {Value(1.0)}; invoke(t133981, NM(126), SITE(91317), t133982, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1774, undefined, t133980, uint32_t(3)); }); Value q2_61549 = listed({Value(178.0), Value(168.0), Value(150.0)});
(void)({ const Value t133983 = P14_61548; ({ const Value t133984[] = {Value(6.0), Value((-0.4)), Value(20.0), Value(8.6), Value(4.6), q2_61549, G.TERRA_1765, Value(0.0)}; invoke(t133983, NM(151), SITE(91318), t133984, uint32_t(8)); }); });
(void)({ const Value t133985 = P14_61548; ({ const Value t133986[] = {Value(9.0), Value(4.0), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(0.8), Value(2.4), get(i_61546, NM(106), SITE(91319)), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t133985, NM(254), SITE(91320), t133986, uint32_t(10)); }); });
(void)({ const Value t133987 = P14_61548; ({ const Value t133988[] = {listed({({ const Value t133989 = global(NM(154), SITE(91321)); ({ const Value t133990[] = {made(SHAPE(11), {Value(21.0)}), Value(function(w9823, "", 2, {}, 2))}; invoke(t133989, NM(100), SITE(91322), t133990, uint32_t(2)); }); })}), listed({Value(206.0), Value(196.0), Value(176.0)}), Value(0.9)}; invoke(t133987, NM(246), SITE(91323), t133988, uint32_t(3)); }); });
(void)({ const Value t133991 = P14_61548; ({ const Value t133992[] = {listed({listed({Value(26.0), Value((-0.4))}), listed({Value(26.0), Value(6.0)}), listed({Value(28.0), Value(7.6)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.0), Value((-0.4))})}), q2_61549}; invoke(t133991, NM(245), SITE(91324), t133992, uint32_t(2)); }); });
(void)({ const Value t133993[] = {P14_61548, Value(0.0), Value((-0.4)), Value((26.0 + (4.0 * num(({ const Value t133994 = T4_61547; ({ const Value t133995[] = {Value(2.0)}; invoke(t133994, NM(126), SITE(91325), t133995, uint32_t(1)); }); }))))), Value(5.4), get(i_61546, NM(106), SITE(91326)), Value((less(({ const Value t133996 = T4_61547; ({ const Value t133997[] = {Value(3.0)}; invoke(t133996, NM(126), SITE(91327), t133997, uint32_t(1)); }); }), Value(0.6), 0) ? 0.0 : 2.0)), q2_61549}; call(G.bell3_1776, undefined, t133993, uint32_t(8)); });
(void)({ const Value t133998 = P14_61548; ({ const Value t133999[] = {listed({listed({Value(7.0), Value((-0.4))}), listed({Value(7.0), Value(1.7)}), listed({Value(7.8), Value(2.5)}), listed({Value(8.6), Value(1.7)}), listed({Value(8.6), Value((-0.4))})}), listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t133998, NM(245), SITE(91328), t133999, uint32_t(2)); }); });
(void)({ const Value t134000 = P14_61548; ({ const Value t134001[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(5.4), Value(26.0)}), listed({Value(5.4), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t134000, NM(252), SITE(91329), t134001, uint32_t(3)); }); });
for (Walk t134002(listed({Value((-7.0)), Value((-11.0)), Value(35.0)})); t134002.next();) { Value a2_61552 = t134002.now();
if (less(get(get(K_61545, NM(120), SITE(91330)), NM(40), SITE(91331)), Value(900.0), 0)) {
(void)({ const Value t134003[] = {P14_61548, a2_61552, Value((-0.4)), Value((13.0 + (4.0 * num(({ const Value t134004[] = {get(i_61546, NM(106), SITE(91332)), a2_61552}; call(G.hash_226, undefined, t134004, uint32_t(2)); }))))), Value(double(i32(num(a2_61552)) & i32(3.0)))}; call(G.cypress_1772, undefined, t134003, uint32_t(5)); });
} else {
(void)({ const Value t134005 = P14_61548; ({ const Value t134006[] = {a2_61552, Value(0.0), Value((11.0 + (5.0 * num(({ const Value t134007[] = {get(i_61546, NM(106), SITE(91333)), a2_61552}; call(G.hash_226, undefined, t134007, uint32_t(2)); }))))), TX(105), Value(double(i32(num(a2_61552)) & i32(3.0)))}; invoke(t134005, NM(261), SITE(91334), t134006, uint32_t(5)); }); });
}
}
return undefined;
}
// r 60603
Value f9951(double q2_62313, Value sd_62291, Box* g_62306, Value n3_62283) { Globals& G = *now_; 
return ({ const Value t136129[] = {sd_62291, Value((1710.0 + q2_62313)), g_62306->v, n3_62283}; call(G.hash_226, undefined, t136129, uint32_t(4)); });
}
// snowy2 60878
Value w9979(const Call& c) { Globals& G = *now_; (void)c;     Value e_62431 = c[0]; 
return ({ const bool t136279 = less(get(e_62431, NM(332), SITE(92762)), Value(0.5), 1); !t136279 ? Value(t136279) : ({ const Value t136278[] = {e_62431}; call(G.day2_1841, undefined, t136278, uint32_t(1)); }); });
}
// bath 60882
Value w9983(const Call& c) { Globals& G = *now_; (void)c;     Value e_62435 = c[0]; 
return ({ const bool t136285 = (less(get(e_62435, NM(333), SITE(92769)), Value(160.0), 1) && less(get(e_62435, NM(333), SITE(92770)), Value(250.0), 0)); !t136285 ? Value(t136285) : ({ const Value t136284[] = {e_62435}; call(G.day2_1841, undefined, t136284, uint32_t(1)); }); });
}
// dusk3 65487
Value w10363(const Call& c) { (void)c;     Value e_64156 = c[0]; 
return Value(less(get(e_64156, NM(203), SITE(95260)), Value(0.45), 1));
}
// function 65999
Value w10418(const Call& c) { (void)c;   const Value c2_64448 = c.fn->held_()[0]; const Value P14_64447 = c.fn->held_()[1];  Value p_64454 = c[0]; 
return ({ const Value t141001 = c2_64448; ({ const Value t141002[] = {({ const Value t141003 = P14_64447; ({ const Value t141004[] = {element(p_64454, 0.0)}; invoke(t141003, NM(83), SITE(95629), t141004, uint32_t(1)); }); }), ({ const Value t141005 = P14_64447; ({ const Value t141006[] = {element(p_64454, 1.0)}; invoke(t141005, NM(241), SITE(95630), t141006, uint32_t(1)); }); })}; invoke(t141001, NM(165), SITE(95631), t141002, uint32_t(2)); }); });
}
// school 66261
Value w10439(const Call& c) { Globals& G = *now_; (void)c;     Value K_64614 = c[0]; Value i_64615 = c[1]; Value T4_64616 = c[2]; 
Value P14_64617 = ({ const Value t141439[] = {K_64614, T4_64616}; call(G.kit3_2042, undefined, t141439, uint32_t(2)); }); Value W8_64618 = listed({Value(206.0), Value(176.0), Value(142.0)});
(void)({ const Value t141440 = P14_64617; ({ const Value t141441[] = {Value((-42.0)), Value((-1.0)), Value(40.0), Value(5.4), W8_64618}; invoke(t141440, NM(82), SITE(95900), t141441, uint32_t(5)); }); });
(void)({ const Value t141442 = P14_64617; ({ const Value t141443[] = {Value((-40.0)), Value(1.0), Value(10.0), Value(1.0), Value(3.9), Value(0.0), Value(2.6), Value(2.0), get(i_64615, NM(106), SITE(95901))}; invoke(t141442, NM(254), SITE(95902), t141443, uint32_t(9)); }); });
(void)({ const Value t141444 = P14_64617; ({ const Value t141445[] = {Value((-14.0)), Value((-1.0)), Value(12.0), Value(8.6), listed({Value(168.0), Value(96.0), Value(74.0)})}; invoke(t141444, NM(82), SITE(95903), t141445, uint32_t(5)); }); });
(void)({ const Value t141446 = P14_64617; ({ const Value t141447[] = {TX(7767), Value((-8.0)), Value(5.8), Value(1.3), listed({Value(246.0), Value(238.0), Value(220.0)})}; invoke(t141446, NM(37), SITE(95904), t141447, uint32_t(5)); }); });
(void)({ const Value t141448 = P14_64617; ({ const Value t141449[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(10.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.2)}; invoke(t141448, NM(246), SITE(95905), t141449, uint32_t(3)); }); });
(void)({ const Value t141450 = P14_64617; ({ const Value t141451[] = {listed({listed({Value(2.0), Value(10.0)}), listed({Value(5.4), Value((9.8 + (0.2 * std::sin((num(get(K_64614, NM(123), SITE(95906))) * 2.0)))))}), listed({Value(5.4), Value(8.0)}), listed({Value(2.0), Value(8.0)})}), listed({Value(196.0), Value(66.0), Value(58.0)})}; invoke(t141450, NM(245), SITE(95907), t141451, uint32_t(2)); }); });
(void)({ const Value t141452 = P14_64617; ({ const Value t141453[] = {listed({listed({Value(8.0), Value((-2.0))}), listed({Value(10.0), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(58.0), Value((-2.0))})}), ({ const Value t141454 = K_64614; ({ const Value t141455[] = {listed({Value(98.0), Value(144.0), Value(66.0)}), Value(0.8)}; invoke(t141454, NM(281), SITE(95908), t141455, uint32_t(2)); }); })}; invoke(t141452, NM(245), SITE(95909), t141453, uint32_t(2)); }); });
(void)({ const Value t141456 = P14_64617; ({ const Value t141457[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(4.0)}), listed({Value(11.6), Value(4.0)}), listed({Value(11.6), Value(7.4)})}), listed({listed({Value(13.0), Value(4.0)}), listed({Value(14.4), Value(4.0)}), listed({Value(14.4), Value(7.4)})})}), listed({Value(232.0), Value(196.0), Value(70.0)}), Value(1.4)}; invoke(t141456, NM(246), SITE(95910), t141457, uint32_t(3)); }); });
for (Walk t141458(listed({Value(9.0), Value(53.0)})); t141458.next();) { Value a2_64619 = t141458.now();
{
(void)({ const Value t141459 = P14_64617; ({ const Value t141460[] = {listed({listed({listed({a2_64619, Value(0.0)}), listed({a2_64619, Value(21.0)})})}), get(P14_64617, NM(239), SITE(95911)), Value(1.3)}; invoke(t141459, NM(246), SITE(95912), t141460, uint32_t(3)); }); });
(void)({ const Value t141461 = P14_64617; ({ const Value t141462[] = {Value((num(a2_64619) - 2.2)), Value(20.0), Value(4.4), Value(2.6), listed({Value(186.0), Value(190.0), Value(192.0)})}; invoke(t141461, NM(82), SITE(95913), t141462, uint32_t(5)); }); });
{ double e_64620 = 0.0;
for (; (e_64620 < 4.0); (e_64620 = (e_64620 + 1.0))) {
(void)({ const Value t141464 = P14_64617; ({ const Value t141465[] = {Value(({ double t141466 = (num(a2_64619) - 1.5); (t141466 + e_64620); })), Value(21.3), Value(2.4), listed({Value(244.0), Value(246.0), Value(236.0)}), Value(0.95), Value(0.6)}; invoke(t141464, NM(257), SITE(95914), t141465, uint32_t(6)); }); });
} }
(void)({ const Value t141467 = P14_64617; ({ const Value t141468[] = {a2_64619, Value(20.0), Value(9.0), listed({Value(236.0), Value(242.0), Value(246.0)}), Value(0.4), Value(0.6)}; invoke(t141467, NM(259), SITE(95915), t141468, uint32_t(6)); }); });
}
}
(void)({ const Value t141469 = P14_64617; ({ const Value t141470[] = {Value(28.0), Value(0.0), Value(0.5), Value(3.0), listed({Value(120.0), Value(120.0), Value(124.0)})}; invoke(t141469, NM(82), SITE(95916), t141470, uint32_t(5)); }); });
(void)({ const Value t141471 = P14_64617; ({ const Value t141472[] = {Value(24.0), Value(3.0), Value(9.0), Value(4.0), listed({Value(44.0), Value(48.0), Value(60.0)})}; invoke(t141471, NM(82), SITE(95917), t141472, uint32_t(5)); }); });
(void)({ const Value t141473 = P14_64617; ({ const Value t141474[] = {TX(7768), Value(28.5), Value(4.6), Value(0.9), listed({Value(255.0), Value(206.0), Value(110.0)})}; invoke(t141473, NM(37), SITE(95918), t141474, uint32_t(5)); }); });
(void)({ const Value t141475 = K_64614; ({ const Value t141476[] = {made(SHAPE(434), {TX(7769), Value((num(get(i_64615, NM(77), SITE(95919))) - 32.0)), Value(1.0), Value(0.0), Value(10.6), TX(7770), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_64615, NM(108), SITE(95920))) - 1.0)), Value(function(w10440, "", 1, {K_64614, i_64615}, 2))}; invoke(t141475, NM(1476), SITE(95921), t141476, uint32_t(3)); }); });
(void)({ const Value t141477[] = {K_64614, i_64615, Value((num(get(i_64615, NM(108), SITE(95922))) - 1.0)), listed({listed({Value((num(get(P14_64617, NM(114), SITE(95923))) * 24.0)), made(SHAPE(1645), {Value(1.0), Value(1.0), Value((num(get(K_64614, NM(123), SITE(95924))) * 6.0)), Value(0.92)})}), listed({Value((num(get(P14_64617, NM(114), SITE(95925))) * 31.0)), made(SHAPE(1645), {Value(1.0), Value((-1.0)), Value(((num(get(K_64614, NM(123), SITE(95926))) * 6.0) + 2.0)), Value(0.92)})}), listed({Value((-20.0)), made(SHAPE(1646), {Value(1.0), TX(72), Value(0.84)})})})}; call(G.people3_2048, undefined, t141477, uint32_t(4)); });
return undefined;
}
// swimmers 67829
Value w10605(const Call& c) { Globals& G = *now_; (void)c;     Value K_65580 = c[0]; Value q2_65581 = c[1]; Value T4_65582 = c[2]; 
if (!truthy(({ const Value t144045[] = {K_65580, q2_65581}; call(G.byWater_2063, undefined, t144045, uint32_t(2)); }))) {
return undefined;
}
if (!truthy(({ const Value t144046[] = {K_65580}; call(G.out5_2065, undefined, t144046, uint32_t(1)); }))) {
return undefined;
}
Value P14_65583 = f126(K_65580, T4_65582, undefined);
{ double e_65584 = 0.0;
for (; (e_65584 < 3.0); (e_65584 = (e_65584 + 1.0))) {
{
(void)({ const Value t144048 = P14_65583; ({ const Value t144049[] = {Value(((-4.0) + (e_65584 * 2.7))), Value(0.0), Value(1.8), Value(0.07), ({ Value t144050 = listed({listed({Value(206.0), Value(80.0), Value(70.0)}), listed({Value(80.0), Value(140.0), Value(180.0)}), listed({Value(236.0), Value(200.0), Value(100.0)})}); element(t144050, e_65584); }), Value(false)}; invoke(t144048, NM(82), SITE(97534), t144049, uint32_t(6)); }); });
(void)({ const Value t144051[] = {K_65580, q2_65581, Value(((-3.0) + (e_65584 * 2.7))), made(SHAPE(1683), {((e_65584 == 1.0) ? TX(959) : TX(866)), TX(7825), Value((truthy(double(i32(e_65584) & i32(1.0))) ? (-1.0) : 1.0))}), Value(e_65584)}; call(G.one4_2068, undefined, t144051, uint32_t(5)); });
}
} }
(void)({ const Value t144052 = K_65580; ({ const Value t144053[] = {add(get(q2_65581, NM(77), SITE(97535)), Value(5.0)), get(q2_65581, NM(108), SITE(97536)), ({ const Value t144054[] = {K_65580, get(q2_65581, NM(110), SITE(97537)), made(SHAPE(1684), {Value(1.0), TX(7826), TX(959)})}; call(G.kids_403, undefined, t144054, uint32_t(3)); })}; invoke(t144052, NM(125), SITE(97538), t144053, uint32_t(3)); }); });
(void)({ const Value t144055 = P14_65583; ({ const Value t144056[] = {Value(5.8), Value(0.42), Value(0.42), listed({Value(236.0), Value(120.0), Value(90.0)})}; invoke(t144055, NM(231), SITE(97539), t144056, uint32_t(4)); }); });
(void)({ const Value t144057 = P14_65583; ({ const Value t144058[] = {Value(5.8), Value(0.42), Value(0.2), listed({Value(240.0), Value(232.0), Value(214.0)}), Value(false)}; invoke(t144057, NM(231), SITE(97540), t144058, uint32_t(5)); }); });
return undefined;
}
// irrigator 68276
Value w10660(const Call& c) { Globals& G = *now_; (void)c;     Value K_65874 = c[0]; Value q2_65875 = c[1]; Value T4_65876 = c[2]; 
Value P14_65877 = f126(K_65874, T4_65876, undefined);
(void)({ const Value t144749[] = {K_65874, P14_65877, Value((-7.6)), Value(7.6), get(q2_65875, NM(110), SITE(97955))}; call(G.creek_2071, undefined, t144749, uint32_t(5)); });
{ double e_65878 = 0.0;
for (; (e_65878 < 8.0); (e_65878 = (e_65878 + 1.0))) {
(void)({ const Value t144751 = P14_65877; ({ const Value t144752[] = {listed({listed({listed({Value(((-5.6) + (e_65878 * 1.6))), Value(0.08)}), listed({Value(((-5.4) + (e_65878 * 1.6))), Value(0.42)}), listed({Value(((-5.0) + (e_65878 * 1.6))), Value(0.3)}), listed({Value(((-4.8) + (e_65878 * 1.6))), Value(0.02)})})}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.6)}; invoke(t144751, NM(246), SITE(97956), t144752, uint32_t(3)); }); });
} }
if (truthy(({ const Value t144753[] = {K_65874}; call(G.out5_2065, undefined, t144753, uint32_t(1)); }))) {
(void)({ const Value t144754[] = {K_65874, q2_65875, Value(1.0), made(SHAPE(1702), {TX(625), Value((-1.0)), TX(626), Value(2.0), TX(6611), TX(7880)})}; call(G.one4_2068, undefined, t144754, uint32_t(4)); });
}
return undefined;
}
// species 69663
Value w10755(const Call& c) { (void)c;     Value r_66441 = c[0]; 
return (less(r_66441, Value(0.6), 0) ? listed({TX(7541), Value(0.8), Value(2.0)}) : (less(r_66441, Value(0.82), 0) ? listed({TX(7720), Value(2.0), Value(4.6)}) : listed({TX(7542), Value(0.8), Value(1.8)})));
}
// jacaranda 69946
Value w10806(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146547[] = {Value(5.0), Value(function(w10807, "", 1, {}, 2))}; call(G.set5_2117, undefined, t146547, uint32_t(2)); });
}
// hippos 71204
Value w10988(const Call& c) { Globals& G = *now_; (void)c;     Value K_67516 = c[0]; Value i_67517 = c[1]; Value T4_67518 = c[2]; 
if (!truthy(({ const Value t148709[] = {K_67516, i_67517, Value((-30.0)), Value(34.0)}; call(G.wide2_2182, undefined, t148709, uint32_t(4)); }))) {
return undefined;
}
Value y_67519 = ({ const Value t148710 = K_67516; ({ const Value t148711[] = {Value(G.RIVER2_2190), get(i_67517, NM(108), SITE(100326))}; invoke(t148710, NM(297), SITE(100327), t148711, uint32_t(2)); }); }); Value P14_67520 = ({ const Value t148712[] = {K_67516, get(T4_67518, NM(83), SITE(100328)), y_67519, get(T4_67518, NM(235), SITE(100329)), get(T4_67518, NM(48), SITE(100330))}; call(G.pen4_1892, undefined, t148712, uint32_t(5)); }); Value skin3_67521 = ({ const Value t148713 = T4_67518; ({ const Value t148714[] = {listed({Value(128.0), Value(100.0), Value(98.0)})}; invoke(t148713, NM(240), SITE(100331), t148714, uint32_t(1)); }); }); Value rose_67522 = ({ const Value t148715 = T4_67518; ({ const Value t148716[] = {listed({Value(196.0), Value(138.0), Value(128.0)})}; invoke(t148715, NM(240), SITE(100332), t148716, uint32_t(1)); }); });
{ double j_67523 = 0.0;
for (; (j_67523 < 8.0); (j_67523 = (j_67523 + 1.0))) {
{
double x_67524 = ({ double t148720 = ((-20.0) + (j_67523 * 5.2)); (t148720 + (2.0 * num(({ const Value t148718 = T4_67518; ({ const Value t148719[] = {Value((10.0 + j_67523))}; invoke(t148718, NM(126), SITE(100333), t148719, uint32_t(1)); }); })))); }); double t_67525 = ({ double t148723 = (num(get(K_67516, NM(123), SITE(100334))) * 0.11); (t148723 + (num(({ const Value t148721 = T4_67518; ({ const Value t148722[] = {Value((20.0 + j_67523))}; invoke(t148721, NM(126), SITE(100335), t148722, uint32_t(1)); }); })) * 9.0)); }); bool dive_67526 = (std::sin(t_67525) > 0.86); double d_67527 = (less(({ const Value t148724 = T4_67518; ({ const Value t148725[] = {Value((30.0 + j_67523))}; invoke(t148724, NM(126), SITE(100336), t148725, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool yawn_67528 = (std::sin(((t_67525 * 1.7) + 2.0)) > 0.93);
(void)({ const Value t148726[] = {K_67516, ({ const Value t148727 = P14_67520; ({ const Value t148728[] = {Value(x_67524)}; invoke(t148727, NM(83), SITE(100337), t148728, uint32_t(1)); }); }), add(y_67519, Value(1.0)), Value((1.8 * num(get(T4_67518, NM(235), SITE(100338))))), Value(2.0)}; call(G.ripple_2188, undefined, t148726, uint32_t(5)); });
if (dive_67526) {
continue;
}
(void)({ const Value t148729 = P14_67520; ({ const Value t148730[] = {listed({listed({Value((x_67524 - (1.5 * d_67527))), Value(0.0)}), listed({Value((x_67524 - (1.2 * d_67527))), Value(0.45)}), listed({Value((x_67524 - (0.3 * d_67527))), Value(0.55)}), listed({Value((x_67524 + (0.4 * d_67527))), Value(0.34)}), listed({Value((x_67524 + (0.6 * d_67527))), Value(0.0)})}), skin3_67521}; invoke(t148729, NM(245), SITE(100339), t148730, uint32_t(2)); }); });
if (yawn_67528) {
{
(void)({ const Value t148731 = P14_67520; ({ const Value t148732[] = {listed({listed({Value((x_67524 + (0.5 * d_67527))), Value(0.1)}), listed({Value((x_67524 + (0.6 * d_67527))), Value(0.7)}), listed({Value((x_67524 + (1.4 * d_67527))), Value(1.5)}), listed({Value((x_67524 + (1.65 * d_67527))), Value(1.3)}), listed({Value((x_67524 + (1.1 * d_67527))), Value(0.5)}), listed({Value((x_67524 + (1.7 * d_67527))), Value(0.3)}), listed({Value((x_67524 + (1.6 * d_67527))), Value(0.0)})}), skin3_67521}; invoke(t148731, NM(245), SITE(100340), t148732, uint32_t(2)); }); });
(void)({ const Value t148733 = P14_67520; ({ const Value t148734[] = {listed({listed({Value((x_67524 + (0.8 * d_67527))), Value(0.45)}), listed({Value((x_67524 + (1.35 * d_67527))), Value(1.2)}), listed({Value((x_67524 + (1.1 * d_67527))), Value(0.5)}), listed({Value((x_67524 + (1.5 * d_67527))), Value(0.3)})}), rose_67522, Value(false)}; invoke(t148733, NM(245), SITE(100341), t148734, uint32_t(3)); }); });
}
} else {
(void)({ const Value t148735 = P14_67520; ({ const Value t148736[] = {listed({listed({Value((x_67524 + (0.5 * d_67527))), Value(0.0)}), listed({Value((x_67524 + (0.55 * d_67527))), Value(0.5)}), listed({Value((x_67524 + (0.7 * d_67527))), Value(0.62)}), listed({Value((x_67524 + (1.0 * d_67527))), Value(0.52)}), listed({Value((x_67524 + (1.6 * d_67527))), Value(0.42)}), listed({Value((x_67524 + (1.75 * d_67527))), Value(0.2)}), listed({Value((x_67524 + (1.7 * d_67527))), Value(0.0)})}), skin3_67521}; invoke(t148735, NM(245), SITE(100342), t148736, uint32_t(2)); }); });
}
(void)({ const Value t148737 = P14_67520; ({ const Value t148738[] = {Value((x_67524 + (0.62 * d_67527))), Value(0.64), Value(0.09), skin3_67521, Value(true)}; invoke(t148737, NM(231), SITE(100343), t148738, uint32_t(5)); }); });
if ((std::sin((t_67525 * 2.3)) > 0.9)) {
{
(void)({ Value t148742 = get(K_67516, NM(128), SITE(100345)); ({ const Value t148741 = ({ const Value t148739 = K_67516; ({ const Value t148740[] = {G.WHITE10_2149, Value(0.5)}; invoke(t148739, NM(233), SITE(100344), t148740, uint32_t(2)); }); }); set(t148742, NM(25), t148741, SITE(100346)); t148741; }); });
{ double e_67529 = 0.0;
for (; (e_67529 < 5.0); (e_67529 = (e_67529 + 1.0))) {
{
(void)({ const Value t148744 = get(K_67516, NM(128), SITE(100347)); invoke(t148744, NM(159), SITE(100348), nullptr, uint32_t(0)); });
(void)({ const Value t148745 = get(K_67516, NM(128), SITE(100349)); ({ const Value t148746[] = {({ const Value t148747 = P14_67520; ({ const Value t148748[] = {Value((x_67524 + ((1.7 + ({ double t148750 = (0.2 * e_67529); (t148750 * num(({ const Value t148749[] = {Value(j_67523), Value(e_67529)}; call(G.hash_226, undefined, t148749, uint32_t(2)); }))); })) * d_67527)))}; invoke(t148747, NM(83), SITE(100350), t148748, uint32_t(1)); }); }), ({ const Value t148751 = P14_67520; ({ const Value t148752[] = {Value((0.5 + (0.3 * e_67529)))}; invoke(t148751, NM(241), SITE(100351), t148752, uint32_t(1)); }); }), Value((0.16 * num(get(T4_67518, NM(235), SITE(100352))))), Value(0.0), Value(G.TAU37_2148)}; invoke(t148745, NM(175), SITE(100353), t148746, uint32_t(5)); }); });
(void)({ const Value t148753 = get(K_67516, NM(128), SITE(100354)); invoke(t148753, NM(161), SITE(100355), nullptr, uint32_t(0)); });
}
} }
}
}
}
} }
(void)({ const Value t148754 = K_67516; ({ const Value t148755[] = {TX(7947), Value((num(get(i_67517, NM(77), SITE(100356))) - 14.6)), get(i_67517, NM(108), SITE(100357)), made(SHAPE(967), {Value(1.0), Value((num(y_67519) - (0.5 * num(get(T4_67518, NM(235), SITE(100358))))))})}; invoke(t148754, NM(946), SITE(100359), t148755, uint32_t(4)); }); });
return undefined;
}
// function 72426
Value w11095(const Call& c) { (void)c;   const Value K_68022 = c.fn->held_()[0]; const Value S37_68019 = c.fn->held_()[1]; const Value P14_68020 = c.fn->held_()[2]; const Value mat5_68021 = c.fn->held_()[3];   
(void)({ const Value t150213 = K_68022; ({ const Value t150214[] = {made(SHAPE(1584), {Value((num(get(S37_68019, NM(83), SITE(101328))) - 0.2)), get(S37_68019, NM(108), SITE(101329)), Value(double(i32(num(get(S37_68019, NM(110), SITE(101330)))) & i32(4095.0))), get(S37_68019, NM(126), SITE(101331))}), TX(696), made(SHAPE(1253), {Value(4.0), Value(4.4)})}; invoke(t150213, NM(1447), SITE(101332), t150214, uint32_t(3)); }); });
(void)f2674(S37_68019, (-1.5), 0.0, 1.1, 0.3, listed({Value(112.0), Value(148.0), Value(72.0)}), 5.0, MISSING);
(void)({ const Value t150215 = P14_68020; ({ const Value t150216[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.24)}), listed({Value(2.7), Value(0.24)}), listed({Value(2.6), Value(0.0)})}), ({ const Value t150217[] = {listed({Value(120.0), Value(132.0), Value(138.0)})}; call(mat5_68021, undefined, t150217, uint32_t(1)); })}; invoke(t150215, NM(245), SITE(101333), t150216, uint32_t(2)); }); });
(void)({ const Value t150218 = P14_68020; ({ const Value t150219[] = {Value(1.5), Value(0.2), Value(1.1), Value(0.04), ({ const Value t150220 = K_68022; ({ const Value t150221[] = {({ const Value t150222 = K_68022; ({ const Value t150223[] = {get(get(K_68022, NM(171), SITE(101334)), NM(274), SITE(101335)), get(get(K_68022, NM(171), SITE(101336)), NM(13), SITE(101337)), Value(0.4)}; invoke(t150222, NM(234), SITE(101338), t150223, uint32_t(3)); }); })}; invoke(t150220, NM(233), SITE(101339), t150221, uint32_t(1)); }); }), Value(false)}; invoke(t150218, NM(82), SITE(101340), t150219, uint32_t(6)); }); });
(void)({ const Value t150224 = K_68022; ({ const Value t150225[] = {add(get(S37_68019, NM(83), SITE(101341)), Value(3.0)), Value((num(get(S37_68019, NM(108), SITE(101342))) - 0.4)), ({ Obj* t150226 = object(5); copyInto(t150226, ({ const Value t150227 = K_68022; ({ const Value t150228[] = {Value(double(i32(num(get(S37_68019, NM(110), SITE(101343)))) & i32(1023.0)))}; invoke(t150227, NM(353), SITE(101344), t150228, uint32_t(1)); }); })); t150226->put(NM(57), TX(934)); t150226->put(NM(114), Value((-1.0))); t150226->put(NM(143), Value(2.0)); t150226->put(NM(144), TX(1977)); Value{t150226}; })}; invoke(t150224, NM(125), SITE(101345), t150225, uint32_t(3)); }); });
return undefined;
}
// pen5 72801
Value w11143(const Call& c) { (void)c;     Value K_68168 = c[0]; Value x_68169 = c[1]; Value y_68170 = c[2]; Value m3_68171 = c[3]; Value ink_68172 = c[4]; Value t150734 = c[5]; if (t150734.undef()) t150734 = Value(1.0); Value dir_68173 = t150734; 
const Value t150735 = K_68168; needObject(t150735); Value c2_68174 = get(t150735, NM(128), SITE(101646)); Value X_68175 = Value(function(w11144, "X", 1, {x_68169, m3_68171, dir_68173}, 2)); Value Y_68176 = Value(function(w11145, "Y", 1, {y_68170, m3_68171}, 2));
return made(SHAPE(1770), {X_68175, Y_68176, m3_68171, ink_68172, dir_68173, Value(function(w11146, "area", 2, {c2_68174, X_68175, Y_68176, ink_68172, x_68169, m3_68171, dir_68173, y_68170}, 0)), Value(function(w11147, "lines", 3, {c2_68174, X_68175, Y_68176, ink_68172, x_68169, m3_68171, dir_68173, y_68170}, 0)), Value(function(w11148, "curve", 2, {c2_68174, X_68175, Y_68176, ink_68172, x_68169, m3_68171, dir_68173, y_68170}, 0)), Value(function(w11149, "box", 6, {}, 0)), Value(function(w11150, "disc", 5, {c2_68174, X_68175, Y_68176, m3_68171, ink_68172, x_68169, dir_68173, y_68170}, 0)), Value(function(w11151, "text", 5, {m3_68171, K_68168, c2_68174, X_68175, Y_68176, x_68169, dir_68173, y_68170}, 0))});
}
// fallen 74879
Value w11282(const Call& c) { Globals& G = *now_; (void)c;     Value K_69283 = c[0]; Value q2_69284 = c[1]; Value T4_69285 = c[2]; 
Value P14_69286 = ({ const Value t153743[] = {K_69283, get(T4_69285, NM(7), SITE(103577)), get(T4_69285, NM(8), SITE(103578)), get(T4_69285, NM(235), SITE(103579)), get(T4_69285, NM(239), SITE(103580))}; call(G.pen5_2241, undefined, t153743, uint32_t(5)); }); Value f3_69287 = get(T4_69285, NM(161), SITE(103581));
(void)({ const Value t153744 = T4_69285; ({ const Value t153745[] = {get(T4_69285, NM(7), SITE(103582)), get(T4_69285, NM(8), SITE(103583)), Value(3.0)}; invoke(t153744, NM(315), SITE(103584), t153745, uint32_t(3)); }); });
(void)({ const double t153746 = 0.9; set(get(K_69283, NM(128), SITE(103585)), NM(162), Value(t153746), SITE(103586)); t153746; });
(void)({ const Value t153747 = P14_69286; ({ const Value t153748[] = {listed({listed({Value((-3.6)), Value(0.1)}), listed({Value((-2.0)), Value(0.5), Value(1.6), Value(0.55)}), listed({Value(3.0), Value(0.62)}), listed({Value(3.1), Value(0.1)}), listed({Value(1.0), Value(0.0), Value((-3.6)), Value((-0.05))})}), ({ const Value t153749[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_69287, undefined, t153749, uint32_t(1)); })}; invoke(t153747, NM(481), SITE(103587), t153748, uint32_t(2)); }); });
(void)({ const Value t153750 = P14_69286; ({ const Value t153751[] = {Value(3.05), Value(0.36), Value(0.27), ({ const Value t153752[] = {listed({Value(206.0), Value(172.0), Value(122.0)})}; call(f3_69287, undefined, t153752, uint32_t(1)); }), Value(true)}; invoke(t153750, NM(231), SITE(103588), t153751, uint32_t(5)); }); });
(void)({ const Value t153753 = P14_69286; ({ const Value t153754[] = {Value(3.05), Value(0.36), Value(0.12), null, Value(true)}; invoke(t153753, NM(231), SITE(103589), t153754, uint32_t(5)); }); });
(void)({ const Value t153755 = P14_69286; ({ const Value t153756[] = {listed({listed({listed({Value((-1.6)), Value(0.4)}), listed({Value((-2.2)), Value(1.1)}), listed({Value((-2.9)), Value(1.3)})}), listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.2)), Value(1.2)})})}), ({ const Value t153757[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_69287, undefined, t153757, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(T4_69285, NM(235), SITE(103590))))))}; invoke(t153755, NM(246), SITE(103591), t153756, uint32_t(3)); }); });
(void)({ const Value t153758 = P14_69286; ({ const Value t153759[] = {({ const Value t153760[] = {get(q2_69284, NM(110), SITE(103592)), Value((-3.4)), Value(0.8), Value(1.3), Value(0.7), Value(15.0), Value(0.4)}; call(G.blob2_2255, undefined, t153760, uint32_t(7)); }), ({ const Value t153761[] = {listed({Value(90.0), Value(108.0), Value(66.0)})}; call(f3_69287, undefined, t153761, uint32_t(1)); })}; invoke(t153758, NM(245), SITE(103593), t153759, uint32_t(2)); }); });
(void)({ const Value t153762 = P14_69286; ({ const Value t153763[] = {({ const Value t153764[] = {add(get(q2_69284, NM(110), SITE(103594)), Value(1.0)), Value((-2.6)), Value(1.6), Value(0.8), Value(0.5), Value(13.0), Value(0.4)}; call(G.blob2_2255, undefined, t153764, uint32_t(7)); }), ({ const Value t153765[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(f3_69287, undefined, t153765, uint32_t(1)); })}; invoke(t153762, NM(245), SITE(103595), t153763, uint32_t(2)); }); });
for (Walk t153766(listed({Value((-0.6)), Value(0.7), Value(1.6)})); t153766.next();) { Value a2_69288 = t153766.now();
{
(void)({ const Value t153767 = P14_69286; ({ const Value t153768[] = {listed({listed({listed({a2_69288, Value(0.4)}), listed({add(a2_69288, Value(0.1)), Value(0.7)})})}), ({ const Value t153769[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_69287, undefined, t153769, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T4_69285, NM(235), SITE(103596))))))}; invoke(t153767, NM(246), SITE(103597), t153768, uint32_t(3)); }); });
(void)({ const Value t153770 = P14_69286; ({ const Value t153771[] = {listed({listed({listed({add(a2_69288, Value(0.07)), Value(0.68)}), listed({add(a2_69288, Value(0.11)), Value(0.72)})})}), ({ const Value t153772[] = {listed({Value(210.0), Value(176.0), Value(120.0)})}; call(f3_69287, undefined, t153772, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T4_69285, NM(235), SITE(103598))))))}; invoke(t153770, NM(246), SITE(103599), t153771, uint32_t(3)); }); });
}
}
return undefined;
}
// latex 77011
Value w11409(const Call& c) { Globals& G = *now_; (void)c;     Value K_70253 = c[0]; Value q2_70254 = c[1]; Value T4_70255 = c[2]; 
Value P14_70256 = ({ const Value t156605[] = {K_70253, get(T4_70255, NM(7), SITE(105340)), get(T4_70255, NM(8), SITE(105341)), get(T4_70255, NM(235), SITE(105342)), get(T4_70255, NM(239), SITE(105343))}; call(G.pen5_2241, undefined, t156605, uint32_t(5)); }); Value f3_70257 = get(T4_70255, NM(161), SITE(105344));
(void)({ const double t156606 = 0.9; set(get(K_70253, NM(128), SITE(105345)), NM(162), Value(t156606), SITE(105346)); t156606; });
(void)({ const Value t156607 = P14_70256; ({ const Value t156608[] = {({ const Value t156611 = ({ const Value t156609 = listed({Value((-3.6)), Value(0.0), Value(3.6)}); ({ const Value t156610[] = {Value(function(w11410, "", 1, {}, 2))}; invoke(t156609, NM(16), SITE(105347), t156610, uint32_t(1)); }); }); ({ const Value t156612[] = {listed({listed({listed({Value((-3.8)), Value(1.9)}), listed({Value(3.8), Value(1.9)})}), listed({listed({Value((-3.8)), Value(1.0)}), listed({Value(3.8), Value(1.0)})})})}; invoke(t156611, NM(386), SITE(105348), t156612, uint32_t(1)); }); }), ({ const Value t156613[] = {listed({Value(150.0), Value(122.0), Value(86.0)})}; call(f3_70257, undefined, t156613, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_70255, NM(235), SITE(105349))))))}; invoke(t156607, NM(246), SITE(105350), t156608, uint32_t(3)); }); });
{ double j_70259 = 0.0;
for (; (j_70259 < 2.0); (j_70259 = (j_70259 + 1.0))) {
{ double e_70260 = 0.0;
for (; (e_70260 < 11.0); (e_70260 = (e_70260 + 1.0))) {
{
double a2_70261 = ((-3.4) + (e_70260 * 0.62)); double s2_70262 = (0.03 * std::sin(({ double t156616 = (num(get(K_70253, NM(123), SITE(105351))) * 1.4); (t156616 + e_70260); })));
(void)({ const Value t156617 = P14_70256; ({ const Value t156618[] = {listed({listed({Value(a2_70261), Value((1.88 - (j_70259 * 0.9)))}), listed({Value((a2_70261 + 0.48)), Value((1.88 - (j_70259 * 0.9)))}), listed({Value(((a2_70261 + 0.48) + s2_70262)), Value((1.12 - (j_70259 * 0.9)))}), listed({Value((a2_70261 + s2_70262)), Value((1.12 - (j_70259 * 0.9)))})}), ({ const Value t156619[] = {((double(i32(num(({ double t156621 = e_70260; add(Value(t156621), get(q2_70254, NM(110), SITE(105352))); }))) & i32(3.0)) == 0.0) ? listed({Value(172.0), Value(122.0), Value(72.0)}) : (truthy(Jmod(({ double t156620 = e_70260; (t156620 + j_70259); }), 3.0)) ? listed({Value(226.0), Value(214.0), Value(182.0)}) : listed({Value(206.0), Value(176.0), Value(122.0)})))}; call(f3_70257, undefined, t156619, uint32_t(1)); })}; invoke(t156617, NM(245), SITE(105353), t156618, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t156622 = K_70253; ({ const Value t156623[] = {add(get(q2_70254, NM(77), SITE(105354)), Value(4.7)), get(q2_70254, NM(108), SITE(105355)), ({ Obj* t156624 = object(3); copyInto(t156624, ({ const Value t156625 = K_70253; ({ const Value t156626[] = {get(q2_70254, NM(110), SITE(105356))}; invoke(t156625, NM(353), SITE(105357), t156626, uint32_t(1)); }); })); t156624->put(NM(113), TX(657)); t156624->put(NM(114), Value((-1.0))); Value{t156624}; })}; invoke(t156622, NM(125), SITE(105358), t156623, uint32_t(3)); }); });
return undefined;
}
// fishercots 77734
Value w11452(const Call& c) { Globals& G = *now_; (void)c;     Value K_70518 = c[0]; Value i_70519 = c[1]; Value T4_70520 = c[2]; 
const Value t157156 = T4_70520; needObject(t157156); Value r_70521 = get(t157156, NM(126), SITE(105654)); Value P14_70522 = ({ const Value t157157[] = {K_70518, T4_70520, ({ const Value t157158[] = {T4_70520}; call(G.flip_2353, undefined, t157158, uint32_t(1)); })}; call(G.P02_2350, undefined, t157157, uint32_t(3)); }); Value w_70523 = ({ const Value t157159 = T4_70520; ({ const Value t157160[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t157159, NM(240), SITE(105655), t157160, uint32_t(1)); }); }); Value th2_70524 = ({ const Value t157161 = T4_70520; ({ const Value t157162[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t157161, NM(240), SITE(105656), t157162, uint32_t(1)); }); });
{ double e_70525 = 0.0;
for (; (e_70525 < 5.0); (e_70525 = (e_70525 + 1.0))) {
{
double a2_70526 = ({ double t157165 = ((-26.0) + (e_70525 * 10.4)); (t157165 + (2.0 * num(({ const Value t157164[] = {Value(e_70525)}; call(r_70521, undefined, t157164, uint32_t(1)); })))); }); double ww_70527 = (7.0 + (2.0 * num(({ const Value t157166[] = {Value((e_70525 + 10.0))}; call(r_70521, undefined, t157166, uint32_t(1)); }))));
(void)({ const Value t157167 = P14_70522; ({ const Value t157168[] = {Value(a2_70526), Value(0.0), Value(ww_70527), Value(2.5), w_70523}; invoke(t157167, NM(82), SITE(105657), t157168, uint32_t(5)); }); });
(void)({ const Value t157169 = P14_70522; ({ const Value t157170[] = {listed({listed({Value((a2_70526 - 0.5)), Value(2.4)}), listed({Value((a2_70526 + 0.2)), Value(4.9)}), listed({Value(((a2_70526 + ww_70527) - 0.2)), Value(4.9)}), listed({Value(((a2_70526 + ww_70527) + 0.5)), Value(2.4)})}), th2_70524}; invoke(t157169, NM(245), SITE(105658), t157170, uint32_t(2)); }); });
(void)({ const Value t157171 = P14_70522; ({ const Value t157172[] = {Value((a2_70526 - 0.1)), Value(0.0), Value(1.0), Value(5.6), w_70523}; invoke(t157171, NM(82), SITE(105659), t157172, uint32_t(5)); }); });
(void)({ const Value t157173 = P14_70522; ({ const Value t157174[] = {Value((a2_70526 + (ww_70527 * 0.45))), Value(0.0), Value(0.9), Value(1.9), ({ const Value t157175 = T4_70520; ({ const Value t157176[] = {({ Value t157178 = listed({listed({Value(58.0), Value(108.0), Value(146.0)}), listed({Value(176.0), Value(74.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(96.0)})}); element(t157178, double(i32((num(({ const Value t157177[] = {Value((e_70525 + 20.0))}; call(r_70521, undefined, t157177, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t157175, NM(240), SITE(105660), t157176, uint32_t(1)); }); })}; invoke(t157173, NM(82), SITE(105661), t157174, uint32_t(5)); }); });
(void)({ const Value t157179 = P14_70522; ({ const Value t157180[] = {Value((a2_70526 + (ww_70527 * 0.22))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t157181[] = {K_70518, ({ const Value t157182[] = {Value((e_70525 + 30.0))}; call(r_70521, undefined, t157182, uint32_t(1)); }), G.OIL_2349}; call(G.pane3_2240, undefined, t157181, uint32_t(3)); })}; invoke(t157179, NM(82), SITE(105662), t157180, uint32_t(5)); }); });
(void)({ const Value t157183 = P14_70522; ({ const Value t157184[] = {Value((a2_70526 + (ww_70527 * 0.74))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t157185[] = {K_70518, ({ const Value t157186[] = {Value((e_70525 + 40.0))}; call(r_70521, undefined, t157186, uint32_t(1)); }), G.OIL_2349}; call(G.pane3_2240, undefined, t157185, uint32_t(3)); })}; invoke(t157183, NM(82), SITE(105663), t157184, uint32_t(5)); }); });
}
} }
{ double e_70528 = 0.0;
for (; (e_70528 < 3.0); (e_70528 = (e_70528 + 1.0))) {
{
Value Q2_70529 = ({ const Value t157188[] = {K_70518, ({ const Value t157189 = K_70518; ({ const Value t157190[] = {Value(({ double t157191 = (num(get(i_70519, NM(77), SITE(105664))) - 14.0); (t157191 + (e_70528 * 13.0)); })), Value((num(get(i_70519, NM(108), SITE(105665))) - 4.0))}; invoke(t157189, NM(296), SITE(105666), t157190, uint32_t(2)); }); }), add(({ const Value t157192 = K_70518; ({ const Value t157193[] = {({ const Value t157194 = get(K_70518, NM(78), SITE(105667)); ({ const Value t157195[] = {Value(({ double t157196 = (num(get(i_70519, NM(77), SITE(105668))) - 14.0); (t157196 + (e_70528 * 13.0)); })), Value((num(get(i_70519, NM(108), SITE(105669))) - 4.0))}; invoke(t157194, NM(53), SITE(105670), t157195, uint32_t(2)); }); }), Value((num(get(i_70519, NM(108), SITE(105671))) - 4.0))}; invoke(t157192, NM(297), SITE(105672), t157193, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t157198 = get(K_70518, NM(181), SITE(105673)); (num(t157198) / num(({ double t157197 = (num(get(i_70519, NM(108), SITE(105674))) - 4.0); add(Value(t157197), get(K_70518, NM(285), SITE(105675))); }))); })), get(T4_70520, NM(48), SITE(105676)), Value((truthy(double(i32(e_70528) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen5_2241, undefined, t157188, uint32_t(6)); });
(void)({ const Value t157199[] = {K_70518, Q2_70529, Value(0.0), Value(5.4), ({ const Value t157200 = T4_70520; ({ const Value t157201[] = {({ Value t157202 = listed({listed({Value(204.0), Value(72.0), Value(58.0)}), listed({Value(66.0), Value(118.0), Value(160.0)}), listed({Value(226.0), Value(184.0), Value(78.0)})}); element(t157202, e_70528); })}; invoke(t157200, NM(240), SITE(105677), t157201, uint32_t(1)); }); })}; call(G.boat_2288, undefined, t157199, uint32_t(5)); });
(void)({ const Value t157203 = Q2_70529; ({ const Value t157204[] = {listed({listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.2), Value(0.9)})})}), w_70523, Value(1.3)}; invoke(t157203, NM(246), SITE(105678), t157204, uint32_t(3)); }); });
}
} }
return undefined;
}
// desertwell 78134
Value w11492(const Call& c) { Globals& G = *now_; (void)c;     Value K_70823 = c[0]; Value i_70824 = c[1]; Value T4_70825 = c[2]; 
Value P14_70826 = ({ const Value t158133[] = {K_70823, T4_70825, ({ const Value t158134[] = {T4_70825}; call(G.flip_2353, undefined, t158134, uint32_t(1)); })}; call(G.P02_2350, undefined, t158133, uint32_t(3)); }); Value wood4_70827 = ({ const Value t158135 = T4_70825; ({ const Value t158136[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t158135, NM(240), SITE(106181), t158136, uint32_t(1)); }); }); double u_70828 = (0.5 + (0.5 * std::sin((num(get(K_70823, NM(123), SITE(106182))) * 0.22))));
(void)({ const Value t158137 = P14_70826; ({ const Value t158138[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.4)), Value(0.8), Value(0.0), Value(0.8)}), listed({Value(2.4), Value(0.8), Value(2.6), Value(0.0)})}), ({ const Value t158139 = T4_70825; ({ const Value t158140[] = {listed({Value(186.0), Value(150.0), Value(112.0)})}; invoke(t158139, NM(240), SITE(106183), t158140, uint32_t(1)); }); })}; invoke(t158137, NM(481), SITE(106184), t158138, uint32_t(2)); }); });
(void)({ const Value t158141 = P14_70826; ({ const Value t158142[] = {listed({listed({listed({Value((-2.0)), Value(0.4)}), listed({Value((-0.6)), Value(3.4)})}), listed({listed({Value(2.0), Value(0.4)}), listed({Value(0.6), Value(3.4)})}), listed({listed({Value((-1.0)), Value(3.2)}), listed({Value(1.0), Value(3.2)})})}), wood4_70827, Value(Jmax(1.4, (0.2 * num(get(T4_70825, NM(235), SITE(106185))))))}; invoke(t158141, NM(246), SITE(106186), t158142, uint32_t(3)); }); });
(void)({ const Value t158143 = P14_70826; ({ const Value t158144[] = {Value(0.0), Value(3.0), Value(0.36), wood4_70827}; invoke(t158143, NM(231), SITE(106187), t158144, uint32_t(4)); }); });
(void)({ const Value t158145 = P14_70826; ({ const Value t158146[] = {listed({listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.0), Value(0.8)})}), listed({listed({Value(0.3), Value(3.0)}), listed({Value((7.0 + (8.0 * u_70828))), Value(0.9)})})}), get(T4_70825, NM(48), SITE(106188)), Value(0.9)}; invoke(t158145, NM(246), SITE(106189), t158146, uint32_t(3)); }); });
(void)({ const Value t158147 = K_70823; ({ const Value t158148[] = {TX(7969), ({ Value t158149 = get(i_70824, NM(77), SITE(106190)); add(t158149, Value((num(get(P14_70826, NM(114), SITE(106191))) * (8.0 + (8.0 * u_70828))))); }), get(i_70824, NM(108), SITE(106192)), made(SHAPE(399), {((std::cos((num(get(K_70823, NM(123), SITE(106195))) * 0.22)) > 0.0) ? get(P14_70826, NM(114), SITE(106193)) : Value((-num(get(P14_70826, NM(114), SITE(106194)))))), Value(((num(get(K_70823, NM(123), SITE(106196))) * 0.22) * 4.0)), TX(8108), get(K_70823, NM(123), SITE(106197))})}; invoke(t158147, NM(946), SITE(106198), t158148, uint32_t(4)); }); });
(void)({ Value t158151 = ({ Value t158150 = get(i_70824, NM(77), SITE(106199)); add(t158150, Value((num(get(P14_70826, NM(114), SITE(106200))) * (6.6 + (8.0 * u_70828))))); }); double t158152 = (num(get(i_70824, NM(108), SITE(106201))) - 0.4); Value t158153 = get(i_70824, NM(106), SITE(106202)); Value t158154 = get(P14_70826, NM(114), SITE(106203)); f2883(K_70823, t158151, Value(t158152), t158153, t158154, Value((num(get(K_70823, NM(123), SITE(106204))) * 2.0))); });
(void)({ double t158156 = ({ Value t158155 = get(i_70824, NM(77), SITE(106205)); (num(t158155) - (num(get(P14_70826, NM(114), SITE(106206))) * 2.8)); }); double t158157 = (num(get(i_70824, NM(108), SITE(106207))) - 0.4); Value t158158 = add(get(i_70824, NM(106), SITE(106208)), Value(1.0)); f2883(K_70823, Value(t158156), Value(t158157), t158158, get(P14_70826, NM(114), SITE(106209)), undefined); });
(void)({ const Value t158159 = P14_70826; ({ const Value t158160[] = {Value((-12.0)), Value(0.0), Value(6.4), Value(0.5), ({ const Value t158161 = T4_70825; ({ const Value t158162[] = {listed({Value(164.0), Value(140.0), Value(112.0)})}; invoke(t158161, NM(240), SITE(106210), t158162, uint32_t(1)); }); })}; invoke(t158159, NM(82), SITE(106211), t158160, uint32_t(5)); }); });
{ double e_70829 = 0.0;
for (; (e_70829 < 4.0); (e_70829 = (e_70829 + 1.0))) {
(void)({ const Value t158164 = K_70823; ({ const Value t158165[] = {TX(1972), Value(({ Value t158167 = get(i_70824, NM(77), SITE(106212)); (num(t158167) - ({ Value t158166 = get(P14_70826, NM(114), SITE(106213)); (num(t158166) * (8.0 + (e_70829 * 4.4))); })); })), add(get(i_70824, NM(108), SITE(106214)), Value(0.5)), made(SHAPE(1793), {(truthy(Jmod(e_70829, 3.0)) ? get(P14_70826, NM(114), SITE(106215)) : Value((-num(get(P14_70826, NM(114), SITE(106216)))))), Value(((e_70829 == 1.0) ? 1.0 : 0.1)), ({ Value t158168 = listed({TX(8109), TX(8110), TX(8111), TX(8112)}); element(t158168, e_70829); }), ({ Value t158169 = get(K_70823, NM(123), SITE(106217)); add(t158169, Value(e_70829)); }), Value((0.92 + (0.1 * e_70829)))})}; invoke(t158164, NM(946), SITE(106218), t158165, uint32_t(4)); }); });
} }
(void)({ Value t158171 = ({ Value t158170 = get(i_70824, NM(77), SITE(106219)); add(t158170, Value((num(get(P14_70826, NM(114), SITE(106220))) * 21.0))); }); Value t158172 = add(get(i_70824, NM(108), SITE(106221)), Value(1.0)); f2608(K_70823, TX(2037), t158171, t158172, Value(5.0), Value(3.0), get(T4_70825, NM(240), SITE(106222)), undefined, undefined); });
return undefined;
}
// species 79208
Value w11590(const Call& c) { (void)c;     Value r_71332 = c[0]; 
return (less(r_71332, Value(0.34), 0) ? listed({TX(1979), Value(5.0), Value(9.0)}) : (less(r_71332, Value(0.62), 0) ? listed({TX(1978), Value(6.0), Value(10.0)}) : (less(r_71332, Value(0.8), 0) ? listed({TX(8009), Value(6.0), Value(11.0)}) : listed({TX(2037), Value(3.0), Value(5.0)}))));
}
// swim 81344
Value w11743(const Call& c) { Globals& G = *now_; (void)c;     Value K_71782 = c[0]; Value X_71783 = c[1]; Value z_71784 = c[2]; Value seed2_71785 = c[3]; Value t160370 = c[4]; if (t160370.undef()) t160370 = Value(object()); Value o_71786 = t160370; 
const Value t160372 = listOf(({ const Value t160371[] = {K_71782, X_71783, z_71784}; call(G.foot4_2283, undefined, t160371, uint32_t(3)); })); Value x_71787 = element(t160372, 0.0); Value y_71788 = element(t160372, 1.0); Value m3_71789 = element(t160372, 2.0); double S37_71790 = Jmod(double(u32(num(seed2_71785)) >> (u32(0.0) & 31)), 64.0); double girl_71791 = double(i32(double(i32(S37_71790) >> (u32(2.0) & 31))) & i32(1.0)); Value skin3_71792 = element(listed({TX(8209), TX(8210), TX(8211), TX(8212)}), double(i32(S37_71790) & i32(3.0))); Value col_71793 = element(listed({TX(8213), TX(8214), TX(8215), TX(6752), TX(8216), TX(8217)}), Jmod(S37_71790, 6.0)); Value f3_71794 = ({ const Value t160373[] = {K_71782}; call(G.near6_2238, undefined, t160373, uint32_t(1)); });
if (((less(x_71787, Value((num(get(get(K_71782, NM(82), SITE(107527)), NM(7), SITE(107528))) - 30.0)), 0) || less(x_71787, add(get(K_71782, NM(300), SITE(107529)), Value(30.0)), 1)) || less(get(get(K_71782, NM(120), SITE(107530)), NM(103), SITE(107531)), Value(0.25), 1))) {
return undefined;
}
const Value t160374 = K_71782; needObject(t160374); Value c2_71795 = get(t160374, NM(128), SITE(107532));
(void)({ const Value t160375 = c2_71795; invoke(t160375, NM(31), SITE(107533), nullptr, uint32_t(0)); });
if (less(get(get(K_71782, NM(171), SITE(107534)), NM(262), SITE(107535)), Value(0.05), 1)) {
{
(void)({ const Value t160378 = ({ const Value t160376 = K_71782; ({ const Value t160377[] = {G.BLACK14_2470, Value((0.28 * num(get(get(K_71782, NM(171), SITE(107536)), NM(262), SITE(107537)))))}; invoke(t160376, NM(233), SITE(107538), t160377, uint32_t(2)); }); }); set(c2_71795, NM(25), t160378, SITE(107539)); t160378; });
(void)({ const Value t160379 = c2_71795; invoke(t160379, NM(159), SITE(107540), nullptr, uint32_t(0)); });
(void)({ const Value t160380 = c2_71795; ({ const Value t160381[] = {x_71787, y_71788, Value((0.35 * num(m3_71789))), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU42_2467)}; invoke(t160380, NM(160), SITE(107541), t160381, uint32_t(7)); }); });
(void)({ const Value t160382 = c2_71795; invoke(t160382, NM(161), SITE(107542), nullptr, uint32_t(0)); });
}
}
(void)f523(c2_71795, x_71787, y_71788, m3_71789, ({ Obj* t160383 = object(12); copyInto(t160383, ({ const Value t160384 = K_71782; ({ const Value t160385[] = {Value(S37_71790)}; invoke(t160384, NM(353), SITE(107543), t160385, uint32_t(1)); }); })); t160383->put(NM(133), skin3_71792); t160383->put(NM(276), Value(1.0)); t160383->put(NM(141), Value(1.0)); t160383->put(NM(130), (truthy(girl_71791) ? col_71793 : skin3_71792)); t160383->put(NM(131), col_71793); t160383->put(NM(151), Value(girl_71791)); t160383->put(NM(134), skin3_71792); t160383->put(NM(123), get(K_71782, NM(123), SITE(107544))); t160383->put(NM(291), Value(function(w11744, "tint", 1, {f3_71794, K_71782}, 2))); t160383->put(NM(48), ({ const Value t160386 = K_71782; ({ const Value t160387[] = {get(K_71782, NM(48), SITE(107545)), Value(0.7)}; invoke(t160386, NM(233), SITE(107546), t160387, uint32_t(2)); }); })); copyInto(t160383, o_71786); Value{t160383}; }));
(void)({ const Value t160388 = c2_71795; invoke(t160388, NM(38), SITE(107547), nullptr, uint32_t(0)); });
return undefined;
}
// pier 81894
Value w11778(const Call& c) { Globals& G = *now_; (void)c;     Value K_71936 = c[0]; Value i_71937 = c[1]; Value T4_71938 = c[2]; 
const Value t160633 = K_71936; needObject(t160633); Value c2_71939 = get(t160633, NM(128), SITE(107632)); Value css12_71940 = get(t160633, NM(233), SITE(107633)); Value L3_71941 = get(t160633, NM(171), SITE(107634)); Value ink_71943 = get(T4_71938, NM(48), SITE(107635));
(void)({ const double t160634 = 0.9; set(c2_71939, NM(162), Value(t160634), SITE(107636)); t160634; });
(void)({ const Value t160635 = ink_71943; set(c2_71939, NM(158), t160635, SITE(107637)); t160635; });
Value Z6_71945 = row({96.0, 106.0, 118.0, 132.0, 150.0, 172.0, 200.0, 236.0, 284.0, 330.0}); double D9_71946 = 5.2;
{ double e_71954 = (num(lengthOf(Z6_71945, SITE(107638))) - 1.0);
for (; (e_71954 >= 0.0); (e_71954 = (e_71954 - 1.0))) {
{
Value z_71955 = element(Z6_71945, e_71954); double m3_71956 = ({ Value t160637 = get(K_71936, NM(181), SITE(107639)); (num(t160637) / num(add(z_71955, get(K_71936, NM(285), SITE(107640))))); });
(void)({ const Value t160638 = c2_71939; invoke(t160638, NM(159), SITE(107641), nullptr, uint32_t(0)); });
for (Walk t160639(listed({Value((-2.6)), Value(2.6)})); t160639.next();) { Value x_71957 = t160639.now();
{
const Value t160640 = listOf(f11779(z_71955, x_71957, Value(D9_71946), K_71936, i_71937)); Value px3_71958 = element(t160640, 0.0); Value py2_71959 = element(t160640, 1.0); const Value t160641 = listOf(f11779(z_71955, x_71957, Value((less(z_71955, Value(112.0), 0) ? 0.8 : 0.0)), K_71936, i_71937)); Value y02_71960 = element(t160641, 1.0);
(void)({ const Value t160642 = c2_71939; ({ const Value t160643[] = {Value((num(px3_71958) - (0.22 * m3_71956))), py2_71959, Value((0.44 * m3_71956)), Value((num(y02_71960) - num(py2_71959)))}; invoke(t160642, NM(214), SITE(107642), t160643, uint32_t(4)); }); });
}
}
(void)({ const Value t160644 = f11780(z_71955, css12_71940, K_71936, L3_71941); set(c2_71939, NM(25), t160644, SITE(107643)); t160644; });
(void)({ const Value t160645 = c2_71939; invoke(t160645, NM(161), SITE(107644), nullptr, uint32_t(0)); });
(void)({ const Value t160646 = c2_71939; invoke(t160646, NM(163), SITE(107645), nullptr, uint32_t(0)); });
(void)({ const Value t160647 = c2_71939; invoke(t160647, NM(159), SITE(107646), nullptr, uint32_t(0)); });
for (Walk t160648(listed({Value((-1.0)), Value(1.0)})); t160648.next();) { Value d_71961 = t160648.now();
{
(void)({ const Value t160649 = c2_71939; ({ Arr* t160650 = array(1); spread(t160650, f11779(z_71955, Value(((-2.6) * num(d_71961))), Value(1.6), K_71936, i_71937)); const Value t160650r = invoke(t160649, NM(166), SITE(107647), t160650->a, uint32_t(t160650->n)); keep(t160650); t160650r; }); });
(void)({ const Value t160651 = c2_71939; ({ Arr* t160652 = array(1); spread(t160652, f11779(z_71955, Value((2.6 * num(d_71961))), Value((D9_71946 - 0.8)), K_71936, i_71937)); const Value t160652r = invoke(t160651, NM(165), SITE(107648), t160652->a, uint32_t(t160652->n)); keep(t160652); t160652r; }); });
}
}
(void)({ const Value t160653 = c2_71939; invoke(t160653, NM(163), SITE(107649), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t160654 = c2_71939; invoke(t160654, NM(159), SITE(107650), nullptr, uint32_t(0)); });
(void)({ const Value t160655 = c2_71939; ({ Arr* t160656 = array(1); spread(t160656, f11779(element(Z6_71945, 0.0), Value((-3.0)), Value(D9_71946), K_71936, i_71937)); const Value t160656r = invoke(t160655, NM(166), SITE(107651), t160656->a, uint32_t(t160656->n)); keep(t160656); t160656r; }); });
(void)({ const Value t160657 = c2_71939; ({ Arr* t160658 = array(1); spread(t160658, f11779(Value(330.0), Value((-3.0)), Value(D9_71946), K_71936, i_71937)); const Value t160658r = invoke(t160657, NM(165), SITE(107652), t160658->a, uint32_t(t160658->n)); keep(t160658); t160658r; }); });
(void)({ const Value t160659 = c2_71939; ({ Arr* t160660 = array(1); spread(t160660, f11779(Value(330.0), Value(3.0), Value(D9_71946), K_71936, i_71937)); const Value t160660r = invoke(t160659, NM(165), SITE(107653), t160660->a, uint32_t(t160660->n)); keep(t160660); t160660r; }); });
(void)({ const Value t160661 = c2_71939; ({ Arr* t160662 = array(1); spread(t160662, f11779(element(Z6_71945, 0.0), Value(3.0), Value(D9_71946), K_71936, i_71937)); const Value t160662r = invoke(t160661, NM(165), SITE(107654), t160662->a, uint32_t(t160662->n)); keep(t160662); t160662r; }); });
(void)({ const Value t160663 = c2_71939; invoke(t160663, NM(164), SITE(107655), nullptr, uint32_t(0)); });
(void)({ const Value t160664 = f11780(Value(110.0), css12_71940, K_71936, L3_71941); set(c2_71939, NM(25), t160664, SITE(107656)); t160664; });
(void)({ const Value t160665 = c2_71939; invoke(t160665, NM(161), SITE(107657), nullptr, uint32_t(0)); });
(void)({ const Value t160666 = c2_71939; invoke(t160666, NM(163), SITE(107658), nullptr, uint32_t(0)); });
(void)({ const Value t160667 = c2_71939; invoke(t160667, NM(159), SITE(107659), nullptr, uint32_t(0)); });
for (Walk t160668(listed({Value((-3.0)), Value(3.0)})); t160668.next();) { Value x_71962 = t160668.now();
for (Walk t160669(listed({Value(0.55), Value(1.1)})); t160669.next();) { Value h4_71963 = t160669.now();
{
(void)({ const Value t160670 = c2_71939; ({ Arr* t160671 = array(1); spread(t160671, ({ Value t160672 = element(Z6_71945, 0.0); f11779(t160672, x_71962, add(Value(D9_71946), h4_71963), K_71936, i_71937); })); const Value t160671r = invoke(t160670, NM(166), SITE(107660), t160671->a, uint32_t(t160671->n)); keep(t160671); t160671r; }); });
(void)({ const Value t160673 = c2_71939; ({ Arr* t160674 = array(1); spread(t160674, f11779(Value(330.0), x_71962, add(Value(D9_71946), h4_71963), K_71936, i_71937)); const Value t160674r = invoke(t160673, NM(165), SITE(107661), t160674->a, uint32_t(t160674->n)); keep(t160674); t160674r; }); });
}
}
}
for (Walk t160675(Z6_71945); t160675.next();) { Value z_71964 = t160675.now();
for (Walk t160676(listed({Value((-3.0)), Value(3.0)})); t160676.next();) { Value x_71965 = t160676.now();
{
(void)({ const Value t160677 = c2_71939; ({ Arr* t160678 = array(1); spread(t160678, f11779(z_71964, x_71965, Value(D9_71946), K_71936, i_71937)); const Value t160678r = invoke(t160677, NM(166), SITE(107662), t160678->a, uint32_t(t160678->n)); keep(t160678); t160678r; }); });
(void)({ const Value t160679 = c2_71939; ({ Arr* t160680 = array(1); spread(t160680, f11779(z_71964, x_71965, Value((D9_71946 + 1.1)), K_71936, i_71937)); const Value t160680r = invoke(t160679, NM(165), SITE(107663), t160680->a, uint32_t(t160680->n)); keep(t160680); t160680r; }); });
}
}
}
(void)({ const Value t160681 = c2_71939; invoke(t160681, NM(163), SITE(107664), nullptr, uint32_t(0)); });
Value E2_71947 = ({ const Value t160682[] = {K_71936, ({ const Value t160683 = K_71936; ({ const Value t160684[] = {get(i_71937, NM(77), SITE(107665)), Value(330.0)}; invoke(t160683, NM(296), SITE(107666), t160684, uint32_t(2)); }); }), ({ const Value t160685 = K_71936; ({ const Value t160686[] = {Value(D9_71946), Value(330.0)}; invoke(t160685, NM(297), SITE(107667), t160686, uint32_t(2)); }); }), Value(({ Value t160687 = get(K_71936, NM(181), SITE(107668)); (num(t160687) / num(add(Value(330.0), get(K_71936, NM(285), SITE(107669))))); })), ink_71943}; call(G.pen5_2241, undefined, t160682, uint32_t(5)); }); Value mat5_71948 = get(T4_71938, NM(240), SITE(107670));
(void)({ const Value t160688 = E2_71947; ({ const Value t160689[] = {Value((-9.0)), Value((-0.4)), Value(18.0), Value(0.5), ({ const Value t160690[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_71948, undefined, t160690, uint32_t(1)); })}; invoke(t160688, NM(82), SITE(107671), t160689, uint32_t(5)); }); });
(void)({ const Value t160691 = E2_71947; ({ const Value t160692[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.4), ({ const Value t160693[] = {listed({Value(224.0), Value(214.0), Value(196.0)})}; call(mat5_71948, undefined, t160693, uint32_t(1)); })}; invoke(t160691, NM(82), SITE(107672), t160692, uint32_t(5)); }); });
(void)({ const Value t160694 = E2_71947; ({ const Value t160695[] = {listed({listed({Value((-7.4)), Value(3.3)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.4), Value(3.3)})}), ({ const Value t160696[] = {listed({Value(176.0), Value(84.0), Value(70.0)})}; call(mat5_71948, undefined, t160696, uint32_t(1)); })}; invoke(t160694, NM(245), SITE(107673), t160695, uint32_t(2)); }); });
(void)({ const Value t160697 = E2_71947; ({ const Value t160698[] = {Value((-4.0)), Value(0.8), Value(3.0), Value(1.6), ({ const Value t160699[] = {K_71936, ({ const Value t160700 = T4_71938; ({ const Value t160701[] = {Value(2.0)}; invoke(t160700, NM(126), SITE(107674), t160701, uint32_t(1)); }); })}; call(G.pane3_2240, undefined, t160699, uint32_t(2)); })}; invoke(t160697, NM(82), SITE(107675), t160698, uint32_t(5)); }); });
(void)({ const Value t160702 = E2_71947; ({ const Value t160703[] = {Value(1.0), Value(0.8), Value(3.0), Value(1.6), ({ const Value t160704[] = {K_71936, ({ const Value t160705 = T4_71938; ({ const Value t160706[] = {Value(3.0)}; invoke(t160705, NM(126), SITE(107676), t160706, uint32_t(1)); }); })}; call(G.pane3_2240, undefined, t160704, uint32_t(2)); })}; invoke(t160702, NM(82), SITE(107677), t160703, uint32_t(5)); }); });
{ double e_71966 = 3.0;
for (; (e_71966 >= 0.0); (e_71966 = (e_71966 - 1.0))) {
{
double z_71967 = (104.0 + (40.0 * e_71966)); double m3_71968 = ({ Value t160708 = get(K_71936, NM(181), SITE(107678)); (num(t160708) / num(add(Value(z_71967), get(K_71936, NM(285), SITE(107679))))); }); const Value t160709 = listOf(f11779(Value(z_71967), Value(2.3), Value(D9_71946), K_71936, i_71937)); Value x_71969 = element(t160709, 0.0); Value y_71970 = element(t160709, 1.0);
if ((less(({ const Value t160710 = T4_71938; ({ const Value t160711[] = {Value((20.0 + e_71966))}; invoke(t160710, NM(126), SITE(107680), t160711, uint32_t(1)); }); }), Value(0.7), 0) && less(get(L3_71941, NM(203), SITE(107681)), Value(0.9), 0))) {
{
Value Q2_71971 = ({ const Value t160712[] = {K_71936, x_71969, y_71970, Value(m3_71968), ink_71943}; call(G.pen5_2241, undefined, t160712, uint32_t(5)); });
(void)({ const Value t160713 = Q2_71971; ({ const Value t160714[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.8), ({ const Value t160715[] = {listed({Value(70.0), Value(78.0), Value(96.0)})}; call(mat5_71948, undefined, t160715, uint32_t(1)); }), Value(false)}; invoke(t160713, NM(82), SITE(107682), t160714, uint32_t(6)); }); });
(void)({ const Value t160716 = Q2_71971; ({ const Value t160717[] = {Value(0.0), Value(1.6), Value(0.16), ({ const Value t160718[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_71948, undefined, t160718, uint32_t(1)); }), Value(false)}; invoke(t160716, NM(231), SITE(107683), t160717, uint32_t(5)); }); });
(void)({ const Value t160719 = Q2_71971; ({ const Value t160720[] = {Value((-0.2)), Value(0.7), Value(0.4), Value(0.8), ({ const Value t160721[] = {({ Value t160723 = G.SHADE_2475; element(t160723, Jmod(num(({ Value t160722 = get(i_71937, NM(106), SITE(107684)); add(t160722, Value(e_71966)); })), 6.0)); })}; call(mat5_71948, undefined, t160721, uint32_t(1)); }), Value(false)}; invoke(t160719, NM(82), SITE(107685), t160720, uint32_t(6)); }); });
(void)({ const Value t160724 = Q2_71971; ({ const Value t160725[] = {listed({listed({listed({Value(0.1), Value(1.1)}), listed({Value(2.0), Value(2.5)}), listed({Value(2.3), Value((-D9_71946))})})}), ({ const Value t160726[] = {get(K_71936, NM(48), SITE(107686)), Value(0.5)}; call(css12_71940, undefined, t160726, uint32_t(2)); }), Value(0.7)}; invoke(t160724, NM(246), SITE(107687), t160725, uint32_t(3)); }); });
}
}
}
} }
Value F6_71949 = ({ const Value t160727[] = {K_71936, ({ const Value t160728 = K_71936; ({ const Value t160729[] = {get(i_71937, NM(77), SITE(107688)), Value(96.0)}; invoke(t160728, NM(296), SITE(107689), t160729, uint32_t(2)); }); }), ({ const Value t160730 = K_71936; ({ const Value t160731[] = {Value(D9_71946), Value(96.0)}; invoke(t160730, NM(297), SITE(107690), t160731, uint32_t(2)); }); }), Value(({ Value t160732 = get(K_71936, NM(181), SITE(107691)); (num(t160732) / num(add(Value(96.0), get(K_71936, NM(285), SITE(107692))))); })), ink_71943}; call(G.pen5_2241, undefined, t160727, uint32_t(5)); });
(void)({ const Value t160733 = F6_71949; ({ const Value t160734[] = {Value((-3.6)), Value((-0.1)), Value(7.2), Value(0.35), ({ const Value t160735[] = {listed({Value(170.0), Value(148.0), Value(120.0)})}; call(mat5_71948, undefined, t160735, uint32_t(1)); })}; invoke(t160733, NM(82), SITE(107693), t160734, uint32_t(5)); }); });
(void)({ const Value t160736 = F6_71949; ({ const Value t160737[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(3.2)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.2)})})}), ({ const Value t160738[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_71948, undefined, t160738, uint32_t(1)); }), Value(1.6)}; invoke(t160736, NM(246), SITE(107694), t160737, uint32_t(3)); }); });
(void)({ const Value t160739 = F6_71949; ({ const Value t160740[] = {Value((-3.6)), Value(3.0), Value(7.2), Value(0.9), ({ const Value t160741[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_71948, undefined, t160741, uint32_t(1)); })}; invoke(t160739, NM(82), SITE(107695), t160740, uint32_t(5)); }); });
(void)({ const Value t160742 = F6_71949; ({ const Value t160743[] = {({ Value t160744 = listed({TX(8227), TX(8228), TX(8229)}); element(t160744, Jmod(num(get(i_71937, NM(106), SITE(107696))), 3.0)); }), Value(0.0), Value(3.2), Value(0.62), ({ const Value t160745[] = {G.WHITE15_2468, Value(0.95)}; call(css12_71940, undefined, t160745, uint32_t(2)); })}; invoke(t160742, NM(37), SITE(107697), t160743, uint32_t(5)); }); });
(void)({ const Value t160746[] = {K_71936, F6_71949, listed({listed({Value((-3.0)), Value(4.1)}), listed({Value(3.0), Value(4.1)})}), G.WARM15_2469}; call(G.lampRow_2292, undefined, t160746, uint32_t(4)); });
{ double e_71972 = 1.0;
for (; ({ double t160748 = e_71972; less(Value(t160748), lengthOf(Z6_71945, SITE(107698)), 0); }); (void)(e_71972 = (e_71972 + 2.0))) {
{
double m3_71973 = ({ Value t160750 = get(K_71936, NM(181), SITE(107699)); (num(t160750) / num(({ Value t160749 = element(Z6_71945, e_71972); add(t160749, get(K_71936, NM(285), SITE(107700))); }))); }); const Value t160751 = listOf(f11779(element(Z6_71945, e_71972), Value((-3.0)), Value((D9_71946 + 3.0)), K_71936, i_71937)); Value x_71974 = element(t160751, 0.0); Value y_71975 = element(t160751, 1.0);
(void)({ const Value t160752[] = {K_71936, made(SHAPE(1808), {Value(m3_71973), Value(function(w11781, "X", 0, {x_71974}, 2)), Value(function(w11782, "Y", 0, {y_71975}, 2))}), listed({listed({Value(0.0), Value(0.0)})}), G.WARM15_2469}; call(G.lampRow_2292, undefined, t160752, uint32_t(4)); });
}
} }
return undefined;
}
// function 82349
Value w11815(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_72277 = c.fn->held_()[0]; const Value w_72278 = c.fn->held_()[1]; const Value h4_72279 = c.fn->held_()[2];  Value u_72280 = c[0]; 
return listed({listed({Value((num(a2_72277) - (num(w_72278) * num(({ const Value t161792[] = {Value(0.6), Value(0.16), u_72280}; call(G.mix3_223, undefined, t161792, uint32_t(3)); }))))), Value((num(({ const Value t161793[] = {Value(2.6), Value(5.6), u_72280}; call(G.mix3_223, undefined, t161793, uint32_t(3)); })) * num(h4_72279)))}), listed({add(a2_72277, Value((num(w_72278) * num(({ const Value t161794[] = {Value(0.6), Value(0.16), u_72280}; call(G.mix3_223, undefined, t161794, uint32_t(3)); }))))), Value((num(({ const Value t161795[] = {Value(2.6), Value(5.6), u_72280}; call(G.mix3_223, undefined, t161795, uint32_t(3)); })) * num(h4_72279)))})});
}
// glassboats 84994
Value w12012(const Call& c) { Globals& G = *now_; (void)c;     Value K_73646 = c[0]; Value i_73647 = c[1]; Value T4_73648 = c[2]; 
Value P14_73649 = ({ const Value t165892[] = {K_73646, ({ const Value t165893 = K_73646; ({ const Value t165894[] = {get(i_73647, NM(77), SITE(110774)), Value(90.0)}; invoke(t165893, NM(296), SITE(110775), t165894, uint32_t(2)); }); }), ({ const Value t165895 = K_73646; ({ const Value t165896[] = {({ const Value t165897 = get(K_73646, NM(78), SITE(110776)); ({ const Value t165898[] = {get(i_73647, NM(77), SITE(110777)), Value(90.0)}; invoke(t165897, NM(53), SITE(110778), t165898, uint32_t(2)); }); }), Value(90.0)}; invoke(t165895, NM(297), SITE(110779), t165896, uint32_t(2)); }); }), Value(({ Value t165899 = get(K_73646, NM(181), SITE(110780)); (num(t165899) / num(add(Value(90.0), get(K_73646, NM(285), SITE(110781))))); })), get(T4_73648, NM(48), SITE(110782))}; call(G.pen5_2241, undefined, t165892, uint32_t(5)); }); const Value t165900 = T4_73648; needObject(t165900); Value mat5_73650 = get(t165900, NM(240), SITE(110783)); Value r_73651 = get(t165900, NM(126), SITE(110784));
(void)({ const Value t165901[] = {K_73646, P14_73649, Value((-22.0)), Value(0.0), Value(7.0), Value(3.0), ({ const Value t165902[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_73650, undefined, t165902, uint32_t(1)); }), ({ const Value t165903[] = {listed({Value(88.0), Value(130.0), Value(104.0)})}; call(mat5_73650, undefined, t165903, uint32_t(1)); }), Value(double(i32(num(get(i_73647, NM(106), SITE(110785)))) & i32(1023.0)))}; call(G.cabin_2582, undefined, t165901, uint32_t(9)); });
(void)({ const Value t165904 = P14_73649; ({ const Value t165905[] = {TX(8362), Value((-18.5)), Value(3.3), Value(0.55), ({ const Value t165906[] = {listed({Value(60.0), Value(82.0), Value(72.0)})}; call(mat5_73650, undefined, t165906, uint32_t(1)); })}; invoke(t165904, NM(37), SITE(110786), t165905, uint32_t(5)); }); });
for (Walk t165907(listed({Value((-28.0)), Value((-10.0)), Value(14.0), Value(24.0)})); t165907.next();) { Value x_73652 = t165907.now();
(void)({ double t165910 = (13.0 + (5.0 * num(({ const Value t165908[] = {add(x_73652, Value(40.0))}; call(r_73651, undefined, t165908, uint32_t(1)); })))); double t165911 = double(i32(num(add(get(i_73647, NM(106), SITE(110787)), x_73652))) & i32(1023.0)); Value t165912 = ({ const Value t165909[] = {(truthy(double(i32(num(x_73652)) & i32(4.0))) ? G.OAK_2540 : G.LEAF2_2539)}; call(mat5_73650, undefined, t165909, uint32_t(1)); }); f2912(K_73646, P14_73649, x_73652, Value(t165910), Value(t165911), t165912, (truthy(double(i32(num(x_73652)) & i32(4.0))) ? TX(2050) : TX(2059))); });
}
{ double e_73653 = 0.0;
for (; (e_73653 < 2.0); (e_73653 = (e_73653 + 1.0))) {
{
double z_73654 = (70.0 - (e_73653 * 6.0)); const Value t165918 = listOf(({ const Value t165914[] = {({ Value t165917 = ({ Value t165916 = get(K_73646, NM(123), SITE(110788)); add(t165916, Value((num(({ const Value t165915[] = {Value(e_73653)}; call(r_73651, undefined, t165915, uint32_t(1)); })) * 80.0))); }); add(t165917, Value((e_73653 * 50.0))); }), Value(1.0), Value(26.0)}; call(G.turn_2512, undefined, t165914, uint32_t(3)); })); Value u_73655 = element(t165918, 0.0); Value dir_73656 = element(t165918, 1.0); Value X_73657 = ({ Value t165919 = add(get(i_73647, NM(77), SITE(110789)), u_73655); add(t165919, Value((e_73653 * 6.0))); }); Value Q2_73658 = ({ const Value t165920[] = {K_73646, ({ const Value t165921 = K_73646; ({ const Value t165922[] = {X_73657, Value(z_73654)}; invoke(t165921, NM(296), SITE(110790), t165922, uint32_t(2)); }); }), ({ const Value t165923 = K_73646; ({ const Value t165924[] = {({ const Value t165925[] = {K_73646, X_73657}; call(G.levOf_2572, undefined, t165925, uint32_t(2)); }), Value(z_73654)}; invoke(t165923, NM(297), SITE(110791), t165924, uint32_t(2)); }); }), Value(({ Value t165926 = get(K_73646, NM(181), SITE(110792)); (num(t165926) / num(add(Value(z_73654), get(K_73646, NM(285), SITE(110793))))); })), get(T4_73648, NM(48), SITE(110794)), dir_73656}; call(G.pen5_2241, undefined, t165920, uint32_t(6)); }); Value q2_73659 = ({ const Value t165927[] = {({ Value t165928 = listed({listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(176.0), Value(84.0), Value(70.0)})}); element(t165928, e_73653); })}; call(mat5_73650, undefined, t165927, uint32_t(1)); });
(void)({ const Value t165929 = Q2_73658; ({ const Value t165930[] = {listed({listed({Value((-7.4)), Value(0.0)}), listed({Value((-8.0)), Value(1.0)}), listed({Value(7.4), Value(1.1)}), listed({Value(9.0), Value(1.2), Value(8.0), Value(0.1)})}), ({ const Value t165931[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_73650, undefined, t165931, uint32_t(1)); })}; invoke(t165929, NM(481), SITE(110795), t165930, uint32_t(2)); }); });
(void)({ const Value t165932 = Q2_73658; ({ const Value t165933[] = {Value((-7.4)), Value(0.5), Value(15.0), Value(0.3), q2_73659, Value(false)}; invoke(t165932, NM(82), SITE(110796), t165933, uint32_t(6)); }); });
{ double k_73660 = 0.0;
for (; (k_73660 < 7.0); (k_73660 = (k_73660 + 1.0))) {
(void)({ const Value t165935[] = {K_73646, Q2_73658, Value(((-5.6) + (k_73660 * 1.7))), Value(0.95), ({ const Value t165936[] = {({ Value t165938 = G.SHADE_2475; element(t165938, Jmod(num(({ double t165937 = k_73660; add(Value(t165937), get(i_73647, NM(106), SITE(110797))); })), 6.0)); })}; call(mat5_73650, undefined, t165936, uint32_t(1)); }), ({ const Value t165939[] = {({ Value t165940 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t165940, Jmod(k_73660, 3.0)); })}; call(mat5_73650, undefined, t165939, uint32_t(1)); })}; call(G.body_2553, undefined, t165935, uint32_t(6)); });
} }
(void)({ const Value t165941 = Q2_73658; ({ const Value t165942[] = {({ const Value t165943[] = {Q2_73658, Value((-7.0)), Value(6.6), Value(4.0), Value(1.0), Value(3.0)}; call(G.rows__2583, undefined, t165943, uint32_t(6)); }), ({ const Value t165944[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_73650, undefined, t165944, uint32_t(1)); }), Value(1.4)}; invoke(t165941, NM(246), SITE(110798), t165942, uint32_t(3)); }); });
(void)({ const Value t165945 = Q2_73658; ({ const Value t165946[] = {listed({listed({Value((-7.8)), Value(2.9)}), listed({Value((-7.0)), Value(3.4)}), listed({Value(6.8), Value(3.4)}), listed({Value(7.6), Value(2.9)})}), q2_73659}; invoke(t165945, NM(245), SITE(110799), t165946, uint32_t(2)); }); });
(void)({ const Value t165947 = Q2_73658; ({ const Value t165948[] = {listed({({ const Value t165949 = global(NM(154), SITE(110800)); ({ const Value t165950[] = {made(SHAPE(11), {Value(24.0)}), Value(function(w12013, "", 2, {}, 2))}; invoke(t165949, NM(100), SITE(110801), t165950, uint32_t(2)); }); })}), ({ const Value t165951[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_73650, undefined, t165951, uint32_t(1)); }), Value(1.0)}; invoke(t165947, NM(246), SITE(110802), t165948, uint32_t(3)); }); });
(void)({ const Value t165952[] = {K_73646, Q2_73658, listed({listed({Value((-6.0)), Value(2.7)}), listed({Value(6.0), Value(2.7)})}), G.WARM16_2536, Value(1.0), Value(2.0)}; call(G.lampRow_2292, undefined, t165952, uint32_t(6)); });
}
} }
return undefined;
}
// paddleboards 85625
Value w12083(const Call& c) { Globals& G = *now_; (void)c;     Value K_74115 = c[0]; Value q2_74116 = c[1]; Value T4_74117 = c[2]; 
Value f3_74118 = get(T4_74117, NM(161), SITE(111571));
{ double e_74119 = 0.0;
for (; (e_74119 < 3.0); (e_74119 = (e_74119 + 1.0))) {
{
Value z_74120 = ({ Value t167408 = get(q2_74116, NM(108), SITE(111572)); add(t167408, Value((e_74119 * 9.0))); }); Value X_74121 = ({ Value t167414 = ({ Value t167413 = get(q2_74116, NM(77), SITE(111573)); add(t167413, element(({ const Value t167409[] = {({ Value t167412 = get(K_74115, NM(123), SITE(111574)); add(t167412, Value((num(({ const Value t167410 = T4_74117; ({ const Value t167411[] = {Value(e_74119)}; invoke(t167410, NM(126), SITE(111575), t167411, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_2512, undefined, t167409, uint32_t(3)); }), 0.0)); }); add(t167414, Value((e_74119 * 5.0))); }); Value dir_74122 = element(({ const Value t167415[] = {({ Value t167418 = get(K_74115, NM(123), SITE(111576)); add(t167418, Value((num(({ const Value t167416 = T4_74117; ({ const Value t167417[] = {Value(e_74119)}; invoke(t167416, NM(126), SITE(111577), t167417, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_2512, undefined, t167415, uint32_t(3)); }), 1.0);
if (less(({ const Value t167419 = get(K_74115, NM(78), SITE(111578)); ({ const Value t167420[] = {X_74121, z_74120}; invoke(t167419, NM(53), SITE(111579), t167420, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P14_74123 = ({ const Value t167421[] = {K_74115, ({ const Value t167422 = K_74115; ({ const Value t167423[] = {X_74121, z_74120}; invoke(t167422, NM(296), SITE(111580), t167423, uint32_t(2)); }); }), ({ const Value t167424 = K_74115; ({ const Value t167425[] = {Value(0.0), z_74120}; invoke(t167424, NM(297), SITE(111581), t167425, uint32_t(2)); }); }), Value(({ Value t167426 = get(K_74115, NM(181), SITE(111582)); (num(t167426) / num(add(z_74120, get(K_74115, NM(285), SITE(111583))))); })), get(T4_74117, NM(239), SITE(111584)), dir_74122}; call(G.pen5_2241, undefined, t167421, uint32_t(6)); }); double s2_74124 = std::sin(({ double t167427 = (num(get(K_74115, NM(123), SITE(111585))) * 1.6); (t167427 + e_74119); })); Value sk_74125 = ({ const Value t167428[] = {({ Value t167429 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t167429, e_74119); })}; call(f3_74118, undefined, t167428, uint32_t(1)); });
(void)({ const Value t167430 = P14_74123; ({ const Value t167431[] = {listed({listed({Value((-1.7)), Value(0.1)}), listed({Value(0.0), Value((-0.06)), Value(1.8), Value(0.26)}), listed({Value(0.0), Value(0.26), Value((-1.7)), Value(0.1)})}), ({ const Value t167432[] = {({ Value t167433 = listed({listed({Value(242.0), Value(206.0), Value(96.0)}), listed({Value(120.0), Value(196.0), Value(200.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t167433, e_74119); })}; call(f3_74118, undefined, t167432, uint32_t(1)); })}; invoke(t167430, NM(481), SITE(111586), t167431, uint32_t(2)); }); });
(void)({ const Value t167434 = P14_74123; ({ const Value t167435[] = {listed({listed({listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.04)), Value(0.9)})}), listed({listed({Value(0.2), Value(0.16)}), listed({Value(0.02), Value(0.9)})})}), sk_74125, Value(Jmax(1.3, (0.14 * num(get(P14_74123, NM(235), SITE(111587))))))}; invoke(t167434, NM(246), SITE(111588), t167435, uint32_t(3)); }); });
(void)({ const Value t167436 = P14_74123; ({ const Value t167437[] = {Value((-0.2)), Value(0.88), Value(0.4), Value(0.66), ({ const Value t167438[] = {({ Value t167440 = G.SHADE_2475; element(t167440, Jmod(double(i32(num(({ Value t167439 = get(q2_74116, NM(110), SITE(111589)); add(t167439, Value(e_74119)); }))) & i32(1023.0)), 6.0)); })}; call(f3_74118, undefined, t167438, uint32_t(1)); }), Value(false)}; invoke(t167436, NM(82), SITE(111590), t167437, uint32_t(6)); }); });
(void)({ const Value t167441 = P14_74123; ({ const Value t167442[] = {Value(0.02), Value(1.72), Value(0.14), sk_74125, Value(false)}; invoke(t167441, NM(231), SITE(111591), t167442, uint32_t(5)); }); });
(void)({ const Value t167443 = P14_74123; ({ const Value t167444[] = {listed({listed({listed({Value((0.3 - (0.2 * s2_74124))), Value(1.7)}), listed({Value((0.7 + (0.3 * s2_74124))), Value((-0.1))})})}), ({ const Value t167445[] = {listed({Value(72.0), Value(74.0), Value(76.0)})}; call(f3_74118, undefined, t167445, uint32_t(1)); }), Value(1.1)}; invoke(t167443, NM(246), SITE(111592), t167444, uint32_t(3)); }); });
(void)({ const Value t167446 = P14_74123; ({ const Value t167447[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.4), Value(1.2)})})}), sk_74125, Value(1.3)}; invoke(t167446, NM(246), SITE(111593), t167447, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 86007
Value w12120(const Call& c) { Globals& G = *now_; (void)c;   const Value K_74323 = c.fn->held_()[0];  Value i_74325 = c[0]; Value X_74326 = c[1]; Value m3_74327 = c[2]; 
double b_74328 = std::floor(({ Value t167987 = add(X_74326, Value(18.0)); (num(t167987) / G.BLOCK_2598); })); Value kind3_74329 = ({ const Value t167988[] = {get(get(K_74323, NM(119), SITE(111907)), NM(106), SITE(111908)), Value(b_74328)}; call(G.kindOf4_2600, undefined, t167988, uint32_t(2)); });
if (((((!truthy(({ const Value t167989[] = {K_74323, add(X_74326, Value(18.0))}; call(G.isCity_2602, undefined, t167989, uint32_t(2)); })) || !truthy(({ const Value t167990[] = {K_74323, add(X_74326, Value(18.0)), Value(130.0)}; call(G.inTown_2601, undefined, t167990, uint32_t(3)); }))) || equal(kind3_74329, TX(8379))) || ({ Value t167991 = f12121(1.0, K_74323, i_74325); less(t167991, Value((equal(kind3_74329, TX(94)) ? 0.94 : 0.72)), 1); })) || !truthy(({ const Value t167992[] = {K_74323, add(X_74326, Value(18.0)), Value(10.0)}; call(G.free_2604, undefined, t167992, uint32_t(3)); })))) {
return undefined;
}
double w_74331 = (17.0 + (10.0 * num(f12121(2.0, K_74323, i_74325))));
(void)({ const double t167993 = 0.9; set(get(K_74323, NM(128), SITE(111909)), NM(162), Value(t167993), SITE(111910)); t167993; });
(void)({ Value t168006 = ({ const Value t167994[] = {K_74323, ({ const Value t167995 = K_74323; ({ const Value t167996[] = {add(X_74326, Value((4.0 * num(f12121(3.0, K_74323, i_74325))))), Value(88.0)}; invoke(t167995, NM(296), SITE(111911), t167996, uint32_t(2)); }); }), add(({ const Value t167997 = K_74323; ({ const Value t167998[] = {({ const Value t167999 = get(K_74323, NM(78), SITE(111912)); ({ const Value t168000[] = {add(X_74326, Value(18.0)), Value(88.0)}; invoke(t167999, NM(53), SITE(111913), t168000, uint32_t(2)); }); }), Value(88.0)}; invoke(t167997, NM(297), SITE(111914), t167998, uint32_t(2)); }); }), Value(1.0)), m3_74327, ({ const Value t168001 = K_74323; ({ const Value t168002[] = {({ const Value t168003 = K_74323; ({ const Value t168004[] = {get(K_74323, NM(48), SITE(111915)), get(get(K_74323, NM(171), SITE(111916)), NM(274), SITE(111917)), Value(0.12)}; invoke(t168003, NM(234), SITE(111918), t168004, uint32_t(3)); }); }), Value(0.6)}; invoke(t168001, NM(233), SITE(111919), t168002, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t167994, uint32_t(5)); }); double t168007 = double(i32(num(i_74325)) & i32(4095.0)); f2988(K_74323, t168006, t168007, w_74331, (8.0 + double(i32(({ double t168005 = Jpow(num(f12121(4.0, K_74323, i_74325)), 1.3); (t168005 * (equal(kind3_74329, TX(94)) ? 33.0 : 24.0)); })) | i32(0.0)))); });
return undefined;
}
// function 86709
Value w12182(const Call& c) { (void)c;     Value e_74484 = c[0]; 
return Value(less(get(e_74484, NM(203), SITE(112101)), Value(0.3), 1));
}
// kept 87703
Value w12266(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.kept5_2694, NM(177), SITE(112457)), G.sum_2695});
}
// roofing 87769
Value w12269(const Call& c) { (void)c;     Value B12_74784 = c[0]; Value w_74785 = c[1]; Value y_74786 = c[2]; Value sd_74787 = c[3]; 

(void)({ const Value t168764 = B12_74784; ({ const Value t168765[] = {Value(((-num(w_74785)) * 0.3)), y_74786, Value((num(w_74785) * 0.22)), Value((2.4 + (2.0 * num(f12270(1.0, sd_74787))))), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t168764, NM(82), SITE(112460), t168765, uint32_t(5)); }); });
(void)({ const Value t168766 = B12_74784; ({ const Value t168767[] = {Value((num(w_74785) * 0.06)), y_74786, Value((num(w_74785) * 0.3)), Value(1.8), listed({Value(140.0), Value(142.0), Value(140.0)})}; invoke(t168766, NM(82), SITE(112461), t168767, uint32_t(5)); }); });
(void)({ const Value t168768 = B12_74784; ({ const Value t168769[] = {listed({listed({Value(({ double t168770 = (num(w_74785) * 0.2); (t168770 * (num(f12270(2.0, sd_74787)) - 0.5)); })), y_74786}), listed({Value(({ double t168771 = (num(w_74785) * 0.2); (t168771 * (num(f12270(2.0, sd_74787)) - 0.5)); })), ({ Value t168772 = add(y_74786, Value(7.0)); add(t168772, Value((9.0 * num(f12270(3.0, sd_74787))))); })})}), listed({Value(170.0), Value(178.0), Value(182.0)}), Value(0.4)}; invoke(t168768, NM(48), SITE(112462), t168769, uint32_t(3)); }); });
if (less(f12270(4.0, sd_74787), Value(0.5), 0)) {
{
(void)({ const Value t168773 = B12_74784; ({ const Value t168774[] = {Value(((-num(w_74785)) * 0.46)), y_74786, Value((num(w_74785) * 0.92)), Value(2.4), sd_74787}; invoke(t168773, NM(71), SITE(112463), t168774, uint32_t(5)); }); });
}
}
return undefined;
}
// vents 91067
Value w12492(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75672 = c[0]; 
(void)({ const Value t170614[] = {B12_75672, G.HULL2_2823, G.DADO_2824}; call(G.base5_2822, undefined, t170614, uint32_t(3)); });
for (Walk t170615(listed({Value((-4.4)), Value(0.6)})); t170615.next();) { Value x_75673 = t170615.now();
{
(void)({ const Value t170616 = B12_75672; ({ const Value t170617[] = {x_75673, Value(1.7), Value(3.6), Value(2.5), listed({Value(84.0), Value(90.0), Value(96.0)}), Value(0.5)}; invoke(t170616, NM(82), SITE(113486), t170617, uint32_t(6)); }); });
{ double y_75674 = 1.85;
for (; (y_75674 < 4.1); (void)(y_75674 = (y_75674 + 0.26))) {
(void)({ const Value t170619 = B12_75672; ({ const Value t170620[] = {add(x_75673, Value(0.14)), Value(y_75674), Value(3.32), Value(0.13), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.0)}; invoke(t170619, NM(82), SITE(113487), t170620, uint32_t(6)); }); });
} }
(void)({ const Value t170621[] = {B12_75672, x_75673, Value(4.24), Value(3.6), Value(0.2)}; call(G.hazard_2826, undefined, t170621, uint32_t(5)); });
}
}
(void)({ const Value t170622[] = {B12_75672, Value(5.3), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; call(G.pipe_2825, undefined, t170622, uint32_t(4)); });
(void)({ const Value t170623[] = {B12_75672, Value(5.75), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe_2825, undefined, t170623, uint32_t(4)); });
(void)({ const Value t170624[] = {B12_75672, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2821, undefined, t170624, uint32_t(2)); });
return undefined;
}
// door 91147
Value w12497(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75711 = c[0]; 
(void)({ const Value t170718[] = {B12_75711, G.HULL2_2823, G.DADO_2824}; call(G.base5_2822, undefined, t170718, uint32_t(3)); });
(void)({ const Value t170719 = B12_75711; ({ const Value t170720[] = {({ const Value t170721 = listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.2)}), listed({Value((-1.5)), Value(2.7), Value((-1.0)), Value(2.7)}), listed({Value(1.0), Value(2.7), Value(1.5), Value(2.7), Value(1.5), Value(2.2)}), listed({Value(1.5), Value(0.0)})}); ({ const Value t170722[] = {Value(function(w12498, "", 1, {}, 2))}; invoke(t170721, NM(16), SITE(113523), t170722, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(60.0)}), Value(0.6)}; invoke(t170719, NM(245), SITE(113524), t170720, uint32_t(3)); }); });
(void)({ const Value t170723 = B12_75711; ({ const Value t170724[] = {Value((-1.1)), Value(0.1), Value(2.2), Value(2.25), listed({Value(186.0), Value(192.0), Value(194.0)}), Value(0.6)}; invoke(t170723, NM(82), SITE(113525), t170724, uint32_t(6)); }); });
(void)({ const Value t170725 = B12_75711; ({ const Value t170726[] = {Value(0.0), Value(1.7), Value(0.32), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(0.5)}; invoke(t170725, NM(231), SITE(113526), t170726, uint32_t(5)); }); });
(void)({ const Value t170727 = B12_75711; ({ const Value t170728[] = {Value(0.0), Value(0.95), Value(0.26), null, Value(0.8)}; invoke(t170727, NM(231), SITE(113527), t170728, uint32_t(5)); }); });
(void)({ const Value t170729 = B12_75711; ({ const Value t170730[] = {listed({listed({Value((-0.26)), Value(0.95)}), listed({Value(0.26), Value(0.95)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t170729, NM(48), SITE(113528), t170730, uint32_t(3)); }); });
(void)({ const Value t170731 = B12_75711; ({ const Value t170732[] = {listed({listed({Value(0.0), Value(0.69)}), listed({Value(0.0), Value(1.21)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t170731, NM(48), SITE(113529), t170732, uint32_t(3)); }); });
for (Walk t170733(listed({Value(0.4), Value(1.2), Value(2.0)})); t170733.next();) { Value y_75713 = t170733.now();
(void)({ const Value t170734 = B12_75711; ({ const Value t170735[] = {Value((-1.36)), y_75713, Value(0.26), Value(0.22), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t170734, NM(82), SITE(113530), t170735, uint32_t(5)); }); });
}
(void)({ const Value t170736 = B12_75711; ({ const Value t170737[] = {TX(8518), Value(0.0), Value(2.95), Value(0.42), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t170736, NM(37), SITE(113531), t170737, uint32_t(5)); }); });
(void)({ const Value t170738 = B12_75711; ({ const Value t170739[] = {Value(2.5), Value(1.5), Value(0.8), Value(1.5), listed({Value(196.0), Value(62.0), Value(52.0)}), Value(0.5)}; invoke(t170738, NM(82), SITE(113532), t170739, uint32_t(6)); }); });
(void)({ const Value t170740 = B12_75711; ({ const Value t170741[] = {TX(2199), Value(2.9), Value(2.05), Value(0.38), listed({Value(240.0), Value(240.0), Value(232.0)})}; invoke(t170740, NM(37), SITE(113533), t170741, uint32_t(5)); }); });
(void)({ const Value t170742 = B12_75711; ({ const Value t170743[] = {listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(G.H3_2808)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t170742, NM(48), SITE(113534), t170743, uint32_t(3)); }); });
(void)({ const Value t170744 = B12_75711; ({ const Value t170745[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(G.H3_2808)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t170744, NM(48), SITE(113535), t170745, uint32_t(3)); }); });
{ double y_75714 = 0.3;
for (; ({ double t170747 = y_75714; (t170747 < G.H3_2808); }); (void)(y_75714 = (y_75714 + 0.34))) {
(void)({ const Value t170748 = B12_75711; ({ const Value t170749[] = {listed({listed({Value(4.4), Value(y_75714)}), listed({Value(4.9), Value(y_75714)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.05)}; invoke(t170748, NM(48), SITE(113536), t170749, uint32_t(3)); }); });
} }
(void)({ const Value t170750 = B12_75711; ({ const Value t170751[] = {Value((-5.2)), Value(1.6), Value(2.6), Value(2.2), listed({Value(236.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t170750, NM(82), SITE(113537), t170751, uint32_t(6)); }); });
{ double e_75715 = 0.0;
for (; (e_75715 < 4.0); (e_75715 = (e_75715 + 1.0))) {
(void)({ const Value t170753 = B12_75711; ({ const Value t170754[] = {Value((-5.0)), Value((3.3 - (e_75715 * 0.42))), Value((2.2 - (0.4 * double(i32(e_75715) & i32(1.0))))), Value(0.12), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.0)}; invoke(t170753, NM(82), SITE(113538), t170754, uint32_t(6)); }); });
} }
(void)({ const Value t170755[] = {B12_75711, Value(5.5), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.3)}; call(G.pipe_2825, undefined, t170755, uint32_t(4)); });
(void)({ const Value t170756[] = {B12_75711, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2821, undefined, t170756, uint32_t(2)); });
return undefined;
}
// quad 91429
Value w12513(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75779 = c.fn->held_()[0]; const Value p_75782 = c.fn->held_()[1]; const Value X_75780 = c.fn->held_()[2]; const Value G16_75781 = c.fn->held_()[3];  Value a2_75786 = c[0]; Value b_75787 = c[1]; Value h0_75788 = c[2]; Value h1_75789 = c[3]; Value col_75790 = c[4]; Value t170930 = c[5]; if (t170930.undef()) t170930 = Value(0.0); Value d0_75791 = t170930; Value t170931 = c[6]; if (t170931.undef()) t170931 = d0_75791; Value d1_75792 = t170931; Value t170932 = c[7]; if (t170932.undef()) t170932 = Value(0.5); Value ink_75793 = t170932; 
const Value t170933 = K_75779; needObject(t170933); Value c2_75794 = get(t170933, NM(128), SITE(113617));
(void)({ const Value t170934 = c2_75794; invoke(t170934, NM(159), SITE(113618), nullptr, uint32_t(0)); });
(void)({ const Value t170935 = c2_75794; ({ Arr* t170936 = array(1); spread(t170936, f12512(a2_75786, h0_75788, d0_75791, K_75779, X_75780, G16_75781)); const Value t170936r = invoke(t170935, NM(166), SITE(113619), t170936->a, uint32_t(t170936->n)); keep(t170936); t170936r; }); });
(void)({ const Value t170937 = c2_75794; ({ Arr* t170938 = array(1); spread(t170938, f12512(b_75787, h0_75788, d1_75792, K_75779, X_75780, G16_75781)); const Value t170938r = invoke(t170937, NM(165), SITE(113620), t170938->a, uint32_t(t170938->n)); keep(t170938); t170938r; }); });
(void)({ const Value t170939 = c2_75794; ({ Arr* t170940 = array(1); spread(t170940, f12512(b_75787, h1_75789, d1_75792, K_75779, X_75780, G16_75781)); const Value t170940r = invoke(t170939, NM(165), SITE(113621), t170940->a, uint32_t(t170940->n)); keep(t170940); t170940r; }); });
(void)({ const Value t170941 = c2_75794; ({ Arr* t170942 = array(1); spread(t170942, f12512(a2_75786, h1_75789, d0_75791, K_75779, X_75780, G16_75781)); const Value t170942r = invoke(t170941, NM(165), SITE(113622), t170942->a, uint32_t(t170942->n)); keep(t170942); t170942r; }); });
(void)({ const Value t170943 = c2_75794; invoke(t170943, NM(164), SITE(113623), nullptr, uint32_t(0)); });
(void)({ const Value t170944 = col_75790; set(c2_75794, NM(25), t170944, SITE(113624)); t170944; });
(void)({ const Value t170945 = c2_75794; invoke(t170945, NM(161), SITE(113625), nullptr, uint32_t(0)); });
if (truthy(ink_75793)) {
{
(void)({ const Value t170948 = ({ const Value t170946 = K_75779; ({ const Value t170947[] = {G.BLACK17_2811, ink_75793}; invoke(t170946, NM(233), SITE(113626), t170947, uint32_t(2)); }); }); set(c2_75794, NM(158), t170948, SITE(113627)); t170948; });
(void)({ const double t170949 = 0.8; set(c2_75794, NM(162), Value(t170949), SITE(113628)); t170949; });
(void)({ const Value t170950 = c2_75794; invoke(t170950, NM(163), SITE(113629), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// room 92481
Value w12578(const Call& c) { Globals& G = *now_; (void)c;     Value i_76217 = c[0]; 
return ({ Obj* t172285 = object(1); copyInto(t172285, ({ Value t172287 = G.ROOM10_2869; element(t172287, ({ const Value t172286[] = {i_76217}; call(G.kindOf5_2865, undefined, t172286, uint32_t(1)); })); })); Value{t172285}; });
}
// small8 92692
Value w12596(const Call& c) { Globals& G = *now_; (void)c;     Value K_76288 = c[0]; Value T4_76289 = c[1]; 
(void)({ const double t172403 = 0.9; set(get(K_76288, NM(128), SITE(114479)), NM(162), Value(t172403), SITE(114480)); t172403; });
return ({ const Value t172404[] = {K_76288, get(T4_76289, NM(7), SITE(114481)), get(T4_76289, NM(8), SITE(114482)), get(T4_76289, NM(235), SITE(114483)), get(T4_76289, NM(239), SITE(114484))}; call(G.pen5_2241, undefined, t172404, uint32_t(5)); });
}
// bigdig 93215
Value w12628(const Call& c) { Globals& G = *now_; (void)c;     Value K_76441 = c[0]; Value i_76442 = c[1]; Value T4_76443 = c[2]; 
Value P14_76444 = ({ const Value t172831[] = {K_76441, i_76442, T4_76443}; call(G.begin2_2900, undefined, t172831, uint32_t(3)); }); Value mat5_76445 = ({ const Value t172832[] = {K_76441, T4_76443}; call(G.matOf_2917, undefined, t172832, uint32_t(2)); }); const Value t172833 = K_76441; needObject(t172833); Value c2_76446 = get(t172833, NM(128), SITE(114748)); Value time_76447 = get(t172833, NM(123), SITE(114749)); Value body3_76448 = ({ const Value t172834[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(mat5_76445, undefined, t172834, uint32_t(1)); });
(void)({ const Value t172835 = P14_76444; ({ const Value t172836[] = {listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-46.0)), Value(22.0), Value((-30.0)), Value(0.0)})}), ({ const Value t172837[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; call(mat5_76445, undefined, t172837, uint32_t(1)); })}; invoke(t172835, NM(481), SITE(114750), t172836, uint32_t(2)); }); });
(void)({ const Value t172838 = P14_76444; ({ const Value t172839[] = {listed({listed({listed({Value((-46.0)), Value(13.0)}), listed({Value(8.0), Value(18.0)})}), listed({listed({Value((-45.0)), Value(11.6)}), listed({Value(8.0), Value(16.4)})})}), null, Value(1.2)}; invoke(t172838, NM(246), SITE(114751), t172839, uint32_t(3)); }); });
(void)({ const Value t172840 = P14_76444; ({ const Value t172841[] = {listed({listed({listed({Value(8.0), Value(18.0)}), listed({Value(16.0), Value(34.0)}), listed({Value(44.0), Value(16.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value((-14.0)), Value(22.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value(16.0), Value(12.0)})})}), null, Value(1.0)}; invoke(t172840, NM(246), SITE(114752), t172841, uint32_t(3)); }); });
(void)({ const Value t172842 = P14_76444; ({ const Value t172843[] = {listed({listed({Value(4.0), Value(6.0)}), listed({Value(2.0), Value(18.0)}), listed({Value(24.0), Value(18.0)}), listed({Value(26.0), Value(6.0)})}), body3_76448}; invoke(t172842, NM(245), SITE(114753), t172843, uint32_t(2)); }); });
(void)({ const Value t172844 = P14_76444; ({ const Value t172845[] = {Value(8.0), Value(12.0), Value(5.0), Value(3.6), ({ const Value t172846[] = {K_76441, Value(0.4)}; call(G.pane3_2240, undefined, t172846, uint32_t(2)); })}; invoke(t172844, NM(82), SITE(114754), t172845, uint32_t(5)); }); });
(void)({ const Value t172847 = P14_76444; ({ const Value t172848[] = {Value((-2.0)), Value(0.0), Value(32.0), Value(5.0), ({ const Value t172849[] = {listed({Value(92.0), Value(94.0), Value(98.0)})}; call(mat5_76445, undefined, t172849, uint32_t(1)); })}; invoke(t172847, NM(82), SITE(114755), t172848, uint32_t(5)); }); });
{ double e_76453 = 0.0;
for (; (e_76453 < 6.0); (e_76453 = (e_76453 + 1.0))) {
(void)({ const Value t172851 = P14_76444; ({ const Value t172852[] = {Value((1.0 + (e_76453 * 5.2))), Value(2.4), Value(1.8), ({ const Value t172853[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_76445, undefined, t172853, uint32_t(1)); }), Value(true)}; invoke(t172851, NM(231), SITE(114756), t172852, uint32_t(5)); }); });
} }
(void)({ const Value t172854 = P14_76444; ({ const Value t172855[] = {listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(14.6)}), listed({Value(44.0), Value(17.0)}), listed({Value(24.0), Value(18.0)})}), body3_76448}; invoke(t172854, NM(245), SITE(114757), t172855, uint32_t(2)); }); });
double cx_76449 = 48.0; double cy_76450 = 14.0; double R3_76451 = 10.0;
(void)({ const Value t172856 = P14_76444; ({ const Value t172857[] = {Value(cx_76449), Value(cy_76450), Value(R3_76451), null, Value(true)}; invoke(t172856, NM(231), SITE(114758), t172857, uint32_t(5)); }); });
(void)({ const Value t172858 = P14_76444; ({ const Value t172859[] = {Value(cx_76449), Value(cy_76450), Value((R3_76451 * 0.72)), null, Value(true)}; invoke(t172858, NM(231), SITE(114759), t172859, uint32_t(5)); }); });
double a0_76452 = (num(time_76447) * 0.22);
(void)({ const Value t172860 = P14_76444; ({ const Value t172861[] = {({ const Value t172862 = global(NM(154), SITE(114760)); ({ const Value t172863[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w12629, "", 2, {Value(a0_76452), Value(cx_76449), Value(cy_76450), Value(R3_76451)}, 2))}; invoke(t172862, NM(100), SITE(114761), t172863, uint32_t(2)); }); }), null, Value(1.0)}; invoke(t172860, NM(246), SITE(114762), t172861, uint32_t(3)); }); });
(void)({ const Value t172864 = body3_76448; set(c2_76446, NM(25), t172864, SITE(114763)); t172864; });
{ double e_76457 = 0.0;
for (; (e_76457 < 12.0); (e_76457 = (e_76457 + 1.0))) {
{
double a2_76458 = (a0_76452 + (({ double t172866 = e_76457; (t172866 * G.TAU52_2888); }) / 12.0)); Value x_76459 = ({ const Value t172867 = P14_76444; ({ const Value t172868[] = {Value((cx_76449 + ((std::cos(a2_76458) * R3_76451) * 1.06)))}; invoke(t172867, NM(83), SITE(114764), t172868, uint32_t(1)); }); }); Value y_76460 = ({ const Value t172869 = P14_76444; ({ const Value t172870[] = {Value((cy_76450 + ((std::sin(a2_76458) * R3_76451) * 1.06)))}; invoke(t172869, NM(241), SITE(114765), t172870, uint32_t(1)); }); });
(void)({ const Value t172871 = c2_76446; ({ const Value t172872[] = {Value((num(x_76459) - (1.1 * num(get(P14_76444, NM(235), SITE(114766)))))), Value((num(y_76460) - (1.1 * num(get(P14_76444, NM(235), SITE(114767)))))), Value((2.2 * num(get(P14_76444, NM(235), SITE(114768))))), Value((2.2 * num(get(P14_76444, NM(235), SITE(114769)))))}; invoke(t172871, NM(44), SITE(114770), t172872, uint32_t(4)); }); });
}
} }
(void)({ const Value t172873[] = {K_76441, P14_76444, Value(16.0), Value(35.0)}; call(G.blinker_2918, undefined, t172873, uint32_t(4)); });
(void)({ const Value t172874 = P14_76444; ({ const Value t172875[] = {listed({listed({Value(52.0), Value(0.0)}), listed({Value(60.0), Value(6.0), Value(78.0), Value(0.0)})}), ({ const Value t172876[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; call(mat5_76445, undefined, t172876, uint32_t(1)); })}; invoke(t172874, NM(481), SITE(114771), t172875, uint32_t(2)); }); });
return undefined;
}
// oldcar 93534
Value w12658(const Call& c) { Globals& G = *now_; (void)c;     Value K_76681 = c[0]; Value q2_76682 = c[1]; 
const Value t173436 = K_76681; needObject(t173436); Value c2_76683 = get(t173436, NM(128), SITE(115139)); Value y_76684 = ({ const Value t173437 = K_76681; ({ const Value t173438[] = {({ const Value t173439 = get(K_76681, NM(119), SITE(115140)); ({ const Value t173440[] = {get(q2_76682, NM(77), SITE(115141))}; invoke(t173439, NM(40), SITE(115142), t173440, uint32_t(1)); }); }), get(q2_76682, NM(108), SITE(115143))}; invoke(t173437, NM(297), SITE(115144), t173438, uint32_t(2)); }); }); double m3_76685 = ({ Value t173442 = get(K_76681, NM(181), SITE(115145)); (num(t173442) / num(({ Value t173441 = get(q2_76682, NM(108), SITE(115146)); add(t173441, get(K_76681, NM(285), SITE(115147))); }))); });
(void)({ const Value t173443 = c2_76683; invoke(t173443, NM(31), SITE(115148), nullptr, uint32_t(0)); });
(void)({ const Value t173444 = c2_76683; invoke(t173444, NM(159), SITE(115149), nullptr, uint32_t(0)); });
(void)({ const Value t173445 = c2_76683; ({ const Value t173446[] = {Value((num(({ const Value t173447 = K_76681; ({ const Value t173448[] = {get(q2_76682, NM(77), SITE(115150)), get(q2_76682, NM(108), SITE(115151))}; invoke(t173447, NM(296), SITE(115152), t173448, uint32_t(2)); }); })) - (2.0 * m3_76685))), Value((num(y_76684) - (3.0 * m3_76685))), Value((4.0 * m3_76685)), Value((2.45 * m3_76685))}; invoke(t173445, NM(214), SITE(115153), t173446, uint32_t(4)); }); });
(void)({ const Value t173449 = c2_76683; invoke(t173449, NM(290), SITE(115154), nullptr, uint32_t(0)); });
(void)({ const Value t173450[] = {K_76681, Value((num(get(q2_76682, NM(77), SITE(115155))) - 0.3)), Value((num(get(q2_76682, NM(108), SITE(115156))) - 0.3)), made(SHAPE(1898), {Value(1.0), TX(866), Value((-0.08))})}; call(G.who_2910, undefined, t173450, uint32_t(4)); });
(void)({ const Value t173451 = c2_76683; invoke(t173451, NM(38), SITE(115157), nullptr, uint32_t(0)); });
(void)({ const Value t173452 = K_76681; ({ const Value t173453[] = {made(SHAPE(476), {TX(205), get(q2_76682, NM(110), SITE(115158)), get(q2_76682, NM(77), SITE(115159)), Value(1.0), Value(0.0), Value(4.4), TX(7498), Value(0.0), Value(1.0), Value(true)}), get(q2_76682, NM(108), SITE(115160)), Value(function(w12659, "", 1, {K_76681}, 2))}; invoke(t173452, NM(1476), SITE(115161), t173453, uint32_t(3)); }); });
return undefined;
}
// function 93542
Value w12659(const Call& c) { (void)c;   const Value K_76681 = c.fn->held_()[0];  Value X_76686 = c[0]; 
return ({ const Value t173454 = get(K_76681, NM(119), SITE(115162)); ({ const Value t173455[] = {X_76686}; invoke(t173454, NM(40), SITE(115163), t173455, uint32_t(1)); }); });
}
// laid 93700
Value w12675(const Call& c) { (void)c;     Value f3_76743 = c[0]; 
return Value(function(w12676, "", 6, {f3_76743}, 2));
}
// susuki 93964
Value w12697(const Call& c) { Globals& G = *now_; (void)c;     Value d_76795 = c[0]; 
return ({ const Value t173597[] = {d_76795, Value(256.0), Value(272.0), Value(345.0), Value(362.0)}; call(G.span4_2957, undefined, t173597, uint32_t(5)); });
}
// fadeAt 94807
Value w12769(const Call& c) { Globals& G = *now_; (void)c;     Value u_77219 = c[0]; Value a2_77220 = c[1]; Value b_77221 = c[2]; Value r_77222 = c[3]; 
return Value(({ Value t174403 = ({ const Value t174401[] = {Value(((num(u_77219) - num(a2_77220)) / num(r_77222)))}; call(G.clamp4_222, undefined, t174401, uint32_t(1)); }); (num(t174403) * num(({ const Value t174402[] = {Value(((num(b_77221) - num(u_77219)) / num(r_77222)))}; call(G.clamp4_222, undefined, t174402, uint32_t(1)); }))); }));
}
// mod2 94816
Value w12772(const Call& c) { (void)c;     Value a2_77231 = c[0]; Value n3_77232 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_77231), num(n3_77232))), n3_77232)), num(n3_77232)));
}
// seatorii 97530
Value w12895(const Call& c) { Globals& G = *now_; (void)c;     Value K_78014 = c[0]; Value i_78015 = c[1]; Value T4_78016 = c[2]; 
Value P14_78017 = ({ const Value t176137[] = {K_78014, get(T4_78016, NM(83), SITE(116429)), ({ const Value t176138 = K_78014; ({ const Value t176139[] = {Value(0.0), get(i_78015, NM(108), SITE(116430))}; invoke(t176138, NM(297), SITE(116431), t176139, uint32_t(2)); }); }), get(T4_78016, NM(235), SITE(116432)), get(T4_78016, NM(48), SITE(116433))}; call(G.pen6_2956, undefined, t176137, uint32_t(5)); });
for (Walk t176140(listed({Value((-1.0)), Value(1.0)})); t176140.next();) { Value d_78018 = t176140.now();
(void)({ const Value t176141 = P14_78017; ({ const Value t176142[] = {listed({listed({listed({Value((num(d_78018) * 7.0)), Value(0.0)}), listed({Value((num(d_78018) * 6.1)), Value(6.0)})})}), ({ const Value t176143 = T4_78016; ({ const Value t176144[] = {listed({Value(176.0), Value(60.0), Value(40.0)})}; invoke(t176143, NM(240), SITE(116434), t176144, uint32_t(1)); }); }), Value(Jmax(1.6, (0.7 * num(get(P14_78017, NM(235), SITE(116435))))))}; invoke(t176141, NM(246), SITE(116436), t176142, uint32_t(3)); }); });
}
(void)({ const Value t176145[] = {K_78014, P14_78017, Value(0.0), Value(16.0), G.VERM_2950, made(SHAPE(1912), {null, Value(1.0)})}; call(G.torii_2976, undefined, t176145, uint32_t(6)); });
(void)({ const Value t176146[] = {K_78014, P14_78017, listed({listed({Value((-5.6)), Value(1.2), Value(13.0)}), listed({Value(5.6), Value(1.2), Value(13.0)}), listed({Value(0.0), Value(9.0), Value(3.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_3094, undefined, t176146, uint32_t(4)); });
if (less(({ const Value t176147[] = {K_78014}; call(G.eve3_2965, undefined, t176147, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t176148[] = {K_78014, P14_78017, Value((-9.0)), Value(0.0), Value(18.0), Value(17.0), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(0.5)}; call(G.halo4_2970, undefined, t176148, uint32_t(8)); });
}
return undefined;
}
// function 97568
Value w12899(const Call& c) { (void)c;     Value __78046 = c[0]; Value q2_78047 = c[1]; 
return listed({listed({Value(((-10.0) + (num(q2_78047) * 2.5))), Value(0.5)}), listed({Value(((-9.4) + (num(q2_78047) * 2.5))), Value(0.9)})});
}
// waterwheel 97633
Value w12904(const Call& c) { Globals& G = *now_; (void)c;     Value K_78083 = c[0]; Value i_78084 = c[1]; Value T4_78085 = c[2]; 
Value P14_78086 = ({ const Value t176380[] = {K_78083, T4_78085}; call(G.at6_3072, undefined, t176380, uint32_t(2)); }); Value f3_78087 = ({ const Value t176381[] = {K_78083}; call(G.near6_2238, undefined, t176381, uint32_t(1)); }); const Value t176382 = K_78083; needObject(t176382); Value c2_78088 = get(t176382, NM(128), SITE(116572)); Value a2_78089 = ({ const Value t176383 = K_78083; ({ const Value t176384[] = {add(TX(7988), ({ const Value t176385[] = {get(i_78084, NM(106), SITE(116573)), Value(9.0)}; call(G.mod2_3019, undefined, t176385, uint32_t(2)); })), Value(0.5)}; invoke(t176383, NM(363), SITE(116574), t176384, uint32_t(2)); }); }); double R3_78090 = 2.6;
(void)({ const Value t176386 = P14_78086; ({ const Value t176387[] = {Value((-6.0)), Value(0.0), Value(6.0), Value(3.0), ({ const Value t176388[] = {listed({Value(128.0), Value(102.0), Value(78.0)})}; call(f3_78087, undefined, t176388, uint32_t(1)); })}; invoke(t176386, NM(82), SITE(116575), t176387, uint32_t(5)); }); });
(void)({ const Value t176389 = P14_78086; ({ const Value t176390[] = {Value((-5.2)), Value(0.0), Value(1.4), Value(2.1), ({ const Value t176391[] = {listed({Value(84.0), Value(64.0), Value(50.0)})}; call(f3_78087, undefined, t176391, uint32_t(1)); })}; invoke(t176389, NM(82), SITE(116576), t176390, uint32_t(5)); }); });
(void)({ const Value t176392[] = {K_78083, P14_78086, Value((-3.0)), Value(1.0), Value(2.0), Value(1.1), ({ const Value t176393[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_78087, undefined, t176393, uint32_t(1)); }), get(i_78084, NM(106), SITE(116577))}; call(G.lattice2_3065, undefined, t176392, uint32_t(8)); });
(void)({ const Value t176394[] = {K_78083, P14_78086, Value((-3.0)), Value(6.0), Value(2.9), Value(3.6), ({ const Value t176395[] = {G.THATCH2_3087}; call(f3_78087, undefined, t176395, uint32_t(1)); }), made(SHAPE(1907), {Value(0.9), Value(1.0)})}; call(G.roof2_2974, undefined, t176394, uint32_t(8)); });
(void)({ const Value t176396 = P14_78086; ({ const Value t176397[] = {listed({listed({listed({Value(0.0), Value(5.0)}), listed({Value(9.0), Value(5.6)})})}), ({ const Value t176398[] = {listed({Value(120.0), Value(94.0), Value(70.0)})}; call(f3_78087, undefined, t176398, uint32_t(1)); }), Value(Jmax(2.0, (0.4 * num(get(P14_78086, NM(235), SITE(116578))))))}; invoke(t176396, NM(246), SITE(116579), t176397, uint32_t(3)); }); });
(void)({ const Value t176400 = ({ const Value t176399[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_78087, undefined, t176399, uint32_t(1)); }); set(c2_78088, NM(158), t176400, SITE(116580)); t176400; });
(void)({ const double t176401 = Jmax(1.4, (0.26 * num(get(P14_78086, NM(235), SITE(116581))))); set(c2_78088, NM(162), Value(t176401), SITE(116582)); t176401; });
(void)({ const Value t176402 = c2_78088; invoke(t176402, NM(159), SITE(116583), nullptr, uint32_t(0)); });
(void)({ const Value t176403 = c2_78088; ({ const Value t176404[] = {({ const Value t176405 = P14_78086; ({ const Value t176406[] = {Value(2.8)}; invoke(t176405, NM(83), SITE(116584), t176406, uint32_t(1)); }); }), ({ const Value t176407 = P14_78086; ({ const Value t176408[] = {Value(2.5)}; invoke(t176407, NM(241), SITE(116585), t176408, uint32_t(1)); }); }), Value((R3_78090 * num(get(P14_78086, NM(235), SITE(116586))))), Value(0.0), Value(G.TAU53_2944)}; invoke(t176403, NM(175), SITE(116587), t176404, uint32_t(5)); }); });
(void)({ const Value t176409 = c2_78088; ({ const Value t176410[] = {({ const Value t176411 = P14_78086; ({ const Value t176412[] = {Value((2.8 + (R3_78090 * 0.8)))}; invoke(t176411, NM(83), SITE(116588), t176412, uint32_t(1)); }); }), ({ const Value t176413 = P14_78086; ({ const Value t176414[] = {Value(2.5)}; invoke(t176413, NM(241), SITE(116589), t176414, uint32_t(1)); }); })}; invoke(t176409, NM(166), SITE(116590), t176410, uint32_t(2)); }); });
(void)({ const Value t176415 = c2_78088; ({ const Value t176416[] = {({ const Value t176417 = P14_78086; ({ const Value t176418[] = {Value(2.8)}; invoke(t176417, NM(83), SITE(116591), t176418, uint32_t(1)); }); }), ({ const Value t176419 = P14_78086; ({ const Value t176420[] = {Value(2.5)}; invoke(t176419, NM(241), SITE(116592), t176420, uint32_t(1)); }); }), Value(((R3_78090 * 0.8) * num(get(P14_78086, NM(235), SITE(116593))))), Value(0.0), Value(G.TAU53_2944)}; invoke(t176415, NM(175), SITE(116594), t176416, uint32_t(5)); }); });
(void)({ const Value t176421 = c2_78088; invoke(t176421, NM(163), SITE(116595), nullptr, uint32_t(0)); });
(void)({ const Value t176422 = P14_78086; ({ const Value t176423[] = {({ const Value t176424 = global(NM(154), SITE(116596)); ({ const Value t176425[] = {made(SHAPE(11), {Value(10.0)}), Value(function(w12905, "", 2, {a2_78089, Value(R3_78090)}, 2))}; invoke(t176424, NM(100), SITE(116597), t176425, uint32_t(2)); }); }), ({ const Value t176426[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_78087, undefined, t176426, uint32_t(1)); }), Value(Jmax(1.0, (0.15 * num(get(P14_78086, NM(235), SITE(116598))))))}; invoke(t176422, NM(246), SITE(116599), t176423, uint32_t(3)); }); });
{
Value wet7_78093 = ({ const Value t176427 = K_78083; ({ const Value t176428[] = {({ const Value t176429 = get(K_78083, NM(171), SITE(116600)); ({ const Value t176430[] = {listed({Value(206.0), Value(222.0), Value(230.0)})}; invoke(t176429, NM(267), SITE(116601), t176430, uint32_t(1)); }); }), Value(0.62)}; invoke(t176427, NM(233), SITE(116602), t176428, uint32_t(2)); }); }); Value l_78094 = Value(array());
{ double e_78095 = 0.0;
for (; (e_78095 < 14.0); (e_78095 = (e_78095 + 1.0))) {
{
Value u_78096 = ({ Value t176432 = get(K_78083, NM(123), SITE(116603)); double t176433 = e_78095; f58(t176432, 0.5, t176433, Value(14.0), get(i_78084, NM(106), SITE(116604))); }); double g_78097 = ((-1.25) + (2.5 * num(u_78096))); double r_78098 = (R3_78090 * (1.06 + (0.1 * num(({ const Value t176434[] = {Value(e_78095), Value(3.0)}; call(G.hash_226, undefined, t176434, uint32_t(2)); }))))); double x_78099 = (2.8 + (std::cos(g_78097) * r_78098)); double y_78100 = Jmax(0.2, (2.5 - (std::sin(g_78097) * r_78098)));
(void)({ const Value t176435 = l_78094; ({ const Value t176436[] = {listed({listed({Value(x_78099), Value(y_78100)}), listed({Value((x_78099 + 0.02)), Value(Jmax(0.1, (y_78100 - 0.34)))})})}; invoke(t176435, NM(2), SITE(116605), t176436, uint32_t(1)); }); });
}
} }
(void)({ const Value t176437 = P14_78086; ({ const Value t176438[] = {l_78094, wet7_78093, Value(Jmax(1.0, (0.07 * num(get(P14_78086, NM(235), SITE(116606))))))}; invoke(t176437, NM(246), SITE(116607), t176438, uint32_t(3)); }); });
(void)({ const Value t176439 = P14_78086; ({ const Value t176440[] = {listed({listed({Value(0.4), Value(5.15)}), listed({Value(2.6), Value(5.3), Value(3.4), Value(5.1)})}), null, wet7_78093}; invoke(t176439, NM(481), SITE(116608), t176440, uint32_t(3)); }); });
(void)({ const Value t176441 = P14_78086; ({ const Value t176442[] = {listed({listed({listed({Value(0.2), Value(5.0)}), listed({Value(0.2), Value(0.0)})}), listed({listed({Value(8.8), Value(5.5)}), listed({Value(8.8), Value(0.0)})})}), ({ const Value t176443[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_78087, undefined, t176443, uint32_t(1)); }), Value(1.3)}; invoke(t176441, NM(246), SITE(116609), t176442, uint32_t(3)); }); });
}
(void)({ const Value t176444 = P14_78086; ({ const Value t176445[] = {listed({listed({Value((-1.0)), Value(0.2)}), listed({Value(9.0), Value(0.2)}), listed({Value(10.0), Value((-0.8))}), listed({Value((-1.0)), Value((-0.8))})}), ({ const Value t176446 = K_78083; ({ const Value t176447[] = {({ const Value t176448 = K_78083; ({ const Value t176449[] = {get(get(K_78083, NM(171), SITE(116610)), NM(274), SITE(116611)), ({ const Value t176450 = get(K_78083, NM(171), SITE(116612)); ({ const Value t176451[] = {listed({Value(90.0), Value(120.0), Value(130.0)})}; invoke(t176450, NM(267), SITE(116613), t176451, uint32_t(1)); }); }), Value(0.4)}; invoke(t176448, NM(234), SITE(116614), t176449, uint32_t(3)); }); }), Value(0.9)}; invoke(t176446, NM(233), SITE(116615), t176447, uint32_t(2)); }); }), Value(false)}; invoke(t176444, NM(245), SITE(116616), t176445, uint32_t(3)); }); });
(void)({ const Value t176452[] = {K_78083, P14_78086, Value((-1.2)), Value(10.0), Value((-0.8)), get(i_78084, NM(106), SITE(116617)), Value(9.0)}; call(G.rim_3095, undefined, t176452, uint32_t(7)); });
(void)({ const Value t176453[] = {K_78083, P14_78086, Value(11.4), Value(6.0), TX(2293), ({ const Value t176454[] = {get(i_78084, NM(106), SITE(116618)), Value(6.0)}; call(G.mod2_3019, undefined, t176454, uint32_t(2)); })}; call(G.grow2_3006, undefined, t176453, uint32_t(6)); });
return undefined;
}
// footbath 97761
Value w12918(const Call& c) { Globals& G = *now_; (void)c;     Value K_78173 = c[0]; Value i_78174 = c[1]; Value T4_78175 = c[2]; 
Value P14_78176 = ({ const Value t176694[] = {K_78173, T4_78175}; call(G.at6_3072, undefined, t176694, uint32_t(2)); }); Value f3_78177 = ({ const Value t176695[] = {K_78173}; call(G.near6_2238, undefined, t176695, uint32_t(1)); }); Value s2_78178 = get(i_78174, NM(106), SITE(116732));
(void)({ const Value t176696 = P14_78176; ({ const Value t176697[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(3.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(3.0)})})}), ({ const Value t176698[] = {element(G.WOOD4_3061, 1.0)}; call(f3_78177, undefined, t176698, uint32_t(1)); }), Value(Jmax(2.0, (0.24 * num(get(P14_78176, NM(235), SITE(116733))))))}; invoke(t176696, NM(246), SITE(116734), t176697, uint32_t(3)); }); });
(void)({ const Value t176699 = P14_78176; ({ const Value t176700[] = {Value((-4.6)), Value(0.0), Value(9.2), Value(0.5), ({ const Value t176701[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_78177, undefined, t176701, uint32_t(1)); })}; invoke(t176699, NM(82), SITE(116735), t176700, uint32_t(5)); }); });
(void)({ const Value t176702 = P14_78176; ({ const Value t176703[] = {Value((-3.8)), Value(0.42), Value(7.6), Value(0.14), ({ const Value t176704 = K_78173; ({ const Value t176705[] = {({ const Value t176706 = K_78173; ({ const Value t176707[] = {get(get(K_78173, NM(171), SITE(116736)), NM(274), SITE(116737)), ({ const Value t176708 = get(K_78173, NM(171), SITE(116738)); ({ const Value t176709[] = {listed({Value(150.0), Value(186.0), Value(180.0)})}; invoke(t176708, NM(267), SITE(116739), t176709, uint32_t(1)); }); }), Value(0.5)}; invoke(t176706, NM(234), SITE(116740), t176707, uint32_t(3)); }); })}; invoke(t176704, NM(233), SITE(116741), t176705, uint32_t(1)); }); }), Value(false)}; invoke(t176702, NM(82), SITE(116742), t176703, uint32_t(6)); }); });
(void)({ const Value t176710[] = {K_78173, P14_78176, Value(0.0), Value(8.0), Value(2.9), Value(1.7), ({ const Value t176711[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; call(f3_78177, undefined, t176711, uint32_t(1)); }), made(SHAPE(538), {Value(0.8)})}; call(G.roof2_2974, undefined, t176710, uint32_t(8)); });
(void)({ const Value t176712[] = {K_78173, P14_78176, Value((-1.4)), Value(2.4), Value(2.8), Value(0.7), TX(8611), listed({Value(250.0), Value(244.0), Value(226.0)}), made(SHAPE(530), {listed({Value(70.0), Value(50.0), Value(40.0)}), Value(0.7)})}; call(G.plate3_2971, undefined, t176712, uint32_t(9)); });
Value t_78179 = ({ const Value t176713[] = {K_78173}; call(G.hourOf_2954, undefined, t176713, uint32_t(1)); });
if ((less(t_78179, Value(7.0), 1) && less(t_78179, Value(22.0), 0))) {
{
{ double e_78180 = 0.0;
for (; (e_78180 < 4.0); (e_78180 = (e_78180 + 1.0))) {
if (less(({ const Value t176715 = T4_78175; ({ const Value t176716[] = {Value(e_78180)}; invoke(t176715, NM(126), SITE(116743), t176716, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t176717 = K_78173; ({ const Value t176718[] = {Value(({ double t176719 = (num(get(i_78174, NM(77), SITE(116744))) - 2.8); (t176719 + (e_78180 * 1.8)); })), Value((num(get(i_78174, NM(108), SITE(116745))) - 0.2)), ({ Obj* t176720 = object(4); copyInto(t176720, ({ const Value t176721 = K_78173; ({ const Value t176722[] = {add(s2_78178, Value(e_78180))}; invoke(t176721, NM(353), SITE(116746), t176722, uint32_t(1)); }); })); t176720->put(NM(113), TX(866)); t176720->put(NM(114), Value((truthy(double(i32(e_78180) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t176720, (truthy(double(i32(e_78180) & i32(1.0))) ? made(SHAPE(165), {TX(8612), TX(8612)}) : Value(object()))); Value{t176720}; })}; invoke(t176717, NM(125), SITE(116747), t176718, uint32_t(3)); }); });
}
} }
}
}
(void)({ const Value t176723[] = {K_78173, P14_78176, Value(0.0), Value(0.6), Value(1.6), Value(4.0), Value(0.7), s2_78178}; call(G.steam_3014, undefined, t176723, uint32_t(8)); });
(void)({ const Value t176724[] = {K_78173, P14_78176, Value(3.4), Value(2.5), Value(0.5), Value(0.8), TX(2283), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_2978, undefined, t176724, uint32_t(9)); });
return undefined;
}
// bump 98216
Value w12961(const Call& c) { (void)c;     Value t_78449 = c[0]; Value m3_78450 = c[1]; Value w_78451 = c[2]; 
return Value(std::exp(({ double t177301 = (-Jpow((Jmod(((num(t_78449) - num(m3_78450)) + 36.0), 24.0) - 12.0), 2.0)); (t177301 / ((2.0 * num(w_78451)) * num(w_78451))); })));
}
// cyclists 99107
Value w13060(const Call& c) { Globals& G = *now_; (void)c;     Value K_79093 = c[0]; Value q2_79094 = c[1]; Value T4_79095 = c[2]; 
double n3_79096 = (2.0 + double(i32((num(({ const Value t179274 = T4_79095; ({ const Value t179275[] = {Value(1.0)}; invoke(t179274, NM(126), SITE(118170), t179275, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_79097 = (less(({ const Value t179276 = T4_79095; ({ const Value t179277[] = {Value(2.0)}; invoke(t179276, NM(126), SITE(118171), t179277, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t179281 = listOf(({ const Value t179278[] = {get(K_79093, NM(123), SITE(118172)), Value(6.4), Value(170.0), Value((num(({ const Value t179279 = T4_79095; ({ const Value t179280[] = {Value(3.0)}; invoke(t179279, NM(126), SITE(118173), t179280, uint32_t(1)); }); })) * 170.0)), Value(12.0)}; call(G.way_3016, undefined, t179278, uint32_t(5)); })); Value u_79098 = element(t179281, 0.0); Value a2_79099 = element(t179281, 1.0); Value g_79100 = get(get(K_79093, NM(128), SITE(118174)), NM(45), SITE(118175)); Value H6_79101 = get(get(K_79093, NM(119), SITE(118176)), NM(40), SITE(118177));
if (less(a2_79099, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t179283 = get(K_79093, NM(128), SITE(118178)); ({ const double t179282 = (num(g_79100) * num(a2_79099)); set(t179283, NM(45), Value(t179282), SITE(118179)); t179282; }); });
{ double j_79102 = 0.0;
for (; (j_79102 < n3_79096); (j_79102 = (j_79102 + 1.0))) {
(void)({ const Value t179285 = K_79093; ({ const Value t179286[] = {made(SHAPE(1925), {TX(1969), add(Value(700.0), ({ const Value t179287[] = {({ Value t179288 = get(q2_79094, NM(110), SITE(118180)); add(t179288, Value(j_79102)); }), Value(90.0)}; call(G.mod2_3019, undefined, t179287, uint32_t(2)); })), ({ Value t179289 = get(q2_79094, NM(77), SITE(118181)); add(t179289, Value((dir_79097 * (num(u_79098) - (j_79102 * 3.1))))); }), Value(dir_79097), Value((6.4 * dir_79097)), Value(1.8), ({ Value t179290 = listed({TX(552), TX(8700), TX(7390)}); element(t179290, Jmod(j_79102, 3.0)); }), Value(((num(u_79098) - (j_79102 * 3.1)) / 0.34))}), get(q2_79094, NM(108), SITE(118182)), H6_79101}; invoke(t179285, NM(1476), SITE(118183), t179286, uint32_t(3)); }); });
} }
(void)({ const Value t179291 = g_79100; set(get(K_79093, NM(128), SITE(118184)), NM(45), t179291, SITE(118185)); t179291; });
return undefined;
}
// alp 99686
Value w13122(const Call& c) { Globals& G = *now_; (void)c;     Value X_79385 = c[0]; Value z_79386 = c[1]; Value base10_79387 = c[2]; Value k_79388 = c[3]; Value sd_79389 = c[4]; 
Value n3_79390 = ({ const Value t179848[] = {sd_79389, k_79388, X_79385, Value(((num(z_79386) * 0.42) + 230.0)), Value(((num(z_79386) * 0.15) + 70.0)), Value(((num(z_79386) * 0.05) + 22.0))}; call(G.N34_3159, undefined, t179848, uint32_t(6)); }); double off3_79391 = Jmax(0.0, (num(z_79386) - 38.0)); Value open11_79392 = ({ const Value t179849[] = {z_79386, Value(function(w13123, "", 1, {sd_79389, X_79385}, 2))}; call(G.softly2_3174, undefined, t179849, uint32_t(2)); }); Value r_79393 = ({ const Value t179850[] = {sd_79389, add(k_79388, Value(100.0)), X_79385, Value(((num(z_79386) * 0.24) + 420.0))}; call(G.ribs2_3161, undefined, t179850, uint32_t(4)); });
if (less(z_79386, Value(60.0), 0)) {
return Value((num(base10_79387) - ((off3_79391 * 0.3) * num(open11_79392))));
}
Value hill2_79394 = add(base10_79387, Value(((Jmin(off3_79391, 1000.0) * 0.5) * ({ double t179851 = (0.45 + (0.8 * num(r_79393))); (t179851 + (0.3 * num(n3_79390))); })))); double out10_79395 = (less(z_79386, Value(1500.0), 0) ? (num(base10_79387) - (Jmin((off3_79391 * 0.5), 260.0) * (0.8 + (0.4 * num(n3_79390))))) : ({ double t179854 = ({ double t179853 = ({ double t179852 = (num(base10_79387) - 260.0); (t179852 + (640.0 * num(r_79393))); }); (t179853 + (less(z_79386, Value(5000.0), 1) ? (260.0 * num(r_79393)) : 0.0)); }); (t179854 + (less(z_79386, Value(12000.0), 1) ? (500.0 * num(r_79393)) : 0.0)); }));
return Value(Jmax(1.0, num(({ const Value t179855[] = {hill2_79394, Value(out10_79395), open11_79392}; call(G.mix3_223, undefined, t179855, uint32_t(3)); }))));
}
// function 102769
Value w13286(const Call& c) { (void)c;     Value q2_80141 = c[0]; 
return listed({element(q2_80141, 0.0), ({ const Value t180974 = ({ const Value t180972 = ({ const Value t180970 = q2_80141; ({ const Value t180971[] = {Value(2.0)}; invoke(t180970, NM(211), SITE(119307), t180971, uint32_t(1)); }); }); ({ const Value t180973[] = {TX(197)}; invoke(t180972, NM(20), SITE(119308), t180973, uint32_t(1)); }); }); ({ const Value t180975[] = {Value(function(w13287, "", 1, {}, 2))}; invoke(t180974, NM(16), SITE(119309), t180975, uint32_t(1)); }); })});
}
// bus 103288
Value w13349(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80583 = c[0]; Value d_80584 = c[1]; Value c2_80585 = c[2]; Value t181789 = c[3]; if (t181789.undef()) t181789 = listed({Value(204.0), Value(196.0), Value(176.0)}); Value trim_80586 = t181789; Value t181790 = c[4]; if (t181790.undef()) t181790 = Value(9.0); Value people9_80587 = t181790; 
(void)({ const Value t181791 = self; ({ const Value t181792[] = {add(X_80583, Value(4.0)), d_80584}; invoke(t181791, NM(53), SITE(119700), t181792, uint32_t(2)); }); });
double L3_80588 = 8.6; Value D9_80589 = add(d_80584, Value(2.3));
(void)({ const Value t181793 = self; ({ const Value t181794[] = {X_80583, add(X_80583, Value(L3_80588)), d_80584, D9_80589, Value(0.5), Value(2.85), c2_80585}; invoke(t181793, NM(82), SITE(119701), t181794, uint32_t(7)); }); });
(void)({ const Value t181795 = self; ({ const Value t181796[] = {X_80583, add(X_80583, Value(L3_80588)), Value(1.25), Value(1.42), Value((num(d_80584) - 0.015)), trim_80586}; invoke(t181795, NM(341), SITE(119702), t181796, uint32_t(6)); }); });
(void)({ const Value t181797 = self; ({ const Value t181798[] = {X_80583, add(X_80583, Value(L3_80588)), Value(2.5), Value(2.7), Value((num(d_80584) - 0.015)), ({ const Value t181799[] = {trim_80586, Value(0.92)}; call(G.dim6_3307, undefined, t181799, uint32_t(2)); })}; invoke(t181797, NM(341), SITE(119703), t181798, uint32_t(6)); }); });
{ double i_80590 = 0.0;
for (; (i_80590 < 7.0); (i_80590 = (i_80590 + 1.0))) {
(void)({ const Value t181801 = self; ({ const Value t181802[] = {({ Value t181803 = add(X_80583, Value(0.4)); add(t181803, Value((i_80590 * 1.02))); }), ({ Value t181804 = add(X_80583, Value(1.26)); add(t181804, Value((i_80590 * 1.02))); }), Value(1.55), Value(2.36), Value((num(d_80584) - 0.02)), ((Jmod(i_80590, 3.0) == 1.0) ? listed({Value(70.0), Value(76.0), Value(78.0)}) : get(G.C2_3308, NM(266), SITE(119704)))}; invoke(t181801, NM(341), SITE(119705), t181802, uint32_t(6)); }); });
} }
(void)({ const Value t181805 = self; ({ const Value t181806[] = {Value((num(add(X_80583, Value(L3_80588))) - 1.0)), Value((num(add(X_80583, Value(L3_80588))) - 0.25)), Value(0.62), Value(2.4), Value((num(d_80584) - 0.025)), ({ const Value t181807[] = {c2_80585, Value(0.72)}; call(G.dim6_3307, undefined, t181807, uint32_t(2)); })}; invoke(t181805, NM(341), SITE(119706), t181806, uint32_t(6)); }); });
(void)({ const Value t181808 = self; ({ const Value t181809[] = {Value((num(X_80583) - 0.015)), add(d_80584, Value(0.15)), Value((num(D9_80589) - 0.15)), Value(1.5), Value(2.45), ({ const Value t181810[] = {get(G.C2_3308, NM(266), SITE(119707)), Value(0.9)}; call(G.dim6_3307, undefined, t181810, uint32_t(2)); })}; invoke(t181808, NM(84), SITE(119708), t181809, uint32_t(6)); }); });
(void)({ const Value t181811 = self; ({ const Value t181812[] = {Value((num(X_80583) - 0.02)), add(d_80584, Value(0.1)), add(d_80584, Value(0.4)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t181811, NM(84), SITE(119709), t181812, uint32_t(6)); }); });
(void)({ const Value t181813 = self; ({ const Value t181814[] = {Value((num(X_80583) - 0.02)), Value((num(D9_80589) - 0.4)), Value((num(D9_80589) - 0.1)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t181813, NM(84), SITE(119710), t181814, uint32_t(6)); }); });
(void)({ const Value t181815 = self; ({ const Value t181816[] = {add(add(X_80583, Value(L3_80588)), Value(0.015)), add(d_80584, Value(0.12)), Value((num(D9_80589) - 0.12)), Value(1.4), Value(2.5), get(G.C2_3308, NM(266), SITE(119711))}; invoke(t181815, NM(84), SITE(119712), t181816, uint32_t(6)); }); });
(void)({ const Value t181817 = self; ({ const Value t181818[] = {listed({add(X_80583, Value(1.7)), Value((num(add(X_80583, Value(L3_80588))) - 2.0))}), Value((num(d_80584) - 0.03)), Value(0.5)}; invoke(t181817, NM(1432), SITE(119713), t181818, uint32_t(3)); }); });
(void)({ const Value t181819 = self; ({ const Value t181820[] = {add(X_80583, Value(1.2)), d_80584, add(d_80584, Value(0.3)), Value(0.0), Value(0.9), get(G.C2_3308, NM(750), SITE(119714))}; invoke(t181819, NM(84), SITE(119715), t181820, uint32_t(6)); }); });
(void)({ const Value t181821 = self; ({ const Value t181822[] = {X_80583, add(X_80583, Value(L3_80588)), d_80584, D9_80589, Value(2.86), Value(2.86), ({ const Value t181823[] = {c2_80585, Value(1.05)}; call(G.dim6_3307, undefined, t181823, uint32_t(2)); })}; invoke(t181821, NM(418), SITE(119716), t181822, uint32_t(7)); }); });
for (Walk t181824(listed({add(d_80584, Value(0.1)), Value((num(D9_80589) - 0.1))})); t181824.next();) { Value e_80591 = t181824.now();
{
(void)({ const Value t181825 = self; ({ const Value t181826[] = {add(X_80583, Value(0.2)), Value(3.2), e_80591, Value((num(add(X_80583, Value(L3_80588))) - 0.4)), Value(3.2), e_80591, Value(0.04), get(G.C2_3308, NM(1699), SITE(119717))}; invoke(t181825, NM(576), SITE(119718), t181826, uint32_t(8)); }); });
{ double i_80592 = 0.0;
for (; (i_80592 < 6.0); (i_80592 = (i_80592 + 1.0))) {
(void)({ const Value t181828 = self; ({ const Value t181829[] = {({ Value t181830 = add(X_80583, Value(0.3)); add(t181830, Value((i_80592 * 1.55))); }), e_80591, Value(2.86), Value(3.22), Value(0.035), get(G.C2_3308, NM(1699), SITE(119719))}; invoke(t181828, NM(460), SITE(119720), t181829, uint32_t(6)); }); });
} }
}
}
for (Walk t181831(listed({listed({Value(0.5), Value(0.8), Value(0.5), listed({Value(134.0), Value(86.0), Value(58.0)})}), listed({Value(3.6), Value(0.9), Value(0.42), listed({Value(92.0), Value(112.0), Value(124.0)})}), listed({Value(6.6), Value(0.7), Value(0.6), listed({Value(172.0), Value(146.0), Value(90.0)})})})); t181831.next();) { const Value t181832 = listOf(t181831.now()); Value e_80593 = element(t181832, 0.0); Value w_80594 = element(t181832, 1.0); Value h4_80595 = element(t181832, 2.0); Value q2_80596 = element(t181832, 3.0);
(void)({ const Value t181833 = self; ({ const Value t181834[] = {add(X_80583, e_80593), add(add(X_80583, e_80593), w_80594), add(d_80584, Value(1.0)), add(d_80584, Value(1.7)), Value(2.86), add(Value(2.86), h4_80595), q2_80596}; invoke(t181833, NM(82), SITE(119721), t181834, uint32_t(7)); }); });
}
{ double i_80597 = 0.0;
for (; less(Value(i_80597), people9_80587, 0); (i_80597 = (i_80597 + 1.0))) {
(void)({ const Value t181836 = self; ({ const Value t181837[] = {({ Value t181838 = add(X_80583, Value(0.55)); add(t181838, Value((i_80597 * 0.86))); }), add(d_80584, Value(0.28)), Value(2.92), Value(1.0)}; invoke(t181836, NM(1659), SITE(119722), t181837, uint32_t(4)); }); });
} }
for (Walk t181839(listed({add(X_80583, Value(0.5)), add(X_80583, Value(0.85))})); t181839.next();) { Value q2_80598 = t181839.now();
(void)({ const Value t181840 = self; ({ const Value t181841[] = {q2_80598, add(D9_80589, Value(0.03)), Value(0.5), Value(3.1), Value(0.03), get(G.C2_3308, NM(1699), SITE(119723))}; invoke(t181840, NM(460), SITE(119724), t181841, uint32_t(6)); }); });
}
return undefined;
}
// drums 103556
Value w13373(const Call& c) { Globals& G = *now_; (void)c;     Value K_80766 = c[0]; Value a2_80767 = c[1]; Value b_80768 = c[2]; 
{ double X_80769 = (std::ceil((num(a2_80767) / 6.0)) * 6.0);
for (; less(Value(X_80769), b_80768, 0); (void)(X_80769 = (X_80769 + 6.0))) {
{
bool w_80770 = less(({ const Value t182217[] = {Value(80.0), Value(X_80769), add(get(K_80766, NM(77), SITE(119899)), Value(2.0))}; call(G.hash_226, undefined, t182217, uint32_t(3)); }), Value(0.5), 0);
for (Walk t182218(listed({listed({Value(0.0), Value(0.3), (w_80770 ? get(G.C2_3308, NM(332), SITE(119900)) : get(G.C2_3308, NM(2258), SITE(119901)))}), listed({Value(0.3), Value(0.6), (w_80770 ? listed({Value(150.0), Value(66.0), Value(52.0)}) : get(G.C2_3308, NM(332), SITE(119902)))}), listed({Value(0.6), Value(0.88), (w_80770 ? get(G.C2_3308, NM(332), SITE(119903)) : get(G.C2_3308, NM(2258), SITE(119904)))})})); t182218.next();) { const Value t182219 = listOf(t182218.now()); Value y02_80771 = element(t182219, 0.0); Value y12_80772 = element(t182219, 1.0); Value c2_80773 = element(t182219, 2.0);
(void)({ const Value t182220 = K_80766; ({ const Value t182221[] = {Value(X_80769), Value((X_80769 + 0.58)), Value(0.05), Value(0.63), y02_80771, y12_80772, ({ const Value t182222[] = {c2_80773, Value(0.95)}; call(G.dim6_3307, undefined, t182222, uint32_t(2)); })}; invoke(t182220, NM(82), SITE(119905), t182221, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// own5 105462
Value w13474(const Call& c) { (void)c;     Value l_81324 = restArgs(c, 0); 
return ({ const Value t183866 = l_81324; ({ const Value t183867[] = {Value(function(w13475, "", 1, {}, 2))}; invoke(t183866, NM(16), SITE(120763), t183867, uint32_t(1)); }); });
}
// stopNear 106279
Value f13631(Value s2_82156, Value stops2_82143) { 
return ({ const Value t185285 = stops2_82143; ({ const Value t185286[] = {Value(function(w13632, "", 1, {s2_82156}, 2))}; invoke(t185285, NM(55), SITE(121627), t185286, uint32_t(1)); }); });
}
Value w13631(const Call& c) { (void)c; const Value stops2_82143 = c.fn->held_()[0]; return Value(f13631(c[0], stops2_82143)); }
// function 106497
Value w13713(const Call& c) { (void)c;   const Value o_82496 = c.fn->held_()[0];  Value f3_82498 = c[0]; 
return Value((num(({ const Value t185655[] = {f3_82498}; call(o_82496, undefined, t185655, uint32_t(1)); })) - 0.8));
}
// crowd 106736
Value w13755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_82702 = c[0]; Value b_82703 = c[1]; 
Value w_82704 = get(get(self, NM(1302), SITE(122220)), NM(4), SITE(122221)); Value q2_82705 = get(self, NM(554), SITE(122222)); Value sd_82706 = ({ const Value t185980 = get(q2_82705, NM(106), SITE(122223)); truthy(t185980) ? t185980 : Value(1.0); }); double gap3_82707 = (equal(get(q2_82705, NM(56), SITE(122225)), TX(2107)) ? 46.0 : (equal(get(q2_82705, NM(56), SITE(122224)), TX(181)) ? 26.0 : 17.0));
{ Box* i_82708 = box(Value(0.0));
for (bool t185981 = false;; t185981 = true) { if (t185981) { i_82708 = box(i_82708->v); (i_82708->v = Value((num(i_82708->v) + 1.0)));
 } if (!less(i_82708->v, Value(12.0), 0)) break;
(void)({ const Value t185982 = get(self, NM(862), SITE(122226)); ({ const Value t185983[] = {add(TX(8780), i_82708->v), made(SHAPE(1985), {add(TX(8780), i_82708->v), Value(1.8), Value((-0.05)), Value(2.2), Value(45.0), Value(44.0), Value(function(w13756, "paint", 1, {Value(reinterpret_cast<uint64_t>(i_82708), 0)}, 2)), TX(672)})}; invoke(t185982, NM(179), SITE(122227), t185983, uint32_t(2)); }); });
} }
for (Walk t185984(listed({Value((-1.0)), Value(1.0)})); t185984.next();) { Value side7_82710 = t185984.now();
{ Box* i_82711 = box(Value(std::ceil((num(add(a2_82702, Value(30.0))) / gap3_82707))));
for (bool t185985 = false;; t185985 = true) { if (t185985) { i_82711 = box(i_82711->v); (i_82711->v = Value((num(i_82711->v) + 1.0)));
 } if (!({ double t185986 = (num(i_82711->v) * gap3_82707); (t185986 < (num(b_82703) - 30.0)); })) break;
{

if (less(f13757(0.0, sd_82706, side7_82710, i_82711), Value(0.3), 1)) {
continue;
}
double n3_82713 = (less(f13757(1.0, sd_82706, side7_82710, i_82711), Value(0.3), 0) ? 1.0 : (less(f13757(1.0, sd_82706, side7_82710, i_82711), Value(0.8), 0) ? 2.0 : 3.0)); double s0_82714 = (num(({ Value t185987 = i_82711->v; add(t185987, Value((0.8 * num(f13757(2.0, sd_82706, side7_82710, i_82711))))); })) * gap3_82707); double z0_82715 = (truthy(({ const bool t185989 = less(side7_82710, Value(0.0), 0); !t185989 ? Value(t185989) : get(({ const Value t185988[] = {w_82704, q2_82705, side7_82710}; call(G.linesOf_3398, undefined, t185988, uint32_t(3)); }), NM(1612), SITE(122228)); })) ? (less(f13757(3.0, sd_82706, side7_82710, i_82711), Value(0.5), 0) ? (41.4 + (5.4 * num(f13757(3.0, sd_82706, side7_82710, i_82711)))) : (50.2 + (1.6 * num(f13757(3.0, sd_82706, side7_82710, i_82711))))) : (42.0 + (9.0 * num(f13757(3.0, sd_82706, side7_82710, i_82711)))));
if (truthy(({ const Value t185992 = ({ const Value t185990 = get(q2_82705, NM(1058), SITE(122229)); !truthy(t185990) ? t185990 : Value((less(Value(s0_82714), add(get(q2_82705, NM(77), SITE(122230)), Value(40.0)), 0) || (s0_82714 > (num(get(q2_82705, NM(75), SITE(122231))) - 40.0)))); }); truthy(t185992) ? t185992 : lengthOf(({ const Value t185991[] = {w_82704, Value((s0_82714 - 3.0)), Value((s0_82714 + 3.0))}; call(G.locksNear_2649, undefined, t185991, uint32_t(3)); }), SITE(122232)); }))) {
continue;
}
{ double e_82717 = 0.0;
for (; (e_82717 < n3_82713); (e_82717 = (e_82717 + 1.0))) {
{
double s2_82718 = (s0_82714 + (e_82717 * 0.95)); double k_82719 = std::floor((s2_82718 / G.CHUNK_3381)); Value d_82720 = ({ const Value t185994 = get(self, NM(862), SITE(122233)); ({ const Value t185995[] = {add(TX(8780), Value(std::floor((12.0 * num(f13757((4.0 + e_82717), sd_82706, side7_82710, i_82711))))))}; invoke(t185994, NM(176), SITE(122234), t185995, uint32_t(1)); }); });
Value l_82721 = ({ const Value t185996 = get(self, NM(909), SITE(122235)); ({ const Value t185997[] = {Value(k_82719)}; invoke(t185996, NM(176), SITE(122236), t185997, uint32_t(1)); }); });
if (!truthy(l_82721)) {
(void)({ const Value t185998 = get(self, NM(909), SITE(122237)); ({ const Value t185999[] = {Value(k_82719), (l_82721 = Value(array()))}; invoke(t185998, NM(179), SITE(122238), t185999, uint32_t(2)); }); });
}
(void)({ const Value t186000 = l_82721; ({ const Value t186001[] = {made(SHAPE(1984), {d_82720, Value(s2_82718), Value((z0_82715 + (0.5 * double(i32(e_82717) & i32(1.0))))), add(({ const Value t186002 = w_82704; ({ const Value t186003[] = {Value(s2_82718)}; invoke(t186002, NM(40), SITE(122239), t186003, uint32_t(1)); }); }), Value(0.1)), side7_82710, Value((double(i32(e_82717) & i32(1.0)) == 1.0))})}; invoke(t186000, NM(2), SITE(122240), t186001, uint32_t(1)); }); });
}
} }
}
} }
}
return undefined;
}
// call 108484
Value w13867(const Call& c) { Globals& G = *now_; (void)c;     Value pos_83120 = c[0]; Value phase2_83121 = c[1]; 
return (less(phase2_83121, Value(1.0), 3) ? TX(2448) : (less(pos_83120, Value(G.WIDE9_3449), 3) ? TX(662) : (less(pos_83120, Value((-G.EARLY_3450)), 3) ? TX(2447) : (less(pos_83120, Value((-1.5)), 1) ? TX(678) : TX(1348)))));
}
// function 110450
Value w13945(const Call& c) { Globals& G = *now_; (void)c;   const Value who4_83424 = c.fn->held_()[0]; const Value gl_83418 = c.fn->held_()[1];   
double w_83425 = 96.0; Value c2_83426 = ({ const Value t187400 = global(NM(5), SITE(123307)); ({ const Value t187401[] = {TX(18)}; invoke(t187400, NM(39), SITE(123308), t187401, uint32_t(1)); }); });
(void)({ const double t187402 = (G.FANS_3286 * w_83425); set(c2_83426, NM(27), Value(t187402), SITE(123309)); t187402; });
(void)({ const double t187403 = ((G.FRAMES_3287 * 2.0) * w_83425); set(c2_83426, NM(40), Value(t187403), SITE(123310)); t187403; });
(void)({ Value t187406 = ({ const Value t187404 = c2_83426; ({ const Value t187405[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t187404, NM(41), SITE(123311), t187405, uint32_t(2)); }); }); f3816(t187406, w_83425, Value(function(w13946, "", 1, {}, 2)), who4_83424); });
Value t_83427 = ({ const Value t187407 = gl_83418; ({ const Value t187408[] = {get(c2_83426, NM(27), SITE(123312)), get(c2_83426, NM(40), SITE(123313))}; invoke(t187407, NM(1321), SITE(123314), t187408, uint32_t(2)); }); });
(void)({ const Value t187409 = gl_83418; ({ const Value t187410[] = {t_83427, c2_83426}; invoke(t187409, NM(161), SITE(123315), t187410, uint32_t(2)); }); });
return t_83427;
}
// function 110678
Value w13979(const Call& c) { (void)c;   const double d2_83611 = num(c.fn->held_()[0]);  Value v_83612 = c[0]; 
return Value((num(v_83612) * d2_83611));
}
// lot 110705
Value w13982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83632 = c[0]; Value z_83633 = c[1]; Value side7_83634 = c[2]; 
Value sd_83635 = add(get(get(self, NM(4), SITE(123654)), NM(106), SITE(123655)), side7_83634); double i_83636 = std::floor((num(X_83632) / 64.0)); Value n3_83637 = ({ const Value t187814[] = {z_83633}; call(G.rowOf2_3206, undefined, t187814, uint32_t(1)); }); Value r_83638 = ({ const Value t187815[] = {sd_83635, Value(91.0), Value(i_83636), n3_83637}; call(G.hash_226, undefined, t187815, uint32_t(4)); }); double k_83639 = (0.96 + (0.08 * num(({ const Value t187816[] = {sd_83635, Value(92.0), Value(std::floor((num(X_83632) / 16.0))), n3_83637}; call(G.hash_226, undefined, t187816, uint32_t(4)); }))));
return ({ const Value t187817 = (((num(X_83632) - (i_83636 * 64.0)) < 11.0) ? listed({Value(104.0), Value(105.0), Value(106.0)}) : ((less(r_83638, Value(0.16), 0) && less(z_83633, Value(62.0), 1)) ? listed({Value(98.0), Value(116.0), Value(80.0)}) : (less(r_83638, Value(0.5), 0) ? listed({Value(146.0), Value(144.0), Value(138.0)}) : (less(r_83638, Value(0.78), 0) ? listed({Value(132.0), Value(132.0), Value(130.0)}) : listed({Value(156.0), Value(150.0), Value(142.0)}))))); ({ const Value t187818[] = {Value(function(w13983, "", 1, {Value(k_83639)}, 2))}; invoke(t187817, NM(16), SITE(123656), t187818, uint32_t(1)); }); });
}
// function 111016
Value w14061(const Call& c) { (void)c;     Value i_83939 = c[0]; 
return Value((equal(get(i_83939, NM(56), SITE(124363)), TX(40)) || (equal(get(i_83939, NM(56), SITE(124364)), TX(41)) && ({ Value t188473 = get(i_83939, NM(106), SITE(124365)); !equal(t188473, ({ 0.0; undefined; })); }))));
}
// plant 111315
Value w14120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_84259 = c[0]; Value S03_84260 = c[1]; const Value t189062 = c[2]; needObject(t189062); Value tun_84261 = get(t189062, NM(1781), SITE(124794)); Value bri_84262 = get(t189062, NM(2858), SITE(124795)); Value town2_84263 = get(t189062, NM(99), SITE(124796)); Value stops2_84264 = get(t189062, NM(2799), SITE(124797)); 
Value w_84265 = get(self, NM(4), SITE(124798)); Value st4_84266 = get(self, NM(121), SITE(124799)); Value all6_84267 = ({ const Value t189064 = out10_84259; Value t189063 = get(t189064, NM(270), SITE(124800)); if (!truthy(t189063)) { t189063 = Value(array()); set(t189064, NM(270), t189063, SITE(124801)); } t189063; }); Value S110_84268 = add(S03_84260, Value(100.0)); Value Z6_84269 = listed({Value(53.0), Value(68.0), Value(95.0), Value(150.0), Value(260.0), Value(480.0)}); Value S37_84270 = listed({Value(9.0), Value(9.0), Value(8.0), Value(9.0), Value(11.0), Value(15.0)}); Value n0_84271 = listed({Value(11.0), Value(10.0), Value(9.0), Value(8.0), Value(7.0), Value(6.0)}); Value land_84272 = get(st4_84266, NM(78), SITE(124802));
if (!truthy(land_84272)) {
return undefined;
}
Value w2_84273 = get(st4_84266, NM(4), SITE(124803)); Value ch2_84274 = ({ const Value t189065 = w2_84273; ({ const Value t189066[] = {add(S03_84260, Value(50.0))}; invoke(t189065, NM(87), SITE(124804), t189066, uint32_t(1)); }); }); Value RGN_84276 = Value(function(w14122, "RGN", 1, {w_84265, self}, 2));
Value domes2_84277 = ({ const Value t189072 = ({ Value t189068; t189068 = ({ const Value t189071 = ({ const Value t189069 = get(self, NM(325), SITE(124805)); if (t189069.none()) goto L189067; ({ const Value t189070[] = {S03_84260, S110_84268}; invoke(t189069, NM(197), SITE(124806), t189070, uint32_t(2)); }); }); if (t189071.none()) goto L189067; get(t189071, NM(3132), SITE(124807)); }); L189067: t189068; }); truthy(t189072) ? t189072 : Value(array()); }); Value rl2_84278 = ({ const Value t189077 = ({ Value t189074; t189074 = ({ const Value t189075 = get(self, NM(1067), SITE(124808)); if (t189075.none()) goto L189073; ({ const Value t189076[] = {S03_84260, S110_84268}; invoke(t189075, NM(197), SITE(124809), t189076, uint32_t(2)); }); }); L189073: t189074; }); truthy(t189077) ? t189077 : Value(array()); });
for (Walk t189078(listed({Value((-1.0)), Value(1.0)})); t189078.next();) { Value side7_84285 = t189078.now();
{ double r_84286 = 0.0;
for (; (r_84286 < 5.0); (r_84286 = (r_84286 + 1.0))) {
{
Value n3_84287 = element(n0_84271, r_84286); Value z_84288 = element(Z6_84269, r_84286); Value slot_84289 = element(S37_84270, r_84286);
Value g_84290 = ({ const Value t189080 = st4_84266; ({ const Value t189081[] = {n3_84287, add(S03_84260, Value(50.0))}; invoke(t189080, NM(3190), SITE(124810), t189081, uint32_t(2)); }); });
if (!truthy(g_84290)) {
continue;
}
{ double i_84291 = std::ceil((num(S03_84260) / num(slot_84289)));
for (; less(Value((i_84291 * num(slot_84289))), S110_84268, 0); (i_84291 = (i_84291 + 1.0))) {
{ double e_84292 = 0.0;
for (; (e_84292 < 3.0); (e_84292 = (e_84292 + 1.0))) {
{
Value thick_84293 = ({ const Value t189084[] = {Value(((num(({ const Value t189085[] = {Value(f14121(i_84291, slot_84289))}; call(RGN_84276, undefined, t189085, uint32_t(1)); })) - 0.35) * 2.2))}; call(G.clamp4_222, undefined, t189084, uint32_t(1)); }); bool more7_84294 = (e_84292 > 0.0);
if ((more7_84294 && less(({ const Value t189086[] = {get(w_84265, NM(106), SITE(124811)), Value(36.0), Value(i_84291), Value(({ double t189088 = ({ double t189087 = r_84286; (t189087 + (7.0 * e_84292)); }); (t189088 + (less(side7_84285, Value(0.0), 1) ? 50.0 : 0.0)); }))}; call(G.hash_226, undefined, t189086, uint32_t(4)); }), thick_84293, 1))) {
continue;
}
double X02_84295 = ((i_84291 + 0.3) * num(slot_84289)); double mir2_84296 = ((less(side7_84285, Value(0.0), 1) || more7_84294) ? ({ double t189090 = Jround(((num(({ Value t189089 = get(ch2_84274, NM(98), SITE(124812)); add(t189089, get(ch2_84274, NM(75), SITE(124813))); })) - X02_84295) / num(slot_84289))); (t189090 + (e_84292 * 97.0)); }) : i_84291);
Value o_84297 = ({ const Value t189091[] = {Value(mir2_84296)}; call(g_84290, undefined, t189091, uint32_t(1)); });
if (!truthy(o_84297)) {
continue;
}
Value X_84298 = ((less(side7_84285, Value(0.0), 1) || more7_84294) ? Value((X02_84295 + ({ double t189094 = (num(slot_84289) * 0.6); (t189094 * num(({ const Value t189092[] = {get(w_84265, NM(106), SITE(124814)), Value(33.0), Value(i_84291), Value(({ double t189093 = r_84286; (t189093 + (9.0 * e_84292)); }))}; call(G.hash_226, undefined, t189092, uint32_t(4)); }))); }))) : get(o_84297, NM(83), SITE(124815)));
if (truthy(({ const Value t189111 = ({ const Value t189107 = ({ const Value t189104 = ({ const Value t189101 = ({ const bool t189098 = (less(X_84298, S03_84260, 0) || less(X_84298, S110_84268, 3)); t189098 ? Value(t189098) : ({ const Value t189097 = get(self, NM(325), SITE(124816)); !truthy(t189097) ? t189097 : ({ const Value t189095 = get(out10_84259, NM(74), SITE(124817)); ({ const Value t189096[] = {Value(function(w14123, "", 1, {X_84298}, 2))}; invoke(t189095, NM(55), SITE(124818), t189096, uint32_t(1)); }); }); }); }); truthy(t189101) ? t189101 : ({ const Value t189099 = tun_84261; ({ const Value t189100[] = {Value(function(w14124, "", 1, {X_84298}, 2))}; invoke(t189099, NM(55), SITE(124819), t189100, uint32_t(1)); }); }); }); truthy(t189104) ? t189104 : ({ const Value t189102 = bri_84262; ({ const Value t189103[] = {Value(function(w14125, "", 1, {X_84298, z_84288}, 2))}; invoke(t189102, NM(55), SITE(124820), t189103, uint32_t(1)); }); }); }); truthy(t189107) ? t189107 : ({ const Value t189105 = stops2_84264; ({ const Value t189106[] = {Value(function(w14126, "", 1, {X_84298, side7_84285, z_84288}, 2))}; invoke(t189105, NM(55), SITE(124821), t189106, uint32_t(1)); }); }); }); truthy(t189111) ? t189111 : ({ const bool t189110 = (r_84286 < 2.0); !t189110 ? Value(t189110) : ({ const Value t189108 = town2_84263; ({ const Value t189109[] = {Value(function(w14127, "", 1, {X_84298}, 2))}; invoke(t189108, NM(55), SITE(124822), t189109, uint32_t(1)); }); }); }); }))) {
continue;
}
Value p_84299 = ({ const Value t189112 = self; ({ const Value t189113[] = {X_84298, out10_84259}; invoke(t189112, NM(173), SITE(124823), t189113, uint32_t(2)); }); }); double wide4_84300 = ((num(element(Z6_84269, (r_84286 + 1.0))) - num(z_84288)) * 0.8); Value zz_84301 = add(z_84288, Value((wide4_84300 * num(({ const Value t189114[] = {get(w_84265, NM(106), SITE(124824)), Value((34.0 + (100.0 * e_84292))), Value(i_84291), Value(({ double t189115 = (r_84286 * 2.0); (t189115 + (less(side7_84285, Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(G.hash_226, undefined, t189114, uint32_t(4)); }))))); Value lat2_84302 = (less(side7_84285, Value(0.0), 0) ? Value((30.0 - num(zz_84301))) : ({ Value t189116 = get(p_84299, NM(1666), SITE(124825)); add(t189116, Value(Jmax(2.5, (num(zz_84301) - 47.5)))); }));
if (truthy(({ const Value t189119 = ({ const Value t189117 = get(w_84265, NM(92), SITE(124826)); !truthy(t189117) ? t189117 : Value((std::fabs(num(lat2_84302)) < 34.0)); }); !truthy(t189119) ? t189119 : ({ const Value t189118[] = {w_84265, X_84298}; call(G.near11_3519, undefined, t189118, uint32_t(2)); }); }))) {
continue;
}
Value zt_84303 = ({ const Value t189120 = self; ({ const Value t189121[] = {p_84299, lat2_84302}; invoke(t189120, NM(3098), SITE(124827), t189121, uint32_t(2)); }); }); Value h4_84304 = ({ const Value t189122 = self; ({ const Value t189123[] = {p_84299, side7_84285, Value(std::fabs(num(lat2_84302))), X_84298}; invoke(t189122, NM(1166), SITE(124828), t189123, uint32_t(4)); }); });
if (truthy(({ const Value t189124 = domes2_84277; ({ const Value t189125[] = {Value(function(w14128, "", 1, {X_84298, side7_84285, zt_84303}, 2))}; invoke(t189124, NM(55), SITE(124829), t189125, uint32_t(1)); }); }))) {
continue;
}
if (((less(side7_84285, Value(0.0), 0) && !equal(({ const Value t189126 = self; ({ const Value t189127[] = {X_84298, zt_84303, h4_84304}; invoke(t189126, NM(1472), SITE(124830), t189127, uint32_t(3)); }); }), null)) || less(h4_84304, Value((num(get(p_84299, NM(200), SITE(124831))) - 300.0)), 0))) {
continue;
}
if (truthy(({ const bool t189130 = ((std::fabs(num(lat2_84302)) > (equal(get(get(w_84265, NM(78), SITE(124832)), NM(49), SITE(124833)), TX(34)) ? 60.0 : 150.0)) && !truthy(get(self, NM(325), SITE(124834)))); !t189130 ? Value(t189130) : ({ const Value t189128 = listed({listed({Value(8.0), Value(0.0)}), listed({Value((-8.0)), Value(0.0)}), listed({Value(0.0), Value(8.0)}), listed({Value(0.0), Value((-8.0))})}); ({ const Value t189129[] = {Value(function(w14129, "", 1, {X_84298, out10_84259, p_84299, side7_84285, lat2_84302, h4_84304, w_84265, self}, 2))}; invoke(t189128, NM(55), SITE(124835), t189129, uint32_t(1)); }); }); }))) {
continue;
}
if (truthy(({ const bool t189136 = (less(side7_84285, Value(0.0), 0) && ({ double t189131 = (-num(lat2_84302)); less(Value(t189131), add(get(p_84299, NM(1665), SITE(124836)), Value(3.0)), 0); })); t189136 ? Value(t189136) : ({ const Value t189135 = ({ const bool t189132 = less(side7_84285, Value(0.0), 0); !t189132 ? Value(t189132) : lengthOf(rl2_84278, SITE(124837)); }); !truthy(t189135) ? t189135 : Value(less(({ const Value t189133 = get(self, NM(1067), SITE(124838)); ({ const Value t189134[] = {rl2_84278, X_84298, Value((30.0 - num(lat2_84302)))}; invoke(t189133, NM(178), SITE(124839), t189134, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
Value dress8_84305 = ({ Value t189138 = (less(get(self, NM(332), SITE(124840)), Value(0.25), 1) ? TX(2100) : TX(2)); add(t189138, ({ const Value t189137 = get(st4_84266, NM(1346), SITE(124841)); truthy(t189137) ? t189137 : TX(2); })); }); Value q2_84306 = ({ const Value t189139 = st4_84266; ({ const Value t189140[] = {get(o_84297, NM(64), SITE(124842)), Value(std::floor((num(get(o_84297, NM(919), SITE(124843))) * 4.0))), Value(double(i32(num(get(o_84297, NM(356), SITE(124844)))) & i32(1.0))), dress8_84305}; invoke(t189139, NM(261), SITE(124845), t189140, uint32_t(4)); }); }); double T4_84307 = ({ Value t189141 = get(o_84297, NM(428), SITE(124846)); (num(t189141) * ((r_84286 < 2.0) ? 1.05 : 1.0)); }); double half5_84308 = ((T4_84307 * 0.5) / num(get(q2_84306, NM(177), SITE(124847)))); Value lb_84309 = ({ const Value t189142[] = {p_84299, lat2_84302}; call(G.bow2_3193, undefined, t189142, uint32_t(2)); }); Value x_84310 = ({ Value t189143 = get(p_84299, NM(7), SITE(124848)); add(t189143, Value((num(get(p_84299, NM(128), SITE(124849))) * num(lb_84309)))); }); Value zq_84311 = ({ Value t189144 = get(p_84299, NM(108), SITE(124850)); add(t189144, Value((num(get(p_84299, NM(115), SITE(124851))) * num(lb_84309)))); }); double y02_84312 = ({ double t189147 = ({ double t189145 = (num(h4_84304) - num(get(out10_84259, NM(8), SITE(124852)))); (t189145 - ((T4_84307 * 0.06) / num(get(q2_84306, NM(177), SITE(124853))))); }); (t189147 - (truthy(({ const bool t189146 = (std::fabs(num(lat2_84302)) > 60.0); t189146 ? Value(t189146) : get(self, NM(325), SITE(124854)); })) ? 0.5 : 0.3)); }); double y12_84313 = (y02_84312 + (T4_84307 / num(get(q2_84306, NM(177), SITE(124855))))); double fl_84314 = (less(({ const Value t189148[] = {get(w_84265, NM(106), SITE(124856)), Value(35.0), Value(i_84291), Value(r_84286)}; call(G.hash_226, undefined, t189148, uint32_t(4)); }), Value(0.5), 0) ? 1.0 : (-1.0));
if (less(get(out10_84259, NM(3191), SITE(124857)), Value(1400.0), 1)) {
break;
}
(void)({ const Value t189150 = add(({ const Value t189149 = get(out10_84259, NM(3191), SITE(124858)); truthy(t189149) ? t189149 : Value(0.0); }), Value(1.0)); set(out10_84259, NM(3191), t189150, SITE(124859)); t189150; });
Value a2_84315 = listed({Value((num(x_84310) - (num(get(p_84299, NM(128), SITE(124860))) * half5_84308))), Value(y02_84312), Value((num(zq_84311) - (num(get(p_84299, NM(115), SITE(124861))) * half5_84308)))}); Value b_84316 = listed({add(x_84310, Value((num(get(p_84299, NM(128), SITE(124862))) * half5_84308))), Value(y02_84312), add(zq_84311, Value((num(get(p_84299, NM(115), SITE(124863))) * half5_84308)))}); Value u0_84317 = add(get(q2_84306, NM(853), SITE(124864)), Value(((fl_84314 > 0.0) ? 0.001 : 0.124))); Value u1_84318 = add(get(q2_84306, NM(853), SITE(124865)), Value(((fl_84314 > 0.0) ? 0.124 : 0.001))); Value v0_84319 = add(get(q2_84306, NM(167), SITE(124866)), Value(0.124)); Value v1_84320 = add(get(q2_84306, NM(167), SITE(124867)), Value(0.001));
(void)({ const Value t189151 = all6_84267; ({ const Value t189152[] = {listed({X_84298, ({ Arr* t189153 = array(24); spread(t189153, a2_84315); t189153->push(u0_84317); t189153->push(v0_84319); spread(t189153, b_84316); t189153->push(u1_84318); t189153->push(v0_84319); t189153->push(element(b_84316, 0.0)); t189153->push(Value(y12_84313)); t189153->push(element(b_84316, 2.0)); t189153->push(u1_84318); t189153->push(v1_84320); spread(t189153, a2_84315); t189153->push(u0_84317); t189153->push(v0_84319); t189153->push(element(b_84316, 0.0)); t189153->push(Value(y12_84313)); t189153->push(element(b_84316, 2.0)); t189153->push(u1_84318); t189153->push(v1_84320); t189153->push(element(a2_84315, 0.0)); t189153->push(Value(y12_84313)); t189153->push(element(a2_84315, 2.0)); t189153->push(u0_84317); t189153->push(v1_84320); Value{t189153}; })})}; invoke(t189151, NM(2), SITE(124868), t189152, uint32_t(1)); }); });
if (((r_84286 < 3.0) && !truthy(get(self, NM(325), SITE(124869))))) {
{
double o1_84329 = std::fabs(num(lat2_84302)); double g1_84330 = (num(({ const Value t189154[] = {Value((({ Value t189159 = ({ const Value t189155 = self; ({ const Value t189156[] = {p_84299, side7_84285, Value((o1_84329 + 3.0)), X_84298}; invoke(t189155, NM(1166), SITE(124870), t189156, uint32_t(4)); }); }); (num(t189159) - num(({ const Value t189157 = self; ({ const Value t189158[] = {p_84299, side7_84285, Value(Jmax((o1_84329 - 3.0), 0.1)), X_84298}; invoke(t189157, NM(1166), SITE(124871), t189158, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_222, undefined, t189154, uint32_t(3)); })) * num(side7_84285)); Value g2_84331 = ({ const Value t189160[] = {Value((({ Value t189165 = ({ const Value t189161 = w_84265; ({ const Value t189162[] = {add(X_84298, Value(6.0))}; invoke(t189161, NM(40), SITE(124872), t189162, uint32_t(1)); }); }); (num(t189165) - num(({ const Value t189163 = w_84265; ({ const Value t189164[] = {Value((num(X_84298) - 6.0))}; invoke(t189163, NM(40), SITE(124873), t189164, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_222, undefined, t189160, uint32_t(3)); }); double gx_84332 = ({ double t189166 = (num(get(p_84299, NM(128), SITE(124874))) * g1_84330); (t189166 + (num(get(p_84299, NM(115), SITE(124875))) * num(g2_84331))); }); double gz_84333 = ({ double t189167 = (num(get(p_84299, NM(115), SITE(124876))) * g1_84330); (t189167 - (num(get(p_84299, NM(128), SITE(124877))) * num(g2_84331))); }); double y_84334 = (num(h4_84304) - num(get(out10_84259, NM(8), SITE(124878)))); Value V3_84335 = ({ const Value t189169 = out10_84259; Value t189168 = get(t189169, NM(3171), SITE(124879)); if (!truthy(t189168)) { t189168 = Value(array()); set(t189169, NM(3171), t189168, SITE(124880)); } t189168; });
for (Walk t189170(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t189170.next();) { const Value t189171 = listOf(t189170.now()); Value m3_84336 = element(t189171, 0.0); Value t_84337 = element(t189171, 1.0);
(void)({ const Value t189172 = V3_84335; ({ const Value t189173[] = {x_84310, Value(y_84334), zq_84311, (less(m3_84336, Value(0.0), 0) ? u0_84317 : u1_84318), (truthy(t_84337) ? v1_84320 : v0_84319), Value((num(m3_84336) * half5_84308)), Value(({ double t189174 = (num(t_84337) * T4_84307); (t189174 / num(get(q2_84306, NM(177), SITE(124881)))); })), Value(gx_84332), Value(gz_84333)}; invoke(t189172, NM(2), SITE(124882), t189173, uint32_t(9)); }); });
}
}
}
}
} }
} }
}
} }
}
if (((equal(get(get(w_84265, NM(78), SITE(124883)), NM(49), SITE(124884)), TX(653)) && !truthy(get(w_84265, NM(92), SITE(124885)))) && less(({ const Value t189175 = w_84265; ({ const Value t189176[] = {add(S03_84260, Value(50.0)), Value(function(w14130, "", 1, {}, 2))}; invoke(t189175, NM(302), SITE(124886), t189176, uint32_t(2)); }); }), Value(0.05), 1))) {
(void)({ const Value t189177 = self; ({ const Value t189178[] = {out10_84259, S03_84260, S110_84268, tun_84261, all6_84267}; invoke(t189177, NM(2212), SITE(124887), t189178, uint32_t(5)); }); });
}
if (truthy(({ const bool t189179 = !truthy(get(self, NM(325), SITE(124888))); !t189179 ? Value(t189179) : lengthOf(tun_84261, SITE(124889)); }))) {
(void)({ const Value t189180 = self; ({ const Value t189181[] = {out10_84259, S03_84260, S110_84268, tun_84261, all6_84267, RGN_84276, rl2_84278}; invoke(t189180, NM(3192), SITE(124890), t189181, uint32_t(7)); }); });
}
return undefined;
}
// land 111862
Value w14191(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out10_84778 = c.fn->held_()[0]; const Value sg_84781 = c.fn->held_()[1];  Value X_84797 = c[0]; Value o_84798 = c[1]; 
Value p_84799 = ({ const Value t190232 = self; ({ const Value t190233[] = {X_84797, out10_84778}; invoke(t190232, NM(173), SITE(126181), t190233, uint32_t(2)); }); });
return (({ double t190236 = (num(o_84798) * num(sg_84781)); less(Value(t190236), add((less(sg_84781, Value(0.0), 0) ? get(p_84799, NM(1665), SITE(126184)) : get(p_84799, NM(1666), SITE(126185))), Value(1.0)), 0); }) ? get(p_84799, NM(200), SITE(126182)) : ({ const Value t190234 = self; ({ const Value t190235[] = {p_84799, sg_84781, Value(std::fabs(num(o_84798))), X_84797}; invoke(t190234, NM(1166), SITE(126183), t190235, uint32_t(4)); }); }));
}
// shade8 112004
Value f14215(Value q3_85009, double f3_85010) { 
return listed({Value((num(element(q3_85009, 0.0)) * f3_85010)), Value((num(element(q3_85009, 1.0)) * f3_85010)), Value((num(element(q3_85009, 2.0)) * f3_85010))});
}
// function 112710
Value w14296(const Call& c) { (void)c;   const Value r_85385 = c.fn->held_()[0]; Box* l_85384 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_85387 = c.fn->held_()[2];  Value __85389 = c[0]; Value i_85390 = c[1]; 
double a2_85391 = Jmax(0.0, (num(i_85390) - num(r_85385))); double b_85392 = ({ Value t191594 = lengthOf(l_85384->v, SITE(127470)); Jmin(num(t191594), num(add(add(i_85390, r_85385), Value(1.0)))); });
return Value((({ Value t191595 = element(s2_85387, b_85392); (num(t191595) - num(element(s2_85387, a2_85391))); }) / (b_85392 - a2_85391)));
}
// function 113896
Value w14314(const Call& c) { Globals& G = *now_; (void)c;   const Value p_85443 = c.fn->held_()[0]; const Value n3_85445 = c.fn->held_()[1]; Box* t_85444 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_85446 = c[0]; Value i_85447 = c[1]; 
Value a2_85448 = element(p_85443, Jmod((num(add(i_85447, n3_85445)) - 1.0), num(n3_85445))); Value b_85449 = element(p_85443, Jmod(num(add(i_85447, Value(1.0))), num(n3_85445)));
(void)(t_85444->v = ({ Value t191658 = t_85444->v; add(t191658, ({ Value t191657 = (truthy(i_85447) ? TX(1894) : TX(1643)); add(t191657, (truthy(element(q2_85446, 2.0)) ? glue({f14315(a2_85448, q2_85446), TX(8820), ({ const Value t191653[] = {element(q2_85446, 0.0)}; call(G.N4_3625, undefined, t191653, uint32_t(1)); }), TX(1), ({ const Value t191654[] = {element(q2_85446, 1.0)}; call(G.N4_3625, undefined, t191654, uint32_t(1)); }), TX(197), f14315(b_85449, q2_85446), TX(197)}) : glue({({ const Value t191655[] = {element(q2_85446, 0.0)}; call(G.N4_3625, undefined, t191655, uint32_t(1)); }), TX(1), ({ const Value t191656[] = {element(q2_85446, 1.0)}; call(G.N4_3625, undefined, t191656, uint32_t(1)); }), TX(197)}))); })); }));
return undefined;
}
// wipe2 114022
Value w14333(const Call& c) { (void)c;     Value P14_85531 = c[0]; Value y_85532 = c[1]; Value l_85533 = c[2]; Value t191808 = c[3]; if (t191808.undef()) t191808 = Value(true); Value two7_85534 = t191808; 
(void)({ const Value t191809 = P14_85531; ({ const Value t191810[] = {glue({TX(1643), Value(((-num(l_85533)) * 0.1)), TX(1), y_85532, TX(2502), Value(((-num(l_85533)) * 0.96)), TX(1), add(y_85532, Value(4.0))}), Value(1.0), TX(1424), Value(0.9)}; invoke(t191809, NM(183), SITE(127547), t191810, uint32_t(4)); }); });
if (truthy(two7_85534)) {
(void)({ const Value t191811 = P14_85531; ({ const Value t191812[] = {glue({TX(1643), Value((num(l_85533) * 0.9)), TX(1), y_85532, TX(2502), Value((num(l_85533) * 0.12)), TX(1), add(y_85532, Value(4.4))}), Value(1.0), TX(1424), Value(0.9)}; invoke(t191811, NM(183), SITE(127548), t191812, uint32_t(4)); }); });
}
return undefined;
}
// nose 114506
Value w14363(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85605 = c[0]; 
(void)({ Value t192149 = ({ const Value t192148[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(82.0), Value(63.0), Value(6.0)}), listed({Value(90.0), Value(74.0), Value(7.0)}), listed({Value(50.0), Value(73.0), Value(4.0)})}; call(G.pp_3627, undefined, t192148, uint32_t(4)); }); f4565(P14_85605, t192149, Value(60.0), Value(74.0), Value(56.0), Value(66.6), 5.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t192150 = P14_85605; ({ const Value t192151[] = {({ const Value t192152[] = {Value(68.0), Value(67.4), Value(5.0)}; call(G.ov_3629, undefined, t192152, uint32_t(3)); }), Value(0.6), TX(2549), Value(0.7)}; invoke(t192150, NM(1805), SITE(127645), t192151, uint32_t(4)); }); });
(void)({ const Value t192153 = P14_85605; ({ const Value t192154[] = {TX(1857), ({ const Value t192155[] = {listed({Value(81.0), Value(63.4), Value(2.0)}), listed({Value(90.0), Value(66.0), Value(3.0)}), listed({Value(89.6), Value(74.0), Value(3.0)}), listed({Value(83.0), Value(73.4), Value(2.0)})}; call(G.pp_3627, undefined, t192155, uint32_t(4)); })}; invoke(t192153, NM(257), SITE(127646), t192154, uint32_t(2)); }); });
Value d_85606 = ({ const Value t192156[] = {Value(52.0), Value(32.0), Value(73.0), Value(39.0), Value(5.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t192156, uint32_t(7)); });
(void)({ const Value t192157[] = {P14_85605, d_85606, Value(52.0), Value(73.0)}; call(G.hole2_3653, undefined, t192157, uint32_t(4)); });
{ double x_85607 = 4.0;
for (; (x_85607 < 36.0); (void)(x_85607 = (x_85607 + 5.0))) {
(void)({ const Value t192159 = P14_85605; ({ const Value t192160[] = {glue({TX(1643), Value(x_85607), TX(8870), Value((x_85607 + 1.6)), TX(8871)}), Value(0.7), TX(2549), Value(0.55)}; invoke(t192159, NM(1805), SITE(127647), t192160, uint32_t(4)); }); });
} }
(void)({ const Value t192161 = P14_85605; ({ const Value t192162[] = {d_85606, Value(1.3), TX(2549), Value(0.9)}; invoke(t192161, NM(183), SITE(127648), t192162, uint32_t(4)); }); });
(void)({ const Value t192163 = P14_85605; ({ const Value t192164[] = {({ const Value t192165[] = {Value((-0.6)), Value(52.0), Value(0.6), Value(73.0)}; call(G.bx_3628, undefined, t192165, uint32_t(4)); }), TX(2549), Value(0.8)}; invoke(t192163, NM(181), SITE(127649), t192164, uint32_t(3)); }); });
(void)({ const Value t192166[] = {P14_85605, ({ const Value t192167[] = {Value(25.0), Value(40.0), Value(44.0), Value(46.0), Value(4.0)}; call(G.pan2_3630, undefined, t192167, uint32_t(5)); }), Value(25.0), Value(44.0)}; call(G.hole2_3653, undefined, t192166, uint32_t(4)); });
(void)({ const Value t192168 = P14_85605; ({ const Value t192169[] = {({ const Value t192170[] = {listed({Value(56.0), Value(27.0), Value(3.0)}), listed({Value(82.0), Value(29.0), Value(4.0)}), listed({Value(84.0), Value(40.0), Value(5.0)}), listed({Value(58.0), Value(40.0), Value(4.0)})}; call(G.pp_3627, undefined, t192170, uint32_t(4)); }), TX(1424)}; invoke(t192168, NM(96), SITE(127650), t192169, uint32_t(2)); }); });
(void)f4577(P14_85605, 72.0, 34.0, 3.8);
return undefined;
}
// function 115280
Value w14418(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85748 = c.fn->held_()[0];   
for (Walk t193051(listed({Value((-72.0)), Value((-40.0)), Value(18.0), Value(52.0)})); t193051.next();) { Value x_85750 = t193051.now();
(void)({ const Value t193052 = P14_85748; ({ const Value t193053[] = {({ const Value t193054[] = {x_85750, Value(210.0), add(x_85750, Value(24.0)), Value(246.0), Value(6.0)}; call(G.bx_3628, undefined, t193054, uint32_t(5)); }), listed({Value(22.0), Value(27.0), Value(31.0)}), Value(0.8)}; invoke(t193052, NM(181), SITE(127897), t193053, uint32_t(3)); }); });
}
return undefined;
}
// back 115938
Value w14474(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85853 = c[0]; 
(void)({ const Value t193794[] = {P14_85853, TX(8960)}; call(G.line5_3651, undefined, t193794, uint32_t(2)); });
(void)({ const Value t193795[] = {P14_85853, listed({listed({Value(60.0), Value(50.0)}), listed({Value(73.0), Value(50.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(60.4), Value(82.0)})}), TX(8832), Value(true), Value(1.4)}; call(G.lam_6673, undefined, t193795, uint32_t(5)); });
(void)({ const Value t193796 = P14_85853; ({ const Value t193797[] = {({ const Value t193798[] = {Value(62.0), Value(20.0), Value(86.0), Value(21.0), Value(2.5)}; call(G.pan2_3630, undefined, t193798, uint32_t(5)); }), TX(1416), Value(0.6)}; invoke(t193796, NM(181), SITE(128103), t193797, uint32_t(3)); }); });
(void)({ const Value t193799[] = {P14_85853, Value(74.0)}; call(G.keip_3699, undefined, t193799, uint32_t(2)); });
(void)({ const Value t193800 = P14_85853; ({ const Value t193801[] = {({ const Value t193802[] = {Value((-8.0)), Value(92.0), Value(8.0), Value(95.0), Value(1.0)}; call(G.bx_3628, undefined, t193802, uint32_t(5)); }), TX(2510)}; invoke(t193800, NM(181), SITE(128104), t193801, uint32_t(2)); }); });
(void)({ const Value t193803 = P14_85853; ({ const Value t193804[] = {TX(1421), ({ const Value t193805[] = {Value((-8.0)), Value(177.0), Value(8.0), Value(179.0), Value(0.8)}; call(G.bx_3628, undefined, t193805, uint32_t(5)); })}; invoke(t193803, NM(257), SITE(128105), t193804, uint32_t(2)); }); });
return undefined;
}
// back 116500
Value w14513(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85940 = c[0]; 
(void)({ const Value t194195 = P14_85940; ({ const Value t194196[] = {({ const Value t194197[] = {Value((-121.0)), Value(60.0), Value(121.0), Value(116.0), Value(4.0)}; call(G.bx_3628, undefined, t194197, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t194195, NM(181), SITE(128211), t194196, uint32_t(2)); }); });
(void)({ const Value t194198 = P14_85940; ({ const Value t194199[] = {({ const Value t194200[] = {Value((-112.0)), Value(124.0), Value(112.0), Value(366.0), Value(8.0)}; call(G.bx_3628, undefined, t194200, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.5)}; invoke(t194198, NM(183), SITE(128212), t194199, uint32_t(4)); }); });
for (Walk t194201(listed({Value(40.0), Value(78.0)})); t194201.next();) { Value x_85941 = t194201.now();
(void)({ const Value t194202 = P14_85940; ({ const Value t194203[] = {glue({TX(1643), x_85941, TX(8979), x_85941, TX(8980)}), Value(0.8), TX(2505), Value(0.4)}; invoke(t194202, NM(1805), SITE(128213), t194203, uint32_t(4)); }); });
}
(void)({ const Value t194204 = P14_85940; ({ const Value t194205[] = {({ const Value t194206[] = {Value(0.0), Value(118.0), Value(46.0), Value(9.0)}; call(G.ov_3629, undefined, t194206, uint32_t(4)); }), TX(2532)}; invoke(t194204, NM(181), SITE(128214), t194205, uint32_t(2)); }); });
(void)({ const Value t194207 = P14_85940; ({ const Value t194208[] = {({ const Value t194209[] = {Value((-6.0)), Value(106.0), Value(6.0), Value(122.0)}; call(G.bx_3628, undefined, t194209, uint32_t(4)); }), TX(1424)}; invoke(t194207, NM(181), SITE(128215), t194208, uint32_t(2)); }); });
(void)({ const Value t194210 = P14_85940; ({ const Value t194211[] = {({ const Value t194212[] = {Value(96.0), Value(104.0), Value(7.0)}; call(G.ov_3629, undefined, t194212, uint32_t(3)); }), TX(2510)}; invoke(t194210, NM(96), SITE(128216), t194211, uint32_t(2)); }); });
(void)f4602(P14_85940, 96.0, made(SHAPE(662), {Value(0.0)}));
(void)({ const Value t194213 = P14_85940; ({ const Value t194214[] = {TX(8981), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t194213, NM(183), SITE(128217), t194214, uint32_t(4)); }); });
(void)({ const Value t194215 = P14_85940; ({ const Value t194216[] = {TX(8982), Value(2.0), listed({Value(52.0), Value(84.0), Value(140.0)}), Value(0.9)}; invoke(t194215, NM(183), SITE(128218), t194216, uint32_t(4)); }); });
(void)({ const Value t194217[] = {P14_85940, Value(104.0), Value(364.0)}; call(G.tops_3707, undefined, t194217, uint32_t(3)); });
return undefined;
}
// mirrorglass 117616
Value w14603(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86195 = c[0]; Value x_86196 = c[1]; Value y_86197 = c[2]; 
return ({ const Value t195481 = P14_86195; ({ const Value t195482[] = {({ const Value t195483[] = {x_86196, y_86197, Value(5.0), Value(3.2)}; call(G.ov_3629, undefined, t195483, uint32_t(4)); }), listed({Value(150.0), Value(164.0), Value(172.0)})}; invoke(t195481, NM(96), SITE(128629), t195482, uint32_t(2)); }); });
}
// pane5 121154
Value w14798(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87054 = c[0]; Value frame5_87055 = c[1]; Value glass3_87056 = c[2]; Value y02_87057 = c[3]; Value y12_87058 = c[4]; 
(void)({ const Value t201576 = P14_87054; ({ const Value t201577[] = {frame5_87055, TX(1424)}; invoke(t201576, NM(181), SITE(130687), t201577, uint32_t(2)); }); });
(void)({ const Value t201578 = P14_87054; ({ const Value t201579[] = {glass3_87056, y02_87057, y12_87058, listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(1410)}), listed({Value(1.0), G.PANE_3790})})}; invoke(t201578, NM(236), SITE(130688), t201579, uint32_t(4)); }); });
return undefined;
}
// limb4 121191
Value w14807(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87100 = c[0]; Value a2_87101 = c[1]; Value t201646 = c[2]; if (t201646.undef()) t201646 = G.SUIT2_3798; Value col_87102 = t201646; 
if (truthy(get(get(P14_87100, NM(112), SITE(130711)), NM(540), SITE(130712)))) {
return undefined;
}
Value k_87103 = ({ const Value t201647 = a2_87101; ({ const Value t201648[] = {TX(488)}; invoke(t201647, NM(17), SITE(130713), t201648, uint32_t(1)); }); });
Value d_87104 = ({ const Value t201649 = G.limbs_3799; ({ const Value t201650[] = {k_87103}; invoke(t201649, NM(176), SITE(130714), t201650, uint32_t(1)); }); });
if (!truthy(d_87104)) {
{
Value n3_87108 = lengthOf(a2_87101, SITE(130715)); Value L3_87109 = Value(array()); Value Q2_87110 = Value(array()); Value u_87111 = ({ const Value t201651 = a2_87101; ({ const Value t201652[] = {Value(function(w14808, "", 2, {a2_87101, n3_87108}, 2))}; invoke(t201651, NM(16), SITE(130716), t201652, uint32_t(1)); }); });
(void)({ const Value t201653 = a2_87101; ({ const Value t201654[] = {Value(function(w14809, "", 2, {L3_87109, u_87111, Q2_87110}, 2))}; invoke(t201653, NM(21), SITE(130717), t201654, uint32_t(1)); }); });
Value e_87112 = element(a2_87101, (num(n3_87108) - 1.0)); Value b_87113 = element(a2_87101, 0.0);
(void)({ const Value t201655 = G.limbs_3799; ({ const Value t201656[] = {k_87103, (d_87104 = ({ const Value t201657[] = {({ Arr* t201658 = array(4); spread(t201658, L3_87109); t201658->push(listed({({ Value t201660 = element(e_87112, 0.0); add(t201660, Value(({ Value t201659 = element(element(u_87111, (num(n3_87108) - 1.0)), 0.0); (num(t201659) * num(element(e_87112, 2.0))); }))); }), ({ Value t201662 = element(e_87112, 1.0); add(t201662, Value(({ Value t201661 = element(element(u_87111, (num(n3_87108) - 1.0)), 1.0); (num(t201661) * num(element(e_87112, 2.0))); }))); })})); spread(t201658, Q2_87110); t201658->push(listed({Value(({ Value t201664 = element(b_87113, 0.0); (num(t201664) - ({ Value t201663 = element(element(u_87111, 0.0), 0.0); (num(t201663) * num(element(b_87113, 2.0))); })); })), Value(({ Value t201666 = element(b_87113, 1.0); (num(t201666) - ({ Value t201665 = element(element(u_87111, 0.0), 1.0); (num(t201665) * num(element(b_87113, 2.0))); })); }))})); Value{t201658}; }), Value(true)}; call(G.curve2_3780, undefined, t201657, uint32_t(2)); }))}; invoke(t201655, NM(179), SITE(130718), t201656, uint32_t(2)); }); });
}
}
Value Y_87105 = ({ const Value t201667 = a2_87101; ({ const Value t201668[] = {Value(function(w14810, "", 1, {}, 2))}; invoke(t201667, NM(16), SITE(130719), t201668, uint32_t(1)); }); }); double y02_87106 = (num(({ const Value t201669 = global(NM(14), SITE(130720)); ({ Arr* t201670 = array(1); spread(t201670, Y_87105); const Value t201670r = invoke(t201669, NM(287), SITE(130721), t201670->a, uint32_t(t201670->n)); keep(t201670); t201670r; }); })) - 8.0); double y12_87107 = num(add(({ const Value t201671 = global(NM(14), SITE(130722)); ({ Arr* t201672 = array(1); spread(t201672, Y_87105); const Value t201672r = invoke(t201671, NM(288), SITE(130723), t201672->a, uint32_t(t201672->n)); keep(t201672); t201672r; }); }), Value(8.0)));
(void)({ const Value t201673 = P14_87100; ({ const Value t201674[] = {d_87104, col_87102}; invoke(t201673, NM(96), SITE(130724), t201674, uint32_t(2)); }); });
(void)({ const Value t201675 = P14_87100; ({ const Value t201676[] = {d_87104, Value(y02_87106), Value(y12_87107), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.55), TX(1424), Value(0.1)}), listed({Value(0.8), TX(1575), Value(0.03)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t201675, NM(1806), SITE(130725), t201676, uint32_t(4)); }); });
(void)({ const Value t201677 = P14_87100; ({ const Value t201678[] = {d_87104, Value(0.4), TX(1424), Value(0.6)}; invoke(t201677, NM(1805), SITE(130726), t201678, uint32_t(4)); }); });
return undefined;
}
// dash 122301
Value w14847(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87328 = c[0]; 
(void)({ const Value t203996 = P14_87328; ({ const Value t203997[] = {({ const Value t203998[] = {Value(24.0), Value(23.0), Value(26.0), Value(7.8), Value(2.0)}; call(G.box6_3787, undefined, t203998, uint32_t(5)); }), TX(1424)}; invoke(t203996, NM(181), SITE(131501), t203997, uint32_t(2)); }); });
(void)({ const Value t203999 = P14_87328; ({ const Value t204000[] = {({ const Value t204001[] = {Value(25.4), Value(24.2), Value(23.2), Value(5.4), Value(1.2)}; call(G.box6_3787, undefined, t204001, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t203999, NM(236), SITE(131502), t204000, uint32_t(4)); }); });
(void)({ const Value t204002 = P14_87328; ({ const Value t204003[] = {({ const Value t204004[] = {Value(35.6), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_3787, undefined, t204004, uint32_t(4)); }), TX(1424)}; invoke(t204002, NM(181), SITE(131503), t204003, uint32_t(2)); }); });
Value g_87329 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value gd_87330 = listed({Value(74.0), Value(77.0), Value(79.0)});
(void)({ const Value t204005 = P14_87328; ({ const Value t204006[] = {({ const Value t204007[] = {TX(10535)}; call(G.shut_3784, undefined, t204007, uint32_t(1)); }), Value((-62.0)), Value((-24.0)), listed({listed({Value(0.0), gd_87330}), listed({Value(0.75), g_87329}), listed({Value(1.0), listed({Value(132.0), Value(137.0), Value(139.0)})})})}; invoke(t204005, NM(236), SITE(131504), t204006, uint32_t(4)); }); });
(void)({ const Value t204008 = P14_87328; ({ const Value t204009[] = {({ const Value t204010[] = {TX(10536)}; call(G.shut_3784, undefined, t204010, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.5), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t204008, NM(236), SITE(131505), t204009, uint32_t(4)); }); });
(void)({ const Value t204011 = P14_87328; ({ const Value t204012[] = {({ const Value t204013[] = {TX(10537)}; call(G.shut_3784, undefined, t204013, uint32_t(1)); }), Value((-30.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t204011, NM(236), SITE(131506), t204012, uint32_t(4)); }); });
(void)({ const Value t204014 = P14_87328; ({ const Value t204015[] = {({ const Value t204016[] = {TX(10538)}; call(G.run4_3785, undefined, t204016, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t204014, NM(183), SITE(131507), t204015, uint32_t(4)); }); });
(void)({ const Value t204017 = P14_87328; ({ const Value t204018[] = {({ const Value t204019[] = {TX(10539)}; call(G.shut_3784, undefined, t204019, uint32_t(1)); }), Value((-44.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.7), listed({Value(32.0), Value(35.0), Value(37.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(86.0)})})})}; invoke(t204017, NM(236), SITE(131508), t204018, uint32_t(4)); }); });
(void)({ const Value t204020 = P14_87328; ({ const Value t204021[] = {({ const Value t204022[] = {TX(10540)}; call(G.shut_3784, undefined, t204022, uint32_t(1)); }), Value((-43.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(30.0), Value(32.0), Value(34.0)})})})}; invoke(t204020, NM(236), SITE(131509), t204021, uint32_t(4)); }); });
(void)({ const Value t204023 = P14_87328; ({ const Value t204024[] = {({ const Value t204025[] = {TX(10541)}; call(G.run4_3785, undefined, t204025, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.9)}; invoke(t204023, NM(183), SITE(131510), t204024, uint32_t(4)); }); });
for (Walk t204026(listed({Value((-18.4)), Value(0.1), Value(18.4)})); t204026.next();) { Value x_87331 = t204026.now();
(void)({ const Value t204027 = P14_87328; ({ const Value t204028[] = {glue({TX(1643), x_87331, TX(10542)}), Value(0.3), TX(1424), Value(0.7)}; invoke(t204027, NM(183), SITE(131511), t204028, uint32_t(4)); }); });
}
for (Walk t204029(listed({Value((-35.4)), Value(28.4)})); t204029.next();) { Value x_87332 = t204029.now();
{
(void)({ const Value t204030 = P14_87328; ({ const Value t204031[] = {({ const Value t204032[] = {x_87332, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_3787, undefined, t204032, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t204030, NM(181), SITE(131512), t204031, uint32_t(2)); }); });
(void)({ const Value t204033 = P14_87328; ({ const Value t204034[] = {({ const Value t204035[] = {x_87332, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_3787, undefined, t204035, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t204033, NM(181), SITE(131513), t204034, uint32_t(2)); }); });
(void)({ const Value t204036 = P14_87328; ({ const Value t204037[] = {({ const Value t204038[] = {x_87332, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_3787, undefined, t204038, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.4)}; invoke(t204036, NM(183), SITE(131514), t204037, uint32_t(4)); }); });
(void)({ const Value t204039 = P14_87328; ({ const Value t204040[] = {({ const Value t204041[] = {x_87332, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_3787, undefined, t204041, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.4)}; invoke(t204039, NM(183), SITE(131515), t204040, uint32_t(4)); }); });
(void)({ const Value t204042 = P14_87328; ({ const Value t204043[] = {({ const Value t204044[] = {add(x_87332, Value(2.8)), Value((-25.2)), Value(1.4), Value(1.4)}; call(G.box6_3787, undefined, t204044, uint32_t(4)); }), TX(2549), Value(0.5)}; invoke(t204042, NM(181), SITE(131516), t204043, uint32_t(3)); }); });
}
}
(void)({ const Value t204045[] = {P14_87328, Value((-53.0)), Value((-36.0)), Value(12.6), Value(7.6), Value(4.0), Value(3.0)}; call(G.vent3_3795, undefined, t204045, uint32_t(7)); });
(void)({ const Value t204046 = P14_87328; ({ const Value t204047[] = {({ const Value t204048[] = {TX(10543)}; call(G.shut_3784, undefined, t204048, uint32_t(1)); }), Value((-62.0)), Value((-29.0)), listed({listed({Value(0.0), gd_87330}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(135.0)})})})}; invoke(t204046, NM(236), SITE(131517), t204047, uint32_t(4)); }); });
(void)({ const Value t204049[] = {P14_87328, Value(40.6), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent3_3795, undefined, t204049, uint32_t(7)); });
(void)({ const Value t204050[] = {P14_87328, Value(53.0), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent3_3795, undefined, t204050, uint32_t(7)); });
(void)({ const Value t204051 = P14_87328; ({ const Value t204052[] = {({ const Value t204053[] = {Value(40.6), Value((-45.0)), Value(23.4), Value(8.0), Value(0.8)}; call(G.box6_3787, undefined, t204053, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t204051, NM(181), SITE(131518), t204052, uint32_t(2)); }); });
for (Walk t204054(listed({Value(45.0), Value(52.4), Value(59.8)})); t204054.next();) { Value x_87333 = t204054.now();
{
(void)({ const Value t204055 = P14_87328; ({ const Value t204056[] = {({ const Value t204057[] = {x_87333, Value((-41.0)), Value(2.6)}; call(G.ov2_3786, undefined, t204057, uint32_t(3)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t204055, NM(181), SITE(131519), t204056, uint32_t(2)); }); });
(void)({ const Value t204058 = P14_87328; ({ const Value t204059[] = {glue({TX(1643), x_87333, TX(10544)}), Value(0.6), TX(1575), Value(0.7)}; invoke(t204058, NM(183), SITE(131520), t204059, uint32_t(4)); }); });
}
}
(void)({ const Value t204060 = P14_87328; ({ const Value t204061[] = {({ const Value t204062[] = {Value(40.6), Value((-53.0)), Value(23.4), Value(7.0), Value(0.6)}; call(G.box6_3787, undefined, t204062, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t204060, NM(181), SITE(131521), t204061, uint32_t(2)); }); });
(void)({ const Value t204063 = P14_87328; ({ const Value t204064[] = {({ const Value t204065[] = {Value(46.0), Value((-50.0)), Value(12.0), Value(2.2)}; call(G.box6_3787, undefined, t204065, uint32_t(4)); }), listed({Value(46.0), Value(66.0), Value(56.0)}), Value(0.8)}; invoke(t204063, NM(181), SITE(131522), t204064, uint32_t(3)); }); });
(void)({ const Value t204066 = P14_87328; ({ const Value t204067[] = {({ const Value t204068[] = {TX(10545)}; call(G.run4_3785, undefined, t204068, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.35)}; invoke(t204066, NM(183), SITE(131523), t204067, uint32_t(4)); }); });
(void)({ const Value t204069 = P14_87328; ({ const Value t204070[] = {({ const Value t204071[] = {Value(71.6), Value((-39.4)), Value(7.0), Value(2.0), Value(0.5)}; call(G.box6_3787, undefined, t204071, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t204069, NM(181), SITE(131524), t204070, uint32_t(2)); }); });
return undefined;
}
// function 124667
Value w14943(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_87821 = c.fn->held_()[0];  const Value t208281 = listOf(c[0]); Value c2_87823 = element(t208281, 0.0); Value x_87824 = element(t208281, 1.0); Value i_87825 = c[1]; 
(void)({ const Value t208282 = P14_87821; ({ const Value t208283[] = {glue({TX(1643), x_87824, TX(11371)}), Value(0.5), TX(2532), Value(0.7)}; invoke(t208282, NM(183), SITE(133056), t208283, uint32_t(4)); }); });
(void)({ const Value t208284 = P14_87821; ({ const Value t208285[] = {({ const Value t208286[] = {x_87824, Value(((-22.2) - (Jmod(num(i_87825), 2.0) * 0.6))), Value(1.2), Value(1.8), Value(0.3)}; call(G.box7_3836, undefined, t208286, uint32_t(5)); }), c2_87823}; invoke(t208284, NM(181), SITE(133057), t208285, uint32_t(2)); }); });
return undefined;
}
// draw 130610
Value w15206(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89510 = c[0]; Value L3_89511 = c[1]; Value X_89512 = c[2]; 
(void)({ const Value t218948[] = {P14_89510, L3_89511, X_89512, made(SHAPE(2095), {Value(0.84), Value(0.8), Value(8.0), Value(9.0), Value(4.0), Value(0.8), Value(0.42), Value(2.0), Value(0.06)})}; call(G.plain9_3968, undefined, t218948, uint32_t(4)); });
return undefined;
}
// hex7 131010
Value w15253(const Call& c) { (void)c;     Value s2_89760 = c[0]; 
return ({ const Value t219504 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t219505[] = {Value(function(w15254, "", 1, {s2_89760}, 2))}; invoke(t219504, NM(16), SITE(137084), t219505, uint32_t(1)); }); });
}
// function 131059
Value w15269(const Call& c) { (void)c;     Value v_89802 = c[0]; 
return Value(Jround((num(v_89802) * 20.0)));
}
// function 131078
Value w15278(const Call& c) { (void)c;     Value v_89836 = c[0]; 
return Value((num(v_89836) / 2.0));
}
// at9 131116
Value w15290(const Call& c) { (void)c;     Value x_89883 = c[0]; Value tail3_89884 = c[1]; 
return Value(((num(x_89883) - num(tail3_89884)) * 100.0));
}
// aero 131146
Value w15301(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89931 = c[0]; const Value t219773 = c[1]; needObject(t219773); Value len2_89932 = get(t219773, NM(58), SITE(137226)); Value top2_89933 = get(t219773, NM(13), SITE(137227)); Value tail3_89934 = c[2]; 
double z_89935 = (num(len2_89932) - 6.0); double y_89936 = 79.0;
(void)({ top2_89933; undefined; });
(void)({ const Value t219774 = s2_89931; ({ const Value t219775[] = {listed({listed({Value(0.0), Value(y_89936), Value((z_89935 - 14.0))}), listed({Value(0.0), Value(y_89936), Value((z_89935 + 12.0))})}), Value(24.0), TX(151), made(SHAPE(959), {Value(18.0)})}; invoke(t219774, NM(715), SITE(137228), t219775, uint32_t(4)); }); });
(void)({ const Value t219776 = s2_89931; ({ const Value t219777[] = {listed({listed({Value(0.0), Value(y_89936), Value((z_89935 + 10.0))}), listed({Value(0.0), Value(y_89936), Value((z_89935 + 22.0))}), listed({Value(0.0), Value(y_89936), Value((z_89935 + 42.0))}), listed({Value(0.0), Value(y_89936), Value((z_89935 + 46.0))})}), listed({Value(24.0), Value(20.0), Value(13.0), Value(8.0)}), TX(2531), made(SHAPE(959), {Value(16.0)})}; invoke(t219776, NM(715), SITE(137229), t219777, uint32_t(4)); }); });
(void)({ const Value t219778 = s2_89931; ({ const Value t219779[] = {listed({listed({Value(0.0), Value(y_89936), Value((z_89935 + 44.0))}), listed({Value(0.0), Value(y_89936), Value((z_89935 + 66.0))})}), Value(4.0), TX(2549), made(SHAPE(959), {Value(10.0)})}; invoke(t219778, NM(715), SITE(137230), t219779, uint32_t(4)); }); });
{ double q2_89941 = 0.0;
for (; (q2_89941 < 9.0); (q2_89941 = (q2_89941 + 1.0))) {
{
double a2_89942 = (({ double t219781 = q2_89941; (t219781 * G.TAU58_3974); }) / 9.0); Value D9_89943 = listed({Value(std::sin(a2_89942)), Value(std::cos(a2_89942)), Value(0.0)}); Value X_89944 = listed({Value(std::cos(a2_89942)), Value((-std::sin(a2_89942))), Value(0.0)});
(void)({ const Value t219782 = s2_89931; ({ const Value t219783[] = {listed({f15302(20.0, 0.0, 0.0, D9_89943, X_89944, y_89936, z_89935), f15302(46.0, 0.0, 0.0, D9_89943, X_89944, y_89936, z_89935)}), Value(10.6), TX(13379), made(SHAPE(2112), {Value(10.0), Value(true), Value(false)})}; invoke(t219782, NM(715), SITE(137231), t219783, uint32_t(4)); }); });
(void)({ const Value t219784 = s2_89931; ({ const Value t219785[] = {listed({f15302(45.0, 0.0, 0.0, D9_89943, X_89944, y_89936, z_89935), f15302(52.0, 0.0, 0.0, D9_89943, X_89944, y_89936, z_89935), f15302(61.0, 0.0, 0.0, D9_89943, X_89944, y_89936, z_89935)}), listed({Value(11.0), Value(12.6), Value(9.6)}), TX(2531), made(SHAPE(959), {Value(10.0)})}; invoke(t219784, NM(715), SITE(137232), t219785, uint32_t(4)); }); });
for (Walk t219786(listed({Value((-1.0)), Value(1.0)})); t219786.next();) { Value e_89951 = t219786.now();
{
(void)({ const Value t219787 = s2_89931; ({ const Value t219788[] = {listed({f15302(18.0, (num(e_89951) * 3.5), 15.0, D9_89943, X_89944, y_89936, z_89935), f15302(60.0, (num(e_89951) * 8.0), 9.0, D9_89943, X_89944, y_89936, z_89935)}), Value(1.1), TX(13380), made(SHAPE(959), {Value(5.0)})}; invoke(t219787, NM(715), SITE(137233), t219788, uint32_t(4)); }); });
(void)({ const Value t219789 = s2_89931; ({ const Value t219790[] = {listed({f15302(58.0, (num(e_89951) * 8.0), 3.0, D9_89943, X_89944, y_89936, z_89935), f15302(66.0, (num(e_89951) * 8.0), 3.0, D9_89943, X_89944, y_89936, z_89935)}), Value(3.8), TX(13380), made(SHAPE(959), {Value(7.0)})}; invoke(t219789, NM(715), SITE(137234), t219790, uint32_t(4)); }); });
}
}
(void)({ const Value t219791 = s2_89931; ({ const Value t219792[] = {listed({f15302(19.0, 11.0, (-8.0), D9_89943, X_89944, y_89936, z_89935), f15302(36.0, 14.0, (-13.0), D9_89943, X_89944, y_89936, z_89935), f15302(52.0, 9.0, (-11.0), D9_89943, X_89944, y_89936, z_89935)}), Value(2.7), TX(1747), made(SHAPE(2113), {Value(6.0), Value(false)})}; invoke(t219791, NM(715), SITE(137235), t219792, uint32_t(4)); }); });
}
} }
Value r0_89937 = ({ const Value t219793[] = {Value(0.14), tail3_89934}; call(G.at9_3982, undefined, t219793, uint32_t(2)); }); Value r12_89938 = ({ const Value t219794[] = {Value(1.18), tail3_89934}; call(G.at9_3982, undefined, t219794, uint32_t(2)); }); double n3_89939 = 6.0; Value L3_89940 = ({ const Value t219795 = global(NM(154), SITE(137236)); ({ const Value t219796[] = {made(SHAPE(11), {Value((n3_89939 + 1.0))}), Value(function(w15304, "", 2, {Value(n3_89939), r0_89937, r12_89938}, 2))}; invoke(t219795, NM(100), SITE(137237), t219796, uint32_t(2)); }); });
(void)({ const Value t219797 = s2_89931; ({ const Value t219798[] = {L3_89940, TX(1446)}; invoke(t219797, NM(3248), SITE(137238), t219798, uint32_t(2)); }); });
for (Walk t219799(listed({Value(0.36), Value(0.96)})); t219799.next();) { Value x_89956 = t219799.now();
{
Value Z6_89957 = ({ const Value t219800[] = {x_89956, tail3_89934}; call(G.at9_3982, undefined, t219800, uint32_t(2)); }); double h4_89958 = 153.6;
(void)({ const Value t219801 = s2_89931; ({ const Value t219802[] = {listed({listed({Value((-74.0)), Value(118.0), Z6_89957}), listed({Value((-52.0)), Value(147.0), Z6_89957}), listed({Value((-24.0)), Value(h4_89958), Z6_89957}), listed({Value(24.0), Value(h4_89958), Z6_89957}), listed({Value(52.0), Value(147.0), Z6_89957}), listed({Value(74.0), Value(118.0), Z6_89957})}), Value(0.8), TX(13381), made(SHAPE(959), {Value(5.0)})}; invoke(t219801, NM(715), SITE(137239), t219802, uint32_t(4)); }); });
}
}
return undefined;
}
// function 131521
Value w15344(const Call& c) { (void)c;   const Value n3_90093 = c.fn->held_()[0]; Box* on13_90096 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value up6_90095 = c.fn->held_()[2]; const Value q2_90094 = c.fn->held_()[3];  Value e_90097 = c[0]; 
for (Walk t220122(get(e_90097, NM(629), SITE(137603))); t220122.next();) { Value m3_90098 = t220122.now();
{
if (equal(element(m3_90098, 0.0), TX(205))) {
(void)(on13_90096->v = Value(equal(element(m3_90098, 1.0), n3_90093)));
} else {
if (truthy(on13_90096->v)) {
{
if (truthy(up6_90095)) {
(void)({ const bool t220123 = true; set(m3_90098, NM(635), Value(t220123), SITE(137604)); t220123; });
}
(void)({ const Value t220124 = q2_90094; ({ const Value t220125[] = {m3_90098}; invoke(t220124, NM(2), SITE(137605), t220125, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// function 131896
Value w15388(const Call& c) { (void)c;   const Value size2_90200 = c.fn->held_()[0];  Value t_90202 = c[0]; 
return Value(equal(get(t_90202, NM(4), SITE(137981)), size2_90200));
}
// moves 132350
Value w15443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_90556 = c[0]; Value s2_90557 = c[1]; Value time_90558 = c[2]; 
Value w_90559 = get(self, NM(4), SITE(138574)); Value t_90560 = get(self, NM(122), SITE(138575)); Value halls_90561 = (truthy(t_90560) ? get(t_90560, NM(76), SITE(138576)) : Value(array())); Value M7_90562 = ({ const Value t221246 = self; Value t221245 = get(t221246, NM(3275), SITE(138577)); if (!truthy(t221245)) { t221245 = construct(G.Movers_4027, nullptr, uint32_t(0)); set(t221246, NM(3275), t221245, SITE(138578)); } t221245; }); Value n3_90563 = ({ const Value t221247 = M7_90562; ({ const Value t221248[] = {get(self, NM(1385), SITE(138579)), w_90559, halls_90561, ({ const Value t221249[] = {w_90559, Value((num(s2_90557) - 100.0)), add(s2_90557, Value(2400.0))}; call(G.domesNear_2676, undefined, t221249, uint32_t(3)); }), s2_90557, time_90558, (truthy(({ const Value t221258 = t_90560; !truthy(t221258) ? t221258 : ({ const Value t221257[] = {w_90559, s2_90557}; call(G.underAt_2665, undefined, t221257, uint32_t(2)); }); })) ? ({ const Value t221250[] = {Value(Jmod((Jmod(num(get(st4_90556, NM(122), SITE(138580))), 24.0) + 24.0), 24.0))}; call(G.lampDay_2741, undefined, t221250, uint32_t(1)); }) : ({ const Value t221251[] = {Value(((num(({ const Value t221256 = ({ Value t221253; t221253 = ({ const Value t221255 = ({ const Value t221254 = get(get(self, NM(312), SITE(138581)), NM(3273), SITE(138582)); if (t221254.none()) goto L221252; get(t221254, NM(3274), SITE(138583)); }); if (t221255.none()) goto L221252; element(t221255, 1.0); }); L221252: t221253; }); !t221256.none() ? t221256 : Value(1.0); })) * 1.2) - 0.1))}; call(G.clamp4_222, undefined, t221251, uint32_t(1)); }))}; invoke(t221247, NM(307), SITE(138584), t221248, uint32_t(7)); }); }); Value gl_90564 = get(self, NM(312), SITE(138585));
if (truthy(n3_90563)) {
{
(void)({ const Value t221259 = gl_90564; ({ const Value t221260[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t221259, NM(179), SITE(138586), t221260, uint32_t(2)); }); });
(void)({ const Value t221261 = gl_90564; ({ const Value t221262[] = {TX(2490), Value(1.0)}; invoke(t221261, NM(179), SITE(138587), t221262, uint32_t(2)); }); });
(void)({ const Value t221263 = gl_90564; ({ const Value t221264[] = {TX(1763), get(get(M7_90562, NM(171), SITE(138588)), NM(181), SITE(138589)), Value((num(n3_90563) * 6.0))}; invoke(t221263, NM(790), SITE(138590), t221264, uint32_t(3)); }); });
}
}
return undefined;
}
// function 132614
Value w15461(const Call& c) { (void)c;     Value a2_90716 = c[0]; Value b_90717 = c[1]; 
return Value(({ Value t221722 = get(b_90717, NM(337), SITE(138905)); (num(t221722) - num(get(a2_90716, NM(337), SITE(138906)))); }));
}
// beam2 133321
Value w15512(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value A3_91070 = c.fn->held_()[0]; const Value K_91071 = c.fn->held_()[1]; const Value L3_91072 = c.fn->held_()[2];  Value o_91074 = c[0]; 
return ({ const Value t222735 = self; ({ const Value t222736[] = {o_91074, A3_91070, K_91071, L3_91072}; invoke(t222735, NM(247), SITE(139938), t222736, uint32_t(4)); }); });
}
// css6 133649
Value w15540(const Call& c) { (void)c;     Value c2_91288 = c[0]; Value t223130 = c[1]; if (t223130.undef()) t223130 = Value(1.0); Value a2_91289 = t223130; 
return glue({TX(85), Value(double(i32(num(element(c2_91288, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_91288, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_91288, 2.0))) | i32(0.0))), TX(1), a2_91289, TX(21)});
}
// put4 133909
Value w15546(const Call& c) { (void)c;     Value o_91347 = c[0]; Value k_91348 = c[1]; 
double g_91349 = (num(({ Value t223248 = ({ Value t223247 = element(o_91347, 0.0); add(t223247, element(o_91347, 1.0)); }); add(t223248, element(o_91347, 2.0)); })) / 3.0);
return listed({Value((((((num(element(o_91347, 0.0)) * 0.9) + (g_91349 * 0.1)) * num(k_91348)) * 0.99) + 5.0)), Value(((((num(element(o_91347, 1.0)) * 0.9) + (g_91349 * 0.1)) * num(k_91348)) + 6.0)), Value((((((num(element(o_91347, 2.0)) * 0.9) + (g_91349 * 0.1)) * num(k_91348)) * 0.97) + 6.0))});
}
// all6 134503
Value f15623(Value edge5_91652, Value gl_91646, Value O2_91643, Value lit6_91642) { 
for (Walk t224420(edge5_91652); t224420.next();) { Value q2_91664 = t224420.now();
{
(void)({ const Value t224421 = gl_91646; ({ const Value t224422[] = {TX(2491), ({ const Value t224423[] = {q2_91664}; call(O2_91643, undefined, t224423, uint32_t(1)); })}; invoke(t224421, NM(179), SITE(141361), t224422, uint32_t(2)); }); });
for (Walk t224424(get(q2_91664, NM(440), SITE(141362))); t224424.next();) { Value i_91665 = t224424.now();
if (truthy(({ Value t224426; t224426 = ({ const Value t224427 = i_91665; if (t224427.none()) goto L224425; get(t224427, NM(444), SITE(141363)); }); L224425: t224426; }))) {
(void)f15619(i_91665, gl_91646, lit6_91642);
}
}
}
}
return undefined;
}
// door 136360
Value w15779(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92442 = c[0]; 
Value I2_92443 = TX(13681);
(void)({ const Value t227092 = D9_92442; ({ const Value t227093[] = {I2_92443, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t227092, NM(181), SITE(142943), t227093, uint32_t(2)); }); });
(void)({ const Value t227094 = D9_92442; ({ const Value t227095[] = {I2_92443, Value(0.4), TX(1424), Value(0.7)}; invoke(t227094, NM(47), SITE(142944), t227095, uint32_t(4)); }); });
(void)({ const Value t227096 = D9_92442; ({ const Value t227097[] = {({ const Value t227098 = D9_92442; ({ const Value t227099[] = {Value(14.0), Value(12.0), Value(25.0), Value(18.0), Value(1.4)}; invoke(t227098, NM(82), SITE(142945), t227099, uint32_t(5)); }); }), TX(1424)}; invoke(t227096, NM(181), SITE(142946), t227097, uint32_t(2)); }); });
(void)({ const Value t227100 = D9_92442; ({ const Value t227101[] = {({ const Value t227102 = D9_92442; ({ const Value t227103[] = {Value(15.4), Value(13.2), Value(23.6), Value(16.4), Value(0.7)}; invoke(t227102, NM(82), SITE(142947), t227103, uint32_t(5)); }); }), TX(2549), Value(0.85), Value(1.0)}; invoke(t227100, NM(181), SITE(142948), t227101, uint32_t(4)); }); });
(void)({ const Value t227104 = D9_92442; ({ const Value t227105[] = {TX(13682), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t227104, NM(181), SITE(142949), t227105, uint32_t(4)); }); });
(void)({ const Value t227106 = D9_92442; ({ const Value t227107[] = {TX(13683), Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t227106, NM(183), SITE(142950), t227107, uint32_t(5)); }); });
(void)({ const Value t227108 = D9_92442; ({ const Value t227109[] = {TX(13684), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(2.0)}; invoke(t227108, NM(181), SITE(142951), t227109, uint32_t(4)); }); });
(void)({ const Value t227110 = D9_92442; ({ const Value t227111[] = {TX(13684), Value(0.4), TX(1424), Value(0.8)}; invoke(t227110, NM(47), SITE(142952), t227111, uint32_t(4)); }); });
(void)({ const Value t227112[] = {D9_92442, Value(3.0), Value(45.0), Value(5.4)}; call(G.speaker4_4146, undefined, t227112, uint32_t(4)); });
return undefined;
}
// clamp15 137011
Value w15841(const Call& c) { (void)c;     Value x_92708 = c[0]; Value t227996 = c[1]; if (t227996.undef()) t227996 = Value(0.0); Value a2_92709 = t227996; Value t227997 = c[2]; if (t227997.undef()) t227997 = Value(1.0); Value b_92710 = t227997; 
return (less(x_92708, a2_92709, 0) ? a2_92709 : (less(x_92708, b_92710, 1) ? b_92710 : x_92708));
}
// function 138791
Value w15987(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const double t229736 = 0.0; set(self, NM(3426), Value(t229736), SITE(144895)); t229736; });
(void)({ const double t229737 = Jmin(num(get(self, NM(1279), SITE(144896))), 0.45); set(self, NM(1279), Value(t229737), SITE(144897)); t229737; });
return undefined;
}
// sparks 140142
Value w16062(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93987 = c[0]; Value v_93988 = c[1]; 
Value K_93989 = get(self, NM(988), SITE(146759)); Value k_93990 = get(v_93988, NM(135), SITE(146760)); Value y_93991 = get(v_93988, NM(8), SITE(146761));
double n3_93992 = 0.0; double mx_93993 = 0.0; double my_93994 = 0.0;
{ double i_93999 = 0.0;
for (; ({ double t231791 = i_93999; less(Value(t231791), lengthOf(K_93989, SITE(146762)), 0); }); (void)(i_93999 = (i_93999 + 6.0))) {
if (less(element(K_93989, (i_93999 + 4.0)), Value(0.0), 1)) {
{
double h4_94000 = ({ Value t231792 = element(K_93989, (i_93999 + 4.0)); (num(t231792) / num(element(K_93989, (i_93999 + 5.0)))); });
(void)(n3_93992 = (n3_93992 + h4_94000));
(void)(mx_93993 = ({ double t231793 = mx_93993; (t231793 + (num(element(K_93989, i_93999)) * h4_94000)); }));
(void)(my_93994 = ({ double t231794 = my_93994; (t231794 + (num(element(K_93989, (i_93999 + 1.0))) * h4_94000)); }));
}
}
} }
if (!truthy(n3_93992)) {
return undefined;
}
Value was_93995 = get(x_93987, NM(220), SITE(146763));
(void)({ const Value t231795 = TX(296); set(x_93987, NM(220), t231795, SITE(146764)); t231795; });
(void)({ const Value t231796 = TX(82); set(x_93987, NM(157), t231796, SITE(146765)); t231796; });
double R3_93996 = (Jmin(2.6, (0.5 + (n3_93992 * 0.06))) * num(k_93990)); Value X_93997 = ({ const Value t231797 = v_93988; ({ const Value t231798[] = {Value(({ double t231799 = mx_93993; (t231799 / n3_93992); }))}; invoke(t231797, NM(83), SITE(146766), t231798, uint32_t(1)); }); }); double Y_93998 = (num(y_93991) - (({ double t231800 = my_93994; (t231800 / n3_93992); }) * num(k_93990)));
if ((R3_93996 > 4.0)) {
{
Value g_94001 = ({ const Value t231801 = x_93987; ({ const Value t231802[] = {X_93997, Value(Y_93998), Value(0.0), X_93997, Value(Y_93998), Value(R3_93996)}; invoke(t231801, NM(42), SITE(146767), t231802, uint32_t(6)); }); }); double a2_94002 = Jmin(0.24, (n3_93992 * 0.012));
(void)({ const Value t231803 = g_94001; ({ const Value t231804[] = {Value(0.0), glue({TX(13767), ({ const Value t231805 = Value(a2_94002); ({ const Value t231806[] = {Value(3.0)}; invoke(t231805, NM(174), SITE(146768), t231806, uint32_t(1)); }); }), TX(21)})}; invoke(t231803, NM(43), SITE(146769), t231804, uint32_t(2)); }); });
(void)({ const Value t231807 = g_94001; ({ const Value t231808[] = {Value(0.4), glue({TX(13768), ({ const Value t231809 = Value((a2_94002 * 0.35)); ({ const Value t231810[] = {Value(3.0)}; invoke(t231809, NM(174), SITE(146770), t231810, uint32_t(1)); }); }), TX(21)})}; invoke(t231807, NM(43), SITE(146771), t231808, uint32_t(2)); }); });
(void)({ const Value t231811 = g_94001; ({ const Value t231812[] = {Value(1.0), TX(13769)}; invoke(t231811, NM(43), SITE(146772), t231812, uint32_t(2)); }); });
(void)({ const Value t231813 = g_94001; set(x_93987, NM(25), t231813, SITE(146773)); t231813; });
(void)({ const Value t231814 = x_93987; ({ const Value t231815[] = {Value((num(X_93997) - R3_93996)), Value((Y_93998 - R3_93996)), Value((2.0 * R3_93996)), Value((2.0 * R3_93996))}; invoke(t231814, NM(44), SITE(146774), t231815, uint32_t(4)); }); });
}
}
{ double c2_94003 = 0.0;
for (; (c2_94003 < 4.0); (c2_94003 = (c2_94003 + 1.0))) {
for (Walk t231817(listed({listed({Value(1.0), Value(0.42), Value(0.8)}), listed({Value(0.38), Value(1.0), Value(1.0)})})); t231817.next();) { const Value t231818 = listOf(t231817.now()); Value part_94004 = element(t231818, 0.0); Value al_94005 = element(t231818, 1.0); Value w_94006 = element(t231818, 2.0);
{
(void)({ const Value t231820 = ({ Value t231819 = G.SPARK_4271; element(t231819, c2_94003); }); set(x_93987, NM(158), t231820, SITE(146775)); t231820; });
(void)({ const Value t231821 = al_94005; set(x_93987, NM(45), t231821, SITE(146776)); t231821; });
(void)({ const double t231823 = ({ double t231822 = (Jmax(0.5, (0.011 * num(k_93990))) * num(w_94006)); (t231822 * (1.0 - (0.1 * c2_94003))); }); set(x_93987, NM(162), Value(t231823), SITE(146777)); t231823; });
(void)({ const Value t231824 = x_93987; invoke(t231824, NM(159), SITE(146778), nullptr, uint32_t(0)); });
{ double i_94007 = 0.0;
for (; ({ double t231826 = i_94007; less(Value(t231826), lengthOf(K_93989, SITE(146779)), 0); }); (void)(i_94007 = (i_94007 + 6.0))) {
{
if ((!less(element(K_93989, (i_94007 + 4.0)), Value(0.0), 1) || ({ double t231828 = Jmin(3.0, double(i32(((1.0 - ({ Value t231827 = element(K_93989, (i_94007 + 4.0)); (num(t231827) / num(element(K_93989, (i_94007 + 5.0)))); })) * 4.4)) | i32(0.0))); !(t231828 == c2_94003); }))) {
continue;
}
Value X2_94008 = ({ const Value t231829 = v_93988; ({ const Value t231830[] = {element(K_93989, i_94007)}; invoke(t231829, NM(83), SITE(146780), t231830, uint32_t(1)); }); }); double Y2_94009 = (num(y_93991) - (num(element(K_93989, (i_94007 + 1.0))) * num(k_93990))); double q2_94010 = (((0.007 + ((0.01 * Jmod(((i_94007 / 6.0) * 7.0), 5.0)) / 4.0)) * num(k_93990)) * num(part_94004));
(void)({ const Value t231831 = x_93987; ({ const Value t231832[] = {X2_94008, Value(Y2_94009)}; invoke(t231831, NM(166), SITE(146781), t231832, uint32_t(2)); }); });
(void)({ const Value t231833 = x_93987; ({ const Value t231834[] = {Value((num(X2_94008) - (({ Value t231835 = element(K_93989, (i_94007 + 2.0)); (num(t231835) - num(get(self, NM(167), SITE(146782)))); }) * q2_94010))), Value(Jmin(num(y_93991), (Y2_94009 + (num(element(K_93989, (i_94007 + 3.0))) * q2_94010))))}; invoke(t231833, NM(165), SITE(146783), t231834, uint32_t(2)); }); });
}
} }
(void)({ const Value t231836 = x_93987; invoke(t231836, NM(163), SITE(146784), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const double t231837 = 1.0; set(x_93987, NM(45), Value(t231837), SITE(146785)); t231837; });
(void)({ const Value t231838 = was_93995; set(x_93987, NM(220), t231838, SITE(146786)); t231838; });
return undefined;
}
// gate3 141478
Value f16182(Value m3_94782, Value c2_94783, Value name_94784, Value dash_94785, Value X_94741, Value w_94709, Value x_94708, Value sky2_94729, Value ve_94745, double foot8_94770, Value wide4_94715, Value h4_94710, Value lane3_94743, Value f3_94714, Value t_94705, double eye4_94740, double k_94739) { Globals& G = *now_; 
double p_94786 = f16179(m3_94782, eye4_94740, k_94739);
if (((p_94786 < (-60.0)) || less(Value(p_94786), add(w_94709, Value(60.0)), 1))) {
return undefined;
}
(void)({ const Value t234137 = c2_94783; set(x_94708, NM(158), t234137, SITE(149041)); t234137; });
(void)({ const double t234138 = 1.5; set(x_94708, NM(162), Value(t234138), SITE(149042)); t234138; });
(void)({ const Value t234139 = x_94708; ({ const Value t234140[] = {({ const Value t234141 = dash_94785; truthy(t234141) ? t234141 : Value(array()); })}; invoke(t234139, NM(1124), SITE(149043), t234140, uint32_t(1)); }); });
(void)({ const Value t234142 = x_94708; invoke(t234142, NM(159), SITE(149044), nullptr, uint32_t(0)); });
(void)({ const Value t234143 = x_94708; ({ const Value t234144[] = {Value(p_94786), sky2_94729}; invoke(t234143, NM(166), SITE(149045), t234144, uint32_t(2)); }); });
(void)({ const Value t234145 = x_94708; ({ const Value t234146[] = {Value(p_94786), (truthy(ve_94745) ? Value(foot8_94770) : (truthy(wide4_94715) ? Value(Jmin(num(h4_94710), num(add(element(lane3_94743, 1.0), Value(24.0))))) : h4_94710))}; invoke(t234145, NM(165), SITE(149046), t234146, uint32_t(2)); }); });
(void)({ const Value t234147 = x_94708; invoke(t234147, NM(163), SITE(149047), nullptr, uint32_t(0)); });
(void)({ const Value t234148 = x_94708; ({ const Value t234149[] = {Value(array())}; invoke(t234148, NM(1124), SITE(149048), t234149, uint32_t(1)); }); });
if (truthy(({ const Value t234152 = ({ const Value t234150 = wide4_94715; !truthy(t234150) ? t234150 : Value((((p_94786 + 5.0) < (num(get(f3_94714, NM(3529), SITE(149049))) - 8.0)) || ((p_94786 + 40.0) > ((num(w_94709) - num(get(f3_94714, NM(3530), SITE(149050)))) + 8.0)))); }); truthy(t234152) ? t234152 : Value(((!truthy(m3_94782) && equal(get(t_94705, NM(1756), SITE(149051)), Value(0.0))) && ({ Value t234151 = get(t_94705, NM(2395), SITE(149052)); !equal(t234151, ({ 0.0; undefined; })); }))); }))) {
return undefined;
}
(void)({ const Value t234154 = ({ const Value t234153[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t234153, uint32_t(2)); }); set(x_94708, NM(24), t234154, SITE(149053)); t234154; });
if (truthy(ve_94745)) {
(void)({ const Value t234155 = ve_94745; ({ const Value t234156[] = {x_94708, name_94784, Value((p_94786 + 5.0)), add(sky2_94729, Value(10.0)), get(G.C_30, NM(37), SITE(149054))}; invoke(t234155, NM(37), SITE(149055), t234156, uint32_t(5)); }); });
} else {
{
(void)({ const Value t234157 = get(G.C_30, NM(857), SITE(149056)); set(x_94708, NM(25), t234157, SITE(149057)); t234157; });
(void)({ const Value t234158 = x_94708; ({ const Value t234159[] = {name_94784, Value((p_94786 + 5.0)), add(sky2_94729, Value(10.0))}; invoke(t234158, NM(29), SITE(149058), t234159, uint32_t(3)); }); });
}
}
return undefined;
}
// function 141999
Value w16237(const Call& c) { (void)c;   const Value id_94961 = c.fn->held_()[0];  Value p_94963 = c[0]; 
return Value(!equal(get(p_94963, NM(49), SITE(149374)), id_94961));
}
// saw 142429
Value w16295(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(2313), SITE(149975)))) {
return undefined;
}
Value c2_95120 = ({ Value t235068 = get(get(self, NM(3526), SITE(149976)), NM(1391), SITE(149977)); element(t235068, get(self, NM(110), SITE(149978))); }); Value car3_95121 = ({ const Value t235069 = self; invoke(t235069, NM(930), SITE(149979), nullptr, uint32_t(0)); });
(void)({ const Value t235070 = get(self, NM(2313), SITE(149980)); ({ const Value t235071[] = {car3_95121, get(car3_95121, NM(1865), SITE(149981)), get(car3_95121, NM(2306), SITE(149982)), get(({ Value t235072 = get(c2_95120, NM(1337), SITE(149983)); element(t235072, get(get(get(self, NM(3526), SITE(149984)), NM(3550), SITE(149985)), NM(1337), SITE(149986))); }), NM(1862), SITE(149987))}; invoke(t235070, NM(307), SITE(149988), t235071, uint32_t(4)); }); });
return undefined;
}
// function 142785
Value w16325(const Call& c) { (void)c;     Value p2_95194 = c[0]; 
return get(get(p2_95194, NM(128), SITE(150253)), NM(909), SITE(150254));
}
// function 143729
Value w16427(const Call& c) { (void)c;     Value e_95509 = c[0]; 
return Value(({ double t236703 = (({ double t236702 = ({ Value t236699 = ({ const Value t236695 = e_95509; ({ const Value t236696[] = {TX(1854), TX(1799), TX(14003), TX(52)}; invoke(t236695, NM(53), SITE(151519), t236696, uint32_t(4)); }); }); (num(t236699) * num(({ const Value t236697 = e_95509; ({ const Value t236698[] = {Value((-3.0)), Value(3.0)}; invoke(t236697, NM(377), SITE(151520), t236698, uint32_t(2)); }); }))); }); (t236702 * num(({ const Value t236700 = e_95509; ({ const Value t236701[] = {Value(94.0), Value(202.0)}; invoke(t236700, NM(395), SITE(151521), t236701, uint32_t(2)); }); }))); }) * 0.8); (t236703 * double(less(get(e_95509, NM(182), SITE(151522)), Value(1500.0), 0))); }));
}
// function 143850
Value w16540(const Call& c) { (void)c;     Value e_95622 = c[0]; 
return Value((({ double t237515 = ({ Value t237512 = ({ const Value t237508 = e_95622; ({ const Value t237509[] = {TX(3334)}; invoke(t237508, NM(53), SITE(151919), t237509, uint32_t(1)); }); }); (num(t237512) * num(({ const Value t237510 = e_95622; ({ const Value t237511[] = {Value((-3.0)), Value(2.0)}; invoke(t237510, NM(377), SITE(151920), t237511, uint32_t(2)); }); }))); }); (t237515 * num(({ const Value t237513 = e_95622; ({ const Value t237514[] = {Value(52.0), Value(196.0)}; invoke(t237513, NM(395), SITE(151921), t237514, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143860
Value w16549(const Call& c) { Globals& G = *now_; (void)c;     Value e_95631 = c[0]; 
return Value(({ double t237593 = (({ double t237592 = (truthy(({ const Value t237590 = ({ const Value t237587 = e_95631; ({ const Value t237588[] = {TX(1854)}; invoke(t237587, NM(53), SITE(151951), t237588, uint32_t(1)); }); }); truthy(t237590) ? t237590 : ({ const Value t237589[] = {e_95631, TX(1907), TX(1908)}; call(G.at12_4391, undefined, t237589, uint32_t(3)); }); })) ? 1.0 : 0.0); (t237592 * num(({ const Value t237591[] = {e_95631, Value(3.0), Value(6.0)}; call(G.airy_4396, undefined, t237591, uint32_t(3)); }))); }) * 0.6); (t237593 * double(less(get(e_95631, NM(182), SITE(151952)), Value(2000.0), 0))); }));
}
// function 143899
Value w16586(const Call& c) { Globals& G = *now_; (void)c;     Value e_95668 = c[0]; 
return Value(({ Value t237908 = ({ const Value t237905[] = {e_95668, TX(14004), TX(14007), TX(2022)}; call(G.at12_4391, undefined, t237905, uint32_t(4)); }); (num(t237908) * num(({ Value t237907 = ({ Value t237906 = get(e_95668, NM(326), SITE(152080)); add(t237906, Value((0.5 * num(get(e_95668, NM(3664), SITE(152081)))))); }); add(t237907, Value((0.5 * num(get(e_95668, NM(3663), SITE(152082)))))); }))); }));
}
// function 143919
Value w16606(const Call& c) { Globals& G = *now_; (void)c;     Value e_95688 = c[0]; 
return Value(({ double t238031 = ({ double t238028 = ({ double t238027 = ({ double t238024 = ({ Value t238022 = ({ const Value t238018 = e_95688; ({ const Value t238019[] = {Value(195.0), Value(272.0)}; invoke(t238018, NM(395), SITE(152145), t238019, uint32_t(2)); }); }); (num(t238022) * num(({ const Value t238020 = e_95688; ({ const Value t238021[] = {Value(16.0), Value(30.0)}; invoke(t238020, NM(377), SITE(152146), t238021, uint32_t(2)); }); }))); }); (t238024 * num(({ const Value t238023[] = {get(e_95688, NM(104), SITE(152147)), Value(14.0), Value(19.0)}; call(G.up3_4389, undefined, t238023, uint32_t(3)); }))); }); (t238027 * num(({ const Value t238025 = e_95688; ({ const Value t238026[] = {TX(1799), TX(14009)}; invoke(t238025, NM(53), SITE(152148), t238026, uint32_t(2)); }); }))); }); (t238028 * double(less(get(e_95688, NM(182), SITE(152149)), Value(2200.0), 0))); }); (t238031 * (0.4 + (0.6 * num(({ const Value t238029 = e_95688; ({ const Value t238030[] = {Value(37.0)}; invoke(t238029, NM(70), SITE(152150), t238030, uint32_t(1)); }); }))))); }));
}
// function 143948
Value w16625(const Call& c) { Globals& G = *now_; (void)c;     Value e_95710 = c[0]; 
return Value(({ Value t238093 = ({ const Value t238092[] = {get(e_95710, NM(273), SITE(152185)), Value(2.0), Value(5.0)}; call(G.up3_4389, undefined, t238092, uint32_t(3)); }); (num(t238093) * num(get(e_95710, NM(263), SITE(152186)))); }));
}
// function 144032
Value w16660(const Call& c) { (void)c;     Value e_95750 = c[0]; 
return Value((({ double t238249 = ({ Value t238247 = ({ const Value t238243 = e_95750; ({ const Value t238244[] = {Value(285.0), Value(325.0), Value(8.0)}; invoke(t238243, NM(395), SITE(152245), t238244, uint32_t(3)); }); }); (num(t238247) * num(({ const Value t238245 = e_95750; ({ const Value t238246[] = {TX(205), TX(14007), TX(1799)}; invoke(t238245, NM(53), SITE(152246), t238246, uint32_t(3)); }); }))); }); (t238249 * num(({ Value t238248 = get(e_95750, NM(263), SITE(152247)); add(t238248, get(e_95750, NM(3664), SITE(152248))); }))); }) * 0.7));
}
// call 144426
Value w16824(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_95998 = c[0]; Value t239651 = c[1]; if (t239651.undef()) t239651 = Value(false); Value forced_95999 = t239651; 
Value t_96000 = get(self, NM(122), SITE(153199)); Value m3_96001 = element(get(r_95998, NM(2206), SITE(153200)), 7.0); Value e_96002 = get(self, NM(216), SITE(153201));
if ((!truthy(forced_95999) && less(({ const Value t239652 = self; ({ const Value t239653[] = {get(r_95998, NM(167), SITE(153202))}; invoke(t239652, NM(1889), SITE(153203), t239653, uint32_t(1)); }); }), Value(0.0), 2))) {
{
(void)({ const double t239654 = 0.0; set(r_95998, NM(115), Value(t239654), SITE(153204)); t239654; });
(void)({ const Value t239655 = add(t_96000, Value(20.0)); set(r_95998, NM(494), t239655, SITE(153205)); t239655; });
return undefined;
}
}
if (((((!truthy(forced_95999) && less(t_96000, ({ const Value t239656 = get(self, NM(2103), SITE(153206)); !t239656.none() ? t239656 : Value(0.0); }), 0)) && !truthy(({ const Value t239657 = get(m3_96001, NM(3449), SITE(153207)); !truthy(t239657) ? t239657 : Value(less(get(r_95998, NM(115), SITE(153208)), Value(0.0), 1)); }))) && ({ Value t239658 = get(r_95998, NM(2893), SITE(153209)); !equal(t239658, get(self, NM(2103), SITE(153210))); })) && ({ ({ const Value t239659 = get(self, NM(2103), SITE(153211)); set(r_95998, NM(2893), t239659, SITE(153212)); t239659; }); (less(({ const Value t239660 = self; invoke(t239660, NM(1269), SITE(153213), nullptr, uint32_t(0)); }), Value(0.7), 0)); }))) {
{
(void)({ const Value t239663 = ({ Value t239662 = get(self, NM(2103), SITE(153214)); add(t239662, Value((7.0 * Jpow(num(({ const Value t239661 = self; invoke(t239661, NM(1269), SITE(153215), nullptr, uint32_t(0)); })), 2.0)))); }); set(r_95998, NM(494), t239663, SITE(153216)); t239663; });
return undefined;
}
}
Value L3_96003 = ({ const Value t239666 = ({ const Value t239664 = self; ({ const Value t239665[] = {get(r_95998, NM(167), SITE(153217))}; invoke(t239664, NM(2808), SITE(153218), t239665, uint32_t(1)); }); }); ({ const Value t239667[] = {Value(function(w16825, "", 1, {r_95998}, 2))}; invoke(t239666, NM(52), SITE(153219), t239667, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_96003, SITE(153220)))) {
{
(void)({ const Value t239668 = add(t_96000, Value(99.0)); set(r_95998, NM(494), t239668, SITE(153221)); t239668; });
return undefined;
}
}
Value on13_96004 = ({ const Value t239669 = get(self, NM(112), SITE(153222)); invoke(t239669, NM(3690), SITE(153223), nullptr, uint32_t(0)); }); Value spl_96005 = ({ const Value t239670 = self; ({ const Value t239671[] = {element(get(r_95998, NM(2206), SITE(153224)), 1.0), get(r_95998, NM(7), SITE(153225)), get(r_95998, NM(108), SITE(153226)), get(r_95998, NM(182), SITE(153227))}; invoke(t239670, NM(3691), SITE(153228), t239671, uint32_t(4)); }); });
if (truthy(({ const bool t239679 = !truthy(forced_95999); !t239679 ? Value(t239679) : ({ const Value t239678 = ({ const bool t239675 = ({ Value t239672 = lengthOf(on13_96004, SITE(153229)); less(t239672, Value(((less(get(e_96002, NM(3663), SITE(153230)), Value(0.5), 1) || less(get(e_96002, NM(3664), SITE(153231)), Value(0.5), 1)) ? 4.0 : 3.0)), 1); }); t239675 ? Value(t239675) : ({ const Value t239673 = on13_96004; ({ const Value t239674[] = {Value(function(w16826, "", 1, {r_95998, m3_96001}, 2))}; invoke(t239673, NM(55), SITE(153232), t239674, uint32_t(1)); }); }); }); truthy(t239678) ? t239678 : Value(less(lengthOf(({ const Value t239676 = on13_96004; ({ const Value t239677[] = {Value(function(w16827, "", 1, {spl_96005}, 2))}; invoke(t239676, NM(52), SITE(153233), t239677, uint32_t(1)); }); }), SITE(153234)), Value(1.0), 1)); }); }))) {
{
(void)({ const Value t239682 = ({ Value t239681 = add(t_96000, Value(0.6)); add(t239681, Value((3.0 * num(({ const Value t239680 = self; invoke(t239680, NM(1269), SITE(153235), nullptr, uint32_t(0)); }))))); }); set(r_95998, NM(494), t239682, SITE(153236)); t239682; });
return undefined;
}
}
if (!truthy(forced_95999)) {
{
while (({ Value t239683 = element(get(self, NM(208), SITE(153237)), 0.0); less(t239683, Value((num(t_96000) - 60.0)), 0); })) {
(void)({ const Value t239684 = get(self, NM(208), SITE(153238)); invoke(t239684, NM(242), SITE(153239), nullptr, uint32_t(0)); });
}
if (less(lengthOf(get(self, NM(208), SITE(153240)), SITE(153241)), Value(17.0), 1)) {
{
(void)({ const Value t239687 = ({ Value t239686 = add(t_96000, Value(4.0)); add(t239686, Value((12.0 * num(({ const Value t239685 = self; invoke(t239685, NM(1269), SITE(153242), nullptr, uint32_t(0)); }))))); }); set(r_95998, NM(494), t239687, SITE(153243)); t239687; });
return undefined;
}
}
(void)({ const Value t239688 = get(self, NM(208), SITE(153244)); ({ const Value t239689[] = {t_96000}; invoke(t239688, NM(2), SITE(153245), t239689, uint32_t(1)); }); });
}
}
if (!truthy(get(r_95998, NM(115), SITE(153246)))) {
(void)({ const double t239692 = Jround(num(({ const Value t239690 = self; ({ const Value t239691[] = {element(get(r_95998, NM(2206), SITE(153247)), 3.0)}; invoke(t239690, NM(1377), SITE(153248), t239691, uint32_t(1)); }); }))); set(r_95998, NM(115), Value(t239692), SITE(153249)); t239692; });
}
Value old3_96006 = Value(function(w16828, "old3", 1, {t_96000, self}, 2)); Value P14_96007 = ({ const Value t239695 = ({ const Value t239693 = L3_96003; ({ const Value t239694[] = {Value(function(w16829, "", 1, {old3_96006, self}, 2))}; invoke(t239693, NM(16), SITE(153250), t239694, uint32_t(1)); }); }); ({ const Value t239696[] = {Value(function(w16830, "", 2, {}, 2))}; invoke(t239695, NM(67), SITE(153251), t239696, uint32_t(1)); }); }); Value k_96008 = element(element(P14_96007, 0.0), 1.0); double least_96009 = (truthy(({ const Value t239700 = get(m3_96001, NM(1545), SITE(153256)); truthy(t239700) ? t239700 : get(r_95998, NM(909), SITE(153257)); })) ? (truthy(({ const Value t239699 = get(r_95998, NM(909), SITE(153254)); !truthy(t239699) ? t239699 : Value(less(lengthOf(L3_96003, SITE(153255)), Value(2.0), 1)); })) ? 24.0 : Jmax(8.0, num(add(Value(3.0), ({ const Value t239697 = get(self, NM(112), SITE(153252)); ({ const Value t239698[] = {k_96008}; invoke(t239697, NM(151), SITE(153253), t239698, uint32_t(1)); }); }))))) : 62.0);
if (less(({ const Value t239701[] = {k_96008}; call(old3_96006, undefined, t239701, uint32_t(1)); }), Value(least_96009), 0)) {
{
(void)({ const double t239702 = 0.0; set(r_95998, NM(115), Value(t239702), SITE(153258)); t239702; });
(void)({ const Value t239705 = ({ Value t239704 = add(t_96000, Value((truthy(get(m3_96001, NM(1545), SITE(153259))) ? 6.0 : 24.0))); add(t239704, Value((22.0 * num(({ const Value t239703 = self; invoke(t239703, NM(1269), SITE(153260), nullptr, uint32_t(0)); }))))); }); set(r_95998, NM(494), t239705, SITE(153261)); t239705; });
return undefined;
}
}
(void)({ const Value t239706 = get(self, NM(2876), SITE(153262)); ({ const Value t239707[] = {k_96008, t_96000}; invoke(t239706, NM(179), SITE(153263), t239707, uint32_t(2)); }); });
double rate_96010 = ({ Value t239709 = get(r_95998, NM(169), SITE(153264)); (num(t239709) * (1.0 + (0.006 * ((2.0 * num(({ const Value t239708 = self; invoke(t239708, NM(1269), SITE(153265), nullptr, uint32_t(0)); }))) - 1.0)))); }); double long5_96011 = (num(({ const Value t239710 = get(self, NM(112), SITE(153266)); ({ const Value t239711[] = {k_96008}; invoke(t239710, NM(151), SITE(153267), t239711, uint32_t(1)); }); })) / rate_96010);
(void)({ const Value t239715 = ({ const Value t239712 = get(self, NM(112), SITE(153268)); ({ const Value t239713[] = {made(SHAPE(2291), {k_96008, get(r_95998, NM(167), SITE(153269)), get(r_95998, NM(7), SITE(153270)), get(r_95998, NM(108), SITE(153271)), get(r_95998, NM(182), SITE(153272)), get(r_95998, NM(2648), SITE(153273)), Value((num(spl_96005) - (2.5 * num(({ const Value t239714 = self; invoke(t239714, NM(1269), SITE(153274), nullptr, uint32_t(0)); }))))), Value(rate_96010), r_95998, Value((truthy(get(m3_96001, NM(3449), SITE(153275))) ? 0.45 : 0.0))})}; invoke(t239712, NM(890), SITE(153276), t239713, uint32_t(1)); }); }); set(r_95998, NM(1357), t239715, SITE(153277)); t239715; });
(void)({ Value t239717; t239717 = ({ const Value t239718 = self; const Value t239719 = get(t239718, NM(1913), SITE(153278)); if (t239719.none()) goto L239716; ({ const Value t239720[] = {made(SHAPE(2292), {t_96000, k_96008, get(r_95998, NM(167), SITE(153279)), spl_96005, Value(({ Value t239721 = get(r_95998, NM(7), SITE(153280)); (num(t239721) - num(get(self, NM(1755), SITE(153281)))); })), get(r_95998, NM(108), SITE(153282)), Value(long5_96011), get(e_96002, NM(1830), SITE(153283))})}; call(t239719, t239718, t239720, uint32_t(1)); }); }); L239716: t239717; });
({ const Value t239722 = r_95998; const Value t239724 = get(t239722, NM(115), SITE(153284)); const double t239725 = (num(t239724) - 1.0); set(t239722, NM(115), Value(t239725), SITE(153285)); t239725; });
(void)({ const Value t239731 = ({ Value t239730 = add(t_96000, Value(long5_96011)); add(t239730, Value(({ Value t239729 = ({ const Value t239726 = self; ({ const Value t239727[] = {(less(get(r_95998, NM(115), SITE(153288)), Value(0.0), 1) ? element(get(r_95998, NM(2206), SITE(153286)), 4.0) : element(get(r_95998, NM(2206), SITE(153287)), 5.0))}; invoke(t239726, NM(1377), SITE(153289), t239727, uint32_t(1)); }); }); (num(t239729) * (less(get(r_95998, NM(115), SITE(153292)), Value(0.0), 1) ? 1.0 : ({ double t239728 = (less(get(e_96002, NM(326), SITE(153290)), Value(0.5), 1) ? 1.4 : 1.35); (t239728 * (1.0 + (1.2 * num(get(e_96002, NM(540), SITE(153291)))))); }))); }))); }); set(r_95998, NM(494), t239731, SITE(153293)); t239731; });
if (truthy(({ const Value t239733 = ({ const bool t239732 = less(get(r_95998, NM(115), SITE(153294)), Value(0.0), 2); !t239732 ? Value(t239732) : get(m3_96001, NM(940), SITE(153295)); }); !truthy(t239733) ? t239733 : Value((std::fabs(num(get(r_95998, NM(2648), SITE(153296)))) > 5.0)); }))) {
(void)({ const double t239735 = ({ Value t239734 = get(r_95998, NM(871), SITE(153297)); Jmin(num(t239734), num(add(t_96000, Value(long5_96011)))); }); set(r_95998, NM(871), Value(t239735), SITE(153298)); t239735; });
}
Value chat2_96012 = ({ const Value t239737 = get(self, NM(3671), SITE(153299)); const Value t239738 = get(r_95998, NM(167), SITE(153300)); Value t239736 = element(t239737, t239738); if (!truthy(t239736)) { t239736 = made(SHAPE(1205), {Value(0.0), Value((-99.0))}); put(t239737, t239738, t239736); } t239736; });
if (((num(t_96000) - num(get(chat2_96012, NM(122), SITE(153301)))) > 50.0)) {
(void)({ const double t239739 = 0.0; set(chat2_96012, NM(115), Value(t239739), SITE(153302)); t239739; });
}
({ const Value t239740 = chat2_96012; const Value t239742 = get(t239740, NM(115), SITE(153303)); const double t239743 = (num(t239742) + 1.0); set(t239740, NM(115), Value(t239743), SITE(153304)); t239743; });
(void)({ const Value t239744 = t_96000; set(chat2_96012, NM(122), t239744, SITE(153305)); t239744; });
if (truthy(({ const Value t239749 = get(m3_96001, NM(3688), SITE(153306)); !truthy(t239749) ? t239749 : Value(({ Value t239748 = ({ const Value t239745 = self; invoke(t239745, NM(1269), SITE(153307), nullptr, uint32_t(0)); }); less(t239748, Value(({ Value t239747 = get(m3_96001, NM(3688), SITE(153308)); (num(t239747) * std::exp(({ double t239746 = (-(num(get(chat2_96012, NM(115), SITE(153309))) - 1.0)); (t239746 / (truthy(get(m3_96001, NM(909), SITE(153310))) ? 4.0 : 7.0)); }))); })), 0); })); }))) {
{
Value o_96020 = ({ const Value t239750 = get(self, NM(790), SITE(153311)); ({ const Value t239751[] = {Value(function(w16831, "", 1, {r_95998, t_96000, Value(long5_96011)}, 2))}; invoke(t239750, NM(52), SITE(153312), t239751, uint32_t(1)); }); });
if (truthy(lengthOf(o_96020, SITE(153313)))) {
{
Value q2_96022 = element(o_96020, double(i32(({ Value t239753 = ({ const Value t239752 = self; invoke(t239752, NM(1269), SITE(153314), nullptr, uint32_t(0)); }); (num(t239753) * num(lengthOf(o_96020, SITE(153315)))); })) | i32(0.0)));
(void)({ const double t239755 = (1.0 + double(i32((2.0 * num(({ const Value t239754 = self; invoke(t239754, NM(1269), SITE(153316), nullptr, uint32_t(0)); })))) | i32(0.0))); set(q2_96022, NM(115), Value(t239755), SITE(153317)); t239755; });
(void)({ const Value t239761 = ({ Value t239760 = ({ Value t239758 = add(add(t_96000, Value((long5_96011 * (truthy(get(m3_96001, NM(909), SITE(153319))) ? (0.5 + (0.6 * num(({ const Value t239756 = self; invoke(t239756, NM(1269), SITE(153318), nullptr, uint32_t(0)); })))) : 1.0)))), Value(0.4)); add(t239758, Value((2.6 * num(({ const Value t239757 = self; invoke(t239757, NM(1269), SITE(153320), nullptr, uint32_t(0)); }))))); }); add(t239760, Value((std::fabs(({ Value t239759 = get(q2_96022, NM(7), SITE(153321)); (num(t239759) - num(get(r_95998, NM(7), SITE(153322)))); })) / 343.0))); }); set(q2_96022, NM(494), t239761, SITE(153323)); t239761; });
}
} else {
if (truthy(({ const Value t239766 = ({ const Value t239764 = get(m3_96001, NM(909), SITE(153324)); !truthy(t239764) ? t239764 : Value(less(lengthOf(({ const Value t239762 = get(self, NM(790), SITE(153325)); ({ const Value t239763[] = {Value(function(w16832, "", 1, {r_95998}, 2))}; invoke(t239762, NM(52), SITE(153326), t239763, uint32_t(1)); }); }), SITE(153327)), Value(2.0), 0)); }); !truthy(t239766) ? t239766 : Value(less(({ const Value t239765 = self; invoke(t239765, NM(1269), SITE(153328), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
(void)({ const Value t239767 = self; ({ const Value t239768[] = {get(r_95998, NM(167), SITE(153329)), Value(((long5_96011 + 1.0) + (3.0 * num(({ const Value t239769 = self; invoke(t239769, NM(1269), SITE(153330), nullptr, uint32_t(0)); })))))}; invoke(t239767, NM(17), SITE(153331), t239768, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// C6 145168
Value w16908(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* q2_96347 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_96349 = c[0]; Value w_96350 = c[1]; Value d_96351 = c[2]; 
if (truthy(({ const bool t240969 = !equal(get(self, NM(78), SITE(154450)), TX(1577)); t240969 ? Value(t240969) : ({ const Value t240967 = k_96349; ({ const Value t240968[] = {TX(687)}; invoke(t240967, NM(354), SITE(154451), t240968, uint32_t(1)); }); }); }))) {
(void)({ const Value t240970 = self; ({ const Value t240971[] = {k_96349, w_96350, Value((num(d_96351) - 3.0)), made(SHAPE(2278), {get(q2_96347->v, NM(84), SITE(154452)), Value(0.3)})}; invoke(t240970, NM(3622), SITE(154453), t240971, uint32_t(4)); }); });
}
return undefined;
}
// G16 145796
Value f16970(Value n4_96605, double v_96606, double s2_96607, Value a2_96592) { if (missing(s2_96607)) s2_96607 = 0.5; 
return ({ const Value t241886 = get(n4_96605, NM(627), SITE(155369)); ({ const Value t241887[] = {Value(v_96606), a2_96592, Value(s2_96607)}; invoke(t241886, NM(3627), SITE(155370), t241887, uint32_t(3)); }); });
}
// function 146016
Value w16994(const Call& c) { (void)c;   const Value m3_96707 = c.fn->held_()[0];  Value k_96713 = c[0]; 
return element(m3_96707, k_96713);
}
// step 146036
Value w17000(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_96723 = c[0]; 
if (!equal(on13_96723, Value(!!truthy(get(self, NM(101), SITE(155657)))))) {
{
(void)({ const Value t242197 = on13_96723; set(self, NM(101), t242197, SITE(155658)); t242197; });
(void)({ const Value t242198 = self; ({ const Value t242199[] = {Value((truthy(on13_96723) ? 0.5 : 0.12))}; invoke(t242198, NM(363), SITE(155659), t242199, uint32_t(1)); }); });
(void)({ const Value t242201 = ({ const Value t242200 = self; invoke(t242200, NM(1999), SITE(155660), nullptr, uint32_t(0)); }); set(self, NM(12), t242201, SITE(155661)); t242201; });
}
}
Value ok2_96724 = ({ const Value t242203 = ({ const Value t242202 = get(get(self, NM(182), SITE(155662)), NM(1992), SITE(155663)); !truthy(t242202) ? t242202 : Value(equal(get(get(get(self, NM(182), SITE(155664)), NM(1992), SITE(155665)), NM(520), SITE(155666)), TX(14001))); }); !truthy(t242203) ? t242203 : Value(less(get(self, NM(422), SITE(155667)), Value(0.0), 1)); });
if (truthy(({ const Value t242207 = get(self, NM(939), SITE(155668)); !truthy(t242207) ? t242207 : Value(((!truthy(ok2_96724) || ({ Value t242204 = get(get(self, NM(939), SITE(155669)), NM(1992), SITE(155670)); !equal(t242204, get(get(self, NM(182), SITE(155671)), NM(1992), SITE(155672))); })) || (!truthy(on13_96723) && (({ Value t242206 = ({ const Value t242205 = self; invoke(t242205, NM(1999), SITE(155673), nullptr, uint32_t(0)); }); (num(t242206) - num(get(self, NM(12), SITE(155674)))); }) > 6.0)))); }))) {
return ({ const Value t242208 = self; invoke(t242208, NM(944), SITE(155675), nullptr, uint32_t(0)); });
}
if (((!truthy(on13_96723) || !truthy(ok2_96724)) || ({ Value t242210 = ({ const Value t242209 = self; invoke(t242209, NM(1999), SITE(155676), nullptr, uint32_t(0)); }); less(t242210, get(self, NM(1559), SITE(155677)), 0); }))) {
{
if (truthy(on13_96723)) {
return undefined;
}
(void)({ const double t242214 = ({ Value t242213 = ({ const Value t242211 = get(self, NM(12), SITE(155678)); !t242211.none() ? t242211 : Value(0.0); }); Jmin(num(t242213), num(({ const Value t242212 = self; invoke(t242212, NM(1999), SITE(155679), nullptr, uint32_t(0)); }))); }); set(self, NM(12), Value(t242214), SITE(155680)); t242214; });
return undefined;
}
}
(void)({ const Value t242216 = ({ const Value t242215 = self; invoke(t242215, NM(1999), SITE(155681), nullptr, uint32_t(0)); }); set(self, NM(12), t242216, SITE(155682)); t242216; });
if (!truthy(get(self, NM(74), SITE(155683)))) {
{
(void)({ const Value t242217 = self; invoke(t242217, NM(570), SITE(155684), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_96725 = ({ const Value t242218 = self; invoke(t242218, NM(490), SITE(155685), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(939), SITE(155692))) ? ({ Value t242219 = get(a2_96725, NM(53), SITE(155686)); less(t242219, Value((num(get(get(a2_96725, NM(554), SITE(155687)), NM(77), SITE(155688))) - 3.0)), 0); }) : ({ Value t242220 = get(a2_96725, NM(554), SITE(155689)); !equal(t242220, get(get(self, NM(939), SITE(155690)), NM(554), SITE(155691))); }))) {
(void)({ const Value t242221 = self; ({ const Value t242222[] = {get(a2_96725, NM(554), SITE(155693))}; invoke(t242221, NM(890), SITE(155694), t242222, uint32_t(1)); }); });
}
return undefined;
}
// function 146363
Value w17055(const Call& c) { (void)c;     Value q2_96900 = c[0]; 
return Value(less(element(q2_96900, 1.0), Value(0.0), 1));
}
// grade 147981
Value w17228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t245045 = (num(({ const Value t245039 = ({ const Value t245037 = global(NM(50), SITE(158021)); ({ const Value t245038[] = {G.GROUNDS_4352}; invoke(t245037, NM(1296), SITE(158022), t245038, uint32_t(1)); }); }); ({ const Value t245040[] = {get(self, NM(364), SITE(158023))}; invoke(t245039, NM(357), SITE(158024), t245040, uint32_t(1)); }); })) * 10000.0); (t245045 + (truthy(get(self, NM(350), SITE(158028))) ? 0.0 : ({ double t245044 = (1.0 + Jround((num(({ const Value t245041 = self; ({ const Value t245042[] = {Value(12.0)}; invoke(t245041, NM(60), SITE(158025), t245042, uint32_t(1)); }); })) * 12.0))); (t245044 + (100.0 * Jround((num(({ const Value t245043 = get(get(self, NM(120), SITE(158026)), NM(273), SITE(158027)); truthy(t245043) ? t245043 : Value(0.0); })) / 3.0)))); }))); }));
}
// lamp8 148174
Value f17253(Value q2_97827, Value L3_97751, Value lit6_97755, double hazy2_97759) { Globals& G = *now_; 
return ({ const Value t245523[] = {({ const Value t245524[] = {({ const Value t245525[] = {({ const Value t245526 = L3_97751; ({ const Value t245527[] = {({ const Value t245528[] = {q2_97827, Value(0.86)}; call(G.dim11_4489, undefined, t245528, uint32_t(2)); })}; invoke(t245526, NM(267), SITE(158442), t245527, uint32_t(1)); }); }), q2_97827, lit6_97755}; call(G.mixc2_1629, undefined, t245525, uint32_t(3)); }), get(L3_97751, NM(274), SITE(158443)), Value(hazy2_97759)}; call(G.mixc2_1629, undefined, t245524, uint32_t(3)); })}; call(G.css2_1628, undefined, t245523, uint32_t(1)); });
}
// function 148410
Value w17283(const Call& c) { (void)c;   const double k_98018 = num(c.fn->held_()[0]);  Value v_98030 = c[0]; 
return Value((num(v_98030) * (0.6 + (0.4 * k_98018))));
}
// wish 148693
Value w17322(const Call& c) { (void)c;     Value D9_98238 = c[0]; Value side7_98239 = c[1]; Value over21_98240 = c[2]; Value hand7_98241 = c[3]; 
if (truthy(({ const bool t246289 = !truthy(D9_98238); t246289 ? Value(t246289) : get(D9_98238, NM(431), SITE(159095)); }))) {
return null;
}
if (truthy(({ const bool t246290 = less(side7_98239, Value(0.0), 0); !t246290 ? Value(t246290) : get(D9_98238, NM(363), SITE(159096)); }))) {
return Value(true);
}
if ((less(side7_98239, Value(0.0), 1) && !truthy(over21_98240))) {
{
if ((!truthy(get(D9_98238, NM(363), SITE(159097))) && (equal(get(get(D9_98238, NM(441), SITE(159098)), NM(520), SITE(159099)), TX(205)) || equal(get(get(D9_98238, NM(441), SITE(159100)), NM(520), SITE(159101)), TX(206))))) {
return Value(true);
}
if (truthy(({ const Value t246291 = get(D9_98238, NM(363), SITE(159102)); truthy(t246291) ? t246291 : hand7_98241; }))) {
return Value(false);
}
}
}
return null;
}
// step 148943
Value w17342(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t246563 = c[0]; needObject(t246563); Value v_98333 = get(t246563, NM(167), SITE(159382)); Value dt_98334 = get(t246563, NM(2413), SITE(159383)); Value dock_98335 = get(t246563, NM(883), SITE(159384)); Value t246564 = get(t246563, NM(1866), SITE(159385)); if (t246564.undef()) t246564 = Value(0.0); Value gas_98336 = t246564; Value t246565 = get(t246563, NM(82), SITE(159386)); if (t246565.undef()) t246565 = Value(0.0); Value box10_98337 = t246565; Value t246566 = get(t246563, NM(35), SITE(159387)); if (t246566.undef()) t246566 = Value(1.0); Value gear_98338 = t246566; Value t246567 = get(t246563, NM(0), SITE(159388)); if (t246567.undef()) t246567 = Value(2000.0); Value rpm_98339 = t246567; Value t246568 = get(t246563, NM(1864), SITE(159389)); if (t246568.undef()) t246568 = Value(800.0); Value idle5_98340 = t246568; Value t246569 = get(t246563, NM(1845), SITE(159390)); if (t246569.undef()) t246569 = Value(6000.0); Value redline_98341 = t246569; Value t246570 = get(t246563, NM(2387), SITE(159391)); if (t246570.undef()) t246570 = Value(0.0); Value shifting_98342 = t246570; Value t246571 = get(t246563, NM(1691), SITE(159392)); if (t246571.undef()) t246571 = Value(false); Value stall3_98343 = t246571; Value t246572 = get(t246563, NM(2381), SITE(159393)); if (t246572.undef()) t246572 = Value(0.0); Value cruise_98344 = t246572; Value t246573 = get(t246563, NM(188), SITE(159394)); if (t246573.undef()) t246573 = Value(0.0); Value foot8_98345 = t246573; Value t246574 = get(t246563, NM(94), SITE(159395)); if (t246574.undef()) t246574 = Value(false); Value own8_98346 = t246574; Value t246575 = get(t246563, NM(926), SITE(159396)); if (t246575.undef()) t246575 = null; Value lead_98347 = t246575; 
Value i_98348 = ({ Value t246577; t246577 = ({ const Value t246578 = get(dock_98335, NM(441), SITE(159397)); if (t246578.none()) goto L246576; get(t246578, NM(522), SITE(159398)); }); L246576: t246577; }); Value going2_98349 = ({ const Value t246579 = get(dock_98335, NM(363), SITE(159399)); truthy(t246579) ? t246579 : get(dock_98335, NM(431), SITE(159400)); });
if ((!truthy(going2_98349) || !truthy(i_98348))) {
{
Value v0_98359 = (truthy(({ const Value t246580 = get(self, NM(101), SITE(159402)); !truthy(t246580) ? t246580 : Value(!truthy(get(self, NM(3790), SITE(159403)))); })) ? get(self, NM(1642), SITE(159401)) : Value(0.0));
if (truthy(({ const Value t246582 = ({ const Value t246581 = get(self, NM(101), SITE(159404)); truthy(t246581) ? t246581 : get(self, NM(1735), SITE(159405)); }); truthy(t246582) ? t246582 : get(self, NM(3789), SITE(159406)); }))) {
(void)({ const Value t246583 = self; invoke(t246583, NM(178), SITE(159407), nullptr, uint32_t(0)); });
}
return (((less(v0_98359, Value(0.0), 1) && less(gas_98336, Value(0.05), 0)) && less(foot8_98345, Value(0.05), 0)) ? made(SHAPE(2401), {Value(0.0), Value(0.0), Value(false), listed({TX(4737)}), v0_98359}) : null);
}
}
if (!equal(get(self, NM(3789), SITE(159408)), i_98348)) {
{
(void)({ const Value t246584 = self; invoke(t246584, NM(178), SITE(159409), nullptr, uint32_t(0)); });
(void)({ const Value t246585 = i_98348; set(self, NM(3789), t246585, SITE(159410)); t246585; });
}
}
Value act5_98350 = Value(array());
if (less(dt_98334, Value(0.0), 1)) {
{
(void)({ const Value t246586 = self; const Value t246588 = get(t246586, NM(122), SITE(159411)); const Value t246589 = add(t246588, dt_98334); set(t246586, NM(122), t246589, SITE(159412)); t246589; });
(void)({ const Value t246590 = self; const Value t246592 = get(t246590, NM(856), SITE(159413)); const Value t246593 = add(t246592, dt_98334); set(t246590, NM(856), t246593, SITE(159414)); t246593; });
if (looseEqual(get(self, NM(1200), SITE(159415)), null)) {
{
(void)({ const Value t246594 = v_98333; set(self, NM(1200), t246594, SITE(159416)); t246594; });
(void)({ const double t246595 = 0.0; set(self, NM(856), Value(t246595), SITE(159417)); t246595; });
}
} else {
if (less(get(self, NM(856), SITE(159418)), Value(0.25), 1)) {
{
(void)({ const Value t246596 = self; const Value t246598 = get(t246596, NM(2437), SITE(159419)); const Value t246599 = add(t246598, Value((({ Value t246602 = ({ const Value t246600[] = {Value(({ double t246601 = (num(get(self, NM(1200), SITE(159420))) - num(v_98333)); (t246601 / num(get(self, NM(856), SITE(159421)))); })), Value((-12.0)), Value(12.0)}; call(G.clamp24_4511, undefined, t246600, uint32_t(3)); }); (num(t246602) - num(get(self, NM(2437), SITE(159422)))); }) * 0.6))); set(t246596, NM(2437), t246599, SITE(159423)); t246599; });
(void)({ const Value t246603 = v_98333; set(self, NM(1200), t246603, SITE(159424)); t246603; });
(void)({ const double t246604 = 0.0; set(self, NM(856), Value(t246604), SITE(159425)); t246604; });
if (truthy(shifting_98342)) {
{
}
} else {
if (less(v_98333, Value(5.0), 0)) {
{
if (truthy(({ const Value t246608 = ({ const bool t246605 = (less(v_98333, Value(0.4), 1) && less(get(self, NM(96), SITE(159426)), Value(0.003), 1)); !t246605 ? Value(t246605) : get(self, NM(2273), SITE(159427)); }); !truthy(t246608) ? t246608 : Value(({ Value t246607 = get(self, NM(2437), SITE(159428)); less(t246607, Value((num(({ const Value t246606 = get(self, NM(2314), SITE(159429)); truthy(t246606) ? t246606 : Value(0.0); })) - 1.0)), 0); })); }))) {
(void)({ const double t246610 = Jmin(0.6, ({ Value t246609 = get(self, NM(135), SITE(159430)); (num(t246609) * (less(get(self, NM(96), SITE(159431)), Value(0.25), 1) ? 1.12 : 1.25)); })); set(self, NM(135), Value(t246610), SITE(159432)); t246610; });
}
}
} else {
if ((less(get(self, NM(96), SITE(159433)), Value(0.008), 0) && less(get(self, NM(236), SITE(159434)), Value(0.02), 0))) {
{
(void)({ const Value t246611 = self; const Value t246613 = get(t246611, NM(3788), SITE(159435)); const Value t246614 = add(t246613, Value((({ Value t246616 = ({ const Value t246615[] = {get(self, NM(2437), SITE(159436)), Value(0.0), Value(9.0)}; call(G.clamp24_4511, undefined, t246615, uint32_t(3)); }); (num(t246616) - num(get(self, NM(3788), SITE(159437)))); }) * 0.5))); set(t246611, NM(3788), t246614, SITE(159438)); t246614; });
(void)({ const Value t246617 = v_98333; set(self, NM(3791), t246617, SITE(159439)); t246617; });
}
} else {
if ((less(get(self, NM(96), SITE(159440)), Value(0.015), 1) && ({ Value t246620 = get(self, NM(2437), SITE(159441)); less(t246620, add(({ const Value t246618 = self; ({ const Value t246619[] = {v_98333}; invoke(t246618, NM(490), SITE(159442), t246619, uint32_t(1)); }); }), Value(0.3)), 1); }))) {
(void)({ const Value t246621 = self; const Value t246623 = get(t246621, NM(135), SITE(159443)); const Value t246624 = add(t246623, Value((({ Value t246630 = ({ const Value t246625[] = {Value(({ Value t246629 = get(self, NM(96), SITE(159444)); (num(t246629) / ({ Value t246628 = get(self, NM(2437), SITE(159445)); (num(t246628) - num(({ const Value t246626 = self; ({ const Value t246627[] = {v_98333}; invoke(t246626, NM(490), SITE(159446), t246627, uint32_t(1)); }); }))); })); })), Value(0.012), Value(0.16)}; call(G.clamp24_4511, undefined, t246625, uint32_t(3)); }); (num(t246630) - num(get(self, NM(135), SITE(159447)))); }) * 0.25))); set(t246621, NM(135), t246624, SITE(159448)); t246624; });
} else {
if (less(get(self, NM(96), SITE(159449)), Value(0.03), 1)) {
(void)({ const double t246635 = ({ double t246634 = (truthy(({ const Value t246633 = get(self, NM(2273), SITE(159451)); !truthy(t246633) ? t246633 : Value(({ Value t246632 = get(self, NM(2437), SITE(159452)); less(t246632, Value((num(({ const Value t246631 = get(self, NM(2314), SITE(159453)); truthy(t246631) ? t246631 : Value(0.0); })) - 0.5)), 0); })); })) ? 0.5 : Jmax(0.16, num(get(self, NM(135), SITE(159450))))); Jmin(t246634, (num(get(self, NM(135), SITE(159454))) * 1.15)); }); set(self, NM(135), Value(t246635), SITE(159455)); t246635; });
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
if (truthy(get(self, NM(1735), SITE(159456)))) {
return null;
}
Value left_98351 = get(get(dock_98335, NM(441), SITE(159457)), NM(12), SITE(159458)); double gate3_98352 = ((num(left_98351) - num(get(G.STOP_674, NM(100), SITE(159459)))) + 6.0); Value inside12_98353 = ({ const Value t246636 = get(dock_98335, NM(431), SITE(159460)); truthy(t246636) ? t246636 : Value((gate3_98352 < 0.0)); });
if (less(v_98333, Value((-0.3)), 0)) {
return null;
}
double a2_98354 = ({ double t246637 = (num(v_98333) * num(v_98333)); (t246637 / (2.0 * Jmax(0.25, (num(left_98351) - 0.2)))); }); double a3_98355 = (truthy(({ const Value t246640 = lead_98347; !truthy(t246640) ? t246640 : Value(less(get(lead_98347, NM(167), SITE(159464)), v_98333, 0)); })) ? Jmin(3.5, ({ double t246639 = ({ double t246638 = Jpow((num(v_98333) - num(get(lead_98347, NM(167), SITE(159461)))), 2.0); (t246638 / (2.0 * Jmax(0.5, (num(get(lead_98347, NM(217), SITE(159462))) - 3.0)))); }); (t246639 + (less(get(lead_98347, NM(217), SITE(159463)), Value(3.0), 0) ? 1.0 : 0.0)); })) : 0.0); double need3_98356 = Jmax(a2_98354, a3_98355); bool push_98357 = less(gas_98336, Value(0.05), 1);
if (truthy(({ const Value t246641 = inside12_98353; !truthy(t246641) ? t246641 : Value(!truthy(get(self, NM(3790), SITE(159465)))); }))) {
{
(void)({ const bool t246642 = true; set(self, NM(3790), Value(t246642), SITE(159466)); t246642; });
(void)({ const bool t246643 = less(gas_98336, Value(0.05), 1); set(self, NM(1444), Value(t246643), SITE(159467)); t246643; });
(void)({ const bool t246644 = less(foot8_98345, Value(0.05), 1); set(self, NM(2849), Value(t246644), SITE(159468)); t246644; });
}
}
if (less(foot8_98345, Value(0.05), 0)) {
(void)({ const bool t246645 = false; set(self, NM(2849), Value(t246645), SITE(159469)); t246645; });
}
if (less(gas_98336, Value(0.05), 0)) {
(void)({ const bool t246646 = false; set(self, NM(1444), Value(t246646), SITE(159470)); t246646; });
} else {
if (truthy(({ const Value t246648 = ({ const Value t246647 = inside12_98353; !truthy(t246647) ? t246647 : Value(!truthy(get(self, NM(1444), SITE(159471)))); }); !truthy(t246648) ? t246648 : Value(less(gas_98336, Value(0.25), 1)); }))) {
(void)({ const bool t246649 = true; set(self, NM(1735), Value(t246649), SITE(159472)); t246649; });
}
}
if (truthy(get(self, NM(1735), SITE(159473)))) {
{
(void)({ const bool t246650 = false; set(self, NM(101), Value(t246650), SITE(159474)); t246650; });
(void)({ const double t246651 = 0.0; set(self, NM(96), Value(t246651), SITE(159475)); t246651; });
return null;
}
}
if (!truthy(get(self, NM(101), SITE(159476)))) {
{
if ((truthy(inside12_98353) ? ((a2_98354 > (push_98357 ? G.MOST15_4510 : 9.5)) && (a3_98355 < G.EASY_4508)) : (push_98357 && (a3_98355 < G.EASY_4508)))) {
return null;
}
if (((need3_98356 < (truthy(({ const Value t246652 = inside12_98353; truthy(t246652) ? t246652 : Value((a3_98355 >= G.EASY_4508)); })) ? G.EASY_4508 : G.FIRM_4509)) || less(v_98333, Value(0.5), 0))) {
{
if ((((((!truthy(get(self, NM(1379), SITE(159477))) && less(gas_98336, Value(0.05), 0)) && less(foot8_98345, Value(0.05), 0)) && !less(cruise_98344, Value(0.0), 1)) && less(v_98333, Value(6.0), 1)) && less(gear_98338, Value(0.0), 1))) {
{
(void)({ const bool t246653 = true; set(self, NM(1379), Value(t246653), SITE(159478)); t246653; });
return made(SHAPE(2402), {Value(0.0), Value(0.0), Value(false), listed({TX(2868)})});
}
}
return null;
}
}
(void)({ const bool t246654 = true; set(self, NM(101), Value(t246654), SITE(159479)); t246654; });
(void)({ const Value t246655 = cruise_98344; set(self, NM(1642), t246655, SITE(159480)); t246655; });
(void)({ const double t246656 = 0.0; set(self, NM(96), Value(t246656), SITE(159481)); t246656; });
(void)({ const Value t246657 = gas_98336; set(self, NM(236), t246657, SITE(159482)); t246657; });
(void)({ const Value t246658 = act5_98350; ({ const Value t246659[] = {TX(4894)}; invoke(t246658, NM(2), SITE(159483), t246659, uint32_t(1)); }); });
}
}
if ((!truthy(inside12_98353) && (push_98357 ? (a3_98355 < 1.0) : (need3_98356 < 1.0)))) {
{
(void)({ const bool t246661 = ({ const bool t246660 = false; set(self, NM(1379), Value(t246660), SITE(159484)); t246660; }); set(self, NM(101), Value(t246661), SITE(159485)); t246661; });
(void)({ const double t246662 = 0.0; set(self, NM(96), Value(t246662), SITE(159486)); t246662; });
return null;
}
}
if (truthy(({ const Value t246665 = ({ const Value t246664 = ({ const Value t246663 = own8_98346; !truthy(t246663) ? t246663 : inside12_98353; }); !truthy(t246664) ? t246664 : Value(!truthy(get(self, NM(2849), SITE(159487)))); }); !truthy(t246665) ? t246665 : Value(less(foot8_98345, Value(0.15), 1)); }))) {
(void)({ const bool t246666 = true; set(self, NM(1735), Value(t246666), SITE(159488)); t246666; });
}
if (truthy(get(self, NM(1735), SITE(159489)))) {
{
(void)({ const bool t246667 = false; set(self, NM(101), Value(t246667), SITE(159490)); t246667; });
(void)({ const double t246668 = 0.0; set(self, NM(96), Value(t246668), SITE(159491)); t246668; });
return null;
}
}
Value wait_98358 = ({ const Value t246672 = ({ const Value t246670 = lead_98347; !truthy(t246670) ? t246670 : Value(({ Value t246669 = get(lead_98347, NM(217), SITE(159492)); less(t246669, Value((4.0 + (num(v_98333) * 0.9))), 0); })); }); !truthy(t246672) ? t246672 : Value(({ Value t246671 = get(lead_98347, NM(167), SITE(159493)); less(t246671, add(v_98333, Value(1.0)), 0); })); });
if (truthy(({ const bool t246673 = less(v_98333, Value(0.12), 0); !t246673 ? Value(t246673) : lead_98347; }))) {
{
(void)({ const double t246674 = (less(get(lead_98347, NM(217), SITE(159494)), Value(3.5), 0) ? 0.3 : 0.0); set(self, NM(96), Value(t246674), SITE(159495)); t246674; });
(void)({ const double t246676 = (less(get(lead_98347, NM(217), SITE(159497)), Value(3.5), 0) ? 0.0 : Jmin(0.35, num(({ Value t246675 = get(self, NM(236), SITE(159496)); add(t246675, Value((num(dt_98334) * 0.35))); })))); set(self, NM(236), Value(t246676), SITE(159498)); t246676; });
}
} else {
if (less(v_98333, Value(0.12), 0)) {
{
(void)({ const double t246677 = 0.4; set(self, NM(96), Value(t246677), SITE(159499)); t246677; });
if (!truthy(get(self, NM(2823), SITE(159500)))) {
{
(void)({ const bool t246678 = true; set(self, NM(2823), Value(t246678), SITE(159501)); t246678; });
(void)({ const Value t246679 = act5_98350; ({ const Value t246680[] = {(truthy(({ const bool t246682 = equal(box10_98337, Value(2.0)); t246682 ? Value(t246682) : ({ const Value t246681 = box10_98337; !truthy(t246681) ? t246681 : stall3_98343; }); })) ? TX(14218) : TX(2)), TX(8379)}; invoke(t246679, NM(2), SITE(159502), t246680, uint32_t(2)); }); });
}
}
}
} else {
{
double want_98360 = ({ const double t246683 = (less(left_98351, Value(0.4), 0) ? 2.3 : (less(v_98333, Value(2.6), 0) ? Jmin(3.2, need3_98356) : (less(v_98333, Value(6.0), 0) ? Jmin(5.6, need3_98356) : need3_98356))); set(self, NM(2314), Value(t246683), SITE(159503)); t246683; });
Value b_98361 = ((want_98360 < 0.6) ? Value(0.0) : ({ const Value t246684[] = {Value(({ double t246687 = (want_98360 - (0.8 * num(({ const Value t246685 = self; ({ const Value t246686[] = {v_98333}; invoke(t246685, NM(490), SITE(159504), t246686, uint32_t(1)); }); })))); (t246687 * num(get(self, NM(135), SITE(159505)))); }))}; call(G.clamp24_4511, undefined, t246684, uint32_t(1)); })); double slow5_98362 = (num(dt_98334) * ((want_98360 > 5.0) ? 4.0 : 1.3));
(void)({ const Value t246688 = self; const Value t246690 = get(t246688, NM(96), SITE(159506)); const Value t246691 = add(t246690, ({ const Value t246692[] = {Value((num(b_98361) - num(get(self, NM(96), SITE(159507))))), Value((-Jmax(slow5_98362, ((less(v_98333, Value(4.0), 0) && less(get(self, NM(2437), SITE(159508)), Value((want_98360 + 0.8)), 1)) ? (num(dt_98334) * 4.0) : 0.0)))), Value(slow5_98362)}; call(G.clamp24_4511, undefined, t246692, uint32_t(3)); })); set(t246688, NM(96), t246691, SITE(159509)); t246691; });
(void)({ const Value t246694 = ((std::fabs((num(b_98361) - num(get(self, NM(96), SITE(159511))))) < 0.04) ? add(({ const Value t246693 = get(self, NM(179), SITE(159510)); truthy(t246693) ? t246693 : Value(0.0); }), dt_98334) : Value(0.0)); set(self, NM(179), t246694, SITE(159512)); t246694; });
(void)({ const bool t246695 = less(get(self, NM(179), SITE(159513)), Value(0.3), 1); set(self, NM(2273), Value(t246695), SITE(159514)); t246695; });
double more7_98363 = ((num(get(self, NM(2437), SITE(159515))) - want_98360) - 0.2);
if (truthy(wait_98358)) {
(void)({ const double t246697 = Jmax(0.0, ({ Value t246696 = get(self, NM(236), SITE(159516)); (num(t246696) - (num(dt_98334) * 2.5)); })); set(self, NM(236), Value(t246697), SITE(159517)); t246697; });
} else {
if (truthy(({ const Value t246699 = ({ const Value t246698 = inside12_98353; !truthy(t246698) ? t246698 : Value(less(left_98351, Value(30.0), 1)); }); !truthy(t246699) ? t246699 : Value(less(v_98333, Value(Jmin(8.5, std::sqrt((1.6 * (num(left_98351) - 14.0))))), 0)); }))) {
(void)({ const Value t246702 = ({ const Value t246700[] = {({ Value t246701 = get(self, NM(236), SITE(159518)); add(t246701, Value((num(dt_98334) * (less(get(self, NM(2437), SITE(159519)), Value((-1.0)), 0) ? (-0.4) : 0.35)))); }), Value(0.0), Value(0.5)}; call(G.clamp24_4511, undefined, t246700, uint32_t(3)); }); set(self, NM(236), t246702, SITE(159520)); t246702; });
} else {
if ((less(v_98333, Value(2.2), 0) && less(left_98351, Value(2.5), 1))) {
(void)({ const Value t246705 = ({ const Value t246703[] = {({ Value t246704 = get(self, NM(236), SITE(159521)); add(t246704, Value((num(dt_98334) * 0.35))); }), Value(0.0), Value(0.35)}; call(G.clamp24_4511, undefined, t246703, uint32_t(3)); }); set(self, NM(236), t246705, SITE(159522)); t246705; });
} else {
if ((less(left_98351, Value(4.0), 0) || less(get(self, NM(96), SITE(159523)), Value(0.03), 1))) {
(void)({ const double t246707 = Jmax(0.0, ({ Value t246706 = get(self, NM(236), SITE(159524)); (num(t246706) - (num(dt_98334) * 2.5)); })); set(self, NM(236), Value(t246707), SITE(159525)); t246707; });
} else {
if (!truthy(shifting_98342)) {
(void)({ const Value t246711 = ({ const Value t246708[] = {({ Value t246710 = get(self, NM(236), SITE(159526)); add(t246710, Value((num(dt_98334) * num(({ const Value t246709[] = {Value((more7_98363 * 0.3)), Value((-0.9)), Value(0.5)}; call(G.clamp24_4511, undefined, t246709, uint32_t(3)); }))))); }), Value(0.0), Value(0.9)}; call(G.clamp24_4511, undefined, t246708, uint32_t(3)); }); set(self, NM(236), t246711, SITE(159527)); t246711; });
}
}
}
}
}
if (truthy(({ const Value t246716 = ({ const Value t246714 = ({ const Value t246713 = ({ const Value t246712 = box10_98337; !truthy(t246712) ? t246712 : Value(less(gear_98338, Value(1.0), 1)); }); !truthy(t246713) ? t246713 : Value(!truthy(shifting_98342)); }); !truthy(t246714) ? t246714 : Value(less(get(self, NM(122), SITE(159528)), Value(0.45), 1)); }); !truthy(t246716) ? t246716 : Value(less(rpm_98339, Value(({ double t246715 = (num(idle5_98340) * 1.7); Jmax(t246715, (num(redline_98341) * 0.24)); })), 0)); }))) {
{
(void)({ const double t246717 = 0.0; set(self, NM(122), Value(t246717), SITE(159529)); t246717; });
(void)({ const Value t246718 = act5_98350; ({ const Value t246719[] = {TX(2724)}; invoke(t246718, NM(2), SITE(159530), t246719, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t246723 = ({ const Value t246722 = ({ const bool t246721 = equal(box10_98337, Value(2.0)); t246721 ? Value(t246721) : ({ const Value t246720 = box10_98337; !truthy(t246720) ? t246720 : stall3_98343; }); }); !truthy(t246722) ? t246722 : Value(less(v_98333, Value(3.0), 0)); }); !truthy(t246723) ? t246723 : Value(less(gear_98338, Value(0.0), 1)); }))) {
(void)({ const Value t246724 = act5_98350; ({ const Value t246725[] = {TX(14218)}; invoke(t246724, NM(2), SITE(159531), t246725, uint32_t(1)); }); });
}
}
}
}
return made(SHAPE(2402), {get(self, NM(96), SITE(159532)), ((less(v_98333, Value(0.12), 0) && !truthy(lead_98347)) ? Value(0.0) : get(self, NM(236), SITE(159533))), Value(true), ({ const Value t246726 = act5_98350; ({ const Value t246727[] = {global(NM(501), SITE(159534))}; invoke(t246726, NM(52), SITE(159535), t246727, uint32_t(1)); }); })});
}
// function 149499
Value w17384(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  Box* go4_98510 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at14_98507 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value el2_98506 = c.fn->held_()[2];  Value e_98513 = c[0]; 
if (!truthy(get(self, NM(2823), SITE(160199)))) {
{
(void)(go4_98510->v = made(SHAPE(2416), {get(e_98513, NM(2358), SITE(160200)), get(e_98513, NM(2352), SITE(160201)), get(e_98513, NM(2353), SITE(160202))}));
return undefined;
}
}
if (truthy(at14_98507->v)) {
return undefined;
}
(void)(at14_98507->v = made(SHAPE(2417), {get(e_98513, NM(2358), SITE(160203)), get(e_98513, NM(2352), SITE(160204)), get(self, NM(3798), SITE(160205)), ({ const Value t247302[] = {e_98513}; call(G.fingerTime_46, undefined, t247302, uint32_t(1)); })}));
{ try {
(void)({ const Value t247304 = el2_98506; ({ const Value t247305[] = {get(e_98513, NM(2358), SITE(160206))}; invoke(t247304, NM(2359), SITE(160207), t247305, uint32_t(1)); }); });
}
 catch (Thrown& t247303) { (void)t247303; 
} }
return undefined;
}
// clad 149606
Value w17402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_98533 = c[0]; 
Value c2_98534 = get(({ const Value t247383[] = {i_98533}; call(G.worn_1268, undefined, t247383, uint32_t(1)); }), NM(128), SITE(160310)); Value b_98535 = ({ const Value t247384[] = {i_98533}; call(G.bodyOf_89, undefined, t247384, uint32_t(1)); }); Value key7_98536 = add(b_98535, c2_98534);
if (equal(get(self, NM(3801), SITE(160311)), key7_98536)) {
return undefined;
}
(void)({ const Value t247385 = key7_98536; set(self, NM(3801), t247385, SITE(160312)); t247385; });
Value A3_98537 = element(G.ART_1315, b_98535); Value d_98538 = (truthy(get(A3_98537, NM(371), SITE(160313))) ? ({ const Value t247386[] = {b_98535, c2_98534}; call(G.dress_1334, undefined, t247386, uint32_t(2)); }) : null);
(void)({ Value t247388 = G.DRIVER_1080; ({ const Value t247387 = (truthy(d_98538) ? get(d_98538, NM(161), SITE(160314)) : get(G.DRIVES_1337, NM(161), SITE(160315))); set(t247388, NM(130), t247387, SITE(160316)); t247387; }); });
(void)({ Value t247390 = G.DRIVER_1080; ({ const Value t247389 = (truthy(d_98538) ? get(d_98538, NM(161), SITE(160317)) : TX(119)); set(t247390, NM(131), t247389, SITE(160318)); t247389; }); });
(void)({ Value t247392 = G.DRIVER_1080; ({ const Value t247391 = (truthy(d_98538) ? TX(4594) : TX(2)); set(t247392, NM(648), t247391, SITE(160319)); t247391; }); });
(void)({ Value t247395 = G.DRIVER_1080; ({ const Value t247394 = (truthy(d_98538) ? ({ const Value t247393 = get(d_98538, NM(143), SITE(160320)); truthy(t247393) ? t247393 : TX(340); }) : TX(2)); set(t247395, NM(670), t247394, SITE(160321)); t247394; }); });
return undefined;
}
// letGo 150743
Value w17526(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t249142(listed({TX(4817), TX(4892), TX(4623), TX(2728)})); t249142.next();) { Value n3_99044 = t249142.now();
if (truthy(element(get(self, NM(167), SITE(162251)), n3_99044))) {
{
(void)({ const double t249143 = 0.0; put(get(self, NM(167), SITE(162252)), n3_99044, Value(t249143)); t249143; });
(void)({ const Value t249144 = get(self, NM(182), SITE(162253)); ({ const Value t249145[] = {n3_99044, Value(0.0)}; invoke(t249144, NM(547), SITE(162254), t249145, uint32_t(2)); }); });
}
}
}
for (Keys t249146(get(self, NM(1200), SITE(162255))); t249146.next();) { Value a2_99045 = t249146.now();
if (truthy(element(get(self, NM(1200), SITE(162256)), a2_99045))) {
(void)({ Value t249148; t249148 = ({ const Value t249149 = element(get(get(self, NM(182), SITE(162257)), NM(1977), SITE(162258)), a2_99045); if (t249149.none()) goto L249147; const Value t249150 = get(t249149, NM(635), SITE(162259)); if (t249150.none()) goto L249147; call(t249150, t249149, nullptr, uint32_t(0)); }); L249147: t249148; });
}
}
(void)({ const Value t249151 = Value(object()); set(self, NM(1200), t249151, SITE(162260)); t249151; });
return undefined;
}
// with 151668
Value w17594(const Call& c) { (void)c;      
return made(SHAPE(2443), {TX(14498)});
}
// tease 151699
Value w17603(const Call& c) { (void)c;      
return TX(14529);
}
// log 151739
Value w17616(const Call& c) { (void)c;     Value x_99178 = c[0]; Value k_99179 = c[1]; 
return glue({TX(14579), (equal(k_99179, TX(7988)) ? TX(14580) : TX(14581))});
}
// lines 151996
Value w17702(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14890)}), listed({TX(14647), TX(14891), TX(14389)}), listed({TX(2), TX(14892)}), listed({TX(14893), TX(14894), TX(14895)}), listed({TX(1392), TX(941)}), listed({TX(2), TX(14896)}), listed({TX(1392), TX(14897)}), listed({TX(2480), TX(14898), TX(14899)}), listed({TX(2480), TX(14900), TX(14901)}), listed({TX(2480), TX(14902), TX(14903)})});
}
// then 152031
Value w17711(const Call& c) { (void)c;     Value x_99259 = c[0]; Value k_99260 = c[1]; 
return (equal(k_99260, TX(2957)) ? listed({listed({TX(1392), TX(14945)}), listed({TX(2973), TX(14946), TX(14947)}), listed({TX(2973), TX(14948), TX(14949)}), listed({TX(2), TX(14950)}), listed({TX(2973), TX(14951), TX(14952)})}) : ({ Arr* t249459 = array(4); t249459->push(listed({TX(1392), TX(14945)})); spread(t249459, (equal(k_99260, TX(14940)) ? listed({listed({TX(2973), TX(14953), TX(4760)}), listed({TX(2), TX(14954)})}) : Value(array()))); t249459->push(listed({TX(2973), TX(14955), TX(14956)})); t249459->push(listed({TX(2), TX(14957)})); Value{t249459}; }));
}
// ask 152059
Value w17718(const Call& c) { (void)c;      
return listed({TX(14981), listed({listed({TX(2964), TX(14982), TX(14983)}), listed({TX(2963), TX(14984), TX(14985)}), listed({TX(2397), TX(14986), TX(14987)}), listed({TX(2783), TX(14988), TX(14989)})})});
}
// log 152248
Value w17762(const Call& c) { (void)c;     Value x_99319 = c[0]; Value k_99320 = c[1]; Value was_99321 = c[2]; 
return (truthy(was_99321) ? TX(15176) : TX(15177));
}
// act 152315
Value w17782(const Call& c) { (void)c;     Value x_99345 = c[0]; Value k_99346 = c[1]; Value D9_99347 = c[2]; 
(void)({ Value t249533 = get(x_99345, NM(181), SITE(162753)); ({ const double t249532 = (truthy(({ const Value t249531 = get(get(x_99345, NM(181), SITE(162751)), NM(2002), SITE(162752)); truthy(t249531) ? t249531 : Value(!equal(k_99346, TX(2482))); })) ? 1.0 : 0.0); set(t249533, NM(2002), Value(t249532), SITE(162754)); t249532; }); });
if (!equal(k_99346, TX(2482))) {
(void)({ const Value t249534 = D9_99347; ({ const Value t249535[] = {get(x_99345, NM(77), SITE(162755))}; invoke(t249534, NM(2087), SITE(162756), t249535, uint32_t(1)); }); });
}
return undefined;
}
// r3 152661
Value w17841(const Call& c) { (void)c;     Value x_99399 = c[0]; 
return Value((Jround((num(x_99399) * 1000.0)) / 1000.0));
}
// text 153609
Value w18051(const Call& c) { (void)c;      
return TX(15407);
}
// function 153612
Value w18059(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99749 = c.fn->held_()[0];  Value c2_99750 = c[0]; 
return ({ const Value t250191[] = {s2_99749, c2_99750}; call(G.fit_4783, undefined, t250191, uint32_t(2)); });
}
// week 153749
Value w18105(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99789 = c[0]; 
(void)({ const Value t250268[] = {s2_99789}; call(G.free2_4792, undefined, t250268, uint32_t(1)); });
Value l_99790 = f5062(s2_99789);
for (Walk t250269(get(l_99790, NM(2090), SITE(163315))); t250269.next();) { Value id_99791 = t250269.now();
(void)({ const Value t250270 = G.A2_4795; ({ const Value t250271[] = {s2_99789, id_99791}; invoke(t250270, NM(1978), SITE(163316), t250271, uint32_t(2)); }); });
}
{ double k_99792 = 0.0;
for (; ({ double t250273 = k_99792; less(Value(t250273), get(l_99790, NM(2024), SITE(163317)), 0); }); (k_99792 = (k_99792 + 1.0))) {
(void)({ const Value t250274 = G.A2_4795; ({ const Value t250275[] = {s2_99789}; invoke(t250274, NM(242), SITE(163318), t250275, uint32_t(1)); }); });
} }
(void)f5152(s2_99789);
return undefined;
}
// function 153824
Value w18125(const Call& c) { Globals& G = *now_; (void)c;     Value f3_99836 = c[0]; 
return Value(less(get(element(G.FAULTS_4637, f3_99836), NM(525), SITE(163438)), Value(0.1), 1));
}
// function 155759
Value w18315(const Call& c) { (void)c;     Value x_100324 = c[0]; Value y_100325 = c[1]; 
return Value(({ Value t252337 = ({ const Value t252335 = get(y_100325, NM(1973), SITE(165114)); truthy(t252335) ? t252335 : Value(0.0); }); (num(t252337) - num(({ const Value t252336 = get(x_100324, NM(1973), SITE(165115)); truthy(t252336) ? t252336 : Value(0.0); }))); }));
}
// function 155867
Value w18407(const Call& c) { Globals& G = *now_; (void)c;     const Value t253037 = listOf(c[0]); Value k_100480 = element(t253037, 0.0); Value m3_100481 = element(t253037, 1.0); 
const Value t253040 = listOf(({ const Value t253038 = k_100480; ({ const Value t253039[] = {TX(2801)}; invoke(t253038, NM(20), SITE(165838), t253039, uint32_t(1)); }); })); Value i_100482 = element(t253040, 0.0); Value d_100483 = element(t253040, 1.0);
return glue({({ const Value t253041[] = {Value(num(i_100482))}; call(G.carName_4621, undefined, t253041, uint32_t(1)); }), TX(2680), (equal(d_100483, TX(1408)) ? TX(3471) : TX(3472)), TX(2680), ({ const Value t253042[] = {get(m3_100481, NM(2052), SITE(165839)), Value(3.0)}; call(G.sec5_4606, undefined, t253042, uint32_t(2)); })});
}
// race 155949
Value w18443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_100539 = c[0]; const Value t253163 = c[1]; needObject(t253163); Value began_100540 = get(t253163, NM(2788), SITE(165955)); Value done2_100541 = get(t253163, NM(860), SITE(165956)); Value home2_100542 = get(t253163, NM(447), SITE(165957)); 
const Value t253164 = get(self, NM(3526), SITE(165958)); needObject(t253164); Value S37_100543 = get(t253164, NM(601), SITE(165959)); Value applyCar2_100544 = get(t253164, NM(3904), SITE(165960)); Value go4_100545 = get(t253164, NM(918), SITE(165961)); Value l_100546 = ({ const Value t253166 = ({ Value t253165 = G.LEVELS3_4009; element(t253165, get(run9_100539, NM(422), SITE(165962))); }); truthy(t253166) ? t253166 : element(G.LEVELS3_4009, 1.0); });
(void)({ const Value t253167 = self; ({ const Value t253168[] = {made(SHAPE(2555), {run9_100539, get(run9_100539, NM(930), SITE(165963)), began_100540, done2_100541, home2_100542})}; invoke(t253167, NM(371), SITE(165964), t253168, uint32_t(1)); }); });
(void)({ const Value t253169 = get(run9_100539, NM(1337), SITE(165965)); set(S37_100543, NM(1337), t253169, SITE(165966)); t253169; });
(void)({ const Value t253170 = get(run9_100539, NM(422), SITE(165967)); set(S37_100543, NM(422), t253170, SITE(165968)); t253170; });
(void)({ const double t253171 = double(equal(get(run9_100539, NM(261), SITE(165969)), TX(3336))); set(S37_100543, NM(1738), Value(t253171), SITE(165970)); t253171; });
(void)({ const Value t253177 = ({ Obj* t253172 = object(7); copyInto(t253172, get(l_100546, NM(179), SITE(165971))); t253172->put(NM(82), get(get(S37_100543, NM(2327), SITE(165972)), NM(82), SITE(165973))); t253172->put(NM(1048), get(get(S37_100543, NM(2327), SITE(165974)), NM(1048), SITE(165975))); t253172->put(NM(271), get(get(S37_100543, NM(2327), SITE(165976)), NM(271), SITE(165977))); copyInto(t253172, ({ const Value t253173 = global(NM(50), SITE(165978)); ({ const Value t253174[] = {({ const Value t253175 = G.TASTE_4008; ({ const Value t253176[] = {Value(function(w18444, "", 1, {S37_100543}, 2))}; invoke(t253175, NM(16), SITE(165979), t253176, uint32_t(1)); }); })}; invoke(t253173, NM(1082), SITE(165980), t253174, uint32_t(1)); }); })); t253172->put(NM(2328), Value(2.0)); t253172->put(NM(2117), Value(1.0)); Value{t253172}; }); set(S37_100543, NM(2327), t253177, SITE(165981)); t253177; });
(void)({ const Value t253178 = self; ({ const Value t253179[] = {run9_100539}; invoke(t253178, NM(929), SITE(165982), t253179, uint32_t(1)); }); });
(void)({ Value t253185 = get(S37_100543, NM(1784), SITE(165986)); ({ const double t253184 = (truthy(get(run9_100539, NM(457), SITE(165985))) ? 62.0 : Jmax(40.0, ({ double t253183 = G.ROOM11_4877; (t253183 + ({ double t253182 = ({ Value t253181 = ({ const Value t253180 = get(self, NM(2319), SITE(165983)); truthy(t253180) ? t253180 : Value(80.0); }); (num(t253181) - G.ROOM11_4877); }); (t253182 * std::exp(((-num(get(run9_100539, NM(2129), SITE(165984)))) / 15.0))); })); }))); set(t253185, NM(2319), Value(t253184), SITE(165987)); t253184; }); });
(void)({ const Value t253186 = TX(38); set(S37_100543, NM(1019), t253186, SITE(165988)); t253186; });
(void)({ const Value t253187[] = {TX(38)}; call(go4_100545, undefined, t253187, uint32_t(1)); });
(void)call(applyCar2_100544, undefined, nullptr, uint32_t(0));
(void)({ const bool t253188 = true; set(get(S37_100543, NM(1784), SITE(165989)), NM(101), Value(t253188), SITE(165990)); t253188; });
(void)({ const Value t253189 = get(self, NM(3526), SITE(165991)); ({ const Value t253190[] = {get(run9_100539, NM(226), SITE(165992)), get(S37_100543, NM(110), SITE(165993)), ({ Value t253192; t253192 = ({ const Value t253193 = get(run9_100539, NM(1983), SITE(165994)); if (t253193.none()) goto L253191; get(t253193, NM(110), SITE(165995)); }); L253191: t253192; })}; invoke(t253189, NM(2112), SITE(165996), t253190, uint32_t(3)); }); });
return undefined;
}
// add10 156083
bool f18461(Value k_100604, bool yes_100605, double need3_100606, Value n3_100597, double q2_100598) { 
(void)({ const Value t253450 = (yes_100605 ? add(({ const Value t253449 = element(n3_100597, k_100604); truthy(t253449) ? t253449 : Value(0.0); }), Value(q2_100598)) : Value(0.0)); put(n3_100597, k_100604, t253450); t253450; });
return less(element(n3_100597, k_100604), Value(need3_100606), 3);
}
// still 156288
Value w18500(const Call& c) { Globals& G = *now_; (void)c;      
return G.still6_6839;
}
// function 157083
Value w18566(const Call& c) { (void)c;   const Value tape2_100838 = c.fn->held_()[0];  Value p2_100868 = c[0]; 
return ({ const Value t254134 = p2_100868; ({ const Value t254135[] = {Value((-0.04)), Value((-0.015)), Value(0.08), Value(0.03), tape2_100838, Value(0.0)}; invoke(t254134, NM(126), SITE(167100), t254135, uint32_t(6)); }); });
}
// function 157358
Value w18598(const Call& c) { (void)c;     Value c2_100960 = c[0]; 
if (truthy(({ Value t254354; t254354 = ({ const Value t254355 = get(get(c2_100960, NM(77), SITE(167325)), NM(1445), SITE(167326)); if (t254355.none()) goto L254353; ({ const Value t254356[] = {TX(3906)}; invoke(t254355, NM(277), SITE(167327), t254356, uint32_t(1)); }); }); L254353: t254354; }))) {
return undefined;
}
(void)({ const Value t254357 = get(c2_100960, NM(1493), SITE(167328)); ({ const Value t254358[] = {get(c2_100960, NM(7), SITE(167329)), made(SHAPE(2572), {Value((1200.0 + (900.0 * std::sin((num(get(c2_100960, NM(122), SITE(167330))) * 0.8))))), Value(6000.0), Value(1.0)})}; invoke(t254357, NM(3770), SITE(167331), t254358, uint32_t(2)); }); });
return undefined;
}
// LIVE 157500
Value w18630(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE7_4991;
}
// function 158192
Value w18709(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_101177 = c.fn->held_()[0]; const Value G16_101176 = c.fn->held_()[1];  Value p2_101185 = c[0]; 
(void)({ const Value t254929 = p2_101185; ({ const Value t254930[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t254929, NM(315), SITE(167674), t254930, uint32_t(3)); }); });
(void)({ const Value t254931[] = {p2_101185, add(up6_101177, get(G16_101176, NM(528), SITE(167675)))}; call(G.stand2_1509, undefined, t254931, uint32_t(2)); });
return undefined;
}
// function 158293
Value w18724(const Call& c) { (void)c;     Value c2_101224 = c[0]; 
return ({ const Value t255031 = c2_101224; ({ const Value t255032[] = {TX(3947), Value(function(w18725, "", 1, {c2_101224}, 2))}; invoke(t255031, NM(2212), SITE(167760), t255032, uint32_t(2)); }); });
}
// function 159158
Value w18883(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101507 = c[0]; 
if (!truthy(get(get(c2_101507, NM(77), SITE(168322)), NM(2238), SITE(168323)))) {
return undefined;
}
{ Box* n3_101508 = box(Value(0.0));
for (bool t255727 = false;; t255727 = true) { if (t255727) { n3_101508 = box(n3_101508->v); (n3_101508->v = Value((num(n3_101508->v) + 1.0)));
 } if (!less(n3_101508->v, Value(3.0), 0)) break;
{
Value u_101509 = ({ const Value t255728[] = {Value(({ double t255729 = (num(get(get(c2_101507, NM(77), SITE(168324)), NM(2238), SITE(168325))) * 1.6); (t255729 - (num(n3_101508->v) * 0.3)); }))}; call(G.clamp36_5015, undefined, t255728, uint32_t(1)); }); double a2_101510 = ({ double t255730 = (num(element(get(get(c2_101507, NM(633), SITE(168326)), NM(444), SITE(168327)), 0.0)) - 0.42); (t255730 - (num(n3_101508->v) * 0.42)); });
if (less(u_101509, Value(0.0), 1)) {
(void)({ const Value t255731 = get(c2_101507, NM(221), SITE(168328)); ({ const Value t255732[] = {({ const Value t255733 = c2_101507; ({ const Value t255734[] = {Value(a2_101510)}; invoke(t255733, NM(83), SITE(168329), t255734, uint32_t(1)); }); }), Value(({ Value t255738 = get(get(c2_101507, NM(2206), SITE(168330)), NM(88), SITE(168331)); (num(t255738) - ({ double t255737 = ({ double t255736 = (0.62 + (0.3 * num(u_101509))); (t255736 + (0.012 * std::sin(({ double t255735 = (num(get(c2_101507, NM(122), SITE(168332))) * 2.3); (t255735 + (num(n3_101508->v) * 2.0)); })))); }); (t255737 * num(get(get(c2_101507, NM(2206), SITE(168333)), NM(135), SITE(168334)))); })); })), Value(function(w18884, "", 1, {u_101509, Value(reinterpret_cast<uint64_t>(n3_101508), 0)}, 2))}; invoke(t255731, NM(53), SITE(168335), t255732, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 159954
Value w18979(const Call& c) { (void)c;   const Value c2_101753 = c.fn->held_()[0];  Value p2_101757 = c[0]; 
return ({ const Value t256463 = p2_101757; ({ const Value t256464[] = {Value(0.0), Value(0.0), Value(0.04), Value(0.018), (equal(get(get(c2_101753, NM(77), SITE(168866)), NM(1346), SITE(168867)), TX(4063)) ? TX(16524) : TX(16420)), Value(0.0)}; invoke(t256463, NM(216), SITE(168868), t256464, uint32_t(6)); }); });
}
// function 160616
Value w19090(const Call& c) { (void)c;     Value c2_102038 = c[0]; 
const Value t257343 = c2_102038; needObject(t257343); Value V3_102039 = get(t257343, NM(2206), SITE(169445)); Value P14_102040 = get(t257343, NM(633), SITE(169446));
{ Box* n3_102041 = box(Value(0.0));
for (bool t257344 = false;; t257344 = true) { if (t257344) { n3_102041 = box(n3_102041->v); (n3_102041->v = Value((num(n3_102041->v) + 1.0)));
 } if (!less(n3_102041->v, Value(7.0), 0)) break;
{
Value a2_102042 = ({ Value t257346 = ({ Value t257345 = add(get(P14_102040, NM(12), SITE(169447)), Value(0.5)); add(t257345, Value((num(n3_102041->v) * 1.05))); }); add(t257346, Value((0.2 * std::sin((num(n3_102041->v) * 7.0))))); }); double j_102043 = (truthy(({ const Value t257347 = get(get(c2_102038, NM(77), SITE(169448)), NM(91), SITE(169449)); !truthy(t257347) ? t257347 : Value(Jmod(num(n3_102041->v), 3.0)); })) ? 0.0 : 0.0);
(void)({ const Value t257348 = get(c2_102038, NM(221), SITE(169450)); ({ const Value t257349[] = {({ const Value t257350 = c2_102038; ({ const Value t257351[] = {a2_102042}; invoke(t257350, NM(83), SITE(169451), t257351, uint32_t(1)); }); }), Value(({ Value t257354 = get(V3_102039, NM(88), SITE(169452)); (num(t257354) - ({ double t257353 = (0.62 + (0.05 * std::sin(num(({ double t257352 = (num(get(c2_102038, NM(122), SITE(169453))) * 2.0); add(Value(t257352), n3_102041->v); }))))); (t257353 * num(get(V3_102039, NM(135), SITE(169454)))); })); })), Value(function(w19091, "", 1, {Value(reinterpret_cast<uint64_t>(n3_102041), 0)}, 2))}; invoke(t257348, NM(53), SITE(169455), t257349, uint32_t(3)); }); });
}
} }
return undefined;
}
// still 160649
Value w19097(const Call& c) { Globals& G = *now_; (void)c;     Value x_102059 = c[0]; Value V3_102060 = c[1]; Value P14_102061 = c[2]; Value s2_102062 = c[3]; 
const Value t257379 = V3_102060; needObject(t257379); Value k_102063 = get(t257379, NM(135), SITE(169468)); Value X_102064 = get(t257379, NM(83), SITE(169469)); Value g_102065 = get(t257379, NM(8), SITE(169470)); Value w_102066 = get(t257379, NM(4), SITE(169471)); Value h4_102067 = get(t257379, NM(182), SITE(169472)); Value B12_102068 = get(V3_102060, NM(88), SITE(169473)); Value R3_102069 = ({ const Value t257380[] = {Value(41.0)}; call(G.rng6_5090, undefined, t257380, uint32_t(1)); }); Value p_102070 = ({ const Value t257381[] = {x_102059, k_102063}; construct(G.Pen2_1496, t257381, uint32_t(2)); }); double L3_102071 = (num(w_102066) / num(k_102063));
Value G16_102072 = ({ const Value t257382 = x_102059; ({ const Value t257383[] = {Value(0.0), Value(0.0), Value(0.0), B12_102068}; invoke(t257382, NM(265), SITE(169474), t257383, uint32_t(4)); }); });
(void)({ const Value t257384 = G16_102072; ({ const Value t257385[] = {Value(0.0), TX(16624)}; invoke(t257384, NM(43), SITE(169475), t257385, uint32_t(2)); }); });
(void)({ const Value t257386 = G16_102072; ({ const Value t257387[] = {Value(1.0), TX(16625)}; invoke(t257386, NM(43), SITE(169476), t257387, uint32_t(2)); }); });
(void)({ const Value t257388 = G16_102072; set(x_102059, NM(25), t257388, SITE(169477)); t257388; });
(void)({ const Value t257389 = x_102059; ({ const Value t257390[] = {Value(0.0), Value(0.0), w_102066, B12_102068}; invoke(t257389, NM(44), SITE(169478), t257390, uint32_t(4)); }); });
{ double n3_102073 = 0.0;
for (; (n3_102073 < 60.0); (n3_102073 = (n3_102073 + 1.0))) {
{
(void)({ const Value t257392 = glue({TX(3773), Value((0.7 * num(call(R3_102069, undefined, nullptr, uint32_t(0))))), TX(21)}); set(x_102059, NM(25), t257392, SITE(169479)); t257392; });
(void)({ const Value t257393 = x_102059; ({ const Value t257394[] = {Value((num(call(R3_102069, undefined, nullptr, uint32_t(0))) * num(w_102066))), Value(((num(call(R3_102069, undefined, nullptr, uint32_t(0))) * num(B12_102068)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t257393, NM(44), SITE(169480), t257394, uint32_t(4)); }); });
}
} }
(void)({ const Value t257395 = p_102070; ({ const Value t257396[] = {({ const Value t257397[] = {add(get(P14_102061, NM(128), SITE(169481)), Value(2.6))}; call(X_102064, undefined, t257397, uint32_t(1)); }), Value(Jmax(26.0, (num(B12_102068) - (3.6 * num(k_102063))))), Value(function(w19098, "", 1, {}, 2))}; invoke(t257395, NM(53), SITE(169482), t257396, uint32_t(3)); }); });
(void)({ const Value t257398 = p_102070; ({ const Value t257399[] = {Value(0.0), B12_102068, Value(function(w19099, "", 1, {Value(L3_102071), R3_102069}, 2))}; invoke(t257398, NM(53), SITE(169483), t257399, uint32_t(3)); }); });
(void)(G16_102072 = ({ const Value t257400 = x_102059; ({ const Value t257401[] = {Value(0.0), B12_102068, Value(0.0), h4_102067}; invoke(t257400, NM(265), SITE(169484), t257401, uint32_t(4)); }); }));
(void)({ const Value t257402 = G16_102072; ({ const Value t257403[] = {Value(0.0), TX(16626)}; invoke(t257402, NM(43), SITE(169485), t257403, uint32_t(2)); }); });
(void)({ const Value t257404 = G16_102072; ({ const Value t257405[] = {Value(1.0), TX(4437)}; invoke(t257404, NM(43), SITE(169486), t257405, uint32_t(2)); }); });
(void)({ const Value t257406 = G16_102072; set(x_102059, NM(25), t257406, SITE(169487)); t257406; });
(void)({ const Value t257407 = x_102059; ({ const Value t257408[] = {Value(0.0), B12_102068, w_102066, Value((num(h4_102067) - num(B12_102068)))}; invoke(t257407, NM(44), SITE(169488), t257408, uint32_t(4)); }); });
{ double n3_102080 = 0.0;
for (; (n3_102080 < (L3_102071 * 30.0)); (n3_102080 = (n3_102080 + 1.0))) {
{
double a2_102081 = (num(call(R3_102069, undefined, nullptr, uint32_t(0))) * num(w_102066)); Value b_102082 = add(B12_102068, Value(({ Value t257410 = call(R3_102069, undefined, nullptr, uint32_t(0)); (num(t257410) * (num(h4_102067) - num(B12_102068))); })));
(void)({ const Value t257411 = (less(call(R3_102069, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4438) : TX(16627)); set(x_102059, NM(158), t257411, SITE(169489)); t257411; });
(void)({ const double t257412 = 1.2; set(x_102059, NM(162), Value(t257412), SITE(169490)); t257412; });
(void)({ const Value t257413 = x_102059; invoke(t257413, NM(159), SITE(169491), nullptr, uint32_t(0)); });
(void)({ const Value t257414 = x_102059; ({ const Value t257415[] = {Value(a2_102081), b_102082}; invoke(t257414, NM(166), SITE(169492), t257415, uint32_t(2)); }); });
(void)({ const Value t257416 = x_102059; ({ const Value t257417[] = {Value((a2_102081 + ((num(call(R3_102069, undefined, nullptr, uint32_t(0))) - 0.5) * 6.0))), Value((num(b_102082) - (0.12 * num(k_102063))))}; invoke(t257416, NM(165), SITE(169493), t257417, uint32_t(2)); }); });
(void)({ const Value t257418 = x_102059; invoke(t257418, NM(163), SITE(169494), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// offer 160778
Value w19123(const Call& c) { Globals& G = *now_; (void)c;     Value d_102154 = c[0]; 
return made(SHAPE(2611), {(truthy(({ const Value t257619[] = {d_102154}; call(G.kin2_5092, undefined, t257619, uint32_t(1)); })) ? TX(2793) : TX(2794)), listed({({ Obj* t257620 = object(6); copyInto(t257620, d_102154); t257620->put(NM(419), TX(2201)); t257620->put(NM(929), TX(3335)); t257620->put(NM(102), Value(18.4)); t257620->put(NM(488), Value(0.0)); t257620->put(NM(890), Value(function(w19124, "play", 1, {d_102154}, 0))); Value{t257620}; })})});
}
// function 160786
Value w19126(const Call& c) { (void)c;   const Value who4_102159 = c.fn->held_()[0];  Value l_102167 = c[0]; Value n3_102168 = c[1]; 
return listed({Value((1.6 + (num(n3_102168) * 3.4))), who4_102159, l_102167});
}
// backseat 160986
Value w19160(const Call& c) { (void)c;     Value p_102226 = c[0]; Value x_102227 = c[1]; Value y_102228 = c[2]; 
(void)({ const Value t257778 = p_102226; ({ const Value t257779[] = {Value((num(x_102227) - 0.9)), Value((num(y_102228) - 0.7)), Value(1.8), Value(1.4), TX(3779), Value(0.0)}; invoke(t257778, NM(126), SITE(169689), t257779, uint32_t(6)); }); });
(void)({ const Value t257780 = p_102226; ({ const Value t257781[] = {x_102227, y_102228, Value(function(w19161, "", 1, {}, 2))}; invoke(t257780, NM(431), SITE(169690), t257781, uint32_t(3)); }); });
return undefined;
}
// function 162362
Value w19241(const Call& c) { (void)c;   const Value x_102450 = c.fn->held_()[0]; const Value t_102447 = c.fn->held_()[1]; const bool sit2_102451 = truthy(c.fn->held_()[2]); const Value u_102449 = c.fn->held_()[3]; const bool back5_102448 = truthy(c.fn->held_()[4]);  Value p_102452 = c[0]; 
return ({ const Value t258123 = p_102452; ({ const Value t258124[] = {x_102450, Value(0.0), Value(function(w19242, "", 1, {t_102447, Value(sit2_102451), u_102449}, 2)), Value(0.0), Value((back5_102448 ? (-1.0) : 1.0)), Value(1.0)}; invoke(t258123, NM(431), SITE(169933), t258124, uint32_t(6)); }); });
}
// at 162446
Value w19268(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102524 = c.fn->held_()[0]; const Value x_102523 = c.fn->held_()[1]; const Value G16_102522 = c.fn->held_()[2]; const Value t0_102525 = c.fn->held_()[3];  Value t_102526 = c[0]; 
Value m3_102527 = ({ const Value t258301 = w_102524; ({ const Value t258302[] = {t_102526}; invoke(t258301, NM(53), SITE(170089), t258302, uint32_t(1)); }); });
if (equal(get(m3_102527, NM(113), SITE(170090)), TX(692))) {
(void)({ double t258304 = (num(x_102523) - 0.42); f5323(m3_102527, Value(t258304), Value(({ double t258303 = Jmin(1.25, (num(get(G16_102522, NM(428), SITE(170091))) * 0.72)); (t258303 + (0.06 * std::sin((num(t_102526) * 5.0)))); })), undefined); });
}
return made(SHAPE(2589), {m3_102527, (truthy(({ const Value t258305[] = {t_102526, add(t0_102525, Value(3.2)), add(t0_102525, Value(4.0))}; call(G.on9_5174, undefined, t258305, uint32_t(3)); })) ? listed({Value(function(w19269, "", 1, {t_102526, t0_102525, x_102523, G16_102522}, 2))}) : Value(array()))});
}
// function 162653
Value w19340(const Call& c) { (void)c;      
return Value(1.0);
}
// part 162806
Value w19355(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102731 = c[0]; 
return ({ const Value t258841 = get(self, NM(923), SITE(170535)); const Value t258842 = k_102731; Value t258840 = element(t258841, t258842); if (!truthy(t258840)) { t258840 = ({ const Value t258843 = self; ({ const Value t258844[] = {get(self, NM(16), SITE(170536)), element(get(get(self, NM(16), SITE(170537)), NM(531), SITE(170538)), k_102731), k_102731}; invoke(t258843, NM(1042), SITE(170539), t258844, uint32_t(3)); }); }); put(t258841, t258842, t258840); } t258840; });
}
// tune 163155
Value w19396(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102845 = c[0]; Value b_102846 = c[1]; 
return undefined;
Value f3_102847 = ({ const Value t259206 = b_102846; ({ const Value t259207[] = {Value(0.0)}; invoke(t259206, NM(3747), SITE(170850), t259207, uint32_t(1)); }); }); double n3_102848 = double(i32((num(get(b_102846, NM(3745), SITE(170851))) * 0.003)) | i32(0.0)); Value e_102849 = Value(array());
Box* top2_102850 = box(Value(0.0));
{ double i_102855 = 0.0;
for (; ({ double t259209 = (i_102855 + n3_102848); less(Value(t259209), lengthOf(f3_102847, SITE(170852)), 2); }); (void)(i_102855 = (i_102855 + n3_102848))) {
{
double s2_102856 = 0.0;
{ double j_102857 = i_102855;
for (; ({ double t259211 = j_102857; (t259211 < (i_102855 + n3_102848)); }); (j_102857 = (j_102857 + 1.0))) {
(void)(s2_102856 = ({ double t259213 = s2_102856; (t259213 + ({ Value t259212 = element(f3_102847, j_102857); (num(t259212) * num(element(f3_102847, j_102857))); })); }));
} }
(void)({ const Value t259214 = e_102849; ({ const Value t259215[] = {Value(s2_102856)}; invoke(t259214, NM(2), SITE(170853), t259215, uint32_t(1)); }); });
if (({ double t259216 = s2_102856; less(Value(t259216), top2_102850->v, 1); })) {
(void)(top2_102850->v = Value(s2_102856));
}
}
} }
double at14_102851 = (num(({ const Value t259217 = e_102849; ({ const Value t259218[] = {Value(function(w19397, "", 1, {Value(reinterpret_cast<uint64_t>(top2_102850), 0)}, 2))}; invoke(t259217, NM(500), SITE(170854), t259218, uint32_t(1)); }); })) * 0.003); Value d_102852 = ({ double t259221 = (at14_102851 - num(get(({ const Value t259219 = self; ({ const Value t259220[] = {k_102845}; invoke(t259219, NM(3969), SITE(170855), t259220, uint32_t(1)); }); }), NM(182), SITE(170856)))); add(Value(t259221), get(self, NM(926), SITE(170857))); });
if ((std::fabs(num(d_102852)) < 0.1)) {
(void)({ const Value t259222 = get(self, NM(2024), SITE(170858)); ({ const Value t259223[] = {d_102852}; invoke(t259222, NM(2), SITE(170859), t259223, uint32_t(1)); }); });
}
Value l_102853 = ({ const Value t259225 = ({ Arr* t259224 = array(1); spread(t259224, get(self, NM(2024), SITE(170860))); Value{t259224}; }); ({ const Value t259226[] = {Value(function(w19398, "", 2, {}, 2))}; invoke(t259225, NM(67), SITE(170861), t259226, uint32_t(1)); }); }); Value m3_102854 = ({ const Value t259227 = element(l_102853, double(i32(num(lengthOf(l_102853, SITE(170862)))) >> (u32(1.0) & 31))); truthy(t259227) ? t259227 : Value(0.0); });
(void)({ const Value t259228 = ((std::fabs(num(m3_102854)) > 0.006) ? m3_102854 : Value(0.0)); set(self, NM(926), t259228, SITE(170863)); t259228; });
}
// function 163587
Value w19444(const Call& c) { (void)c;   const Value q2_103002 = c.fn->held_()[0]; const Value now4_102999 = c.fn->held_()[1];   
return Value(({ Value t259914 = element(q2_103002, 4.0); (num(t259914) - num(call(now4_102999, undefined, nullptr, uint32_t(0)))); }));
}
// room 164063
Value w19539(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_103281 = get(get(get(self, NM(360), SITE(172475)), NM(2625), SITE(172476)), NM(419), SITE(172477));
return (truthy(element(G.ROOM12_5217, r_103281)) ? r_103281 : TX(3335));
}
// back 164322
Value w19588(const Call& c) { (void)c;     Value p_103411 = c[0]; Value P14_103412 = c[1]; 
return ({ const Value t261197 = p_103411; ({ const Value t261198[] = {Value((num(get(P14_103412, NM(300), SITE(172830))) - 0.42)), Value(0.02), Value(function(w19589, "", 1, {}, 2)), Value(0.18)}; invoke(t261197, NM(431), SITE(172831), t261198, uint32_t(4)); }); });
}
// sound 164833
Value w19666(const Call& c) { (void)c;   const Value snd_103603 = c.fn->held_()[0];  Value q2_103605 = restArgs(c, 0); 
return ({ Value t261579; t261579 = ({ const Value t261580 = snd_103603; if (t261580.none()) goto L261578; ({ Arr* t261581 = array(1); spread(t261581, q2_103605); const Value t261581r = invoke(t261580, NM(890), SITE(173135), t261581->a, uint32_t(t261581->n)); keep(t261581); t261581r; }); }); L261578: t261579; });
}
// engine 164879
Value w19678(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_103617 = c.fn->held_()[0];  Value on13_103618 = c[0]; 
(void)({ const Value t261700 = ({ const Value t261699 = get(self, NM(2136), SITE(173228)); truthy(t261699) ? t261699 : on13_103618; }); set(self, NM(2136), t261700, SITE(173229)); t261700; });
(void)({ Value t261702; t261702 = ({ const Value t261703 = get(self, NM(3526), SITE(173230)); const Value t261704 = get(t261703, NM(1969), SITE(173231)); if (t261704.none()) goto L261701; ({ const Value t261705[] = {(truthy(on13_103618) ? ({ const Value t261711 = ({ const Value t261710 = ({ Value t261707; t261707 = ({ const Value t261708 = q2_103617; const Value t261709 = get(t261708, NM(2282), SITE(173232)); if (t261709.none()) goto L261706; call(t261709, t261708, nullptr, uint32_t(0)); }); L261706: t261707; }); truthy(t261710) ? t261710 : get(get(self, NM(181), SITE(173233)), NM(2282), SITE(173234)); }); truthy(t261711) ? t261711 : null; }) : null)}; call(t261704, t261703, t261705, uint32_t(1)); }); }); L261701: t261702; });
return undefined;
}
// walkRound 164928
Value w19682(const Call& c) { Globals& G = *now_; (void)c;     Value s2_103624 = c[0]; Value id_103625 = c[1]; 
Value l_103626 = ({ const Value t261751 = get(s2_103624, NM(1730), SITE(173276)); ({ const Value t261752[] = {Value(function(w19683, "", 1, {id_103625}, 2))}; invoke(t261751, NM(355), SITE(173277), t261752, uint32_t(1)); }); });
return (truthy(l_103626) ? made(SHAPE(938), {TX(82), ({ const Value t261753[] = {s2_103624, l_103626, G.coatOf_4694}; call(G.dataOf_5252, undefined, t261753, uint32_t(3)); })}) : null);
}
// lit 165407
Value w19752(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103965 = c[0]; 
return ({ const Value t262433[] = {get(c2_103965, NM(122), SITE(173606)), Value(G.SIGN3_5323), Value((G.SIGN3_5323 + 0.3))}; call(G.st_5288, undefined, t262433, uint32_t(3)); });
}
// st2 165655
Value w19784(const Call& c) { Globals& G = *now_; (void)c;     Value t_104092 = c[0]; Value a2_104093 = c[1]; Value b_104094 = c[2]; 
return ({ const Value t262843[] = {Value(({ double t262844 = (num(t_104092) - num(a2_104093)); (t262844 / (num(b_104094) - num(a2_104093))); }))}; call(G.ease24_5343, undefined, t262843, uint32_t(1)); });
}
// function 165681
Value w19788(const Call& c) { (void)c;     Value q2_104098 = c[0]; 
return element(q2_104098, 1.0);
}
// engine 165955
Value w19819(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_104172 = get(self, NM(1916), SITE(174201));
if ((!truthy(e_104172) || !equal(get(self, NM(101), SITE(174202)), TX(3014)))) {
return undefined;
}
Value t_104173 = get(self, NM(122), SITE(174203)); Value go4_104174 = ({ const Value t263214 = get(get(self, NM(3526), SITE(174204)), NM(932), SITE(174205)); invoke(t263214, NM(1450), SITE(174206), nullptr, uint32_t(0)); }); Value want_104175 = ({ const bool t263223 = !truthy(go4_104174); !t263223 ? Value(t263223) : ({ const Value t263222 = ({ const Value t263215 = G.TRY2_5311; ({ const Value t263216[] = {Value(function(w19820, "", 1, {t_104173}, 2))}; invoke(t263215, NM(55), SITE(174207), t263216, uint32_t(1)); }); }); truthy(t263222) ? t263222 : Value((less(t_104173, Value(G.START4_5312), 3) && ({ ({ const Value t263218 = e_104172; Value t263217 = get(t263218, NM(2303), SITE(174208)); if (t263217.none()) { t263217 = ({ const Value t263219 = global(NM(1028), SITE(174210)); invoke(t263219, NM(939), SITE(174211), nullptr, uint32_t(0)); }); set(t263218, NM(2303), t263217, SITE(174209)); } t263217; }); ((({ Value t263221 = ({ const Value t263220 = global(NM(1028), SITE(174212)); invoke(t263220, NM(939), SITE(174213), nullptr, uint32_t(0)); }); (num(t263221) - num(get(e_104172, NM(2303), SITE(174214)))); }) < 6000.0)); }))); }); });
if (!equal(want_104175, get(e_104172, NM(101), SITE(174215)))) {
{
(void)({ const Value t263224 = want_104175; set(e_104172, NM(101), t263224, SITE(174216)); t263224; });
(void)({ const Value t263225 = get(get(self, NM(3526), SITE(174217)), NM(932), SITE(174218)); ({ const Value t263226[] = {want_104175}; invoke(t263225, NM(363), SITE(174219), t263226, uint32_t(1)); }); });
}
}
return undefined;
}
// plant 166325
Value w19845(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263791 = self; needObject(t263791); Value x_104387 = get(t263791, NM(7), SITE(174810)); Value L3_104388 = get(t263791, NM(171), SITE(174811)); Value T4_104389 = get(t263791, NM(830), SITE(174812)); Value P14_104390 = get(L3_104388, NM(2679), SITE(174813)); Value r_104391 = get(L3_104388, NM(419), SITE(174814)); Value p_104392 = ({ const Value t263792[] = {x_104387, r_104391}; construct(G.Pen5_5338, t263792, uint32_t(2)); });
(void)({ const Value t263793 = p_104392; ({ const Value t263794[] = {Value(({ Value t263797 = ({ Value t263795 = get(P14_104390, NM(7), SITE(174815)); add(t263795, get(P14_104390, NM(4), SITE(174816))); }); (num(t263797) - (num(r_104391) * (({ Value t263796 = get(get(L3_104388, NM(2679), SITE(174817)), NM(4), SITE(174818)); less(t263796, Value((num(get(get(L3_104388, NM(2679), SITE(174819)), NM(182), SITE(174820))) * 1.5)), 1); }) ? 0.55 : 0.13))); })), ({ Value t263799 = ({ Value t263798 = get(P14_104390, NM(8), SITE(174821)); add(t263798, get(P14_104390, NM(182), SITE(174822))); }); add(t263799, Value((num(r_104391) * 0.046))); }), Value(function(w19846, "", 1, {T4_104389}, 2))}; invoke(t263793, NM(53), SITE(174823), t263794, uint32_t(3)); }); });
return undefined;
}
// function 166534
Value w19886(const Call& c) { Globals& G = *now_; (void)c;   const double w_104531 = num(c.fn->held_()[0]); const double h4_104532 = num(c.fn->held_()[1]); const double mouth2_104535 = num(c.fn->held_()[2]);  Value p2_104565 = c[0]; 
(void)({ const Value t264173 = p2_104565; ({ const Value t264174[] = {listed({listed({Value(((-w_104531) / 2.0)), Value((h4_104532 / 2.0))}), listed({Value((w_104531 / 2.0)), Value((h4_104532 / 2.0))}), listed({Value(((w_104531 / 2.0) - 0.012)), Value((((h4_104532 / 2.0) - 0.02) + (0.055 * mouth2_104535)))}), listed({Value((((-w_104531) / 2.0) + 0.012)), Value((((h4_104532 / 2.0) - 0.02) + (0.055 * mouth2_104535)))})}), ((mouth2_104535 > 0.4) ? TX(17139) : TX(17140)), Value(1.0), Value(0.0011)}; invoke(t264173, NM(221), SITE(175047), t264174, uint32_t(4)); }); });
(void)({ const Value t264175 = p2_104565; ({ const Value t264176[] = {listed({listed({Value((((-w_104531) / 2.0) + 0.01)), Value((((-h4_104532) / 2.0) + 0.02))}), listed({Value((((-w_104531) / 2.0) + 0.034)), Value((((-h4_104532) / 2.0) + 0.004))})}), TX(17141), Value(0.0012)}; invoke(t264175, NM(183), SITE(175048), t264176, uint32_t(3)); }); });
(void)({ const Value t264177 = p2_104565; ({ const Value t264178[] = {listed({listed({Value(((w_104531 / 2.0) - 0.03)), Value(((h4_104532 / 2.0) - 0.03))}), listed({Value(((w_104531 / 2.0) - 0.008)), Value(((h4_104532 / 2.0) - 0.05))})}), TX(17142), Value(0.0012)}; invoke(t264177, NM(183), SITE(175049), t264178, uint32_t(3)); }); });
(void)({ const Value t264179 = p2_104565; ({ const Value t264180[] = {listed({listed({Value((((-w_104531) / 2.0) + 0.004)), Value((-0.012))}), listed({Value(((w_104531 / 2.0) - 0.004)), Value((-0.016))})}), TX(17143), Value(0.003)}; invoke(t264179, NM(183), SITE(175050), t264180, uint32_t(3)); }); });
(void)({ const Value t264181 = p2_104565; ({ const Value t264182[] = {Value(0.05), Value((-0.034)), Value(0.013), Value(0.011), Value(0.0), TX(17144), Value(0.0016)}; invoke(t264181, NM(216), SITE(175051), t264182, uint32_t(7)); }); });
(void)({ const Value t264183[] = {p2_104565, TX(4086), Value((-0.052)), Value((-0.026)), Value(0.0165), TX(17145), Value(0.0021)}; call(G.hand3_5361, undefined, t264183, uint32_t(7)); });
return undefined;
}
// function 166633
Value w19910(const Call& c) { (void)c;     Value q2_104652 = c[0]; 
return Value(!equal(element(q2_104652, 0.0), TX(2775)));
}
// dog 168245
Value w20134(const Call& c) { (void)c;     Value q2_105467 = c[0]; 
return made(SHAPE(2751), {Value(7.6), Value(0.3), Value(9.4), Value(3.9), listed({Value(206.0), Value(196.0), Value(186.0)}), listed({listed({Value(3.8), Value(1.2), Value(4.4), Value(2.0), listed({Value(255.0), Value(230.0), Value(190.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(1007), Value((-16.0)), Value(0.5)}), listed({Value(3.6), TX(468), Value((-3.0)), Value(0.95), Value(0.4)}), listed({Value(3.9), TX(1145), Value((-10.0)), Value(0.5)}), listed({Value(6.6), TX(4416), Value((-14.0)), Value(0.95), Value(0.6)})}), Value(function(w20135, "live", 2, {q2_105467}, 2))});
}
// live 168373
Value w20156(const Call& c) { Globals& G = *now_; (void)c;     Value p_105524 = c[0]; Value t_105525 = c[1]; 
bool kick_105526 = less(t_105525, Value(6.0), 0); double u_105527 = num(({ const Value t266540 = global(NM(14), SITE(176356)); ({ Arr* t266541 = array(2); t266541->push(Value(0.0)); spread(t266541, ({ const Value t266542 = listed({Value(1.3), Value(3.0), Value(4.7)}); ({ const Value t266543[] = {Value(function(w20157, "", 1, {t_105525}, 2))}; invoke(t266542, NM(16), SITE(176357), t266543, uint32_t(1)); }); })); const Value t266541r = invoke(t266540, NM(288), SITE(176358), t266541->a, uint32_t(t266541->n)); keep(t266541); t266541r; }); }));
(void)({ const Value t266544 = p_105524; ({ const Value t266545[] = {Value(3.5), Value(0.8), Value(0.5)}; invoke(t266544, NM(315), SITE(176359), t266545, uint32_t(3)); }); });
(void)({ const Value t266546 = p_105524; ({ const Value t266547[] = {Value(3.5), Value(0.0), Value(function(w20158, "", 1, {}, 2))}; invoke(t266546, NM(431), SITE(176360), t266547, uint32_t(3)); }); });
(void)({ const Value t266548 = p_105524; ({ const Value t266549[] = {Value(0.0), Value(((-0.02) * u_105527)), Value(function(w20159, "", 1, {}, 2))}; invoke(t266548, NM(431), SITE(176361), t266549, uint32_t(3)); }); });
if ((less(t_105525, Value(4.7), 1) && less(t_105525, Value(6.4), 0))) {
(void)({ const Value t266550[] = {p_105524, t_105525, Value(2.65), Value(0.75), Value(3.0), Value(0.5), Value(0.07), listed({Value(190.0), Value(192.0), Value(192.0)}), Value((0.4 * (1.0 - num(({ const Value t266551[] = {t_105525, Value(5.6), Value(6.4)}; call(G.st3_5370, undefined, t266551, uint32_t(3)); }))))), Value((-0.35)), Value(0.3)}; call(G.smoke5_5430, undefined, t266550, uint32_t(11)); });
}
(void)({ const Value t266552 = p_105524; ({ const Value t266553[] = {Value(1.5), Value(0.0), Value(function(w20160, "", 1, {}, 2))}; invoke(t266552, NM(431), SITE(176362), t266553, uint32_t(3)); }); });
(void)({ const Value t266554 = p_105524; ({ const Value t266555[] = {Value(0.62), Value(0.0), Value(function(w20161, "", 1, {}, 2))}; invoke(t266554, NM(431), SITE(176363), t266555, uint32_t(3)); }); });
if (kick_105526) {
(void)({ const Value t266556[] = {p_105524, Value(2.72), TX(2960), made(SHAPE(2756), {t_105525, made(SHAPE(2757), {listed({Value(0.42), Value((-0.26))}), listed({Value(0.4), Value((-0.28))}), Value((0.16 + (0.1 * u_105527))), Value((0.92 - (0.12 * u_105527))), Value((0.03 * (1.0 - u_105527))), listed({listed({Value(0.3), Value(((0.42 * (1.0 - u_105527)) + 0.06))}), listed({Value((-0.05)), Value(0.0)})}), Value((0.15 + (0.1 * u_105527)))})})}; call(G.man2_5423, undefined, t266556, uint32_t(4)); });
} else {
(void)({ const Value t266557[] = {p_105524, Value(2.2), TX(2960), made(SHAPE(2756), {t_105525, made(SHAPE(1374), {Value(0.47), Value(0.24), listed({Value(0.2), Value(0.06)}), listed({Value(0.18), Value(0.04)}), listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.34), Value(0.0)})}), Value(0.34)})})}; call(G.man2_5423, undefined, t266557, uint32_t(4)); });
}
if (!kick_105526) {
(void)({ const Value t266558 = p_105524; ({ const Value t266559[] = {Value(2.0), Value(0.0), Value(function(w20162, "", 1, {}, 2))}; invoke(t266558, NM(431), SITE(176364), t266559, uint32_t(3)); }); });
}
return undefined;
}
// function 168569
Value w20191(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105605 = c.fn->held_()[0];  Value p2_105614 = c[0]; 
(void)({ const Value t266848 = p2_105614; ({ const Value t266849[] = {Value((-0.09)), Value(0.018), Value(0.18), Value(0.075), TX(1738), G.INK20_5413, Value(0.012)}; invoke(t266848, NM(126), SITE(176459), t266849, uint32_t(7)); }); });
(void)({ const Value t266850 = p2_105614; ({ const Value t266851[] = {Value((less(t_105605, Value(4.7), 0) ? (-0.085) : 0.035)), Value(0.05), Value(0.05), Value(0.032), TX(16398), Value(0.0)}; invoke(t266850, NM(126), SITE(176460), t266851, uint32_t(6)); }); });
for (Walk t266852(listed({Value((-0.055)), Value(0.055)})); t266852.next();) { Value a2_105615 = t266852.now();
(void)({ const Value t266853 = p2_105614; ({ const Value t266854[] = {a2_105615, Value(0.018), Value(0.018), TX(1710)}; invoke(t266853, NM(112), SITE(176461), t266854, uint32_t(4)); }); });
}
return undefined;
}
// function 168727
Value w20217(const Call& c) { Globals& G = *now_; (void)c;   const double W8_105672 = num(c.fn->held_()[0]); const double H6_105673 = num(c.fn->held_()[1]);  Value p3_105682 = c[0]; 
(void)({ const Value t267047 = p3_105682; ({ const Value t267048[] = {TX(17496), Value((W8_105672 / 2.0)), Value((H6_105673 - 0.052)), Value(0.026), TX(17497)}; invoke(t267047, NM(122), SITE(176535), t267048, uint32_t(5)); }); });
for (Walk t267049(listed({Value(0.02), Value(0.19), Value(0.36)})); t267049.next();) { Value a2_105683 = t267049.now();
(void)({ const Value t267050[] = {p3_105682, a2_105683, Value((H6_105673 - 0.075)), Value(0.14), Value(27.0)}; call(G.lines3_5447, undefined, t267050, uint32_t(5)); });
}
return undefined;
}
// clockface 169233
Value w20267(const Call& c) { Globals& G = *now_; (void)c;     Value p_105875 = c[0]; Value a2_105876 = c[1]; Value b_105877 = c[2]; Value r_105878 = c[3]; Value hr_105879 = c[4]; Value mn_105880 = c[5]; Value t267413 = c[6]; if (t267413.undef()) t267413 = Value(object()); Value o_105881 = t267413; 
(void)({ const Value t267414 = p_105875; ({ const Value t267415[] = {a2_105876, b_105877, r_105878, ({ const Value t267416 = get(o_105881, NM(206), SITE(176790)); truthy(t267416) ? t267416 : TX(5574); })}; invoke(t267414, NM(112), SITE(176791), t267415, uint32_t(4)); }); });
(void)({ const Value t267417 = p_105875; ({ const Value t267418[] = {a2_105876, b_105877, Value((num(r_105878) * 0.87)), TX(17565)}; invoke(t267417, NM(112), SITE(176792), t267418, uint32_t(4)); }); });
{ double i_105883 = 0.0;
for (; (i_105883 < 12.0); (i_105883 = (i_105883 + 1.0))) {
{
double q2_105884 = (({ double t267420 = i_105883; (t267420 * num(G.TAU86_5467)); }) / 12.0); double u_105885 = (truthy(Jmod(i_105883, 3.0)) ? 0.74 : 0.66);
(void)({ const Value t267421 = p_105875; ({ const Value t267422[] = {listed({listed({add(a2_105876, Value(((num(({ const Value t267423[] = {Value(q2_105884)}; call(G.sin11_5471, undefined, t267423, uint32_t(1)); })) * num(r_105878)) * u_105885))), add(b_105877, Value(((num(({ const Value t267424[] = {Value(q2_105884)}; call(G.cos10_5472, undefined, t267424, uint32_t(1)); })) * num(r_105878)) * u_105885)))}), listed({add(a2_105876, Value(((num(({ const Value t267425[] = {Value(q2_105884)}; call(G.sin11_5471, undefined, t267425, uint32_t(1)); })) * num(r_105878)) * 0.8))), add(b_105877, Value(((num(({ const Value t267426[] = {Value(q2_105884)}; call(G.cos10_5472, undefined, t267426, uint32_t(1)); })) * num(r_105878)) * 0.8)))})}), TX(17310), Value((truthy(Jmod(i_105883, 3.0)) ? (num(r_105878) * 0.025) : (num(r_105878) * 0.05)))}; invoke(t267421, NM(183), SITE(176793), t267422, uint32_t(3)); }); });
}
} }

(void)({ double t267429 = (({ double t267428 = ({ double t267427 = Jmod(num(hr_105879), 12.0); (t267427 + (num(mn_105880) / 60.0)); }); (t267428 * num(G.TAU86_5467)); }) / 12.0); f20268(t267429, 0.44, (num(r_105878) * 0.085), undefined, p_105875, a2_105876, r_105878, b_105877); });
(void)({ double t267430 = ((num(mn_105880) * num(G.TAU86_5467)) / 60.0); f20268(t267430, 0.66, (num(r_105878) * 0.06), undefined, p_105875, a2_105876, r_105878, b_105877); });
if (({ Value t267431 = get(o_105881, NM(1791), SITE(176794)); !equal(t267431, ({ 0.0; undefined; })); })) {
(void)({ double t267433 = (({ double t267432 = std::floor(num(get(o_105881, NM(1791), SITE(176795)))); (t267432 * num(G.TAU86_5467)); }) / 60.0); f20268(t267433, 0.7, (num(r_105878) * 0.02), TX(16859), p_105875, a2_105876, r_105878, b_105877); });
}
(void)({ const Value t267434 = p_105875; ({ const Value t267435[] = {a2_105876, b_105877, Value((num(r_105878) * 0.05)), TX(16859), Value(0.0)}; invoke(t267434, NM(112), SITE(176796), t267435, uint32_t(5)); }); });
return undefined;
}
// towerin 169782
Value w20366(const Call& c) { Globals& G = *now_; (void)c;      
return G.TOWERIN_5507;
}
// live 170050
Value w20411(const Call& c) { Globals& G = *now_; (void)c;     Value p_106265 = c[0]; Value t_106266 = c[1]; Value q2_106267 = c[2]; 
(void)({ const Value t268595[] = {p_106265, Value((-0.1)), Value(2.9), Value(4.05), Value(2.1), Value(0.3), t_106266}; call(G.bunting_5489, undefined, t268595, uint32_t(7)); });
(void)({ const Value t268596[] = {p_106265, Value(4.05), Value(2.1), Value(7.5), Value(3.0), Value(0.3), t_106266}; call(G.bunting_5489, undefined, t268596, uint32_t(7)); });
Value go4_106268 = ({ const Value t268597 = q2_106267; ({ const Value t268598[] = {TX(17787)}; invoke(t268597, NM(2303), SITE(177317), t268598, uint32_t(1)); }); }); double at14_106269 = (6.35 - (2.3 * num(({ const Value t268599[] = {Value((num((truthy(get(q2_106267, NM(1729), SITE(177318))) ? Value(0.0) : go4_106268)) / 9.0))}; call(G.clamp51_5469, undefined, t268599, uint32_t(1)); }))));
(void)({ const Value t268600[] = {p_106265, Value(at14_106269), Value((less(go4_106268, Value(0.0), 1) ? (-0.2) : (-0.02))), Value(function(w20412, "", 2, {t_106266, go4_106268}, 2))}; call(G.px2_5295, undefined, t268600, uint32_t(4)); });
(void)({ const Value t268601 = q2_106267; ({ const Value t268602[] = {p_106265, t_106266, TX(14893), Value(4.6), made(SHAPE(2804), {TX(959), Value((-1.0)), Value(1.0), TX(994)})}; invoke(t268601, NM(1977), SITE(177319), t268602, uint32_t(5)); }); });
(void)({ const Value t268603 = q2_106267; ({ const Value t268604[] = {p_106265, t_106266, TX(14647), Value(0.95), made(SHAPE(551), {TX(762)})}; invoke(t268603, NM(1977), SITE(177320), t268604, uint32_t(5)); }); });
(void)({ const Value t268605[] = {p_106265, Value(2.2), Value(1.0), TX(17276)}; call(G.chair2_5493, undefined, t268605, uint32_t(4)); });
(void)({ const Value t268606 = q2_106267; ({ const Value t268607[] = {p_106265, t_106266, TX(2480), Value(2.2), made(SHAPE(2805), {Value(1.0), TX(866)})}; invoke(t268606, NM(1977), SITE(177321), t268607, uint32_t(5)); }); });
(void)({ const Value t268608 = p_106265; ({ const Value t268609[] = {Value(3.3), Value((-0.3)), Value(function(w20414, "", 1, {}, 2))}; invoke(t268608, NM(431), SITE(177322), t268609, uint32_t(3)); }); });
return undefined;
}
// function 170507
Value w20483(const Call& c) { (void)c;     Value p_106468 = c[0]; Value w_106469 = c[1]; Value h4_106470 = c[2]; 
(void)({ const Value t269157 = p_106468; ({ const Value t269158[] = {Value((-0.1)), Value((-0.2)), add(w_106469, Value(0.2)), add(h4_106470, Value(0.4)), ({ const Value t269159 = p_106468; ({ const Value t269160[] = {Value(0.0), Value(0.0), Value(0.0), h4_106470, listed({Value(0.0), TX(17854)}), listed({Value(1.0), TX(17855)})}; invoke(t269159, NM(236), SITE(177576), t269160, uint32_t(6)); }); }), Value(0.0)}; invoke(t269157, NM(126), SITE(177577), t269158, uint32_t(6)); }); });
{ double a2_106471 = 0.02;
for (; less(Value(a2_106471), w_106469, 0); (void)(a2_106471 = (a2_106471 + 0.15))) {
(void)({ const Value t269162 = p_106468; ({ const Value t269163[] = {Value(a2_106471), Value((-0.1)), Value(0.06), add(h4_106470, Value(0.2)), TX(17856), Value(0.0)}; invoke(t269162, NM(126), SITE(177578), t269163, uint32_t(6)); }); });
} }
return undefined;
}
// function 170830
Value w20556(const Call& c) { Globals& G = *now_; (void)c;     Value p_106703 = c[0]; Value w_106704 = c[1]; Value h4_106705 = c[2]; 
(void)({ const Value t269720[] = {p_106703, w_106704, h4_106705, made(SHAPE(2841), {Value(0.5), Value(0.0)})}; call(G.FAR13_5519, undefined, t269720, uint32_t(4)); });
(void)({ const Value t269721 = p_106703; ({ const Value t269722[] = {Value((-0.1)), Value((num(h4_106705) * 0.06)), add(w_106704, Value(0.2)), Value((num(h4_106705) * 0.9)), TX(4147), Value(0.0)}; invoke(t269721, NM(126), SITE(177830), t269722, uint32_t(6)); }); });
(void)({ const Value t269723 = p_106703; ({ const Value t269724[] = {Value(0.1), Value((num(h4_106705) * 0.3)), Value(1.85), Value((num(h4_106705) * 0.6)), ({ const Value t269725 = p_106703; ({ const Value t269726[] = {Value(0.0), Value((num(h4_106705) * 0.3)), Value(0.0), Value((num(h4_106705) * 0.9)), listed({Value(0.0), TX(17731)}), listed({Value(0.4), TX(17963)}), listed({Value(1.0), TX(17733)})}; invoke(t269725, NM(236), SITE(177831), t269726, uint32_t(7)); }); }), Value(0.0)}; invoke(t269723, NM(126), SITE(177832), t269724, uint32_t(6)); }); });
(void)({ const Value t269727 = p_106703; ({ const Value t269728[] = {Value(0.92), Value((num(h4_106705) * 0.2)), Value(0.06), Value((num(h4_106705) * 0.74)), TX(1489), Value(0.0)}; invoke(t269727, NM(126), SITE(177833), t269728, uint32_t(6)); }); });
return undefined;
}
// function 171163
Value w20627(const Call& c) { Globals& G = *now_; (void)c;     Value p_106918 = c[0]; Value w_106919 = c[1]; Value h4_106920 = c[2]; 
(void)({ const Value t270237[] = {p_106918, w_106919, h4_106920, made(SHAPE(2853), {Value(0.46), listed({TX(18044), TX(18045)}), listed({TX(18046), TX(18047)}), TX(18048), TX(18049), listed({Value(0.8), Value(0.14)})})}; call(G.FAR13_5519, undefined, t270237, uint32_t(4)); });
(void)({ const Value t270238 = p_106918; ({ const Value t270239[] = {Value((-0.1)), Value((num(h4_106920) * 0.9)), add(w_106919, Value(0.2)), Value((num(h4_106920) * 0.2)), TX(17913), G.INK21_5468, Value(0.0), Value(0.005)}; invoke(t270238, NM(126), SITE(178073), t270239, uint32_t(8)); }); });
(void)({ const Value t270240 = p_106918; ({ const Value t270241[] = {listed({listed({Value(1.42), Value((num(h4_106920) * 0.9))}), listed({Value(1.52), Value((num(h4_106920) * 0.9))}), listed({Value(1.8), Value((num(h4_106920) * 0.24))}), listed({Value(1.7), Value((num(h4_106920) * 0.24))})}), TX(17913), G.INK21_5468, Value(0.005)}; invoke(t270240, NM(221), SITE(178074), t270241, uint32_t(4)); }); });
(void)({ const Value t270242 = p_106918; ({ const Value t270243[] = {Value((-0.1)), Value((num(h4_106920) * 0.86)), add(w_106919, Value(0.2)), Value((num(h4_106920) * 0.045)), TX(234), Value(0.0)}; invoke(t270242, NM(126), SITE(178075), t270243, uint32_t(6)); }); });
return undefined;
}
// function 171995
Value w20759(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value x_107211 = c[0]; 
return Value(({ Value t271426 = get(x_107211, NM(49), SITE(179226)); equal(t271426, get(self, NM(101), SITE(179227))); }));
}
// reveal 172181
Value w20797(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_107292 = c[0]; 
Value b_107293 = ({ const Value t271746 = ({ Arr* t271743 = array(1); spread(t271743, ({ const Value t271744 = get(self, NM(324), SITE(179619)); ({ const Value t271745[] = {TX(18185)}; invoke(t271744, NM(2372), SITE(179620), t271745, uint32_t(1)); }); })); Value{t271743}; }); ({ const Value t271747[] = {Value(function(w20798, "", 1, {id_107292}, 2))}; invoke(t271746, NM(355), SITE(179621), t271747, uint32_t(1)); }); }); Value p_107294 = ({ const Value t271748 = get(self, NM(324), SITE(179622)); ({ const Value t271749[] = {TX(18132)}; invoke(t271748, NM(2369), SITE(179623), t271749, uint32_t(1)); }); });
if ((!truthy(b_107293) || !truthy(p_107294))) {
return undefined;
}
Value a2_107295 = ({ const Value t271750 = b_107293; invoke(t271750, NM(11), SITE(179624), nullptr, uint32_t(0)); }); Value e_107296 = ({ const Value t271752 = ({ const Value t271751 = get(b_107293, NM(4039), SITE(179625)); truthy(t271751) ? t271751 : b_107293; }); invoke(t271752, NM(11), SITE(179626), nullptr, uint32_t(0)); }); Value q2_107297 = ({ const Value t271753 = p_107294; invoke(t271753, NM(11), SITE(179627), nullptr, uint32_t(0)); }); double by3_107298 = ({ double t271756 = (({ Value t271754 = get(e_107296, NM(1870), SITE(179628)); (num(t271754) - num(get(q2_107297, NM(1870), SITE(179629)))); }) + 12.0); Jmin(t271756, (({ Value t271755 = get(a2_107295, NM(13), SITE(179630)); (num(t271755) - num(get(q2_107297, NM(13), SITE(179631)))); }) - 8.0)); });
if ((by3_107298 > 0.0)) {
(void)({ const Value t271757 = p_107294; ({ const Value t271758[] = {made(SHAPE(2879), {Value(by3_107298), (truthy(({ Value t271760; t271760 = ({ const Value t271761 = get(self, NM(3526), SITE(179632)); const Value t271762 = get(t271761, NM(2367), SITE(179633)); if (t271762.none()) goto L271759; call(t271762, t271761, nullptr, uint32_t(0)); }); L271759: t271760; })) ? TX(13944) : TX(1442))})}; invoke(t271757, NM(4040), SITE(179634), t271758, uint32_t(1)); }); });
}
return undefined;
}
// function 172221
Value w20818(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107346 = c[0]; 
return ({ const Value t271953 = self; ({ const Value t271954[] = {c2_107346}; invoke(t271953, NM(1380), SITE(179832), t271954, uint32_t(1)); }); });
}
// function 172336
Value w20871(const Call& c) { (void)c;     Value l_107475 = c[0]; Value k_107476 = c[1]; 
return glue({TX(2700), add(k_107476, Value(1.0)), TX(2701), (equal(get(l_107475, NM(1019), SITE(180179)), TX(3338)) ? TX(15825) : TX(18333)), (truthy(get(l_107475, NM(2054), SITE(180182))) ? glue({TX(18334), ({ const Value t272304 = get(l_107475, NM(2054), SITE(180180)); ({ const Value t272305[] = {Value(2.0)}; invoke(t272304, NM(174), SITE(180181), t272305, uint32_t(1)); }); })}) : TX(2)), (less(get(l_107475, NM(1471), SITE(180183)), Value(0.0), 0) ? TX(18335) : TX(2)), TX(2701), (looseEqual(get(l_107475, NM(2052), SITE(180186)), null) ? TX(3421) : ({ const Value t272306 = get(l_107475, NM(2052), SITE(180184)); ({ const Value t272307[] = {Value(3.0)}; invoke(t272306, NM(174), SITE(180185), t272307, uint32_t(1)); }); })), TX(2702)});
}
// power 173762
Value w21054(const Call& c) { Globals& G = *now_; (void)c;     Value v_107744 = c[0]; 
(void)({ const Value t273570 = G.host3_5565; ({ const Value t273571[] = {TX(2669), made(SHAPE(61), {v_107744})}; invoke(t273570, NM(2318), SITE(181389), t273571, uint32_t(2)); }); });
if (truthy(v_107744)) {
(void)({ const Value t273572[] = {Value(15.0)}; call(G.buzz_5622, undefined, t273572, uint32_t(1)); });
}
return undefined;
}
// walk4 173812
Value w21066(const Call& c) { Globals& G = *now_; (void)c;     Value v_107749 = c[0]; 
(void)({ const Value t273611[] = {G.backT_5730}; call(global(NM(1214), SITE(181422)), undefined, t273611, uint32_t(1)); });
if (truthy(v_107749)) {
{
(void)(G.backAt_5729 = ({ const Value t273612 = global(NM(1028), SITE(181423)); invoke(t273612, NM(939), SITE(181424), nullptr, uint32_t(0)); }));
(void)({ const Value t273613[] = {Value(true)}; call(G.walks_5732, undefined, t273613, uint32_t(1)); });
}
} else {
if (truthy(G.back4_5728)) {
(void)(G.backT_5730 = ({ const Value t273614[] = {Value(function(w21067, "", 0, {}, 2)), Value(Jmax(0.0, num(({ double t273617 = ({ double t273616 = G.STEP13_5731; (t273616 - num(({ const Value t273615 = global(NM(1028), SITE(181426)); invoke(t273615, NM(939), SITE(181427), nullptr, uint32_t(0)); }))); }); add(Value(t273617), G.backAt_5729); }))))}; call(global(NM(1030), SITE(181425)), undefined, t273614, uint32_t(2)); }));
}
}
return undefined;
}
// easy 173832
Value w21071(const Call& c) { Globals& G = *now_; (void)c;      
return Value(less(get(get(G.S36_5584, NM(2327), SITE(181449)), NM(508), SITE(181450)), Value(2.0), 0));
}
// function 174092
Value w21121(const Call& c) { Globals& G = *now_; (void)c;     Value e_107795 = c[0]; 
if (!equal(get(G.S36_5584, NM(322), SITE(181675)), TX(2787))) {
(void)f21118(e_107795);
}
return undefined;
}
// function 174367
Value w21225(const Call& c) { Globals& G = *now_; (void)c;     Value k_107928 = c[0]; 
return ({ const Value t274405 = ({ const Value t274402 = G.TOUCH_5819; ({ const Value t274403[] = {k_107928}; invoke(t274402, NM(277), SITE(182205), t274403, uint32_t(1)); }); }); truthy(t274405) ? t274405 : Value(({ Value t274404 = element(get(G.S36_5584, NM(2360), SITE(182206)), k_107928); equal(t274404, element(G.CONTROLS_5582, k_107928)); })); });
}
// talk 174844
Value w21293(const Call& c) { Globals& G = *now_; (void)c;     Value st4_107989 = c[0]; Value id_107990 = c[1]; 
return f5876(get(G.host3_5565, NM(1992), SITE(182519)), st4_107989, id_107990);
}
void endOf16() {}
extern const Place PLACES16[] = {{(const void*)w143, "germanykit.js:22 long"},
{(const void*)w216, "germanchurches.js:49 function"},
{(const void*)w247, "alpsview.js:114 at14"},
{(const void*)f257, "window.js:8 r"},
{(const void*)f267, "window.js:20 box10"},
{(const void*)w302, "road.js:10 function"},
{(const void*)f339, "road.js:138 open_"},
{(const void*)w370, "road.js:27 function"},
{(const void*)f515, "massif.js:22 all6"},
{(const void*)f653, "fauna.js:126 kin"},
{(const void*)w679, "fauna.js:195 function"},
{(const void*)w825, "roadstop.js:52 glow"},
{(const void*)w848, "restplace.js:23 function"},
{(const void*)w854, "restplace.js:38 function"},
{(const void*)w974, "stationlocal.js:94 function"},
{(const void*)g1003, "stationlocal.js:120 function"}, {(const void*)w1003, "stationlocal.js:120 function"},
{(const void*)g1065, "stationlocal.js:149 function"}, {(const void*)w1065, "stationlocal.js:149 function"},
{(const void*)g1094, "stationwild.js:10 panic"}, {(const void*)w1094, "stationwild.js:10 panic"},
{(const void*)w1115, "stationwild.js:19 function"},
{(const void*)w1118, "stationwild.js:19 function"},
{(const void*)w1139, "stationwild.js:30 function"},
{(const void*)w1147, "stationwild.js:33 function"},
{(const void*)g1253, "stationrest.js:47 function"}, {(const void*)w1253, "stationrest.js:47 function"},
{(const void*)g1336, "stationmoonrest.js:27 function"}, {(const void*)w1336, "stationmoonrest.js:27 function"},
{(const void*)w1351, "stationmoonrest.js:35 function"},
{(const void*)w1433, "stationmoon.js:30 function"},
{(const void*)f1465, "stationway.js:22 r"},
{(const void*)w1558, "carpipes.js:24 function"},
{(const void*)w1573, "carart.js:1189 function"},
{(const void*)f1667, "carart.js:1411 grade"},
{(const void*)f1680, "carart.js:1439 lorry"},
{(const void*)w1770, "shopwrecks.js:16 function"},
{(const void*)f1920, "roadpaint.js:90 on13"}, {(const void*)w1920, "roadpaint.js:90 on13"},
{(const void*)f1946, "light.js:122 grey_"},
{(const void*)f2009, "roadview.js:348 ribs3"},
{(const void*)w2031, "roadview.js:388 function"},
{(const void*)f2165, "roadview.js:645 lum2"},
{(const void*)f2410, "nevadaview.js:101 relief"},
{(const void*)f2432, "nevadaview.js:130 flush2"},
{(const void*)w2533, "nevadaland.js:170 function"},
{(const void*)f2548, "nevadacanyon.js:43 side7"},
{(const void*)w2836, "asiaplaces.js:140 function"},
{(const void*)f2854, "africaplaces.js:69 capehouse"},
{(const void*)f2904, "floridaview.js:98 domes"},
{(const void*)f3148, "mooncity.js:143 hauliers"},
{(const void*)f3166, "mooncity.js:177 r"},
{(const void*)w3217, "mooncity.js:231 function"},
{(const void*)f3268, "moonlockview.js:51 live"},
{(const void*)f3530, "japantokyo.js:225 wetlight"},
{(const void*)f3559, "japantowns.js:31 posthouse"},
{(const void*)f3560, "japantowns.js:32 r"},
{(const void*)f3592, "japansights.js:64 school2"}, {(const void*)w3592, "japansights.js:64 school2"},
{(const void*)w3609, "japansights.js:90 function"},
{(const void*)f3779, "bridges.js:29 pier"},
{(const void*)w3815, "fans.js:60 function"},
{(const void*)f3887, "mend.js:22 line8"},
{(const void*)f3906, "stop.js:35 beam2"},
{(const void*)w3967, "form3.js:139 function"},
{(const void*)w4050, "form3.js:183 function"},
{(const void*)w4378, "solid.js:20 at"},
{(const void*)f4404, "solid.js:42 up6"},
{(const void*)f4406, "solid.js:43 bare6"},
{(const void*)f4412, "solid.js:48 put_"},
{(const void*)w4436, "solid.js:65 function"},
{(const void*)w4521, "solid.js:131 function"},
{(const void*)f4565, "traffic.js:33 eye2"},
{(const void*)f4590, "traffic.js:347 wallfront"},
{(const void*)f4637, "rows.js:6 rowsOf"},
{(const void*)f4745, "order.js:10 fun"}, {(const void*)w4745, "order.js:10 fun"},
{(const void*)w4761, "garage.js:12 function"},
{(const void*)w4765, "ground.js:29 function"},
{(const void*)f4784, "radio.js:21 programme"},
{(const void*)f4814, "builder.js:30 on13"},
{(const void*)w4867, "builder.js:15 function"},
{(const void*)w4966, "story.js:588 keeps"},
{(const void*)w4979, "career.js:179 function"},
{(const void*)f4992, "career.js:266 R3"},
{(const void*)w5036, "career.js:413 function"},
{(const void*)w5151, "career.js:857 function"},
{(const void*)w5161, "career.js:886 work"},
{(const void*)w5167, "career.js:887 function"},
{(const void*)w5170, "career.js:898 function"},
{(const void*)w5205, "career.js:931 function"},
{(const void*)w5260, "shoprudy.js:34 function"},
{(const void*)w5363, "shopollie.js:53 function"},
{(const void*)w5380, "shopollie.js:66 function"},
{(const void*)w5497, "shophome.js:54 function"},
{(const void*)w5565, "shopshed.js:30 function"},
{(const void*)w5651, "shopshed.js:226 fx"},
{(const void*)w5692, "shopshed.js:263 function"},
{(const void*)w5699, "shopshed.js:272 function"},
{(const void*)w5712, "shopshed.js:280 function"},
{(const void*)w5798, "shopacts.js:62 draw"},
{(const void*)f5996, "storynear.js:89 crease"},
{(const void*)w6041, "main.js:186 function"},
{(const void*)f6075, "main.js:471 fuelOff"},
{(const void*)w6311, "dials2.js:137 max"},
{(const void*)w6335, "dials2.js:198 back"},
{(const void*)w6364, "dials2.js:276 function"},
{(const void*)w6410, "dials2.js:381 back"},
{(const void*)w6478, "dials.js:80 rect"},
{(const void*)w6498, "dials.js:110 A"},
{(const void*)w6601, "dials.js:313 live"},
{(const void*)f6640, "dials.js:387 hole5"},
{(const void*)w6648, "dials.js:402 live"},
{(const void*)w6657, "dials.js:408 function"},
{(const void*)w6734, "dials.js:541 function"},
{(const void*)f6749, "dials.js:580 fits3"},
{(const void*)w6768, "clocks.js:21 v"},
{(const void*)w6798, "clocks.js:118 function"},
{(const void*)w6807, "clocks.js:201 norm"},
{(const void*)w6881, "clocks.js:321 function"},
{(const void*)w6973, "roadshape.js:43 known"},
{(const void*)w7001, "motion.js:95 open"},
{(const void*)w7244, "germanydom.js:21 function"},
{(const void*)w7281, "germanydom.js:93 oldmarket"},
{(const void*)w7324, "alpsview.js:70 gondola"},
{(const void*)w7567, "germanyland.js:173 function"},
{(const void*)w7708, "roadcars.js:5 P3"},
{(const void*)w7733, "roadcars.js:132 rgba"},
{(const void*)w7927, "roadhand.js:23 ask"},
{(const void*)w7941, "roadhand.js:64 do"},
{(const void*)w8045, "figure.js:14 pocket"},
{(const void*)w8108, "figure.js:78 punch"},
{(const void*)w8201, "wildkin.js:25 function"},
{(const void*)w8259, "roadside.js:70 function"},
{(const void*)w8288, "roadyard.js:31 tight"},
{(const void*)w8482, "stationplays.js:14 bark"},
{(const void*)g8494, "stationplays.js:76 function"}, {(const void*)w8494, "stationplays.js:76 function"},
{(const void*)g8625, "stationlife.js:96 wait"}, {(const void*)w8625, "stationlife.js:96 wait"},
{(const void*)w8654, "stationlife.js:122 near3"},
{(const void*)w8840, "roadsky.js:75 helicopter"},
{(const void*)w8845, "africabeasts.js:9 dots"},
{(const void*)w8872, "roadherd.js:52 function"},
{(const void*)w9013, "carart.js:1343 function"},
{(const void*)w9018, "carart.js:1348 racer"},
{(const void*)w9072, "shopthings.js:1 mix"},
{(const void*)f9147, "roadage.js:92 lanes2"},
{(const void*)w9180, "roadage.js:144 function"},
{(const void*)w9182, "roadage.js:149 function"},
{(const void*)w9220, "cloudpaint.js:119 arc"},
{(const void*)w9253, "cloudpaint.js:180 rad"},
{(const void*)w9309, "weather.js:82 begin"},
{(const void*)w9351, "wild.js:39 launch"},
{(const void*)w9355, "wild.js:52 umbrella"},
{(const void*)w9373, "wild.js:78 things"},
{(const void*)w9438, "weatherview.js:59 puff"},
{(const void*)w9467, "weatherview.js:114 mirror"},
{(const void*)w9661, "roaddust.js:16 constructor"},
{(const void*)w9822, "alpssights.js:33 romanchurch"},
{(const void*)f9951, "alpsland.js:27 r"},
{(const void*)w9979, "alpsregions.js:5 snowy2"},
{(const void*)w9983, "alpsregions.js:5 bath"},
{(const void*)w10363, "nevadathird.js:4 dusk3"},
{(const void*)w10418, "nevadasights.js:47 function"},
{(const void*)w10439, "nevadasights.js:75 school"},
{(const void*)w10605, "nevadalittles.js:107 swimmers"},
{(const void*)w10660, "nevadalittles.js:171 irrigator"},
{(const void*)w10755, "nevada.js:57 species"},
{(const void*)w10806, "africaplants.js:32 jacaranda"},
{(const void*)w10988, "africaview.js:49 hippos"},
{(const void*)w11095, "africamarket.js:25 function"},
{(const void*)w11143, "asiaview.js:11 pen5"},
{(const void*)w11282, "asiaview.js:352 fallen"},
{(const void*)w11409, "asiaplaces.js:241 latex"},
{(const void*)w11452, "africaplaces.js:126 fishercots"},
{(const void*)w11492, "africaplaces.js:168 desertwell"},
{(const void*)w11590, "africa.js:97 species"},
{(const void*)w11743, "floridaview.js:17 swim"},
{(const void*)w11778, "floridaview.js:137 pier"},
{(const void*)w11815, "floridaview.js:185 function"},
{(const void*)w12012, "floridaplaces.js:202 glassboats"},
{(const void*)w12083, "floridaplaces.js:268 paddleboards"},
{(const void*)w12120, "floridacity.js:23 function"},
{(const void*)w12182, "florida.js:76 function"},
{(const void*)w12266, "moonstamp.js:33 kept"},
{(const void*)w12269, "moonstamp.js:50 roofing"},
{(const void*)w12492, "moonlockview.js:20 vents"},
{(const void*)w12497, "moonlockview.js:25 door"},
{(const void*)w12513, "moonlockview.js:73 quad"},
{(const void*)w12578, "moonstation.js:70 room"},
{(const void*)w12596, "dreamview.js:8 small8"},
{(const void*)w12628, "dreamview.js:118 bigdig"},
{(const void*)w12658, "dreamview.js:163 oldcar"},
{(const void*)w12659, "dreamview.js:163 function"},
{(const void*)w12675, "dream.js:17 laid"},
{(const void*)w12697, "japankit.js:16 susuki"},
{(const void*)w12769, "japankit.js:187 fadeAt"},
{(const void*)w12772, "japantokyo.js:7 mod2"},
{(const void*)w12895, "japanplaces.js:59 seatorii"},
{(const void*)w12899, "japanplaces.js:63 function"},
{(const void*)w12904, "japanplaces.js:69 waterwheel"},
{(const void*)w12918, "japanplaces.js:80 footbath"},
{(const void*)w12961, "japanlittles.js:40 bump"},
{(const void*)w13060, "japanlittles.js:141 cyclists"},
{(const void*)w13122, "japan.js:32 alp"},
{(const void*)w13286, "sites.js:15 function"},
{(const void*)w13349, "sites.js:98 bus"},
{(const void*)w13373, "sites.js:134 drums"},
{(const void*)w13474, "backs.js:4 own5"},
{(const void*)f13631, "moon.js:126 stopNear"}, {(const void*)w13631, "moon.js:126 stopNear"},
{(const void*)w13713, "moon.js:161 function"},
{(const void*)w13755, "moon.js:200 crowd"},
{(const void*)w13867, "lineup.js:25 call"},
{(const void*)w13945, "scene.js:29 function"},
{(const void*)w13979, "scene.js:84 function"},
{(const void*)w13982, "scene.js:93 lot"},
{(const void*)w14061, "scene.js:139 function"},
{(const void*)w14120, "scene.js:194 plant"},
{(const void*)w14191, "scene.js:295 land"},
{(const void*)f14215, "scene.js:326 shade8"},
{(const void*)w14296, "skin.js:6 function"},
{(const void*)w14314, "traffic.js:8 function"},
{(const void*)w14333, "traffic.js:41 wipe2"},
{(const void*)w14363, "traffic.js:126 nose"},
{(const void*)w14418, "traffic.js:236 function"},
{(const void*)w14474, "traffic.js:312 back"},
{(const void*)w14513, "traffic.js:401 back"},
{(const void*)w14603, "traffic.js:544 mirrorglass"},
{(const void*)w14798, "young.js:20 pane5"},
{(const void*)w14807, "young.js:32 limb4"},
{(const void*)w14847, "young.js:418 dash"},
{(const void*)w14943, "street.js:416 function"},
{(const void*)w15206, "hoods.js:54 draw"},
{(const void*)w15253, "ends.js:4 hex7"},
{(const void*)w15269, "out.js:17 function"},
{(const void*)w15278, "out.js:22 function"},
{(const void*)w15290, "out.js:36 at9"},
{(const void*)w15301, "out.js:52 aero"},
{(const void*)w15344, "mirror.js:5 function"},
{(const void*)w15388, "herd.js:9 function"},
{(const void*)w15443, "moonview.js:86 moves"},
{(const void*)w15461, "folk.js:30 function"},
{(const void*)w15512, "others.js:57 beam2"},
{(const void*)w15540, "rear.js:31 css6"},
{(const void*)w15546, "hall.js:3 put4"},
{(const void*)f15623, "view.js:90 all6"},
{(const void*)w15779, "cars2.js:15 door"},
{(const void*)w15841, "glass.js:3 clamp15"},
{(const void*)w15987, "scene.js:398 function"},
{(const void*)w16062, "scene.js:671 sparks"},
{(const void*)f16182, "strip.js:57 gate3"},
{(const void*)w16237, "profile.js:17 function"},
{(const void*)w16295, "garage.js:87 saw"},
{(const void*)w16325, "crowd.js:67 function"},
{(const void*)w16427, "surroundlife.js:15 function"},
{(const void*)w16540, "surroundlife.js:133 function"},
{(const void*)w16549, "surroundlife.js:143 function"},
{(const void*)w16586, "surroundlife.js:182 function"},
{(const void*)w16606, "surroundlife.js:200 function"},
{(const void*)w16625, "surroundlife.js:210 function"},
{(const void*)w16660, "surround.js:49 function"},
{(const void*)w16824, "surround.js:227 call"},
{(const void*)w16908, "station.js:107 C6"},
{(const void*)f16970, "station.js:217 G16"},
{(const void*)w16994, "radio.js:34 function"},
{(const void*)w17000, "radio.js:40 step"},
{(const void*)w17055, "announcer.js:70 function"},
{(const void*)w17228, "venue.js:66 grade"},
{(const void*)f17253, "venue.js:108 lamp8"},
{(const void*)w17283, "venue.js:147 function"},
{(const void*)w17322, "roaddock.js:17 wish"},
{(const void*)w17342, "roadaid.js:14 step"},
{(const void*)w17384, "tour.js:53 function"},
{(const void*)w17402, "tour.js:79 clad"},
{(const void*)w17526, "pad.js:57 letGo"},
{(const void*)w17594, "story.js:100 with"},
{(const void*)w17603, "story.js:115 tease"},
{(const void*)w17616, "story.js:135 log"},
{(const void*)w17702, "story.js:286 lines"},
{(const void*)w17711, "story.js:305 then"},
{(const void*)w17718, "story.js:318 ask"},
{(const void*)w17762, "story.js:386 log"},
{(const void*)w17782, "story.js:425 act"},
{(const void*)w17841, "career.js:14 r3"},
{(const void*)w18051, "career.js:493 text"},
{(const void*)w18059, "career.js:496 function"},
{(const void*)w18105, "career.js:550 week"},
{(const void*)w18125, "career.js:557 function"},
{(const void*)w18315, "career.js:999 function"},
{(const void*)w18407, "career.js:1047 function"},
{(const void*)w18443, "careerrun.js:25 race"},
{(const void*)f18461, "careerrun.js:62 add10"},
{(const void*)w18500, "shoprudy.js:1 still"},
{(const void*)w18566, "shopcar.js:34 function"},
{(const void*)w18598, "shopmarta.js:43 function"},
{(const void*)w18630, "shopollie.js:1 LIVE"},
{(const void*)w18709, "shopollie.js:85 function"},
{(const void*)w18724, "shopollie.js:104 function"},
{(const void*)w18883, "shopdrive.js:61 function"},
{(const void*)w18979, "shophome.js:98 function"},
{(const void*)w19090, "shopshed.js:72 function"},
{(const void*)w19097, "shopshed.js:81 still"},
{(const void*)w19123, "shopshed.js:107 offer"},
{(const void*)w19126, "shopshed.js:109 function"},
{(const void*)w19160, "shopshed.js:178 backseat"},
{(const void*)w19241, "shoplife.js:25 function"},
{(const void*)w19268, "shoplife.js:34 at"},
{(const void*)w19340, "shoplife.js:57 function"},
{(const void*)w19355, "shopvoice.js:44 part"},
{(const void*)w19396, "shopsound.js:36 tune"},
{(const void*)w19444, "shop.js:47 function"},
{(const void*)w19539, "shopview.js:22 room"},
{(const void*)w19588, "shopdeal.js:47 back"},
{(const void*)w19666, "shopfilm.js:37 sound"},
{(const void*)w19678, "shopfilm.js:44 engine"},
{(const void*)w19682, "shopfilm.js:55 walkRound"},
{(const void*)w19752, "firstplaces.js:118 lit"},
{(const void*)w19784, "firstevening.js:7 st2"},
{(const void*)w19788, "firstevening.js:26 function"},
{(const void*)w19819, "firstevening.js:76 engine"},
{(const void*)w19845, "firstevening.js:142 plant"},
{(const void*)w19886, "firstevening.js:179 function"},
{(const void*)w19910, "tin.js:16 function"},
{(const void*)w20134, "weekcard.js:137 dog"},
{(const void*)w20156, "weekcard.js:150 live"},
{(const void*)w20191, "weekcard.js:175 function"},
{(const void*)w20217, "weekcard.js:191 function"},
{(const void*)w20267, "storyart.js:34 clockface"},
{(const void*)w20366, "storyart.js:105 towerin"},
{(const void*)w20411, "storyart.js:130 live"},
{(const void*)w20483, "storyart.js:171 function"},
{(const void*)w20556, "storyart.js:198 function"},
{(const void*)w20627, "storyart.js:223 function"},
{(const void*)w20759, "careerview.js:112 function"},
{(const void*)w20797, "careerview.js:162 reveal"},
{(const void*)w20818, "careerview.js:182 function"},
{(const void*)w20871, "careerview.js:243 function"},
{(const void*)w21054, "main.js:285 power"},
{(const void*)w21066, "main.js:288 walk4"},
{(const void*)w21071, "main.js:291 easy"},
{(const void*)w21121, "main.js:326 function"},
{(const void*)w21225, "main.js:412 function"},
{(const void*)w21293, "main.js:479 talk"},
{(const void*)endOf16, nullptr}};
extern const size_t PLACED16 = sizeof PLACES16 / sizeof(Place);
