#include "game.hpp"
// function 9991
Value w93(const Call& c) { (void)c;   const Value cx_7621 = c.fn->held_()[0]; const Value cy_7622 = c.fn->held_()[1]; Box* y02_7606 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value leafy_7602 = c.fn->held_()[3];  const Value t926 = listOf(c[0]); Value x_7624 = element(t926, 0.0); Value y_7625 = element(t926, 1.0); 
{ double q2_7626 = 1.0;
for (; (q2_7626 > 0.3); (void)(q2_7626 = (q2_7626 - 0.22))) {
{
Value u_7627 = add(cx_7621, Value(({ double t928 = (num(x_7624) - num(cx_7621)); (t928 * q2_7626); }))); Value v_7628 = add(cy_7622, Value(({ double t929 = (num(y_7625) - num(cy_7622)); (t929 * q2_7626); })));
if (truthy(f89(u_7627, v_7628, y02_7606, leafy_7602))) {
return listed({u_7627, v_7628});
}
}
} }
return listed({cx_7621, cy_7622});
}
// col 10388
Value f129(Value q2_7936, Value mat5_7925) { 
return (equal(Value(kindOf(q2_7936)), TX(100)) ? q2_7936 : ({ const Value t1186[] = {q2_7936}; call(mat5_7925, undefined, t1186, uint32_t(1)); }));
}
Value w129(const Call& c) { (void)c; const Value mat5_7925 = c.fn->held_()[0]; return Value(f129(c[0], mat5_7925)); }
// function 19600
Value w437(const Call& c) { (void)c;     Value p_10020 = c[0]; Value q2_10021 = c[1]; 
return Value(({ Value t5306 = get(p_10020, NM(77), SITE(3408)); (num(t5306) - num(get(q2_10021, NM(77), SITE(3409)))); }));
}
// go4 25266
Value f546(Value l_10932, double W8_10933, Value col_10934, Value c2_10809) { 
(void)({ const Value t7441 = c2_10809; invoke(t7441, NM(159), SITE(5052), nullptr, uint32_t(0)); });
(void)({ const Value t7442 = l_10932; ({ const Value t7443[] = {Value(function(w547, "", 2, {c2_10809}, 2))}; invoke(t7442, NM(21), SITE(5053), t7443, uint32_t(1)); }); });
(void)({ const Value t7444 = col_10934; set(c2_10809, NM(158), t7444, SITE(5054)); t7444; });
(void)({ const double t7445 = W8_10933; set(c2_10809, NM(162), Value(t7445), SITE(5055)); t7445; });
(void)({ const Value t7446 = c2_10809; invoke(t7446, NM(163), SITE(5056), nullptr, uint32_t(0)); });
return undefined;
}
// ball 25756
Value w602(const Call& c) { (void)c;   const Value disc_10981 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3]; const Value o_10983 = c.fn->held_()[4];   
return ({ const Value t7953[] = {add(x_10985, Value(0.06)), add(y_10986, Value(0.02)), Value(0.11), ({ const Value t7954[] = {({ const Value t7955 = get(o_10983, NM(149), SITE(5344)); truthy(t7955) ? t7955 : TX(384); })}; call(tint4_10977, undefined, t7954, uint32_t(1)); })}; call(disc_10981, undefined, t7953, uint32_t(4)); });
}
// cuffs 25816
Value w617(const Call& c) { (void)c;   const Value disc_10981 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3];   
(void)({ const Value t8017[] = {add(x_10985, Value(0.05)), y_10986, Value(0.04), ({ const Value t8018[] = {TX(395)}; call(tint4_10977, undefined, t8018, uint32_t(1)); })}; call(disc_10981, undefined, t8017, uint32_t(4)); });
return undefined;
}
// kin 26212
Value f653(Value c2_11066_p, Value name_11067, Value x_11068, Value y_11069, Value m0_11070, Value o_11071) { Globals& G = *now_; Box* c2_11066 = box(c2_11066_p); if (missing(o_11071)) o_11071 = Value(object()); 
Value q2_11072 = ({ const Value t8229[] = {element(G.KIN_897, name_11067)}; call(G.build_911, undefined, t8229, uint32_t(1)); }); Value S37_11073 = get(q2_11072, NM(77), SITE(5387)); double k_11074 = 1.0; double m3_11075 = (((num(m0_11070) * num(({ const Value t8230 = get(o_11071, NM(135), SITE(5388)); truthy(t8230) ? t8230 : Value(1.0); }))) * num(S37_11073)) * k_11074); double px3_11076 = m3_11075; bool young_11077 = less(({ const Value t8231 = get(o_11071, NM(135), SITE(5389)); truthy(t8231) ? t8231 : Value(1.0); }), Value(0.75), 0); Value id_11078 = ({ const Value t8232[] = {o_11071}; call(G.seedOf_906, undefined, t8232, uint32_t(1)); }); Value T4_11079 = ({ const Value t8234 = get(o_11071, NM(123), SITE(5390)); !t8234.none() ? t8234 : Value((num(({ const Value t8233 = get(o_11071, NM(754), SITE(5391)); truthy(t8233) ? t8233 : Value(0.0); })) / 1.4)); }); bool step4_11080 = ({ Value t8235 = get(o_11071, NM(111), SITE(5392)); !equal(t8235, ({ 0.0; undefined; })); }); bool fine_11081 = (px3_11076 > 19.0); bool near13_11082 = (px3_11076 > 30.0); bool close3_11083 = (px3_11076 > 48.0); double lw_11084 = (num(({ const Value t8236 = get(o_11071, NM(4), SITE(5393)); truthy(t8236) ? t8236 : Value(0.8); })) / m3_11075); Value line8_11085 = ({ const Value t8237 = get(o_11071, NM(48), SITE(5394)); truthy(t8237) ? t8237 : G.INK_912; }); Value suit2_11086 = get(o_11071, NM(641), SITE(5395));
Value coat3_11087 = ({ const Value t8243 = ({ const bool t8238 = !truthy(suit2_11086); !t8238 ? Value(t8238) : get(o_11071, NM(291), SITE(5396)); }); !truthy(t8243) ? t8243 : ({ Value t8242 = get(q2_11072, NM(755), SITE(5397)); element(t8242, ({ const Value t8239[] = {Value(({ Value t8241 = ({ const Value t8240[] = {id_11078, Value(41.0)}; call(G.hash_224, undefined, t8240, uint32_t(2)); }); (num(t8241) * num(lengthOf(get(q2_11072, NM(755), SITE(5398)), SITE(5399)))); }))}; call(G.floor_874, undefined, t8239, uint32_t(1)); })); }); }); Value given3_11088 = ({ const Value t8244 = get(o_11071, NM(756), SITE(5400)); truthy(t8244) ? t8244 : Value(!truthy(coat3_11087)); }); Value base10_11089 = (truthy(given3_11088) ? get(o_11071, NM(161), SITE(5401)) : ({ const Value t8245 = o_11071; ({ const Value t8246[] = {element(coat3_11087, 0.0)}; invoke(t8245, NM(291), SITE(5402), t8246, uint32_t(1)); }); })); Value pat_11090 = (truthy(suit2_11086) ? TX(2) : element(({ const Value t8251 = coat3_11087; truthy(t8251) ? t8251 : ({ Value t8250 = get(q2_11072, NM(755), SITE(5403)); element(t8250, ({ const Value t8247[] = {Value(({ Value t8249 = ({ const Value t8248[] = {id_11078, Value(41.0)}; call(G.hash_224, undefined, t8248, uint32_t(2)); }); (num(t8249) * num(lengthOf(get(q2_11072, NM(755), SITE(5404)), SITE(5405)))); }))}; call(G.floor_874, undefined, t8247, uint32_t(1)); })); }); }), 2.0)); Value other2_11091 = (truthy(suit2_11086) ? base10_11089 : (truthy(given3_11088) ? ({ const Value t8256 = get(o_11071, NM(757), SITE(5406)); truthy(t8256) ? t8256 : ({ const Value t8252[] = {base10_11089, (less(({ Value t8255 = element(({ const Value t8253[] = {base10_11089}; call(G.rgb3_878, undefined, t8253, uint32_t(1)); }), 0.0); add(t8255, element(({ const Value t8254[] = {base10_11089}; call(G.rgb3_878, undefined, t8254, uint32_t(1)); }), 1.0)); }), Value(260.0), 1) ? TX(441) : TX(442)), Value(0.6)}; call(G.blend3_880, undefined, t8252, uint32_t(3)); }); }) : ({ const Value t8257 = o_11071; ({ const Value t8258[] = {element(coat3_11087, 1.0)}; invoke(t8257, NM(291), SITE(5407), t8258, uint32_t(1)); }); }))); Value hcol_11092 = (truthy(suit2_11086) ? ({ const Value t8259 = get(o_11071, NM(541), SITE(5408)); truthy(t8259) ? t8259 : base10_11089; }) : (truthy(get(q2_11072, NM(758), SITE(5410))) ? other2_11091 : (truthy(({ const bool t8261 = equal(pat_11090, TX(443)); t8261 ? Value(t8261) : ({ const bool t8260 = equal(pat_11090, TX(444)); !t8260 ? Value(t8260) : get(q2_11072, NM(139), SITE(5409)); }); })) ? other2_11091 : base10_11089))); Value ink_11093 = ({ const Value t8262[] = {base10_11089, TX(445), Value(0.82)}; call(G.blend3_880, undefined, t8262, uint32_t(3)); }); Value pale2_11094 = ({ const Value t8263[] = {base10_11089, TX(446), Value(0.55)}; call(G.blend3_880, undefined, t8263, uint32_t(3)); });
Value L42_11095 = (truthy(({ const Value t8273 = G.DARKLEG_909; ({ const Value t8274[] = {pat_11090}; invoke(t8273, NM(57), SITE(5417), t8274, uint32_t(1)); }); })) ? ({ const Value t8264[] = {base10_11089, (equal(pat_11090, TX(449)) ? TX(447) : TX(448)), Value((equal(pat_11090, TX(449)) ? 0.25 : 0.72))}; call(G.blend3_880, undefined, t8264, uint32_t(3)); }) : (truthy(({ const Value t8271 = G.PALELEG_910; ({ const Value t8272[] = {pat_11090}; invoke(t8271, NM(57), SITE(5416), t8272, uint32_t(1)); }); })) ? ((equal(pat_11090, TX(451)) || equal(pat_11090, TX(452))) ? (({ Value t8267 = element(({ const Value t8265[] = {base10_11089}; call(G.rgb3_878, undefined, t8265, uint32_t(1)); }), 0.0); less(t8267, element(({ const Value t8266[] = {other2_11091}; call(G.rgb3_878, undefined, t8266, uint32_t(1)); }), 0.0), 1); }) ? base10_11089 : other2_11091) : (equal(pat_11090, TX(450)) ? pale2_11094 : other2_11091)) : (truthy(get(q2_11072, NM(759), SITE(5415))) ? (truthy(get(o_11071, NM(291), SITE(5414))) ? ({ const Value t8268 = o_11071; ({ const Value t8269[] = {get(q2_11072, NM(759), SITE(5411))}; invoke(t8268, NM(291), SITE(5412), t8269, uint32_t(1)); }); }) : ({ const Value t8270[] = {base10_11089, get(q2_11072, NM(759), SITE(5413)), Value(0.85)}; call(G.blend3_880, undefined, t8270, uint32_t(3)); })) : (equal(pat_11090, TX(453)) ? other2_11091 : base10_11089))));
Value calm2_11096 = ({ const Value t8276 = ({ const Value t8275 = get(o_11071, NM(760), SITE(5418)); truthy(t8275) ? t8275 : Value(!fine_11081); }); truthy(t8276) ? t8276 : Value(step4_11080); }); Value look7_11097 = (truthy(({ const Value t8282 = ({ const Value t8281 = ({ const Value t8280 = ({ const Value t8279 = get(q2_11072, NM(758), SITE(5420)); truthy(t8279) ? t8279 : calm2_11096; }); truthy(t8280) ? t8280 : Value((less(get(o_11071, NM(761), SITE(5421)), Value(0.3), 1) && !truthy(get(o_11071, NM(91), SITE(5422))))); }); truthy(t8281) ? t8281 : get(o_11071, NM(645), SITE(5423)); }); truthy(t8282) ? t8282 : get(o_11071, NM(762), SITE(5424)); })) ? Value(0.0) : ({ const Value t8278 = get(o_11071, NM(91), SITE(5419)); !t8278.none() ? t8278 : ({ const Value t8277[] = {T4_11079, id_11078, Value(9.7), Value(0.42), Value(0.2), Value(0.62), Value(0.035), Value(1.0)}; call(G.spell_905, undefined, t8277, uint32_t(8)); }); })); Value itch_11098 = (truthy(({ const Value t8289 = ({ const Value t8288 = ({ const Value t8287 = ({ const Value t8286 = ({ const Value t8285 = ({ const bool t8284 = !truthy(calm2_11096); !t8284 ? Value(t8284) : get(q2_11072, NM(763), SITE(5425)); }); !truthy(t8285) ? t8285 : Value(!truthy(get(o_11071, NM(761), SITE(5426)))); }); !truthy(t8286) ? t8286 : Value(!truthy(get(o_11071, NM(764), SITE(5427)))); }); !truthy(t8287) ? t8287 : Value(!truthy(get(o_11071, NM(645), SITE(5428)))); }); !truthy(t8288) ? t8288 : Value(!truthy(get(o_11071, NM(762), SITE(5429)))); }); !truthy(t8289) ? t8289 : Value(less(look7_11097, Value(0.01), 0)); })) ? ({ const Value t8283[] = {T4_11079, id_11078, Value(31.0), Value(0.3), Value(0.3), Value(0.42), Value(0.02), Value(2.0)}; call(G.spell_905, undefined, t8283, uint32_t(8)); }) : Value(0.0));
bool blink2_11099 = (near13_11082 && (Jmod(({ double t8290 = (num(T4_11079) * 0.29); (t8290 + (num(id_11078) * 0.173)); }), 1.0) < 0.034)); Value chew_11100 = (truthy(({ const Value t8295 = ({ const bool t8292 = (near13_11082 && !step4_11080); !t8292 ? Value(t8292) : get(q2_11072, NM(765), SITE(5430)); }); !truthy(t8295) ? t8295 : ({ const Value t8294 = get(o_11071, NM(761), SITE(5431)); truthy(t8294) ? t8294 : Value(less(({ const Value t8293[] = {T4_11079, id_11078, Value(23.0), Value(0.7), Value(0.05), Value(0.95), Value(0.01), Value(3.0)}; call(G.spell_905, undefined, t8293, uint32_t(8)); }), Value(0.5), 1)); }); })) ? ({ const Value t8291[] = {add(Value((num(T4_11079) * 8.6)), id_11078)}; call(G.sin3_866, undefined, t8291, uint32_t(1)); }) : Value(0.0)); double flick3_11101 = (near13_11082 ? ({ Value t8298 = ({ const Value t8296[] = {T4_11079, id_11078, Value(3.1), Value(0.4), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_905, undefined, t8296, uint32_t(8)); }); (num(t8298) * num(({ const Value t8297[] = {Value((num(T4_11079) * 34.0))}; call(G.sin3_866, undefined, t8297, uint32_t(1)); }))); }) : 0.0); double flick22_11102 = (near13_11082 ? ({ Value t8301 = ({ const Value t8299[] = {T4_11079, id_11078, Value(4.3), Value(0.35), Value(0.5), Value(0.62), Value(0.03), Value(5.0)}; call(G.spell_905, undefined, t8299, uint32_t(8)); }); (num(t8301) * num(({ const Value t8300[] = {Value((num(T4_11079) * 31.0))}; call(G.sin3_866, undefined, t8300, uint32_t(1)); }))); }) : 0.0); double breath_11103 = (near13_11082 ? (num(({ const Value t8302[] = {add(Value((num(T4_11079) * 1.7)), id_11078)}; call(G.sin3_866, undefined, t8302, uint32_t(1)); })) * 0.006) : 0.0);
(void)({ const Value t8303 = c2_11066->v; invoke(t8303, NM(31), SITE(5432), nullptr, uint32_t(0)); });
(void)({ const Value t8304 = c2_11066->v; ({ const Value t8305[] = {x_11068, y_11069}; invoke(t8304, NM(180), SITE(5433), t8305, uint32_t(2)); }); });
if (truthy(get(o_11071, NM(169), SITE(5434)))) {
(void)({ const Value t8306 = c2_11066->v; ({ const Value t8307[] = {Value((-num(get(o_11071, NM(169), SITE(5435)))))}; invoke(t8306, NM(556), SITE(5436), t8307, uint32_t(1)); }); });
}
(void)({ const Value t8308 = c2_11066->v; ({ const Value t8309[] = {Value((num(({ const Value t8310 = get(o_11071, NM(114), SITE(5437)); truthy(t8310) ? t8310 : Value(1.0); })) * m3_11075)), Value((-m3_11075))}; invoke(t8308, NM(155), SITE(5438), t8309, uint32_t(2)); }); });
(void)({ Value t8313 = c2_11066->v; ({ const Value t8312 = ({ const Value t8311 = TX(82); set(c2_11066->v, NM(157), t8311, SITE(5439)); t8311; }); set(t8313, NM(156), t8312, SITE(5440)); t8312; }); });
Value al_11104 = get(c2_11066->v, NM(45), SITE(5441)); Value eat_11105 = ({ const Value t8314[] = {({ const Value t8315 = get(o_11071, NM(761), SITE(5442)); truthy(t8315) ? t8315 : Value(0.0); })}; call(G.clamp4_220, undefined, t8314, uint32_t(1)); });
double ph_11106 = (step4_11080 ? ({ Value t8316 = get(o_11071, NM(111), SITE(5443)); (num(t8316) / G.TAU16_865); }) : 0.0); Value leap3_11107 = ({ const Value t8317 = get(o_11071, NM(490), SITE(5444)); truthy(t8317) ? t8317 : Value(0.0); }); Value g_11108 = (truthy(get(o_11071, NM(336), SITE(5446))) ? (truthy(({ const Value t8318 = get(q2_11072, NM(766), SITE(5445)); !truthy(t8318) ? t8318 : Value((px3_11076 > 0.0)); })) ? TX(454) : TX(455)) : TX(62)); const Value t8319 = listOf(element(G.GAITS_899, g_11108)); Value OFF5_11109 = element(t8319, 0.0); Value duty_11110 = element(t8319, 1.0); double bob_11111 = (step4_11080 ? ({ double t8321 = (truthy(get(o_11071, NM(336), SITE(5447))) ? 0.035 : 0.012); (t8321 * num(({ const Value t8320[] = {Value(((ph_11106 * G.TAU16_865) * 2.0))}; call(G.sin3_866, undefined, t8320, uint32_t(1)); }))); }) : breath_11103); double down5_11112 = (truthy(get(o_11071, NM(764), SITE(5448))) ? 1.0 : 0.0); double drop3_11113 = (truthy(down5_11112) ? ({ double t8323 = (num(({ const Value t8322[] = {element(get(q2_11072, NM(548), SITE(5449)), 1.0), element(get(q2_11072, NM(767), SITE(5450)), 1.0)}; call(G.min3_868, undefined, t8322, uint32_t(2)); })) - 0.13); (t8323 - num(element(get(q2_11072, NM(768), SITE(5451)), 2.0))); }) : 0.0);
double rise_11114 = ({ Value t8326 = ({ const Value t8324 = get(o_11071, NM(380), SITE(5452)); truthy(t8324) ? t8324 : Value(0.0); }); (num(t8326) / (num(S37_11073) * num(({ const Value t8325 = get(o_11071, NM(135), SITE(5453)); truthy(t8325) ? t8325 : Value(1.0); })))); }); Value sit2_11115 = ({ const Value t8327 = get(o_11071, NM(769), SITE(5454)); truthy(t8327) ? t8327 : Value(0.0); }); double tilt2_11116 = ({ double t8335 = ({ double t8332 = ({ double t8329 = (truthy(get(o_11071, NM(762), SITE(5456))) ? (0.5 * num(get(o_11071, NM(762), SITE(5455)))) : 0.0); (t8329 + (truthy(sit2_11115) ? (num(({ const Value t8328[] = {q2_11072}; call(G.sitAt_900, undefined, t8328, uint32_t(1)); })) * num(sit2_11115)) : 0.0)); }); (t8332 + (truthy(rise_11114) ? std::asin(num(({ const Value t8330[] = {Value(((rise_11114 * 0.82) / ({ Value t8331 = element(get(q2_11072, NM(767), SITE(5457)), 0.0); (num(t8331) - num(element(get(q2_11072, NM(548), SITE(5458)), 0.0))); }))), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t8330, uint32_t(3)); }))) : 0.0)); }); (t8335 + (truthy(({ const bool t8334 = step4_11080; !t8334 ? Value(t8334) : get(o_11071, NM(336), SITE(5459)); })) ? (0.05 * num(({ const Value t8333[] = {Value(((ph_11106 * G.TAU16_865) + 0.6))}; call(G.sin3_866, undefined, t8333, uint32_t(1)); }))) : 0.0)); }); Value px0_11117 = (truthy(({ const Value t8336 = get(o_11071, NM(762), SITE(5462)); truthy(t8336) ? t8336 : sit2_11115; })) ? element(get(q2_11072, NM(767), SITE(5460)), 0.0) : element(get(q2_11072, NM(548), SITE(5461)), 0.0)); Value py0_11118 = (truthy(({ const Value t8337 = get(o_11071, NM(762), SITE(5465)); truthy(t8337) ? t8337 : sit2_11115; })) ? element(get(q2_11072, NM(767), SITE(5463)), 1.0) : element(get(q2_11072, NM(548), SITE(5464)), 1.0)); Value ct_11119 = ({ const Value t8338[] = {Value(tilt2_11116)}; call(G.cos3_867, undefined, t8338, uint32_t(1)); }); Value st4_11120 = ({ const Value t8339[] = {Value(tilt2_11116)}; call(G.sin3_866, undefined, t8339, uint32_t(1)); });
Value R3_11121 = Value(function(w654, "R3", 2, {px0_11117, py0_11118, ct_11119, st4_11120, Value(drop3_11113), Value(bob_11111)}, 2)); Value hip_11122 = ({ Arr* t8340 = array(1); spread(t8340, get(q2_11072, NM(548), SITE(5466))); const Value t8340r = call(R3_11121, undefined, t8340->a, uint32_t(t8340->n)); keep(t8340); t8340r; }); Value elb_11123 = ({ Arr* t8341 = array(1); spread(t8341, get(q2_11072, NM(767), SITE(5467))); const Value t8341r = call(R3_11121, undefined, t8341->a, uint32_t(t8341->n)); keep(t8341); t8341r; });
Value legs_11124 = ({ const Value t8342 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t8343[] = {Value(function(w655, "", 1, {hip_11122, elb_11123, q2_11072, leap3_11107, Value(step4_11080), Value(ph_11106), OFF5_11109, o_11071, duty_11110, Value(down5_11112), Value(fine_11081), id_11078, Value(rise_11114), sit2_11115, itch_11098, T4_11079}, 2))}; invoke(t8342, NM(16), SITE(5468), t8343, uint32_t(1)); }); });
Value leg3_11125 = Value(function(w656, "leg3", 1, {Value(reinterpret_cast<uint64_t>(c2_11066), 0)}, 2));
double nod_11126 = ((step4_11080 && !truthy(get(q2_11072, NM(758), SITE(5469)))) ? (0.018 * num(({ const Value t8344[] = {Value((((ph_11106 * G.TAU16_865) * 2.0) + 0.8))}; call(G.sin3_866, undefined, t8344, uint32_t(1)); }))) : 0.0); Value W8_11127 = ({ Arr* t8345 = array(1); spread(t8345, get(q2_11072, NM(770), SITE(5470))); const Value t8345r = call(R3_11121, undefined, t8345->a, uint32_t(t8345->n)); keep(t8345); t8345r; }); Value C5_11128 = ({ Arr* t8346 = array(1); spread(t8346, get(q2_11072, NM(771), SITE(5471))); const Value t8346r = call(R3_11121, undefined, t8346->a, uint32_t(t8346->n)); keep(t8346); t8346r; }); Value N0_11129 = ({ Arr* t8347 = array(1); spread(t8347, get(q2_11072, NM(172), SITE(5472))); const Value t8347r = call(R3_11121, undefined, t8347->a, uint32_t(t8347->n)); keep(t8347); t8347r; }); Value Ny_11130 = element(get(q2_11072, NM(772), SITE(5473)), 1.0); double hs_11131 = (({ Value t8350 = ({ const Value t8348 = get(q2_11072, NM(30), SITE(5474)); truthy(t8348) ? t8348 : Value(1.0); }); (num(t8350) * num(({ const Value t8349 = get(q2_11072, NM(773), SITE(5475)); truthy(t8349) ? t8349 : Value(1.0); }))); }) * (young_11077 ? 1.24 : 1.0)); double tug_11132 = ((less(eat_11105, Value(0.6), 1) && !truthy(get(q2_11072, NM(758), SITE(5476)))) ? (0.02 * num(({ const Value t8351[] = {add(Value((num(T4_11079) * 3.1)), id_11078)}; call(G.sin3_866, undefined, t8351, uint32_t(1)); }))) : 0.0);
Value N8_11133 = listed({add(({ const Value t8352[] = {element(N0_11129, 0.0), add(element(get(q2_11072, NM(772), SITE(5477)), 0.0), Value((truthy(rise_11114) ? 0.02 : 0.0))), ({ const Value t8353[] = {eat_11105, Value(0.0), Value(1.0)}; call(G.ease_223, undefined, t8353, uint32_t(3)); })}; call(G.mix3_221, undefined, t8352, uint32_t(3)); }), Value(tug_11132)), ({ const Value t8354[] = {add(element(N0_11129, 1.0), Value(nod_11126)), add(Ny_11130, Value((truthy(rise_11114) ? (rise_11114 * 0.6) : 0.0))), eat_11105}; call(G.mix3_221, undefined, t8354, uint32_t(3)); })});
if ((less(eat_11105, Value(0.0), 1) && less(eat_11105, Value(1.0), 0))) {
(void)({ const Value t8355 = N8_11133; const Value t8356 = Value(0.0); const Value t8357 = element(t8355, t8356); const Value t8358 = add(t8357, Value((0.16 * num(({ const Value t8359[] = {Value((num(eat_11105) * num(G.PI4_875)))}; call(G.sin3_866, undefined, t8359, uint32_t(1)); }))))); put(t8355, t8356, t8358); t8358; });
}
if (truthy(sit2_11115)) {
{
(void)({ const Value t8360 = N8_11133; const Value t8361 = Value(0.0); const Value t8362 = element(t8360, t8361); const Value t8363 = add(t8362, Value(({ double t8364 = (0.14 * num(sit2_11115)); (t8364 * (1.0 - num(eat_11105))); }))); put(t8360, t8361, t8363); t8363; });
(void)({ const Value t8365 = N8_11133; const Value t8366 = Value(1.0); const Value t8367 = element(t8365, t8366); const double t8368 = (num(t8367) - ({ double t8369 = (0.06 * num(sit2_11115)); (t8369 * (1.0 - num(eat_11105))); })); put(t8365, t8366, Value(t8368)); t8368; });
}
}
if ((young_11077 && !truthy(eat_11105))) {
(void)({ const Value t8370 = N8_11133; const Value t8371 = Value(1.0); const Value t8372 = element(t8370, t8371); const double t8373 = (num(t8372) - 0.04); put(t8370, t8371, Value(t8373)); t8373; });
}
if (truthy(itch_11098)) {
{
(void)({ const Value t8374 = N8_11133; const Value t8375 = Value(0.0); const Value t8376 = element(t8374, t8375); const double t8377 = (num(t8376) - (0.22 * num(itch_11098))); put(t8374, t8375, Value(t8377)); t8377; });
(void)({ const Value t8378 = N8_11133; const Value t8379 = Value(1.0); const Value t8380 = element(t8378, t8379); const double t8381 = (num(t8380) - (0.18 * num(itch_11098))); put(t8378, t8379, Value(t8381)); t8381; });
}
}
if (truthy(({ const double t8382 = down5_11112; !truthy(t8382) ? Value(t8382) : Value(less(eat_11105, Value(0.5), 1)); }))) {
(void)({ const Value t8384 = ({ const Value t8383[] = {element(N8_11133, 1.0), Value(0.3)}; call(G.max3_869, undefined, t8383, uint32_t(2)); }); put(N8_11133, Value(1.0), t8384); t8384; });
}
Value ha_11134 = add(({ Value t8388 = ({ Value t8386 = ({ const Value t8385[] = {get(q2_11072, NM(774), SITE(5478)), get(q2_11072, NM(775), SITE(5479)), eat_11105}; call(G.mix3_221, undefined, t8385, uint32_t(3)); }); add(t8386, Value((truthy(itch_11098) ? ((-0.5) * num(itch_11098)) : 0.0))); }); add(t8388, Value(((((near13_11082 && !step4_11080) && !truthy(eat_11105)) && !truthy(get(q2_11072, NM(758), SITE(5480)))) ? (0.1 * num(({ const Value t8387[] = {T4_11079, id_11078, Value(13.0), Value(0.6), Value(0.1), Value(0.7), Value(0.08), Value(6.0)}; call(G.spell_905, undefined, t8387, uint32_t(8)); }))) : 0.0))); }), Value(nod_11126));
Value crest2_11135 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
bool turnd_11138 = less(look7_11097, Value(0.5), 1); double squeeze2_11139 = (less(look7_11097, Value(0.0), 1) ? (turnd_11138 ? (0.55 + ((0.45 * (num(look7_11097) - 0.5)) * 2.0)) : (1.0 - (num(look7_11097) * 0.9))) : 1.0); Value face4_11140 = ({ const bool t8389 = turnd_11138; !t8389 ? Value(t8389) : get(q2_11072, NM(644), SITE(5481)); });




Value shadeF_11145 = ({ const Value t8390[] = {base10_11089, TX(456), Value(0.34)}; call(G.blend3_880, undefined, t8390, uint32_t(3)); });
Value toe_11147 = Value(function(w666, "toe", 1, {q2_11072, Value(reinterpret_cast<uint64_t>(c2_11066), 0), suit2_11086, L42_11095, Value(close3_11083), Value(down5_11112), o_11071, base10_11089}, 2));
Value farLegs_11148 = ({ const Value t8391 = legs_11124; ({ const Value t8392[] = {Value(function(w667, "", 1, {}, 2))}; invoke(t8391, NM(52), SITE(5482), t8392, uint32_t(1)); }); }); Value nearLegs_11149 = ({ const Value t8393 = legs_11124; ({ const Value t8394[] = {Value(function(w668, "", 1, {}, 2))}; invoke(t8393, NM(52), SITE(5483), t8394, uint32_t(1)); }); });
(void)({ const Value t8395 = shadeF_11145; set(c2_11066->v, NM(25), t8395, SITE(5484)); t8395; });
(void)({ const Value t8396 = c2_11066->v; invoke(t8396, NM(159), SITE(5485), nullptr, uint32_t(0)); });
(void)({ const Value t8397 = farLegs_11148; ({ const Value t8398[] = {leg3_11125}; invoke(t8397, NM(21), SITE(5486), t8398, uint32_t(1)); }); });
if (fine_11081) {
{
(void)({ Value t8400 = c2_11066->v; ({ const double t8399 = (num(al_11104) * 0.55); set(t8400, NM(45), Value(t8399), SITE(5487)); t8399; }); });
(void)({ const Value t8401 = line8_11085; set(c2_11066->v, NM(158), t8401, SITE(5488)); t8401; });
(void)({ const double t8402 = (lw_11084 * 2.0); set(c2_11066->v, NM(162), Value(t8402), SITE(5489)); t8402; });
(void)({ const Value t8403 = c2_11066->v; invoke(t8403, NM(163), SITE(5490), nullptr, uint32_t(0)); });
(void)({ const Value t8404 = al_11104; set(c2_11066->v, NM(45), t8404, SITE(5491)); t8404; });
}
}
(void)({ const Value t8405 = c2_11066->v; invoke(t8405, NM(161), SITE(5492), nullptr, uint32_t(0)); });
if ((fine_11081 && !equal(L42_11095, base10_11089))) {
(void)f665(farLegs_11148, ({ const Value t8406[] = {L42_11095, TX(456), Value(0.34)}; call(G.blend3_880, undefined, t8406, uint32_t(3)); }), c2_11066);
}
if (fine_11081) {
(void)({ const Value t8407 = farLegs_11148; ({ const Value t8408[] = {toe_11147}; invoke(t8407, NM(21), SITE(5493), t8408, uint32_t(1)); }); });
}




if (truthy(({ const Value t8410 = ({ const Value t8409 = get(q2_11072, NM(758), SITE(5494)); !truthy(t8409) ? t8409 : Value(!truthy(suit2_11086)); }); !truthy(t8410) ? t8410 : Value((px3_11076 > 9.0)); }))) {
(void)f672(true, other2_11091, c2_11066, farLegs_11148, nearLegs_11149, young_11077, bob_11111, eat_11105, tilt2_11116, drop3_11113, fine_11081, near13_11082, R3_11121, crest2_11135, C5_11128, N8_11133, ha_11134, hs_11131);
}
if (truthy(({ const Value t8411 = suit2_11086; !truthy(t8411) ? t8411 : Value(near13_11082); }))) {
(void)f665(farLegs_11148, get(suit2_11086, NM(776), SITE(5495)), c2_11066);
}
(void)f664(q2_11072, R3_11121, step4_11080, ph_11106, T4_11079, id_11078, fine_11081, itch_11098, o_11071, tilt2_11116, m3_11075, base10_11089, c2_11066, pat_11090, other2_11091, al_11104, line8_11085, lw_11084, near13_11082);
if (truthy(({ const Value t8417 = ({ const Value t8415 = ({ const Value t8414 = ({ const Value t8413 = ({ const Value t8412 = get(q2_11072, NM(777), SITE(5496)); !truthy(t8412) ? t8412 : Value(fine_11081); }); !truthy(t8413) ? t8413 : Value(!young_11077); }); !truthy(t8414) ? t8414 : Value(!truthy(suit2_11086)); }); !truthy(t8415) ? t8415 : Value(!truthy(down5_11112)); }); !truthy(t8417) ? t8417 : Value(less(({ const Value t8416[] = {id_11078, Value(49.0)}; call(G.hash_224, undefined, t8416, uint32_t(2)); }), Value(0.7), 0)); }))) {
{
const Value t8418 = listOf(get(q2_11072, NM(777), SITE(5497))); Value X_11330 = element(t8418, 0.0); Value Y_11331 = element(t8418, 1.0); Value a2_11332 = element(t8418, 2.0); Value b_11333 = element(t8418, 3.0);
(void)f658(Value(function(w675, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11066), 0), X_11330, Y_11331, a2_11332, b_11333, pale2_11094, Value(near13_11082)}, 2)), c2_11066, tilt2_11116, drop3_11113, bob_11111, px0_11117, py0_11118);
}
}
(void)f659(Value(function(w676, "", 0, {face4_11140, q2_11072, hcol_11092, Value(flick22_11102), Value(flick3_11101), ha_11134, Value(step4_11080), Value(ph_11106), eat_11105, Value(reinterpret_cast<uint64_t>(c2_11066), 0), Value(near13_11082), al_11104, line8_11085, Value(lw_11084), Value(hs_11131), Value(young_11077), o_11071, Value(m3_11075), Value(close3_11083), id_11078}, 2)), c2_11066, N8_11133, face4_11140, squeeze2_11139, hs_11131, ha_11134);

if (fine_11081) {
{
(void)({ Value t8420 = c2_11066->v; ({ const double t8419 = (num(al_11104) * 0.72); set(t8420, NM(45), Value(t8419), SITE(5498)); t8419; }); });
(void)({ const Value t8421 = line8_11085; set(c2_11066->v, NM(158), t8421, SITE(5499)); t8421; });
(void)({ const double t8422 = (lw_11084 * 2.0); set(c2_11066->v, NM(162), Value(t8422), SITE(5500)); t8422; });
(void)({ const Value t8423 = c2_11066->v; invoke(t8423, NM(159), SITE(5501), nullptr, uint32_t(0)); });
(void)({ const Value t8424 = nearLegs_11149; ({ const Value t8425[] = {leg3_11125}; invoke(t8424, NM(21), SITE(5502), t8425, uint32_t(1)); }); });
(void)f657(N8_11133, W8_11127, C5_11128, q2_11072, young_11077, eat_11105, R3_11121, crest2_11135, c2_11066);
(void)({ const Value t8426 = c2_11066->v; invoke(t8426, NM(163), SITE(5503), nullptr, uint32_t(0)); });
(void)f658(Value(function(w678, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11066), 0), q2_11072}, 2)), c2_11066, tilt2_11116, drop3_11113, bob_11111, px0_11117, py0_11118);
(void)f659(Value(function(w679, "", 0, {face4_11140, Value(reinterpret_cast<uint64_t>(c2_11066), 0), q2_11072}, 2)), c2_11066, N8_11133, face4_11140, squeeze2_11139, hs_11131, ha_11134);
(void)({ const Value t8427 = al_11104; set(c2_11066->v, NM(45), t8427, SITE(5504)); t8427; });
}
}
Value nc_11155 = ((equal(pat_11090, TX(443)) && !truthy(get(q2_11072, NM(778), SITE(5506)))) ? other2_11091 : (truthy(({ const bool t8428 = (equal(pat_11090, TX(444)) || equal(pat_11090, TX(457))); t8428 ? Value(t8428) : get(q2_11072, NM(758), SITE(5505)); })) ? other2_11091 : base10_11089));
Value lc_11156 = (truthy(({ const Value t8430 = ({ const Value t8429 = get(q2_11072, NM(778), SITE(5507)); !truthy(t8429) ? t8429 : Value(!truthy(suit2_11086)); }); !truthy(t8430) ? t8430 : Value(equal(pat_11090, TX(443))); })) ? other2_11091 : base10_11089);
if (truthy(({ const bool t8431 = equal(nc_11155, base10_11089); t8431 ? Value(t8431) : get(q2_11072, NM(758), SITE(5508)); }))) {
(void)f680(c2_11066, nc_11155, N8_11133, W8_11127, C5_11128, q2_11072, young_11077, eat_11105, R3_11121, crest2_11135);
}
if (equal(lc_11156, base10_11089)) {
(void)f681(c2_11066, nearLegs_11149, leg3_11125, lc_11156);
}
(void)f658(Value(function(w684, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11066), 0), name_11067, base10_11089, other2_11091, pat_11090, Value(fine_11081), Value(close3_11083), id_11078, given3_11088, suit2_11086, Value(drop3_11113), q2_11072, o_11071, Value(m3_11075)}, 2)), c2_11066, tilt2_11116, drop3_11113, bob_11111, px0_11117, py0_11118);
if ((!equal(nc_11155, base10_11089) && !truthy(get(q2_11072, NM(758), SITE(5509))))) {
(void)f680(c2_11066, nc_11155, N8_11133, W8_11127, C5_11128, q2_11072, young_11077, eat_11105, R3_11121, crest2_11135);
}
if (!equal(lc_11156, base10_11089)) {
(void)f681(c2_11066, nearLegs_11149, leg3_11125, lc_11156);
}
if ((fine_11081 && !truthy(suit2_11086))) {
{
if (((((equal(pat_11090, TX(458)) && less(({ const Value t8432[] = {id_11078, Value(44.0)}; call(G.hash_224, undefined, t8432, uint32_t(2)); }), Value(0.5), 0)) || equal(pat_11090, TX(459))) || equal(pat_11090, TX(460))) || equal(pat_11090, TX(461)))) {
{
(void)({ const Value t8433 = c2_11066->v; invoke(t8433, NM(159), SITE(5510), nullptr, uint32_t(0)); });
Value a2_11345 = listed({({ const Value t8434[] = {element(C5_11128, 0.0), element(N8_11133, 0.0), Value(0.25)}; call(G.mix3_221, undefined, t8434, uint32_t(3)); }), ({ const Value t8435[] = {element(C5_11128, 1.0), element(N8_11133, 1.0), Value(0.25)}; call(G.mix3_221, undefined, t8435, uint32_t(3)); })});
(void)({ const Value t8436 = c2_11066->v; ({ const Value t8437[] = {Value((num(element(a2_11345, 0.0)) - 0.02)), element(a2_11345, 1.0), Value(0.06), Value(0.16), Value(({ Value t8441 = ({ const Value t8438[] = {Value(({ Value t8439 = element(N8_11133, 1.0); (num(t8439) - num(element(C5_11128, 1.0))); })), Value(({ Value t8440 = element(N8_11133, 0.0); (num(t8440) - num(element(C5_11128, 0.0))); }))}; call(G.atan2_872, undefined, t8438, uint32_t(2)); }); (num(t8441) - (num(G.PI4_875) / 2.0)); })), Value(0.0), Value(G.TAU16_865)}; invoke(t8436, NM(160), SITE(5511), t8437, uint32_t(7)); }); });
(void)({ const Value t8442 = other2_11091; set(c2_11066->v, NM(25), t8442, SITE(5512)); t8442; });
(void)({ const Value t8443 = c2_11066->v; invoke(t8443, NM(161), SITE(5513), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t8445 = fine_11081; !t8445 ? Value(t8445) : ({ const bool t8444 = !equal(L42_11095, base10_11089); t8444 ? Value(t8444) : suit2_11086; }); }))) {
(void)f665(nearLegs_11149, (truthy(suit2_11086) ? get(suit2_11086, NM(776), SITE(5514)) : L42_11095), c2_11066);
}
if (fine_11081) {
{
Value g2_11346 = ({ const Value t8446 = c2_11066->v; ({ const Value t8447[] = {Value(0.0), ({ const Value t8448[] = {Value(0.2), Value(((num(element(get(q2_11072, NM(767), SITE(5515)), 1.0)) * 0.95) - drop3_11113))}; call(G.max3_869, undefined, t8448, uint32_t(2)); }), Value(0.0), Value(0.06)}; invoke(t8446, NM(265), SITE(5516), t8447, uint32_t(4)); }); });
(void)({ const Value t8449 = g2_11346; ({ const Value t8450[] = {Value(0.0), TX(462)}; invoke(t8449, NM(43), SITE(5517), t8450, uint32_t(2)); }); });
(void)({ const Value t8451 = g2_11346; ({ const Value t8452[] = {Value(1.0), TX(463)}; invoke(t8451, NM(43), SITE(5518), t8452, uint32_t(2)); }); });
(void)({ const Value t8453 = g2_11346; set(c2_11066->v, NM(25), t8453, SITE(5519)); t8453; });
(void)({ const Value t8454 = c2_11066->v; invoke(t8454, NM(159), SITE(5520), nullptr, uint32_t(0)); });
(void)({ const Value t8455 = nearLegs_11149; ({ const Value t8456[] = {leg3_11125}; invoke(t8455, NM(21), SITE(5521), t8456, uint32_t(1)); }); });
(void)({ const Value t8457 = c2_11066->v; invoke(t8457, NM(161), SITE(5522), nullptr, uint32_t(0)); });
}
}
if (fine_11081) {
(void)({ const Value t8458 = nearLegs_11149; ({ const Value t8459[] = {toe_11147}; invoke(t8458, NM(21), SITE(5523), t8459, uint32_t(1)); }); });
}
if (truthy(({ const Value t8461 = ({ const Value t8460 = get(q2_11072, NM(778), SITE(5524)); !truthy(t8460) ? t8460 : Value(fine_11081); }); !truthy(t8461) ? t8461 : Value(less(get(q2_11072, NM(778), SITE(5525)), Value(0.5), 1)); }))) {
{
(void)({ const Value t8462 = c2_11066->v; invoke(t8462, NM(159), SITE(5526), nullptr, uint32_t(0)); });
double n3_11347 = 9.0;
{ double i_11348 = 0.0;
for (; (i_11348 < n3_11347); (i_11348 = (i_11348 + 1.0))) {
{
double f3_11349 = (i_11348 / (n3_11347 - 1.0)); double w_11350 = ({ Value t8465 = ({ const Value t8464[] = {Value(0.17), Value((num(get(q2_11072, NM(779), SITE(5527))) * 1.1)), Value(f3_11349)}; call(G.mix3_221, undefined, t8464, uint32_t(3)); }); (num(t8465) * (truthy(double(i32(i_11348) & i32(1.0))) ? 1.0 : 0.94)); });
(void)({ const Value t8466 = c2_11066->v; ({ const Value t8467[] = {add(({ const Value t8468[] = {Value((num(({ Value t8469 = element(W8_11127, 0.0); add(t8469, element(C5_11128, 0.0)); })) / 2.0)), Value((num(element(N8_11133, 0.0)) - 0.02)), Value(f3_11349)}; call(G.mix3_221, undefined, t8468, uint32_t(3)); }), Value(w_11350)), ({ const Value t8470[] = {Value(((num(({ Value t8471 = element(W8_11127, 1.0); add(t8471, element(C5_11128, 1.0)); })) / 2.0) + 0.04)), element(N8_11133, 1.0), Value(f3_11349)}; call(G.mix3_221, undefined, t8470, uint32_t(3)); })}; invoke(t8466, NM(166), SITE(5528), t8467, uint32_t(2)); }); });
(void)({ const Value t8472 = c2_11066->v; ({ const Value t8473[] = {({ const Value t8474[] = {Value((num(({ Value t8475 = element(W8_11127, 0.0); add(t8475, element(C5_11128, 0.0)); })) / 2.0)), Value((num(element(N8_11133, 0.0)) - 0.02)), Value(f3_11349)}; call(G.mix3_221, undefined, t8474, uint32_t(3)); }), ({ const Value t8476[] = {Value(((num(({ Value t8477 = element(W8_11127, 1.0); add(t8477, element(C5_11128, 1.0)); })) / 2.0) + 0.04)), element(N8_11133, 1.0), Value(f3_11349)}; call(G.mix3_221, undefined, t8476, uint32_t(3)); }), Value(w_11350), Value(0.0), Value(G.TAU16_865)}; invoke(t8472, NM(175), SITE(5529), t8473, uint32_t(5)); }); });
}
} }
(void)({ const Value t8478 = base10_11089; set(c2_11066->v, NM(25), t8478, SITE(5530)); t8478; });
(void)({ const Value t8479 = c2_11066->v; invoke(t8479, NM(161), SITE(5531), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8481 = ({ const Value t8480 = get(q2_11072, NM(780), SITE(5532)); !truthy(t8480) ? t8480 : Value(fine_11081); }); !truthy(t8481) ? t8481 : Value(!truthy(suit2_11086)); }))) {
{
double n3_11351 = 8.0; Value mc_11352 = (equal(pat_11090, TX(465)) ? other2_11091 : ({ const Value t8482[] = {base10_11089, TX(464), Value((equal(pat_11090, TX(450)) ? 0.15 : 0.72))}; call(G.blend3_880, undefined, t8482, uint32_t(3)); })); bool brush2_11353 = equal(get(q2_11072, NM(780), SITE(5533)), TX(466)); double dx_11355 = ({ Value t8483 = element(crest2_11135, 4.0); (num(t8483) - num(element(crest2_11135, 0.0))); }); double dy_11356 = ({ Value t8484 = element(crest2_11135, 5.0); (num(t8484) - num(element(crest2_11135, 1.0))); }); Value l_11357 = ({ const Value t8486 = ({ const Value t8485[] = {Value(dx_11355), Value(dy_11356)}; call(G.hypot3_873, undefined, t8485, uint32_t(2)); }); truthy(t8486) ? t8486 : Value(1.0); }); double ux_11358 = ((-dy_11356) / num(l_11357)); double uy_11359 = (dx_11355 / num(l_11357));
(void)({ const Value t8487 = c2_11066->v; invoke(t8487, NM(159), SITE(5534), nullptr, uint32_t(0)); });
{ double i_11362 = 0.0;
for (; (i_11362 <= n3_11351); (i_11362 = (i_11362 + 1.0))) {
{
Value p_11363 = f686((1.02 - ((0.74 * i_11362) / n3_11351)), crest2_11135); double k2_11364 = (brush2_11353 ? (0.05 * num(({ const Value t8489[] = {Value(({ Value t8490 = G.PI4_875; (num(t8490) * (0.12 + ((0.8 * i_11362) / n3_11351))); }))}; call(G.sin3_866, undefined, t8489, uint32_t(1)); }))) : 0.012);
(void)({ const Value t8491 = c2_11066->v; const Value t8492 = element(t8491, (truthy(i_11362) ? TX(102) : TX(103))); ({ const Value t8493[] = {add(element(p_11363, 0.0), Value((ux_11358 * k2_11364))), add(element(p_11363, 1.0), Value((uy_11359 * k2_11364)))}; call(t8492, t8491, t8493, uint32_t(2)); }); });
}
} }
{ double i_11365 = n3_11351;
for (; (i_11365 >= 0.0); (i_11365 = (i_11365 - 1.0))) {
{
Value p_11366 = f686((1.02 - ((0.74 * i_11365) / n3_11351)), crest2_11135); Value f3_11367 = ({ const Value t8495[] = {Value(({ Value t8496 = G.PI4_875; (num(t8496) * (0.1 + ((0.82 * i_11365) / n3_11351))); }))}; call(G.sin3_866, undefined, t8495, uint32_t(1)); }); double k2_11368 = (brush2_11353 ? 0.015 : ({ double t8497 = (0.12 * num(f3_11367)); (t8497 + ((0.025 * double(i32(i_11365) & i32(1.0))) * num(f3_11367))); }));
(void)({ const Value t8498 = c2_11066->v; ({ const Value t8499[] = {Value(({ double t8502 = (num(element(p_11366, 0.0)) - ((ux_11358 * k2_11368) * 0.8)); (t8502 + (brush2_11353 ? 0.0 : (0.008 * num(({ const Value t8500[] = {Value(({ double t8501 = (num(T4_11079) * 2.0); (t8501 + i_11365); }))}; call(G.sin3_866, undefined, t8500, uint32_t(1)); }))))); })), Value(({ double t8503 = (num(element(p_11366, 1.0)) - ((uy_11359 * k2_11368) * 0.8)); (t8503 - (brush2_11353 ? 0.0 : (0.05 * num(f3_11367)))); }))}; invoke(t8498, NM(165), SITE(5535), t8499, uint32_t(2)); }); });
}
} }
(void)({ const Value t8504 = c2_11066->v; invoke(t8504, NM(164), SITE(5536), nullptr, uint32_t(0)); });
(void)({ const Value t8505 = mc_11352; set(c2_11066->v, NM(25), t8505, SITE(5537)); t8505; });
(void)({ const Value t8506 = c2_11066->v; invoke(t8506, NM(161), SITE(5538), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8507 = get(q2_11072, NM(781), SITE(5539)); !truthy(t8507) ? t8507 : Value(fine_11081); }))) {
{
(void)({ const Value t8508 = c2_11066->v; invoke(t8508, NM(159), SITE(5540), nullptr, uint32_t(0)); });
(void)({ const Value t8509 = c2_11066->v; ({ const Value t8510[] = {({ const Value t8511[] = {element(C5_11128, 0.0), element(N8_11133, 0.0), Value(0.75)}; call(G.mix3_221, undefined, t8511, uint32_t(3)); }), Value((num(({ const Value t8512[] = {element(C5_11128, 1.0), element(N8_11133, 1.0), Value(0.75)}; call(G.mix3_221, undefined, t8512, uint32_t(3)); })) - 0.02))}; invoke(t8509, NM(166), SITE(5541), t8510, uint32_t(2)); }); });
{ double i_11369 = 0.0;
for (; (i_11369 < 6.0); (i_11369 = (i_11369 + 1.0))) {
{
double f3_11370 = (0.72 - (i_11369 * 0.13));
(void)({ const Value t8514 = c2_11066->v; ({ const Value t8515[] = {add(({ const Value t8516[] = {element(C5_11128, 0.0), element(N8_11133, 0.0), Value(f3_11370)}; call(G.mix3_221, undefined, t8516, uint32_t(3)); }), Value(0.03)), Value((num(({ const Value t8517[] = {element(C5_11128, 1.0), element(N8_11133, 1.0), Value(f3_11370)}; call(G.mix3_221, undefined, t8517, uint32_t(3)); })) - 0.1))}; invoke(t8514, NM(165), SITE(5542), t8515, uint32_t(2)); }); });
(void)({ const Value t8518 = c2_11066->v; ({ const Value t8519[] = {Value((num(({ const Value t8520[] = {element(C5_11128, 0.0), element(N8_11133, 0.0), Value((f3_11370 - 0.07))}; call(G.mix3_221, undefined, t8520, uint32_t(3)); })) - 0.02)), Value((num(({ const Value t8521[] = {element(C5_11128, 1.0), element(N8_11133, 1.0), Value((f3_11370 - 0.07))}; call(G.mix3_221, undefined, t8521, uint32_t(3)); })) - 0.02))}; invoke(t8518, NM(165), SITE(5543), t8519, uint32_t(2)); }); });
}
} }
(void)({ const Value t8522 = c2_11066->v; invoke(t8522, NM(164), SITE(5544), nullptr, uint32_t(0)); });
(void)({ const Value t8523 = other2_11091; set(c2_11066->v, NM(25), t8523, SITE(5545)); t8523; });
(void)({ const Value t8524 = c2_11066->v; invoke(t8524, NM(161), SITE(5546), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8526 = ({ const Value t8525 = get(q2_11072, NM(758), SITE(5547)); !truthy(t8525) ? t8525 : Value(!truthy(suit2_11086)); }); !truthy(t8526) ? t8526 : Value((px3_11076 > 9.0)); }))) {
(void)f672(false, other2_11091, c2_11066, farLegs_11148, nearLegs_11149, young_11077, bob_11111, eat_11105, tilt2_11116, drop3_11113, fine_11081, near13_11082, R3_11121, crest2_11135, C5_11128, N8_11133, ha_11134, hs_11131);
}
if (truthy(({ const Value t8527 = get(q2_11072, NM(782), SITE(5548)); !truthy(t8527) ? t8527 : Value(!truthy(suit2_11086)); }))) {
(void)f658(Value(function(w687, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11066), 0), o_11071, line8_11085, Value(lw_11084)}, 2)), c2_11066, tilt2_11116, drop3_11113, bob_11111, px0_11117, py0_11118);
}
if (truthy(({ const Value t8528 = get(q2_11072, NM(783), SITE(5549)); !truthy(t8528) ? t8528 : Value(!truthy(suit2_11086)); }))) {
{
(void)({ const Value t8529 = base10_11089; set(c2_11066->v, NM(25), t8529, SITE(5550)); t8529; });
for (Walk t8530(legs_11124); t8530.next();) { Value l_11371 = t8530.now();
{
(void)({ const Value t8531 = c2_11066->v; invoke(t8531, NM(159), SITE(5551), nullptr, uint32_t(0)); });
(void)({ const Value t8532 = c2_11066->v; ({ const Value t8533[] = {element(element(get(l_11371, NM(221), SITE(5552)), 3.0), 0.0), add(element(element(get(l_11371, NM(221), SITE(5553)), 3.0), 1.0), Value(0.03)), Value(0.085), Value(0.0), Value(G.TAU16_865)}; invoke(t8532, NM(175), SITE(5554), t8533, uint32_t(5)); }); });
(void)({ Value t8535 = c2_11066->v; ({ const Value t8534 = (truthy(get(l_11371, NM(337), SITE(5555))) ? shadeF_11145 : base10_11089); set(t8535, NM(25), t8534, SITE(5556)); t8534; }); });
(void)({ const Value t8536 = c2_11066->v; invoke(t8536, NM(161), SITE(5557), nullptr, uint32_t(0)); });
if ((near13_11082 && !truthy(get(l_11371, NM(337), SITE(5558))))) {
{
(void)({ Value t8538 = c2_11066->v; ({ const double t8537 = (num(al_11104) * 0.4); set(t8538, NM(45), Value(t8537), SITE(5559)); t8537; }); });
(void)({ const Value t8539 = line8_11085; set(c2_11066->v, NM(158), t8539, SITE(5560)); t8539; });
(void)({ const double t8540 = lw_11084; set(c2_11066->v, NM(162), Value(t8540), SITE(5561)); t8540; });
(void)({ const Value t8541 = c2_11066->v; invoke(t8541, NM(163), SITE(5562), nullptr, uint32_t(0)); });
(void)({ const Value t8542 = al_11104; set(c2_11066->v, NM(45), t8542, SITE(5563)); t8542; });
}
}
}
}
(void)({ const Value t8543 = base10_11089; set(c2_11066->v, NM(25), t8543, SITE(5564)); t8543; });
(void)({ const Value t8544 = c2_11066->v; invoke(t8544, NM(159), SITE(5565), nullptr, uint32_t(0)); });
for (Walk t8545(listed({listed({Value(0.3), Value(0.84), Value(0.26)}), listed({Value(0.44), Value(0.7), Value(0.2)}), listed({Value(0.12), Value(0.74), Value(0.22)}), listed({Value(0.42), Value(0.98), Value(0.2)})})); t8545.next();) { const Value t8546 = listOf(t8545.now()); Value X_11372 = element(t8546, 0.0); Value Y_11373 = element(t8546, 1.0); Value r_11374 = element(t8546, 2.0);
{
Value p_11375 = ({ const Value t8547[] = {X_11372, Y_11373}; call(R3_11121, undefined, t8547, uint32_t(2)); });
(void)({ const Value t8548 = c2_11066->v; ({ const Value t8549[] = {add(element(p_11375, 0.0), r_11374), element(p_11375, 1.0)}; invoke(t8548, NM(166), SITE(5566), t8549, uint32_t(2)); }); });
(void)({ const Value t8550 = c2_11066->v; ({ const Value t8551[] = {element(p_11375, 0.0), element(p_11375, 1.0), r_11374, Value(0.0), Value(G.TAU16_865)}; invoke(t8550, NM(175), SITE(5567), t8551, uint32_t(5)); }); });
}
}
(void)({ const Value t8552 = c2_11066->v; invoke(t8552, NM(161), SITE(5568), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_11086)) {
(void)f658(Value(function(w688, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11066), 0), suit2_11086, Value(fine_11081)}, 2)), c2_11066, tilt2_11116, drop3_11113, bob_11111, px0_11117, py0_11118);
}
if (truthy(({ const Value t8553 = get(q2_11072, NM(784), SITE(5569)); !truthy(t8553) ? t8553 : get(o_11071, NM(785), SITE(5570)); }))) {
{
Value X_11377 = ({ const Value t8554[] = {element(C5_11128, 0.0), element(N8_11133, 0.0), Value(0.62)}; call(G.mix3_221, undefined, t8554, uint32_t(3)); }); Value Y_11378 = ({ const Value t8555[] = {element(C5_11128, 1.0), element(N8_11133, 1.0), Value(0.62)}; call(G.mix3_221, undefined, t8555, uint32_t(3)); });
(void)({ Value t8558 = c2_11066->v; ({ const Value t8557 = ({ const Value t8556[] = {get(o_11071, NM(785), SITE(5571)), TX(467), Value(0.7)}; call(G.blend3_880, undefined, t8556, uint32_t(3)); }); set(t8558, NM(158), t8557, SITE(5572)); t8557; }); });
(void)({ const double t8559 = 0.035; set(c2_11066->v, NM(162), Value(t8559), SITE(5573)); t8559; });
(void)({ const Value t8560 = c2_11066->v; invoke(t8560, NM(159), SITE(5574), nullptr, uint32_t(0)); });
(void)({ const Value t8561 = c2_11066->v; ({ const Value t8562[] = {Value((num(({ const Value t8563[] = {element(W8_11127, 0.0), element(N8_11133, 0.0), Value(0.7)}; call(G.mix3_221, undefined, t8563, uint32_t(3)); })) - 0.0)), add(({ const Value t8564[] = {element(W8_11127, 1.0), element(N8_11133, 1.0), Value(0.7)}; call(G.mix3_221, undefined, t8564, uint32_t(3)); }), Value(0.06))}; invoke(t8561, NM(166), SITE(5575), t8562, uint32_t(2)); }); });
(void)({ const Value t8565 = c2_11066->v; ({ const Value t8566[] = {add(X_11377, Value(0.02)), Value((num(Y_11378) - 0.02))}; invoke(t8565, NM(165), SITE(5576), t8566, uint32_t(2)); }); });
(void)({ const Value t8567 = c2_11066->v; invoke(t8567, NM(163), SITE(5577), nullptr, uint32_t(0)); });
(void)({ const Value t8568 = c2_11066->v; invoke(t8568, NM(159), SITE(5578), nullptr, uint32_t(0)); });
(void)({ const Value t8569 = c2_11066->v; ({ const Value t8570[] = {Value((num(X_11377) - 0.03)), Value((num(Y_11378) - 0.02))}; invoke(t8569, NM(166), SITE(5579), t8570, uint32_t(2)); }); });
(void)({ const Value t8571 = c2_11066->v; ({ const Value t8572[] = {add(X_11377, Value(0.05)), Value((num(Y_11378) - 0.02))}; invoke(t8571, NM(165), SITE(5580), t8572, uint32_t(2)); }); });
(void)({ const Value t8573 = c2_11066->v; ({ const Value t8574[] = {add(X_11377, Value(0.075)), Value((num(Y_11378) - 0.13))}; invoke(t8573, NM(165), SITE(5581), t8574, uint32_t(2)); }); });
(void)({ const Value t8575 = c2_11066->v; ({ const Value t8576[] = {Value((num(X_11377) - 0.055)), Value((num(Y_11378) - 0.13))}; invoke(t8575, NM(165), SITE(5582), t8576, uint32_t(2)); }); });
(void)({ const Value t8577 = c2_11066->v; invoke(t8577, NM(164), SITE(5583), nullptr, uint32_t(0)); });
(void)({ Value t8579 = c2_11066->v; ({ const Value t8578 = get(o_11071, NM(785), SITE(5584)); set(t8579, NM(25), t8578, SITE(5585)); t8578; }); });
(void)({ const Value t8580 = c2_11066->v; invoke(t8580, NM(161), SITE(5586), nullptr, uint32_t(0)); });
if (fine_11081) {
{
(void)({ const Value t8581 = line8_11085; set(c2_11066->v, NM(158), t8581, SITE(5587)); t8581; });
(void)({ const double t8582 = lw_11084; set(c2_11066->v, NM(162), Value(t8582), SITE(5588)); t8582; });
(void)({ const Value t8583 = c2_11066->v; invoke(t8583, NM(163), SITE(5589), nullptr, uint32_t(0)); });
}
}
}
}
(void)f659(Value(function(w689, "", 0, {q2_11072, Value(near13_11082), Value(px3_11076), Value(blink2_11099), Value(reinterpret_cast<uint64_t>(c2_11066), 0), ink_11093, hcol_11092, pat_11090, face4_11140, Value(fine_11081), al_11104, line8_11085, Value(lw_11084), Value(hs_11131), id_11078, o_11071, pale2_11094, other2_11091, base10_11089, chew_11100, Value(young_11077), suit2_11086, T4_11079, itch_11098, eat_11105, name_11067, given3_11088, Value(m3_11075), Value(close3_11083), Value(flick22_11102), Value(flick3_11101), ha_11134, Value(step4_11080), Value(ph_11106)}, 2)), c2_11066, N8_11133, face4_11140, squeeze2_11139, hs_11131, ha_11134);
(void)({ const Value t8584 = c2_11066->v; invoke(t8584, NM(38), SITE(5590), nullptr, uint32_t(0)); });
return undefined;
}
// function 26726
Value w683(const Call& c) { (void)c;   Box* c2_11066 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value f3_11334 = c.fn->held_()[1];  Value g2_11335 = c[0]; 
Value k2_11336 = c2_11066->v;
(void)(c2_11066->v = g2_11335);
(void)call(f3_11334, undefined, nullptr, uint32_t(0));
(void)(c2_11066->v = k2_11336);
return undefined;
}
// tamed 29010
Value f743(Value q2_11993, bool dry6_11994) { Globals& G = *now_; 
if (equal(Value(kindOf(q2_11993)), TX(111))) {
{
Box* day17_11995 = box(Value(NAN)); Box* was_11996 = box(null);
return Value(function(w744, "", 1, {Value(reinterpret_cast<uint64_t>(day17_11995), 0), Value(reinterpret_cast<uint64_t>(was_11996), 0), q2_11993, Value(dry6_11994)}, 2));
}
}
return (truthy(({ const Value t11792[] = {q2_11993}; call(G.colour_969, undefined, t11792, uint32_t(1)); })) ? f742(q2_11993, Value(dry6_11994)) : q2_11993);
}
// function 31492
static Sleeper g906(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12875 = c[0]; 
Value a2_12876 = ({ const Value t14074 = S37_12875; ({ const Value t14075[] = {({ const Value t14076 = S37_12875; ({ const Value t14077[] = {TX(39), TX(886), TX(672)}; invoke(t14076, NM(919), SITE(8932), t14077, uint32_t(3)); }); }), ({ const Value t14078 = S37_12875; ({ const Value t14079[] = {TX(12), TX(9)}; invoke(t14078, NM(919), SITE(8933), t14079, uint32_t(2)); }); })}; invoke(t14074, NM(920), SITE(8934), t14075, uint32_t(2)); }); });
(void)({ const double t14080 = 1.0; set(a2_12876, NM(145), Value(t14080), SITE(8935)); t14080; });
(void)({ const Value t14081 = TX(928); set(a2_12876, NM(57), t14081, SITE(8936)); t14081; });
(void)({ const Value t14083 = ({ const Value t14082 = TX(929); set(a2_12876, NM(113), t14082, SITE(8937)); t14082; }); set(a2_12876, NM(458), t14083, SITE(8938)); t14083; });
(void)(co_await Each{({ const Value t14084 = a2_12876; ({ const Value t14085[] = {get(S37_12875, NM(7), SITE(8939)), get(S37_12875, NM(108), SITE(8940)), made(SHAPE(186), {Value(true), Value(0.9)})}; invoke(t14084, NM(918), SITE(8941), t14085, uint32_t(3)); }); })});
Value c2_12877 = ({ const Value t14086 = S37_12875; ({ const Value t14087[] = {TX(930), add(get(S37_12875, NM(7), SITE(8942)), Value(0.8)), get(S37_12875, NM(108), SITE(8943))}; invoke(t14086, NM(927), SITE(8944), t14087, uint32_t(3)); }); });
(void)({ const Value t14088 = ({ 0.0; undefined; }); set(a2_12876, NM(57), t14088, SITE(8945)); t14088; });
(void)({ const double t14089 = 0.0; set(a2_12876, NM(458), Value(t14089), SITE(8946)); t14089; });
{ double i_12878 = 0.0;
for (; (i_12878 < 5.0); (i_12878 = (i_12878 + 1.0))) {
{
(void)(co_await Each{({ const Value t14091 = a2_12876; ({ const Value t14092[] = {TX(180), Value(1.3), made(SHAPE(187), {Value(1.0), TX(814)})}; invoke(t14091, NM(922), SITE(8947), t14092, uint32_t(3)); }); })});
(void)({ const Value t14093 = S37_12875; ({ const Value t14094[] = {TX(931), Value((-20.0)), c2_12877}; invoke(t14093, NM(902), SITE(8948), t14094, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t14095 = a2_12876; ({ const Value t14096[] = {TX(686), Value(1.6)}; invoke(t14095, NM(922), SITE(8949), t14096, uint32_t(2)); }); })});
(void)({ const bool t14097 = true; set(c2_12877, NM(928), Value(t14097), SITE(8950)); t14097; });
(void)(co_await Each{({ const Value t14098 = a2_12876; ({ const Value t14099[] = {Value(6.0)}; invoke(t14098, NM(360), SITE(8951), t14099, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14100 = a2_12876; ({ const Value t14101[] = {TX(762), Value(2.0)}; invoke(t14100, NM(922), SITE(8952), t14101, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14102 = a2_12876; invoke(t14102, NM(924), SITE(8953), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w906(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g906(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 31916
Value w982(const Call& c) { (void)c;     Value S37_13029 = c[0]; 
return ({ const Value t15011 = S37_13029; ({ const Value t15012[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t15011, NM(919), SITE(9561), t15012, uint32_t(3)); }); });
}
// roll4 31925
static Sleeper g985(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_13033 = c.fn->held_()[0]; const double d_13035 = num(c.fn->held_()[1]); const Value S37_13031 = c.fn->held_()[2]; const Value b_13034 = c.fn->held_()[3]; Value x_13039 = c[0]; Value t15068 = c[1]; if (t15068.undef()) t15068 = Value(3.0); Value v_13040 = t15068; 
while ((((num(x_13039) - num(get(a2_13033, NM(7), SITE(9601)))) * d_13035) > 0.0)) {
{
Value dt_13041 = (co_await Rest{undefined});
if (truthy(({ const Value t15069 = get(S37_13031, NM(873), SITE(9602)); ({ const Value t15070[] = {add(get(a2_13033, NM(7), SITE(9603)), Value((d_13035 * 1.1))), get(a2_13033, NM(108), SITE(9604)), get(a2_13033, NM(7), SITE(9605)), get(a2_13033, NM(108), SITE(9606))}; invoke(t15069, NM(941), SITE(9607), t15070, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t15071 = a2_13033; const Value t15073 = get(t15071, NM(7), SITE(9608)); const Value t15074 = add(t15073, Value(((d_13035 * num(v_13040)) * num(dt_13041)))); set(t15071, NM(7), t15074, SITE(9609)); t15074; });
(void)({ const Value t15075 = get(a2_13033, NM(7), SITE(9610)); set(b_13034, NM(7), t15075, SITE(9611)); t15075; });
}
}
co_return undefined;
}
Value w985(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g985(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33032
static Sleeper g1150(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13391 = c.fn->held_()[0]; const Value l_13393 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17510 = S37_13391; ({ const Value t17511[] = {Value(1.4)}; invoke(t17510, NM(856), SITE(11252), t17511, uint32_t(1)); }); })});
(void)({ const Value t17512 = l_13393; ({ const Value t17513[] = {Value(function(w1151, "", 1, {}, 2))}; invoke(t17512, NM(21), SITE(11253), t17513, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17514 = S37_13391; ({ Arr* t17515 = array(1); spread(t17515, ({ const Value t17516 = l_13393; ({ const Value t17517[] = {Value(function(w1152, "", 1, {S37_13391}, 2))}; invoke(t17516, NM(16), SITE(11254), t17517, uint32_t(1)); }); })); const Value t17515r = invoke(t17514, NM(270), SITE(11255), t17515->a, uint32_t(t17515->n)); keep(t17515); t17515r; }); })});
(void)({ const Value t17518 = l_13393; ({ const Value t17519[] = {Value(function(w1153, "", 1, {}, 2))}; invoke(t17518, NM(21), SITE(11256), t17519, uint32_t(1)); }); });
co_return undefined;
}
Value w1150(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1150(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34057
static Sleeper g1262(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_13655 = c.fn->held_()[0]; const Value i_13656 = c.fn->held_()[1]; const Value l_13651 = c.fn->held_()[2]; const Value S37_13649 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t19499 = a2_13655; ({ const Value t19500[] = {Value(({ double t19501 = (num(get(G.WC_1083, NM(861), SITE(12600))) - 1.1); (t19501 - (num(i_13656) * 0.75)); })), get(G.Z_1125, NM(341), SITE(12601))}; invoke(t19499, NM(918), SITE(12602), t19500, uint32_t(2)); }); })});
{ for (; ; ) {
{
Value k_13657 = lengthOf(({ const Value t19503 = l_13651; ({ const Value t19504[] = {Value(function(w1263, "", 1, {a2_13655}, 2))}; invoke(t19503, NM(52), SITE(12603), t19504, uint32_t(1)); }); }), SITE(12604));
if (!truthy(k_13657)) {
break;
}
(void)(co_await Each{({ const Value t19505 = a2_13655; ({ const Value t19506[] = {({ const Value t19507 = S37_13649; ({ const Value t19508[] = {TX(60), TX(708), TX(59), TX(941)}; invoke(t19507, NM(919), SITE(12605), t19508, uint32_t(4)); }); }), ({ const Value t19509 = S37_13649; ({ const Value t19510[] = {Value(2.0), Value(4.0)}; invoke(t19509, NM(115), SITE(12606), t19510, uint32_t(2)); }); })}; invoke(t19505, NM(922), SITE(12607), t19506, uint32_t(2)); }); })});
double to_13658 = (({ double t19511 = (num(get(G.WC_1083, NM(861), SITE(12608))) - 1.1); (t19511 - (num(k_13657) * 0.75)); }) + 0.75);
if (((to_13658 - num(get(a2_13655, NM(7), SITE(12609)))) > 0.3)) {
(void)(co_await Each{({ const Value t19512 = a2_13655; ({ const Value t19513[] = {Value(to_13658), get(G.Z_1125, NM(341), SITE(12610))}; invoke(t19512, NM(918), SITE(12611), t19513, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t19514[] = {S37_13649, a2_13655, ({ const Value t19515 = S37_13649; ({ const Value t19516[] = {Value(9.0), Value(18.0)}; invoke(t19515, NM(115), SITE(12612), t19516, uint32_t(2)); }); })}; call(G.toilet_6062, undefined, t19514, uint32_t(3)); })});
(void)({ const bool t19517 = true; set(a2_13655, NM(860), Value(t19517), SITE(12613)); t19517; });
(void)({ const Value t19518 = a2_13655; const Value t19520 = get(t19518, NM(7), SITE(12614)); const Value t19521 = add(t19520, Value(0.1)); set(t19518, NM(7), t19521, SITE(12615)); t19521; });
(void)(co_await Each{({ const Value t19522 = a2_13655; ({ const Value t19523[] = {add(get(a2_13655, NM(7), SITE(12616)), Value(0.8)), get(G.Z_1125, NM(111), SITE(12617))}; invoke(t19522, NM(918), SITE(12618), t19523, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19524 = a2_13655; ({ const Value t19525[] = {Value(1.0)}; invoke(t19524, NM(924), SITE(12619), t19525, uint32_t(1)); }); })});
co_return undefined;
}
Value w1262(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1262(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34165
Value w1281(const Call& c) { (void)c;     Value a2_13699 = c[0]; 
return ({ const Value t19775 = a2_13699; ({ const Value t19776[] = {Value((-1.0))}; invoke(t19775, NM(924), SITE(12771), t19776, uint32_t(1)); }); });
}
// oil 35154
static Sleeper g1384(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14030 = c[0]; Value a2_14031 = c[1]; Value car3_14032 = c[2]; 
(void)({ const Value t21843 = S37_14030; ({ const Value t21844[] = {TX(1109), Value((-18.0)), a2_14031}; invoke(t21843, NM(902), SITE(14116), t21844, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21845 = a2_14031; ({ const Value t21846[] = {TX(1110), ({ const Value t21847 = S37_14030; ({ const Value t21848[] = {Value(4.0), Value(9.0)}; invoke(t21847, NM(115), SITE(14117), t21848, uint32_t(2)); }); }), made(SHAPE(183), {Value((-1.0))})}; invoke(t21845, NM(922), SITE(14118), t21846, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21849 = a2_14031; ({ const Value t21850[] = {TX(60), Value(2.0), made(SHAPE(104), {TX(781)})}; invoke(t21849, NM(922), SITE(14119), t21850, uint32_t(3)); }); })});
if (truthy(({ const Value t21851 = S37_14030; ({ const Value t21852[] = {Value(0.4)}; invoke(t21851, NM(221), SITE(14120), t21852, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21853 = a2_14031; ({ const Value t21854[] = {TX(988), Value(2.0)}; invoke(t21853, NM(922), SITE(14121), t21854, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1384(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1384(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44640
Value w1620(const Call& c) { (void)c;     Value e_15524 = c[0]; 
return element(e_15524, 0.0);
}
// disc 45513
Value f1677(Value m3_15840, bool fine_15845, Value base10_15585, Value ctx_15557, Value line8_15844, Value lv_15570, Value tone3_15575, double fin2_15572, Value blur3_15838, double turn5_15839, double u_15583) { Globals& G = *now_; 
if ((!truthy(get(m3_15840, NM(231), SITE(17961))) || !fine_15845)) {
return undefined;
}
const Value t27099 = listOf(get(m3_15840, NM(231), SITE(17962))); Value A3_15855 = element(t27099, 0.0); Value B12_15856 = element(t27099, 1.0); Value H6_15857 = element(t27099, 3.0);
(void)f1673(Value(function(w1678, "", 0, {A3_15855, B12_15856, base10_15585, ctx_15557, line8_15844, tone3_15575, Value(u_15583)}, 2)), ctx_15557, turn5_15839);
if (equal(lv_15570, Value(2.0))) {
{
(void)({ const Value t27101 = ({ const Value t27100[] = {TX(217)}; call(tone3_15575, undefined, t27100, uint32_t(1)); }); set(ctx_15557, NM(25), t27101, SITE(17963)); t27101; });
(void)({ const double t27103 = ({ double t27102 = (num(base10_15585) * fin2_15572); (t27102 * (1.0 - num(blur3_15838))); }); set(ctx_15557, NM(45), Value(t27103), SITE(17964)); t27103; });
(void)({ const Value t27104 = ctx_15557; invoke(t27104, NM(159), SITE(17965), nullptr, uint32_t(0)); });
{ double k2_15858 = 0.0;
for (; ({ double t27106 = k2_15858; (t27106 < (num(H6_15857) * 3.0)); }); (k2_15858 = (k2_15858 + 1.0))) {
{
double t_15859 = ({ double t27108 = ({ double t27107 = k2_15858; (t27107 * G.TAU22_1284); }); (t27108 / (num(H6_15857) * 3.0)); }); Value q2_15860 = add(B12_15856, Value(({ double t27110 = (num(A3_15855) - num(B12_15856)); (t27110 * num(({ Value t27109 = listed({Value(0.24), Value(0.5), Value(0.76)}); element(t27109, Jmod(k2_15858, 3.0)); }))); }))); double x2_15861 = (num(q2_15860) * std::cos(t_15859)); double y2_15862 = (num(q2_15860) * std::sin(t_15859));
(void)({ const Value t27111 = ctx_15557; ({ const Value t27112[] = {Value((x2_15861 + 0.42)), Value(y2_15862)}; invoke(t27111, NM(166), SITE(17966), t27112, uint32_t(2)); }); });
(void)({ const Value t27113 = ctx_15557; ({ const Value t27114[] = {Value(x2_15861), Value(y2_15862), Value(0.42), Value(0.0), Value(G.TAU22_1284)}; invoke(t27113, NM(175), SITE(17967), t27114, uint32_t(5)); }); });
}
} }
(void)({ const Value t27115 = ctx_15557; invoke(t27115, NM(161), SITE(17968), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t27116 = base10_15585; set(ctx_15557, NM(45), t27116, SITE(17969)); t27116; });
(void)({ const Value t27118 = ({ const Value t27117[] = {TX(1551)}; call(tone3_15575, undefined, t27117, uint32_t(1)); }); set(ctx_15557, NM(158), t27118, SITE(17970)); t27118; });
(void)({ const double t27119 = 1.3; set(ctx_15557, NM(162), Value(t27119), SITE(17971)); t27119; });
(void)({ const Value t27120 = ctx_15557; invoke(t27120, NM(159), SITE(17972), nullptr, uint32_t(0)); });
{ double k2_15863 = 0.0;
for (; (k2_15863 < 6.0); (k2_15863 = (k2_15863 + 1.0))) {
{
double t_15864 = (({ double t27122 = k2_15863; (t27122 * G.TAU22_1284); }) / 6.0);
(void)({ const Value t27123 = ctx_15557; ({ const Value t27124[] = {Value(((num(get(m3_15840, NM(1073), SITE(17973))) * 0.7) * std::cos((t_15864 - 0.3)))), Value(((num(get(m3_15840, NM(1073), SITE(17974))) * 0.7) * std::sin((t_15864 - 0.3))))}; invoke(t27123, NM(166), SITE(17975), t27124, uint32_t(2)); }); });
(void)({ const Value t27125 = ctx_15557; ({ const Value t27126[] = {Value((num(add(B12_15856, Value(0.5))) * std::cos(t_15864))), Value((num(add(B12_15856, Value(0.5))) * std::sin(t_15864)))}; invoke(t27125, NM(165), SITE(17976), t27126, uint32_t(2)); }); });
}
} }
(void)({ const Value t27127 = ctx_15557; invoke(t27127, NM(163), SITE(17977), nullptr, uint32_t(0)); });
return undefined;
}
// function 52360
Value w1804(const Call& c) { (void)c;   const Value c2_17126 = c.fn->held_()[0]; Box* e_17201 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value m3_17137 = c.fn->held_()[2]; const Value q2_17124 = c.fn->held_()[3]; const double mid5_17150 = num(c.fn->held_()[4]); const Value dip2_17149 = c.fn->held_()[5]; const Value sd_17147 = c.fn->held_()[6];  Value p_17204 = c[0]; Value i_17205 = c[1]; 
return ({ const Value t29945 = c2_17126; const Value t29946 = element(t29945, (truthy(i_17205) ? TX(102) : TX(103))); ({ const Value t29947[] = {element(p_17204, 0.0), Value(({ Value t29949 = element(p_17204, 1.0); (num(t29949) - (({ Value t29948 = e_17201->v; f1802(t29948, element(p_17204, 3.0), q2_17124, mid5_17150, dip2_17149, sd_17147); }) * num(m3_17137))); }))}; call(t29946, t29945, t29947, uint32_t(2)); }); });
}
// function 53048
Value w1856(const Call& c) { (void)c;   const Value z_17622 = c.fn->held_()[0]; const Value e_17621 = c.fn->held_()[1];  Value X_17623 = c[0]; 
return Value((num(add(({ const Value t30461[] = {X_17623}; call(z_17622, undefined, t30461, uint32_t(1)); }), e_17621)) - 0.3));
}
// function 53240
Value w1903(const Call& c) { (void)c;     Value q2_17852 = c[0]; 
return Value(less(get(q2_17852, NM(505), SITE(20044)), Value(0.02), 1));
}
// function 53243
Value w1908(const Call& c) { (void)c;   const Value Q2_17727 = c.fn->held_()[0];  Value i_17864 = c[0]; 
return Value(f1905(element(Q2_17727, i_17864)));
}
// tab 53625
Value f1936(Value T4_18158, double n3_18159, double m3_18160, Value el2_18037, Value wa_18061) { Globals& G = *now_; 
Value at14_18161 = ({ const Value t31591[] = {G.SE_1617, el2_18037, G.W4_1640}; call(G.near4_1639, undefined, t31591, uint32_t(3)); }); Value o_18162 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double a2_18163 = 0.0;
for (; (a2_18163 < 3.0); (a2_18163 = (a2_18163 + 1.0))) {
if (less(element(wa_18061, a2_18163), Value(0.001), 1)) {
{ double k_18164 = 0.0;
for (; (k_18164 < 4.0); (k_18164 = (k_18164 + 1.0))) {
{
double g_18165 = ({ Value t31595 = ({ Value t31594 = G.W4_1640; element(t31594, k_18164); }); (num(t31595) * num(element(wa_18061, a2_18163))); });
if (truthy(g_18165)) {
{
double j_18166 = (((({ double t31597 = (num(add(Value(({ double t31596 = a2_18163; (t31596 * num(G.NS_1629)); })), at14_18161)) - 1.0); (t31597 + k_18164); }) * n3_18159) + m3_18160) * 3.0);
(void)({ const Value t31598 = o_18162; const Value t31599 = Value(0.0); const Value t31600 = element(t31598, t31599); const Value t31601 = add(t31600, Value((g_18165 * num(element(T4_18158, j_18166))))); put(t31598, t31599, t31601); t31601; });
(void)({ const Value t31602 = o_18162; const Value t31603 = Value(1.0); const Value t31604 = element(t31602, t31603); const Value t31605 = add(t31604, Value((g_18165 * num(element(T4_18158, (j_18166 + 1.0)))))); put(t31602, t31603, t31605); t31605; });
(void)({ const Value t31606 = o_18162; const Value t31607 = Value(2.0); const Value t31608 = element(t31606, t31607); const Value t31609 = add(t31608, Value((g_18165 * num(element(T4_18158, (j_18166 + 2.0)))))); put(t31606, t31607, t31609); t31609; });
}
}
}
} }
}
} }
return o_18162;
}
// ribs3 56016
Value f2009(double n3_19131, Value z_19132, double dx_19133, double i0_19134, double N8_19135, Value x02_19136, Value col_19137, Value k2_19138, Box* c2_18567, Box* Y_18725, Box* SP_18668, Box* B12_18726, Value world_18569, Box* airy2_18664, Box* L3_18624, Value st4_18570, Box* here3_18595) { Globals& G = *now_; if (missing(k2_19138)) k2_19138 = Value(1.0); 
(void)({ const Value t34122 = c2_18567->v; invoke(t34122, NM(159), SITE(22025), nullptr, uint32_t(0)); });
{ Box* i_19139 = box(Value(2.0));
for (bool t34123 = false;; t34123 = true) { if (t34123) { i_19139 = box(i_19139->v); (i_19139->v = Value((num(i_19139->v) + 1.0)));
 } if (!less(i_19139->v, Value((N8_19135 - 2.0)), 0)) break;
{
double up6_19140 = ({ Value t34124 = element(Y_18725->v, i_19139->v); (num(t34124) - num(element(Y_18725->v, (num(i_19139->v) - 1.0)))); }); double dn_19141 = ({ Value t34125 = element(Y_18725->v, add(i_19139->v, Value(1.0))); (num(t34125) - num(element(Y_18725->v, i_19139->v))); });
if ((((up6_19140 < (-0.6)) && (dn_19141 > 0.2)) || ((up6_19140 < (-1.5)) && (dn_19141 > (-0.5))))) {
{
Value X_19142 = add(x02_19136, Value(({ Value t34126 = i_19139->v; (num(t34126) * num(SP_18668->v)); }))); double j_19143 = num(add(Value(i0_19134), i_19139->v)); double l_19144 = ({ Value t34130 = ({ const Value t34127[] = {Value((({ Value t34128 = element(B12_18726->v, i_19139->v); (num(t34128) - num(element(Y_18725->v, i_19139->v))); }) * 0.5)), Value(8.0), Value(70.0)}; call(G.clamp4_220, undefined, t34127, uint32_t(3)); }); (num(t34130) * (0.5 + (0.7 * num(({ const Value t34129[] = {get(world_18569, NM(106), SITE(22026)), Value(733.0), Value(j_19143), Value(n3_19131)}; call(G.hash_224, undefined, t34129, uint32_t(4)); }))))); });
double e_19145 = (0.7 + (0.6 * num(({ const Value t34131[] = {get(world_18569, NM(106), SITE(22027)), Value(734.0), Value(j_19143), Value(n3_19131)}; call(G.hash_224, undefined, t34131, uint32_t(4)); }))));

(void)({ const Value t34132 = c2_18567->v; ({ const Value t34133[] = {X_19142, element(Y_18725->v, i_19139->v)}; invoke(t34132, NM(166), SITE(22028), t34133, uint32_t(2)); }); });
(void)f2010(0.1, (0.34 * e_19145), X_19142, l_19144, x02_19136, SP_18668, N8_19135, c2_18567, Y_18725, i_19139);
(void)f2010(0.05, 0.52, X_19142, l_19144, x02_19136, SP_18668, N8_19135, c2_18567, Y_18725, i_19139);
(void)f2010(0.19, 1.0, X_19142, l_19144, x02_19136, SP_18668, N8_19135, c2_18567, Y_18725, i_19139);
(void)f2010(0.23, (0.62 * e_19145), X_19142, l_19144, x02_19136, SP_18668, N8_19135, c2_18567, Y_18725, i_19139);
(void)f2010(0.33, 0.74, X_19142, l_19144, x02_19136, SP_18668, N8_19135, c2_18567, Y_18725, i_19139);
(void)f2010(0.34, 0.45, X_19142, l_19144, x02_19136, SP_18668, N8_19135, c2_18567, Y_18725, i_19139);
(void)f2010(0.5, (0.52 * e_19145), X_19142, l_19144, x02_19136, SP_18668, N8_19135, c2_18567, Y_18725, i_19139);
double m3_19147 = num(i_19139->v);
while (((m3_19147 < (N8_19135 - 1.0)) && ({ Value t34135 = add(x02_19136, Value(({ double t34134 = m3_19147; (t34134 * num(SP_18668->v)); }))); less(t34135, add(X_19142, Value((l_19144 * 0.45))), 0); }))) {
(m3_19147 = (m3_19147 + 1.0));
}
(void)({ const Value t34136 = c2_18567->v; ({ const Value t34137[] = {add(x02_19136, Value(({ double t34138 = m3_19147; (t34138 * num(SP_18668->v)); }))), Value(({ Value t34139 = element(Y_18725->v, m3_19147); Jmax(num(t34139), num(element(Y_18725->v, i_19139->v))); }))}; invoke(t34136, NM(165), SITE(22029), t34137, uint32_t(2)); }); });
(void)({ const Value t34140 = c2_18567->v; invoke(t34140, NM(164), SITE(22030), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ Value t34146 = c2_18567->v; ({ const Value t34145 = ({ const Value t34141[] = {({ const Value t34142[] = {col_19137, G.BLACK7_1702, Value(0.5)}; call(G.mixc2_1626, undefined, t34142, uint32_t(3)); }), Value(({ double t34144 = ({ double t34143 = (0.17 * num(k2_19138)); (t34143 * (1.0 - f2234(z_19132, st4_18570, here3_18595))); }); (t34144 * (0.35 + (0.65 * num(get(L3_18624->v, NM(263), SITE(22031)))))); }))}; call(G.css2_1625, undefined, t34141, uint32_t(2)); }); set(t34146, NM(25), t34145, SITE(22032)); t34145; }); });
(void)({ const Value t34147 = c2_18567->v; invoke(t34147, NM(161), SITE(22033), nullptr, uint32_t(0)); });
return undefined;
}
// function 56441
Value w2038(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34934 = c2_18567->v; invoke(t34934, NM(161), SITE(22494), nullptr, uint32_t(0)); });
}
// stones 57823
Value f2126(Value g_20034, Value zf_20035, Box* X02_18701, Box* X12_18702, Box* f3_18588, Box* dz_18580, Box* smear_18667, Box* PX_18603, Box* PY_18604, Value world_18569, Box* c2_18567, Box* along3_18778, Box* L3_18624, Box* carX_18598, Box* s2_18590, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
double a2_20036 = ({ Value t36743 = get(g_20034, NM(95), SITE(23541)); Jmax(num(t36743), (num(X02_18701->v) - 6.0)); }); double b_20037 = ({ Value t36744 = get(g_20034, NM(96), SITE(23542)); Jmin(num(t36744), num(add(X12_18702->v, Value(6.0)))); });
if ((b_20037 <= a2_20036)) {
return undefined;
}
double m3_20038 = (num(f3_18588->v) / num(add(({ const Value t36745[] = {Value(((a2_20036 + b_20037) / 2.0))}; call(zf_20035, undefined, t36745, uint32_t(1)); }), dz_18580->v))); double fade2_20039 = (1.0 - (0.7 * num(({ const Value t36746[] = {Value(((num(smear_18667->v) * m3_20038) / 16.0))}; call(G.clamp4_220, undefined, t36746, uint32_t(1)); })))); bool wall4_20040 = equal(get(g_20034, NM(56), SITE(23543)), Value(1.0));
(void)({ const Value t36747 = c2_18567->v; invoke(t36747, NM(159), SITE(23544), nullptr, uint32_t(0)); });
if (wall4_20040) {
{
Value XS_20045 = f2108(Value(a2_20036), Value(b_20037), Value(3.0));
(void)({ const Value t36748 = XS_20045; ({ const Value t36749[] = {Value(function(w2129, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), zf_20035, Value(reinterpret_cast<uint64_t>(PY_18604), 0), world_18569, Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), g_20034, Value(m3_20038)}, 2))}; invoke(t36748, NM(21), SITE(23545), t36749, uint32_t(1)); }); });
{ double i_20050 = (num(lengthOf(XS_20045, SITE(23546))) - 1.0);
for (; (i_20050 >= 0.0); (i_20050 = (i_20050 - 1.0))) {
(void)({ const Value t36751 = c2_18567->v; ({ Arr* t36752 = array(1); spread(t36752, f2127(element(XS_20045, i_20050), PX_18603, zf_20035, PY_18604, world_18569, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597)); const Value t36752r = invoke(t36751, NM(165), SITE(23547), t36752->a, uint32_t(t36752->n)); keep(t36752); t36752r; }); });
} }
(void)({ const Value t36753 = c2_18567->v; invoke(t36753, NM(164), SITE(23548), nullptr, uint32_t(0)); });
}
} else {
{ double X_20051 = (std::ceil(((a2_20036 + 0.9) / 5.0)) * 5.0);
for (; (X_20051 < (b_20037 - 0.9)); (void)(X_20051 = (X_20051 + 5.0))) {
{
const Value t36755 = listOf(f2127(Value(X_20051), PX_18603, zf_20035, PY_18604, world_18569, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597)); Value x_20052 = element(t36755, 0.0); Value y_20053 = element(t36755, 1.0); double W8_20054 = ((1.7 * m3_20038) + ((num(smear_18667->v) * m3_20038) * 0.5));
(void)({ const Value t36756 = c2_18567->v; ({ const Value t36757[] = {x_20052, Value((num(y_20053) - (0.55 * m3_20038))), Value(W8_20054), Value(((0.55 * m3_20038) + 1.0))}; invoke(t36756, NM(214), SITE(23549), t36757, uint32_t(4)); }); });
}
} }
}
(void)({ Value t36762 = c2_18567->v; ({ const Value t36761 = ({ const Value t36758[] = {({ const Value t36759 = L3_18624->v; ({ const Value t36760[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t36759, NM(267), SITE(23550), t36760, uint32_t(1)); }); })}; call(G.css2_1625, undefined, t36758, uint32_t(1)); }); set(t36762, NM(25), t36761, SITE(23551)); t36761; }); });
(void)({ const Value t36763 = c2_18567->v; invoke(t36763, NM(161), SITE(23552), nullptr, uint32_t(0)); });
(void)({ Value t36769 = c2_18567->v; ({ const Value t36768 = ({ const Value t36764[] = {({ const Value t36765[] = {({ const Value t36766 = L3_18624->v; ({ const Value t36767[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t36766, NM(267), SITE(23553), t36767, uint32_t(1)); }); }), G.BLACK7_1702, Value(0.42)}; call(G.mixc2_1626, undefined, t36765, uint32_t(3)); }), Value(0.6)}; call(G.css2_1625, undefined, t36764, uint32_t(2)); }); set(t36769, NM(158), t36768, SITE(23554)); t36768; }); });
(void)({ const double t36770 = 0.9; set(c2_18567->v, NM(162), Value(t36770), SITE(23555)); t36770; });
(void)({ const Value t36771 = c2_18567->v; invoke(t36771, NM(163), SITE(23556), nullptr, uint32_t(0)); });
if ((wall4_20040 && (fade2_20039 > 0.35))) {
{
(void)({ const Value t36772 = c2_18567->v; invoke(t36772, NM(159), SITE(23557), nullptr, uint32_t(0)); });
{ double X_20055 = (std::ceil((a2_20036 / 1.1)) * 1.1);
for (; (X_20055 < b_20037); (void)(X_20055 = (X_20055 + 1.1))) {
{
double j_20056 = Jround((X_20055 / 1.1)); const Value t36774 = listOf(f2127(Value(X_20055), PX_18603, zf_20035, PY_18604, world_18569, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597)); Value x_20057 = element(t36774, 0.0); Value y_20058 = element(t36774, 1.0); double h5_20059 = (f2128(Value(X_20055), g_20034, m3_20038) / 0.78); double u_20060 = (truthy(double(i32(j_20056) & i32(1.0))) ? 0.42 : 0.0);
(void)({ const Value t36775 = c2_18567->v; ({ const Value t36776[] = {x_20057, Value((num(y_20058) - (u_20060 * h5_20059)))}; invoke(t36775, NM(166), SITE(23558), t36776, uint32_t(2)); }); });
(void)({ const Value t36777 = c2_18567->v; ({ const Value t36778[] = {x_20057, Value((num(y_20058) - (Jmin(0.78, (u_20060 + 0.38)) * h5_20059)))}; invoke(t36777, NM(165), SITE(23559), t36778, uint32_t(2)); }); });
}
} }
(void)({ const Value t36779 = f2108(Value(a2_20036), Value(b_20037), Value(3.0)); ({ const Value t36780[] = {Value(function(w2130, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), zf_20035, Value(reinterpret_cast<uint64_t>(PY_18604), 0), world_18569, Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), g_20034, Value(m3_20038)}, 2))}; invoke(t36779, NM(21), SITE(23560), t36780, uint32_t(1)); }); });
(void)({ Value t36785 = c2_18567->v; ({ const Value t36784 = ({ const Value t36781[] = {({ const Value t36782 = L3_18624->v; ({ const Value t36783[] = {listed({Value(90.0), Value(86.0), Value(78.0)})}; invoke(t36782, NM(267), SITE(23561), t36783, uint32_t(1)); }); }), Value((0.8 * fade2_20039))}; call(G.css2_1625, undefined, t36781, uint32_t(2)); }); set(t36785, NM(158), t36784, SITE(23562)); t36784; }); });
(void)({ const double t36786 = 0.7; set(c2_18567->v, NM(162), Value(t36786), SITE(23563)); t36786; });
(void)({ const Value t36787 = c2_18567->v; invoke(t36787, NM(163), SITE(23564), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lobe2 58508
Value f2192(Value x_20456, double y_20457, Value dir_20458, double R3_20459, double h5_20460, double turn6_20461, double a2_20462, Value own9_20463, Box* c2_18567) { Globals& G = *now_; 
if ((a2_20462 < 0.004)) {
return undefined;
}
(void)({ const Value t37897 = c2_18567->v; invoke(t37897, NM(31), SITE(24254), nullptr, uint32_t(0)); });
(void)({ const Value t37898 = c2_18567->v; ({ const Value t37899[] = {x_20456, Value(y_20457)}; invoke(t37898, NM(180), SITE(24255), t37899, uint32_t(2)); }); });
(void)({ const Value t37900 = c2_18567->v; ({ const Value t37901[] = {dir_20458, Value(1.0)}; invoke(t37900, NM(155), SITE(24256), t37901, uint32_t(2)); }); });
(void)({ const Value t37902 = c2_18567->v; ({ const Value t37903[] = {Value(turn6_20461)}; invoke(t37902, NM(556), SITE(24257), t37903, uint32_t(1)); }); });
(void)({ const Value t37904 = c2_18567->v; ({ const Value t37905[] = {Value((R3_20459 / 2.0)), Value(h5_20460)}; invoke(t37904, NM(155), SITE(24258), t37905, uint32_t(2)); }); });
Value g_20464 = ({ const Value t37906 = c2_18567->v; ({ const Value t37907[] = {Value(0.03), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(1.0)}; invoke(t37906, NM(42), SITE(24259), t37907, uint32_t(6)); }); });
for (Walk t37908(G.BEAM_1691); t37908.next();) { const Value t37909 = listOf(t37908.now()); Value t_20465 = element(t37909, 0.0); Value q2_20466 = element(t37909, 1.0);
(void)({ const Value t37910 = g_20464; ({ const Value t37911[] = {t_20465, ({ const Value t37912[] = {G.LAMP2_1701, Value((a2_20462 * num(q2_20466)))}; call(G.css2_1625, undefined, t37912, uint32_t(2)); })}; invoke(t37910, NM(43), SITE(24260), t37911, uint32_t(2)); }); });
}
(void)({ const Value t37913 = g_20464; set(c2_18567->v, NM(25), t37913, SITE(24261)); t37913; });
if (!truthy(own9_20463)) {
{
(void)({ const Value t37914 = c2_18567->v; invoke(t37914, NM(159), SITE(24262), nullptr, uint32_t(0)); });
(void)({ const Value t37915 = c2_18567->v; ({ const Value t37916[] = {Value(0.0), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t37915, NM(214), SITE(24263), t37916, uint32_t(4)); }); });
}
}
(void)({ const Value t37917 = c2_18567->v; invoke(t37917, NM(161), SITE(24264), nullptr, uint32_t(0)); });
(void)({ const Value t37918 = c2_18567->v; invoke(t37918, NM(38), SITE(24265), nullptr, uint32_t(0)); });
return undefined;
}
// function 58630
Value w2198(const Call& c) { Globals& G = *now_; (void)c;   Box* X_20486 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_20495 = c[0]; 
return Value(((((equal(get(i_20495, NM(56), SITE(24318)), TX(47)) || equal(get(i_20495, NM(56), SITE(24319)), TX(56))) && ({ Value t38034 = X_20486->v; less(t38034, Value((num(get(i_20495, NM(77), SITE(24320))) - 5.0)), 1); })) && ({ Value t38035 = X_20486->v; less(t38035, add(get(i_20495, NM(75), SITE(24321)), Value(5.0)), 0); })) || (equal(get(i_20495, NM(56), SITE(24322)), TX(40)) && ({ double t38037 = std::fabs(({ Value t38036 = X_20486->v; (num(t38036) - num(get(i_20495, NM(77), SITE(24323)))); })); less(Value(t38037), add(get(G.STOP_672, NM(100), SITE(24324)), Value(8.0)), 0); }))));
}
// part 55003
Value f2221(Value q2_20719, Box* RG_18581, Box* ra_18619, Box* rt_18621, Box* rb_18620) { 
return ({ double t38517 = (truthy(element(element(RG_18581->v, ra_18619->v), q2_20719)) ? (1.0 - num(rt_18621->v)) : 0.0); add(Value(t38517), (truthy(element(element(RG_18581->v, rb_18620->v), q2_20719)) ? rt_18621->v : Value(0.0))); });
}
// function 59003
Value w2328(const Call& c) { (void)c;   const Value T5_21173 = c.fn->held_()[0]; const Value x_21164 = c.fn->held_()[1]; const Value dir_21157 = c.fn->held_()[2]; const double lean5_21176 = num(c.fn->held_()[3]);  Value a2_21195 = c[0]; 
return ({ const Value t39070 = listed({get(T5_21173, NM(224), SITE(24944)), get(T5_21173, NM(225), SITE(24945))}); ({ const Value t39071[] = {Value(function(w2329, "", 1, {x_21164, dir_21157, a2_21195, Value(lean5_21176)}, 2))}; invoke(t39070, NM(16), SITE(24946), t39071, uint32_t(1)); }); });
}
// flush2 62584
Value f2430(Value top2_21802, Value c2_21792, Value low9_21803, Value css12_21793, Value K_21785, double z_21799, Value L3_21795, Value mixc16_21794, Value wet7_21801, Value sd_21798, double m3_21800) { Globals& G = *now_; 
if (less(lengthOf(top2_21802, SITE(25839)), Value(3.0), 1)) {
{

(void)f2431(MISSING, c2_21792, top2_21802, low9_21803);
(void)({ const Value t40316 = ({ const Value t40310[] = {({ const Value t40311 = K_21785; ({ const Value t40312[] = {Value(z_21799), ({ const Value t40313 = L3_21795; ({ const Value t40314[] = {({ const Value t40315[] = {listed({Value(226.0), Value(204.0), Value(166.0)}), listed({Value(122.0), Value(88.0), Value(62.0)}), wet7_21801}; call(mixc16_21794, undefined, t40315, uint32_t(3)); })}; invoke(t40313, NM(267), SITE(25840), t40314, uint32_t(1)); }); })}; invoke(t40311, NM(284), SITE(25841), t40312, uint32_t(2)); }); })}; call(css12_21793, undefined, t40310, uint32_t(1)); }); set(c2_21792, NM(25), t40316, SITE(25842)); t40316; });
(void)({ const Value t40317 = c2_21792; invoke(t40317, NM(161), SITE(25843), nullptr, uint32_t(0)); });
(void)({ const Value t40318 = c2_21792; invoke(t40318, NM(159), SITE(25844), nullptr, uint32_t(0)); });
(void)({ const Value t40319 = top2_21802; ({ const Value t40320[] = {Value(function(w2433, "", 2, {c2_21792}, 2))}; invoke(t40319, NM(21), SITE(25845), t40320, uint32_t(1)); }); });
{ double i_21816 = (num(lengthOf(top2_21802, SITE(25846))) - 1.0);
for (; (i_21816 >= 0.0); (i_21816 = (i_21816 - 1.0))) {
(void)({ const Value t40322 = c2_21792; ({ const Value t40323[] = {element(element(top2_21802, i_21816), 0.0), ({ Value t40326 = element(element(top2_21802, i_21816), 1.0); add(t40326, Value(({ double t40325 = ((0.1 + (0.22 * num(({ const Value t40324[] = {sd_21798, Value(1812.0), Value(Jround((num(element(element(top2_21802, i_21816), 2.0)) / 3.0)))}; call(G.hash_224, undefined, t40324, uint32_t(3)); })))) * m3_21800); (t40325 * num(element(element(top2_21802, i_21816), 3.0))); }))); })}; invoke(t40322, NM(165), SITE(25847), t40323, uint32_t(2)); }); });
} }
(void)({ const Value t40327 = c2_21792; invoke(t40327, NM(164), SITE(25848), nullptr, uint32_t(0)); });
(void)({ const Value t40332 = ({ const Value t40328[] = {({ const Value t40329[] = {({ const Value t40330 = L3_21795; ({ const Value t40331[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t40330, NM(267), SITE(25849), t40331, uint32_t(1)); }); }), get(L3_21795, NM(78), SITE(25850)), Value(0.25)}; call(mixc16_21794, undefined, t40329, uint32_t(3)); })}; call(css12_21793, undefined, t40328, uint32_t(1)); }); set(c2_21792, NM(25), t40332, SITE(25851)); t40332; });
(void)({ const Value t40333 = c2_21792; invoke(t40333, NM(161), SITE(25852), nullptr, uint32_t(0)); });
(void)({ const Value t40334 = c2_21792; invoke(t40334, NM(159), SITE(25853), nullptr, uint32_t(0)); });
(void)({ const Value t40335 = top2_21802; ({ const Value t40336[] = {Value(function(w2434, "", 2, {c2_21792}, 2))}; invoke(t40335, NM(21), SITE(25854), t40336, uint32_t(1)); }); });
(void)({ const Value t40338 = ({ const Value t40337[] = {get(K_21785, NM(48), SITE(25855)), Value(0.5)}; call(css12_21793, undefined, t40337, uint32_t(2)); }); set(c2_21792, NM(158), t40338, SITE(25856)); t40338; });
(void)({ const double t40339 = 0.9; set(c2_21792, NM(162), Value(t40339), SITE(25857)); t40339; });
(void)({ const Value t40340 = c2_21792; invoke(t40340, NM(163), SITE(25858), nullptr, uint32_t(0)); });
if (less(wet7_21801, Value(0.1), 1)) {
{
(void)({ const Value t40343 = ({ const Value t40341[] = {({ const Value t40342[] = {get(L3_21795, NM(274), SITE(25859)), G.WHITE9_1882, Value(0.2)}; call(mixc16_21794, undefined, t40342, uint32_t(3)); }), Value((0.4 * num(wet7_21801)))}; call(css12_21793, undefined, t40341, uint32_t(2)); }); set(c2_21792, NM(25), t40343, SITE(25860)); t40343; });
{ double i_21819 = 1.0;
for (; ({ double t40345 = i_21819; (t40345 < (num(lengthOf(top2_21802, SITE(25861))) - 1.0)); }); (void)(i_21819 = (i_21819 + 2.0))) {
(void)({ const Value t40346 = c2_21792; ({ const Value t40347[] = {({ Value t40348 = element(element(top2_21802, i_21819), 0.0); add(t40348, Value(Jmod((num(get(K_21785, NM(123), SITE(25862))) * 14.0), 20.0))); }), ({ const Value t40349[] = {element(element(top2_21802, i_21819), 1.0), element(element(low9_21803, i_21819), 1.0), Value((0.3 + (0.5 * num(({ const Value t40350[] = {Value(i_21819), Value(9.0)}; call(G.hash_224, undefined, t40350, uint32_t(2)); })))))}; call(G.mix3_221, undefined, t40349, uint32_t(3)); }), Value(9.0), Value(0.9)}; invoke(t40346, NM(44), SITE(25863), t40347, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const double t40352 = ({ const double t40351 = 0.0; set(low9_21803, NM(54), Value(t40351), SITE(25864)); t40351; }); set(top2_21802, NM(54), Value(t40352), SITE(25865)); t40352; });
return undefined;
}
// function 64010
Value w2461(const Call& c) { (void)c;   const Value c2_22006 = c.fn->held_()[0];  const Value t40888 = listOf(c[0]); Value x_22022 = element(t40888, 0.0); Value y_22023 = element(t40888, 1.0); Value e_22024 = c[1]; 
return ({ const Value t40889 = c2_22006; const Value t40890 = element(t40889, (truthy(e_22024) ? TX(102) : TX(103))); ({ const Value t40891[] = {x_22022, y_22023}; call(t40890, t40889, t40891, uint32_t(2)); }); });
}
// function 69109
Value w2564(const Call& c) { (void)c;   const double h4_22739 = num(c.fn->held_()[0]); const Value C5_22737 = c.fn->held_()[1];  Value K3_22745 = c[0]; Value P15_22746 = c[1]; 
return f2567(K3_22745, P15_22746, 13.0, h4_22739, C5_22737);
}
// hung2 72221
Value f2676(Value S37_23565, double x_23566, double y_23567, double w_23568, double n3_23569, Value cols_23570, double h4_23571) { Globals& G = *now_; if (missing(h4_23571)) h4_23571 = 0.8; 
const Value t44079 = S37_23565; needObject(t44079); Value P14_23572 = get(t44079, NM(633), SITE(28121)); Value mat5_23573 = get(t44079, NM(240), SITE(28122)); Value K_23574 = get(t44079, NM(988), SITE(28123)); Value i_23575 = get(t44079, NM(110), SITE(28124));
{ double e_23576 = 0.0;
for (; (e_23576 < n3_23569); (e_23576 = (e_23576 + 1.0))) {
{
double a2_23577 = ((x_23566 - (w_23568 / 2.0)) + ((w_23568 * (e_23576 + 0.5)) / n3_23569)); double b_23578 = ((w_23568 / n3_23569) * 0.84); double s2_23579 = ({ double t44084 = (0.03 * std::sin(num(add(Value(({ double t44081 = (num(get(K_23574, NM(123), SITE(28125))) * 1.4); (t44081 + e_23576); })), i_23575)))); (t44084 * num(({ const Value t44082[] = {Value((num(({ const Value t44083 = get(get(K_23574, NM(120), SITE(28126)), NM(273), SITE(28127)); truthy(t44083) ? t44083 : Value(0.0); })) / 4.0)), Value(0.2), Value(1.6)}; call(G.clamp4_220, undefined, t44082, uint32_t(3)); }))); }); double hh_23580 = (h4_23571 * (0.8 + (0.35 * num(({ const Value t44085[] = {i_23575, Value(e_23576), Value(7.0)}; call(G.hash_224, undefined, t44085, uint32_t(3)); })))));
(void)({ const Value t44086 = P14_23572; ({ const Value t44087[] = {listed({listed({Value((a2_23577 - (b_23578 / 2.0))), Value(y_23567)}), listed({Value(((a2_23577 - (b_23578 / 2.0)) + s2_23579)), Value((y_23567 - hh_23580))}), listed({Value(((a2_23577 + (b_23578 / 2.0)) + s2_23579)), Value((y_23567 - hh_23580))}), listed({Value((a2_23577 + (b_23578 / 2.0))), Value(y_23567)})}), ({ const Value t44088[] = {element(cols_23570, ({ double t44089 = double(i32(num(add(Value((e_23576 * 3.0)), i_23575))) & i32(1023.0)); Jmod(t44089, num(lengthOf(cols_23570, SITE(28128)))); }))}; call(mat5_23573, undefined, t44088, uint32_t(1)); })}; invoke(t44086, NM(245), SITE(28129), t44087, uint32_t(2)); }); });
}
} }
return undefined;
}
// out10 73189
Value f2714(Value c2_23786, Value l_23794) { 
(void)({ const Value t44618 = c2_23786; invoke(t44618, NM(159), SITE(28462), nullptr, uint32_t(0)); });
(void)({ const Value t44619 = l_23794; ({ const Value t44620[] = {Value(function(w2715, "", 2, {c2_23786}, 2))}; invoke(t44619, NM(21), SITE(28463), t44620, uint32_t(1)); }); });
(void)({ const Value t44621 = c2_23786; invoke(t44621, NM(164), SITE(28464), nullptr, uint32_t(0)); });
return undefined;
}
// function 73570
Value w2753(const Call& c) { (void)c;   const Value c2_24095 = c.fn->held_()[0];  Value p_24127 = c[0]; Value i_24128 = c[1]; 
return ({ const Value t45244 = c2_24095; const Value t45245 = element(t45244, (truthy(i_24128) ? TX(102) : TX(103))); ({ const Value t45246[] = {element(p_24127, 0.0), Value((num(element(p_24127, 1.0)) - 0.5))}; call(t45245, t45244, t45246, uint32_t(2)); }); });
}
// function 73623
Value w2762(const Call& c) { (void)c;     Value q2_24183 = c[0]; 
return ({ const Value t45420 = get(q2_24183, NM(1558), SITE(28951)); truthy(t45420) ? t45420 : Value(0.0); });
}
// r 81751
Value f2905(double e_25618, Value world_25598, Value n3_25589, Box* i_25609) { Globals& G = *now_; 
return ({ const Value t48430[] = {get(world_25598, NM(106), SITE(30604)), Value(((1730.0 + e_25618) + (num(n3_25589) * 7.0))), i_25609->v}; call(G.hash_224, undefined, t48430, uint32_t(3)); });
}
// function 87408
Value w3019(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_26624 = c.fn->held_()[0];  Value e_26627 = c[0]; 
return ({ Obj* t50834 = object(3); copyInto(t50834, e_26627); t50834->put(NM(741), ({ const Value t50835[] = {Value(((num(get(e_26627, NM(53), SITE(31961))) - num(s2_26624)) / 20.0)), Value((-0.8)), Value(0.8)}; call(G.clamp4_220, undefined, t50835, uint32_t(3)); })); t50834->put(NM(903), Value(({ Value t50836 = get(e_26627, NM(903), SITE(31962)); (num(t50836) - (12.0 * std::log10((Jmax(8.0, std::fabs((num(get(e_26627, NM(53), SITE(31963))) - num(s2_26624)))) / 8.0)))); }))); Value{t50834}; });
}
// towers 88929
Value f3043(Value K_26790, Value Q2_26791, Value z_26792, Value o_26793) { Globals& G = *now_; 
const Value t51143 = listOf(({ const Value t51142[] = {K_26790, z_26792, Value(46.0)}; call(G.span3_2737, undefined, t51142, uint32_t(3)); })); Value x02_26794 = element(t51143, 0.0); Value x12_26795 = element(t51143, 1.0); Value a2_26796 = ({ const Value t51144 = Q2_26791; ({ const Value t51145[] = {z_26792}; invoke(t51144, NM(95), SITE(32184), t51145, uint32_t(1)); }); }); Value b_26797 = ({ const Value t51146 = Q2_26791; ({ const Value t51147[] = {z_26792}; invoke(t51146, NM(96), SITE(32185), t51147, uint32_t(1)); }); }); double i0_26798 = std::floor((Jmax(num(x02_26794), num(a2_26796)) / num(get(o_26793, NM(1601), SITE(32186))))); double i1_26799 = std::ceil((Jmin(num(x12_26795), num(b_26797)) / num(get(o_26793, NM(1601), SITE(32187)))));
{ Box* i_26800 = box(Value(i0_26798));
for (bool t51148 = false;; t51148 = true) { if (t51148) { i_26800 = box(i_26800->v); (i_26800->v = Value((num(i_26800->v) + 1.0)));
 } if (!less(i_26800->v, Value(i1_26799), 2)) break;
{

if (({ Value t51150 = f3044(0.0, Q2_26791, z_26792, i_26800); less(t51150, ({ const Value t51149 = get(o_26793, NM(60), SITE(32188)); !t51149.none() ? t51149 : Value(0.85); }), 1); })) {
continue;
}
double X_26803 = ({ Value t51152 = ({ Value t51151 = add(i_26800->v, Value(0.5)); add(t51151, Value((0.3 * (num(f3044(1.0, Q2_26791, z_26792, i_26800)) - 0.5)))); }); (num(t51152) * num(get(o_26793, NM(1601), SITE(32189)))); }); Value D9_26804 = ({ Obj* t51153 = object(1); copyInto(t51153, f3039(Q2_26791, z_26792, (({ double t51154 = f3045(num(i_26800->v), Q2_26791, z_26792, o_26793); (t51154 == f3045((num(i_26800->v) - 1.0), Q2_26791, z_26792, o_26793)); }) ? (f3045(num(i_26800->v), Q2_26791, z_26792, o_26793) + 1.0) : f3045(num(i_26800->v), Q2_26791, z_26792, o_26793)), o_26793)); Value{t51153}; });
if ((({ double t51155 = (X_26803 - (num(get(D9_26804, NM(4), SITE(32190))) / 2.0)); less(Value(t51155), add(a2_26796, Value(3.0)), 0); }) || ({ double t51156 = (X_26803 + (num(get(D9_26804, NM(4), SITE(32191))) / 2.0)); (t51156 > (num(b_26797) - 3.0)); }))) {
continue;
}
Value most_26805 = ({ const Value t51157 = Q2_26791; ({ const Value t51158[] = {Value(X_26803), z_26792}; invoke(t51157, NM(1597), SITE(32192), t51158, uint32_t(2)); }); });
if (less(get(D9_26804, NM(182), SITE(32193)), most_26805, 1)) {
{
if (less(most_26805, Value(7.0), 0)) {
continue;
}
(void)({ const double t51159 = Jmax(6.0, (std::floor((num(most_26805) / 12.0)) * 12.0)); set(D9_26804, NM(182), Value(t51159), SITE(32194)); t51159; });
}
}
(void)({ Value t51164 = ({ Value t51163 = ({ const Value t51160 = Q2_26791; ({ const Value t51161[] = {Value(X_26803)}; invoke(t51160, NM(364), SITE(32195), t51161, uint32_t(1)); }); }); add(t51163, ({ const Value t51162 = get(o_26793, NM(645), SITE(32196)); truthy(t51162) ? t51162 : Value(0.0); })); }); f3041(K_26790, Q2_26791, D9_26804, Value(X_26803), z_26792, t51164, ((equal(get(o_26793, NM(56), SITE(32197)), TX(2107)) && less(f3044(8.0, Q2_26791, z_26792, i_26800), Value(0.5), 0)) ? made(SHAPE(464), {Value(true)}) : Value(object()))); });
if (({ Value t51165 = get(o_26793, NM(1098), SITE(32198)); !equal(t51165, ({ 0.0; undefined; })); })) {
(void)f3046(K_26790, Q2_26791, D9_26804, X_26803, z_26792, o_26793);
}
if (truthy(({ const Value t51168 = ({ const Value t51167 = get(o_26793, NM(971), SITE(32199)); !truthy(t51167) ? t51167 : Value(({ Value t51166 = f3044(5.0, Q2_26791, z_26792, i_26800); less(t51166, get(o_26793, NM(971), SITE(32200)), 0); })); }); !truthy(t51168) ? t51168 : Value(less(get(D9_26804, NM(182), SITE(32201)), Value(40.0), 1)); }))) {
(void)({ double t51174 = (X_26803 + (({ double t51169 = (num(f3044(6.0, Q2_26791, z_26792, i_26800)) - 0.5); (t51169 * num(get(D9_26804, NM(4), SITE(32202)))); }) * 0.8)); Value t51175 = ({ const Value t51170 = Q2_26791; ({ const Value t51171[] = {Value(X_26803)}; invoke(t51170, NM(364), SITE(32203), t51171, uint32_t(1)); }); }); double t51176 = ({ double t51173 = (num(get(D9_26804, NM(182), SITE(32204))) - 4.0); Jmin(t51173, num(({ const Value t51172[] = {K_26790, z_26792}; call(G.up2_2750, undefined, t51172, uint32_t(2)); }))); }); f3047(K_26790, t51174, z_26792, t51175, t51176, f3044(7.0, Q2_26791, z_26792, i_26800)); });
}
}
} }
return undefined;
}
// function 89482
Value w3101(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_27116 = c.fn->held_()[0]; const double X_27192 = num(c.fn->held_()[1]); const double z_27194 = num(c.fn->held_()[2]); const double sd_27195 = num(c.fn->held_()[3]); const Value seen2_27114 = c.fn->held_()[4]; const Value K_27104 = c.fn->held_()[5]; const Value Q2_27105 = c.fn->held_()[6];   
return f3086(TX(2110), Value(X_27192), Value(z_27194), Value(3.0), Value(3.0), Value(Jmod(sd_27195, 3.0)), G.KIOSK_2761, seen2_27114, K_27104, Q2_27105);
}
// works 89616
Value f3127(Value K_27283, Value Q2_27284, Value U2_27285) { 
const Value t52291 = K_27283; needObject(t52291); Value time_27286 = get(t52291, NM(123), SITE(32905)); Value out10_27287 = Value(array());
(void)({ const Value t52292 = U2_27285; ({ const Value t52293[] = {Value(56.0), Value(26.0), Value(function(w3128, "", 2, {U2_27285, out10_27287, K_27283, Q2_27284}, 2))}; invoke(t52292, NM(1610), SITE(32906), t52293, uint32_t(3)); }); });
(void)({ const Value t52294 = U2_27285; ({ const Value t52295[] = {Value(58.0), Value(34.0), Value(function(w3132, "", 2, {U2_27285, out10_27287, K_27283, Q2_27284}, 2))}; invoke(t52294, NM(1610), SITE(32907), t52295, uint32_t(3)); }); });
(void)({ const Value t52296 = out10_27287; ({ const Value t52297[] = {listed({Value(58.2), Value(function(w3134, "", 0, {K_27283, Q2_27284, U2_27285}, 2))}), listed({Value(48.0), Value(function(w3135, "", 0, {K_27283, Q2_27284}, 2))}), listed({Value(51.4), Value(function(w3136, "", 0, {K_27283, Q2_27284}, 2))})}; invoke(t52296, NM(2), SITE(32908), t52297, uint32_t(3)); }); });
return out10_27287;
}
Value w3127(const Call& c) { (void)c;  return Value(f3127(c[0], c[1], c[2])); }
// hauliers 89777
Value f3146(Value K_27403, Value Q2_27404, double z_27405, double d_27406, double v_27407, double G16_27408) { Globals& G = *now_; 
double off3_27409 = ((d_27406 * v_27407) * num(get(K_27403, NM(123), SITE(33066)))); const Value t52638 = listOf(({ const Value t52637[] = {K_27403, Value(z_27405), Value(9.0)}; call(G.span3_2737, undefined, t52637, uint32_t(3)); })); Value x02_27410 = element(t52638, 0.0); Value x12_27411 = element(t52638, 1.0);
if (truthy(get(K_27403, NM(1594), SITE(33067)))) {
{
{ double i_27412 = std::floor((num(x02_27410) / G16_27408));
for (; ({ double t52640 = i_27412; (t52640 <= std::ceil((num(x12_27411) / G16_27408))); }); (i_27412 = (i_27412 + 1.0))) {
if (((less(({ const Value t52641[] = {Value(double(i32(num(add(get(Q2_27404, NM(106), SITE(33068)), Value(z_27405)))) | i32(0.0))), Value(7391.0), Value(i_27412)}; call(G.hash_224, undefined, t52641, uint32_t(3)); }), Value(0.62), 0) && ({ double t52644 = (i_27412 * G16_27408); less(Value(t52644), add(({ const Value t52642 = Q2_27404; ({ const Value t52643[] = {Value(z_27405)}; invoke(t52642, NM(95), SITE(33069), t52643, uint32_t(1)); }); }), Value(20.0)), 1); })) && ({ double t52647 = (i_27412 * G16_27408); (t52647 < (num(({ const Value t52645 = Q2_27404; ({ const Value t52646[] = {Value(z_27405)}; invoke(t52645, NM(96), SITE(33070), t52646, uint32_t(1)); }); })) - 20.0)); }))) {
(void)({ const Value t52648[] = {K_27403, Q2_27404, add(TX(2144), Value(d_27406)), Value(function(w3147, "", 2, {Value(z_27405), Value(d_27406)}, 2)), Value((i_27412 * G16_27408)), Value(z_27405), Value(0.0), Value(14.0), Value(7.0)}; call(G.still5_2770, undefined, t52648, uint32_t(9)); });
}
} }
return undefined;
}
}
{ double i_27415 = (std::floor(((num(x02_27410) - off3_27409) / G16_27408)) - 1.0);
for (; ({ double t52650 = i_27415; (t52650 <= std::ceil(((num(x12_27411) - off3_27409) / G16_27408))); }); (i_27415 = (i_27415 + 1.0))) {
{
if (less(({ const Value t52651[] = {Value(double(i32(num(add(get(Q2_27404, NM(106), SITE(33071)), Value(z_27405)))) | i32(0.0))), Value(7391.0), Value(i_27415)}; call(G.hash_224, undefined, t52651, uint32_t(3)); }), Value(0.62), 1)) {
continue;
}
double X_27416 = ((i_27415 * G16_27408) + off3_27409);
if ((less(Value(X_27416), add(({ const Value t52652 = Q2_27404; ({ const Value t52653[] = {Value(z_27405)}; invoke(t52652, NM(95), SITE(33072), t52653, uint32_t(1)); }); }), Value(20.0)), 0) || (X_27416 > (num(({ const Value t52654 = Q2_27404; ({ const Value t52655[] = {Value(z_27405)}; invoke(t52654, NM(96), SITE(33073), t52655, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
double m3_27417 = ({ Value t52656 = get(K_27403, NM(181), SITE(33074)); (num(t52656) / num(add(Value(z_27405), get(K_27403, NM(285), SITE(33075))))); }); Value P14_27418 = ({ const Value t52657[] = {K_27403, ({ const Value t52658 = K_27403; ({ const Value t52659[] = {Value(X_27416), Value(z_27405)}; invoke(t52658, NM(296), SITE(33076), t52659, uint32_t(2)); }); }), ({ const Value t52660 = K_27403; ({ const Value t52661[] = {add(({ const Value t52662 = Q2_27404; ({ const Value t52663[] = {Value(X_27416)}; invoke(t52662, NM(364), SITE(33077), t52663, uint32_t(1)); }); }), Value(0.3)), Value(z_27405)}; invoke(t52660, NM(297), SITE(33078), t52661, uint32_t(2)); }); }), Value(m3_27417), ({ const Value t52664 = K_27403; ({ const Value t52665[] = {get(K_27403, NM(48), SITE(33079)), Value(0.7)}; invoke(t52664, NM(233), SITE(33080), t52665, uint32_t(2)); }); }), Value(d_27406)}; call(G.pen5_2238, undefined, t52657, uint32_t(6)); }); double roll4_27420 = ((X_27416 / 1.05) * d_27406);
(void)({ Value t52669 = get(K_27403, NM(128), SITE(33082)); ({ const Value t52668 = ({ const Value t52666 = K_27403; ({ const Value t52667[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t52666, NM(233), SITE(33081), t52667, uint32_t(2)); }); }); set(t52669, NM(25), t52668, SITE(33083)); t52668; }); });
(void)({ const Value t52670 = get(K_27403, NM(128), SITE(33084)); invoke(t52670, NM(159), SITE(33085), nullptr, uint32_t(0)); });
(void)({ const Value t52671 = get(K_27403, NM(128), SITE(33086)); ({ const Value t52672[] = {({ const Value t52673 = P14_27418; ({ const Value t52674[] = {Value(0.0)}; invoke(t52673, NM(83), SITE(33087), t52674, uint32_t(1)); }); }), ({ const Value t52675 = P14_27418; ({ const Value t52676[] = {Value(0.0)}; invoke(t52675, NM(241), SITE(33088), t52676, uint32_t(1)); }); }), Value((5.0 * m3_27417)), Value((0.35 * m3_27417)), Value(0.0), Value(0.0), Value(G.TAU47_2733)}; invoke(t52671, NM(160), SITE(33089), t52672, uint32_t(7)); }); });
(void)({ const Value t52677 = get(K_27403, NM(128), SITE(33090)); invoke(t52677, NM(161), SITE(33091), nullptr, uint32_t(0)); });
(void)({ const Value t52678 = P14_27418; ({ const Value t52679[] = {listed({listed({Value((-4.6)), Value(2.0)}), listed({Value((-5.2)), Value(4.2)}), listed({Value(1.5), Value(4.9)}), listed({Value(2.9), Value(4.9)}), listed({Value(2.9), Value(4.5)}), listed({Value(1.3), Value(4.1)}), listed({Value(0.9), Value(2.0)})}), f3148(listed({Value(222.0), Value(162.0), Value(48.0)}), K_27403)}; invoke(t52678, NM(245), SITE(33092), t52679, uint32_t(2)); }); });
(void)({ const Value t52680 = P14_27418; ({ const Value t52681[] = {listed({listed({Value((-4.8)), Value(4.2)}), listed({Value((-3.4)), Value(5.6), Value((-1.6)), Value(5.5)}), listed({Value(0.4), Value(5.6), Value(1.2), Value(4.7)})}), f3148(listed({Value(134.0), Value(122.0), Value(114.0)}), K_27403)}; invoke(t52680, NM(481), SITE(33093), t52681, uint32_t(2)); }); });
(void)({ const Value t52682 = P14_27418; ({ const Value t52683[] = {Value((-4.4)), Value(1.3), Value(8.9), Value(0.7), f3148(listed({Value(60.0), Value(64.0), Value(70.0)}), K_27403), Value(true)}; invoke(t52682, NM(82), SITE(33094), t52683, uint32_t(6)); }); });
(void)({ const Value t52684 = P14_27418; ({ const Value t52685[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(3.7)}), listed({Value(3.4), Value(3.7)}), listed({Value(4.0), Value(2.7)}), listed({Value(4.6), Value(2.5)}), listed({Value(4.6), Value(1.3)})}), f3148(listed({Value(222.0), Value(162.0), Value(48.0)}), K_27403)}; invoke(t52684, NM(245), SITE(33095), t52685, uint32_t(2)); }); });
(void)({ const Value t52686 = P14_27418; ({ const Value t52687[] = {listed({listed({Value(1.9), Value(2.6)}), listed({Value(1.9), Value(3.5)}), listed({Value(3.2), Value(3.5)}), listed({Value(3.6), Value(2.6)})}), ({ const Value t52688 = K_27403; ({ const Value t52689[] = {listed({Value(150.0), Value(190.0), Value(206.0)}), Value(0.85)}; invoke(t52688, NM(233), SITE(33096), t52689, uint32_t(2)); }); })}; invoke(t52686, NM(245), SITE(33097), t52687, uint32_t(2)); }); });
(void)({ const Value t52690 = P14_27418; ({ const Value t52691[] = {Value(2.3), Value(2.6), Value(0.5), Value(0.28), f3148(listed({Value(214.0), Value(120.0), Value(50.0)}), K_27403), Value(true)}; invoke(t52690, NM(82), SITE(33098), t52691, uint32_t(6)); }); });
(void)({ const Value t52692 = P14_27418; ({ const Value t52693[] = {Value(2.56), Value(3.0), Value(0.15), f3148(listed({Value(188.0), Value(146.0), Value(112.0)}), K_27403), Value(true)}; invoke(t52692, NM(231), SITE(33099), t52693, uint32_t(5)); }); });
(void)({ const Value t52694 = P14_27418; ({ const Value t52695[] = {listed({listed({Value(2.36), Value(3.03)}), listed({Value(2.4), Value(3.2)}), listed({Value(2.54), Value(3.26)}), listed({Value(2.7), Value(3.2)}), listed({Value(2.8), Value(3.03)})}), f3148(listed({Value(232.0), Value(210.0), Value(70.0)}), K_27403), Value(true)}; invoke(t52694, NM(245), SITE(33100), t52695, uint32_t(3)); }); });
for (Walk t52696(listed({Value((-3.1)), Value(2.9)})); t52696.next();) { Value x_27422 = t52696.now();
{
(void)({ const Value t52697 = P14_27418; ({ const Value t52698[] = {x_27422, Value(1.05), Value(1.05), f3148(listed({Value(34.0), Value(36.0), Value(40.0)}), K_27403), Value(true)}; invoke(t52697, NM(231), SITE(33101), t52698, uint32_t(5)); }); });
(void)({ const Value t52699 = P14_27418; ({ const Value t52700[] = {x_27422, Value(1.05), Value(0.5), f3148(listed({Value(170.0), Value(150.0), Value(90.0)}), K_27403), Value(true)}; invoke(t52699, NM(231), SITE(33102), t52700, uint32_t(5)); }); });
(void)({ const Value t52701 = P14_27418; ({ const Value t52702[] = {listed({listed({listed({x_27422, Value(1.05)}), listed({add(x_27422, Value((0.45 * std::cos(roll4_27420)))), Value((1.05 - (0.45 * std::sin(roll4_27420))))})})}), f3148(listed({Value(60.0), Value(60.0), Value(60.0)}), K_27403), Value(1.4)}; invoke(t52701, NM(246), SITE(33103), t52702, uint32_t(3)); }); });
}
}
(void)({ const Value t52703[] = {K_27403, ({ const Value t52704 = P14_27418; ({ const Value t52705[] = {Value(4.6)}; invoke(t52704, NM(83), SITE(33104), t52705, uint32_t(1)); }); }), ({ const Value t52706 = P14_27418; ({ const Value t52707[] = {Value(2.0)}; invoke(t52706, NM(241), SITE(33105), t52707, uint32_t(1)); }); }), Value((2.4 * m3_27417)), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.7)}; call(G.glow2_2239, undefined, t52703, uint32_t(6)); });
(void)({ const Value t52708 = TX(2143); set(get(K_27403, NM(128), SITE(33106)), NM(25), t52708, SITE(33107)); t52708; });
(void)({ const Value t52709 = get(K_27403, NM(128), SITE(33108)); ({ const Value t52710[] = {Value((num(({ const Value t52711 = P14_27418; ({ const Value t52712[] = {Value(4.55)}; invoke(t52711, NM(83), SITE(33109), t52712, uint32_t(1)); }); })) - 1.0)), ({ const Value t52713 = P14_27418; ({ const Value t52714[] = {Value(2.15)}; invoke(t52713, NM(241), SITE(33110), t52714, uint32_t(1)); }); }), Value(2.4), Value((0.3 * m3_27417))}; invoke(t52709, NM(44), SITE(33111), t52710, uint32_t(4)); }); });
if ((Jmod((num(get(K_27403, NM(123), SITE(33112))) * 1.2), 1.0) < 0.4)) {
(void)({ const Value t52715[] = {K_27403, ({ const Value t52716 = P14_27418; ({ const Value t52717[] = {Value(2.4)}; invoke(t52716, NM(83), SITE(33113), t52717, uint32_t(1)); }); }), ({ const Value t52718 = P14_27418; ({ const Value t52719[] = {Value(3.9)}; invoke(t52718, NM(241), SITE(33114), t52719, uint32_t(1)); }); }), Value((1.8 * m3_27417)), listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.8)}; call(G.glow2_2239, undefined, t52715, uint32_t(6)); });
}
(void)({ const Value t52720[] = {K_27403, P14_27418, Value((-4.6)), Value(0.5), Value(1.3), Value(m3_27417), Value(i_27415), Value(4.0)}; call(G.dusty_2772, undefined, t52720, uint32_t(8)); });
}
} }
return undefined;
}
// G16 90209
Value f3184(Value X_27706, Value world_27692) { 
return ({ const Value t53429 = world_27692; ({ const Value t53430[] = {X_27706}; invoke(t53429, NM(40), SITE(33548), t53430, uint32_t(1)); }); });
}
// r 91000
Value f3262(double q3_28261, Value w_28234, Value e_28241, Box* i_28253) { Globals& G = *now_; 
return ({ const Value t54463[] = {get(w_28234, NM(106), SITE(34267)), Value((7995.0 + q3_28261)), ({ double t54464 = (num(get(e_28241, NM(115), SITE(34268))) * 64.0); add(Value(t54464), i_28253->v); })}; call(G.hash_224, undefined, t54463, uint32_t(3)); });
}
// curio 92607
Value f3319(Value K_28683, Value B12_28684, Value P14_28685, Value r_28686) { 
double kind3_28687 = std::floor((num(({ const Value t55529[] = {Value(33.0)}; call(r_28686, undefined, t55529, uint32_t(1)); })) * 4.0)); const Value t55530 = K_28683; needObject(t55530); Value c2_28688 = get(t55530, NM(128), SITE(34856)); Value time_28689 = get(t55530, NM(123), SITE(34857)); Value m3_28690 = get(B12_28684, NM(235), SITE(34858)); Value steel_28691 = ({ const Value t55531[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P14_28685, undefined, t55531, uint32_t(1)); });
if ((kind3_28687 == 0.0)) {
{
double a2_28692 = (0.42 * std::sin((num(time_28689) * 0.62)));
(void)({ const Value t55532 = B12_28684; ({ const Value t55533[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-23.6)), Value(5.2)}), listed({Value((-22.8)), Value(0.0)})}), listed({listed({Value((-18.8)), Value(0.0)}), listed({Value((-18.0)), Value(5.2)}), listed({Value((-17.2)), Value(0.0)})}), listed({listed({Value((-23.6)), Value(5.2)}), listed({Value((-18.0)), Value(5.2)})})}), Value(Jmax(1.6, (0.1 * num(m3_28690)))), Value(1.0), steel_28691}; invoke(t55532, NM(246), SITE(34859), t55533, uint32_t(4)); }); });
for (Walk t55534(listed({listed({Value((-22.2)), Value(1.0), listed({Value(206.0), Value(84.0), Value(62.0)})}), listed({Value((-20.8)), Value(0.5), listed({Value(214.0), Value(170.0), Value(72.0)})}), listed({Value((-19.4)), Value((-0.7)), listed({Value(84.0), Value(138.0), Value(160.0)})})})); t55534.next();) { const Value t55535 = listOf(t55534.now()); Value x_28693 = element(t55535, 0.0); Value k_28694 = element(t55535, 1.0); Value q2_28695 = element(t55535, 2.0);
{
Value X_28696 = add(x_28693, Value((4.5 * std::sin((a2_28692 * num(k_28694)))))); double Y_28697 = (5.2 - (4.5 * std::cos((a2_28692 * num(k_28694)))));
(void)({ const Value t55536 = B12_28684; ({ const Value t55537[] = {listed({listed({listed({Value((num(x_28693) - 0.2)), Value(5.2)}), listed({Value((num(X_28696) - 0.2)), Value(Y_28697)})}), listed({listed({add(x_28693, Value(0.2)), Value(5.2)}), listed({add(X_28696, Value(0.2)), Value(Y_28697)})})}), Value(1.0), Value(0.8)}; invoke(t55536, NM(246), SITE(34860), t55537, uint32_t(3)); }); });
(void)({ const Value t55538 = B12_28684; ({ const Value t55539[] = {listed({listed({Value((num(X_28696) - 0.3)), Value((Y_28697 + 0.34))}), listed({Value((num(X_28696) - 0.26)), Value((Y_28697 - 0.06))}), listed({add(X_28696, Value(0.26)), Value((Y_28697 - 0.06))}), listed({add(X_28696, Value(0.3)), Value((Y_28697 + 0.34))}), listed({add(X_28696, Value(0.2)), Value((Y_28697 + 0.06))}), listed({Value((num(X_28696) - 0.2)), Value((Y_28697 + 0.06))})}), ({ const Value t55540[] = {q2_28695}; call(P14_28685, undefined, t55540, uint32_t(1)); })}; invoke(t55538, NM(278), SITE(34861), t55539, uint32_t(2)); }); });
}
}
}
} else {
if ((kind3_28687 == 1.0)) {
{
(void)({ const Value t55541 = B12_28684; ({ const Value t55542[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.6)), Value(0.5)}), listed({Value((-17.8)), Value(0.5)}), listed({Value((-17.4)), Value(0.0)})}), ({ const Value t55543[] = {listed({Value(112.0), Value(110.0), Value(106.0)})}; call(P14_28685, undefined, t55543, uint32_t(1)); })}; invoke(t55541, NM(278), SITE(34862), t55542, uint32_t(2)); }); });
(void)({ const Value t55544 = B12_28684; ({ const Value t55545[] = {listed({listed({listed({Value((-22.2)), Value(2.0)}), listed({Value((-23.4)), Value(0.5)})}), listed({listed({Value((-19.2)), Value(2.0)}), listed({Value((-18.0)), Value(0.5)})}), listed({listed({Value((-21.2)), Value(1.6)}), listed({Value((-21.6)), Value(0.5)})}), listed({listed({Value((-20.2)), Value(1.6)}), listed({Value((-19.8)), Value(0.5)})})}), Value(Jmax(1.4, (0.07 * num(m3_28690)))), Value(1.0), steel_28691}; invoke(t55544, NM(246), SITE(34863), t55545, uint32_t(4)); }); });
(void)({ const Value t55546 = B12_28684; ({ const Value t55547[] = {listed({listed({Value((-22.4)), Value(1.5)}), listed({Value((-22.4)), Value(2.7)}), listed({Value((-19.0)), Value(2.7)}), listed({Value((-19.0)), Value(1.5)}), listed({Value((-19.5)), Value(1.3)}), listed({Value((-21.9)), Value(1.3)})}), ({ const Value t55548[] = {listed({Value(204.0), Value(158.0), Value(74.0)})}; call(P14_28685, undefined, t55548, uint32_t(1)); })}; invoke(t55546, NM(278), SITE(34864), t55547, uint32_t(2)); }); });
(void)({ const Value t55549 = B12_28684; ({ const Value t55550[] = {listed({listed({listed({Value((-21.6)), Value(1.36)}), listed({Value((-21.8)), Value(2.64)})}), listed({listed({Value((-20.6)), Value(1.34)}), listed({Value((-20.4)), Value(2.66)})}), listed({listed({Value((-19.8)), Value(1.36)}), listed({Value((-19.9)), Value(2.64)})}), listed({listed({Value((-22.3)), Value(2.1)}), listed({Value((-19.1)), Value(2.2)})})}), Value(0.8), Value(0.5)}; invoke(t55549, NM(246), SITE(34865), t55550, uint32_t(3)); }); });
(void)({ const Value t55551 = B12_28684; ({ const Value t55552[] = {listed({listed({Value((-21.2)), Value(1.3)}), listed({Value((-20.2)), Value(1.3)}), listed({Value((-19.9)), Value(0.8)}), listed({Value((-21.5)), Value(0.8)})}), ({ const Value t55553[] = {listed({Value(98.0), Value(100.0), Value(102.0)})}; call(P14_28685, undefined, t55553, uint32_t(1)); })}; invoke(t55551, NM(278), SITE(34866), t55552, uint32_t(2)); }); });
(void)({ const Value t55554 = B12_28684; ({ const Value t55555[] = {listed({listed({listed({Value((-24.6)), Value(0.8)}), listed({Value((-23.0)), Value(0.66)}), listed({Value((-21.0)), Value(0.8)}), listed({Value((-19.0)), Value(0.66)}), listed({Value((-17.0)), Value(0.8)})})}), Value(Jmax(1.0, (0.035 * num(m3_28690)))), Value(0.95), ({ const Value t55556[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(P14_28685, undefined, t55556, uint32_t(1)); })}; invoke(t55554, NM(246), SITE(34867), t55555, uint32_t(4)); }); });
for (Walk t55557(listed({Value((-24.6)), Value((-21.0)), Value((-17.0))})); t55557.next();) { Value x_28698 = t55557.now();
(void)({ const Value t55558 = B12_28684; ({ const Value t55559[] = {Value((num(x_28698) - 0.04)), Value(0.0), Value(0.08), Value(0.86), steel_28691}; invoke(t55558, NM(214), SITE(34868), t55559, uint32_t(5)); }); });
}
(void)({ const Value t55560 = B12_28684; ({ const Value t55561[] = {Value((-22.1)), Value(0.1), Value(2.8), Value(0.3), ({ const Value t55562[] = {listed({Value(54.0), Value(60.0), Value(64.0)})}; call(P14_28685, undefined, t55562, uint32_t(1)); })}; invoke(t55560, NM(214), SITE(34869), t55561, uint32_t(5)); }); });
}
} else {
if ((kind3_28687 == 2.0)) {
{
Value l_28699 = Value(array());
{ Box* q2_28700 = box(Value(0.0));
for (bool t55563 = false;; t55563 = true) { if (t55563) { q2_28700 = box(q2_28700->v); (q2_28700->v = Value((num(q2_28700->v) + 1.0)));
 } if (!less(q2_28700->v, Value(7.0), 0)) break;
(void)({ const Value t55564 = l_28699; ({ const Value t55565[] = {({ const Value t55566 = global(NM(154), SITE(34870)); ({ const Value t55567[] = {made(SHAPE(11), {Value(15.0)}), Value(function(w3320, "", 2, {Value(reinterpret_cast<uint64_t>(q2_28700), 0)}, 2))}; invoke(t55566, NM(100), SITE(34871), t55567, uint32_t(2)); }); })}; invoke(t55564, NM(2), SITE(34872), t55565, uint32_t(1)); }); });
} }
(void)({ const Value t55568 = B12_28684; ({ const Value t55569[] = {l_28699, Value(0.8), Value(0.4)}; invoke(t55568, NM(246), SITE(34873), t55569, uint32_t(3)); }); });
for (Walk t55570(listed({listed({Value((-23.2)), Value(1.1), Value(1.0)}), listed({Value((-20.6)), Value(0.8), Value(1.9)}), listed({Value((-18.6)), Value(1.4), Value(0.7)})})); t55570.next();) { const Value t55571 = listOf(t55570.now()); Value x_28703 = element(t55571, 0.0); Value w_28704 = element(t55571, 1.0); Value h4_28705 = element(t55571, 2.0);
{
(void)({ const Value t55572 = B12_28684; ({ const Value t55573[] = {listed({listed({Value((num(x_28703) - (num(w_28704) * 0.5))), Value(0.0)}), listed({Value((num(x_28703) - (num(w_28704) * 0.46))), Value((num(h4_28705) * 0.55))}), listed({Value((num(x_28703) - (num(w_28704) * 0.1))), h4_28705}), listed({add(x_28703, Value((num(w_28704) * 0.3))), Value((num(h4_28705) * 0.86))}), listed({add(x_28703, Value((num(w_28704) * 0.52))), Value((num(h4_28705) * 0.3))}), listed({add(x_28703, Value((num(w_28704) * 0.5))), Value(0.0)})}), ({ const Value t55574[] = {listed({Value(112.0), Value(110.0), Value(108.0)})}; call(P14_28685, undefined, t55574, uint32_t(1)); })}; invoke(t55572, NM(278), SITE(34874), t55573, uint32_t(2)); }); });
(void)({ const Value t55575 = B12_28684; ({ const Value t55576[] = {listed({listed({listed({Value((num(x_28703) - (num(w_28704) * 0.1))), h4_28705}), listed({add(x_28703, Value((num(w_28704) * 0.04))), Value((num(h4_28705) * 0.5))}), listed({Value((num(x_28703) - (num(w_28704) * 0.06))), Value(0.0)})})}), Value(0.8), Value(0.4)}; invoke(t55575, NM(246), SITE(34875), t55576, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t55577 = B12_28684; ({ const Value t55578[] = {listed({listed({Value((-22.6)), Value(0.0)}), listed({Value((-22.4)), Value(0.3)}), listed({Value((-19.0)), Value(0.3)}), listed({Value((-18.8)), Value(0.0)})}), ({ const Value t55579[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P14_28685, undefined, t55579, uint32_t(1)); })}; invoke(t55577, NM(278), SITE(34876), t55578, uint32_t(2)); }); });
(void)({ const Value t55580 = B12_28684; ({ const Value t55581[] = {listed({listed({Value((-21.4)), Value(0.3)}), listed({Value((-19.2)), Value(3.3)}), listed({Value((-20.7)), Value(0.3)})}), ({ const Value t55582[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(P14_28685, undefined, t55582, uint32_t(1)); })}; invoke(t55580, NM(278), SITE(34877), t55581, uint32_t(2)); }); });
(void)({ const Value t55583 = c2_28688; invoke(t55583, NM(159), SITE(34878), nullptr, uint32_t(0)); });
(void)({ const Value t55584 = c2_28688; ({ const Value t55585[] = {({ const Value t55586 = B12_28684; ({ const Value t55587[] = {Value((-18.9))}; invoke(t55586, NM(83), SITE(34879), t55587, uint32_t(1)); }); }), ({ const Value t55588 = B12_28684; ({ const Value t55589[] = {Value(3.8), Value((-18.9))}; invoke(t55588, NM(241), SITE(34880), t55589, uint32_t(2)); }); }), Value((0.62 * num(m3_28690))), Value(0.0), Value(7.0)}; invoke(t55584, NM(175), SITE(34881), t55585, uint32_t(5)); }); });
(void)({ const Value t55593 = ({ const Value t55590 = K_28683; ({ const Value t55591[] = {({ const Value t55592[] = {listed({Value(74.0), Value(122.0), Value(160.0)})}; call(P14_28685, undefined, t55592, uint32_t(1)); })}; invoke(t55590, NM(233), SITE(34882), t55591, uint32_t(1)); }); }); set(c2_28688, NM(25), t55593, SITE(34883)); t55593; });
(void)({ const Value t55594 = c2_28688; invoke(t55594, NM(161), SITE(34884), nullptr, uint32_t(0)); });
(void)({ const Value t55597 = ({ const Value t55595 = K_28683; ({ const Value t55596[] = {get(K_28683, NM(48), SITE(34885)), Value(0.6)}; invoke(t55595, NM(233), SITE(34886), t55596, uint32_t(2)); }); }); set(c2_28688, NM(158), t55597, SITE(34887)); t55597; });
(void)({ const Value t55598 = c2_28688; invoke(t55598, NM(163), SITE(34888), nullptr, uint32_t(0)); });
(void)({ const Value t55599 = B12_28684; ({ const Value t55600[] = {listed({listed({Value((-19.3)), Value(4.1)}), listed({Value((-18.9)), Value(4.26)}), listed({Value((-18.7)), Value(3.9)}), listed({Value((-19.1)), Value(3.6)})}), ({ const Value t55601[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P14_28685, undefined, t55601, uint32_t(1)); }), Value(false)}; invoke(t55599, NM(278), SITE(34889), t55600, uint32_t(3)); }); });
(void)({ const Value t55602 = B12_28684; ({ const Value t55603[] = {listed({listed({Value((-18.8)), Value(3.6)}), listed({Value((-18.5)), Value(3.7)}), listed({Value((-18.6)), Value(3.34)})}), ({ const Value t55604[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P14_28685, undefined, t55604, uint32_t(1)); }), Value(false)}; invoke(t55602, NM(278), SITE(34890), t55603, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3319(const Call& c) { (void)c;  return Value(f3319(c[0], c[1], c[2], c[3])); }
// r 94764
Value f3412(double e_29444, Value sd_29431, Value n3_29416, Box* i_29434) { Globals& G = *now_; 
return ({ const Value t57068[] = {sd_29431, Value(((3560.0 + (num(n3_29416) * 10.0)) + e_29444)), i_29434->v}; call(G.hash_224, undefined, t57068, uint32_t(3)); });
}
// function 94813
Value w3417(const Call& c) { (void)c;   const double G16_29449 = num(c.fn->held_()[0]); const Value s2_29460 = c.fn->held_()[1];  Value p_29473 = c[0]; Value q2_29474 = c[1]; 
return Value(({ double t57109 = std::fabs(((num(add(q2_29474, Value(0.5))) * G16_29449) - num(s2_29460))); (t57109 - std::fabs(((num(add(p_29473, Value(0.5))) * G16_29449) - num(s2_29460)))); }));
}
// function 95356
Value w3465(const Call& c) { (void)c;   const Value a2_29832 = c.fn->held_()[0]; const double g_29842 = num(c.fn->held_()[1]); const double h4_29841 = num(c.fn->held_()[2]); const Value w_29833 = c.fn->held_()[3];  Value __29856 = c[0]; Value e_29857 = c[1]; 
return listed({listed({add(a2_29832, Value(0.1)), Value(((g_29842 + (num(e_29857) * h4_29841)) + 1.0))}), listed({Value((num(add(a2_29832, w_29833)) - 0.1)), Value(((g_29842 + (num(e_29857) * h4_29841)) + 1.0))})});
}
// posthouse 96192
Value f3557(Value K_30427, Value P14_30428, double a2_30429, double w_30430, double s2_30431, Value X_30432) { Globals& G = *now_; 
Value f3_30433 = ({ const Value t59502[] = {K_30427}; call(G.near6_2235, undefined, t59502, uint32_t(1)); }); Value wood4_30435 = ({ const Value t59503[] = {({ Value t59504 = listed({listed({Value(88.0), Value(68.0), Value(54.0)}), listed({Value(72.0), Value(58.0), Value(50.0)}), listed({Value(106.0), Value(80.0), Value(60.0)})}); element(t59504, double(i32((num(f3558(1.0, s2_30431)) * 3.0)) | i32(0.0))); })}; call(f3_30433, undefined, t59503, uint32_t(1)); }); Value t_30436 = ({ const Value t59505[] = {K_30427}; call(G.hourOf_2951, undefined, t59505, uint32_t(1)); }); bool open11_30437 = (less(t_30436, Value(7.5), 1) && less(t_30436, Value(20.0), 0)); double y12_30438 = 2.75; double y2_30439 = 5.3;
(void)({ const Value t59506 = P14_30428; ({ const Value t59507[] = {Value((a2_30429 + 0.3)), Value(0.0), Value((w_30430 - 0.6)), Value(y12_30438), ({ const Value t59508[] = {listed({Value(120.0), Value(94.0), Value(72.0)})}; call(f3_30433, undefined, t59508, uint32_t(1)); })}; invoke(t59506, NM(82), SITE(37056), t59507, uint32_t(5)); }); });
(void)({ const Value t59509[] = {K_30427, P14_30428, Value((a2_30429 + 0.5)), Value(0.3), Value((w_30430 * 0.4)), Value(2.05), wood4_30435, Value(s2_30431)}; call(G.lattice2_3062, undefined, t59509, uint32_t(8)); });
if ((open11_30437 && less(f3558(2.0, s2_30431), Value(0.7), 0))) {
{
(void)({ const Value t59510 = P14_30428; ({ const Value t59511[] = {Value((a2_30429 + (w_30430 * 0.5))), Value(0.1), Value((w_30430 * 0.4)), Value(2.2), ({ const Value t59512 = K_30427; ({ const Value t59513[] = {({ const Value t59514 = K_30427; ({ const Value t59515[] = {({ const Value t59516 = get(K_30427, NM(171), SITE(37057)); ({ const Value t59517[] = {listed({Value(72.0), Value(56.0), Value(46.0)})}; invoke(t59516, NM(267), SITE(37058), t59517, uint32_t(1)); }); }), G.WARM22_2943, Value(((0.8 * num(({ const Value t59518[] = {K_30427}; call(G.eve3_2962, undefined, t59518, uint32_t(1)); }))) + 0.1))}; invoke(t59514, NM(234), SITE(37059), t59515, uint32_t(3)); }); })}; invoke(t59512, NM(233), SITE(37060), t59513, uint32_t(1)); }); })}; invoke(t59510, NM(82), SITE(37061), t59511, uint32_t(5)); }); });
{ double e_30442 = 0.0;
for (; (e_30442 < 4.0); (e_30442 = (e_30442 + 1.0))) {
(void)({ const Value t59520 = P14_30428; ({ const Value t59521[] = {Value(((a2_30429 + (w_30430 * 0.52)) + ((e_30442 * w_30430) * 0.09))), Value(0.1), Value((w_30430 * 0.075)), Value((0.7 + (0.2 * num(({ const Value t59522[] = {Value(s2_30431), Value(e_30442)}; call(G.hash_224, undefined, t59522, uint32_t(2)); }))))), ({ const Value t59523[] = {({ Value t59524 = listed({listed({Value(190.0), Value(150.0), Value(100.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(110.0), Value(90.0)}), listed({Value(214.0), Value(200.0), Value(170.0)})}); element(t59524, e_30442); })}; call(f3_30433, undefined, t59523, uint32_t(1)); }), Value(false)}; invoke(t59520, NM(82), SITE(37062), t59521, uint32_t(6)); }); });
} }
(void)({ const Value t59525[] = {K_30427, P14_30428, Value((a2_30429 + (w_30430 * 0.5))), Value(2.4), Value((w_30430 * 0.4)), Value(0.7), ({ Value t59526 = listed({listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(126.0), Value(54.0), Value(44.0)}), listed({Value(70.0), Value(60.0), Value(54.0)})}); element(t59526, double(i32((num(f3558(3.0, s2_30431)) * 3.0)) | i32(0.0))); }), ({ const Value t59527[] = {listed({TX(2218), TX(2276), TX(2275), TX(2277), TX(2278), TX(2279)}), Value(s2_30431)}; call(G.turnOf_3014, undefined, t59527, uint32_t(2)); })}; call(G.noren_2976, undefined, t59525, uint32_t(8)); });
}
} else {
(void)({ const Value t59528[] = {K_30427, P14_30428, Value((a2_30429 + (w_30430 * 0.5))), Value(0.3), Value((w_30430 * 0.4)), Value(2.05), Value(5.0), Value(s2_30431), wood4_30435}; call(G.shoji_3061, undefined, t59528, uint32_t(9)); });
}
(void)({ const Value t59529 = P14_30428; ({ const Value t59530[] = {Value((a2_30429 - 0.1)), Value(y12_30438), Value((w_30430 + 0.2)), Value((y2_30439 - y12_30438)), ({ const Value t59531[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; call(f3_30433, undefined, t59531, uint32_t(1)); })}; invoke(t59529, NM(82), SITE(37063), t59530, uint32_t(5)); }); });
(void)({ const Value t59532 = P14_30428; ({ const Value t59533[] = {Value((a2_30429 - 0.2)), Value((y12_30438 - 0.1)), Value((w_30430 + 0.4)), Value(0.24), wood4_30435}; invoke(t59532, NM(82), SITE(37064), t59533, uint32_t(5)); }); });
(void)({ const Value t59534[] = {K_30427, P14_30428, Value((a2_30429 + 0.2)), Value((y12_30438 + 0.5)), Value((w_30430 - 0.4)), Value(1.35), wood4_30435, Value((s2_30431 + 3.0)), Value(0.22)}; call(G.lattice2_3062, undefined, t59534, uint32_t(9)); });
(void)({ const Value t59535 = P14_30428; ({ const Value t59536[] = {listed({listed({listed({Value((a2_30429 - 0.15)), Value((y12_30438 + 0.55))}), listed({Value(((a2_30429 + w_30430) + 0.15)), Value((y12_30438 + 0.55))})})}), wood4_30435, Value(1.6)}; invoke(t59535, NM(246), SITE(37065), t59536, uint32_t(3)); }); });
Value top2_30440 = ({ const Value t59537[] = {({ const Value t59538 = K_30427; ({ const Value t59539[] = {listed({Value(116.0), Value(104.0), Value(92.0)}), listed({Value(88.0), Value(94.0), Value(98.0)}), Value((less(f3558(5.0, s2_30431), Value(0.5), 0) ? 0.0 : 1.0))}; invoke(t59538, NM(234), SITE(37066), t59539, uint32_t(3)); }); })}; call(f3_30433, undefined, t59537, uint32_t(1)); });
(void)({ const Value t59540[] = {K_30427, P14_30428, Value((a2_30429 + (w_30430 / 2.0))), Value(w_30430), Value(y2_30439), Value(1.8), top2_30440, made(SHAPE(549), {TX(158), Value(0.7), Value(0.5), Value(false)})}; call(G.roof2_2971, undefined, t59540, uint32_t(8)); });
if ((less(f3558(5.0, s2_30431), Value(0.5), 0) && less(get(P14_30428, NM(235), SITE(37067)), Value(4.0), 1))) {
{ double e_30443 = 0.0;
for (; (e_30443 < 10.0); (e_30443 = (e_30443 + 1.0))) {
(void)({ const Value t59542 = P14_30428; ({ const Value t59543[] = {({ const Value t59544[] = {Value((s2_30431 + e_30443)), Value((a2_30429 + (w_30430 * (0.06 + (0.098 * e_30443))))), Value(((y2_30439 + 0.45) + (0.62 * double(i32(e_30443) & i32(1.0))))), Value(0.17), Value(0.12), Value(7.0), Value(0.3)}; call(G.blob2_2252, undefined, t59544, uint32_t(7)); }), ({ const Value t59545[] = {listed({Value(152.0), Value(148.0), Value(140.0)})}; call(f3_30433, undefined, t59545, uint32_t(1)); }), Value(false)}; invoke(t59542, NM(245), SITE(37068), t59543, uint32_t(3)); }); });
} }
}
if (less(f3558(6.0, s2_30431), Value(0.8), 0)) {
{
(void)({ const Value t59546 = P14_30428; ({ const Value t59547[] = {Value((a2_30429 + (w_30430 * 0.46))), Value(1.4), Value(0.28), Value(0.95), ({ const Value t59548 = K_30427; ({ const Value t59549[] = {({ const Value t59550 = K_30427; ({ const Value t59551[] = {({ const Value t59552 = get(K_30427, NM(171), SITE(37069)); ({ const Value t59553[] = {listed({Value(236.0), Value(230.0), Value(210.0)})}; invoke(t59552, NM(267), SITE(37070), t59553, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), ({ const Value t59554[] = {K_30427}; call(G.eve3_2962, undefined, t59554, uint32_t(1)); })}; invoke(t59550, NM(234), SITE(37071), t59551, uint32_t(3)); }); })}; invoke(t59548, NM(233), SITE(37072), t59549, uint32_t(1)); }); })}; invoke(t59546, NM(82), SITE(37073), t59547, uint32_t(5)); }); });
(void)({ const Value t59555[] = {K_30427, P14_30428, ({ const Value t59556[] = {listed({TX(2280), TX(2276), TX(2281)}), f3558(7.0, s2_30431)}; call(G.pickOf2_3017, undefined, t59556, uint32_t(2)); }), Value(((a2_30429 + (w_30430 * 0.46)) + 0.14)), Value(2.28), Value(0.22), ({ const Value t59557 = K_30427; ({ const Value t59558[] = {listed({Value(40.0), Value(34.0), Value(30.0)})}; invoke(t59557, NM(233), SITE(37074), t59558, uint32_t(1)); }); })}; call(G.down2_2961, undefined, t59555, uint32_t(7)); });
if (less(({ const Value t59559[] = {K_30427}; call(G.eve3_2962, undefined, t59559, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t59560[] = {K_30427, ({ const Value t59561 = P14_30428; ({ const Value t59562[] = {Value((a2_30429 + (w_30430 * 0.48)))}; invoke(t59561, NM(83), SITE(37075), t59562, uint32_t(1)); }); }), ({ const Value t59563 = P14_30428; ({ const Value t59564[] = {Value(1.9)}; invoke(t59563, NM(241), SITE(37076), t59564, uint32_t(1)); }); }), Value((2.4 * num(get(P14_30428, NM(235), SITE(37077))))), G.WARM22_2943, Value((0.45 * num(({ const Value t59565[] = {K_30427}; call(G.eve3_2962, undefined, t59565, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t59560, uint32_t(6)); });
}
}
}
if (less(f3558(8.0, s2_30431), Value(0.3), 0)) {
{
(void)({ const Value t59566 = P14_30428; ({ const Value t59567[] = {Value((a2_30429 + (w_30430 * 0.1))), Value(0.0), Value(1.3), Value(0.4), ({ const Value t59568[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_30433, undefined, t59568, uint32_t(1)); })}; invoke(t59566, NM(82), SITE(37078), t59567, uint32_t(5)); }); });
{ double e_30444 = 0.0;
for (; (e_30444 < 4.0); (e_30444 = (e_30444 + 1.0))) {
(void)({ const Value t59570 = P14_30428; ({ const Value t59571[] = {({ const Value t59572[] = {Value(((s2_30431 * 3.0) + e_30444)), Value((((a2_30429 + (w_30430 * 0.1)) + 0.2) + (e_30444 * 0.3))), Value(0.62), Value(0.24), Value(0.26), Value(8.0), Value(0.3)}; call(G.blob2_2252, undefined, t59572, uint32_t(7)); }), ({ const Value t59573[] = {(truthy(double(i32(e_30444) & i32(1.0))) ? listed({Value(105.0), Value(123.0), Value(79.0)}) : listed({Value(206.0), Value(130.0), Value(160.0)}))}; call(f3_30433, undefined, t59573, uint32_t(1)); }), Value(false)}; invoke(t59570, NM(245), SITE(37079), t59571, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// foot8 101081
Value f3687(Value a2_31526, double b_31527, Box* y02_31509, Value sc_31470, Value out10_31472, Value q2_31495, Value v_31507, Value side7_31486, double X_31491) { 
return f3686(a2_31526, b_31527, Value(Jmin((-0.3), (({ Value t62177 = f3685(a2_31526, Value(b_31527), sc_31470, out10_31472, q2_31495, v_31507, side7_31486, X_31491); (num(t62177) - num(y02_31509->v)); }) - 0.8))), q2_31495, v_31507, side7_31486, y02_31509, out10_31472);
}
// joint3 104679
Value f3827(Value X_32670, double f3_32671, double w_32672, Value out10_32651, Value L3_32652, Value R3_32653) { if (missing(f3_32671)) f3_32671 = 0.62; if (missing(w_32672)) w_32672 = 0.06; 
return ({ const Value t64019 = out10_32651; ({ const Value t64020[] = {made(SHAPE(584), {listed({listed({X_32670, L3_32652}), listed({X_32670, R3_32653})}), Value(w_32672), listed({Value(f3_32671), Value(f3_32671), Value(f3_32671)})})}; invoke(t64019, NM(2), SITE(39239), t64020, uint32_t(1)); }); });
}
// skin3 107634
Value f3994(Value p_33769, Value b_33770, Value n3_33771, Value c2_33772, Value U2_33569, Box* over21_33597, Value f3_33557, Value s2_33579, Value V3_33561, Box* at14_33585) { Globals& G = *now_; 
Value l_33773 = ({ const Value t66100[] = {p_33769}; call(G.pieces2_3421, undefined, t66100, uint32_t(1)); }); Value gone2_33774 = Value(array());
for (Walk t66101(f3993(b_33770, over21_33597, f3_33557, s2_33579)); t66101.next();) { Value q2_33776 = t66101.now();
{
const Value t66103 = listOf(({ const Value t66102[] = {l_33773, q2_33776}; call(G.without2_3420, undefined, t66102, uint32_t(2)); })); Value a2_33777 = element(t66103, 0.0); Value g_33778 = element(t66103, 1.0);
(void)(l_33773 = a2_33777);
(void)({ const Value t66104 = gone2_33774; ({ Arr* t66105 = array(1); spread(t66105, g_33778); const Value t66105r = invoke(t66104, NM(2), SITE(40751), t66105->a, uint32_t(t66105->n)); keep(t66105); t66105r; }); });
}
}
Value z_33775 = Value(function(w3995, "z", 1, {b_33770}, 2));
for (Walk t66106(l_33773); t66106.next();) { Value q2_33780 = t66106.now();
(void)({ Value t66109 = ({ const Value t66107 = q2_33780; ({ const Value t66108[] = {z_33775}; invoke(t66107, NM(16), SITE(40752), t66108, uint32_t(1)); }); }); f3992(t66109, G.SKIN7_3425, c2_33772, n3_33771, U2_33569, undefined, V3_33561, at14_33585); });
}
for (Walk t66110(gone2_33774); t66110.next();) { Value q2_33781 = t66110.now();
(void)({ Value t66113 = ({ const Value t66111 = q2_33781; ({ const Value t66112[] = {z_33775}; invoke(t66111, NM(16), SITE(40753), t66112, uint32_t(1)); }); }); f3992(t66113, G.PLAIN4_3428, c2_33772, n3_33771, undefined, undefined, V3_33561, at14_33585); });
}
return undefined;
}
// function 109788
Value w4216(const Call& c) { (void)c;   const Value H6_35130 = c.fn->held_()[0]; const double o0_35132 = num(c.fn->held_()[1]); const Value A3_35126 = c.fn->held_()[2]; const Value m3_35128 = c.fn->held_()[3]; const Value e_35131 = c.fn->held_()[4];  Value q2_35138 = c[0]; Value i_35139 = c[1]; 
(void)({ const Value t68384 = H6_35130; ({ Arr* t68385 = array(3); spread(t68385, ({ const Value t68386 = q2_35138; ({ const Value t68387[] = {Value(function(w4217, "", 1, {i_35139, Value(o0_35132), A3_35126, m3_35128, e_35131}, 2))}; invoke(t68386, NM(16), SITE(42337), t68387, uint32_t(1)); }); })); t68385->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t68385->push(Value(3.0)); const Value t68385r = invoke(t68384, NM(1625), SITE(42338), t68385->a, uint32_t(t68385->n)); keep(t68385); t68385r; }); });
(void)({ const Value t68388 = H6_35130; ({ Arr* t68389 = array(3); spread(t68389, ({ const Value t68390 = q2_35138; ({ const Value t68391[] = {Value(function(w4218, "", 1, {Value(o0_35132), i_35139, A3_35126, m3_35128, e_35131}, 2))}; invoke(t68390, NM(16), SITE(42339), t68391, uint32_t(1)); }); })); t68389->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t68389->push(Value(3.0)); const Value t68389r = invoke(t68388, NM(1625), SITE(42340), t68389->a, uint32_t(t68389->n)); keep(t68389); t68389r; }); });
return undefined;
}
// function 110203
Value w4274(const Call& c) { (void)c;   const Value w_35487 = c.fn->held_()[0]; const Value name_35490 = c.fn->held_()[1];  Value p_35493 = c[0]; 
return ({ const Value t68979 = w_35487; ({ const Value t68980[] = {get(p_35493, NM(77), SITE(42759)), Value(function(w4275, "", 1, {name_35490}, 2))}; invoke(t68979, NM(302), SITE(42760), t68980, uint32_t(2)); }); });
}
// function 112867
Value w4349(const Call& c) { (void)c;     Value l2_35931 = c[0]; 
return ({ const Value t69503 = l2_35931; ({ const Value t69504[] = {Value(function(w4350, "", 1, {}, 2))}; invoke(t69503, NM(16), SITE(43016), t69504, uint32_t(1)); }); });
}
// function 113029
Value w4383(const Call& c) { (void)c;     Value p_36083 = c[0]; 
return listed({element(p_36083, 0.0), element(p_36083, 1.0)});
}
// function 113528
Value w4485(const Call& c) { (void)c;   const Value q2_36589 = c.fn->held_()[0]; const Value ring6_36347 = c.fn->held_()[1]; const Value nor_36350 = c.fn->held_()[2];  const Value t70956 = listOf(c[0]); Value a2_36603 = element(t70956, 0.0); Value b_36604 = element(t70956, 1.0); 
Value p_36605 = ({ const Value t70957[] = {element(element(ring6_36347, a2_36603), b_36604)}; call(q2_36589, undefined, t70957, uint32_t(1)); });
return made(SHAPE(633), {listed({Value((num(element(p_36605, 0.0)) * 0.996)), Value((num(element(p_36605, 1.0)) - 0.3)), element(p_36605, 2.0)}), ({ const Value t70958[] = {element(element(nor_36350, a2_36603), b_36604)}; call(q2_36589, undefined, t70958, uint32_t(1)); })});
}
// b 113625
Value f4505(double e2_36773, double g2_36774, Value x02_36747, Value H6_36746, Value z0_36748, Value R3_36749) { 
const Value t71038 = listOf(f4503(e2_36773, g2_36774, R3_36749, x02_36747, H6_36746, z0_36748)); Value n4_36775 = element(t71038, 1.0);
return listed({listed({add(x02_36747, Value((num(element(n4_36775, 0.0)) * 19.0))), Value(({ double t71039 = (num(get(H6_36746, NM(8), SITE(43879))) - 29.0); (t71039 + (num(element(n4_36775, 1.0)) * 16.0)); })), Value(({ double t71040 = (num(z0_36748) - 2.0); (t71040 + (num(element(n4_36775, 2.0)) * 9.0)); }))}), n4_36775});
}
// digs 116355
Value f4596(Value P14_37244, double back5_37245) { Globals& G = *now_; 
{
Value t_37249 = ({ const Value t71753[] = {Value(60.0), Value(116.0), Value(108.0), Value(192.0), Value(9.0)}; call(G.bx_3625, undefined, t71753, uint32_t(5)); });
(void)({ const Value t71754 = P14_37244; ({ const Value t71755[] = {t_37249, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t71754, NM(96), SITE(44200), t71755, uint32_t(2)); }); });
{ double y_37250 = 122.0;
for (; (y_37250 < 190.0); (void)(y_37250 = (y_37250 + 10.0))) {
(void)({ const Value t71757 = P14_37244; ({ const Value t71758[] = {glue({TX(2536), Value(y_37250), TX(2537), Value(y_37250)}), Value(2.4), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t71757, NM(1804), SITE(44201), t71758, uint32_t(4)); }); });
} }
}
(void)({ const Value t71759 = P14_37244; ({ const Value t71760[] = {({ const Value t71761[] = {Value((-60.0)), Value(140.0), Value(60.0), Value(180.0)}; call(G.bx_3625, undefined, t71761, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t71759, NM(181), SITE(44202), t71760, uint32_t(2)); }); });
(void)({ const Value t71762 = P14_37244; ({ const Value t71763[] = {({ const Value t71764[] = {Value((-44.0)), Value(176.0), Value(44.0), Value(200.0)}; call(G.bx_3625, undefined, t71764, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t71762, NM(181), SITE(44203), t71763, uint32_t(2)); }); });
Value b_37246 = (truthy(back5_37245) ? ({ const Value t71765[] = {Value((-112.0)), Value(196.0), Value(112.0), Value(262.0), Value(14.0)}; call(G.bx_3625, undefined, t71765, uint32_t(5)); }) : ({ const Value t71766[] = {Value((-104.0)), Value(196.0), Value(104.0), Value(244.0), Value(6.0)}; call(G.bx_3625, undefined, t71766, uint32_t(5)); }));
(void)({ const Value t71767 = P14_37244; ({ const Value t71768[] = {b_37246, TX(1446)}; invoke(t71767, NM(181), SITE(44204), t71768, uint32_t(2)); }); });
(void)({ const Value t71769 = P14_37244; ({ const Value t71770[] = {b_37246, Value(196.0), Value(262.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t71769, NM(236), SITE(44205), t71770, uint32_t(4)); }); });
(void)({ const Value t71771 = P14_37244; ({ const Value t71772[] = {b_37246, Value(0.7), TX(2505), Value(0.7)}; invoke(t71771, NM(183), SITE(44206), t71772, uint32_t(4)); }); });
double x_37247 = (truthy(back5_37245) ? (-1.0) : 1.0); Value c2_37248 = ({ const Value t71773[] = {Value(Jmin((x_37247 * 16.0), (x_37247 * 92.0))), Value(236.0), Value(Jmax((x_37247 * 16.0), (x_37247 * 92.0))), Value(292.0), Value(8.0)}; call(G.bx_3625, undefined, t71773, uint32_t(5)); });
(void)({ const Value t71774 = P14_37244; ({ const Value t71775[] = {c2_37248, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t71774, NM(181), SITE(44207), t71775, uint32_t(2)); }); });
(void)({ const Value t71776[] = {P14_37244, ({ const Value t71777[] = {Value(Jmin((x_37247 * 22.0), (x_37247 * 86.0))), Value(242.0), Value(Jmax((x_37247 * 22.0), (x_37247 * 86.0))), Value(286.0), Value(6.0)}; call(G.bx_3625, undefined, t71777, uint32_t(5)); }), Value(242.0), Value(286.0), Value(1.4)}; call(G.one6_3668, undefined, t71776, uint32_t(5)); });
if (truthy(back5_37245)) {
{
(void)({ const Value t71778[] = {P14_37244, Value(24.0), Value(92.0), Value(212.0), Value(246.0), Value(6.0)}; call(G.vents2_3688, undefined, t71778, uint32_t(6)); });
(void)({ const Value t71779 = P14_37244; ({ const Value t71780[] = {({ const Value t71781[] = {Value((-90.0)), Value(210.0), Value(4.0), Value(216.0), Value(1.0)}; call(G.bx_3625, undefined, t71781, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(0.8)}; invoke(t71779, NM(181), SITE(44208), t71780, uint32_t(3)); }); });
}
} else {
{
Value a2_37251 = TX(2538);
(void)({ const Value t71782 = P14_37244; ({ const Value t71783[] = {a2_37251, TX(1446)}; invoke(t71782, NM(181), SITE(44209), t71783, uint32_t(2)); }); });
(void)({ const Value t71784 = P14_37244; ({ const Value t71785[] = {a2_37251, Value(196.0), Value(346.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t71784, NM(236), SITE(44210), t71785, uint32_t(4)); }); });
(void)({ const Value t71786 = P14_37244; ({ const Value t71787[] = {a2_37251, Value(0.6), TX(2505), Value(0.6)}; invoke(t71786, NM(183), SITE(44211), t71787, uint32_t(4)); }); });
(void)({ const Value t71788 = P14_37244; ({ const Value t71789[] = {TX(2539), Value(5.0), TX(2531), Value(1.0)}; invoke(t71788, NM(183), SITE(44212), t71789, uint32_t(4)); }); });
Value k_37252 = ({ const Value t71790[] = {listed({Value((-60.0)), Value(118.0), Value(3.0)}), listed({Value(44.0), Value(118.0), Value(3.0)}), listed({Value(50.0), Value(176.0), Value(8.0)}), listed({Value((-66.0)), Value(176.0), Value(8.0)})}; call(G.pp_3624, undefined, t71790, uint32_t(4)); });
(void)({ const Value t71791 = P14_37244; ({ const Value t71792[] = {k_37252, listed({Value(92.0), Value(84.0), Value(70.0)})}; invoke(t71791, NM(181), SITE(44213), t71792, uint32_t(2)); }); });
(void)({ const Value t71793 = P14_37244; ({ const Value t71794[] = {k_37252, Value(118.0), Value(176.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.08)})})}; invoke(t71793, NM(236), SITE(44214), t71794, uint32_t(4)); }); });
{ double i_37253 = 0.0;
for (; (i_37253 < 5.0); (i_37253 = (i_37253 + 1.0))) {
(void)({ const Value t71796 = P14_37244; ({ const Value t71797[] = {({ const Value t71798[] = {listed({Value(((-58.0) + (i_37253 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-46.0) + (i_37253 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-49.0) + (i_37253 * 22.0))), Value(106.0), Value(1.0)}), listed({Value(((-55.0) + (i_37253 * 22.0))), Value(106.0), Value(1.0)})}; call(G.pp_3624, undefined, t71798, uint32_t(4)); }), TX(2531)}; invoke(t71796, NM(181), SITE(44215), t71797, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// function 142473
Value w4770(const Call& c) { Globals& G = *now_; (void)c;     Value v_38375 = c[0]; 
return Value(({ double t74251 = G.COLD_4351; (t74251 * num(({ const Value t74250[] = {v_38375, Value(G.FILM_4350)}; call(G.wetShare_4356, undefined, t74250, uint32_t(2)); }))); }));
}
// function 151393
Value w4843(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_38575 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_38756 = c.fn->held_()[1]; Box* cap4_38586 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value q2_38759 = c.fn->held_()[3]; Box* cond2_38577 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value off3_38761 = c.fn->held_()[5];  Value e_38766 = c[0]; 
return ({ const Value t74972[] = {(truthy(({ Value t74977; t74977 = ({ const Value t74978 = get(e_38766, NM(1095), SITE(46388)); if (t74978.none()) goto L74976; get(t74978, NM(270), SITE(46389)); }); L74976: t74977; })) ? TX(2852) : (truthy(({ Value t74974; t74974 = lengthOf(({ const Value t74975 = get(e_38766, NM(1095), SITE(46385)); if (t74975.none()) goto L74973; get(t74975, NM(860), SITE(46386)); }), SITE(46387)); L74973: t74974; })) ? TX(2853) : TX(2854))), listed({TX(2855), get(c2_38756, NM(49), SITE(46390)), get(e_38766, NM(49), SITE(46391))}), made(SHAPE(709), {Value((truthy(({ Value t74980; t74980 = ({ const Value t74981 = get(e_38766, NM(1095), SITE(46392)); if (t74981.none()) goto L74979; get(t74981, NM(270), SITE(46393)); }); L74979: t74980; })) ? G.GASKETS_4566 : 0.0)), Value((truthy(({ Value t74983; t74983 = ({ const Value t74984 = get(e_38766, NM(1095), SITE(46394)); if (t74984.none()) goto L74982; get(t74984, NM(270), SITE(46395)); }); L74982: t74983; })) ? 4.0 : 1.0)), Value(1.0), glue({({ const Value t74985[] = {get(q2_38759, NM(140), SITE(46396))}; call(cap4_38586->v, undefined, t74985, uint32_t(1)); }), TX(2680), (truthy(get(e_38766, NM(403), SITE(46398))) ? TX(2856) : ({ const Value t74986[] = {get(e_38766, NM(1916), SITE(46397))}; call(cond2_38577->v, undefined, t74986, uint32_t(1)); })), TX(2801)}), ({ const Value t74987 = off3_38761; truthy(t74987) ? t74987 : (truthy(get(c2_38756, NM(1960), SITE(46399))) ? TX(2857) : TX(2)); })})}; call(ch2_38575->v, undefined, t74972, uint32_t(3)); });
}
// function 151115
Value w4888(const Call& c) { (void)c;   const Value e_38878 = c.fn->held_()[0];  Value x_38881 = c[0]; 
return Value(!equal(x_38881, e_38878));
}
// function 152684
Value w4973(const Call& c) { (void)c;     Value y_39135 = c[0]; 
return get(y_39135, NM(638), SITE(47296));
}
// pjob 153192
Value w5016(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39281 = c.fn->held_()[0];   
return (equal(get(get(q2_39281, NM(356), SITE(47662)), NM(135), SITE(47663)), TX(2525)) ? glue({get(get(q2_39281, NM(356), SITE(47649)), NM(909), SITE(47650)), TX(3083), ({ const Value t76362[] = {get(get(q2_39281, NM(356), SITE(47651)), NM(110), SITE(47652))}; call(G.a_4628, undefined, t76362, uint32_t(1)); }), TX(3084), ({ const Value t76363[] = {get(get(q2_39281, NM(356), SITE(47653)), NM(863), SITE(47654))}; call(G.money_4599, undefined, t76363, uint32_t(1)); }), TX(3085)}) : glue({get(({ Value t76364 = G.RIVALS_4663; element(t76364, get(get(q2_39281, NM(356), SITE(47655)), NM(1756), SITE(47656))); }), NM(115), SITE(47657)), TX(3086), get(get(q2_39281, NM(356), SITE(47658)), NM(85), SITE(47659)), TX(3087), ({ const Value t76365[] = {get(get(q2_39281, NM(356), SITE(47660)), NM(863), SITE(47661))}; call(G.money_4599, undefined, t76365, uint32_t(1)); }), TX(2801)}));
}
// function 153357
Value w5034(const Call& c) { (void)c;     Value l_39372 = c[0]; 
return element(l_39372, 0.0);
}
// function 153470
Value w5055(const Call& c) { (void)c;   const Value s2_39425 = c.fn->held_()[0];  Value n3_39431 = c[0]; 
return Value((!truthy(({ Value t76848 = get(s2_39425, NM(1925), SITE(48088)); element(t76848, add(TX(2783), n3_39431)); })) && !truthy(({ const Value t76849 = get(s2_39425, NM(1927), SITE(48089)); ({ const Value t76850[] = {Value(function(w5056, "", 1, {n3_39431}, 2))}; invoke(t76849, NM(55), SITE(48090), t76850, uint32_t(1)); }); }))));
}
// run7 154479
Value w5073(const Call& c) { Globals& G = *now_; (void)c;     Value s2_39501 = c[0]; Value name_39502 = c[1]; Value x_39503 = restArgs(c, 2); 
if (!truthy(element(G.A2_4790, name_39502))) {
(void)({ const Value t77050[] = {add(TX(3220), name_39502)}; call(G.stop_4785, undefined, t77050, uint32_t(1)); });
}
(void)({ const Value t77051 = Value(array()); set(s2_39501, NM(2046), t77051, SITE(48278)); t77051; });
(void)eraseName(s2_39501, NM(1034));
(void)({ const Value t77052 = G.A2_4790; const Value t77053 = element(t77052, name_39502); ({ Arr* t77054 = array(2); t77054->push(s2_39501); spread(t77054, x_39503); const Value t77054r = call(t77053, t77052, t77054->a, uint32_t(t77054->n)); keep(t77054); t77054r; }); });
return s2_39501;
}
// memory 155071
Value f5130(Value s2_39725, Value id_39726, Value won_39727, Value car3_39728, Value e_39729) { Globals& G = *now_; 
Value m3_39730 = element(get(s2_39725, NM(1950), SITE(49342)), id_39726);
if (truthy(won_39727)) {
{
({ const Value t78050 = m3_39730; const Value t78052 = get(t78050, NM(183), SITE(49343)); const double t78053 = (num(t78052) + 1.0); set(t78050, NM(183), Value(t78053), SITE(49344)); t78053; });
(void)({ const Value t78054 = (less(get(m3_39730, NM(336), SITE(49346)), Value(0.0), 1) ? add(get(m3_39730, NM(336), SITE(49345)), Value(1.0)) : Value(1.0)); set(m3_39730, NM(336), t78054, SITE(49347)); t78054; });
(void)({ const double t78055 = Jmin(5.0, num(add(get(m3_39730, NM(2041), SITE(49348)), Value(1.0)))); set(m3_39730, NM(2041), Value(t78055), SITE(49349)); t78055; });
}
} else {
{
({ const Value t78056 = m3_39730; const Value t78058 = get(t78056, NM(4), SITE(49350)); const double t78059 = (num(t78058) + 1.0); set(t78056, NM(4), Value(t78059), SITE(49351)); t78059; });
(void)({ const double t78060 = (less(get(m3_39730, NM(336), SITE(49353)), Value(0.0), 0) ? (num(get(m3_39730, NM(336), SITE(49352))) - 1.0) : (-1.0)); set(m3_39730, NM(336), Value(t78060), SITE(49354)); t78060; });
(void)({ const double t78062 = Jmax(0.0, ({ Value t78061 = get(m3_39730, NM(2041), SITE(49355)); (num(t78061) - (less(get(m3_39730, NM(336), SITE(49356)), Value((-1.0)), 0) ? 1.0 : 0.0)); })); set(m3_39730, NM(2041), Value(t78062), SITE(49357)); t78062; });
}
}
if (truthy(({ const Value t78064 = ({ const Value t78063 = get(get(e_39729, NM(1982), SITE(49358)), NM(2051), SITE(49359)); !truthy(t78063) ? t78063 : Value(!truthy(get(e_39729, NM(2107), SITE(49360)))); }); !truthy(t78064) ? t78064 : element(G.RIVALS_4663, id_39726); }))) {
(void)({ const Value t78071 = ({ const Value t78065[] = {Value(({ double t78070 = ({ Value t78067 = get(get(e_39729, NM(1982), SITE(49361)), NM(2051), SITE(49362)); (num(t78067) * num(element(get(({ Value t78066 = G.T3_4615; element(t78066, get(element(G.RIVALS_4663, id_39726), NM(110), SITE(49363))); }), NM(1860), SITE(49364)), 0.0))); }); (t78070 / num(({ Value t78069 = get(({ Value t78068 = G.T3_4615; element(t78068, get(element(G.RIVALS_4663, id_39726), NM(110), SITE(49365))); }), NM(1860), SITE(49366)); element(t78069, get(e_39729, NM(1337), SITE(49367))); }))); }))}; call(G.r2_4596, undefined, t78065, uint32_t(1)); }); set(m3_39730, NM(1125), t78071, SITE(49368)); t78071; });
}
Value t_39731 = get(({ const Value t78072 = get(e_39729, NM(1912), SITE(49369)); ({ const Value t78073[] = {Value((-1.0))}; invoke(t78072, NM(53), SITE(49370), t78073, uint32_t(1)); }); }), NM(2051), SITE(49371));
if (truthy(({ const Value t78074 = t_39731; !truthy(t78074) ? t78074 : Value(equal(get(e_39729, NM(1337), SITE(49372)), Value(0.0))); }))) {
(void)({ Value t78082 = get(s2_39725, NM(329), SITE(49379)); Value t78083 = get(car3_39728, NM(110), SITE(49380)); ({ const double t78081 = ({ Value t78080 = ({ const Value t78076 = ({ Value t78075 = get(s2_39725, NM(329), SITE(49373)); element(t78075, get(car3_39728, NM(110), SITE(49374))); }); !t78076.none() ? t78076 : Value(99.0); }); Jmin(num(t78080), ({ double t78079 = (num(t_39731) / num(element(get(({ Value t78077 = G.T3_4615; element(t78077, get(car3_39728, NM(110), SITE(49375))); }), NM(1860), SITE(49376)), 0.0))); (t78079 * num(element(get(({ Value t78078 = G.T3_4615; element(t78078, get(car3_39728, NM(110), SITE(49377))); }), NM(1860), SITE(49378)), 2.0))); })); }); put(t78082, t78083, Value(t78081)); t78081; }); });
}
return undefined;
}
// function 155529
Value w5182(const Call& c) { (void)c;     Value x_39901 = c[0]; 
return ({ const Value t78977 = ({ Value t78973; t78973 = ({ const Value t78974 = get(x_39901, NM(1887), SITE(50245)); if (t78974.none()) goto L78972; lengthOf(t78974, SITE(50246)); }); L78972: t78973; }); !truthy(t78977) ? t78977 : ({ const Value t78975 = regex(TX(3657), ""); ({ const Value t78976[] = {get(x_39901, NM(854), SITE(50247))}; invoke(t78975, NM(210), SITE(50248), t78976, uint32_t(1)); }); }); });
}
// function 155548
Value w5203(const Call& c) { (void)c;   const Value s2_39873 = c.fn->held_()[0];  Value g_39928 = c[0]; 
return ({ Obj* t79004 = object(2); copyInto(t79004, g_39928); t79004->put(NM(1952), ({ const Value t79005 = get(g_39928, NM(1952), SITE(50284)); ({ const Value t79006[] = {Value(function(w5204, "", 1, {s2_39873}, 2))}; invoke(t79005, NM(16), SITE(50285), t79006, uint32_t(1)); }); })); Value{t79004}; });
}
// put6 156457
Value f5240(Value id_40112, double x_40113, double y_40114, Value on13_40115, Value more7_40116, Value W8_40110) { Globals& G = *now_; 
const Value t79464 = listOf(({ const Value t79463 = ({ const Value t79462 = ({ Value t79455; t79455 = ({ const Value t79456 = more7_40116; if (t79456.none()) goto L79454; get(t79456, NM(177), SITE(50596)); }); L79454: t79455; }); truthy(t79462) ? t79462 : ({ Value t79461 = G.SIZE3_4888; element(t79461, ({ const Value t79460 = ({ Value t79458; t79458 = ({ const Value t79459 = more7_40116; if (t79459.none()) goto L79457; get(t79459, NM(2167), SITE(50597)); }); L79457: t79458; }); truthy(t79460) ? t79460 : id_40112; })); }); }); truthy(t79463) ? t79463 : listed({Value(0.3), Value(0.3)}); })); Value w_40117 = element(t79464, 0.0); Value h5_40118 = element(t79464, 1.0);
(void)({ const Value t79465 = W8_40110; ({ const Value t79466[] = {({ Obj* t79467 = object(7); t79467->put(NM(49), id_40112); t79467->put(NM(7), Value(x_40113)); t79467->put(NM(8), Value(y_40114)); t79467->put(NM(4), w_40117); t79467->put(NM(182), h5_40118); t79467->put(NM(101), on13_40115); copyInto(t79467, more7_40116); Value{t79467}; })}; invoke(t79465, NM(2), SITE(50598), t79466, uint32_t(1)); }); });
return undefined;
}
// function 156633
Value w5281(const Call& c) { (void)c;     Value p3_40202 = c[0]; 
return ({ const Value t79665 = p3_40202; ({ const Value t79666[] = {Value(0.0), Value(0.0), Value(0.026), Value((-0.2)), Value(2.9), TX(3856), Value(0.014)}; invoke(t79665, NM(175), SITE(50717), t79666, uint32_t(7)); }); });
}
// function 157534
Value w5340(const Call& c) { Globals& G = *now_; (void)c;   const Value t_40439 = c.fn->held_()[0];  Value p2_40445 = c[0]; 
return ({ const Value t80155[] = {p2_40445, made(SHAPE(858), {Value(less(t_40439, Value(1.0), 1))})}; call(G.pan_1550, undefined, t80155, uint32_t(2)); });
}
// pipe3 157539
Value f5341(Value c2_40446) { Globals& G = *now_; 
const Value t80156 = c2_40446; needObject(t80156); Value G16_40447 = get(t80156, NM(425), SITE(51057)); Value up6_40448 = ({ const Value t80157[] = {G16_40447}; call(G.heightFor_4935, undefined, t80157, uint32_t(1)); }); double X_40449 = ({ Value t80159 = add(get(G16_40447, NM(534), SITE(51058)), Value(0.5)); Jmax(num(t80159), (({ Value t80158 = get(get(G16_40447, NM(533), SITE(51059)), NM(7), SITE(51060)); (num(t80158) - num(get(get(G16_40447, NM(533), SITE(51061)), NM(126), SITE(51062)))); }) - 0.02)); }); double y02_40450 = (num(add(up6_40448, get(G16_40447, NM(528), SITE(51063)))) - 0.08); double d_40451 = 1.0; double x_40452 = (X_40449 + 0.86); double fl_40453 = (num(get(G16_40447, NM(534), SITE(51064))) - 0.5); Value HITS_40454 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(848), {TX(3931), listed({Value((X_40449 + 0.1)), Value(0.72), Value(1.8)}), Value(4.8), listed({Value(0.8), Value(3.6)}), listed({listed({Value(1.2), ({ const Value t80160 = get(c2_40446, NM(1357), SITE(51065)); truthy(t80160) ? t80160 : get(c2_40446, NM(909), SITE(51066)); }), TX(3931)})}), ({ Arr* t80161 = array(3); spread(t80161, ({ const Value t80162[] = {HITS_40454, TX(3936)}; call(G.cue_4923, undefined, t80162, uint32_t(2)); })); t80161->push(listed({Value(1.08), TX(3937)})); spread(t80161, ({ const Value t80163[] = {({ const Value t80164[] = {Value(2.95), Value(4.8)}; call(G.backs2_4919, undefined, t80164, uint32_t(2)); }), TX(3932)}; call(G.cue_4923, undefined, t80163, uint32_t(2)); })); Value{t80161}; }), Value(function(w5342, "at", 1, {c2_40446, Value(x_40452), Value(d_40451), Value(y02_40450), Value(X_40449), HITS_40454, up6_40448, Value(fl_40453)}, 0))});
}
// function 158120
Value w5396(const Call& c) { (void)c;   const Value d_40635 = c.fn->held_()[0];  Value q2_40642 = c[0]; 
return Value(double(i32((num(q2_40642) * (0.2 + (0.8 * num(d_40635))))) | i32(0.0)));
}
// function 158989
Value w5476(const Call& c) { Globals& G = *now_; (void)c;   const double L3_40813 = num(c.fn->held_()[0]); const Value X_40801 = c.fn->held_()[1]; const Value P14_40798 = c.fn->held_()[2]; const Value k_40800 = c.fn->held_()[3]; const Value dim12_40810 = c.fn->held_()[4]; const Value D9_40808 = c.fn->held_()[5]; const bool sn_40814 = truthy(c.fn->held_()[6]); const Value d_40809 = c.fn->held_()[7];  Value p2_40922 = c[0]; 
double e_40923 = Jmax(0.4, ((L3_40813 - (num(({ const Value t81506[] = {get(P14_40798, NM(2093), SITE(51733))}; call(X_40801, undefined, t81506, uint32_t(1)); })) / num(k_40800))) + 0.3));
(void)({ const Value t81507 = p2_40922; ({ const Value t81508[] = {Value(0.0), Value(0.0), Value(e_40923), Value(2.3), ({ const Value t81509[] = {({ const Value t81510[] = {({ const Value t81511[] = {get(D9_40808, NM(341), SITE(51734))}; call(G.hex12_5020, undefined, t81511, uint32_t(1)); }), listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.5)}; call(G.mixc15_5018, undefined, t81510, uint32_t(3)); })}; call(dim12_40810, undefined, t81509, uint32_t(1)); })}; invoke(t81507, NM(126), SITE(51735), t81508, uint32_t(5)); }); });
{ double y_40924 = 0.2;
for (; (y_40924 < 2.2); (void)(y_40924 = (y_40924 + 0.2))) {
(void)({ const Value t81513 = p2_40922; ({ const Value t81514[] = {listed({listed({Value(0.0), Value(y_40924)}), listed({Value(e_40923), Value(y_40924)})}), TX(4178), Value(0.008)}; invoke(t81513, NM(183), SITE(51736), t81514, uint32_t(3)); }); });
} }
(void)({ const Value t81515 = p2_40922; ({ const Value t81516[] = {Value((-0.12)), Value(2.28), Value((e_40923 + 0.2)), Value(0.13), ({ const Value t81517[] = {(sn_40814 ? TX(4071) : TX(4179))}; call(dim12_40810, undefined, t81517, uint32_t(1)); })}; invoke(t81515, NM(126), SITE(51737), t81516, uint32_t(5)); }); });
(void)({ const Value t81518 = p2_40922; ({ const Value t81519[] = {Value((-0.05)), Value(0.0), Value(0.06), Value(2.1), ({ const Value t81520[] = {get(D9_40808, NM(861), SITE(51738))}; call(dim12_40810, undefined, t81520, uint32_t(1)); })}; invoke(t81518, NM(126), SITE(51739), t81519, uint32_t(5)); }); });
if ((e_40923 > 0.75)) {
{
(void)({ const Value t81521 = p2_40922; ({ const Value t81522[] = {Value(0.42), Value(1.2), Value(0.5), Value(0.5), ({ const Value t81523[] = {get(D9_40808, NM(1056), SITE(51740))}; call(dim12_40810, undefined, t81523, uint32_t(1)); })}; invoke(t81521, NM(126), SITE(51741), t81522, uint32_t(5)); }); });
(void)({ const Value t81524 = p2_40922; ({ const Value t81525[] = {Value(0.47), Value(1.25), Value(0.4), Value(0.4), (less(d_40809, Value(0.4), 0) ? TX(4180) : ({ const Value t81526[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(dim12_40810, undefined, t81526, uint32_t(1)); }))}; invoke(t81524, NM(126), SITE(51742), t81525, uint32_t(5)); }); });
}
}
return undefined;
}
// function 159580
Value w5495(const Call& c) { (void)c;     Value p2_41014 = c[0]; 
(void)({ const Value t81815 = p2_41014; ({ const Value t81816[] = {Value((-0.06)), Value((-0.09)), Value(1.04), Value(0.07), TX(4239)}; invoke(t81815, NM(126), SITE(51919), t81816, uint32_t(5)); }); });
(void)({ const Value t81817 = p2_41014; ({ const Value t81818[] = {Value((-0.04)), Value((-0.04)), Value(1.0), Value(0.8), TX(4240)}; invoke(t81817, NM(126), SITE(51920), t81818, uint32_t(5)); }); });
return undefined;
}
// function 159589
Value w5500(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_40969 = c.fn->held_()[0]; Box* n3_41019 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p3_41021 = c[0]; 
return ({ const Value t81832[] = {p3_41021, Value(({ double t81833 = (num(get(H6_40969, NM(2036), SITE(51928))) - 1.0); (t81833 - num(n3_41019->v)); }))}; call(G.cup_5054, undefined, t81832, uint32_t(2)); });
}
// function 159663
Value w5516(const Call& c) { Globals& G = *now_; (void)c;   const double L3_41045 = num(c.fn->held_()[0]);  Value p3_41047 = c[0]; 
return ({ const Value t81956[] = {p3_41047, Value(L3_41045)}; call(G.spanner_1527, undefined, t81956, uint32_t(2)); });
}
// shedV10 160719
Value w5565(const Call& c) { Globals& G = *now_; (void)c;     const Value t82311 = c[0]; needObject(t82311); Value P14_41190 = get(t82311, NM(633), SITE(52178)); 
Value X_41191 = get(P14_41190, NM(128), SITE(52179)); Value r_41192 = ({ const Value t82312[] = {TX(2776), add(X_41191, Value(1.05))}; construct(G.Way2_4924, t82312, uint32_t(2)); }); Value z_41193 = ({ const Value t82313[] = {TX(2795), Value((num(X_41191) - 0.98))}; construct(G.Way2_4924, t82313, uint32_t(2)); }); Value y_41194 = ({ const Value t82314[] = {TX(2880), Value((num(X_41191) - 2.5))}; construct(G.Way2_4924, t82314, uint32_t(2)); });
(void)({ const Value t82325 = ({ const Value t82323 = ({ const Value t82321 = ({ const Value t82319 = ({ const Value t82317 = ({ const Value t82315 = r_41192; ({ const Value t82316[] = {Value((-1.0))}; invoke(t82315, NM(644), SITE(52180), t82316, uint32_t(1)); }); }); ({ const Value t82318[] = {TX(762), Value(2.7)}; invoke(t82317, NM(922), SITE(52181), t82318, uint32_t(2)); }); }); ({ const Value t82320[] = {TX(3934), Value(1.2), made(SHAPE(883), {made(SHAPE(884), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t82319, NM(922), SITE(52182), t82320, uint32_t(3)); }); }); ({ const Value t82322[] = {TX(919), Value(9.0)}; invoke(t82321, NM(922), SITE(52183), t82322, uint32_t(2)); }); }); ({ const Value t82324[] = {TX(61), Value(9.0)}; invoke(t82323, NM(922), SITE(52184), t82324, uint32_t(2)); }); }); invoke(t82325, NM(75), SITE(52185), nullptr, uint32_t(0)); });
(void)({ const Value t82336 = ({ const Value t82334 = ({ const Value t82332 = ({ const Value t82330 = ({ const Value t82328 = ({ const Value t82326 = z_41193; ({ const Value t82327[] = {Value((-1.0))}; invoke(t82326, NM(644), SITE(52186), t82327, uint32_t(1)); }); }); ({ const Value t82329[] = {TX(58), Value(2.4)}; invoke(t82328, NM(922), SITE(52187), t82329, uint32_t(2)); }); }); ({ const Value t82331[] = {Value(1.0)}; invoke(t82330, NM(644), SITE(52188), t82331, uint32_t(1)); }); }); ({ const Value t82333[] = {TX(790), Value(2.2)}; invoke(t82332, NM(922), SITE(52189), t82333, uint32_t(2)); }); }); ({ const Value t82335[] = {TX(470), Value(40.0)}; invoke(t82334, NM(922), SITE(52190), t82335, uint32_t(2)); }); }); invoke(t82336, NM(75), SITE(52191), nullptr, uint32_t(0)); });
(void)({ const Value t82345 = ({ const Value t82343 = ({ const Value t82341 = ({ const Value t82339 = ({ const Value t82337 = y_41194; ({ const Value t82338[] = {Value((num(X_41191) - 1.86)), Value(0.9)}; invoke(t82337, NM(918), SITE(52192), t82338, uint32_t(2)); }); }); ({ const Value t82340[] = {Value(1.0)}; invoke(t82339, NM(644), SITE(52193), t82340, uint32_t(1)); }); }); ({ const Value t82342[] = {TX(762), Value(5.4)}; invoke(t82341, NM(922), SITE(52194), t82342, uint32_t(2)); }); }); ({ const Value t82344[] = {TX(4364), Value(40.0)}; invoke(t82343, NM(922), SITE(52195), t82344, uint32_t(2)); }); }); invoke(t82345, NM(75), SITE(52196), nullptr, uint32_t(0)); });
return made(SHAPE(885), {Value(16.4), listed({Value(7.6), Value(12.9)}), Value(function(w5566, "view", 1, {X_41191}, 2)), listed({listed({Value(0.2), TX(2795), TX(4365)}), listed({Value(4.0), TX(2795), TX(4366)}), listed({Value(8.1), TX(2776), TX(4367)}), listed({Value(13.3), TX(2795), TX(4368)})}), listed({listed({Value(2.87), TX(626), Value(5.0)}), listed({Value(10.9), TX(986)})}), Value(function(w5567, "at", 1, {z_41193, r_41192, y_41194, X_41191}, 0))});
}
// function 160754
Value w5576(const Call& c) { (void)c;   const Value X_41205 = c.fn->held_()[0];  Value p_41212 = c[0]; 
return ({ const Value t82428 = p_41212; ({ const Value t82429[] = {X_41205, Value(0.12), Value(function(w5577, "", 1, {}, 2))}; invoke(t82428, NM(431), SITE(52227), t82429, uint32_t(3)); }); });
}
// function 160968
Value w5628(const Call& c) { (void)c;   const bool v_41349 = truthy(c.fn->held_()[0]); const Value t_41358 = c.fn->held_()[1]; const double dead2_41351 = num(c.fn->held_()[2]); const Value G16_41348 = c.fn->held_()[3]; const double dx_41359 = num(c.fn->held_()[4]);  Value p_41362 = c[0]; 
if ((v_41349 && less(t_41358, Value(dead2_41351), 1))) {
{
Value a2_41363 = ({ double t82745 = f5624(Value(dead2_41351)); add(Value(t82745), get(G16_41348, NM(1915), SITE(52431))); });
(void)({ const Value t82746 = p_41362; ({ const Value t82747[] = {listed({listed({a2_41363, Value(0.02)}), listed({add(Value(dx_41359), get(G16_41348, NM(1915), SITE(52432))), Value(0.02)})}), TX(4400), Value(0.02)}; invoke(t82746, NM(183), SITE(52433), t82747, uint32_t(3)); }); });
}
}
return undefined;
}
// function 161019
Value w5642(const Call& c) { (void)c;     Value p2_41405 = c[0]; 
for (Walk t82806(listed({Value((-0.7)), Value(0.0), Value(0.7)})); t82806.next();) { Value a2_41406 = t82806.now();
(void)({ const Value t82807 = p2_41405; ({ const Value t82808[] = {listed({listed({Value((std::sin(num(a2_41406)) * 0.1)), Value((std::cos(num(a2_41406)) * 0.1))}), listed({Value((std::sin(num(a2_41406)) * 0.19)), Value((std::cos(num(a2_41406)) * 0.19))})}), TX(1674), Value(0.016)}; invoke(t82807, NM(183), SITE(52474), t82808, uint32_t(3)); }); });
}
return undefined;
}
// fx 161036
Value w5649(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41413 = c.fn->held_()[0]; const Value t_41421 = c.fn->held_()[1]; const double len2_41416 = num(c.fn->held_()[2]); const double dx_41422 = num(c.fn->held_()[3]);  Value x__41425 = c[0]; Value V3_41426 = c[1]; 
return ({ const Value t82829[] = {x__41425, V3_41426, G16_41413, t_41421, Value((0.6 * (1.0 - (0.5 * num(({ const Value t82830[] = {t_41421, Value(6.0), Value(len2_41416)}; call(G.S19_5083, undefined, t82830, uint32_t(3)); })))))), Value(dx_41422)}; call(G.fumes2_5116, undefined, t82829, uint32_t(6)); });
}
// function 161228
Value w5719(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41627 = c[0]; 
(void)({ const Value t83176 = p2_41627; ({ const Value t83177[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.0), G.TAU74_5081, TX(3852), Value(0.007)}; invoke(t83176, NM(175), SITE(52741), t83177, uint32_t(7)); }); });
(void)({ const Value t83178 = p2_41627; ({ const Value t83179[] = {listed({listed({Value(0.01), Value((-0.02))}), listed({Value(0.03), Value((-0.08))})}), TX(1661), Value(0.012)}; invoke(t83178, NM(183), SITE(52742), t83179, uint32_t(3)); }); });
return undefined;
}
// function 161613
Value w5789(const Call& c) { Globals& G = *now_; (void)c;   const Value what_41932 = c.fn->held_()[0]; const Value ex_41934 = c.fn->held_()[1]; const Value t_41939 = c.fn->held_()[2]; const double out10_41940 = num(c.fn->held_()[3]); const bool big3_41937 = truthy(c.fn->held_()[4]); const Value hx7_41942 = c.fn->held_()[5]; const Value G16_41933 = c.fn->held_()[6]; const Value hy2_41943 = c.fn->held_()[7];  Value p_41944 = c[0]; 
if (equal(what_41932, TX(3930))) {
{
(void)({ const Value t83785 = p_41944; ({ const Value t83786[] = {Value((num(ex_41934) - 0.2)), Value(0.0), Value(function(w5790, "", 1, {t_41939}, 2))}; invoke(t83785, NM(431), SITE(53113), t83786, uint32_t(3)); }); });
if (truthy(({ const Value t83787[] = {t_41939, Value(1.0), Value(3.4)}; call(G.on8_5142, undefined, t83787, uint32_t(3)); }))) {
(void)({ const Value t83788 = p_41944; ({ const Value t83789[] = {listed({listed({add(ex_41934, Value(0.02)), Value(0.17)}), listed({add(ex_41934, Value(0.02)), Value(0.1)})}), TX(3935), Value(0.016)}; invoke(t83788, NM(183), SITE(53114), t83789, uint32_t(3)); }); });
}
return undefined;
}
}
if ((out10_41940 <= 0.02)) {
return undefined;
}
if (big3_41937) {
{
(void)({ const Value t83790 = p_41944; ({ const Value t83791[] = {add(hx7_41942, Value((0.75 * num(({ const Value t83792[] = {t_41939, Value(2.0), Value(4.0)}; call(G.S21_5141, undefined, t83792, uint32_t(3)); }))))), Value(0.0), Value(function(w5791, "", 1, {G16_41933}, 2))}; invoke(t83790, NM(431), SITE(53115), t83791, uint32_t(3)); }); });
}
} else {
(void)({ const Value t83793 = p_41944; ({ const Value t83794[] = {hx7_41942, hy2_41943, Value(function(w5793, "", 1, {what_41932, t_41939}, 2))}; invoke(t83793, NM(431), SITE(53116), t83794, uint32_t(3)); }); });
}
return undefined;
}
// function 161636
Value w5797(const Call& c) { Globals& G = *now_; (void)c;   const double arm3_41959 = num(c.fn->held_()[0]); const double L3_41960 = num(c.fn->held_()[1]); const double pump_41954 = num(c.fn->held_()[2]); const Value i_41963 = c.fn->held_()[3]; const Value y_41952 = c.fn->held_()[4]; const Value s2_41964 = c.fn->held_()[5]; const Value G16_41951 = c.fn->held_()[6];  Value p2_41965 = c[0]; 
Value e_41966 = ({ const Value t83815[] = {p2_41965, made(SHAPE(975), {Value(arm3_41959), Value(L3_41960), Value(pump_41954)})}; call(G.hoist_1519, undefined, t83815, uint32_t(2)); });
if (!equal(i_41963, ({ 0.0; undefined; }))) {
{
(void)({ const Value t83816[] = {p2_41965, e_41966, listed({element(e_41966, 0.0), add(add(y_41952, ({ const Value t83817 = get(s2_41964, NM(200), SITE(53128)); !t83817.none() ? t83817 : get(G16_41951, NM(200), SITE(53129)); })), Value(0.12))})}; call(G.chain_1520, undefined, t83816, uint32_t(3)); });
const Value t83819 = listOf(({ const Value t83818[] = {i_41963}; call(G.engineSize_1513, undefined, t83818, uint32_t(1)); })); Value W8_41967 = element(t83819, 0.0);
(void)({ const Value t83820[] = {p2_41965, listed({element(e_41966, 0.0), add(add(y_41952, ({ const Value t83821 = get(s2_41964, NM(200), SITE(53130)); !t83821.none() ? t83821 : get(G16_41951, NM(200), SITE(53131)); })), Value(0.12))}), listed({Value(({ Value t83822 = element(e_41966, 0.0); (num(t83822) - (num(W8_41967) * 0.28)); })), Value((num(add(y_41952, ({ const Value t83823 = get(s2_41964, NM(200), SITE(53132)); !t83823.none() ? t83823 : get(G16_41951, NM(200), SITE(53133)); }))) - 0.02))})}; call(G.chain_1520, undefined, t83820, uint32_t(3)); });
(void)({ const Value t83824[] = {p2_41965, listed({element(e_41966, 0.0), add(add(y_41952, ({ const Value t83825 = get(s2_41964, NM(200), SITE(53134)); !t83825.none() ? t83825 : get(G16_41951, NM(200), SITE(53135)); })), Value(0.12))}), listed({({ Value t83826 = element(e_41966, 0.0); add(t83826, Value((num(W8_41967) * 0.28))); }), Value((num(add(y_41952, ({ const Value t83827 = get(s2_41964, NM(200), SITE(53136)); !t83827.none() ? t83827 : get(G16_41951, NM(200), SITE(53137)); }))) - 0.02))})}; call(G.chain_1520, undefined, t83824, uint32_t(3)); });
}
}
return undefined;
}
// build8 161871
Value f5852(Value id_42174, Value c2_42175) { Globals& G = *now_; 
Value b_42176 = (truthy(get(c2_42175, NM(345), SITE(53325))) ? ({ const Value t84159[] = {f5855(id_42174, c2_42175)}; call(G.half4_5157, undefined, t84159, uint32_t(1)); }) : f5855(id_42174, c2_42175)); Value a2_42177 = (equal(get(c2_42175, NM(909), SITE(53328)), TX(2880)) ? ({ Obj* t84160 = object(2); copyInto(t84160, b_42176); t84160->put(NM(246), ({ const Value t84161 = get(b_42176, NM(246), SITE(53326)); ({ const Value t84162[] = {Value(function(w5853, "", 1, {}, 2))}; invoke(t84161, NM(52), SITE(53327), t84162, uint32_t(1)); }); })); Value{t84160}; }) : b_42176); Value q2_42178 = ({ const Value t84167 = ({ const Value t84163 = get(get(c2_42175, NM(425), SITE(53329)), NM(1133), SITE(53330)); truthy(t84163) ? t84163 : Value((equal(get(get(c2_42175, NM(425), SITE(53331)), NM(56), SITE(53332)), TX(1285)) && equal(id_42174, TX(1110)))); }); !truthy(t84167) ? t84167 : ({ Value t84165; t84165 = ({ const Value t84166 = element(G.FITS_5159, id_42174); if (t84166.none()) goto L84164; element(t84166, get(c2_42175, NM(909), SITE(53333))); }); L84164: t84165; }); });
return (truthy(q2_42178) ? ({ Obj* t84168 = object(2); copyInto(t84168, a2_42177); t84168->put(NM(246), ({ const Value t84169 = get(a2_42177, NM(246), SITE(53334)); ({ const Value t84170[] = {Value(function(w5854, "", 1, {id_42174, q2_42178}, 2))}; invoke(t84169, NM(16), SITE(53335), t84170, uint32_t(1)); }); })); Value{t84168}; }) : a2_42177);
}
// function 164357
Value w5900(const Call& c) { Globals& G = *now_; (void)c;   const Value x_42418 = c.fn->held_()[0]; const Value what_42416 = c.fn->held_()[1];  Value p_42421 = c[0]; 
return ({ const Value t84621[] = {p_42421, x_42418, Value(1.13), what_42416}; call(G.over20_5245, undefined, t84621, uint32_t(4)); });
}
// describe 172528
Value f6012(Value i_42866, Value mode_42867) { Globals& G = *now_; 
Value c2_42868 = element(G.cars5_5557, i_42866); Value v_42869 = element(c2_42868, (equal(mode_42867, TX(38)) ? TX(38) : TX(4740))); Value t_42870 = ({ const Value t85545[] = {i_42866}; call(G.tuneOf_5587, undefined, t85545, uint32_t(1)); }); Value tuned_42871 = ({ const Value t85546[] = {i_42866}; call(G.curveOf_5588, undefined, t85546, uint32_t(1)); }); Value d_42872 = ({ const Value t85547 = tuned_42871; truthy(t85547) ? t85547 : get(c2_42868, NM(1922), SITE(54377)); }); double grow3_42873 = ({ Value t85548 = (equal(get(v_42869, NM(2020), SITE(54379)), TX(3028)) ? Value(1.0) : get(t_42870, NM(1913), SITE(54378))); (num(t85548) * num(add(Value(1.0), get(t_42870, NM(2050), SITE(54380))))); });
Value ratio_42874 = ({ const Value t85549 = get(v_42869, NM(1864), SITE(54381)); ({ const Value t85550[] = {Value(function(w6013, "", 2, {t_42870}, 2))}; invoke(t85549, NM(16), SITE(54382), t85550, uint32_t(1)); }); }); double kw_42875 = num(({ const Value t85551 = global(NM(14), SITE(54383)); ({ Arr* t85552 = array(1); spread(t85552, ({ const Value t85553 = get(d_42872, NM(0), SITE(54384)); ({ const Value t85554[] = {Value(function(w6014, "", 2, {d_42872}, 2))}; invoke(t85553, NM(16), SITE(54385), t85554, uint32_t(1)); }); })); const Value t85552r = invoke(t85551, NM(288), SITE(54386), t85552->a, uint32_t(t85552->n)); keep(t85552); t85552r; }); })); double nm_42876 = num(({ const Value t85555 = global(NM(14), SITE(54387)); ({ Arr* t85556 = array(1); spread(t85556, get(d_42872, NM(1), SITE(54388))); const Value t85556r = invoke(t85555, NM(288), SITE(54389), t85556->a, uint32_t(t85556->n)); keep(t85556); t85556r; }); }));
return ({ Obj* t85557 = object(15); t85557->put(NM(110), i_42866); copyInto(t85557, v_42869); t85557->put(NM(64), (truthy(get(G.S36_5579, NM(1783), SITE(54394))) ? ({ const Value t85558 = get(get(get(G.S36_5579, NM(1783), SITE(54390)), NM(930), SITE(54391)), NM(64), SITE(54392)); truthy(t85558) ? t85558 : get(v_42869, NM(64), SITE(54393)); }) : ({ const Value t85559[] = {c2_42868}; call(G.called_4343, undefined, t85559, uint32_t(1)); }))); t85557->put(NM(1441), Value(equal(mode_42867, TX(2201)))); t85557->put(NM(2116), t_42870); t85557->put(NM(1864), ratio_42874); t85557->put(NM(2305), ({ Value t85560 = get(v_42869, NM(1844), SITE(54395)); f1(d_42872, ratio_42874, t85560, get(t_42870, NM(1845), SITE(54396))); })); t85557->put(NM(2306), Value((({ double t85561 = (kw_42875 * num(add(Value(1.0), get(t_42870, NM(2050), SITE(54397))))); Jmax(t85561, num(get(c2_42868, NM(1841), SITE(54398)))); }) * 1.2))); t85557->put(NM(2307), Value((({ double t85562 = (nm_42876 * num(add(Value(1.0), get(t_42870, NM(2050), SITE(54399))))); Jmax(t85562, num(get(c2_42868, NM(1), SITE(54400)))); }) * 1.2))); t85557->put(NM(2308), Value(((num(({ const Value t85563 = global(NM(14), SITE(54401)); ({ Arr* t85564 = array(1); spread(t85564, get(get(c2_42868, NM(1922), SITE(54402)), NM(2309), SITE(54403))); const Value t85564r = invoke(t85563, NM(288), SITE(54404), t85564->a, uint32_t(t85564->n)); keep(t85564); t85564r; }); })) * 1.5) * grow3_42873))); t85557->put(NM(2310), Value((equal(mode_42867, TX(38)) ? (num(get(({ Value t85565 = get(c2_42868, NM(1337), SITE(54405)); element(t85565, get(G.S36_5579, NM(1337), SITE(54406))); }), NM(1861), SITE(54407))) * 1.25) : ({ double t85568 = (num(get(v_42869, NM(1850), SITE(54408))) * 1.05); Jmax(Jmax(60.0, t85568), num((less(i_42866, Value((-10.0)), 0) ? get(({ const Value t85566 = get(c2_42868, NM(1337), SITE(54409)); ({ const Value t85567[] = {Value((-1.0))}; invoke(t85566, NM(53), SITE(54410), t85567, uint32_t(1)); }); }), NM(1861), SITE(54411)) : Value(0.0)))); })))); t85557->put(NM(1922), get(c2_42868, NM(1922), SITE(54412))); t85557->put(NM(2311), tuned_42871); t85557->put(NM(518), ({ const Value t85569[] = {v_42869}; call(G.tankOf_27, undefined, t85569, uint32_t(1)); })); t85557->put(NM(1432), ({ const Value t85570[] = {i_42866}; call(G.track2_5584, undefined, t85570, uint32_t(1)); })); Value{t85557}; });
}
Value w6012(const Call& c) { (void)c;  return Value(f6012(c[0], c[1])); }
// free3 175097
Value f6083(Value t_43085) { Globals& G = *now_; 
if (equal(get(G.S36_5579, NM(1019), SITE(55541)), TX(2787))) {
{
(void)({ Value t86590 = G.ck_5858; ({ const Value t86589 = ({ const Value t86588 = TX(2); set(G.cs_5859, NM(2316), t86588, SITE(55542)); t86588; }); set(t86590, NM(2316), t86589, SITE(55543)); t86589; }); });
return undefined;
}
}
if (equal(get(G.S36_5579, NM(1019), SITE(55544)), TX(2201))) {
{
Value b_43086 = get(G.stage_5572, NM(2006), SITE(55545));
(void)({ Value t86594 = G.ck_5858; ({ const Value t86593 = (truthy(b_43086) ? glue({({ const Value t86591 = G.U_21; ({ const Value t86592[] = {TX(2669), element(element(b_43086, 0.0), 1.0)}; invoke(t86591, NM(77), SITE(55546), t86592, uint32_t(2)); }); }), TX(2706), element(element(b_43086, 0.0), 0.0)}) : TX(2)); set(t86594, NM(2316), t86593, SITE(55547)); t86593; }); });
(void)({ Value t86598 = G.cs_5859; ({ const Value t86597 = (truthy(b_43086) ? glue({({ const Value t86595 = G.U_21; ({ const Value t86596[] = {TX(2672), element(element(b_43086, 1.0), 1.0)}; invoke(t86595, NM(77), SITE(55548), t86596, uint32_t(2)); }); }), TX(2706), element(element(b_43086, 1.0), 0.0)}) : TX(2)); set(t86598, NM(2316), t86597, SITE(55549)); t86597; }); });
return undefined;
}
}
(void)({ Value t86603 = G.ck_5858; ({ const Value t86602 = (!looseEqual(get(G.trip2_5860, NM(939), SITE(55553)), null) ? ({ Value t86601 = ({ const Value t86599 = get(G.trip2_5860, NM(939), SITE(55550)); ({ const Value t86600[] = {Value(2.0)}; invoke(t86599, NM(174), SITE(55551), t86600, uint32_t(1)); }); }); add(t86601, glue({TX(4925), Value((less(get(G.U_21, NM(135), SITE(55552)), Value(1.0), 0) ? 60.0 : 100.0))})); }) : TX(2)); set(t86603, NM(2316), t86602, SITE(55554)); t86602; }); });
(void)({ Value t86607 = G.cs_5859; ({ const Value t86606 = (less(get(G.trip2_5860, NM(13), SITE(55558)), Value(1.0), 1) ? glue({TX(4926), ({ const Value t86604 = G.U_21; ({ const Value t86605[] = {get(G.trip2_5860, NM(13), SITE(55555))}; invoke(t86604, NM(167), SITE(55556), t86605, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(55557))}) : TX(2)); set(t86607, NM(2316), t86606, SITE(55559)); t86606; }); });
return undefined;
}
// Q2 1538
Value f6298(double m3_43977, Value f3_43978, Value clk2_43684, Value clamp52_43686, Value p_43970, Value R3_43975) { 
Value w_43979 = ({ const Value t89308[] = {Value(((m3_43977 - 34.0) + (68.0 * num(({ const Value t89309[] = {f3_43978}; call(clamp52_43686, undefined, t89309, uint32_t(1)); })))))}; call(clk2_43684, undefined, t89308, uint32_t(1)); });
(void)({ const Value t89310 = p_43970; ({ const Value t89311[] = {R3_43975, Value(2.2), Value(((-108.0) + (std::cos(num(w_43979)) * 27.0))), Value(((-38.0) + (std::sin(num(w_43979)) * 27.0))), Value(((-108.0) + (std::cos(num(w_43979)) * 36.0))), Value(((-38.0) + (std::sin(num(w_43979)) * 36.0)))}; invoke(t89310, NM(48), SITE(58057), t89311, uint32_t(6)); }); });
return undefined;
}
// max 1738
Value w6308(const Call& c) { (void)c;      
return Value(8000.0);
}
// max 2183
Value w6346(const Call& c) { (void)c;      
return Value(11000.0);
}
// back 3153
Value w6435(const Call& c) { (void)c;   const Value figured_43714 = c.fn->held_()[0]; const Value SOFT8_43702 = c.fn->held_()[1]; const Value U2_43695 = c.fn->held_()[2]; const double PI42_43710 = num(c.fn->held_()[3]); const Value TOP13_43706 = c.fn->held_()[4]; const Value bodyOf3_43696 = c.fn->held_()[5];  Value p_44972 = c[0]; Value S37_44973 = c[1]; Value D9_44974 = c[2]; 
Value W8_44975 = TX(5121); Value x_44976 = get(p_44972, NM(7), SITE(59445));
(void)({ const Value t91705 = p_44972; ({ const Value t91706[] = {row({-158.0, -22.0, -148.0, -44.0, 148.0, -44.0, 158.0, -22.0, 158.0, 78.0, 148.0, 88.0, -148.0, 88.0, -158.0, 78.0}), listed({Value(10.0), Value(16.0), Value(16.0), Value(10.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), ({ const Value t91707 = p_44972; ({ const Value t91708[] = {Value(0.0), Value((-44.0)), Value(0.0), Value(88.0), TX(5746), TX(5719), TX(1691)}; invoke(t91707, NM(1062), SITE(59446), t91708, uint32_t(7)); }); }), TX(5439), Value(1.4)}; invoke(t91705, NM(278), SITE(59447), t91706, uint32_t(5)); }); });
(void)({ const Value t91709 = p_44972; ({ const Value t91710[] = {listed({Value((-164.0)), Value((-22.0)), Value((-146.0)), Value((-62.0)), Value(146.0), Value((-62.0)), Value(164.0), Value((-22.0))}), listed({Value(5.0), Value(26.0), Value(26.0), Value(5.0)}), ({ const Value t91711 = p_44972; ({ const Value t91712[] = {Value(0.0), Value((-62.0)), Value(0.0), Value((-22.0)), TX(5747), TX(5748), TX(5749)}; invoke(t91711, NM(1062), SITE(59448), t91712, uint32_t(7)); }); }), TX(5750), Value(1.2)}; invoke(t91709, NM(278), SITE(59449), t91710, uint32_t(5)); }); });
(void)({ const Value t91713 = p_44972; ({ const Value t91714[] = {Value((-158.0)), Value((-23.0)), Value(316.0), Value(2.4), TX(4111)}; invoke(t91713, NM(214), SITE(59450), t91714, uint32_t(5)); }); });
(void)({ const Value t91715 = p_44972; ({ const Value t91716[] = {Value((-64.0)), Value(6.0), Value(75.0), ({ const Value t91717 = p_44972; ({ const Value t91718[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(86.0), TX(5751), TX(5752), TX(5753)}; invoke(t91717, NM(1062), SITE(59451), t91718, uint32_t(7)); }); })}; invoke(t91715, NM(231), SITE(59452), t91716, uint32_t(4)); }); });
(void)({ const Value t91719 = p_44972; ({ const Value t91720[] = {Value((-64.0)), Value(6.0), Value(74.4), Value(1.2), TX(5750)}; invoke(t91719, NM(47), SITE(59453), t91720, uint32_t(5)); }); });
(void)({ const Value t91721 = p_44972; ({ const Value t91722[] = {Value((-64.0)), Value(8.0), Value(67.0), TX(5185)}; invoke(t91721, NM(231), SITE(59454), t91722, uint32_t(4)); }); });
(void)({ const Value t91723 = p_44972; ({ const Value t91724[] = {Value((-64.0)), Value(8.0), Value(64.6), TX(1538), TX(5431)}; invoke(t91723, NM(683), SITE(59455), t91724, uint32_t(5)); }); });
(void)({ const Value t91725 = p_44972; ({ const Value t91726[] = {Value(72.0), Value(8.0), Value(61.0), TX(5185)}; invoke(t91725, NM(231), SITE(59456), t91726, uint32_t(4)); }); });
(void)({ const Value t91727 = p_44972; ({ const Value t91728[] = {Value(72.0), Value(8.0), Value(60.0), Value(2.0), ({ const Value t91729 = p_44972; ({ const Value t91730[] = {Value(72.0), Value(8.0), Value(60.0)}; invoke(t91729, NM(1047), SITE(59457), t91730, uint32_t(3)); }); })}; invoke(t91727, NM(47), SITE(59458), t91728, uint32_t(5)); }); });
(void)({ const Value t91731 = p_44972; ({ const Value t91732[] = {Value(72.0), Value(8.0), Value(58.0), TX(1538), TX(5431)}; invoke(t91731, NM(683), SITE(59459), t91732, uint32_t(5)); }); });
Value km_44977 = f6256(D9_44974, TOP13_43706, bodyOf3_43696);
(void)({ const Value t91733[] = {p_44972, Value((-64.0)), Value(8.0), Value(61.0), km_44977, made(SHAPE(1149), {Value((-132.0)), Value(132.0), Value(11.5), SOFT8_43702, Value((less(km_44977, Value(160.0), 1) ? 40.0 : 20.0)), listed({Value(0.13), Value(0.09)}), listed({Value(4.2), Value(2.6)}), Value(0.69)})}; call(figured_43714, undefined, t91733, uint32_t(6)); });
(void)({ const Value t91734 = p_44972; ({ const Value t91735[] = {get(U2_43695, NM(115), SITE(59460)), Value((-64.0)), Value((-19.0)), Value(7.6), W8_44975}; invoke(t91734, NM(596), SITE(59461), t91735, uint32_t(5)); }); });
(void)({ const Value t91736 = p_44972; ({ const Value t91737[] = {S37_44973, Value(54.0), made(SHAPE(1114), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(3.8), Value(2.2), Value(0.0)}), listed({W8_44975, W8_44975, W8_44975})})}; invoke(t91736, NM(2508), SITE(59462), t91737, uint32_t(3)); }); });
(void)({ const Value t91738 = p_44972; ({ const Value t91739[] = {S37_44973, get(S37_44973, NM(1097), SITE(59463)), get(S37_44973, NM(288), SITE(59464)), Value(47.0), Value(2.6), TX(5705)}; invoke(t91738, NM(901), SITE(59465), t91739, uint32_t(6)); }); });
(void)({ const Value t91740 = p_44972; ({ const Value t91741[] = {S37_44973, Value(36.0), Value(11.5), W8_44975, made(SHAPE(1125), {SOFT8_43702})}; invoke(t91740, NM(2509), SITE(59466), t91741, uint32_t(5)); }); });
(void)({ const Value t91742 = p_44972; ({ const Value t91743[] = {TX(5581), Value(72.0), Value((-10.0)), Value(7.2), W8_44975}; invoke(t91742, NM(596), SITE(59467), t91743, uint32_t(5)); }); });
(void)({ const Value t91744 = p_44972; ({ const Value t91745[] = {add(TX(5175), get(S37_44973, NM(2510), SITE(59468))), Value(72.0), Value(30.0), Value(7.0), TX(5754)}; invoke(t91744, NM(596), SITE(59469), t91745, uint32_t(5)); }); });
(void)({ const Value t91746 = x_44976; invoke(t91746, NM(31), SITE(59470), nullptr, uint32_t(0)); });
(void)({ const Value t91747 = x_44976; ({ const Value t91748[] = {Value((-64.0)), Value(63.0)}; invoke(t91747, NM(180), SITE(59471), t91748, uint32_t(2)); }); });
(void)({ const Value t91749 = x_44976; ({ const Value t91750[] = {Value(PI42_43710)}; invoke(t91749, NM(556), SITE(59472), t91750, uint32_t(1)); }); });
(void)({ const Value t91751 = p_44972; ({ const Value t91752[] = {Value((-3.6)), Value((-3.6)), Value(7.2), Value(7.2), Value(1.0), W8_44975}; invoke(t91751, NM(82), SITE(59473), t91752, uint32_t(6)); }); });
(void)({ const Value t91753 = x_44976; invoke(t91753, NM(38), SITE(59474), nullptr, uint32_t(0)); });
(void)({ const Value t91754 = p_44972; ({ const Value t91755[] = {Value(138.0), Value((-14.0)), Value(9.0), Value(88.0), Value(2.0), TX(5168), TX(5330)}; invoke(t91754, NM(82), SITE(59475), t91755, uint32_t(7)); }); });
(void)({ const Value t91756 = p_44972; ({ const Value t91757[] = {Value(134.0), Value(72.0), Value(15.0), Value(7.0), Value(2.0), TX(5330)}; invoke(t91756, NM(82), SITE(59476), t91757, uint32_t(6)); }); });
{ double i_44978 = 1.0;
for (; (i_44978 < 5.0); (i_44978 = (i_44978 + 1.0))) {
(void)({ const Value t91759 = p_44972; ({ const Value t91760[] = {TX(5755), Value(1.0), Value(137.0), Value((70.0 - (i_44978 * 17.0))), Value(142.0), Value((70.0 - (i_44978 * 17.0)))}; invoke(t91759, NM(48), SITE(59477), t91760, uint32_t(6)); }); });
} }
for (Walk t91761(listed({Value((-146.0))})); t91761.next();) { Value X_44979 = t91761.now();
{
(void)({ const Value t91762 = p_44972; ({ const Value t91763[] = {X_44979, Value(52.0), Value(9.6), TX(5168)}; invoke(t91762, NM(231), SITE(59478), t91763, uint32_t(4)); }); });
(void)({ const Value t91764 = p_44972; ({ const Value t91765[] = {X_44979, Value(52.0), Value(8.6), ({ const Value t91766 = p_44972; ({ const Value t91767[] = {X_44979, Value(43.0), X_44979, Value(61.0), TX(5756), TX(5757)}; invoke(t91766, NM(1062), SITE(59479), t91767, uint32_t(6)); }); })}; invoke(t91764, NM(231), SITE(59480), t91765, uint32_t(4)); }); });
(void)({ const Value t91768 = p_44972; ({ const Value t91769[] = {X_44979, Value(52.0), Value(4.6), TX(5758)}; invoke(t91768, NM(231), SITE(59481), t91769, uint32_t(4)); }); });
}
}
return undefined;
}
// rnd5 4202
double f6489(Box* s2_45304) { 
return (num((s2_45304->v = Value(Jmod((num(s2_45304->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// live 5066
Value w6576(const Call& c) { Globals& G = *now_; (void)c;     Value p_45752 = c[0]; Value S37_45753 = c[1]; Value D9_45754 = c[2]; Value v_45755 = c[3]; 
for (Walk t93590(listed({listed({Value((-35.0)), TX(5981), Value(less(get(get(v_45755, NM(122), SITE(60658)), NM(2480), SITE(60659)), Value(0.7), 0))}), listed({Value(35.0), TX(5982), Value(equal(get(v_45755, NM(35), SITE(60660)), TX(17)))})})); t93590.next();) { const Value t93591 = listOf(t93590.now()); Value px3_45756 = element(t93591, 0.0); Value c2_45757 = element(t93591, 1.0); Value on13_45758 = element(t93591, 2.0);
(void)({ const Value t93592 = p_45752; ({ const Value t93593[] = {px3_45756, Value(74.0), Value(6.0), c2_45757, ({ const Value t93594 = get(v_45755, NM(101), SITE(60661)); !truthy(t93594) ? t93594 : on13_45758; }), TX(4107)}; invoke(t93592, NM(257), SITE(60662), t93593, uint32_t(6)); }); });
}
(void)({ const Value t93595 = p_45752; ({ const Value t93596[] = {get(v_45755, NM(35), SITE(60663)), Value((-17.5)), Value(19.5), Value(13.0), ({ const Value t93597 = v_45755; ({ const Value t93598[] = {TX(5975), TX(5983)}; invoke(t93597, NM(239), SITE(60664), t93598, uint32_t(2)); }); }), ({ Obj* t93599 = object(3); copyInto(t93599, G.DECO_122); t93599->put(NM(4), Value(0.6)); t93599->put(NM(2462), Value(14.0)); Value{t93599}; })}; invoke(t93595, NM(2507), SITE(60665), t93596, uint32_t(6)); }); });
(void)({ const Value t93600 = p_45752; ({ const Value t93601[] = {get(v_45755, NM(899), SITE(60666)), Value(10.5), Value(19.5), Value(12.0), TX(5975), ({ Obj* t93602 = object(4); copyInto(t93602, G.DECO_122); t93602->put(NM(4), Value(0.6)); t93602->put(NM(303), Value(0.34)); t93602->put(NM(2462), Value(29.0)); Value{t93602}; })}; invoke(t93600, NM(2507), SITE(60667), t93601, uint32_t(6)); }); });
(void)({ const Value t93603 = p_45752; ({ const Value t93604[] = {get(v_45755, NM(2516), SITE(60668)), Value(0.0), Value(35.0), Value(6.0), TX(5975), made(SHAPE(1117), {Value(1.0), Value(30.0)})}; invoke(t93603, NM(37), SITE(60669), t93604, uint32_t(6)); }); });
(void)({ const Value t93605 = p_45752; ({ const Value t93606[] = {Value(0.0), Value((-23.0)), ({ const Value t93607 = p_45752; ({ const Value t93608[] = {S37_45753, get(v_45755, NM(0), SITE(60670))}; invoke(t93607, NM(1385), SITE(60671), t93608, uint32_t(2)); }); }), TX(5776), Value(63.0), Value(6.4), TX(4023), Value(14.0)}; invoke(t93605, NM(552), SITE(60672), t93606, uint32_t(8)); }); });
(void)({ const Value t93609 = p_45752; ({ const Value t93610[] = {Value(0.0), Value((-23.0)), Value(8.5), ({ const Value t93611 = p_45752; ({ const Value t93612[] = {Value(0.0), Value((-23.0)), Value(8.5)}; invoke(t93611, NM(1047), SITE(60673), t93612, uint32_t(3)); }); })}; invoke(t93609, NM(231), SITE(60674), t93610, uint32_t(4)); }); });
return undefined;
}
// cell 5707
Value w6630(const Call& c) { (void)c; Value self = c.self;    Value p_46046 = c[0]; Value f3_46047 = c[1]; Value c2_46048 = c[2]; 
Value x_46049 = ({ const Value t94535 = self; ({ const Value t94536[] = {f3_46047}; invoke(t94535, NM(83), SITE(61253), t94536, uint32_t(1)); }); }); Value y_46050 = ({ const Value t94537 = self; ({ const Value t94538[] = {f3_46047}; invoke(t94537, NM(241), SITE(61254), t94538, uint32_t(1)); }); });
(void)({ const Value t94539 = p_46046; ({ const Value t94540[] = {listed({Value(((num(x_46049) - 2.6) + 4.0)), Value((num(y_46050) - 22.0)), add(add(x_46049, Value(2.4)), Value(4.0)), Value((num(y_46050) - 24.5)), Value((num(add(x_46049, Value(2.4))) - 4.0)), y_46050, Value(((num(x_46049) - 2.6) - 4.0)), add(y_46050, Value(2.5))})}; invoke(t94539, NM(244), SITE(61255), t94540, uint32_t(1)); }); });
(void)({ const Value t94541 = c2_46048; set(get(p_46046, NM(7), SITE(61256)), NM(25), t94541, SITE(61257)); t94541; });
(void)({ const Value t94542 = get(p_46046, NM(7), SITE(61258)); invoke(t94542, NM(161), SITE(61259), nullptr, uint32_t(0)); });
return undefined;
}
// live 5952
Value w6661(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46171 = c[0]; Value S37_46172 = c[1]; Value D9_46173 = c[2]; Value v_46174 = c[3]; 
Value x_46175 = get(p_46171, NM(7), SITE(61486));
if (truthy(get(v_46174, NM(101), SITE(61487)))) {
{
(void)({ const double t94900 = Jmod(num(({ Value t94899 = ({ const Value t94896 = get(D9_46173, NM(519), SITE(61488)); truthy(t94896) ? t94896 : Value(0.0); }); add(t94899, Value(({ Value t94898 = ({ const Value t94897[] = {Value((num(get(v_46174, NM(1829), SITE(61489))) / 60.0)), Value(0.0), Value(3.0)}; call(G.clamp2_96, undefined, t94897, uint32_t(3)); }); (num(t94898) * num(get(v_46174, NM(2414), SITE(61490)))); }))); })), 1.0); set(D9_46173, NM(519), Value(t94900), SITE(61491)); t94900; });
{ double i_46177 = 0.0;
for (; (i_46177 < 4.0); (i_46177 = (i_46177 + 1.0))) {
{
double f3_46178 = Jpow((num(({ double t94902 = i_46177; add(Value(t94902), get(D9_46173, NM(519), SITE(61492))); })) / 4.0), 2.0); double y_46179 = ((-32.0) + (122.0 * f3_46178)); double h4_46180 = (2.0 + (15.0 * f3_46178));
(void)({ const Value t94903 = p_46171; ({ const Value t94904[] = {Value(((-0.6) - (2.0 * f3_46178))), Value(y_46179), Value((1.2 + (4.0 * f3_46178))), Value(Jmin(h4_46180, (89.0 - y_46179))), TX(6209)}; invoke(t94903, NM(214), SITE(61493), t94904, uint32_t(5)); }); });
}
} }
(void)({ const Value t94905 = p_46171; ({ const Value t94906[] = {row({-19.0, 72.0, -17.0, 58.0, -11.0, 47.0, 11.0, 47.0, 17.0, 58.0, 19.0, 72.0}), Value(3.0), TX(6201), TX(6205), Value(1.8)}; invoke(t94905, NM(278), SITE(61494), t94906, uint32_t(5)); }); });
(void)({ const Value t94907 = p_46171; ({ const Value t94908[] = {TX(6205), Value(1.4), Value((-15.0)), Value(58.0), Value(15.0), Value(58.0)}; invoke(t94907, NM(48), SITE(61495), t94908, uint32_t(6)); }); });
for (Walk t94909(listed({Value((-1.0)), Value(1.0)})); t94909.next();) { Value m3_46181 = t94909.now();
{
(void)({ const Value t94910 = p_46171; ({ const Value t94911[] = {Value(((num(m3_46181) * 13.0) - 3.4)), Value(62.0), Value(6.8), Value(3.6), (less(get(get(v_46174, NM(122), SITE(61496)), NM(535), SITE(61497)), Value(0.05), 1) ? TX(6210) : TX(6205))}; invoke(t94910, NM(214), SITE(61498), t94911, uint32_t(5)); }); });
(void)({ const Value t94912 = p_46171; ({ const Value t94913[] = {Value(((num(m3_46181) * 14.0) - 3.0)), Value(72.0), Value(6.0), Value(5.0), TX(6205)}; invoke(t94912, NM(214), SITE(61499), t94913, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t94914[] = {Value(26.0), Value(function(w6662, "", 2, {v_46174, S37_46172, p_46171, self}, 2))}; call(G.rowOf_135, undefined, t94914, uint32_t(2)); });
Value b_46176 = (truthy(get(v_46174, NM(210), SITE(61502))) ? Value(1.0) : (truthy(get(v_46174, NM(101), SITE(61501))) ? ({ const Value t94915[] = {({ const Value t94916[] = {get(v_46174, NM(122), SITE(61500)), D9_46173}; call(G.press_118, undefined, t94916, uint32_t(2)); })}; call(G.clamp2_96, undefined, t94915, uint32_t(1)); }) : Value(0.0)));
(void)({ const Value t94917[] = {Value(14.0), Value(function(w6663, "", 2, {b_46176, p_46171, self}, 2))}; call(G.rowOf_135, undefined, t94917, uint32_t(2)); });
(void)({ const Value t94918 = p_46171; ({ const Value t94919[] = {get(v_46174, NM(2539), SITE(61503)), Value((-55.0)), Value((-69.0)), Value(19.0), TX(6211), TX(6212), made(SHAPE(1116), {Value(4.0), Value(60.0)})}; invoke(t94918, NM(2515), SITE(61504), t94919, uint32_t(7)); }); });
(void)({ const Value t94920 = p_46171; ({ const Value t94921[] = {get(v_46174, NM(899), SITE(61505)), Value(30.0), Value((-69.0)), Value(27.0), TX(6211), TX(6212), made(SHAPE(1116), {Value(3.0), Value(58.0)})}; invoke(t94920, NM(2515), SITE(61506), t94921, uint32_t(7)); }); });
(void)({ const Value t94922 = p_46171; ({ const Value t94923[] = {get(v_46174, NM(2516), SITE(61507)), Value(75.0), Value((-60.0)), Value(8.4), TX(6206), made(SHAPE(1115), {Value(26.0)})}; invoke(t94922, NM(37), SITE(61508), t94923, uint32_t(6)); }); });
(void)({ const Value t94924 = p_46171; ({ const Value t94925[] = {Value((-17.0)), Value(4.0), Value(34.0), Value(36.0), Value(4.0), TX(6213), TX(6202), Value(1.2)}; invoke(t94924, NM(82), SITE(61509), t94925, uint32_t(8)); }); });
(void)({ const Value t94926 = p_46171; ({ const Value t94927[] = {get(v_46174, NM(35), SITE(61510)), Value(0.0), Value(22.0), Value(25.0), ({ const Value t94928 = v_46174; ({ const Value t94929[] = {TX(6211), TX(6214)}; invoke(t94928, NM(239), SITE(61511), t94929, uint32_t(2)); }); }), TX(6208), made(SHAPE(1115), {Value(28.0)})}; invoke(t94926, NM(2515), SITE(61512), t94927, uint32_t(7)); }); });
return undefined;
}
// write 7691
Value w6861(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47035 = c[0]; Value s2_47036 = c[1]; Value x_47037 = c[2]; Value y_47038 = c[3]; Value h4_47039 = c[4]; Value col_47040 = c[5]; Value st4_47041 = c[6]; 
if (({ double t96968 = (num(h4_47039) * num(get(p_47035, NM(2551), SITE(63354)))); (t96968 < (G.LEAST2_157 * 0.98)); })) {
return Value(false);
}
if (truthy(({ const Value t96969 = regex(TX(6403), ""); ({ const Value t96970[] = {s2_47036}; invoke(t96969, NM(210), SITE(63355), t96970, uint32_t(1)); }); }))) {
(void)({ const Value t96971 = p_47035; ({ const Value t96972[] = {s2_47036, x_47037, y_47038, h4_47039, col_47040, st4_47041}; invoke(t96971, NM(2507), SITE(63356), t96972, uint32_t(6)); }); });
} else {
(void)({ const Value t96973 = p_47035; ({ const Value t96974[] = {s2_47036, x_47037, y_47038, h4_47039, col_47040}; invoke(t96973, NM(2553), SITE(63357), t96974, uint32_t(5)); }); });
}
(void)({ const Value t96975 = get(self, NM(1199), SITE(63358)); ({ const Value t96976[] = {listed({get(self, NM(53), SITE(63359)), s2_47036, x_47037, y_47038, Value((num(h4_47039) * num(get(p_47035, NM(2551), SITE(63360)))))})}; invoke(t96975, NM(2), SITE(63361), t96976, uint32_t(1)); }); });
return Value(true);
}
// speedSet 8621
Value w6978(const Call& c) { Globals& G = *now_; (void)c;     Value o_47494 = c[0]; 
for (Keys t98184(G.SPEED2_265); t98184.next();) { Value k_47495 = t98184.now();
if (!looseEqual(element(o_47494, k_47495), null)) {
(void)({ Value t98186 = G.set_267; ({ const double t98185 = num(element(o_47494, k_47495)); put(t98186, k_47495, Value(t98185)); t98185; }); });
}
}
return undefined;
}
// glint 9095
Value w7010(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_47861 = c[0]; Value x_47862 = c[1]; Value y_47863 = c[2]; Value k_47864 = c[3]; Value len2_47865 = c[4]; Value high4_47866 = c[5]; Value s2_47867 = c[6]; 
double v_47868 = std::fabs(num(get(self, NM(167), SITE(65067))));
if (((!truthy(get(self, NM(1457), SITE(65068))) || (v_47868 < 2.0)) || !truthy(get(self, NM(988), SITE(65069))))) {
return undefined;
}
const Value t98905 = get(self, NM(988), SITE(65070)); needObject(t98905); Value css12_47869 = get(t98905, NM(233), SITE(65071)); Value WARM26_47870 = get(t98905, NM(622), SITE(65072)); double X_47871 = ((Jround((num(s2_47867) / 12.0)) * 12.0) - num(s2_47867)); double a2_47872 = ({ double t98908 = (0.5 * (1.0 - (0.55 * num(({ const Value t98906[] = {Value(v_47868), Value(10.0), Value(60.0)}; call(G.ease_223, undefined, t98906, uint32_t(3)); }))))); (t98908 * (1.0 - num(({ const Value t98907[] = {Value(std::fabs(X_47871)), Value((num(len2_47865) * 0.4)), Value(((num(len2_47865) * 0.5) + 1.4))}; call(G.ease_223, undefined, t98907, uint32_t(3)); })))); });
if ((a2_47872 < 0.02)) {
return undefined;
}
(void)({ const Value t98909 = c2_47861; invoke(t98909, NM(31), SITE(65073), nullptr, uint32_t(0)); });
(void)({ const Value t98910 = TX(296); set(c2_47861, NM(220), t98910, SITE(65074)); t98910; });
double w_47873 = ((0.8 + (v_47868 * 0.012)) * num(k_47864)); Value px3_47874 = add(x_47862, Value((num(({ const Value t98911[] = {Value(X_47871), Value(((-num(len2_47865)) * 0.46)), Value((num(len2_47865) * 0.46))}; call(G.clamp4_220, undefined, t98911, uint32_t(3)); })) * num(k_47864)))); Value g_47875 = ({ const Value t98912 = c2_47861; ({ const Value t98913[] = {Value((num(px3_47874) - w_47873)), Value(0.0), add(px3_47874, Value(w_47873)), Value(0.0)}; invoke(t98912, NM(265), SITE(65075), t98913, uint32_t(4)); }); });
(void)({ const Value t98914 = g_47875; ({ const Value t98915[] = {Value(0.0), ({ const Value t98916[] = {WARM26_47870, Value(0.0)}; call(css12_47869, undefined, t98916, uint32_t(2)); })}; invoke(t98914, NM(43), SITE(65076), t98915, uint32_t(2)); }); });
(void)({ const Value t98917 = g_47875; ({ const Value t98918[] = {Value(0.5), ({ const Value t98919[] = {WARM26_47870, Value(a2_47872)}; call(css12_47869, undefined, t98919, uint32_t(2)); })}; invoke(t98917, NM(43), SITE(65077), t98918, uint32_t(2)); }); });
(void)({ const Value t98920 = g_47875; ({ const Value t98921[] = {Value(1.0), ({ const Value t98922[] = {WARM26_47870, Value(0.0)}; call(css12_47869, undefined, t98922, uint32_t(2)); })}; invoke(t98920, NM(43), SITE(65078), t98921, uint32_t(2)); }); });
(void)({ const Value t98923 = g_47875; set(c2_47861, NM(25), t98923, SITE(65079)); t98923; });
(void)({ const Value t98924 = c2_47861; ({ const Value t98925[] = {Value((num(px3_47874) - w_47873)), Value((num(y_47863) - ({ double t98926 = (num(high4_47866) * num(k_47864)); (t98926 * ((std::fabs(X_47871) < (num(len2_47865) * 0.22)) ? 1.0 : 0.68)); }))), Value((w_47873 * 2.0)), Value(1.4)}; invoke(t98924, NM(44), SITE(65080), t98925, uint32_t(4)); }); });
(void)({ const Value t98927 = c2_47861; invoke(t98927, NM(38), SITE(65081), nullptr, uint32_t(0)); });
return undefined;
}
// X 11605
Value f7144(Value a2_48369, Value x_48361, Value m3_48363, Value dir_48365) { 
return add(x_48361, Value(((num(a2_48369) * num(m3_48363)) * num(dir_48365))));
}
Value w7144(const Call& c) { (void)c; const Value x_48361 = c.fn->held_()[0]; const Value m3_48363 = c.fn->held_()[1]; const Value dir_48365 = c.fn->held_()[2]; return Value(f7144(c[0], x_48361, m3_48363, dir_48365)); }
// pane 11628
Value w7151(const Call& c) { Globals& G = *now_; (void)c;     Value K_48391 = c[0]; Value h4_48392 = c[1]; 
return ({ const Value t99700 = K_48391; ({ const Value t99701[] = {({ const Value t99702 = K_48391; ({ const Value t99703[] = {({ const Value t99704 = K_48391; ({ const Value t99705[] = {({ const Value t99706 = get(K_48391, NM(171), SITE(65710)); ({ const Value t99707[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t99706, NM(267), SITE(65711), t99707, uint32_t(1)); }); }), get(get(K_48391, NM(171), SITE(65712)), NM(78), SITE(65713)), Value(0.3)}; invoke(t99704, NM(234), SITE(65714), t99705, uint32_t(3)); }); }), G.WARM5_460, Value((0.92 * num(({ const Value t99708 = get(K_48391, NM(171), SITE(65715)); ({ const Value t99709[] = {h4_48392, Value(Jmod((num(h4_48392) * 7.31), 1.0))}; invoke(t99708, NM(269), SITE(65716), t99709, uint32_t(2)); }); }))))}; invoke(t99702, NM(234), SITE(65717), t99703, uint32_t(3)); }); })}; invoke(t99700, NM(233), SITE(65718), t99701, uint32_t(1)); }); });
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
// function 17296
Value w7562(const Call& c) { Globals& G = *now_; (void)c;   const Value k_51245 = c.fn->held_()[0];  Value K_51246 = c[0]; Value i_51247 = c[1]; Value T4_51248 = c[2]; 
if (less(({ const Value t107649[] = {K_51246, i_51247}; call(G.inPit_627, undefined, t107649, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t107650 = G.sights2_577; const Value t107651 = element(t107650, k_51245); ({ const Value t107652[] = {K_51246, i_51247, T4_51248}; call(t107651, t107650, t107652, uint32_t(3)); }); });
} else {
(void)({ const Value t107653 = G.sights2_577; ({ Arr* t107654 = array(2); t107654->push(K_51246); spread(t107654, ({ const Value t107655[] = {K_51246, i_51247, T4_51248, Value((104.0 + (40.0 * num(({ const Value t107656 = T4_51248; ({ const Value t107657[] = {Value(40.0)}; invoke(t107656, NM(126), SITE(70930), t107657, uint32_t(1)); }); })))))}; call(G.move_625, undefined, t107655, uint32_t(4)); })); const Value t107654r = invoke(t107653, NM(2673), SITE(70931), t107654->a, uint32_t(t107654->n)); keep(t107654); t107654r; }); });
}
return undefined;
}
// function 17508
Value w7580(const Call& c) { (void)c;     Value e_51269 = c[0]; 
return Value((less(get(e_51269, NM(333), SITE(70948)), Value(250.0), 1) && less(get(e_51269, NM(333), SITE(70949)), Value(285.0), 0)));
}
// beergarden 18020
Value w7615(const Call& c) { Globals& G = *now_; (void)c;     Value K_51444 = c[0]; Value q2_51445 = c[1]; Value T4_51446 = c[2]; 
Value P14_51447 = f126(K_51444, T4_51446, undefined);
(void)({ const Value t108073 = P14_51447; ({ const Value t108074[] = {Value((-9.0)), Value(0.0), Value(9.5), TX(82), Value(2.0)}; invoke(t108073, NM(261), SITE(71206), t108074, uint32_t(5)); }); });
(void)({ const Value t108075 = P14_51447; ({ const Value t108076[] = {Value(9.4), Value(0.0), Value(10.5), TX(82), Value(4.0)}; invoke(t108075, NM(261), SITE(71207), t108076, uint32_t(5)); }); });
{ double e_51448 = 0.0;
for (; (e_51448 < 4.0); (e_51448 = (e_51448 + 1.0))) {
(void)({ const Value t108078[] = {P14_51447, Value(((-6.6) + (e_51448 * 3.6))), Value(2.2)}; call(G.table_646, undefined, t108078, uint32_t(3)); });
} }
if ((!truthy(({ const Value t108079[] = {K_51444}; call(G.warm3_641, undefined, t108079, uint32_t(1)); })) || less(get(get(K_51444, NM(120), SITE(71208)), NM(103), SITE(71209)), Value(0.2), 1))) {
return undefined;
}
for (Walk t108080(listed({Value((-3.6)), Value(3.6)})); t108080.next();) { Value a2_51449 = t108080.now();
(void)({ const Value t108081[] = {P14_51447, a2_51449, Value(2.9), Value(1.7), ({ Value t108082 = listed({listed({Value(206.0), Value(196.0), Value(160.0)}), listed({Value(84.0), Value(128.0), Value(170.0)})}); element(t108082, (less(a2_51449, Value(0.0), 1) ? 1.0 : 0.0)); })}; call(G.umbrella_645, undefined, t108081, uint32_t(5)); });
}
if (less(get(get(K_51444, NM(171), SITE(71210)), NM(352), SITE(71211)), Value((-9.0)), 1)) {
{
{ double e_51451 = 0.0;
for (; (e_51451 < 8.0); (e_51451 = (e_51451 + 1.0))) {
if (less(({ const Value t108084 = T4_51446; ({ const Value t108085[] = {Value((e_51451 + 3.0))}; invoke(t108084, NM(126), SITE(71212), t108085, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t108086[] = {K_51444, q2_51445, Value(((-7.0) + (e_51451 * 1.85))), made(SHAPE(1295), {TX(866), Value((truthy(double(i32(e_51451) & i32(1.0))) ? (-1.0) : 1.0)), ((Jmod(e_51451, 3.0) == 0.0) ? TX(623) : ({ 0.0; undefined; })), Value(((e_51451 == 4.0) ? 2.0 : 0.0)), TX(6605)}), Value(e_51451)}; call(G.one2_642, undefined, t108086, uint32_t(5)); });
}
} }
Value g_51450 = ({ const Value t108087[] = {K_51444, Value(6.0), Value(0.9), ({ const Value t108088 = T4_51446; ({ const Value t108089[] = {Value(1.0)}; invoke(t108088, NM(126), SITE(71213), t108089, uint32_t(1)); }); })}; call(G.toFro_399, undefined, t108087, uint32_t(4)); });
(void)({ const Value t108090 = K_51444; ({ const Value t108091[] = {({ Value t108092 = get(q2_51445, NM(77), SITE(71214)); add(t108092, get(g_51450, NM(7), SITE(71215))); }), get(q2_51445, NM(108), SITE(71216)), made(SHAPE(1296), {TX(356), TX(6606), TX(84), TX(623), Value((num(get(g_51450, NM(80), SITE(71217))) * 4.4)), get(g_51450, NM(114), SITE(71218))})}; invoke(t108090, NM(125), SITE(71219), t108091, uint32_t(3)); }); });
{ double e_51452 = 0.0;
for (; (e_51452 < 4.0); (e_51452 = (e_51452 + 1.0))) {
(void)({ const Value t108094 = P14_51447; ({ const Value t108095[] = {Value(((-6.0) + (e_51452 * 3.6))), Value(0.95), Value(0.09), Value(0.15), listed({Value(222.0), Value(176.0), Value(70.0)}), Value(false)}; invoke(t108094, NM(248), SITE(71220), t108095, uint32_t(6)); }); });
} }
}
}
{ double e_51453 = 0.0;
for (; (e_51453 <= 16.0); (e_51453 = (e_51453 + 1.0))) {
(void)({ const Value t108097 = P14_51447; ({ const Value t108098[] = {Value(((-8.0) + e_51453)), Value((3.7 + (0.5 * std::cos((e_51453 * 1.57))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t108097, NM(257), SITE(71221), t108098, uint32_t(6)); }); });
} }
return undefined;
}
// species 18786
Value w7675(const Call& c) { (void)c;     Value r_51810 = c[0]; 
return (less(r_51810, Value(0.4), 0) ? listed({TX(82), Value(6.0), Value(11.0)}) : listed({TX(88), Value(1.0), Value(3.0)}));
}
// function 20094
Value w7706(const Call& c) { (void)c;     Value col_51880 = c[0]; Value n3_51881 = c[1]; 
return listed({({ const Value t109159 = ({ const Value t109157 = ({ const Value t109155 = ({ Arr* t109152 = array(1); spread(t109152, ({ const Value t109154 = ({ const Value t109153[] = {Value(12.0)}; call(global(NM(154), SITE(71842)), undefined, t109153, uint32_t(1)); }); invoke(t109154, NM(442), SITE(71843), nullptr, uint32_t(0)); })); Value{t109152}; }); ({ const Value t109156[] = {Value(function(w7707, "", 1, {n3_51881}, 2))}; invoke(t109155, NM(52), SITE(71844), t109156, uint32_t(1)); }); }); ({ const Value t109158[] = {Value(function(w7708, "", 1, {}, 2))}; invoke(t109157, NM(16), SITE(71845), t109158, uint32_t(1)); }); }); ({ const Value t109160[] = {TX(2)}; invoke(t109159, NM(17), SITE(71846), t109160, uint32_t(1)); }); }), col_51880});
}
// horn 20976
Value w7755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t109614 = self; needObject(t109614); Value Q2_52038 = get(t109614, NM(1154), SITE(72248)); Value T4_52039 = get(t109614, NM(830), SITE(72249)); Value A3_52040 = get(Q2_52038, NM(1901), SITE(72250)); Value s2_52041 = get(T4_52039, NM(77), SITE(72251));
(void)({ const double t109615 = Jmin(6.0, num(add(get(self, NM(2011), SITE(72252)), Value(1.0)))); set(self, NM(2011), Value(t109615), SITE(72253)); t109615; });
bool still12_52042 = less(get(self, NM(2011), SITE(72254)), Value(3.4), 1); Value l_52043 = ({ const Value t109618 = ({ const Value t109616 = get(T4_52039, NM(183), SITE(72255)); ({ const Value t109617[] = {Value(function(w7756, "", 1, {s2_52041}, 2))}; invoke(t109616, NM(52), SITE(72256), t109617, uint32_t(1)); }); }); ({ const Value t109619[] = {Value(function(w7757, "", 2, {s2_52041}, 2))}; invoke(t109618, NM(67), SITE(72257), t109619, uint32_t(1)); }); });
Box* n3_52044 = box(Value(0.0));
Value soon2_52045 = Value(function(w7758, "soon2", 2, {Value(reinterpret_cast<uint64_t>(n3_52044), 0), self}, 2));
if (!still12_52042) {
(void)({ const Value t109620 = self; ({ const Value t109621[] = {Value(false)}; invoke(t109620, NM(517), SITE(72258), t109621, uint32_t(1)); }); });
}
if (still12_52042) {
return Value(0.0);
}
for (Walk t109622(l_52043); t109622.next();) { Value o_52051 = t109622.now();
{
Value c2_52052 = ({ const Value t109623[] = {o_52051}; call(G.classOf_744, undefined, t109623, uint32_t(1)); }); Value r_52053 = ({ const Value t109624 = self; invoke(t109624, NM(1269), SITE(72259), nullptr, uint32_t(0)); }); bool truck3_52054 = (equal(c2_52052, TX(1285)) || equal(c2_52052, TX(1853)));
if (less(n3_52044->v, Value(2.0), 3)) {
break;
}
if (equal(c2_52052, TX(1226))) {
{
(void)({ const double t109625 = 2.4; set(o_52051, NM(551), Value(t109625), SITE(72260)); t109625; });
(n3_52044->v = Value((num(n3_52044->v) + 1.0)));
if (less(r_52053, get(A3_52040, NM(533), SITE(72261)), 0)) {
(void)({ const Value t109626[] = {o_52051, Value(function(w7759, "", 1, {self}, 2))}; call(soon2_52045, undefined, t109626, uint32_t(2)); });
}
continue;
}
}
if (({ Value t109628 = ({ const Value t109627 = self; invoke(t109627, NM(1269), SITE(72262), nullptr, uint32_t(0)); }); less(t109628, get(A3_52040, NM(574), SITE(72263)), 0); })) {
{
(n3_52044->v = Value((num(n3_52044->v) + 1.0)));
(void)({ const Value t109629[] = {o_52051, Value(function(w7760, "", 1, {}, 2))}; call(soon2_52045, undefined, t109629, uint32_t(2)); });
}
}
if (less(r_52053, (truck3_52054 ? ({ const Value t109630 = get(A3_52040, NM(1689), SITE(72264)); !t109630.none() ? t109630 : get(A3_52040, NM(533), SITE(72265)); }) : get(A3_52040, NM(533), SITE(72266))), 0)) {
{
(n3_52044->v = Value((num(n3_52044->v) + 1.0)));
(void)({ const Value t109631[] = {o_52051, Value(function(w7761, "", 1, {Value(truck3_52054), A3_52040, self}, 2))}; call(soon2_52045, undefined, t109631, uint32_t(2)); });
}
}
}
}
return n3_52044->v;
}
// sway 22315
Value w7875(const Call& c) { Globals& G = *now_; (void)c;     Value o_52620 = c[0]; Value kind3_52621 = c[1]; 
return Value(({ double t111157 = ({ Value t111156 = element(G.DARE_801, kind3_52621); (num(t111156) * Jmin(1.0, (0.24 + (num(get(o_52620, NM(167), SITE(73912))) * 0.042)))); }); (t111157 * (truthy(get(o_52620, NM(593), SITE(73913))) ? 0.72 : 1.0)); }));
}
// at14 22431
Value w7893(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value lo_52710 = c.fn->held_()[0]; const double hi_52711 = num(c.fn->held_()[1]); const Value o_52702 = c.fn->held_()[2]; const Value z0_52709 = c.fn->held_()[3]; const Value h4_52708 = c.fn->held_()[4]; const Value list5_52706 = c.fn->held_()[5]; const Value gap3_52712 = c.fn->held_()[6]; const Value E2_52707 = c.fn->held_()[7]; const Value me_52704 = c.fn->held_()[8]; Box* best2_52713 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value z_52715 = c[0]; Value k_52716 = c[1]; 
if ((less(z_52715, Value((num(lo_52710) - 0.000001)), 0) || less(z_52715, Value((hi_52711 + 0.000001)), 1))) {
return undefined;
}
Value slack_52717 = ({ const Value t111306 = self; ({ const Value t111307[] = {o_52702, z0_52709, z_52715, h4_52708, list5_52706, gap3_52712}; invoke(t111306, NM(210), SITE(74030), t111307, uint32_t(6)); }); });
if (truthy(({ const bool t111310 = equal(slack_52717, null); t111310 ? Value(t111310) : ({ const Value t111308 = self; ({ const Value t111309[] = {o_52702, z_52715, get(E2_52707, NM(553), SITE(74031))}; invoke(t111308, NM(2758), SITE(74032), t111309, uint32_t(3)); }); }); }))) {
return undefined;
}
bool wrong_52718 = (less(get(o_52702, NM(114), SITE(74035)), Value(0.0), 1) ? less(z_52715, get(E2_52707, NM(553), SITE(74033)), 1) : less(z_52715, get(E2_52707, NM(553), SITE(74034)), 0)); Value u_52719 = ({ Value t111321 = ({ Value t111318 = add(({ Value t111314 = ({ const Value t111311 = self; ({ const Value t111312[] = {o_52702, Value((num(z_52715) - num(z0_52709)))}; invoke(t111311, NM(2520), SITE(74036), t111312, uint32_t(2)); }); }); add(t111314, Value((wrong_52718 ? (0.9 + (6.0 * num(({ const Value t111313 = get(self, NM(760), SITE(74037)); truthy(t111313) ? t111313 : Value(0.0); })))) : 0.0))); }), k_52716); add(t111318, Value(((({ double t111317 = (num(z_52715) - (num(({ Value t111315 = get(me_52704, NM(95), SITE(74038)); add(t111315, get(me_52704, NM(96), SITE(74039))); })) / 2.0)); (t111317 * (num(z0_52709) - (num(({ Value t111316 = get(me_52704, NM(95), SITE(74040)); add(t111316, get(me_52704, NM(96), SITE(74041))); })) / 2.0))); }) < 0.0) ? 0.3 : 0.0))); }); add(t111321, Value((0.4 * Jmax(0.0, (1.0 - ({ double t111320 = ({ double t111319 = (num(z_52715) - num(h4_52708)); (t111319 - num(get(me_52704, NM(96), SITE(74042)))); }); Jmax(t111320, ((num(get(me_52704, NM(95), SITE(74043))) - num(z_52715)) - num(h4_52708))); })))))); });
if ((!truthy(best2_52713->v) || less(u_52719, get(best2_52713->v, NM(853), SITE(74044)), 0))) {
(void)(best2_52713->v = made(SHAPE(1340), {z_52715, slack_52717, u_52719, Value(wrong_52718), Value(false), get(self, NM(457), SITE(74045))}));
}
return undefined;
}
// past 23318
Value w7966(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53177 = c[0]; Value c2_53178 = c[1]; Value more7_53179 = c[2]; 
return Value(({ double t112595 = ({ double t112593 = ({ Value t112592 = get(o_53177, NM(77), SITE(75381)); (num(t112592) - num(get(c2_53178, NM(77), SITE(75382)))); }); (t112593 * num(get(o_53177, NM(114), SITE(75383)))); }); less(Value(t112595), add(Value((num(({ Value t112594 = get(o_53177, NM(58), SITE(75384)); add(t112594, get(c2_53178, NM(58), SITE(75385))); })) / 2.0)), more7_53179), 1); }));
}
// halt 23771
Value w8008(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53382 = c[0]; 
Value r_53383 = null;
for (Walk t113324(get(self, NM(2729), SITE(76159))); t113324.next();) { Value h4_53384 = t113324.now();
if (truthy(get(h4_53384, NM(271), SITE(76160)))) {
{
double d_53385 = ({ double t113326 = (({ double t113325 = (num(get(h4_53384, NM(77), SITE(76161))) - num(s2_53382)); (t113325 - num(get(h4_53384, NM(345), SITE(76162)))); }) - 7.5); (t113326 - (num(get(self, NM(58), SITE(76163))) / 2.0)); });
if ((((d_53385 > (-1.0)) && (!truthy(r_53383) || less(Value(d_53385), get(r_53383, NM(217), SITE(76164)), 0))) && !({ Value t113327 = get(self, NM(2797), SITE(76165)); equal(t113327, get(h4_53384, NM(77), SITE(76166))); }))) {
(void)(r_53383 = made(SHAPE(1354), {Value(d_53385), Value(0.0), get(h4_53384, NM(77), SITE(76167))}));
}
}
}
}
if ((!truthy(r_53383) || less(get(r_53383, NM(217), SITE(76168)), Value(260.0), 1))) {
return null;
}
for (Walk t113328(get(self, NM(183), SITE(76169))); t113328.next();) { Value o_53386 = t113328.now();
if (((less(get(o_53386, NM(114), SITE(76170)), Value(0.0), 1) && !truthy(get(o_53386, NM(523), SITE(76171)))) && (std::fabs(({ Value t113329 = get(o_53386, NM(53), SITE(76172)); (num(t113329) - Jmax(0.0, num(get(self, NM(924), SITE(76173))))); })) < 0.5))) {
{
double d_53387 = (({ double t113331 = (num(get(o_53386, NM(77), SITE(76174))) - num(s2_53382)); (t113331 - (num(({ Value t113330 = get(o_53386, NM(58), SITE(76175)); add(t113330, get(self, NM(58), SITE(76176))); })) / 2.0)); }) - 2.5);
if ((((d_53387 > (-1.0)) && less(Value(d_53387), get(r_53383, NM(217), SITE(76177)), 0)) && ({ Value t113332 = get(o_53386, NM(77), SITE(76178)); less(t113332, get(r_53383, NM(77), SITE(76179)), 0); }))) {
(void)(r_53383 = made(SHAPE(1354), {Value(d_53387), Value((less(get(o_53386, NM(167), SITE(76181)), Value(1.0), 0) ? 0.0 : (num(get(o_53386, NM(167), SITE(76180))) * 0.6))), get(r_53383, NM(77), SITE(76182))}));
}
}
}
}
return r_53383;
}
// stand 24820
Value w8036(const Call& c) { Globals& G = *now_; (void)c;     Value t_53698 = c[0]; 
return made(SHAPE(1362), {Value((0.02 * num(({ const Value t114485[] = {Value((num(t_53698) * 0.7))}; call(G.sin2_844, undefined, t114485, uint32_t(1)); })))), G.D2_857, G.E_858});
}
// thumb 24835
Value w8047(const Call& c) { Globals& G = *now_; (void)c;     Value t_53710 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.48), Value((-0.04))}), G.E_858, Value((0.1 * num(({ const Value t114516[] = {Value((num(t_53710) * 4.0))}; call(G.sin2_844, undefined, t114516, uint32_t(1)); }))))});
}
// partner 24922
Value w8082(const Call& c) { Globals& G = *now_; (void)c;     Value t_53763 = c[0]; 
double b_53764 = (num(t_53763) * 3.4);
return made(SHAPE(1381), {Value((0.08 * num(({ const Value t114599[] = {Value(b_53764)}; call(G.sin2_844, undefined, t114599, uint32_t(1)); })))), Value(0.88), Value(0.02), listed({Value(0.42), Value(0.02)}), listed({Value(0.3), Value((-0.2))}), listed({listed({Value(0.1), Value((0.05 * num(({ const Value t114600[] = {Value(0.0), ({ const Value t114601[] = {Value(b_53764)}; call(G.sin2_844, undefined, t114601, uint32_t(1)); })}; call(G.max2_847, undefined, t114600, uint32_t(2)); }))))}), listed({Value((-0.08)), Value((0.05 * num(({ const Value t114602[] = {Value(0.0), Value((-num(({ const Value t114603[] = {Value(b_53764)}; call(G.sin2_844, undefined, t114603, uint32_t(1)); }))))}; call(G.max2_847, undefined, t114602, uint32_t(2)); }))))})})});
}
// M2 26153
Value w8182(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53953 = c[0]; 
return (G.DOM3_876 ? ({ const Value t114924[] = {s2_53953}; construct(global(NM(369), SITE(77732)), t114924, uint32_t(1)); }) : s2_53953);
}
// function 29258
Value w8262(const Call& c) { (void)c;     Value q2_54313 = c[0]; 
return ({ Arr* t115588 = array(3); t115588->push(element(q2_54313, 0.0)); t115588->push(Value((num(element(q2_54313, 1.0)) * 0.06))); spread(t115588, ({ const Value t115589 = q2_54313; ({ const Value t115590[] = {Value(2.0)}; invoke(t115589, NM(211), SITE(78156), t115590, uint32_t(1)); }); })); Value{t115588}; });
}
// function 29485
Value w8292(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q5_54418 = c[0]; 
return Value(!equal(q5_54418, get(self, NM(519), SITE(78313))));
}
// face 29537
Value w8302(const Call& c) { Globals& G = *now_; (void)c;   const Value K_54429 = c.fn->held_()[0];  Value v_54432 = c[0]; 
return ({ const Value t115818 = K_54429; ({ const Value t115819[] = {({ const Value t115820 = K_54429; ({ const Value t115821[] = {({ const Value t115822 = K_54429; ({ const Value t115823[] = {({ const Value t115824 = get(K_54429, NM(171), SITE(78333)); ({ const Value t115825[] = {({ const Value t115826[] = {v_54432}; call(G.hx2_1037, undefined, t115826, uint32_t(1)); })}; invoke(t115824, NM(267), SITE(78334), t115825, uint32_t(1)); }); }), get(get(K_54429, NM(171), SITE(78335)), NM(78), SITE(78336)), Value(0.1)}; invoke(t115822, NM(234), SITE(78337), t115823, uint32_t(3)); }); }), ({ const Value t115827 = K_54429; ({ const Value t115828[] = {({ const Value t115829[] = {v_54432}; call(G.hx2_1037, undefined, t115829, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.2)}; invoke(t115827, NM(234), SITE(78338), t115828, uint32_t(3)); }); }), get(get(K_54429, NM(171), SITE(78339)), NM(203), SITE(78340))}; invoke(t115820, NM(234), SITE(78341), t115821, uint32_t(3)); }); })}; invoke(t115818, NM(233), SITE(78342), t115819, uint32_t(1)); }); });
}
// function 36258
static Sleeper g8566(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55269 = c[0]; 
Value a2_55270 = ({ const Value t120004 = S37_55269; ({ const Value t120005[] = {({ const Value t120006 = S37_55269; ({ const Value t120007[] = {TX(672), TX(886), TX(907)}; invoke(t120006, NM(919), SITE(81622), t120007, uint32_t(3)); }); })}; invoke(t120004, NM(920), SITE(81623), t120005, uint32_t(1)); }); });
(void)({ const Value t120008 = TX(982); set(a2_55270, NM(57), t120008, SITE(81624)); t120008; });
(void)(co_await Each{({ const Value t120009 = a2_55270; ({ const Value t120010[] = {get(S37_55269, NM(7), SITE(81625)), get(S37_55269, NM(108), SITE(81626)), made(SHAPE(181), {Value(1.0)})}; invoke(t120009, NM(918), SITE(81627), t120010, uint32_t(3)); }); })});
Value f3_55271 = ({ const Value t120011 = S37_55269; ({ const Value t120012[] = {TX(1113), add(get(S37_55269, NM(7), SITE(81628)), Value(1.0)), get(S37_55269, NM(108), SITE(81629))}; invoke(t120011, NM(927), SITE(81630), t120012, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t120013 = a2_55270; ({ const Value t120014[] = {TX(180), Value(4.0), made(SHAPE(183), {Value(1.0)})}; invoke(t120013, NM(922), SITE(81631), t120014, uint32_t(3)); }); })});
(void)({ const Value t120015 = S37_55269; ({ const Value t120016[] = {TX(983), Value((-24.0)), a2_55270}; invoke(t120015, NM(902), SITE(81632), t120016, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t120017 = a2_55270; ({ const Value t120018[] = {TX(762), Value(3.0)}; invoke(t120017, NM(922), SITE(81633), t120018, uint32_t(2)); }); })});
if (truthy(({ const Value t120019 = S37_55269; ({ const Value t120020[] = {Value(0.4)}; invoke(t120019, NM(221), SITE(81634), t120020, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t120021 = a2_55270; ({ const Value t120022[] = {TX(789), Value(5.0), made(SHAPE(183), {Value(1.0)})}; invoke(t120021, NM(922), SITE(81635), t120022, uint32_t(3)); }); })});
}
(void)({ const Value t120023 = TX(982); set(a2_55270, NM(57), t120023, SITE(81636)); t120023; });
(void)(co_await Each{({ const Value t120024 = a2_55270; invoke(t120024, NM(924), SITE(81637), nullptr, uint32_t(0)); })});
(void)({ const bool t120025 = true; set(f3_55271, NM(928), Value(t120025), SITE(81638)); t120025; });
co_return undefined;
}
Value w8566(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8566(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stream 38224
Value w8765(const Call& c) { Globals& G = *now_; (void)c;     Value K_55986 = c[0]; Value a2_55987 = c[1]; Value x_55988 = c[2]; Value y_55989 = c[3]; Value m3_55990 = c[4]; Value t_55991 = c[5]; 
Value P14_55992 = ({ const Value t122040[] = {K_55986, a2_55987, x_55988, y_55989, m3_55990}; call(G.pen2_1184, undefined, t122040, uint32_t(5)); });
(void)({ const Value t122041 = P14_55992; ({ const Value t122042[] = {listed({listed({Value(0.0), ({ const Value t122043 = get(a2_55987, NM(182), SITE(83376)); truthy(t122043) ? t122043 : Value(0.85); })}), listed({Value(0.18), Value((num(({ const Value t122044 = get(a2_55987, NM(182), SITE(83377)); truthy(t122044) ? t122044 : Value(0.85); })) * 0.8))}), listed({Value(0.34), Value(0.0)})}), ({ const Value t122045 = K_55986; ({ const Value t122046[] = {listed({Value(226.0), Value(210.0), Value(140.0)}), Value(0.7)}; invoke(t122045, NM(233), SITE(83378), t122046, uint32_t(2)); }); }), Value(0.012)}; invoke(t122041, NM(48), SITE(83379), t122042, uint32_t(3)); }); });
return undefined;
}
// split2 41684
Value w8933(const Call& c) { (void)c;     Value t_56994 = c[0]; 
return ({ const Value t124101 = ({ const Value t124099 = ({ const Value t124097 = ({ const Value t124094 = Value(array()); ({ const Value t124095[] = {({ const Value t124096 = t_56994; truthy(t124096) ? t124096 : Value(array()); })}; invoke(t124094, NM(386), SITE(84758), t124095, uint32_t(1)); }); }); ({ const Value t124098[] = {Value(function(w8934, "", 1, {}, 2))}; invoke(t124097, NM(472), SITE(84759), t124098, uint32_t(1)); }); }); ({ const Value t124100[] = {Value(function(w8935, "", 1, {}, 2))}; invoke(t124099, NM(16), SITE(84760), t124100, uint32_t(1)); }); }); ({ const Value t124102[] = {global(NM(501), SITE(84761))}; invoke(t124101, NM(52), SITE(84762), t124102, uint32_t(1)); }); });
}
// plant 46167
Value w9072(const Call& c) { Globals& G = *now_; (void)c;      
return G.plant2_1546;
}
// function 46247
Value w9095(const Call& c) { (void)c;     Value a2_57244 = c[0]; Value c2_57245 = c[1]; 
return Value(double(i32(num(({ double t124632 = (num(a2_57244) * 31.0); add(Value(t124632), ({ const Value t124630 = c2_57245; ({ const Value t124631[] = {Value(0.0)}; invoke(t124630, NM(150), SITE(85072), t124631, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// function 46437
Value w9146(const Call& c) { Globals& G = *now_; (void)c;   const double S03_57361 = num(c.fn->held_()[0]); const Value someLane_57375 = c.fn->held_()[1]; const Value on13_57384 = c.fn->held_()[2]; const Value area5_57367 = c.fn->held_()[3]; const Value w_57359 = c.fn->held_()[4]; const Value free4_57369 = c.fn->held_()[5]; const Value N8_57362 = c.fn->held_()[6]; const Value out10_57358 = c.fn->held_()[7];  Value h4_57446 = c[0]; 
double X_57447 = (S03_57361 + (5.0 * num(({ const Value t125010[] = {Value((1.0 + (9.0 * num(({ const Value t125011[] = {Value(0.0)}; call(h4_57446, undefined, t125011, uint32_t(1)); })))))}; call(G.floor4_1342, undefined, t125010, uint32_t(1)); })))); double o_57448 = ({ double t125016 = f9142(Value(X_57447), ({ const Value t125012[] = {Value(1.0)}; call(h4_57446, undefined, t125012, uint32_t(1)); }), w_57359); (t125016 + ({ double t125015 = (less(({ const Value t125013[] = {Value(2.0)}; call(h4_57446, undefined, t125013, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t125015 * (1.25 + (0.3 * num(({ const Value t125014[] = {Value(3.0)}; call(h4_57446, undefined, t125014, uint32_t(1)); }))))); })); }); double a2_57449 = (0.3 + (0.4 * num(({ const Value t125017[] = {Value(4.0)}; call(h4_57446, undefined, t125017, uint32_t(1)); })))); double b_57450 = (0.25 + (0.3 * num(({ const Value t125018[] = {Value(5.0)}; call(h4_57446, undefined, t125018, uint32_t(1)); }))));
if (truthy(f9144(Value((X_57447 - 2.0)), Value((X_57447 + 2.0)), free4_57369, N8_57362))) {
(void)f9132(listed({listed({Value((X_57447 - a2_57449)), Value((o_57448 - b_57450))}), listed({Value((X_57447 + (a2_57449 * 0.8))), Value((o_57448 - (b_57450 * 0.9)))}), listed({Value((X_57447 + a2_57449)), Value((o_57448 + (b_57450 * 0.8)))}), listed({Value((X_57447 - (a2_57449 * 0.7))), Value((o_57448 + b_57450))})}), Value(0.66), undefined, out10_57358);
}
return undefined;
}
// join 46740
Value w9201(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57741 = c[0]; Value b_57742 = c[1]; Value k_57743 = c[2]; 
Value h4_57744 = ({ const Value t125505[] = {Value((0.5 + ((0.5 * (num(a2_57741) - num(b_57742))) / num(k_57743))))}; call(G.clamp4_220, undefined, t125505, uint32_t(1)); });
return ({ Value t125507 = add(b_57742, Value(((num(a2_57741) - num(b_57742)) * num(h4_57744)))); add(t125507, Value(({ double t125506 = (num(k_57743) * num(h4_57744)); (t125506 * (1.0 - num(h4_57744))); }))); });
}
// within2 46885
Value w9204(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57771 = c[0]; Value x_57772 = c[1]; Value wa_57773 = c[2]; 
double m3_57774 = ({ double t125555 = (num(W8_57771) * 0.5); Jmin(t125555, (({ double t125554 = (num(wa_57773) * 1.12); (t125554 + (num(W8_57771) * 0.035)); }) + 0.05)); });
return ({ const Value t125556[] = {x_57772, Value(m3_57774), Value((num(W8_57771) - m3_57774))}; call(G.clamp4_220, undefined, t125556, uint32_t(3)); });
}
// add10 48634
Value f9300(Value k_58504, double w_58505, Value l_58500) { 
return ({ const Value t126873 = l_58500; ({ const Value t126874[] = {listed({k_58504, Value(w_58505)})}; invoke(t126873, NM(2), SITE(86148), t126874, uint32_t(1)); }); });
}
// low9 48791
Value w9313(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double G16_58552 = num(c.fn->held_()[0]);  Value j_58556 = c[0]; 
Value v_58557 = ({ const Value t127155 = get(self, NM(2897), SITE(86375)); ({ const Value t127156[] = {j_58556}; invoke(t127155, NM(176), SITE(86376), t127156, uint32_t(1)); }); });
if (({ Value t127157 = v_58557; equal(t127157, ({ 0.0; undefined; })); })) {
{
(void)(v_58557 = Value(1000000000.0));
{ double q2_58558 = (-3000.0);
for (; (q2_58558 <= 3000.0); (void)(q2_58558 = (q2_58558 + 150.0))) {
(void)(v_58557 = Value(({ Value t127162 = v_58557; Jmin(num(t127162), num(({ const Value t127159 = get(self, NM(119), SITE(86377)); ({ const Value t127160[] = {Value(({ double t127161 = (num(j_58556) * G16_58552); (t127161 + q2_58558); }))}; invoke(t127159, NM(40), SITE(86378), t127160, uint32_t(1)); }); }))); })));
} }
if (less(get(get(self, NM(2897), SITE(86379)), NM(177), SITE(86380)), Value(300.0), 1)) {
(void)({ const Value t127163 = get(self, NM(2897), SITE(86381)); invoke(t127163, NM(178), SITE(86382), nullptr, uint32_t(0)); });
}
(void)({ const Value t127164 = get(self, NM(2897), SITE(86383)); ({ const Value t127165[] = {j_58556, v_58557}; invoke(t127164, NM(179), SITE(86384), t127165, uint32_t(2)); }); });
}
}
return v_58557;
}
// when 49145
Value w9328(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58681 = c[0]; 
return Value(({ Value t127638 = ({ const Value t127636[] = {get(q2_58681, NM(121), SITE(86845)), Value(0.22), Value(0.5)}; call(G.ease_223, undefined, t127636, uint32_t(3)); }); (num(t127638) * (1.0 - num(({ const Value t127637[] = {get(q2_58681, NM(121), SITE(86846)), Value(0.7), Value(0.9)}; call(G.ease_223, undefined, t127637, uint32_t(3)); })))); }));
}
// launch 49217
Value w9345(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58720 = c[0]; Value k_58721 = c[1]; 
Value R3_58722 = element(G.RATES2_1469, k_58721); Value r_58723 = get(self, NM(1269), SITE(86955)); Value z_58724 = ({ const Value t127740[] = {element(get(R3_58722, NM(108), SITE(86956)), 0.0), element(get(R3_58722, NM(108), SITE(86957)), 1.0), call(r_58723, undefined, nullptr, uint32_t(0))}; call(G.mix3_221, undefined, t127740, uint32_t(3)); }); double m3_58725 = ({ Value t127741 = get(K_58720, NM(181), SITE(86958)); (num(t127741) / num(add(z_58724, get(K_58720, NM(285), SITE(86959))))); }); Value L3_58726 = ({ Value t127745 = get(K_58720, NM(77), SITE(86960)); add(t127745, Value((({ Value t127744 = get(get(K_58720, NM(82), SITE(86961)), NM(7), SITE(86962)); (num(t127744) - num(({ const Value t127742 = K_58720; ({ const Value t127743[] = {get(K_58720, NM(77), SITE(86963)), z_58724}; invoke(t127742, NM(296), SITE(86964), t127743, uint32_t(2)); }); }))); }) / m3_58725))); }); Value Q2_58727 = ({ Value t127749 = get(K_58720, NM(77), SITE(86965)); add(t127749, Value((({ Value t127748 = get(K_58720, NM(300), SITE(86966)); (num(t127748) - num(({ const Value t127746 = K_58720; ({ const Value t127747[] = {get(K_58720, NM(77), SITE(86967)), z_58724}; invoke(t127746, NM(296), SITE(86968), t127747, uint32_t(2)); }); }))); }) / m3_58725))); }); double W8_58728 = (num(Q2_58727) - num(L3_58726)); double wd_58729 = (less(get(get(K_58720, NM(120), SITE(86969)), NM(273), SITE(86970)), Value(0.0), 1) ? (-1.0) : 1.0); Value v_58730 = ({ const Value t127750 = get(get(K_58720, NM(121), SITE(86971)), NM(167), SITE(86972)); truthy(t127750) ? t127750 : Value(0.0); });
if (truthy(({ const Value t127752 = ({ const Value t127751 = get(K_58720, NM(414), SITE(86973)); !truthy(t127751) ? t127751 : get(R3_58722, NM(819), SITE(86974)); }); !truthy(t127752) ? t127752 : Value(less(z_58724, Value(45.0), 0)); }))) {
return null;
}
double sp_58731 = ({ double t127753 = Jmax(5.0, std::fabs(num(get(get(K_58720, NM(120), SITE(86975)), NM(273), SITE(86976))))); (t127753 * num(get(R3_58722, NM(181), SITE(86977)))); });
double rel_58732 = ((wd_58729 * sp_58731) - num(v_58730));
double s2_58733 = ((rel_58732 < 0.0) ? (-1.0) : 1.0);
(void)(rel_58732 = (s2_58733 * num(({ const Value t127754[] = {Value(std::fabs(rel_58732)), Value((W8_58728 / 13.0)), Value((W8_58728 / num(get(R3_58722, NM(830), SITE(86978)))))}; call(G.clamp4_220, undefined, t127754, uint32_t(3)); }))));
Value X_58734 = ((s2_58733 < 0.0) ? add(Q2_58727, Value(3.0)) : Value((num(L3_58726) - 3.0)));
Value e_58735 = made(SHAPE(1554), {k_58721, z_58724, X_58734, add(Value(rel_58732), v_58730), Value(rel_58732), Value(s2_58733), Value(wd_58729), Value(0.0), Value(({ double t127759 = (({ const Value t127755 = self; const Value t127757 = get(t127755, NM(115), SITE(86979)); const double t127758 = (num(t127757) + 1.0); set(t127755, NM(115), Value(t127758), SITE(86980)); t127758; }) * 7.0); (t127759 + double(i32((num(call(r_58723, undefined, nullptr, uint32_t(0))) * 900.0)) | i32(0.0))); })), (truthy(get(R3_58722, NM(819), SITE(86983))) ? Value(0.0) : ({ const Value t127760[] = {get(R3_58722, NM(2920), SITE(86981)), get(R3_58722, NM(2921), SITE(86982)), call(r_58723, undefined, nullptr, uint32_t(0))}; call(G.mix3_221, undefined, t127760, uint32_t(3)); })), call(r_58723, undefined, nullptr, uint32_t(0)), Value(({ double t127761 = (less(call(r_58723, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0); (t127761 * (1.5 + (3.0 * num(call(r_58723, undefined, nullptr, uint32_t(0)))))); }))});
(void)({ const Value t127762 = get(self, NM(183), SITE(86984)); ({ const Value t127763[] = {e_58735}; invoke(t127762, NM(2), SITE(86985), t127763, uint32_t(1)); }); });
return e_58735;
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
// wallfan 51678
Value w9549(const Call& c) { Globals& G = *now_; (void)c;     Value p_60269 = c[0]; Value s2_60270 = c[1]; 
(void)({ const Value t131335 = p_60269; ({ const Value t131336[] = {listed({listed({Value(0.0), Value((-0.24))}), listed({Value(0.0), Value((-0.12))})}), TX(1636), Value(0.03)}; invoke(t131335, NM(183), SITE(89708), t131336, uint32_t(3)); }); });
(void)({ const Value t131337 = p_60269; ({ const Value t131338[] = {Value(0.0), Value(0.0), Value(0.21), TX(7061), TX(6999), Value(0.012)}; invoke(t131337, NM(112), SITE(89709), t131338, uint32_t(6)); }); });
(void)({ const Value t131339 = p_60269; ({ const Value t131340[] = {Value(0.0), Value(0.0), Value(function(w9550, "", 1, {}, 2)), ({ const Value t131341 = get(s2_60270, NM(95), SITE(89710)); truthy(t131341) ? t131341 : Value(0.0); })}; invoke(t131339, NM(431), SITE(89711), t131340, uint32_t(4)); }); });
for (Walk t131342(listed({Value(0.07), Value(0.14)})); t131342.next();) { Value r_60275 = t131342.now();
(void)({ const Value t131343 = p_60269; ({ const Value t131344[] = {Value(0.0), Value(0.0), r_60275, Value(0.0), Value(G.TAU28_1485), TX(7062), Value(0.006)}; invoke(t131343, NM(175), SITE(89712), t131344, uint32_t(7)); }); });
}
(void)({ const Value t131345 = p_60269; ({ const Value t131346[] = {Value(0.0), Value(0.0), Value(0.035), TX(1636)}; invoke(t131345, NM(112), SITE(89713), t131346, uint32_t(4)); }); });
Value u_60271 = ({ const Value t131347 = get(s2_60270, NM(122), SITE(89714)); truthy(t131347) ? t131347 : Value(0.0); });
(void)({ const Value t131348 = get(p_60269, NM(7), SITE(89715)); invoke(t131348, NM(159), SITE(89716), nullptr, uint32_t(0)); });
(void)({ const Value t131349 = get(p_60269, NM(7), SITE(89717)); ({ const Value t131350[] = {Value(0.04), Value((-0.17))}; invoke(t131349, NM(166), SITE(89718), t131350, uint32_t(2)); }); });
{ double n3_60276 = 1.0;
for (; (n3_60276 < 6.0); (n3_60276 = (n3_60276 + 1.0))) {
(void)({ const Value t131352 = get(p_60269, NM(7), SITE(89719)); ({ const Value t131353[] = {Value((0.04 + (n3_60276 * 0.045))), Value(({ double t131356 = ((-0.17) - (n3_60276 * 0.012)); (t131356 + (({ double t131355 = (std::sin(({ double t131354 = (num(u_60271) * 13.0); (t131354 - (n3_60276 * 1.3)); })) * 0.012); (t131355 * n3_60276); }) * 0.5)); }))}; invoke(t131352, NM(165), SITE(89720), t131353, uint32_t(2)); }); });
} }
(void)({ const Value t131357 = p_60269; ({ const Value t131358[] = {TX(7063), Value(0.014)}; invoke(t131357, NM(239), SITE(89721), t131358, uint32_t(2)); }); });
return undefined;
}
// function 52849
Value w9664(const Call& c) { (void)c;     Value v_60658 = c[0]; 
return Value((num(v_60658) * 0.95));
}
// cuts 54641
Value w9755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_61121 = c[0]; Value b_61122 = c[1]; 
Value w_61123 = get(self, NM(4), SITE(90902)); double G16_61124 = 420.0; Value out10_61125 = Value(array());
{ double i_61126 = (std::floor((num(a2_61121) / G16_61124)) - 1.0);
for (; ({ double t133173 = i_61126; (t133173 <= (std::floor((num(b_61122) / G16_61124)) + 1.0)); }); (i_61126 = (i_61126 + 1.0))) {
{
Value q2_61127 = ({ const Value t133175 = self; Value t133174 = get(t133175, NM(97), SITE(90903)); if (!truthy(t133174)) { t133174 = construct(global(NM(396), SITE(90905)), nullptr, uint32_t(0)); set(t133175, NM(97), t133174, SITE(90904)); } t133174; });
Value c2_61128 = ({ const Value t133176 = q2_61127; ({ const Value t133177[] = {Value(i_61126)}; invoke(t133176, NM(176), SITE(90906), t133177, uint32_t(1)); }); });
if (({ Value t133178 = c2_61128; equal(t133178, ({ 0.0; undefined; })); })) {
{
double X_61129 = ((i_61126 + 0.5) * G16_61124); Value r_61130 = ({ const Value t133179 = w_61123; ({ const Value t133180[] = {Value(X_61129), Value(12.0)}; invoke(t133179, NM(53), SITE(90907), t133180, uint32_t(2)); }); }); Value R3_61131 = ({ Value t133181 = get(self, NM(372), SITE(90908)); element(t133181, get(r_61130, NM(376), SITE(90909))); }); Value p_61132 = ({ const Value t133182 = get(R3_61131, NM(1356), SITE(90910)); truthy(t133182) ? t133182 : Value(0.0); }); double half5_61133 = (60.0 + (135.0 * num(({ const Value t133183[] = {get(w_61123, NM(106), SITE(90911)), Value(981.0), Value(i_61126)}; call(G.hash_224, undefined, t133183, uint32_t(3)); }))));
(void)(c2_61128 = null);
if (less(({ const Value t133184[] = {get(w_61123, NM(106), SITE(90912)), Value(980.0), Value(i_61126)}; call(G.hash_224, undefined, t133184, uint32_t(3)); }), p_61132, 0)) {
{
(void)(c2_61128 = made(SHAPE(1578), {Value((X_61129 - half5_61133)), Value((X_61129 + half5_61133)), Value(({ double t133186 = (truthy(get(R3_61131, NM(2963), SITE(90913))) ? 4.5 : 3.5); (t133186 + (5.5 * Jpow(num(({ const Value t133185[] = {get(w_61123, NM(106), SITE(90914)), Value(982.0), Value(i_61126)}; call(G.hash_224, undefined, t133185, uint32_t(3)); })), 2.0))); })), get(r_61130, NM(376), SITE(90915)), Value(((num(({ const Value t133187[] = {get(w_61123, NM(106), SITE(90916)), Value(983.0), Value(i_61126)}; call(G.hash_224, undefined, t133187, uint32_t(3)); })) - 0.5) * 0.34)), Value(less(({ const Value t133188[] = {get(w_61123, NM(106), SITE(90917)), Value(984.0), Value(i_61126)}; call(G.hash_224, undefined, t133188, uint32_t(3)); }), Value(0.5), 0)), Value(i_61126)}));
for (Walk t133189(({ const Value t133190 = w_61123; ({ const Value t133191[] = {Value((num(get(c2_61128, NM(95), SITE(90918))) - 90.0)), add(get(c2_61128, NM(96), SITE(90919)), Value(90.0))}; invoke(t133190, NM(74), SITE(90920), t133191, uint32_t(2)); }); })); t133189.next();) { Value o_61134 = t133189.now();
if (truthy(({ const bool t133196 = ((((equal(get(o_61134, NM(56), SITE(90921)), TX(56)) || equal(get(o_61134, NM(56), SITE(90922)), TX(48))) || equal(get(o_61134, NM(56), SITE(90923)), TX(47))) || equal(get(o_61134, NM(56), SITE(90924)), TX(40))) || equal(get(o_61134, NM(56), SITE(90925)), TX(52))); t133196 ? Value(t133196) : ({ const Value t133195 = ({ const bool t133194 = equal(get(o_61134, NM(56), SITE(90926)), TX(172)); !t133194 ? Value(t133194) : ({ const Value t133193 = ({ const Value t133192 = get(R3_61131, NM(459), SITE(90927)); truthy(t133192) ? t133192 : get(R3_61131, NM(655), SITE(90928)); }); truthy(t133193) ? t133193 : Value(less(get(o_61134, NM(108), SITE(90929)), Value(260.0), 0)); }); }); !truthy(t133195) ? t133195 : Value((std::fabs((num(get(o_61134, NM(77), SITE(90930))) - X_61129)) < (half5_61133 + 60.0))); }); }))) {
(void)(c2_61128 = null);
}
}
}
}
if (truthy(({ const Value t133201 = c2_61128; !truthy(t133201) ? t133201 : ({ const Value t133199 = ({ const Value t133197 = get(self, NM(334), SITE(90931)); ({ const Value t133198[] = {Value((num(get(c2_61128, NM(95), SITE(90932))) - 200.0)), add(get(c2_61128, NM(96), SITE(90933)), Value(200.0))}; invoke(t133197, NM(74), SITE(90934), t133198, uint32_t(2)); }); }); ({ const Value t133200[] = {Value(function(w9756, "", 1, {Value(X_61129), Value(half5_61133)}, 2))}; invoke(t133199, NM(55), SITE(90935), t133200, uint32_t(1)); }); }); }))) {
(void)(c2_61128 = null);
}
if (less(get(q2_61127, NM(177), SITE(90936)), Value(60.0), 1)) {
(void)({ const Value t133202 = q2_61127; invoke(t133202, NM(178), SITE(90937), nullptr, uint32_t(0)); });
}
(void)({ const Value t133203 = q2_61127; ({ const Value t133204[] = {Value(i_61126), c2_61128}; invoke(t133203, NM(179), SITE(90938), t133204, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t133206 = ({ const Value t133205 = c2_61128; !truthy(t133205) ? t133205 : Value(less(get(c2_61128, NM(96), SITE(90939)), a2_61121, 1)); }); !truthy(t133206) ? t133206 : Value(less(get(c2_61128, NM(95), SITE(90940)), b_61122, 0)); }))) {
(void)({ const Value t133207 = out10_61125; ({ const Value t133208[] = {c2_61128}; invoke(t133207, NM(2), SITE(90941), t133208, uint32_t(1)); }); });
}
}
} }
return out10_61125;
}
// alike 54813
Value w9778(const Call& c) { Globals& G = *now_; (void)c;     Value l_61271 = c[0]; 
for (Walk t133368(({ const Value t133369 = l_61271; truthy(t133369) ? t133369 : Value(array()); })); t133368.next();) { Value s2_61272 = t133368.now();
for (Walk t133370(listed({s2_61272, get(s2_61272, NM(553), SITE(90997)), get(s2_61272, NM(337), SITE(90998))})); t133370.next();) { Value q2_61273 = t133370.now();
{
for (Walk t133371(({ const Value t133375 = ({ Value t133373; t133373 = ({ const Value t133374 = q2_61273; if (t133374.none()) goto L133372; get(t133374, NM(208), SITE(90999)); }); L133372: t133373; }); truthy(t133375) ? t133375 : Value(array()); })); t133371.next();) { Value p_61274 = t133371.now();
if (less(({ const Value t133376[] = {p_61274}; call(G.turning_1724, undefined, t133376, uint32_t(1)); }), Value(0.0), 1)) {
(void)({ const Value t133377 = p_61274; invoke(t133377, NM(201), SITE(91000), nullptr, uint32_t(0)); });
}
}
if (truthy(({ Value t133379; t133379 = ({ const Value t133380 = q2_61273; if (t133380.none()) goto L133378; get(t133380, NM(208), SITE(91001)); }); L133378: t133379; }))) {
{
Value all6_61275 = ({ const Value t133381[] = {({ Arr* t133382 = array(3); spread(t133382, get(q2_61273, NM(208), SITE(91002))); spread(t133382, ({ const Value t133383 = get(q2_61273, NM(621), SITE(91003)); truthy(t133383) ? t133383 : Value(array()); })); spread(t133382, (truthy(get(q2_61273, NM(209), SITE(91005))) ? listed({get(q2_61273, NM(209), SITE(91004))}) : Value(array()))); Value{t133382}; })}; construct(global(NM(454), SITE(91006)), t133381, uint32_t(1)); });
double lo_61276 = 9.0; double hi_61277 = (-9.0);
for (Walk t133384(all6_61275); t133384.next();) { Value p_61278 = t133384.now();
for (Walk t133385(p_61278); t133385.next();) { const Value t133386 = listOf(t133385.now()); Value y_61279 = element(t133386, 1.0);
{
(void)(lo_61276 = Jmin(lo_61276, num(y_61279)));
(void)(hi_61277 = Jmax(hi_61277, num(y_61279)));
}
}
}
if ((lo_61276 > 0.08)) {
for (Walk t133387(({ const Value t133388[] = {({ const Value t133390 = ({ Arr* t133389 = array(1); spread(t133389, all6_61275); Value{t133389}; }); invoke(t133390, NM(637), SITE(91007), nullptr, uint32_t(0)); })}; construct(global(NM(454), SITE(91008)), t133388, uint32_t(1)); })); t133387.next();) { Value o_61280 = t133387.now();
(void)({ const double t133395 = ({ double t133394 = ({ double t133393 = ({ Value t133391 = element(o_61280, 1.0); (num(t133391) - lo_61276); }); (t133393 / ({ double t133392 = hi_61277; (t133392 - lo_61276); })); }); (t133394 * hi_61277); }); put(o_61280, Value(1.0), Value(t133395)); t133395; });
}
}
}
}
}
}
}
return l_61271;
}
// romanchurch 59431
Value w9816(const Call& c) { Globals& G = *now_; (void)c;     Value K_61517 = c[0]; Value i_61518 = c[1]; Value T4_61519 = c[2]; 
Value P14_61520 = ({ const Value t133924[] = {K_61517, T4_61519, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t133925 = T4_61519; ({ const Value t133926[] = {Value(1.0)}; invoke(t133925, NM(126), SITE(91281), t133926, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1771, undefined, t133924, uint32_t(3)); }); Value q2_61521 = listed({Value(178.0), Value(168.0), Value(150.0)});
(void)({ const Value t133927 = P14_61520; ({ const Value t133928[] = {Value(6.0), Value((-0.4)), Value(20.0), Value(8.6), Value(4.6), q2_61521, G.TERRA_1762, Value(0.0)}; invoke(t133927, NM(151), SITE(91282), t133928, uint32_t(8)); }); });
(void)({ const Value t133929 = P14_61520; ({ const Value t133930[] = {Value(9.0), Value(4.0), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(0.8), Value(2.4), get(i_61518, NM(106), SITE(91283)), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t133929, NM(254), SITE(91284), t133930, uint32_t(10)); }); });
(void)({ const Value t133931 = P14_61520; ({ const Value t133932[] = {listed({({ const Value t133933 = global(NM(154), SITE(91285)); ({ const Value t133934[] = {made(SHAPE(11), {Value(21.0)}), Value(function(w9817, "", 2, {}, 2))}; invoke(t133933, NM(100), SITE(91286), t133934, uint32_t(2)); }); })}), listed({Value(206.0), Value(196.0), Value(176.0)}), Value(0.9)}; invoke(t133931, NM(246), SITE(91287), t133932, uint32_t(3)); }); });
(void)({ const Value t133935 = P14_61520; ({ const Value t133936[] = {listed({listed({Value(26.0), Value((-0.4))}), listed({Value(26.0), Value(6.0)}), listed({Value(28.0), Value(7.6)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.0), Value((-0.4))})}), q2_61521}; invoke(t133935, NM(245), SITE(91288), t133936, uint32_t(2)); }); });
(void)({ const Value t133937[] = {P14_61520, Value(0.0), Value((-0.4)), Value((26.0 + (4.0 * num(({ const Value t133938 = T4_61519; ({ const Value t133939[] = {Value(2.0)}; invoke(t133938, NM(126), SITE(91289), t133939, uint32_t(1)); }); }))))), Value(5.4), get(i_61518, NM(106), SITE(91290)), Value((less(({ const Value t133940 = T4_61519; ({ const Value t133941[] = {Value(3.0)}; invoke(t133940, NM(126), SITE(91291), t133941, uint32_t(1)); }); }), Value(0.6), 0) ? 0.0 : 2.0)), q2_61521}; call(G.bell3_1773, undefined, t133937, uint32_t(8)); });
(void)({ const Value t133942 = P14_61520; ({ const Value t133943[] = {listed({listed({Value(7.0), Value((-0.4))}), listed({Value(7.0), Value(1.7)}), listed({Value(7.8), Value(2.5)}), listed({Value(8.6), Value(1.7)}), listed({Value(8.6), Value((-0.4))})}), listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t133942, NM(245), SITE(91292), t133943, uint32_t(2)); }); });
(void)({ const Value t133944 = P14_61520; ({ const Value t133945[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(5.4), Value(26.0)}), listed({Value(5.4), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t133944, NM(252), SITE(91293), t133945, uint32_t(3)); }); });
for (Walk t133946(listed({Value((-7.0)), Value((-11.0)), Value(35.0)})); t133946.next();) { Value a2_61524 = t133946.now();
if (less(get(get(K_61517, NM(120), SITE(91294)), NM(40), SITE(91295)), Value(900.0), 0)) {
(void)({ const Value t133947[] = {P14_61520, a2_61524, Value((-0.4)), Value((13.0 + (4.0 * num(({ const Value t133948[] = {get(i_61518, NM(106), SITE(91296)), a2_61524}; call(G.hash_224, undefined, t133948, uint32_t(2)); }))))), Value(double(i32(num(a2_61524)) & i32(3.0)))}; call(G.cypress_1769, undefined, t133947, uint32_t(5)); });
} else {
(void)({ const Value t133949 = P14_61520; ({ const Value t133950[] = {a2_61524, Value(0.0), Value((11.0 + (5.0 * num(({ const Value t133951[] = {get(i_61518, NM(106), SITE(91297)), a2_61524}; call(G.hash_224, undefined, t133951, uint32_t(2)); }))))), TX(105), Value(double(i32(num(a2_61524)) & i32(3.0)))}; invoke(t133949, NM(261), SITE(91298), t133950, uint32_t(5)); }); });
}
}
return undefined;
}
// r 59447
Value w9819(const Call& c) { (void)c;   const Value T4_61527 = c.fn->held_()[0]; const Value e_61528 = c.fn->held_()[1];  Value n3_61530 = c[0]; 
return (equal(n3_61530, Value(3.0)) ? ({ Value t133995 = ({ const Value t133993 = T4_61527; ({ const Value t133994[] = {Value(3.0)}; invoke(t133993, NM(126), SITE(91331), t133994, uint32_t(1)); }); }); add(t133995, Value((num(e_61528) * 0.5))); }) : ({ const Value t133996 = T4_61527; ({ const Value t133997[] = {n3_61530}; invoke(t133996, NM(126), SITE(91332), t133997, uint32_t(1)); }); }));
}
// function 59544
Value w9824(const Call& c) { (void)c;     Value e_61572 = c[0]; 
return listed({listed({Value((64.0 + (num(e_61572) * 5.0))), Value(1.8)}), listed({Value((64.0 + (num(e_61572) * 5.0))), Value((-1.0))})});
}
// p 60367
Value f9907(double u_62096, Value K_62083, Value i_62084, double d_62086) { 
return listed({({ const Value t135675 = K_62083; ({ const Value t135676[] = {f9905(u_62096, i_62084, d_62086), Value(f9904(u_62096))}; invoke(t135675, NM(296), SITE(92385), t135676, uint32_t(2)); }); }), ({ const Value t135677 = K_62083; ({ const Value t135678[] = {f9906(u_62096, K_62083, i_62084, d_62086), Value(f9904(u_62096))}; invoke(t135677, NM(297), SITE(92386), t135678, uint32_t(2)); }); })});
}
// lemonstand 61181
Value w10009(const Call& c) { Globals& G = *now_; (void)c;     Value K_62495 = c[0]; Value q2_62496 = c[1]; Value T4_62497 = c[2]; 
Value P14_62498 = f126(K_62495, T4_62497, undefined);
(void)({ const Value t136324[] = {P14_62498, Value((-2.0)), Value(4.0), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(216.0)})}; call(G.stall2_1859, undefined, t136324, uint32_t(5)); });
(void)({ const Value t136325[] = {P14_62498, Value((-1.8)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(236.0), Value(208.0), Value(62.0)})})}; call(G.heap2_1860, undefined, t136325, uint32_t(6)); });
(void)({ const Value t136326[] = {P14_62498, Value((-0.4)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(226.0), Value(138.0), Value(48.0)})})}; call(G.heap2_1860, undefined, t136326, uint32_t(6)); });
if (truthy(({ const Value t136327[] = {K_62495}; call(G.warm6_1854, undefined, t136327, uint32_t(1)); }))) {
(void)({ const Value t136328[] = {P14_62498, Value(1.0), Value(1.12), Value(5.0), Value(0.2), listed({listed({Value(96.0), Value(138.0), Value(70.0)})})}; call(G.heap2_1860, undefined, t136328, uint32_t(6)); });
}
(void)({ const Value t136329[] = {P14_62498, TX(7356), Value(0.0), Value(2.92), Value(0.55), listed({Value(70.0), Value(104.0), Value(66.0)})}; call(G.board3_1862, undefined, t136329, uint32_t(6)); });
if (truthy(({ const Value t136330[] = {K_62495}; call(G.out4_1853, undefined, t136330, uint32_t(1)); }))) {
{
(void)({ const Value t136331[] = {K_62495, q2_62496, Value((-2.9)), made(SHAPE(1596), {Value(1.0), Value(2.0), TX(6624)})}; call(G.one3_1856, undefined, t136331, uint32_t(4)); });
(void)({ const Value t136332[] = {K_62495, q2_62496, Value(3.1), made(SHAPE(187), {Value((-1.0)), TX(72)}), Value(1.0)}; call(G.one3_1856, undefined, t136332, uint32_t(5)); });
}
}
return undefined;
}
// warm7 61612
Value w10051(const Call& c) { (void)c;     Value e_62741 = c[0]; 
return Value(less(get(e_62741, NM(332), SITE(93175)), Value(0.25), 0));
}
// function 61798
Value w10065(const Call& c) { Globals& G = *now_; (void)c;     Value e_62773 = c[0]; 
return ({ const Value t136943 = ({ const Value t136942[] = {e_62773}; call(G.day3_1866, undefined, t136942, uint32_t(1)); }); !truthy(t136943) ? t136943 : Value(less(get(get(e_62773, NM(120), SITE(93182)), NM(40), SITE(93183)), Value(1300.0), 1)); });
}
// at4 63243
Value w10178(const Call& c) { Globals& G = *now_; (void)c;     Value K_63391 = c[0]; Value q2_63392 = c[1]; Value T4_63393 = c[2]; 
return ({ const Value t138807[] = {K_63391, get(T4_63393, NM(7), SITE(94293)), get(T4_63393, NM(8), SITE(94294)), get(T4_63393, NM(235), SITE(94295)), get(T4_63393, NM(239), SITE(94296)), Value((less(({ const Value t138808 = T4_63393; ({ const Value t138809[] = {Value(41.0)}; invoke(t138808, NM(126), SITE(94297), t138809, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1889, undefined, t138807, uint32_t(6)); });
}
// vultures 63347
Value w10202(const Call& c) { Globals& G = *now_; (void)c;     Value K_63500 = c[0]; Value q2_63501 = c[1]; Value T4_63502 = c[2]; 
Value P14_63503 = ({ const Value t139044[] = {K_63500, q2_63501, T4_63502}; call(G.straight_1926, undefined, t139044, uint32_t(3)); });
(void)({ const Value t139045 = P14_63503; ({ const Value t139046[] = {({ const Value t139047 = listed({Value((-0.9)), Value((-0.7)), Value((-0.5)), Value((-0.3)), Value((-0.1))}); ({ const Value t139048[] = {Value(function(w10203, "", 1, {}, 2))}; invoke(t139047, NM(16), SITE(94478), t139048, uint32_t(1)); }); }), ({ const Value t139049 = T4_63502; ({ const Value t139050[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t139049, NM(161), SITE(94479), t139050, uint32_t(1)); }); }), Value(1.3)}; invoke(t139045, NM(246), SITE(94480), t139046, uint32_t(3)); }); });
(void)({ const Value t139051 = P14_63503; ({ const Value t139052[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.1)), Value(0.3)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.9), Value(0.16)}), listed({Value(1.2), Value(0.1)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t139053 = T4_63502; ({ const Value t139054[] = {listed({Value(128.0), Value(88.0), Value(62.0)})}; invoke(t139053, NM(161), SITE(94481), t139054, uint32_t(1)); }); })}; invoke(t139051, NM(245), SITE(94482), t139052, uint32_t(2)); }); });
bool near__63504 = ((std::fabs(({ Value t139055 = get(q2_63501, NM(77), SITE(94483)); (num(t139055) - num(get(K_63500, NM(77), SITE(94484)))); })) < 45.0) && less(get(K_63500, NM(167), SITE(94485)), Value(9.0), 1)); double n3_63505 = (3.0 + double(i32((num(({ const Value t139056 = T4_63502; ({ const Value t139057[] = {Value(1.0)}; invoke(t139056, NM(126), SITE(94486), t139057, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_63507 = 0.0;
for (; (j_63507 < n3_63505); (j_63507 = (j_63507 + 1.0))) {
{
double a2_63508 = ({ double t139061 = ((-2.2) + (j_63507 * 1.5)); (t139061 + (0.6 * num(({ const Value t139059 = T4_63502; ({ const Value t139060[] = {Value((10.0 + j_63507))}; invoke(t139059, NM(126), SITE(94487), t139060, uint32_t(1)); }); })))); }); double fly3_63509 = (near__63504 ? 1.0 : 0.0);
if (truthy(fly3_63509)) {
{
double u_63510 = Jmod(({ double t139062 = (num(get(K_63500, NM(123), SITE(94488))) * 0.5); (t139062 + (j_63507 * 0.3)); }), 1.0);
(void)({ const Value t139063 = get(K_63500, NM(128), SITE(94489)); invoke(t139063, NM(159), SITE(94490), nullptr, uint32_t(0)); });
(void)({ const Value t139064 = K_63500; ({ const Value t139065[] = {get(K_63500, NM(128), SITE(94491)), ({ const Value t139066 = P14_63503; ({ const Value t139067[] = {Value((a2_63508 * 1.6))}; invoke(t139066, NM(83), SITE(94492), t139067, uint32_t(1)); }); }), ({ const Value t139068 = P14_63503; ({ const Value t139069[] = {Value(((2.2 + j_63507) + (2.0 * u_63510)))}; invoke(t139068, NM(241), SITE(94493), t139069, uint32_t(1)); }); }), Value((0.95 * num(get(T4_63502, NM(235), SITE(94494))))), Value(({ double t139070 = (num(get(K_63500, NM(123), SITE(94495))) * 15.0); (t139070 + j_63507); })), Value(1.0), Value(0.0), Value(2.0)}; invoke(t139064, NM(1483), SITE(94496), t139065, uint32_t(8)); }); });
(void)({ Value t139074 = get(K_63500, NM(128), SITE(94498)); ({ const Value t139073 = ({ const Value t139071 = K_63500; ({ const Value t139072[] = {G.BLACK8_1884, Value(0.9)}; invoke(t139071, NM(233), SITE(94497), t139072, uint32_t(2)); }); }); set(t139074, NM(158), t139073, SITE(94499)); t139073; }); });
(void)({ Value t139076 = get(K_63500, NM(128), SITE(94501)); ({ const double t139075 = Jmax(1.6, (0.16 * num(get(T4_63502, NM(235), SITE(94500))))); set(t139076, NM(162), Value(t139075), SITE(94502)); t139075; }); });
(void)({ const Value t139077 = get(K_63500, NM(128), SITE(94503)); invoke(t139077, NM(163), SITE(94504), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t139078 = K_63500; ({ const Value t139079[] = {TX(882), add(get(q2_63501, NM(77), SITE(94505)), Value(a2_63508)), Value((num(get(q2_63501, NM(108), SITE(94506))) - 0.5)), made(SHAPE(1626), {Value((truthy(double(i32(j_63507) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t139080 = (num(get(K_63500, NM(123), SITE(94507))) * 1.2); (t139080 + (j_63507 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), TX(7479), ({ const Value t139081 = K_63500; ({ const Value t139082[] = {({ const Value t139083 = get(K_63500, NM(171), SITE(94508)); ({ const Value t139084[] = {listed({Value(176.0), Value(74.0), Value(62.0)})}; invoke(t139083, NM(267), SITE(94509), t139084, uint32_t(1)); }); })}; invoke(t139081, NM(233), SITE(94510), t139082, uint32_t(1)); }); })})}; invoke(t139078, NM(946), SITE(94511), t139079, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// room 63771
Value w10237(const Call& c) { (void)c;      
return made(SHAPE(1614), {Value((-6.8)), Value(7.8), Value(2.75), listed({listed({Value((-6.3)), Value(0.7), Value(4.9), Value(1.9), Value(2.0)}), listed({Value(1.0), Value(0.7), Value(5.2), Value(1.9), Value(2.0)})}), listed({Value((-0.75)), Value(1.35), Value(2.35), TX(90)}), listed({Value(196.0), Value(160.0), Value(116.0)}), listed({Value(126.0), Value(98.0), Value(72.0)}), listed({Value(112.0), Value(78.0), Value(52.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})});
}
// function 64420
Value w10298(const Call& c) { (void)c;   const Value busy3_63975 = c.fn->held_()[0];  Value q2_63986 = c[0]; Value i_63987 = c[1]; Value a2_63988 = c[2]; 
return Value((!truthy(({ const Value t140089 = busy3_63975; ({ const Value t140090[] = {Value(function(w10299, "", 1, {q2_63986}, 2))}; invoke(t140089, NM(55), SITE(95080), t140090, uint32_t(1)); }); })) && (!truthy(i_63987) || (({ Value t140091 = get(q2_63986, NM(77), SITE(95081)); (num(t140091) - num(get(element(a2_63988, (num(i_63987) - 1.0)), NM(77), SITE(95082)))); }) > 200.0))));
}
// warm9 65476
Value w10359(const Call& c) { Globals& G = *now_; (void)c;     Value e_64130 = c[0]; 
return ({ const Value t140300 = ({ const Value t140299[] = {e_64130}; call(G.dry2_2024, undefined, t140299, uint32_t(1)); }); !truthy(t140300) ? t140300 : Value(less(get(get(e_64130, NM(120), SITE(95227)), NM(104), SITE(95228)), Value(14.0), 1)); });
}
// species 65504
Value w10361(const Call& c) { (void)c;     Value r_64139 = c[0]; 
return (less(r_64139, Value(0.55), 0) ? listed({TX(7538), Value(0.8), Value(2.0)}) : (less(r_64139, Value(0.8), 0) ? listed({TX(7719), Value(7.0), Value(12.0)}) : listed({TX(7539), Value(0.8), Value(1.8)})));
}
// day6 65687
Value w10373(const Call& c) { (void)c;     Value K_64183 = c[0]; 
return Value((less(get(get(K_64183, NM(171), SITE(95249)), NM(352), SITE(95250)), Value((-3.0)), 1) && less(get(get(K_64183, NM(120), SITE(95251)), NM(103), SITE(95252)), Value(0.3), 0)));
}
// function 65831
Value w10395(const Call& c) { (void)c;   const double x_64311 = num(c.fn->held_()[0]); const double d_64310 = num(c.fn->held_()[1]);  const Value t140640 = listOf(c[0]); Value a2_64317 = element(t140640, 0.0); Value b_64318 = element(t140640, 1.0); 
return listed({Value((x_64311 + (num(a2_64317) * d_64310))), Value((num(b_64318) - 0.4))});
}
// function 65886
Value w10402(const Call& c) { (void)c;     Value p_64354 = c[0]; Value q2_64355 = c[1]; 
return Value(({ Value t140725 = element(q2_64355, 1.0); (num(t140725) - num(element(p_64354, 1.0))); }));
}
// fountains 66136
Value w10425(const Call& c) { Globals& G = *now_; (void)c;     Value K_64510 = c[0]; Value i_64511 = c[1]; Value T4_64512 = c[2]; 
Value P14_64513 = ({ const Value t141180[] = {K_64510, T4_64512}; call(G.kit3_2039, undefined, t141180, uint32_t(2)); }); Value c2_64514 = get(K_64510, NM(128), SITE(95732)); Value d_64515 = get(get(K_64510, NM(171), SITE(95733)), NM(203), SITE(95734)); Value t_64516 = get(K_64510, NM(123), SITE(95735)); double on13_64517 = (0.35 + (0.65 * num(({ const Value t141181[] = {Value(std::sin(num(({ double t141182 = (num(t_64516) * 0.05); add(Value(t141182), get(i_64511, NM(106), SITE(95736))); })))), Value((-0.5)), Value(0.2)}; call(G.ease_223, undefined, t141181, uint32_t(3)); }))));
(void)({ const Value t141183 = P14_64513; ({ const Value t141184[] = {Value((-46.0)), Value((-1.4)), Value(92.0), Value(2.0), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t141183, NM(82), SITE(95737), t141184, uint32_t(5)); }); });
(void)({ const Value t141185 = P14_64513; ({ const Value t141186[] = {listed({listed({Value((-44.0)), Value(0.5)}), listed({Value((-42.0)), Value(1.3)}), listed({Value(42.0), Value(1.3)}), listed({Value(44.0), Value(0.5)})}), ({ const Value t141187 = K_64510; ({ const Value t141188[] = {({ const Value t141189 = K_64510; ({ const Value t141190[] = {get(get(K_64510, NM(171), SITE(95738)), NM(274), SITE(95739)), get(get(K_64510, NM(171), SITE(95740)), NM(78), SITE(95741)), Value(0.5)}; invoke(t141189, NM(234), SITE(95742), t141190, uint32_t(3)); }); })}; invoke(t141187, NM(233), SITE(95743), t141188, uint32_t(1)); }); }), Value(false)}; invoke(t141185, NM(245), SITE(95744), t141186, uint32_t(3)); }); });
Value water5_64518 = ({ const Value t141191 = K_64510; ({ const Value t141192[] = {get(get(K_64510, NM(171), SITE(95745)), NM(78), SITE(95746)), listed({Value(234.0), Value(242.0), Value(248.0)}), Value((0.34 + (0.56 * num(get(get(K_64510, NM(171), SITE(95747)), NM(263), SITE(95748))))))}; invoke(t141191, NM(234), SITE(95749), t141192, uint32_t(3)); }); }); Value l_64519 = Value(array()); Value g_64520 = Value(array());
{ double e_64523 = 0.0;
for (; (e_64523 < 26.0); (e_64523 = (e_64523 + 1.0))) {
{
double a2_64524 = ((-38.0) + (e_64523 * 3.04)); double h4_64525 = f10426(e_64523, on13_64517, t_64516); double lean5_64526 = (2.4 * std::sin(({ double t141194 = (num(t_64516) * 0.5); (t141194 + (e_64523 * 0.3)); })));
(void)({ const Value t141195 = l_64519; ({ const Value t141196[] = {listed({listed({Value(a2_64524), Value(0.9)}), listed({Value((a2_64524 + (lean5_64526 * 0.4))), Value((h4_64525 * 0.7))}), listed({Value((a2_64524 + lean5_64526)), Value(h4_64525)})})}; invoke(t141195, NM(2), SITE(95750), t141196, uint32_t(1)); }); });
(void)({ const Value t141197 = g_64520; ({ const Value t141198[] = {listed({Value((a2_64524 + lean5_64526)), Value(h4_64525), Value(e_64523)})}; invoke(t141197, NM(2), SITE(95751), t141198, uint32_t(1)); }); });
}
} }
(void)({ const Value t141199 = P14_64513; ({ const Value t141200[] = {l_64519, ({ const Value t141201 = K_64510; ({ const Value t141202[] = {water5_64518, Value(0.22)}; invoke(t141201, NM(233), SITE(95752), t141202, uint32_t(2)); }); }), Value(Jmax(3.0, (1.0 * num(get(P14_64513, NM(235), SITE(95753))))))}; invoke(t141199, NM(246), SITE(95754), t141200, uint32_t(3)); }); });
(void)({ const Value t141203 = P14_64513; ({ const Value t141204[] = {l_64519, ({ const Value t141205 = K_64510; ({ const Value t141206[] = {water5_64518, Value(0.5)}; invoke(t141205, NM(233), SITE(95755), t141206, uint32_t(2)); }); }), Value(1.4)}; invoke(t141203, NM(246), SITE(95756), t141204, uint32_t(3)); }); });
for (Walk t141207(g_64520); t141207.next();) { const Value t141208 = listOf(t141207.now()); Value a2_64527 = element(t141208, 0.0); Value h4_64528 = element(t141208, 1.0); Value e_64529 = element(t141208, 2.0);
(void)({ Value t141214 = ({ const Value t141209 = P14_64513; ({ const Value t141210[] = {a2_64527}; invoke(t141209, NM(83), SITE(95757), t141210, uint32_t(1)); }); }); Value t141215 = ({ const Value t141211 = P14_64513; ({ const Value t141212[] = {h4_64528}; invoke(t141211, NM(241), SITE(95758), t141212, uint32_t(1)); }); }); f66(c2_64514, t141214, t141215, ({ double t141213 = (0.7 + (num(h4_64528) * 0.07)); (t141213 * num(get(P14_64513, NM(235), SITE(95759)))); }), water5_64518, Value(0.3), e_64529); });
}
if (less(d_64515, Value(0.02), 1)) {
{ double e_64530 = 0.0;
for (; (e_64530 < 6.0); (e_64530 = (e_64530 + 1.0))) {
(void)({ const Value t141217 = P14_64513; ({ const Value t141218[] = {Value(((-32.0) + (e_64530 * 13.0))), Value(4.0), Value(11.0), ({ const Value t141219[] = {K_64510, Value((e_64530 + 1.0)), Value(15.0)}; call(G.hue2_1973, undefined, t141219, uint32_t(3)); }), Value(0.3)}; invoke(t141217, NM(259), SITE(95760), t141218, uint32_t(5)); }); });
} }
}
(void)({ const Value t141220[] = {K_64510, i_64511, Value((num(get(i_64511, NM(108), SITE(95761))) - 1.0)), listed({listed({Value((-20.0)), made(SHAPE(187), {Value(1.0), TX(624)})}), listed({Value((-12.0)), made(SHAPE(183), {Value(1.0)})}), listed({Value((-11.0)), made(SHAPE(183), {Value((-1.0))})}), listed({Value(6.0), made(SHAPE(4), {TX(959), Value(1.0)})}), listed({Value(16.0), made(SHAPE(183), {Value((-1.0))})})})}; call(G.people3_2045, undefined, t141220, uint32_t(4)); });
return undefined;
}
// swimmers 67816
Value w10599(const Call& c) { Globals& G = *now_; (void)c;     Value K_65552 = c[0]; Value q2_65553 = c[1]; Value T4_65554 = c[2]; 
if (!truthy(({ const Value t143989[] = {K_65552, q2_65553}; call(G.byWater_2060, undefined, t143989, uint32_t(2)); }))) {
return undefined;
}
if (!truthy(({ const Value t143990[] = {K_65552}; call(G.out5_2062, undefined, t143990, uint32_t(1)); }))) {
return undefined;
}
Value P14_65555 = f126(K_65552, T4_65554, undefined);
{ double e_65556 = 0.0;
for (; (e_65556 < 3.0); (e_65556 = (e_65556 + 1.0))) {
{
(void)({ const Value t143992 = P14_65555; ({ const Value t143993[] = {Value(((-4.0) + (e_65556 * 2.7))), Value(0.0), Value(1.8), Value(0.07), ({ Value t143994 = listed({listed({Value(206.0), Value(80.0), Value(70.0)}), listed({Value(80.0), Value(140.0), Value(180.0)}), listed({Value(236.0), Value(200.0), Value(100.0)})}); element(t143994, e_65556); }), Value(false)}; invoke(t143992, NM(82), SITE(97498), t143993, uint32_t(6)); }); });
(void)({ const Value t143995[] = {K_65552, q2_65553, Value(((-3.0) + (e_65556 * 2.7))), made(SHAPE(1683), {((e_65556 == 1.0) ? TX(959) : TX(866)), TX(7822), Value((truthy(double(i32(e_65556) & i32(1.0))) ? (-1.0) : 1.0))}), Value(e_65556)}; call(G.one4_2065, undefined, t143995, uint32_t(5)); });
}
} }
(void)({ const Value t143996 = K_65552; ({ const Value t143997[] = {add(get(q2_65553, NM(77), SITE(97499)), Value(5.0)), get(q2_65553, NM(108), SITE(97500)), ({ const Value t143998[] = {K_65552, get(q2_65553, NM(110), SITE(97501)), made(SHAPE(1684), {Value(1.0), TX(7823), TX(959)})}; call(G.kids_401, undefined, t143998, uint32_t(3)); })}; invoke(t143996, NM(125), SITE(97502), t143997, uint32_t(3)); }); });
(void)({ const Value t143999 = P14_65555; ({ const Value t144000[] = {Value(5.8), Value(0.42), Value(0.42), listed({Value(236.0), Value(120.0), Value(90.0)})}; invoke(t143999, NM(231), SITE(97503), t144000, uint32_t(4)); }); });
(void)({ const Value t144001 = P14_65555; ({ const Value t144002[] = {Value(5.8), Value(0.42), Value(0.2), listed({Value(240.0), Value(232.0), Value(214.0)}), Value(false)}; invoke(t144001, NM(231), SITE(97504), t144002, uint32_t(5)); }); });
return undefined;
}
// aspencarving 67858
Value w10606(const Call& c) { Globals& G = *now_; (void)c;     Value K_65577 = c[0]; Value q2_65578 = c[1]; Value T4_65579 = c[2]; 
Value P14_65580 = f126(K_65577, T4_65579, undefined); double q0_65581 = std::fabs(num(get(q2_65578, NM(110), SITE(97531)))); Value S37_65582 = get(get(K_65577, NM(275), SITE(97532)), NM(1520), SITE(97533)); Value leafy_65583 = ({ const Value t144052 = K_65577; ({ const Value t144053[] = {({ const Value t144054 = K_65577; ({ const Value t144055[] = {({ const Value t144056 = K_65577; ({ const Value t144057[] = {get(q2_65578, NM(108), SITE(97534)), ({ const Value t144058 = K_65577; ({ const Value t144059[] = {({ const Value t144060 = get(K_65577, NM(171), SITE(97535)); ({ const Value t144061[] = {get(({ Value t144063 = G.leaf2_1964; f2452(t144063, ({ const Value t144062[] = {K_65577}; call(G.doyOf_400, undefined, t144062, uint32_t(1)); })); }), NM(1520), SITE(97536))}; invoke(t144060, NM(267), SITE(97537), t144061, uint32_t(1)); }); }), Value(0.45)}; invoke(t144058, NM(281), SITE(97538), t144059, uint32_t(2)); }); })}; invoke(t144056, NM(284), SITE(97539), t144057, uint32_t(2)); }); }), get(get(K_65577, NM(171), SITE(97540)), NM(78), SITE(97541)), Value((0.5 * (1.0 - num(get(get(K_65577, NM(171), SITE(97542)), NM(263), SITE(97543))))))}; invoke(t144054, NM(234), SITE(97544), t144055, uint32_t(3)); }); })}; invoke(t144052, NM(233), SITE(97545), t144053, uint32_t(1)); }); });
for (Walk t144064(listed({listed({Value((-1.8)), Value(0.3), Value(12.0), Value(1.0)}), listed({Value(2.6), Value(0.28), Value(11.0), Value(2.0)}), listed({Value(0.4), Value(0.42), Value(14.0), Value(3.0)})})); t144064.next();) { const Value t144065 = listOf(t144064.now()); Value a2_65584 = element(t144065, 0.0); Value w_65585 = element(t144065, 1.0); Value h4_65586 = element(t144065, 2.0); Value j_65587 = element(t144065, 3.0);
{
(void)({ const Value t144066 = get(K_65577, NM(128), SITE(97546)); invoke(t144066, NM(159), SITE(97547), nullptr, uint32_t(0)); });
(void)({ const Value t144067 = K_65577; ({ const Value t144068[] = {get(K_65577, NM(128), SITE(97548)), element(S37_65582, ({ Value t144069 = add(Value(q0_65581), j_65587); Jmod(num(t144069), num(lengthOf(S37_65582, SITE(97549)))); })), ({ const Value t144070 = P14_65580; ({ const Value t144071[] = {a2_65584}; invoke(t144070, NM(83), SITE(97550), t144071, uint32_t(1)); }); }), ({ const Value t144072 = P14_65580; ({ const Value t144073[] = {Value(0.0)}; invoke(t144072, NM(241), SITE(97551), t144073, uint32_t(1)); }); }), Value((num(h4_65586) * num(get(T4_65579, NM(235), SITE(97552)))))}; invoke(t144067, NM(278), SITE(97553), t144068, uint32_t(5)); }); });
(void)({ const Value t144074 = leafy_65583; set(get(K_65577, NM(128), SITE(97554)), NM(25), t144074, SITE(97555)); t144074; });
(void)({ const Value t144075 = get(K_65577, NM(128), SITE(97556)); invoke(t144075, NM(161), SITE(97557), nullptr, uint32_t(0)); });
(void)({ Value t144077 = get(K_65577, NM(128), SITE(97559)); ({ const Value t144076 = get(P14_65580, NM(239), SITE(97558)); set(t144077, NM(158), t144076, SITE(97560)); t144076; }); });
(void)({ const double t144078 = 0.7; set(get(K_65577, NM(128), SITE(97561)), NM(162), Value(t144078), SITE(97562)); t144078; });
(void)({ const Value t144079 = get(K_65577, NM(128), SITE(97563)); invoke(t144079, NM(31), SITE(97564), nullptr, uint32_t(0)); });
(void)({ const Value t144080 = get(K_65577, NM(128), SITE(97565)); const Value t144082 = get(t144080, NM(45), SITE(97566)); const double t144083 = (num(t144082) * 0.5); set(t144080, NM(45), Value(t144083), SITE(97567)); t144083; });
(void)({ const Value t144084 = get(K_65577, NM(128), SITE(97568)); invoke(t144084, NM(163), SITE(97569), nullptr, uint32_t(0)); });
(void)({ const Value t144085 = get(K_65577, NM(128), SITE(97570)); invoke(t144085, NM(38), SITE(97571), nullptr, uint32_t(0)); });
(void)({ const Value t144086 = P14_65580; ({ const Value t144087[] = {listed({listed({Value((num(a2_65584) - (num(w_65585) / 2.0))), Value(0.0)}), listed({Value((num(a2_65584) - (num(w_65585) * 0.34))), Value((num(h4_65586) * 0.46))}), listed({add(a2_65584, Value((num(w_65585) * 0.34))), Value((num(h4_65586) * 0.46))}), listed({add(a2_65584, Value((num(w_65585) / 2.0))), Value(0.0)})}), listed({Value(224.0), Value(220.0), Value(206.0)})}; invoke(t144086, NM(245), SITE(97572), t144087, uint32_t(2)); }); });
{ double e_65588 = 0.0;
for (; (e_65588 < 7.0); (e_65588 = (e_65588 + 1.0))) {
(void)({ const Value t144089 = P14_65580; ({ const Value t144090[] = {listed({listed({listed({Value((num(a2_65584) - (num(w_65585) * 0.36))), Value((0.7 + ((e_65588 * num(h4_65586)) * 0.06)))}), listed({Value(({ double t144091 = (num(a2_65584) - (num(w_65585) * 0.36)); (t144091 + (num(w_65585) * 0.4)); })), Value((0.74 + ((e_65588 * num(h4_65586)) * 0.06)))})})}), listed({Value(74.0), Value(68.0), Value(62.0)}), Value(1.2)}; invoke(t144089, NM(246), SITE(97573), t144090, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t144092 = P14_65580; ({ const Value t144093[] = {listed({listed({listed({Value(0.26), Value(1.5)}), listed({Value(0.26), Value(1.8)}), listed({Value(0.4), Value(1.65)}), listed({Value(0.5), Value(1.8)}), listed({Value(0.5), Value(1.5)})}), listed({listed({Value(0.26), Value(1.2)}), listed({Value(0.54), Value(1.2)})})}), listed({Value(60.0), Value(54.0), Value(50.0)}), Value(1.0)}; invoke(t144092, NM(246), SITE(97574), t144093, uint32_t(3)); }); });
if (truthy(({ const Value t144094[] = {K_65577}; call(G.out5_2062, undefined, t144094, uint32_t(1)); }))) {
{
(void)({ const Value t144095[] = {K_65577, q2_65578, Value((-3.0)), made(SHAPE(187), {Value(1.0), TX(624)})}; call(G.one4_2065, undefined, t144095, uint32_t(4)); });
(void)({ const Value t144096[] = {K_65577, q2_65578, Value(1.2), made(SHAPE(1288), {Value((-1.0)), TX(959)}), Value(1.0)}; call(G.one4_2065, undefined, t144096, uint32_t(5)); });
}
}
return undefined;
}
// snowshoes 67880
Value w10607(const Call& c) { Globals& G = *now_; (void)c;     Value K_65589 = c[0]; Value q2_65590 = c[1]; Value T4_65591 = c[2]; 
(void)({ const Value t144097[] = {K_65589, q2_65590, Value(2.0), Value(6.0), made(SHAPE(1689), {TX(619), Value(3.0)})}; call(G.walkers_2079, undefined, t144097, uint32_t(5)); });
return undefined;
}
// cattletrail 68330
Value w10661(const Call& c) { Globals& G = *now_; (void)c;     Value K_65890 = c[0]; Value q2_65891 = c[1]; Value T4_65892 = c[2]; 
Value g_65893 = ({ const Value t144828[] = {K_65890, Value(90.0), Value(1.1), Value((num(({ const Value t144829 = T4_65892; ({ const Value t144830[] = {Value(1.0)}; invoke(t144829, NM(126), SITE(98012), t144830, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t144828, uint32_t(4)); }); Value d_65894 = ({ const Value t144831 = get(g_65893, NM(114), SITE(98013)); truthy(t144831) ? t144831 : Value(1.0); });
{ double e_65895 = 0.0;
for (; (e_65895 < 11.0); (e_65895 = (e_65895 + 1.0))) {
(void)({ const Value t144833 = K_65890; ({ const Value t144834[] = {(less(({ const Value t144835[] = {get(q2_65891, NM(110), SITE(98014)), Value(e_65895), Value(4.0)}; call(G.hash_224, undefined, t144835, uint32_t(3)); }), Value(0.2), 0) ? TX(1826) : TX(451)), Value(({ Value t144839 = ({ Value t144836 = get(q2_65891, NM(77), SITE(98015)); add(t144836, get(g_65893, NM(7), SITE(98016))); }); (num(t144839) - (num(d_65894) * num(({ double t144838 = (e_65895 * 2.5); add(Value(t144838), ({ const Value t144837[] = {get(q2_65891, NM(110), SITE(98017)), Value(e_65895)}; call(G.hash_224, undefined, t144837, uint32_t(2)); })); })))); })), ({ Value t144841 = get(q2_65891, NM(108), SITE(98018)); add(t144841, Value((2.2 * num(({ const Value t144840[] = {get(q2_65891, NM(110), SITE(98019)), Value(e_65895), Value(2.0)}; call(G.hash_224, undefined, t144840, uint32_t(3)); }))))); }), made(SHAPE(1703), {d_65894, Value(({ double t144842 = (num(get(K_65890, NM(123), SITE(98020))) * 2.6); (t144842 + (e_65895 * 1.3)); })), ({ Value t144843 = listed({TX(979), TX(7782), TX(953), TX(7828)}); element(t144843, Jmod(e_65895, 4.0)); }), ((Jmod(e_65895, 4.0) == 1.0) ? TX(7446) : ({ 0.0; undefined; })), ({ Value t144844 = get(K_65890, NM(123), SITE(98021)); add(t144844, Value(e_65895)); })})}; invoke(t144833, NM(946), SITE(98022), t144834, uint32_t(4)); }); });
} }
(void)f2555(K_65890, q2_65891, ({ Value t144845 = get(g_65893, NM(7), SITE(98023)); (num(t144845) - (num(d_65894) * 30.6)); }), d_65894, 1.1, T4_65892, MISSING);
(void)({ const Value t144846 = K_65890; ({ const Value t144847[] = {TX(513), Value(({ Value t144849 = ({ Value t144848 = get(q2_65891, NM(77), SITE(98024)); add(t144848, get(g_65893, NM(7), SITE(98025))); }); (num(t144849) - (num(d_65894) * 28.0)); })), get(q2_65891, NM(108), SITE(98026)), made(SHAPE(1608), {d_65894, Value((num(get(K_65890, NM(123), SITE(98027))) * 6.0)), TX(2118)})}; invoke(t144846, NM(946), SITE(98028), t144847, uint32_t(4)); }); });
return undefined;
}
// h4 69908
Value f10785(Value n3_66637, Value s2_66632) { Globals& G = *now_; 
return ({ const Value t146461[] = {s2_66632, n3_66637}; call(G.hash_224, undefined, t146461, uint32_t(2)); });
}
// spot 69974
Value w10819(const Call& c) { Globals& G = *now_; (void)c;     Value K_66686 = c[0]; Value X_66687 = c[1]; Value z_66688 = c[2]; Value t146535 = c[3]; if (t146535.undef()) t146535 = get(K_66686, NM(239), SITE(98941)); Value ink_66689 = t146535; Value t146536 = c[4]; if (t146536.undef()) t146536 = Value(1.0); Value dir_66690 = t146536; Value y_66691 = c[5]; 
return ({ const Value t146537[] = {K_66686, ({ const Value t146538 = K_66686; ({ const Value t146539[] = {X_66687, z_66688}; invoke(t146538, NM(296), SITE(98942), t146539, uint32_t(2)); }); }), ({ const Value t146541 = y_66691; !t146541.none() ? t146541 : ({ const Value t146540[] = {K_66686, X_66687, z_66688}; call(G.floor5_2151, undefined, t146540, uint32_t(3)); }); }), Value(({ Value t146542 = get(K_66686, NM(181), SITE(98943)); (num(t146542) / num(add(z_66688, get(K_66686, NM(285), SITE(98944))))); })), ink_66689, dir_66690}; call(G.pen4_1889, undefined, t146537, uint32_t(6)); });
}
// nestpole 70758
Value w10928(const Call& c) { Globals& G = *now_; (void)c;     Value K_67210 = c[0]; Value q2_67211 = c[1]; Value T4_67212 = c[2]; 
Value P14_67213 = ({ const Value t147813[] = {K_67210, q2_67211, T4_67212}; call(G.straight2_2158, undefined, t147813, uint32_t(3)); }); Value wood4_67214 = ({ const Value t147814 = T4_67212; ({ const Value t147815[] = {listed({Value(122.0), Value(98.0), Value(80.0)})}; invoke(t147814, NM(161), SITE(99706), t147815, uint32_t(1)); }); });
(void)({ const Value t147816 = P14_67213; ({ const Value t147817[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.4)})}), listed({listed({Value((-0.8)), Value(6.0)}), listed({Value(0.8), Value(6.0)})})}), wood4_67214, Value(Jmax(1.8, (0.18 * num(get(P14_67213, NM(235), SITE(99707))))))}; invoke(t147816, NM(246), SITE(99708), t147817, uint32_t(3)); }); });
(void)({ Value t147818 = get(T4_67212, NM(161), SITE(99709)); f2616(K_67210, P14_67213, t147818, 0.0, 4.2, 1.5, 1.3, get(q2_67211, NM(110), SITE(99710))); });
return undefined;
}
// hippos 71191
Value w10982(const Call& c) { Globals& G = *now_; (void)c;     Value K_67488 = c[0]; Value i_67489 = c[1]; Value T4_67490 = c[2]; 
if (!truthy(({ const Value t148653[] = {K_67488, i_67489, Value((-30.0)), Value(34.0)}; call(G.wide2_2179, undefined, t148653, uint32_t(4)); }))) {
return undefined;
}
Value y_67491 = ({ const Value t148654 = K_67488; ({ const Value t148655[] = {Value(G.RIVER2_2187), get(i_67489, NM(108), SITE(100290))}; invoke(t148654, NM(297), SITE(100291), t148655, uint32_t(2)); }); }); Value P14_67492 = ({ const Value t148656[] = {K_67488, get(T4_67490, NM(83), SITE(100292)), y_67491, get(T4_67490, NM(235), SITE(100293)), get(T4_67490, NM(48), SITE(100294))}; call(G.pen4_1889, undefined, t148656, uint32_t(5)); }); Value skin3_67493 = ({ const Value t148657 = T4_67490; ({ const Value t148658[] = {listed({Value(128.0), Value(100.0), Value(98.0)})}; invoke(t148657, NM(240), SITE(100295), t148658, uint32_t(1)); }); }); Value rose_67494 = ({ const Value t148659 = T4_67490; ({ const Value t148660[] = {listed({Value(196.0), Value(138.0), Value(128.0)})}; invoke(t148659, NM(240), SITE(100296), t148660, uint32_t(1)); }); });
{ double j_67495 = 0.0;
for (; (j_67495 < 8.0); (j_67495 = (j_67495 + 1.0))) {
{
double x_67496 = ({ double t148664 = ((-20.0) + (j_67495 * 5.2)); (t148664 + (2.0 * num(({ const Value t148662 = T4_67490; ({ const Value t148663[] = {Value((10.0 + j_67495))}; invoke(t148662, NM(126), SITE(100297), t148663, uint32_t(1)); }); })))); }); double t_67497 = ({ double t148667 = (num(get(K_67488, NM(123), SITE(100298))) * 0.11); (t148667 + (num(({ const Value t148665 = T4_67490; ({ const Value t148666[] = {Value((20.0 + j_67495))}; invoke(t148665, NM(126), SITE(100299), t148666, uint32_t(1)); }); })) * 9.0)); }); bool dive_67498 = (std::sin(t_67497) > 0.86); double d_67499 = (less(({ const Value t148668 = T4_67490; ({ const Value t148669[] = {Value((30.0 + j_67495))}; invoke(t148668, NM(126), SITE(100300), t148669, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool yawn_67500 = (std::sin(((t_67497 * 1.7) + 2.0)) > 0.93);
(void)({ const Value t148670[] = {K_67488, ({ const Value t148671 = P14_67492; ({ const Value t148672[] = {Value(x_67496)}; invoke(t148671, NM(83), SITE(100301), t148672, uint32_t(1)); }); }), add(y_67491, Value(1.0)), Value((1.8 * num(get(T4_67490, NM(235), SITE(100302))))), Value(2.0)}; call(G.ripple_2185, undefined, t148670, uint32_t(5)); });
if (dive_67498) {
continue;
}
(void)({ const Value t148673 = P14_67492; ({ const Value t148674[] = {listed({listed({Value((x_67496 - (1.5 * d_67499))), Value(0.0)}), listed({Value((x_67496 - (1.2 * d_67499))), Value(0.45)}), listed({Value((x_67496 - (0.3 * d_67499))), Value(0.55)}), listed({Value((x_67496 + (0.4 * d_67499))), Value(0.34)}), listed({Value((x_67496 + (0.6 * d_67499))), Value(0.0)})}), skin3_67493}; invoke(t148673, NM(245), SITE(100303), t148674, uint32_t(2)); }); });
if (yawn_67500) {
{
(void)({ const Value t148675 = P14_67492; ({ const Value t148676[] = {listed({listed({Value((x_67496 + (0.5 * d_67499))), Value(0.1)}), listed({Value((x_67496 + (0.6 * d_67499))), Value(0.7)}), listed({Value((x_67496 + (1.4 * d_67499))), Value(1.5)}), listed({Value((x_67496 + (1.65 * d_67499))), Value(1.3)}), listed({Value((x_67496 + (1.1 * d_67499))), Value(0.5)}), listed({Value((x_67496 + (1.7 * d_67499))), Value(0.3)}), listed({Value((x_67496 + (1.6 * d_67499))), Value(0.0)})}), skin3_67493}; invoke(t148675, NM(245), SITE(100304), t148676, uint32_t(2)); }); });
(void)({ const Value t148677 = P14_67492; ({ const Value t148678[] = {listed({listed({Value((x_67496 + (0.8 * d_67499))), Value(0.45)}), listed({Value((x_67496 + (1.35 * d_67499))), Value(1.2)}), listed({Value((x_67496 + (1.1 * d_67499))), Value(0.5)}), listed({Value((x_67496 + (1.5 * d_67499))), Value(0.3)})}), rose_67494, Value(false)}; invoke(t148677, NM(245), SITE(100305), t148678, uint32_t(3)); }); });
}
} else {
(void)({ const Value t148679 = P14_67492; ({ const Value t148680[] = {listed({listed({Value((x_67496 + (0.5 * d_67499))), Value(0.0)}), listed({Value((x_67496 + (0.55 * d_67499))), Value(0.5)}), listed({Value((x_67496 + (0.7 * d_67499))), Value(0.62)}), listed({Value((x_67496 + (1.0 * d_67499))), Value(0.52)}), listed({Value((x_67496 + (1.6 * d_67499))), Value(0.42)}), listed({Value((x_67496 + (1.75 * d_67499))), Value(0.2)}), listed({Value((x_67496 + (1.7 * d_67499))), Value(0.0)})}), skin3_67493}; invoke(t148679, NM(245), SITE(100306), t148680, uint32_t(2)); }); });
}
(void)({ const Value t148681 = P14_67492; ({ const Value t148682[] = {Value((x_67496 + (0.62 * d_67499))), Value(0.64), Value(0.09), skin3_67493, Value(true)}; invoke(t148681, NM(231), SITE(100307), t148682, uint32_t(5)); }); });
if ((std::sin((t_67497 * 2.3)) > 0.9)) {
{
(void)({ Value t148686 = get(K_67488, NM(128), SITE(100309)); ({ const Value t148685 = ({ const Value t148683 = K_67488; ({ const Value t148684[] = {G.WHITE10_2146, Value(0.5)}; invoke(t148683, NM(233), SITE(100308), t148684, uint32_t(2)); }); }); set(t148686, NM(25), t148685, SITE(100310)); t148685; }); });
{ double e_67501 = 0.0;
for (; (e_67501 < 5.0); (e_67501 = (e_67501 + 1.0))) {
{
(void)({ const Value t148688 = get(K_67488, NM(128), SITE(100311)); invoke(t148688, NM(159), SITE(100312), nullptr, uint32_t(0)); });
(void)({ const Value t148689 = get(K_67488, NM(128), SITE(100313)); ({ const Value t148690[] = {({ const Value t148691 = P14_67492; ({ const Value t148692[] = {Value((x_67496 + ((1.7 + ({ double t148694 = (0.2 * e_67501); (t148694 * num(({ const Value t148693[] = {Value(j_67495), Value(e_67501)}; call(G.hash_224, undefined, t148693, uint32_t(2)); }))); })) * d_67499)))}; invoke(t148691, NM(83), SITE(100314), t148692, uint32_t(1)); }); }), ({ const Value t148695 = P14_67492; ({ const Value t148696[] = {Value((0.5 + (0.3 * e_67501)))}; invoke(t148695, NM(241), SITE(100315), t148696, uint32_t(1)); }); }), Value((0.16 * num(get(T4_67490, NM(235), SITE(100316))))), Value(0.0), Value(G.TAU37_2145)}; invoke(t148689, NM(175), SITE(100317), t148690, uint32_t(5)); }); });
(void)({ const Value t148697 = get(K_67488, NM(128), SITE(100318)); invoke(t148697, NM(161), SITE(100319), nullptr, uint32_t(0)); });
}
} }
}
}
}
} }
(void)({ const Value t148698 = K_67488; ({ const Value t148699[] = {TX(7944), Value((num(get(i_67489, NM(77), SITE(100320))) - 14.6)), get(i_67489, NM(108), SITE(100321)), made(SHAPE(967), {Value(1.0), Value((num(y_67491) - (0.5 * num(get(T4_67490, NM(235), SITE(100322))))))})}; invoke(t148698, NM(946), SITE(100323), t148699, uint32_t(4)); }); });
return undefined;
}
// mat5 71986
Value f11023(Value q2_67778, Value K_67768, Value T4_67771) { 
return ({ const Value t149643 = K_67768; ({ const Value t149644[] = {({ const Value t149645 = T4_67771; ({ const Value t149646[] = {q2_67778}; invoke(t149645, NM(633), SITE(100977), t149646, uint32_t(1)); }); })}; invoke(t149643, NM(233), SITE(100978), t149644, uint32_t(1)); }); });
}
Value w11023(const Call& c) { (void)c; const Value K_67768 = c.fn->held_()[0]; const Value T4_67771 = c.fn->held_()[1]; return Value(f11023(c[0], K_67768, T4_67771)); }
// function 72350
Value w11080(const Call& c) { Globals& G = *now_; (void)c;   const Value r_67956 = c.fn->held_()[0]; const Value S37_67953 = c.fn->held_()[1]; const Value P14_67954 = c.fn->held_()[2]; const Value mat5_67955 = c.fn->held_()[3];   
{ double e_67957 = 0.0;
for (; (e_67957 < 5.0); (e_67957 = (e_67957 + 1.0))) {
{
double x_67958 = ((-1.8) + (e_67957 * 0.86)); double n3_67959 = (3.0 + double(i32((num(({ const Value t150065[] = {Value((20.0 + e_67957))}; call(r_67956, undefined, t150065, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value q2_67960 = ({ Value t150067 = G.PLASTIC_2200; element(t150067, Jmod(double(i32(num(({ double t150066 = (e_67957 * 2.0); add(Value(t150066), get(S37_67953, NM(110), SITE(101236))); }))) & i32(7.0)), 6.0)); });
{ double k_67961 = 0.0;
for (; (k_67961 < n3_67959); (k_67961 = (k_67961 + 1.0))) {
(void)({ const Value t150069 = P14_67954; ({ const Value t150070[] = {listed({listed({Value((x_67958 - 0.3)), Value((k_67961 * 0.16))}), listed({Value((x_67958 - 0.4)), Value(((k_67961 * 0.16) + 0.24))}), listed({Value((x_67958 + 0.4)), Value(((k_67961 * 0.16) + 0.24))}), listed({Value((x_67958 + 0.3)), Value((k_67961 * 0.16))})}), ({ const Value t150071[] = {(truthy(double(i32(k_67961) & i32(1.0))) ? ({ const Value t150072 = q2_67960; ({ const Value t150073[] = {Value(function(w11081, "", 1, {}, 2))}; invoke(t150072, NM(16), SITE(101237), t150073, uint32_t(1)); }); }) : q2_67960)}; call(mat5_67955, undefined, t150071, uint32_t(1)); })}; invoke(t150069, NM(245), SITE(101238), t150070, uint32_t(2)); }); });
} }
}
} }
{ double e_67963 = 0.0;
for (; (e_67963 < 3.0); (e_67963 = (e_67963 + 1.0))) {
{
double x_67964 = (2.4 + (e_67963 * 0.1)); double y_67965 = (e_67963 * 0.44);
(void)({ const Value t150075 = P14_67954; ({ const Value t150076[] = {listed({listed({Value((x_67964 - 0.16)), Value(y_67965)}), listed({Value((x_67964 - 0.17)), Value((y_67965 + 0.34))}), listed({Value((x_67964 - 0.06)), Value((y_67965 + 0.42))}), listed({Value((x_67964 + 0.14)), Value((y_67965 + 0.42))}), listed({Value((x_67964 + 0.17)), Value((y_67965 + 0.34))}), listed({Value((x_67964 + 0.17)), Value(y_67965)})}), ({ const Value t150077[] = {listed({Value(230.0), Value(188.0), Value(62.0)})}; call(mat5_67955, undefined, t150077, uint32_t(1)); })}; invoke(t150075, NM(245), SITE(101239), t150076, uint32_t(2)); }); });
}
} }
(void)({ const Value t150078 = P14_67954; ({ const Value t150079[] = {listed({listed({listed({Value((-2.2)), Value(1.9)}), listed({Value(2.6), Value(2.0)})})}), get(S37_67953, NM(239), SITE(101240)), Value(1.0)}; invoke(t150078, NM(246), SITE(101241), t150079, uint32_t(3)); }); });
(void)f2676(S37_67953, 0.2, 1.95, 4.0, 8.0, G.PLASTIC_2200, 0.34);
return undefined;
}
// fern 73074
Value w11179(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151048[] = {Value(5.0), ({ const Value t151049[] = {G.fern_2260}; call(G.mid3_2263, undefined, t151049, uint32_t(1)); })}; call(G.set6_2246, undefined, t151048, uint32_t(2)); });
}
// plant4 73735
Value w11191(const Call& c) { Globals& G = *now_; (void)c;     Value K_68411 = c[0]; Value P14_68412 = c[1]; Value a2_68413 = c[2]; Value h4_68414 = c[3]; Value s2_68415 = c[4]; Value q2_68416 = c[5]; 
const Value t151156 = K_68411; needObject(t151156); Value c2_68417 = get(t151156, NM(128), SITE(101851)); Value G16_68418 = ({ const Value t151157[] = {s2_68415}; call(G.palm3_2254, undefined, t151157, uint32_t(1)); });
(void)({ const Value t151164 = ({ const Value t151158 = K_68411; ({ const Value t151159[] = {({ const Value t151160 = K_68411; ({ const Value t151161[] = {({ const Value t151162 = get(K_68411, NM(171), SITE(101852)); ({ const Value t151163[] = {listed({Value(124.0), Value(106.0), Value(84.0)})}; invoke(t151162, NM(267), SITE(101853), t151163, uint32_t(1)); }); }), get(get(K_68411, NM(171), SITE(101854)), NM(78), SITE(101855)), Value((0.35 * num(get(get(K_68411, NM(171), SITE(101856)), NM(203), SITE(101857)))))}; invoke(t151160, NM(234), SITE(101858), t151161, uint32_t(3)); }); })}; invoke(t151158, NM(233), SITE(101859), t151159, uint32_t(1)); }); }); set(c2_68417, NM(25), t151164, SITE(101860)); t151164; });
(void)f11192(listed({get(G16_68418, NM(209), SITE(101861))}), c2_68417, P14_68412, a2_68413, h4_68414);
(void)({ const Value t151165 = q2_68416; set(c2_68417, NM(25), t151165, SITE(101862)); t151165; });
(void)f11192(({ const Value t151166 = get(G16_68418, NM(208), SITE(101863)); ({ const Value t151167[] = {Value(function(w11193, "", 1, {G16_68418}, 2))}; invoke(t151166, NM(52), SITE(101864), t151167, uint32_t(1)); }); }), c2_68417, P14_68412, a2_68413, h4_68414);
return undefined;
}
// function 76553
Value w11368(const Call& c) { (void)c;     Value __69913 = c[0]; Value e_69914 = c[1]; 
return listed({listed({Value(((-19.0) + (num(e_69914) * 2.92))), Value(0.0)}), listed({Value(((-19.0) + (num(e_69914) * 2.92))), Value(2.6)})});
}
// fishercots 77721
Value w11446(const Call& c) { Globals& G = *now_; (void)c;     Value K_70490 = c[0]; Value i_70491 = c[1]; Value T4_70492 = c[2]; 
const Value t157100 = T4_70492; needObject(t157100); Value r_70493 = get(t157100, NM(126), SITE(105618)); Value P14_70494 = ({ const Value t157101[] = {K_70490, T4_70492, ({ const Value t157102[] = {T4_70492}; call(G.flip_2350, undefined, t157102, uint32_t(1)); })}; call(G.P02_2347, undefined, t157101, uint32_t(3)); }); Value w_70495 = ({ const Value t157103 = T4_70492; ({ const Value t157104[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t157103, NM(240), SITE(105619), t157104, uint32_t(1)); }); }); Value th2_70496 = ({ const Value t157105 = T4_70492; ({ const Value t157106[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t157105, NM(240), SITE(105620), t157106, uint32_t(1)); }); });
{ double e_70497 = 0.0;
for (; (e_70497 < 5.0); (e_70497 = (e_70497 + 1.0))) {
{
double a2_70498 = ({ double t157109 = ((-26.0) + (e_70497 * 10.4)); (t157109 + (2.0 * num(({ const Value t157108[] = {Value(e_70497)}; call(r_70493, undefined, t157108, uint32_t(1)); })))); }); double ww_70499 = (7.0 + (2.0 * num(({ const Value t157110[] = {Value((e_70497 + 10.0))}; call(r_70493, undefined, t157110, uint32_t(1)); }))));
(void)({ const Value t157111 = P14_70494; ({ const Value t157112[] = {Value(a2_70498), Value(0.0), Value(ww_70499), Value(2.5), w_70495}; invoke(t157111, NM(82), SITE(105621), t157112, uint32_t(5)); }); });
(void)({ const Value t157113 = P14_70494; ({ const Value t157114[] = {listed({listed({Value((a2_70498 - 0.5)), Value(2.4)}), listed({Value((a2_70498 + 0.2)), Value(4.9)}), listed({Value(((a2_70498 + ww_70499) - 0.2)), Value(4.9)}), listed({Value(((a2_70498 + ww_70499) + 0.5)), Value(2.4)})}), th2_70496}; invoke(t157113, NM(245), SITE(105622), t157114, uint32_t(2)); }); });
(void)({ const Value t157115 = P14_70494; ({ const Value t157116[] = {Value((a2_70498 - 0.1)), Value(0.0), Value(1.0), Value(5.6), w_70495}; invoke(t157115, NM(82), SITE(105623), t157116, uint32_t(5)); }); });
(void)({ const Value t157117 = P14_70494; ({ const Value t157118[] = {Value((a2_70498 + (ww_70499 * 0.45))), Value(0.0), Value(0.9), Value(1.9), ({ const Value t157119 = T4_70492; ({ const Value t157120[] = {({ Value t157122 = listed({listed({Value(58.0), Value(108.0), Value(146.0)}), listed({Value(176.0), Value(74.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(96.0)})}); element(t157122, double(i32((num(({ const Value t157121[] = {Value((e_70497 + 20.0))}; call(r_70493, undefined, t157121, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t157119, NM(240), SITE(105624), t157120, uint32_t(1)); }); })}; invoke(t157117, NM(82), SITE(105625), t157118, uint32_t(5)); }); });
(void)({ const Value t157123 = P14_70494; ({ const Value t157124[] = {Value((a2_70498 + (ww_70499 * 0.22))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t157125[] = {K_70490, ({ const Value t157126[] = {Value((e_70497 + 30.0))}; call(r_70493, undefined, t157126, uint32_t(1)); }), G.OIL_2346}; call(G.pane3_2237, undefined, t157125, uint32_t(3)); })}; invoke(t157123, NM(82), SITE(105626), t157124, uint32_t(5)); }); });
(void)({ const Value t157127 = P14_70494; ({ const Value t157128[] = {Value((a2_70498 + (ww_70499 * 0.74))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t157129[] = {K_70490, ({ const Value t157130[] = {Value((e_70497 + 40.0))}; call(r_70493, undefined, t157130, uint32_t(1)); }), G.OIL_2346}; call(G.pane3_2237, undefined, t157129, uint32_t(3)); })}; invoke(t157127, NM(82), SITE(105627), t157128, uint32_t(5)); }); });
}
} }
{ double e_70500 = 0.0;
for (; (e_70500 < 3.0); (e_70500 = (e_70500 + 1.0))) {
{
Value Q2_70501 = ({ const Value t157132[] = {K_70490, ({ const Value t157133 = K_70490; ({ const Value t157134[] = {Value(({ double t157135 = (num(get(i_70491, NM(77), SITE(105628))) - 14.0); (t157135 + (e_70500 * 13.0)); })), Value((num(get(i_70491, NM(108), SITE(105629))) - 4.0))}; invoke(t157133, NM(296), SITE(105630), t157134, uint32_t(2)); }); }), add(({ const Value t157136 = K_70490; ({ const Value t157137[] = {({ const Value t157138 = get(K_70490, NM(78), SITE(105631)); ({ const Value t157139[] = {Value(({ double t157140 = (num(get(i_70491, NM(77), SITE(105632))) - 14.0); (t157140 + (e_70500 * 13.0)); })), Value((num(get(i_70491, NM(108), SITE(105633))) - 4.0))}; invoke(t157138, NM(53), SITE(105634), t157139, uint32_t(2)); }); }), Value((num(get(i_70491, NM(108), SITE(105635))) - 4.0))}; invoke(t157136, NM(297), SITE(105636), t157137, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t157142 = get(K_70490, NM(181), SITE(105637)); (num(t157142) / num(({ double t157141 = (num(get(i_70491, NM(108), SITE(105638))) - 4.0); add(Value(t157141), get(K_70490, NM(285), SITE(105639))); }))); })), get(T4_70492, NM(48), SITE(105640)), Value((truthy(double(i32(e_70500) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen5_2238, undefined, t157132, uint32_t(6)); });
(void)({ const Value t157143[] = {K_70490, Q2_70501, Value(0.0), Value(5.4), ({ const Value t157144 = T4_70492; ({ const Value t157145[] = {({ Value t157146 = listed({listed({Value(204.0), Value(72.0), Value(58.0)}), listed({Value(66.0), Value(118.0), Value(160.0)}), listed({Value(226.0), Value(184.0), Value(78.0)})}); element(t157146, e_70500); })}; invoke(t157144, NM(240), SITE(105641), t157145, uint32_t(1)); }); })}; call(G.boat_2285, undefined, t157143, uint32_t(5)); });
(void)({ const Value t157147 = Q2_70501; ({ const Value t157148[] = {listed({listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.2), Value(0.9)})})}), w_70495, Value(1.3)}; invoke(t157147, NM(246), SITE(105642), t157148, uint32_t(3)); }); });
}
} }
return undefined;
}
// squarefire 78051
Value w11479(const Call& c) { Globals& G = *now_; (void)c;     Value K_70742 = c[0]; Value i_70743 = c[1]; Value T4_70744 = c[2]; 
Value P14_70745 = ({ const Value t157898[] = {K_70742, i_70743, T4_70744}; call(G.PT2_2348, undefined, t157898, uint32_t(3)); }); const Value t157899 = K_70742; needObject(t157899); Value L3_70746 = get(t157899, NM(171), SITE(106060)); Value c2_70747 = get(t157899, NM(128), SITE(106061)); Value time_70748 = get(t157899, NM(123), SITE(106062)); double t_70749 = Jmod((Jmod(num(get(get(K_70742, NM(121), SITE(106063)), NM(122), SITE(106064))), 24.0) + 24.0), 24.0); Value eve6_70750 = ({ Value t157902 = ({ const Value t157900[] = {Value(t_70749), Value(16.5), Value(18.5)}; call(G.ease_223, undefined, t157900, uint32_t(3)); }); add(t157902, Value(((t_70749 < 6.0) ? (1.0 - num(({ const Value t157901[] = {Value(t_70749), Value(0.6), Value(2.0)}; call(G.ease_223, undefined, t157901, uint32_t(3)); }))) : 0.0))); });
{ double y_70751 = 1.0;
for (; (y_70751 >= 0.0); (y_70751 = (y_70751 - 1.0))) {
{ double e_70752 = 0.0;
for (; (e_70752 < 7.0); (e_70752 = (e_70752 + 1.0))) {
{
double a2_70753 = ({ double t157905 = ((-23.0) + (e_70752 * 6.6)); (t157905 + (y_70751 * 3.0)); }); double b_70754 = (y_70751 * 1.5);
(void)({ const Value t157906 = P14_70745; ({ const Value t157907[] = {listed({listed({listed({Value(a2_70753), Value(b_70754)}), listed({Value(a2_70753), Value((b_70754 + 2.4))})}), listed({listed({Value((a2_70753 + 5.0)), Value(b_70754)}), listed({Value((a2_70753 + 5.0)), Value((b_70754 + 2.4))})})}), ({ const Value t157908 = T4_70744; ({ const Value t157909[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t157908, NM(240), SITE(106065), t157909, uint32_t(1)); }); }), Value(1.0)}; invoke(t157906, NM(246), SITE(106066), t157907, uint32_t(3)); }); });
(void)({ const Value t157910 = P14_70745; ({ const Value t157911[] = {listed({listed({Value((a2_70753 - 0.3)), Value((b_70754 + 2.3))}), listed({Value(a2_70753), Value((b_70754 + 3.0))}), listed({Value((a2_70753 + 5.0)), Value((b_70754 + 3.0))}), listed({Value((a2_70753 + 5.3)), Value((b_70754 + 2.3))})}), ({ const Value t157912 = T4_70744; ({ const Value t157913[] = {({ Value t157915 = listed({listed({Value(232.0), Value(228.0), Value(214.0)}), listed({Value(214.0), Value(158.0), Value(72.0)}), listed({Value(196.0), Value(82.0), Value(60.0)})}); element(t157915, Jmod(({ double t157914 = e_70752; (t157914 + y_70751); }), 3.0)); })}; invoke(t157912, NM(240), SITE(106067), t157913, uint32_t(1)); }); })}; invoke(t157910, NM(245), SITE(106068), t157911, uint32_t(2)); }); });
(void)({ const Value t157916 = P14_70745; ({ const Value t157917[] = {Value((a2_70753 + 0.3)), Value(b_70754), Value(4.4), Value(0.9), ({ const Value t157918 = T4_70744; ({ const Value t157919[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; invoke(t157918, NM(240), SITE(106069), t157919, uint32_t(1)); }); })}; invoke(t157916, NM(82), SITE(106070), t157917, uint32_t(5)); }); });
{ double k_70755 = 0.0;
for (; (k_70755 < 7.0); (k_70755 = (k_70755 + 1.0))) {
(void)({ const Value t157921 = P14_70745; ({ const Value t157922[] = {Value(((a2_70753 + 0.6) + (k_70755 * 0.62))), Value((b_70754 + 1.08)), Value(0.2), ({ const Value t157923 = T4_70744; ({ const Value t157924[] = {({ Value t157926 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(226.0), Value(132.0), Value(40.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(150.0), Value(159.0), Value(99.0)})}); element(t157926, Jmod(({ double t157925 = e_70752; (t157925 + double(i32(k_70755) >> (u32(2.0) & 31))); }), 4.0)); })}; invoke(t157923, NM(240), SITE(106071), t157924, uint32_t(1)); }); }), Value(false)}; invoke(t157921, NM(231), SITE(106072), t157922, uint32_t(5)); }); });
} }
if (less(get(L3_70746, NM(203), SITE(106073)), Value(0.01), 1)) {
{
(void)({ const Value t157930 = ({ const Value t157927 = K_70742; ({ const Value t157928[] = {G.WARM14_2343, Value(({ double t157929 = (0.3 * num(eve6_70750)); (t157929 * num(get(L3_70746, NM(203), SITE(106074)))); }))}; invoke(t157927, NM(233), SITE(106075), t157928, uint32_t(2)); }); }); set(c2_70747, NM(25), t157930, SITE(106076)); t157930; });
(void)({ const Value t157931 = c2_70747; ({ const Value t157932[] = {({ const Value t157933 = P14_70745; ({ const Value t157934[] = {Value(a2_70753)}; invoke(t157933, NM(83), SITE(106077), t157934, uint32_t(1)); }); }), ({ const Value t157935 = P14_70745; ({ const Value t157936[] = {Value((b_70754 + 2.3))}; invoke(t157935, NM(241), SITE(106078), t157936, uint32_t(1)); }); }), Value((5.0 * num(get(T4_70744, NM(235), SITE(106079))))), Value((2.3 * num(get(T4_70744, NM(235), SITE(106080)))))}; invoke(t157931, NM(44), SITE(106081), t157932, uint32_t(4)); }); });
}
}
}
} }
} }
if (less(eve6_70750, Value(0.05), 1)) {
{ double j_70756 = 0.0;
for (; (j_70756 < 4.0); (j_70756 = (j_70756 + 1.0))) {
{ double e_70757 = 0.0;
for (; (e_70757 < 6.0); (e_70757 = (e_70757 + 1.0))) {
{
Value u_70758 = ({ double t157939 = e_70757; f58(time_70748, 0.13, t157939, Value(6.0), Value((j_70756 * 0.1))); });
(void)({ Value t157949 = ({ const Value t157940 = P14_70745; ({ const Value t157941[] = {Value(({ double t157942 = ((-18.0) + (j_70756 * 12.0)); (t157942 + (3.0 * num(u_70758))); }))}; invoke(t157940, NM(83), SITE(106082), t157941, uint32_t(1)); }); }); Value t157950 = ({ const Value t157943 = P14_70745; ({ const Value t157944[] = {Value((2.6 + (9.0 * num(u_70758))))}; invoke(t157943, NM(241), SITE(106083), t157944, uint32_t(1)); }); }); double t157951 = ({ double t157945 = (0.6 + (2.8 * num(u_70758))); (t157945 * num(get(T4_70744, NM(235), SITE(106084)))); }); Value t157952 = ({ const Value t157946 = K_70742; ({ const Value t157947[] = {get(L3_70746, NM(274), SITE(106085)), G.WARM14_2343, Value((0.4 * num(get(L3_70746, NM(203), SITE(106086)))))}; invoke(t157946, NM(234), SITE(106087), t157947, uint32_t(3)); }); }); double t157953 = ({ double t157948 = (0.4 * num(eve6_70750)); (t157948 * (1.0 - num(u_70758))); }); f66(c2_70747, t157949, t157950, t157951, t157952, Value(t157953), Value(e_70757)); });
}
} }
} }
}
{ double e_70759 = 0.0;
for (; (e_70759 < 11.0); (e_70759 = (e_70759 + 1.0))) {
(void)({ double t157961 = ({ double t157957 = ({ double t157955 = (num(get(i_70743, NM(77), SITE(106088))) - 24.0); (t157955 + (e_70759 * 4.8)); }); (t157957 + (1.8 * std::sin(({ double t157956 = (num(time_70748) * 0.14); (t157956 + (e_70759 * 2.0)); })))); }); double t157962 = (num(get(i_70743, NM(108), SITE(106089))) - 2.0); Value t157963 = ({ Value t157958 = get(i_70743, NM(106), SITE(106090)); add(t157958, Value(e_70759)); }); double t157964 = ((std::cos(({ double t157959 = (num(time_70748) * 0.14); (t157959 + (e_70759 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f2881(K_70742, Value(t157961), Value(t157962), t157963, Value(t157964), (truthy(Jmod(e_70759, 3.0)) ? Value(({ double t157960 = (num(time_70748) * 2.4); (t157960 + e_70759); })) : ({ 0.0; undefined; }))); });
} }
if (less(get(L3_70746, NM(203), SITE(106091)), Value(0.01), 1)) {
{
(void)({ const Value t157965[] = {K_70742, P14_70745, ({ const Value t157966 = global(NM(154), SITE(106092)); ({ const Value t157967[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11480, "", 2, {}, 2))}; invoke(t157966, NM(100), SITE(106093), t157967, uint32_t(2)); }); }), G.WARM14_2343, eve6_70750, Value(2.4)}; call(G.lampRow_2289, undefined, t157965, uint32_t(6)); });
(void)({ const Value t157968[] = {K_70742, ({ const Value t157969 = P14_70745; ({ const Value t157970[] = {Value(0.0)}; invoke(t157969, NM(83), SITE(106094), t157970, uint32_t(1)); }); }), ({ const Value t157971 = P14_70745; ({ const Value t157972[] = {Value(4.0)}; invoke(t157971, NM(241), SITE(106095), t157972, uint32_t(1)); }); }), Value((27.0 * num(get(T4_70744, NM(235), SITE(106096))))), G.WARM14_2343, Value(({ double t157973 = (0.3 * num(eve6_70750)); (t157973 * num(get(L3_70746, NM(203), SITE(106097)))); }))}; call(G.glow2_2239, undefined, t157968, uint32_t(6)); });
}
}
return undefined;
}
// mesas 78657
Value w11555(const Call& c) { Globals& G = *now_; (void)c;     Value X_71211 = c[0]; Value z_71212 = c[1]; Value base10_71213 = c[2]; Value k_71214 = c[3]; Value sd_71215 = c[4]; 
Value n3_71216 = ({ const Value t159241[] = {sd_71215, k_71214, X_71211, z_71212}; call(G.roll2_2390, undefined, t159241, uint32_t(4)); }); double off3_71217 = Jmax(0.0, (num(z_71212) - 45.0)); Value low9_71218 = add(add(base10_71213, Value(({ double t159243 = (num(({ const Value t159242[] = {Value(off3_71217), Value(10.0), Value(200.0)}; call(G.ease_223, undefined, t159242, uint32_t(3)); })) * 1.8); (t159243 * (num(n3_71216) - 0.1)); }))), Value((Jmin(off3_71217, 5000.0) * 0.004)));
if (less(z_71212, Value(1200.0), 0)) {
return low9_71218;
}
Value q2_71219 = ({ Value t159246 = ({ const Value t159244[] = {sd_71215, add(k_71214, Value(300.0)), Value((num(X_71211) / ((num(z_71212) * 0.17) + 520.0)))}; call(G.noise_225, undefined, t159244, uint32_t(3)); }); add(t159246, Value((0.1 * num(({ const Value t159245[] = {sd_71215, add(k_71214, Value(310.0)), Value((num(X_71211) / ((num(z_71212) * 0.03) + 90.0)))}; call(G.noise_225, undefined, t159245, uint32_t(3)); }))))); }); double sheet10_71220 = (less(z_71212, Value(2600.0), 0) ? 120.0 : (less(z_71212, Value(5000.0), 0) ? 190.0 : (less(z_71212, Value(9000.0), 0) ? 330.0 : (less(z_71212, Value(20000.0), 0) ? 560.0 : 900.0)))); double step4_71221 = ({ double t159249 = (0.6 * num(({ const Value t159247[] = {q2_71219, Value(0.02), Value(0.3)}; call(G.ease_223, undefined, t159247, uint32_t(3)); }))); (t159249 + (0.4 * num(({ const Value t159248[] = {q2_71219, Value(0.27), Value(0.315)}; call(G.ease_223, undefined, t159248, uint32_t(3)); })))); }); Value butte_71222 = ({ const Value t159250[] = {sd_71215, add(k_71214, Value(330.0)), Value((num(X_71211) / ((num(z_71212) * 0.05) + 160.0)))}; call(G.noise_225, undefined, t159250, uint32_t(3)); }); double b2_71223 = ({ double t159253 = (0.52 * num(({ const Value t159251[] = {butte_71222, Value(0.34), Value(0.6)}; call(G.ease_223, undefined, t159251, uint32_t(3)); }))); (t159253 + (0.3 * num(({ const Value t159252[] = {butte_71222, Value(0.58), Value(0.63)}; call(G.ease_223, undefined, t159252, uint32_t(3)); })))); });
return ({ Value t159254 = add(low9_71218, Value((sheet10_71220 * Jmax(step4_71221, (b2_71223 * 0.8))))); add(t159254, Value(((step4_71221 > 0.98) ? (3.0 * num(n3_71216)) : 0.0))); });
}
// species 78870
Value w11573(const Call& c) { (void)c;     Value r_71293 = c[0]; 
return (less(r_71293, Value(0.22), 0) ? listed({TX(1972), Value(5.0), Value(11.0)}) : (less(r_71293, Value(0.4), 0) ? listed({TX(2037), Value(2.0), Value(4.6)}) : (less(r_71293, Value(0.92), 0) ? listed({TX(1742), Value(0.5), Value(1.2)}) : listed({TX(1810), Value(0.7), Value(1.6)}))));
}
// species 79543
Value w11595(const Call& c) { (void)c;     Value r_71316 = c[0]; Value d_71317 = c[1]; 
return (less(d_71317, Value(5.0), 0) ? (less(r_71316, Value(0.66), 0) ? listed({TX(8102), Value(7.0), Value(14.0)}) : (less(r_71316, Value(0.82), 0) ? listed({TX(7990), Value(3.0), Value(6.0)}) : listed({TX(88), Value(1.0), Value(2.4)}))) : (less(r_71316, Value(0.3), 0) ? listed({TX(1810), Value(0.6), Value(1.4)}) : (less(r_71316, Value(0.5), 0) ? listed({TX(8102), Value(6.0), Value(12.0)}) : (less(r_71316, Value(0.8), 0) ? listed({TX(110), Value(0.5), Value(2.0)}) : listed({TX(7990), Value(3.0), Value(5.0)})))));
}
// function 80143
Value w11640(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_71427 = c.fn->held_()[0]; const Value K_71429 = c.fn->held_()[1]; const Value S37_71426 = c.fn->held_()[2]; const Value cane2_71430 = c.fn->held_()[3]; const Value mat5_71428 = c.fn->held_()[4];   
{ double e_71431 = 0.0;
for (; (e_71431 < 3.0); (e_71431 = (e_71431 + 1.0))) {
{
double x_71432 = ((-1.7) + (e_71431 * 1.4));
(void)({ const Value t159697 = P14_71427; ({ const Value t159698[] = {listed({listed({Value((x_71432 - 0.6)), Value(0.0)}), listed({Value((x_71432 - 0.56)), Value(0.42)}), listed({Value((x_71432 - 0.28)), Value(0.72)}), listed({Value((x_71432 + 0.28)), Value(0.72)}), listed({Value((x_71432 + 0.56)), Value(0.42)}), listed({Value((x_71432 + 0.6)), Value(0.0)})}), ({ const Value t159699 = K_71429; ({ const Value t159700[] = {({ const Value t159701 = get(K_71429, NM(171), SITE(107125)); ({ const Value t159702[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t159701, NM(267), SITE(107126), t159702, uint32_t(1)); }); }), Value(0.3)}; invoke(t159699, NM(233), SITE(107127), t159700, uint32_t(2)); }); })}; invoke(t159697, NM(245), SITE(107128), t159698, uint32_t(2)); }); });
(void)({ const Value t159703 = K_71429; ({ const Value t159704[] = {TX(1028), Value((num(add(get(S37_71426, NM(83), SITE(107129)), Value(x_71432))) - 0.1)), get(S37_71426, NM(108), SITE(107130)), made(SHAPE(1742), {Value((truthy(double(i32(e_71431) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t159705 = (num(get(K_71429, NM(123), SITE(107131))) * 1.6); (t159705 + (e_71431 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t159707 = listed({TX(7968), TX(431), TX(8131)}); element(t159707, Jmod(num(({ double t159706 = e_71431; add(Value(t159706), get(S37_71426, NM(110), SITE(107132))); })), 3.0)); })})}; invoke(t159703, NM(946), SITE(107133), t159704, uint32_t(4)); }); });
(void)({ const Value t159708 = P14_71427; ({ const Value t159709[] = {({ const Value t159712 = ({ const Value t159710 = global(NM(154), SITE(107134)); ({ const Value t159711[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w11641, "", 2, {Value(x_71432)}, 2))}; invoke(t159710, NM(100), SITE(107135), t159711, uint32_t(2)); }); }); ({ const Value t159713[] = {listed({listed({listed({Value((x_71432 - 0.58)), Value(0.3)}), listed({Value((x_71432 + 0.58)), Value(0.3)})})})}; invoke(t159712, NM(386), SITE(107136), t159713, uint32_t(1)); }); }), cane2_71430, Value(1.0)}; invoke(t159708, NM(246), SITE(107137), t159709, uint32_t(3)); }); });
}
} }
(void)({ const Value t159714 = P14_71427; ({ const Value t159715[] = {Value(2.1), Value(0.0), Value(0.34), Value(0.1), ({ const Value t159716[] = {listed({Value(72.0), Value(130.0), Value(178.0)})}; call(mat5_71428, undefined, t159716, uint32_t(1)); })}; invoke(t159714, NM(82), SITE(107138), t159715, uint32_t(5)); }); });
(void)({ const Value t159717[] = {K_71429, add(get(S37_71426, NM(83), SITE(107139)), Value(2.7)), add(get(S37_71426, NM(108), SITE(107140)), Value(0.2)), Value(double(i32(num(get(S37_71426, NM(110), SITE(107141)))) & i32(4095.0))), made(SHAPE(1288), {Value((-1.0)), TX(866)})}; call(G.farmer_2282, undefined, t159717, uint32_t(5)); });
return undefined;
}
// fronts10 80272
Value w11660(const Call& c) { Globals& G = *now_; (void)c;     Value K_71488 = c[0]; Value look7_71489 = c[1]; 
Value sd_71490 = get(get(K_71488, NM(119), SITE(107227)), NM(106), SITE(107228));
if (equal(look7_71489, TX(8134))) {
{
(void)({ const Value t159826[] = {K_71488, Value(60.0), Value(4.4), Value(function(w11661, "", 3, {K_71488, sd_71490}, 2))}; call(G.each2_2426, undefined, t159826, uint32_t(4)); });
}
} else {
(void)({ const Value t159827[] = {K_71488, Value(60.0), Value(5.2), Value(function(w11662, "", 3, {K_71488, sd_71490}, 2))}; call(G.each2_2426, undefined, t159827, uint32_t(4)); });
}
(void)f2778(K_71488);
return undefined;
}
// either 81525
Value w11764(const Call& c) { (void)c;     Value K_71868 = c[0]; Value k_71869 = c[1]; 
return ({ const Value t160519 = element(({ Value t160517 = get(K_71868, NM(372), SITE(107561)); element(t160517, get(K_71868, NM(373), SITE(107562))); }), k_71869); truthy(t160519) ? t160519 : element(({ Value t160518 = get(K_71868, NM(372), SITE(107563)); element(t160518, get(K_71868, NM(375), SITE(107564))); }), k_71869); });
}
// function 82914
Value w11855(const Call& c) { (void)c;   const Value K_72641 = c.fn->held_()[0]; const Value q2_72642 = c.fn->held_()[1];  Value X_72645 = c[0]; 
return ({ const Value t163004 = get(K_72641, NM(78), SITE(109042)); ({ const Value t163005[] = {X_72645, get(q2_72642, NM(108), SITE(109043))}; invoke(t163004, NM(53), SITE(109044), t163005, uint32_t(2)); }); });
}
// flats 83043
Value w11871(const Call& c) { Globals& G = *now_; (void)c;     Value K_72746 = c[0]; Value q2_72747 = c[1]; Value T4_72748 = c[2]; 
Value z_72749 = get(q2_72747, NM(108), SITE(109254)); double m3_72750 = ({ Value t163291 = get(K_72746, NM(181), SITE(109255)); (num(t163291) / num(add(z_72749, get(K_72746, NM(285), SITE(109256))))); }); Value P14_72751 = ({ const Value t163292[] = {K_72746, ({ const Value t163293 = K_72746; ({ const Value t163294[] = {({ Value t163295 = get(q2_72747, NM(77), SITE(109257)); add(t163295, Value((3.0 * std::sin((num(get(K_72746, NM(123), SITE(109258))) * 0.04))))); }), z_72749}; invoke(t163293, NM(296), SITE(109259), t163294, uint32_t(2)); }); }), ({ const Value t163296 = K_72746; ({ const Value t163297[] = {Value(0.0), z_72749}; invoke(t163296, NM(297), SITE(109260), t163297, uint32_t(2)); }); }), Value(m3_72750), get(T4_72748, NM(239), SITE(109261))}; call(G.pen5_2238, undefined, t163292, uint32_t(5)); }); Value f3_72752 = get(T4_72748, NM(161), SITE(109262));
(void)({ const Value t163298[] = {K_72746, P14_72751, Value(0.0), Value(5.6), ({ const Value t163299[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; call(f3_72752, undefined, t163299, uint32_t(1)); }), made(SHAPE(489), {Value(0.5)})}; call(G.boat2_2463, undefined, t163298, uint32_t(6)); });
(void)({ const Value t163300 = P14_72751; ({ const Value t163301[] = {listed({listed({listed({Value((-2.2)), Value(0.6)}), listed({Value((-2.2)), Value(1.9)})}), listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.4)), Value(1.9)})}), listed({listed({Value((-2.6)), Value(1.9)}), listed({Value((-1.1)), Value(1.9)})})}), get(T4_72748, NM(239), SITE(109263)), Value(1.0)}; invoke(t163300, NM(246), SITE(109264), t163301, uint32_t(3)); }); });

(void)f11872((-1.9), 1.95, listed({Value(92.0), Value(146.0), Value(156.0)}), P14_72751, f3_72752, m3_72750);
(void)f11872(1.6, 0.55, listed({Value(222.0), Value(214.0), Value(196.0)}), P14_72751, f3_72752, m3_72750);
(void)({ const Value t163302 = P14_72751; ({ const Value t163303[] = {listed({listed({listed({Value((-1.8)), Value(3.0)}), listed({Value((-4.4)), Value((-0.2))})}), listed({listed({Value(1.8), Value(1.8)}), listed({Value(4.6), Value(3.6)}), listed({Value(7.0), Value(1.2)})})}), ({ const Value t163304 = K_72746; ({ const Value t163305[] = {get(K_72746, NM(48), SITE(109265)), Value(0.7)}; invoke(t163304, NM(233), SITE(109266), t163305, uint32_t(2)); }); }), Value(0.8)}; invoke(t163302, NM(246), SITE(109267), t163303, uint32_t(3)); }); });
return undefined;
}
// tortoise 83209
Value w11894(const Call& c) { Globals& G = *now_; (void)c;     Value K_72885 = c[0]; Value q2_72886 = c[1]; Value T4_72887 = c[2]; 
const Value t163704 = listOf(({ const Value t163703[] = {get(K_72885, NM(123), SITE(109535)), Value(0.06), Value(3.0)}; call(G.turn_2509, undefined, t163703, uint32_t(3)); })); Value at14_72888 = element(t163704, 0.0); Value dir_72889 = element(t163704, 1.0);
(void)({ const Value t163705 = K_72885; ({ const Value t163706[] = {TX(1020), add(get(q2_72886, NM(77), SITE(109536)), at14_72888), get(q2_72886, NM(108), SITE(109537)), made(SHAPE(1818), {dir_72889, TX(304), Value(1.7)})}; invoke(t163705, NM(946), SITE(109538), t163706, uint32_t(4)); }); });
return undefined;
}
// cattle 83213
Value w11895(const Call& c) { (void)c;     Value K_72890 = c[0]; Value q2_72891 = c[1]; Value T4_72892 = c[2]; 
double n3_72893 = (3.0 + double(i32((num(({ const Value t163707 = T4_72892; ({ const Value t163708[] = {Value(1.0)}; invoke(t163707, NM(126), SITE(109539), t163708, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_72894 = 0.0;
for (; (j_72894 < n3_72893); (j_72894 = (j_72894 + 1.0))) {
{
Value X_72895 = ({ Value t163713 = ({ Value t163710 = get(q2_72891, NM(77), SITE(109540)); add(t163710, Value(((j_72894 - (n3_72893 / 2.0)) * 6.0))); }); add(t163713, Value((3.0 * num(({ const Value t163711 = T4_72892; ({ const Value t163712[] = {Value((30.0 + j_72894))}; invoke(t163711, NM(126), SITE(109541), t163712, uint32_t(1)); }); }))))); }); Value z_72896 = ({ Value t163716 = get(q2_72891, NM(108), SITE(109542)); add(t163716, Value((8.0 * num(({ const Value t163714 = T4_72892; ({ const Value t163715[] = {Value((20.0 + j_72894))}; invoke(t163714, NM(126), SITE(109543), t163715, uint32_t(1)); }); }))))); });
(void)({ const Value t163717 = K_72890; ({ const Value t163718[] = {TX(451), X_72895, z_72896, made(SHAPE(1822), {Value((less(({ const Value t163719 = T4_72892; ({ const Value t163720[] = {Value((4.0 + j_72894))}; invoke(t163719, NM(126), SITE(109544), t163720, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t163721 = (num(get(K_72890, NM(123), SITE(109545))) * 0.16); (t163721 + (j_72894 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t163723 = listed({TX(953), TX(1033), TX(8325), TX(8326)}); element(t163723, double(i32(num(({ Value t163722 = get(q2_72891, NM(110), SITE(109546)); add(t163722, Value(j_72894)); }))) & i32(3.0))); }), ({ Value t163724 = get(K_72890, NM(123), SITE(109547)); add(t163724, Value(j_72894)); })})}; invoke(t163717, NM(946), SITE(109548), t163718, uint32_t(4)); }); });
if (less(({ const Value t163725 = T4_72892; ({ const Value t163726[] = {Value((40.0 + j_72894))}; invoke(t163725, NM(126), SITE(109549), t163726, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t163727 = K_72890; ({ const Value t163728[] = {TX(8057), add(X_72895, Value(1.6)), Value((num(z_72896) - 0.5)), made(SHAPE(1625), {Value(1.0), TX(8323)})}; invoke(t163727, NM(946), SITE(109550), t163728, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// harbour 83796
Value w11942(const Call& c) { Globals& G = *now_; (void)c;     Value X_73136 = c[0]; Value z_73137 = c[1]; Value base10_73138 = c[2]; Value k_73139 = c[3]; Value sd_73140 = c[4]; Value w_73141 = c[5]; Value land_73142 = c[6]; 
(void)({ const Value t164356 = land_73142; ({ const Value t164357[] = {X_73136, Value(1000000000.0), Value(0.0)}; invoke(t164356, NM(342), SITE(109960), t164357, uint32_t(3)); }); });
Value shore5_73143 = ({ const Value t164358[] = {land_73142, X_73136, Value((num(({ const Value t164359[] = {sd_73140, X_73136}; call(G.SHORE_2243, undefined, t164359, uint32_t(2)); })) - 8.0)), Value(0.0)}; call(G.ends2_2553, undefined, t164358, uint32_t(4)); }); Value n3_73144 = ({ const Value t164360[] = {sd_73140, k_73139, X_73136, z_73137}; call(G.roll3_2551, undefined, t164360, uint32_t(4)); });
if (less(z_73137, shore5_73143, 0)) {
return ({ Value t164365 = ({ const Value t164361[] = {Value((num(base10_73138) - 0.6)), ({ const Value t164362[] = {Value(Jmax(2.2, (num(base10_73138) - 3.0))), Value(1.0), ({ const Value t164363[] = {z_73137, Value(58.0), shore5_73143}; call(G.ease_223, undefined, t164363, uint32_t(3)); })}; call(G.mix3_221, undefined, t164362, uint32_t(3)); }), ({ const Value t164364[] = {z_73137, Value(40.0), Value(57.0)}; call(G.ease_223, undefined, t164364, uint32_t(3)); })}; call(G.mix3_221, undefined, t164361, uint32_t(3)); }); add(t164365, Value((0.2 * num(n3_73144)))); });
}
return Value(((less(z_73137, Value(2600.0), 1) && less(({ const Value t164366[] = {sd_73140, add(k_73139, Value(200.0)), Value((num(X_73136) / ((num(z_73137) * 0.3) + 700.0)))}; call(G.noise_225, undefined, t164366, uint32_t(3)); }), Value((-0.3)), 1)) ? (2.6 + (0.0004 * num(z_73137))) : (-8.0)));
}
// springs 83814
Value w11946(const Call& c) { Globals& G = *now_; (void)c;     Value X_73157 = c[0]; Value z_73158 = c[1]; Value base10_73159 = c[2]; Value k_73160 = c[3]; Value sd_73161 = c[4]; 
double up6_73162 = Jmax(0.0, (num(base10_73159) - 5.5)); Value n3_73163 = ({ const Value t164379[] = {sd_73161, k_73160, X_73157, z_73158}; call(G.roll3_2551, undefined, t164379, uint32_t(4)); });
if (less(z_73158, Value(58.0), 0)) {
return Value(((G.RUN_2566 + up6_73162) + 0.45));
}
if (less(z_73158, Value(82.0), 0)) {
return Value(((G.RUN_2566 + up6_73162) - 1.6));
}
return Value(({ double t164383 = ({ double t164382 = ({ double t164381 = ((G.RUN_2566 + up6_73162) + 1.1); (t164381 + ({ double t164380 = (Jmin((num(z_73158) - 82.0), 900.0) * 0.008); (t164380 * num(add(Value(1.0), n3_73163))); })); }); (t164382 + (1.2 * num(n3_73163))); }); (t164383 + (less(z_73158, Value(1500.0), 1) ? (6.0 * num(add(Value(1.0), n3_73163))) : 0.0)); }));
}
// function 84390
Value w11956(const Call& c) { (void)c;     Value x_73214 = c[0]; 
return listed({x_73214, Value(3.0)});
}
// function 84522
Value w11968(const Call& c) { (void)c;   const double X_73310 = num(c.fn->held_()[0]);  Value __73320 = c[0]; Value e_73321 = c[1]; 
return listed({listed({Value((X_73310 - 0.9)), Value((num(e_73321) * 3.0))}), listed({Value((X_73310 + 0.9)), Value(((num(e_73321) * 3.0) + 3.0))})});
}
// glassboats 84981
Value w12006(const Call& c) { Globals& G = *now_; (void)c;     Value K_73618 = c[0]; Value i_73619 = c[1]; Value T4_73620 = c[2]; 
Value P14_73621 = ({ const Value t165836[] = {K_73618, ({ const Value t165837 = K_73618; ({ const Value t165838[] = {get(i_73619, NM(77), SITE(110738)), Value(90.0)}; invoke(t165837, NM(296), SITE(110739), t165838, uint32_t(2)); }); }), ({ const Value t165839 = K_73618; ({ const Value t165840[] = {({ const Value t165841 = get(K_73618, NM(78), SITE(110740)); ({ const Value t165842[] = {get(i_73619, NM(77), SITE(110741)), Value(90.0)}; invoke(t165841, NM(53), SITE(110742), t165842, uint32_t(2)); }); }), Value(90.0)}; invoke(t165839, NM(297), SITE(110743), t165840, uint32_t(2)); }); }), Value(({ Value t165843 = get(K_73618, NM(181), SITE(110744)); (num(t165843) / num(add(Value(90.0), get(K_73618, NM(285), SITE(110745))))); })), get(T4_73620, NM(48), SITE(110746))}; call(G.pen5_2238, undefined, t165836, uint32_t(5)); }); const Value t165844 = T4_73620; needObject(t165844); Value mat5_73622 = get(t165844, NM(240), SITE(110747)); Value r_73623 = get(t165844, NM(126), SITE(110748));
(void)({ const Value t165845[] = {K_73618, P14_73621, Value((-22.0)), Value(0.0), Value(7.0), Value(3.0), ({ const Value t165846[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_73622, undefined, t165846, uint32_t(1)); }), ({ const Value t165847[] = {listed({Value(88.0), Value(130.0), Value(104.0)})}; call(mat5_73622, undefined, t165847, uint32_t(1)); }), Value(double(i32(num(get(i_73619, NM(106), SITE(110749)))) & i32(1023.0)))}; call(G.cabin_2579, undefined, t165845, uint32_t(9)); });
(void)({ const Value t165848 = P14_73621; ({ const Value t165849[] = {TX(8359), Value((-18.5)), Value(3.3), Value(0.55), ({ const Value t165850[] = {listed({Value(60.0), Value(82.0), Value(72.0)})}; call(mat5_73622, undefined, t165850, uint32_t(1)); })}; invoke(t165848, NM(37), SITE(110750), t165849, uint32_t(5)); }); });
for (Walk t165851(listed({Value((-28.0)), Value((-10.0)), Value(14.0), Value(24.0)})); t165851.next();) { Value x_73624 = t165851.now();
(void)({ double t165854 = (13.0 + (5.0 * num(({ const Value t165852[] = {add(x_73624, Value(40.0))}; call(r_73623, undefined, t165852, uint32_t(1)); })))); double t165855 = double(i32(num(add(get(i_73619, NM(106), SITE(110751)), x_73624))) & i32(1023.0)); Value t165856 = ({ const Value t165853[] = {(truthy(double(i32(num(x_73624)) & i32(4.0))) ? G.OAK_2537 : G.LEAF2_2536)}; call(mat5_73622, undefined, t165853, uint32_t(1)); }); f2910(K_73618, P14_73621, x_73624, Value(t165854), Value(t165855), t165856, (truthy(double(i32(num(x_73624)) & i32(4.0))) ? TX(2050) : TX(2059))); });
}
{ double e_73625 = 0.0;
for (; (e_73625 < 2.0); (e_73625 = (e_73625 + 1.0))) {
{
double z_73626 = (70.0 - (e_73625 * 6.0)); const Value t165862 = listOf(({ const Value t165858[] = {({ Value t165861 = ({ Value t165860 = get(K_73618, NM(123), SITE(110752)); add(t165860, Value((num(({ const Value t165859[] = {Value(e_73625)}; call(r_73623, undefined, t165859, uint32_t(1)); })) * 80.0))); }); add(t165861, Value((e_73625 * 50.0))); }), Value(1.0), Value(26.0)}; call(G.turn_2509, undefined, t165858, uint32_t(3)); })); Value u_73627 = element(t165862, 0.0); Value dir_73628 = element(t165862, 1.0); Value X_73629 = ({ Value t165863 = add(get(i_73619, NM(77), SITE(110753)), u_73627); add(t165863, Value((e_73625 * 6.0))); }); Value Q2_73630 = ({ const Value t165864[] = {K_73618, ({ const Value t165865 = K_73618; ({ const Value t165866[] = {X_73629, Value(z_73626)}; invoke(t165865, NM(296), SITE(110754), t165866, uint32_t(2)); }); }), ({ const Value t165867 = K_73618; ({ const Value t165868[] = {({ const Value t165869[] = {K_73618, X_73629}; call(G.levOf_2569, undefined, t165869, uint32_t(2)); }), Value(z_73626)}; invoke(t165867, NM(297), SITE(110755), t165868, uint32_t(2)); }); }), Value(({ Value t165870 = get(K_73618, NM(181), SITE(110756)); (num(t165870) / num(add(Value(z_73626), get(K_73618, NM(285), SITE(110757))))); })), get(T4_73620, NM(48), SITE(110758)), dir_73628}; call(G.pen5_2238, undefined, t165864, uint32_t(6)); }); Value q2_73631 = ({ const Value t165871[] = {({ Value t165872 = listed({listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(176.0), Value(84.0), Value(70.0)})}); element(t165872, e_73625); })}; call(mat5_73622, undefined, t165871, uint32_t(1)); });
(void)({ const Value t165873 = Q2_73630; ({ const Value t165874[] = {listed({listed({Value((-7.4)), Value(0.0)}), listed({Value((-8.0)), Value(1.0)}), listed({Value(7.4), Value(1.1)}), listed({Value(9.0), Value(1.2), Value(8.0), Value(0.1)})}), ({ const Value t165875[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_73622, undefined, t165875, uint32_t(1)); })}; invoke(t165873, NM(481), SITE(110759), t165874, uint32_t(2)); }); });
(void)({ const Value t165876 = Q2_73630; ({ const Value t165877[] = {Value((-7.4)), Value(0.5), Value(15.0), Value(0.3), q2_73631, Value(false)}; invoke(t165876, NM(82), SITE(110760), t165877, uint32_t(6)); }); });
{ double k_73632 = 0.0;
for (; (k_73632 < 7.0); (k_73632 = (k_73632 + 1.0))) {
(void)({ const Value t165879[] = {K_73618, Q2_73630, Value(((-5.6) + (k_73632 * 1.7))), Value(0.95), ({ const Value t165880[] = {({ Value t165882 = G.SHADE_2472; element(t165882, Jmod(num(({ double t165881 = k_73632; add(Value(t165881), get(i_73619, NM(106), SITE(110761))); })), 6.0)); })}; call(mat5_73622, undefined, t165880, uint32_t(1)); }), ({ const Value t165883[] = {({ Value t165884 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t165884, Jmod(k_73632, 3.0)); })}; call(mat5_73622, undefined, t165883, uint32_t(1)); })}; call(G.body_2550, undefined, t165879, uint32_t(6)); });
} }
(void)({ const Value t165885 = Q2_73630; ({ const Value t165886[] = {({ const Value t165887[] = {Q2_73630, Value((-7.0)), Value(6.6), Value(4.0), Value(1.0), Value(3.0)}; call(G.rows__2580, undefined, t165887, uint32_t(6)); }), ({ const Value t165888[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_73622, undefined, t165888, uint32_t(1)); }), Value(1.4)}; invoke(t165885, NM(246), SITE(110762), t165886, uint32_t(3)); }); });
(void)({ const Value t165889 = Q2_73630; ({ const Value t165890[] = {listed({listed({Value((-7.8)), Value(2.9)}), listed({Value((-7.0)), Value(3.4)}), listed({Value(6.8), Value(3.4)}), listed({Value(7.6), Value(2.9)})}), q2_73631}; invoke(t165889, NM(245), SITE(110763), t165890, uint32_t(2)); }); });
(void)({ const Value t165891 = Q2_73630; ({ const Value t165892[] = {listed({({ const Value t165893 = global(NM(154), SITE(110764)); ({ const Value t165894[] = {made(SHAPE(11), {Value(24.0)}), Value(function(w12007, "", 2, {}, 2))}; invoke(t165893, NM(100), SITE(110765), t165894, uint32_t(2)); }); })}), ({ const Value t165895[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_73622, undefined, t165895, uint32_t(1)); }), Value(1.0)}; invoke(t165891, NM(246), SITE(110766), t165892, uint32_t(3)); }); });
(void)({ const Value t165896[] = {K_73618, Q2_73630, listed({listed({Value((-6.0)), Value(2.7)}), listed({Value(6.0), Value(2.7)})}), G.WARM16_2533, Value(1.0), Value(2.0)}; call(G.lampRow_2289, undefined, t165896, uint32_t(6)); });
}
} }
return undefined;
}
// fair2 86008
Value w12122(const Call& c) { (void)c;     Value K_74318 = c[0]; 
return Value((less(get(get(K_74318, NM(120), SITE(111906)), NM(103), SITE(111907)), Value(0.2), 0) && less(get(get(K_74318, NM(171), SITE(111908)), NM(352), SITE(111909)), Value((-6.0)), 1)));
}
// ends3 87184
Value w12210(const Call& c) { (void)c;     Value q2_74531 = c[0]; 
return (less(get(q2_74531, NM(84), SITE(112148)), Value(0.0), 1) ? listed({Value(0.0), Value(1.0)}) : (less(get(q2_74531, NM(84), SITE(112147)), Value(0.0), 0) ? listed({Value(1.0), Value(0.0)}) : listed({Value(1.0), Value(1.0)})));
}
// underAt 87472
Value w12229(const Call& c) { Globals& G = *now_; (void)c;     Value w_74595 = c[0]; Value s2_74596 = c[1]; 
Value t_74597 = get(({ const Value t168440[] = {w_74595, s2_74596}; call(G.chapter_2661, undefined, t168440, uint32_t(2)); }), NM(1290), SITE(112252));
return (truthy(({ const Value t168442 = ({ const Value t168441 = t_74597; !truthy(t168441) ? t168441 : Value(less(s2_74596, get(t_74597, NM(77), SITE(112253)), 3)); }); !truthy(t168442) ? t168442 : Value(less(s2_74596, get(t_74597, NM(75), SITE(112254)), 2)); })) ? t_74597 : null);
}
// r 87757
Value f12264(double i_74761, Value sd_74759) { Globals& G = *now_; 
return ({ const Value t168719[] = {sd_74759, Value(61.0), Value(i_74761)}; call(G.hash_224, undefined, t168719, uint32_t(3)); });
}
// r 87897
Value f12285(double q2_74875, Value sd_74868, Box* i_74870) { Globals& G = *now_; 
return ({ const Value t168926[] = {sd_74868, Value((9.0 + q2_74875)), i_74870->v}; call(G.hash_224, undefined, t168926, uint32_t(3)); });
}
// market 88266
Value w12324(const Call& c) { (void)c;     Value r_75138 = c[0]; 
return Value((8.6 + (5.0 * num(r_75138))));
}
// crates 88593
Value w12371(const Call& c) { (void)c;     Value E2_75313 = c[0]; 
(void)({ const Value t169957 = E2_75313; ({ const Value t169958[] = {TX(2138), Value(0.0), Value(0.0), Value(3.4), Value(1.5), Value(double(i32(num(get(E2_75313, NM(110), SITE(113008)))) & i32(3.0)))}; invoke(t169957, NM(448), SITE(113009), t169958, uint32_t(6)); }); });
if (less(get(E2_75313, NM(923), SITE(113010)), Value(0.3), 1)) {
(void)({ const Value t169959 = E2_75313; ({ const Value t169960[] = {Value(1.0), Value(1.9), made(SHAPE(1852), {TX(919), TX(928), Value((-1.0)), TX(6564), Value(0.0)})}; invoke(t169959, NM(909), SITE(113011), t169960, uint32_t(3)); }); });
}
return undefined;
}
// function 91800
Value w12533(const Call& c) { (void)c;   const Value x_75863 = c.fn->held_()[0]; const double w_75864 = num(c.fn->held_()[1]);  Value __75866 = c[0]; Value e_75867 = c[1]; 
return listed({listed({Value((num(x_75863) - w_75864)), Value((0.6 + (num(e_75867) * 0.6)))}), listed({add(x_75863, Value(w_75864)), Value((0.6 + (num(e_75867) * 0.6)))})});
}
// bigdig 93202
Value w12622(const Call& c) { Globals& G = *now_; (void)c;     Value K_76413 = c[0]; Value i_76414 = c[1]; Value T4_76415 = c[2]; 
Value P14_76416 = ({ const Value t172775[] = {K_76413, i_76414, T4_76415}; call(G.begin2_2897, undefined, t172775, uint32_t(3)); }); Value mat5_76417 = ({ const Value t172776[] = {K_76413, T4_76415}; call(G.matOf_2914, undefined, t172776, uint32_t(2)); }); const Value t172777 = K_76413; needObject(t172777); Value c2_76418 = get(t172777, NM(128), SITE(114712)); Value time_76419 = get(t172777, NM(123), SITE(114713)); Value body3_76420 = ({ const Value t172778[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(mat5_76417, undefined, t172778, uint32_t(1)); });
(void)({ const Value t172779 = P14_76416; ({ const Value t172780[] = {listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-46.0)), Value(22.0), Value((-30.0)), Value(0.0)})}), ({ const Value t172781[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; call(mat5_76417, undefined, t172781, uint32_t(1)); })}; invoke(t172779, NM(481), SITE(114714), t172780, uint32_t(2)); }); });
(void)({ const Value t172782 = P14_76416; ({ const Value t172783[] = {listed({listed({listed({Value((-46.0)), Value(13.0)}), listed({Value(8.0), Value(18.0)})}), listed({listed({Value((-45.0)), Value(11.6)}), listed({Value(8.0), Value(16.4)})})}), null, Value(1.2)}; invoke(t172782, NM(246), SITE(114715), t172783, uint32_t(3)); }); });
(void)({ const Value t172784 = P14_76416; ({ const Value t172785[] = {listed({listed({listed({Value(8.0), Value(18.0)}), listed({Value(16.0), Value(34.0)}), listed({Value(44.0), Value(16.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value((-14.0)), Value(22.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value(16.0), Value(12.0)})})}), null, Value(1.0)}; invoke(t172784, NM(246), SITE(114716), t172785, uint32_t(3)); }); });
(void)({ const Value t172786 = P14_76416; ({ const Value t172787[] = {listed({listed({Value(4.0), Value(6.0)}), listed({Value(2.0), Value(18.0)}), listed({Value(24.0), Value(18.0)}), listed({Value(26.0), Value(6.0)})}), body3_76420}; invoke(t172786, NM(245), SITE(114717), t172787, uint32_t(2)); }); });
(void)({ const Value t172788 = P14_76416; ({ const Value t172789[] = {Value(8.0), Value(12.0), Value(5.0), Value(3.6), ({ const Value t172790[] = {K_76413, Value(0.4)}; call(G.pane3_2237, undefined, t172790, uint32_t(2)); })}; invoke(t172788, NM(82), SITE(114718), t172789, uint32_t(5)); }); });
(void)({ const Value t172791 = P14_76416; ({ const Value t172792[] = {Value((-2.0)), Value(0.0), Value(32.0), Value(5.0), ({ const Value t172793[] = {listed({Value(92.0), Value(94.0), Value(98.0)})}; call(mat5_76417, undefined, t172793, uint32_t(1)); })}; invoke(t172791, NM(82), SITE(114719), t172792, uint32_t(5)); }); });
{ double e_76425 = 0.0;
for (; (e_76425 < 6.0); (e_76425 = (e_76425 + 1.0))) {
(void)({ const Value t172795 = P14_76416; ({ const Value t172796[] = {Value((1.0 + (e_76425 * 5.2))), Value(2.4), Value(1.8), ({ const Value t172797[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_76417, undefined, t172797, uint32_t(1)); }), Value(true)}; invoke(t172795, NM(231), SITE(114720), t172796, uint32_t(5)); }); });
} }
(void)({ const Value t172798 = P14_76416; ({ const Value t172799[] = {listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(14.6)}), listed({Value(44.0), Value(17.0)}), listed({Value(24.0), Value(18.0)})}), body3_76420}; invoke(t172798, NM(245), SITE(114721), t172799, uint32_t(2)); }); });
double cx_76421 = 48.0; double cy_76422 = 14.0; double R3_76423 = 10.0;
(void)({ const Value t172800 = P14_76416; ({ const Value t172801[] = {Value(cx_76421), Value(cy_76422), Value(R3_76423), null, Value(true)}; invoke(t172800, NM(231), SITE(114722), t172801, uint32_t(5)); }); });
(void)({ const Value t172802 = P14_76416; ({ const Value t172803[] = {Value(cx_76421), Value(cy_76422), Value((R3_76423 * 0.72)), null, Value(true)}; invoke(t172802, NM(231), SITE(114723), t172803, uint32_t(5)); }); });
double a0_76424 = (num(time_76419) * 0.22);
(void)({ const Value t172804 = P14_76416; ({ const Value t172805[] = {({ const Value t172806 = global(NM(154), SITE(114724)); ({ const Value t172807[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w12623, "", 2, {Value(a0_76424), Value(cx_76421), Value(cy_76422), Value(R3_76423)}, 2))}; invoke(t172806, NM(100), SITE(114725), t172807, uint32_t(2)); }); }), null, Value(1.0)}; invoke(t172804, NM(246), SITE(114726), t172805, uint32_t(3)); }); });
(void)({ const Value t172808 = body3_76420; set(c2_76418, NM(25), t172808, SITE(114727)); t172808; });
{ double e_76429 = 0.0;
for (; (e_76429 < 12.0); (e_76429 = (e_76429 + 1.0))) {
{
double a2_76430 = (a0_76424 + (({ double t172810 = e_76429; (t172810 * G.TAU52_2885); }) / 12.0)); Value x_76431 = ({ const Value t172811 = P14_76416; ({ const Value t172812[] = {Value((cx_76421 + ((std::cos(a2_76430) * R3_76423) * 1.06)))}; invoke(t172811, NM(83), SITE(114728), t172812, uint32_t(1)); }); }); Value y_76432 = ({ const Value t172813 = P14_76416; ({ const Value t172814[] = {Value((cy_76422 + ((std::sin(a2_76430) * R3_76423) * 1.06)))}; invoke(t172813, NM(241), SITE(114729), t172814, uint32_t(1)); }); });
(void)({ const Value t172815 = c2_76418; ({ const Value t172816[] = {Value((num(x_76431) - (1.1 * num(get(P14_76416, NM(235), SITE(114730)))))), Value((num(y_76432) - (1.1 * num(get(P14_76416, NM(235), SITE(114731)))))), Value((2.2 * num(get(P14_76416, NM(235), SITE(114732))))), Value((2.2 * num(get(P14_76416, NM(235), SITE(114733)))))}; invoke(t172815, NM(44), SITE(114734), t172816, uint32_t(4)); }); });
}
} }
(void)({ const Value t172817[] = {K_76413, P14_76416, Value(16.0), Value(35.0)}; call(G.blinker_2915, undefined, t172817, uint32_t(4)); });
(void)({ const Value t172818 = P14_76416; ({ const Value t172819[] = {listed({listed({Value(52.0), Value(0.0)}), listed({Value(60.0), Value(6.0), Value(78.0), Value(0.0)})}), ({ const Value t172820[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; call(mat5_76417, undefined, t172820, uint32_t(1)); })}; invoke(t172818, NM(481), SITE(114735), t172819, uint32_t(2)); }); });
return undefined;
}
// function 95481
Value w12799(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77365 = c.fn->held_()[0]; const Value P14_77366 = c.fn->held_()[1]; const Value G16_77369 = c.fn->held_()[2]; const double n3_77371 = num(c.fn->held_()[3]); const Value X_77370 = c.fn->held_()[4]; const Value r_77367 = c.fn->held_()[5];   
return ({ const Value t174557[] = {K_77365, P14_77366, Value(0.0), Value((num(G16_77369) * 0.48)), Value((n3_77371 + 1.0)), X_77370, made(SHAPE(1901), {Value((7.0 + double(i32((num(({ const Value t174558[] = {Value(3.0)}; call(r_77367, undefined, t174558, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_3040, undefined, t174557, uint32_t(7)); });
}
// greenhouses 97148
Value w12855(const Call& c) { Globals& G = *now_; (void)c;     Value K_77705 = c[0]; Value i_77706 = c[1]; Value T4_77707 = c[2]; 
Value P14_77708 = ({ const Value t175234[] = {K_77705, T4_77707}; call(G.at6_3069, undefined, t175234, uint32_t(2)); }); Value f3_77709 = ({ const Value t175235[] = {K_77705}; call(G.near6_2235, undefined, t175235, uint32_t(1)); }); double n3_77710 = (4.0 + double(i32((num(({ const Value t175236 = T4_77707; ({ const Value t175237[] = {Value(1.0)}; invoke(t175236, NM(126), SITE(115988), t175237, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double e_77711 = 0.0;
for (; (e_77711 < n3_77710); (e_77711 = (e_77711 + 1.0))) {
{
double a2_77712 = ((e_77711 - (n3_77710 / 2.0)) * 7.4); double on13_77713 = ({ Value t175242 = ({ const Value t175239[] = {K_77705}; call(G.eve3_2962, undefined, t175239, uint32_t(1)); }); (num(t175242) * (less(({ const Value t175240 = T4_77707; ({ const Value t175241[] = {Value((10.0 + e_77711))}; invoke(t175240, NM(126), SITE(115989), t175241, uint32_t(1)); }); }), Value(0.4), 0) ? 0.8 : 0.0)); });
(void)({ const Value t175243 = P14_77708; ({ const Value t175244[] = {listed({listed({Value(a2_77712), Value(0.0)}), listed({Value(a2_77712), Value(2.0), Value((a2_77712 + 0.8)), Value(2.8)}), listed({Value((a2_77712 + 3.3)), Value(4.6), Value((a2_77712 + 5.8)), Value(2.8)}), listed({Value((a2_77712 + 6.6)), Value(2.0), Value((a2_77712 + 6.6)), Value(0.0)})}), ({ const Value t175245 = K_77705; ({ const Value t175246[] = {({ const Value t175247 = K_77705; ({ const Value t175248[] = {({ const Value t175249 = K_77705; ({ const Value t175250[] = {({ const Value t175251 = get(K_77705, NM(171), SITE(115990)); ({ const Value t175252[] = {listed({Value(206.0), Value(216.0), Value(214.0)})}; invoke(t175251, NM(267), SITE(115991), t175252, uint32_t(1)); }); }), get(get(K_77705, NM(171), SITE(115992)), NM(274), SITE(115993)), Value(0.3)}; invoke(t175249, NM(234), SITE(115994), t175250, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(on13_77713)}; invoke(t175247, NM(234), SITE(115995), t175248, uint32_t(3)); }); }), Value(0.92)}; invoke(t175245, NM(233), SITE(115996), t175246, uint32_t(2)); }); })}; invoke(t175243, NM(481), SITE(115997), t175244, uint32_t(2)); }); });
(void)({ const Value t175253 = P14_77708; ({ const Value t175254[] = {listed({listed({listed({Value((a2_77712 + 3.3)), Value(0.0)}), listed({Value((a2_77712 + 3.3)), Value(3.7)})}), listed({listed({Value((a2_77712 + 0.4)), Value(2.0)}), listed({Value((a2_77712 + 6.2)), Value(2.0)})})}), ({ const Value t175255[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(f3_77709, undefined, t175255, uint32_t(1)); }), Value(0.8)}; invoke(t175253, NM(246), SITE(115998), t175254, uint32_t(3)); }); });
(void)({ const Value t175256 = P14_77708; ({ const Value t175257[] = {Value((a2_77712 + 2.3)), Value(0.0), Value(2.0), Value(2.0), ({ const Value t175258[] = {listed({Value(188.0), Value(198.0), Value(196.0)})}; call(f3_77709, undefined, t175258, uint32_t(1)); })}; invoke(t175256, NM(82), SITE(115999), t175257, uint32_t(5)); }); });
}
} }
(void)f3593(K_77705, P14_77708, (((-n3_77710) * 3.7) - 2.0), 2.8, listed({Value(226.0), Value(62.0), Value(70.0)}), TX(8574), undefined);
(void)f3593(K_77705, P14_77708, (((-n3_77710) * 3.7) - 3.4), 2.8, listed({Value(250.0), Value(246.0), Value(236.0)}), TX(8575), undefined);
return undefined;
}
// waterwheel 97620
Value w12898(const Call& c) { Globals& G = *now_; (void)c;     Value K_78055 = c[0]; Value i_78056 = c[1]; Value T4_78057 = c[2]; 
Value P14_78058 = ({ const Value t176324[] = {K_78055, T4_78057}; call(G.at6_3069, undefined, t176324, uint32_t(2)); }); Value f3_78059 = ({ const Value t176325[] = {K_78055}; call(G.near6_2235, undefined, t176325, uint32_t(1)); }); const Value t176326 = K_78055; needObject(t176326); Value c2_78060 = get(t176326, NM(128), SITE(116536)); Value a2_78061 = ({ const Value t176327 = K_78055; ({ const Value t176328[] = {add(TX(7985), ({ const Value t176329[] = {get(i_78056, NM(106), SITE(116537)), Value(9.0)}; call(G.mod2_3016, undefined, t176329, uint32_t(2)); })), Value(0.5)}; invoke(t176327, NM(363), SITE(116538), t176328, uint32_t(2)); }); }); double R3_78062 = 2.6;
(void)({ const Value t176330 = P14_78058; ({ const Value t176331[] = {Value((-6.0)), Value(0.0), Value(6.0), Value(3.0), ({ const Value t176332[] = {listed({Value(128.0), Value(102.0), Value(78.0)})}; call(f3_78059, undefined, t176332, uint32_t(1)); })}; invoke(t176330, NM(82), SITE(116539), t176331, uint32_t(5)); }); });
(void)({ const Value t176333 = P14_78058; ({ const Value t176334[] = {Value((-5.2)), Value(0.0), Value(1.4), Value(2.1), ({ const Value t176335[] = {listed({Value(84.0), Value(64.0), Value(50.0)})}; call(f3_78059, undefined, t176335, uint32_t(1)); })}; invoke(t176333, NM(82), SITE(116540), t176334, uint32_t(5)); }); });
(void)({ const Value t176336[] = {K_78055, P14_78058, Value((-3.0)), Value(1.0), Value(2.0), Value(1.1), ({ const Value t176337[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_78059, undefined, t176337, uint32_t(1)); }), get(i_78056, NM(106), SITE(116541))}; call(G.lattice2_3062, undefined, t176336, uint32_t(8)); });
(void)({ const Value t176338[] = {K_78055, P14_78058, Value((-3.0)), Value(6.0), Value(2.9), Value(3.6), ({ const Value t176339[] = {G.THATCH2_3084}; call(f3_78059, undefined, t176339, uint32_t(1)); }), made(SHAPE(1907), {Value(0.9), Value(1.0)})}; call(G.roof2_2971, undefined, t176338, uint32_t(8)); });
(void)({ const Value t176340 = P14_78058; ({ const Value t176341[] = {listed({listed({listed({Value(0.0), Value(5.0)}), listed({Value(9.0), Value(5.6)})})}), ({ const Value t176342[] = {listed({Value(120.0), Value(94.0), Value(70.0)})}; call(f3_78059, undefined, t176342, uint32_t(1)); }), Value(Jmax(2.0, (0.4 * num(get(P14_78058, NM(235), SITE(116542))))))}; invoke(t176340, NM(246), SITE(116543), t176341, uint32_t(3)); }); });
(void)({ const Value t176344 = ({ const Value t176343[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_78059, undefined, t176343, uint32_t(1)); }); set(c2_78060, NM(158), t176344, SITE(116544)); t176344; });
(void)({ const double t176345 = Jmax(1.4, (0.26 * num(get(P14_78058, NM(235), SITE(116545))))); set(c2_78060, NM(162), Value(t176345), SITE(116546)); t176345; });
(void)({ const Value t176346 = c2_78060; invoke(t176346, NM(159), SITE(116547), nullptr, uint32_t(0)); });
(void)({ const Value t176347 = c2_78060; ({ const Value t176348[] = {({ const Value t176349 = P14_78058; ({ const Value t176350[] = {Value(2.8)}; invoke(t176349, NM(83), SITE(116548), t176350, uint32_t(1)); }); }), ({ const Value t176351 = P14_78058; ({ const Value t176352[] = {Value(2.5)}; invoke(t176351, NM(241), SITE(116549), t176352, uint32_t(1)); }); }), Value((R3_78062 * num(get(P14_78058, NM(235), SITE(116550))))), Value(0.0), Value(G.TAU53_2941)}; invoke(t176347, NM(175), SITE(116551), t176348, uint32_t(5)); }); });
(void)({ const Value t176353 = c2_78060; ({ const Value t176354[] = {({ const Value t176355 = P14_78058; ({ const Value t176356[] = {Value((2.8 + (R3_78062 * 0.8)))}; invoke(t176355, NM(83), SITE(116552), t176356, uint32_t(1)); }); }), ({ const Value t176357 = P14_78058; ({ const Value t176358[] = {Value(2.5)}; invoke(t176357, NM(241), SITE(116553), t176358, uint32_t(1)); }); })}; invoke(t176353, NM(166), SITE(116554), t176354, uint32_t(2)); }); });
(void)({ const Value t176359 = c2_78060; ({ const Value t176360[] = {({ const Value t176361 = P14_78058; ({ const Value t176362[] = {Value(2.8)}; invoke(t176361, NM(83), SITE(116555), t176362, uint32_t(1)); }); }), ({ const Value t176363 = P14_78058; ({ const Value t176364[] = {Value(2.5)}; invoke(t176363, NM(241), SITE(116556), t176364, uint32_t(1)); }); }), Value(((R3_78062 * 0.8) * num(get(P14_78058, NM(235), SITE(116557))))), Value(0.0), Value(G.TAU53_2941)}; invoke(t176359, NM(175), SITE(116558), t176360, uint32_t(5)); }); });
(void)({ const Value t176365 = c2_78060; invoke(t176365, NM(163), SITE(116559), nullptr, uint32_t(0)); });
(void)({ const Value t176366 = P14_78058; ({ const Value t176367[] = {({ const Value t176368 = global(NM(154), SITE(116560)); ({ const Value t176369[] = {made(SHAPE(11), {Value(10.0)}), Value(function(w12899, "", 2, {a2_78061, Value(R3_78062)}, 2))}; invoke(t176368, NM(100), SITE(116561), t176369, uint32_t(2)); }); }), ({ const Value t176370[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_78059, undefined, t176370, uint32_t(1)); }), Value(Jmax(1.0, (0.15 * num(get(P14_78058, NM(235), SITE(116562))))))}; invoke(t176366, NM(246), SITE(116563), t176367, uint32_t(3)); }); });
{
Value wet7_78065 = ({ const Value t176371 = K_78055; ({ const Value t176372[] = {({ const Value t176373 = get(K_78055, NM(171), SITE(116564)); ({ const Value t176374[] = {listed({Value(206.0), Value(222.0), Value(230.0)})}; invoke(t176373, NM(267), SITE(116565), t176374, uint32_t(1)); }); }), Value(0.62)}; invoke(t176371, NM(233), SITE(116566), t176372, uint32_t(2)); }); }); Value l_78066 = Value(array());
{ double e_78067 = 0.0;
for (; (e_78067 < 14.0); (e_78067 = (e_78067 + 1.0))) {
{
Value u_78068 = ({ Value t176376 = get(K_78055, NM(123), SITE(116567)); double t176377 = e_78067; f58(t176376, 0.5, t176377, Value(14.0), get(i_78056, NM(106), SITE(116568))); }); double g_78069 = ((-1.25) + (2.5 * num(u_78068))); double r_78070 = (R3_78062 * (1.06 + (0.1 * num(({ const Value t176378[] = {Value(e_78067), Value(3.0)}; call(G.hash_224, undefined, t176378, uint32_t(2)); }))))); double x_78071 = (2.8 + (std::cos(g_78069) * r_78070)); double y_78072 = Jmax(0.2, (2.5 - (std::sin(g_78069) * r_78070)));
(void)({ const Value t176379 = l_78066; ({ const Value t176380[] = {listed({listed({Value(x_78071), Value(y_78072)}), listed({Value((x_78071 + 0.02)), Value(Jmax(0.1, (y_78072 - 0.34)))})})}; invoke(t176379, NM(2), SITE(116569), t176380, uint32_t(1)); }); });
}
} }
(void)({ const Value t176381 = P14_78058; ({ const Value t176382[] = {l_78066, wet7_78065, Value(Jmax(1.0, (0.07 * num(get(P14_78058, NM(235), SITE(116570))))))}; invoke(t176381, NM(246), SITE(116571), t176382, uint32_t(3)); }); });
(void)({ const Value t176383 = P14_78058; ({ const Value t176384[] = {listed({listed({Value(0.4), Value(5.15)}), listed({Value(2.6), Value(5.3), Value(3.4), Value(5.1)})}), null, wet7_78065}; invoke(t176383, NM(481), SITE(116572), t176384, uint32_t(3)); }); });
(void)({ const Value t176385 = P14_78058; ({ const Value t176386[] = {listed({listed({listed({Value(0.2), Value(5.0)}), listed({Value(0.2), Value(0.0)})}), listed({listed({Value(8.8), Value(5.5)}), listed({Value(8.8), Value(0.0)})})}), ({ const Value t176387[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_78059, undefined, t176387, uint32_t(1)); }), Value(1.3)}; invoke(t176385, NM(246), SITE(116573), t176386, uint32_t(3)); }); });
}
(void)({ const Value t176388 = P14_78058; ({ const Value t176389[] = {listed({listed({Value((-1.0)), Value(0.2)}), listed({Value(9.0), Value(0.2)}), listed({Value(10.0), Value((-0.8))}), listed({Value((-1.0)), Value((-0.8))})}), ({ const Value t176390 = K_78055; ({ const Value t176391[] = {({ const Value t176392 = K_78055; ({ const Value t176393[] = {get(get(K_78055, NM(171), SITE(116574)), NM(274), SITE(116575)), ({ const Value t176394 = get(K_78055, NM(171), SITE(116576)); ({ const Value t176395[] = {listed({Value(90.0), Value(120.0), Value(130.0)})}; invoke(t176394, NM(267), SITE(116577), t176395, uint32_t(1)); }); }), Value(0.4)}; invoke(t176392, NM(234), SITE(116578), t176393, uint32_t(3)); }); }), Value(0.9)}; invoke(t176390, NM(233), SITE(116579), t176391, uint32_t(2)); }); }), Value(false)}; invoke(t176388, NM(245), SITE(116580), t176389, uint32_t(3)); }); });
(void)({ const Value t176396[] = {K_78055, P14_78058, Value((-1.2)), Value(10.0), Value((-0.8)), get(i_78056, NM(106), SITE(116581)), Value(9.0)}; call(G.rim_3092, undefined, t176396, uint32_t(7)); });
(void)({ const Value t176397[] = {K_78055, P14_78058, Value(11.4), Value(6.0), TX(2293), ({ const Value t176398[] = {get(i_78056, NM(106), SITE(116582)), Value(6.0)}; call(G.mod2_3016, undefined, t176398, uint32_t(2)); })}; call(G.grow2_3003, undefined, t176397, uint32_t(6)); });
return undefined;
}
// dogwalk 98341
Value w12970(const Call& c) { Globals& G = *now_; (void)c;     Value K_78497 = c[0]; Value q2_78498 = c[1]; Value T4_78499 = c[2]; 
(void)({ const Value t177515[] = {K_78497, get(q2_78498, NM(77), SITE(117150)), get(q2_78498, NM(108), SITE(117151)), get(q2_78498, NM(110), SITE(117152)), Value(46.0), Value(1.1), Value(object()), Value(function(w12971, "", 3, {K_78497, q2_78498, T4_78499}, 2))}; call(G.goes_3073, undefined, t177515, uint32_t(8)); });
return undefined;
}
// inside 100414
Value w13146(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79431 = c[0]; Value o_79432 = c[1]; 
double u_79433 = ((num(s2_79431) - num(get(self, NM(98), SITE(118531)))) / 50.0); double i_79434 = std::floor(u_79433); double t_79435 = (u_79433 - i_79434); Value get_79436 = Value(function(w13147, "get", 1, {self}, 2)); Value a2_79437 = ({ const Value t179956[] = {Value(i_79434)}; call(get_79436, undefined, t179956, uint32_t(1)); }); Value b_79438 = ({ const Value t179957[] = {Value((i_79434 + 1.0))}; call(get_79436, undefined, t179957, uint32_t(1)); });
(void)({ const Value t179960 = ({ Value t179959 = element(a2_79437, 0.0); add(t179959, Value((({ Value t179958 = element(b_79438, 0.0); (num(t179958) - num(element(a2_79437, 0.0))); }) * t_79435))); }); set(o_79432, NM(3082), t179960, SITE(118532)); t179960; });
(void)({ const Value t179963 = ({ Value t179962 = element(a2_79437, 1.0); add(t179962, Value((({ Value t179961 = element(b_79438, 1.0); (num(t179961) - num(element(a2_79437, 1.0))); }) * t_79435))); }); set(o_79432, NM(1411), t179963, SITE(118533)); t179963; });
return o_79432;
}
// function 100512
Value w13160(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K_79487 = c[0]; 
(void)({ const Value t180043 = ({ const Value t180042[] = {get(self, NM(4), SITE(118609))}; call(G.heavenOf_1438, undefined, t180042, uint32_t(1)); }); ({ const Value t180044[] = {K_79487}; invoke(t180043, NM(1188), SITE(118610), t180044, uint32_t(1)); }); });
return Value(1.0);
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
// near10 102280
Value w13274(const Call& c) { Globals& G = *now_; (void)c;     Value w_80096 = c[0]; Value X_80097 = c[1]; 
if (truthy(get(w_80096, NM(92), SITE(119255)))) {
return G.NONE4_3272;
}
Value m3_80098 = ({ const Value t180889 = G.M5_3273; ({ const Value t180890[] = {w_80096}; invoke(t180889, NM(176), SITE(119256), t180890, uint32_t(1)); }); });
if (!truthy(m3_80098)) {
(void)({ const Value t180891 = G.M5_3273; ({ const Value t180892[] = {w_80096, (m3_80098 = construct(global(NM(396), SITE(119257)), nullptr, uint32_t(0)))}; invoke(t180891, NM(179), SITE(119258), t180892, uint32_t(2)); }); });
}
double k_80099 = std::floor((num(X_80097) / G.CELL11_3270));
Value l_80100 = ({ const Value t180893 = m3_80098; ({ const Value t180894[] = {Value(k_80099)}; invoke(t180893, NM(176), SITE(119259), t180894, uint32_t(1)); }); });
if (!truthy(l_80100)) {
{
if (less(get(m3_80098, NM(177), SITE(119260)), Value(400.0), 1)) {
(void)({ const Value t180895 = m3_80098; invoke(t180895, NM(178), SITE(119261), nullptr, uint32_t(0)); });
}
(void)({ const Value t180896 = m3_80098; ({ const Value t180897[] = {Value(k_80099), (l_80100 = ({ const Value t180898 = w_80096; ({ const Value t180899[] = {Value(({ double t180900 = (k_80099 * G.CELL11_3270); (t180900 - G.REACH6_3271); })), Value(({ double t180901 = ((k_80099 + 1.0) * G.CELL11_3270); (t180901 + G.REACH6_3271); })), TX(56)}; invoke(t180898, NM(74), SITE(119262), t180899, uint32_t(3)); }); }))}; invoke(t180896, NM(179), SITE(119263), t180897, uint32_t(2)); }); });
}
}
return l_80100;
}
// build 103800
Value w13404(const Call& c) { Globals& G = *now_; (void)c;     Value K_80959 = c[0]; Value X_80960 = c[1]; Value near13_80961 = c[2]; Value s2_80962 = c[3]; 
Value n3_80963 = get(K_80959, NM(115), SITE(120022));
if (equal(n3_80963, Value((less(s2_80962, Value(0.0), 0) ? 1.0 : (-1.0))))) {
{
(void)({ const Value t182537 = K_80959; ({ const Value t182538[] = {add(X_80960, Value(8.0)), Value(7.0)}; invoke(t182537, NM(53), SITE(120023), t182538, uint32_t(2)); }); });
(void)({ const Value t182539 = K_80959; ({ const Value t182540[] = {add(X_80960, Value(2.0)), add(X_80960, Value(15.0)), Value(7.0), Value(14.0), Value(0.0), Value(3.0), Value(2.9), get(G.C2_3305, NM(621), SITE(120024)), listed({Value(92.0), Value(84.0), Value(78.0)}), Value(1.0)}; invoke(t182539, NM(253), SITE(120025), t182540, uint32_t(10)); }); });
(void)({ const Value t182541 = K_80959; ({ const Value t182542[] = {add(X_80960, Value(2.0)), add(X_80960, Value(15.0)), Value(0.0), Value(0.8), Value(6.96), ({ const Value t182543[] = {get(G.C2_3305, NM(3103), SITE(120026)), Value(0.84)}; call(G.dim6_3304, undefined, t182543, uint32_t(2)); })}; invoke(t182541, NM(341), SITE(120027), t182542, uint32_t(6)); }); });
{ double i_80964 = 0.0;
for (; (i_80964 < 3.0); (i_80964 = (i_80964 + 1.0))) {
{
(void)({ const Value t182545 = K_80959; ({ const Value t182546[] = {({ Value t182547 = add(X_80960, Value(3.0)); add(t182547, Value((i_80964 * 4.0))); }), ({ Value t182548 = add(X_80960, Value(4.3)); add(t182548, Value((i_80964 * 4.0))); }), Value(1.3), Value(2.4), Value(6.95), get(G.C2_3305, NM(266), SITE(120028))}; invoke(t182545, NM(341), SITE(120029), t182546, uint32_t(6)); }); });
(void)({ const Value t182549 = K_80959; ({ const Value t182550[] = {({ Value t182551 = add(X_80960, Value(2.9)); add(t182551, Value((i_80964 * 4.0))); }), ({ Value t182552 = add(X_80960, Value(4.4)); add(t182552, Value((i_80964 * 4.0))); }), Value(1.1), Value(1.3), Value(6.8), listed({Value(142.0), Value(62.0), Value(50.0)})}; invoke(t182549, NM(341), SITE(120030), t182550, uint32_t(6)); }); });
for (Walk t182553(listed({Value((-0.5)), Value(1.35)})); t182553.next();) { Value e_80965 = t182553.now();
(void)({ const Value t182554 = K_80959; ({ const Value t182555[] = {add(({ Value t182556 = add(X_80960, Value(3.0)); add(t182556, Value((i_80964 * 4.0))); }), e_80965), add(({ Value t182557 = add(X_80960, Value(3.45)); add(t182557, Value((i_80964 * 4.0))); }), e_80965), Value(1.25), Value(2.45), Value(6.93), listed({Value(84.0), Value(98.0), Value(74.0)})}; invoke(t182554, NM(341), SITE(120031), t182555, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t182558 = K_80959; ({ const Value t182559[] = {add(X_80960, Value(5.2)), add(X_80960, Value(6.3)), Value(0.0), Value(2.2), Value(6.94), ({ const Value t182560[] = {get(G.C2_3305, NM(621), SITE(120032)), Value(0.6)}; call(G.dim6_3304, undefined, t182560, uint32_t(2)); })}; invoke(t182558, NM(341), SITE(120033), t182559, uint32_t(6)); }); });
(void)({ const Value t182561 = K_80959; ({ const Value t182562[] = {add(X_80960, Value(2.2)), add(X_80960, Value(14.8)), Value(2.72), Value(2.78), Value(6.2), get(G.C2_3305, NM(257), SITE(120034)), Value(2.0)}; invoke(t182561, NM(341), SITE(120035), t182562, uint32_t(7)); }); });
(void)({ const Value t182563 = get(K_80959, NM(258), SITE(120036)); ({ const Value t182564[] = {made(SHAPE(1942), {add(X_80960, Value(8.0)), Value(6.4), Value(2.7), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.4), Value(1.0)})}; invoke(t182563, NM(2), SITE(120037), t182564, uint32_t(1)); }); });
{ double i_80966 = 0.0;
for (; (i_80966 < 3.0); (i_80966 = (i_80966 + 1.0))) {
{
(void)({ const Value t182566 = K_80959; ({ const Value t182567[] = {({ Value t182568 = add(X_80960, Value(4.0)); add(t182568, Value((i_80966 * 4.0))); }), Value(4.4)}; invoke(t182566, NM(53), SITE(120038), t182567, uint32_t(2)); }); });
(void)({ const Value t182569 = K_80959; ({ const Value t182570[] = {({ Value t182571 = add(X_80960, Value(3.0)); add(t182571, Value((i_80966 * 4.0))); }), ({ Value t182572 = add(X_80960, Value(5.2)); add(t182572, Value((i_80966 * 4.0))); }), Value(4.2), Value(5.0), Value(0.68), Value(0.76), get(G.C2_3305, NM(621), SITE(120039))}; invoke(t182569, NM(82), SITE(120040), t182570, uint32_t(7)); }); });
(void)({ const Value t182573 = K_80959; ({ const Value t182574[] = {({ Value t182575 = add(X_80960, Value(3.3)); add(t182575, Value((i_80966 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3305, NM(621), SITE(120041))}; invoke(t182573, NM(460), SITE(120042), t182574, uint32_t(6)); }); });
(void)({ const Value t182576 = K_80959; ({ const Value t182577[] = {({ Value t182578 = add(X_80960, Value(4.9)); add(t182578, Value((i_80966 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3305, NM(621), SITE(120043))}; invoke(t182576, NM(460), SITE(120044), t182577, uint32_t(6)); }); });
(void)({ const Value t182579 = K_80959; ({ const Value t182580[] = {({ Value t182581 = add(X_80960, Value(3.5)); add(t182581, Value((i_80966 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t182579, NM(1658), SITE(120045), t182580, uint32_t(4)); }); });
(void)({ const Value t182582 = K_80959; ({ const Value t182583[] = {({ Value t182584 = add(X_80960, Value(4.5)); add(t182584, Value((i_80966 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t182582, NM(1658), SITE(120046), t182583, uint32_t(4)); }); });
}
} }
(void)({ const Value t182585 = K_80959; ({ const Value t182586[] = {X_80960, add(X_80960, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t182585, NM(1688), SITE(120047), t182586, uint32_t(4)); }); });
}
} else {
if (equal(n3_80963, Value((less(s2_80962, Value(0.0), 0) ? 3.0 : 5.0)))) {
{
(void)({ const Value t182587 = K_80959; ({ const Value t182588[] = {add(X_80960, Value(10.0)), Value(16.0)}; invoke(t182587, NM(53), SITE(120048), t182588, uint32_t(2)); }); });
(void)({ const Value t182589 = K_80959; ({ const Value t182590[] = {X_80960, add(X_80960, Value(20.0)), Value(16.0), Value(30.0), Value(0.0), Value(4.6), Value(2.6), listed({Value(150.0), Value(146.0), Value(134.0)}), listed({Value(120.0), Value(78.0), Value(62.0)}), Value(0.6)}; invoke(t182589, NM(253), SITE(120049), t182590, uint32_t(10)); }); });
(void)({ const Value t182591 = K_80959; ({ const Value t182592[] = {add(X_80960, Value(2.0)), add(X_80960, Value(18.0)), Value(0.0), Value(4.0), Value(15.95), listed({Value(66.0), Value(68.0), Value(68.0)})}; invoke(t182591, NM(341), SITE(120050), t182592, uint32_t(6)); }); });
{ double i_80967 = 0.0;
for (; (i_80967 < 4.0); (i_80967 = (i_80967 + 1.0))) {
(void)({ const Value t182594 = K_80959; ({ const Value t182595[] = {({ Value t182596 = add(X_80960, Value(2.0)); add(t182596, Value((i_80967 * 1.4))); }), ({ Value t182597 = add(X_80960, Value(3.3)); add(t182597, Value((i_80967 * 1.4))); }), Value(0.0), Value(4.0), Value(15.92), listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t182594, NM(341), SITE(120051), t182595, uint32_t(6)); }); });
} }
(void)f3818(K_80959, add(X_80960, Value(1.0)), 9.0);
(void)({ const Value t182598 = K_80959; ({ const Value t182599[] = {X_80960, add(X_80960, Value(25.0)), Value(0.8), Value(0.9)}; invoke(t182598, NM(1688), SITE(120052), t182599, uint32_t(4)); }); });
}
} else {
(void)({ const Value t182600[] = {K_80959, X_80960, near13_80961, s2_80962, made(SHAPE(1948), {Value(1.0), Value(1.0)})}; call(G.fields_6587, undefined, t182600, uint32_t(5)); });
}
}
if (((Jmod(num(n3_80963), 4.0) == 2.0) && less(near13_80961, Value(0.6), 0))) {
(void)f3818(K_80959, add(X_80960, Value(6.0)), 9.0);
}
if ((Jmod(num(n3_80963), 2.0) == 0.0)) {
(void)({ const Value t182601 = K_80959; ({ const Value t182602[] = {Value((num(X_80960) - 2.6)), Value(3.0)}; invoke(t182601, NM(3108), SITE(120053), t182602, uint32_t(2)); }); });
}
if ((Jmod(num(n3_80963), 3.0) == 0.0)) {
(void)({ const Value t182603 = K_80959; ({ const Value t182604[] = {add(X_80960, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t182605 = K_80959; ({ const Value t182606[] = {listed({get(G.C2_3305, NM(1097), SITE(120054)), get(G.C2_3305, NM(332), SITE(120055)), get(G.C2_3305, NM(1538), SITE(120056))})}; invoke(t182605, NM(919), SITE(120057), t182606, uint32_t(1)); }); }), get(G.C2_3305, NM(332), SITE(120058))}; invoke(t182603, NM(3109), SITE(120059), t182604, uint32_t(5)); }); });
}
return undefined;
}
// up 103883
Value w13407(const Call& c) { (void)c;     Value X_80976 = c[0]; 
return (less(X_80976, Value(60.0), 0) ? TX(8749) : TX(8750));
}
// function 104244
Value w13429(const Call& c) { (void)c;   const Value K_81041 = c.fn->held_()[0]; const Value SHEET3_81049 = c.fn->held_()[1]; const Value CHAIR_81052 = c.fn->held_()[2];  Value a2_81097 = c[0]; 
(void)({ const Value t183344 = K_81041; ({ const Value t183345[] = {a2_81097, Value(3.6), Value(4.0), Value(3.0), ({ const Value t183346 = K_81041; ({ const Value t183347[] = {SHEET3_81049}; invoke(t183346, NM(919), SITE(120436), t183347, uint32_t(1)); }); })}; invoke(t183344, NM(1166), SITE(120437), t183345, uint32_t(5)); }); });
{ double i_81098 = 0.0;
for (; (i_81098 < 4.0); (i_81098 = (i_81098 + 1.0))) {
(void)({ const Value t183349 = K_81041; ({ const Value t183350[] = {({ Value t183351 = add(a2_81097, Value(0.5)); add(t183351, Value((i_81098 * 0.95))); }), Value((4.0 + (0.5 * num(({ const Value t183352 = K_81041; invoke(t183352, NM(126), SITE(120438), nullptr, uint32_t(0)); }))))), ({ const Value t183353 = K_81041; ({ const Value t183354[] = {CHAIR_81052}; invoke(t183353, NM(919), SITE(120439), t183354, uint32_t(1)); }); })}; invoke(t183349, NM(538), SITE(120440), t183350, uint32_t(3)); }); });
} }
return undefined;
}
// function 104248
Value w13430(const Call& c) { (void)c;   const Value K_81041 = c.fn->held_()[0]; const Value SHEET3_81049 = c.fn->held_()[1];  Value a2_81099 = c[0]; 
return ({ const Value t183355 = K_81041; ({ const Value t183356[] = {a2_81099, Value(3.2), ({ const Value t183357 = K_81041; ({ const Value t183358[] = {SHEET3_81049}; invoke(t183357, NM(919), SITE(120441), t183358, uint32_t(1)); }); })}; invoke(t183355, NM(1554), SITE(120442), t183356, uint32_t(3)); }); });
}
// fix 105625
Value w13496(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_81378 = c[0]; Value pick7_81379 = c[1]; 
Value q2_81380 = ({ const Value t184014 = get(self, NM(1610), SITE(120869)); ({ const Value t184015[] = {add(add(TX(2396), name_81378), pick7_81379)}; invoke(t184014, NM(176), SITE(120870), t184015, uint32_t(1)); }); });
if (truthy(({ const Value t184016 = q2_81380; !truthy(t184016) ? t184016 : Value(!truthy(get(q2_81380, NM(1215), SITE(120871)))); }))) {
{
(void)({ const bool t184017 = true; set(q2_81380, NM(1215), Value(t184017), SITE(120872)); t184017; });
(void)({ const double t184019 = ({ const double t184018 = (num(get(self, NM(299), SITE(120873))) / 0.97); set(q2_81380, NM(182), Value(t184018), SITE(120874)); t184018; }); set(q2_81380, NM(4), Value(t184019), SITE(120875)); t184019; });
}
}
return q2_81380;
}
// now4 105654
Value f13499(Value q2_81422, Value sc_81404) { 
return ({ const Value t184184 = sc_81404; ({ const Value t184185[] = {q2_81422}; invoke(t184184, NM(939), SITE(120986), t184185, uint32_t(1)); }); });
}
// over 105807
Value w13527(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_81547 = c[0]; Value s2_81548 = c[1]; Value z_81549 = c[2]; 
double q2_81550 = 0.0;
for (Walk t184313(get(M7_81547, NM(76), SITE(121115))); t184313.next();) { Value h4_81551 = t184313.now();
{
double d_81552 = (({ double t184314 = (num(s2_81548) - num(get(h4_81551, NM(95), SITE(121116)))); Jmin(t184314, (num(get(h4_81551, NM(96), SITE(121117))) - num(s2_81548))); }) + 18.0);
if (((d_81552 <= 0.0) || less(z_81549, add(get(h4_81551, NM(127), SITE(121118)), Value(60.0)), 1))) {
continue;
}
double u_81553 = Jmin(1.0, (num(z_81549) / num(get(h4_81551, NM(127), SITE(121119))))); double arch4_81554 = (equal(get(h4_81551, NM(56), SITE(121120)), TX(2107)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_81553) * u_81553)))) : (1.0 - ((0.28 * u_81553) * u_81553)));
(void)(q2_81550 = ({ double t184316 = q2_81550; Jmax(t184316, ((5.0 + (({ double t184315 = (num(get(h4_81551, NM(428), SITE(121121))) * arch4_81554); (t184315 * (1.0 - std::exp(((-d_81552) / (equal(get(h4_81551, NM(56), SITE(121122)), TX(2107)) ? 46.0 : 62.0))))); }) * 1.17)) + 16.0)); }));
}
}
return Value(q2_81550);
}
// function 106158
Value w13603(const Call& c) { (void)c;   const Value hits2_81977 = c.fn->held_()[0];  Value what_81978 = c[0]; Value e_81979 = c[1]; 
if ((!equal(what_81978, TX(2108)) && !equal(what_81978, TX(178)))) {
(void)({ const Value t184986 = hits2_81977; ({ const Value t184987[] = {listed({what_81978, e_81979})}; invoke(t184986, NM(2), SITE(121473), t184987, uint32_t(1)); }); });
}
return undefined;
}
// ro 106194
Value f13617(Value f3_82033) { 
return add(get(f3_82033, NM(1677), SITE(121517)), Value(1.55));
}
Value w13617(const Call& c) { (void)c;  return Value(f13617(c[0])); }
// function 106453
Value w13693(const Call& c) { (void)c;   const Value o_82417 = c.fn->held_()[0];  Value f3_82422 = c[0]; 
return add(({ const Value t185566[] = {f3_82422}; call(o_82417, undefined, t185566, uint32_t(1)); }), Value(3.0));
}
// function 106540
Value w13725(const Call& c) { (void)c;   const Value h4_82559 = c.fn->held_()[0];  Value s2_82581 = c[0]; 
return Value((less(s2_82581, add(get(h4_82559, NM(95), SITE(121941)), Value(18.0)), 1) && less(s2_82581, Value((num(get(h4_82559, NM(96), SITE(121942))) - 18.0)), 0)));
}
// span5 106975
Value w13790(const Call& c) { Globals& G = *now_; (void)c;     Value p_82922 = c[0]; Value y_82923 = c[1]; 
double a2_82924 = 1000000000.0; double b_82925 = (-1000000000.0);
{ double i_82926 = 0.0; double j_82927 = (num(lengthOf(p_82922, SITE(122487))) - 1.0);
for (; ({ double t186253 = i_82926; less(Value(t186253), lengthOf(p_82922, SITE(122488)), 0); }); (void)(j_82927 = ({ const double t186251 = i_82926; i_82926 = (t186251 + 1.0); t186251; }))) {
{
const Value t186254 = listOf(element(p_82922, j_82927)); Value x02_82928 = element(t186254, 0.0); Value y02_82929 = element(t186254, 1.0); const Value t186255 = listOf(element(p_82922, i_82926)); Value x12_82930 = element(t186255, 0.0); Value y12_82931 = element(t186255, 1.0);
if (equal(y02_82929, y12_82931)) {
{
if (less(({ const Value t186256[] = {Value((num(y02_82929) - num(y_82923)))}; call(G.abs10_3401, undefined, t186256, uint32_t(1)); }), Value(0.01), 0)) {
{
(void)(a2_82924 = Jmin(Jmin(a2_82924, num(x02_82928)), num(x12_82930)));
(void)(b_82925 = Jmax(Jmax(b_82925, num(x02_82928)), num(x12_82930)));
}
}
continue;
}
}
double t_82932 = ({ double t186257 = (num(y_82923) - num(y02_82929)); (t186257 / (num(y12_82931) - num(y02_82929))); });
if (((t_82932 < 0.0) || (t_82932 > 1.0))) {
continue;
}
Value x_82933 = add(x02_82928, Value(((num(x12_82930) - num(x02_82928)) * t_82932)));
(void)(a2_82924 = Jmin(a2_82924, num(x_82933)));
(void)(b_82925 = Jmax(b_82925, num(x_82933)));
}
} }
return (({ double t186258 = a2_82924; (t186258 > b_82925); }) ? null : listed({Value(a2_82924), Value(b_82925)}));
}
// data 107494
Value w13814(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t186439[] = {get(self, NM(96), SITE(122623)), Value(0.0), Value((num(get(self, NM(115), SITE(122624))) * 32.0))}; construct(global(NM(1137), SITE(122625)), t186439, uint32_t(3)); });
}
// function 108042
Value w13830(const Call& c) { (void)c;     Value s2_83069 = c[0]; 
return get(s2_83069, NM(1725), SITE(122701));
}
// wall 108356
Value w13855(const Call& c) { Globals& G = *now_; (void)c;      
return G.wall2_6638;
}
// rnd2 108613
Value w13871(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.seed_3463 = ({ double t186603 = G.seed_3463; double(i32(t186603) ^ i32(double(int32_t(u32(G.seed_3463) << (u32(13.0) & 31))))); }));
(void)(G.seed_3463 = ({ double t186604 = G.seed_3463; double(i32(t186604) ^ i32(double(u32(G.seed_3463) >> (u32(17.0) & 31)))); }));
(void)(G.seed_3463 = ({ double t186605 = G.seed_3463; double(i32(t186605) ^ i32(double(int32_t(u32(G.seed_3463) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.seed_3463) >> (u32(0.0) & 31)) / 4294967296.0));
}
// h4 108650
double f13875(double k_83126, Value n3_83123) { 
double s2_83127 = (std::sin(((num(n3_83123) * 12.9898) + (k_83126 * 78.233))) * 43758.5453);
return (s2_83127 - std::floor(s2_83127));
}
// line8 110704
Value w13992(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value T4_83625 = c.fn->held_()[0]; const Value w_83624 = c.fn->held_()[1]; const Value ox_83628 = c.fn->held_()[2]; const Value oy_83629 = c.fn->held_()[3]; const Value oz_83630 = c.fn->held_()[4]; const Value stops2_83641 = c.fn->held_()[5]; const Value tun_83638 = c.fn->held_()[6];  Value s2_83669 = c[0]; 
Value p_83670 = ({ const Value t188175 = T4_83625; ({ const Value t188176[] = {s2_83669, Value(object())}; invoke(t188175, NM(53), SITE(124028), t188176, uint32_t(2)); }); }); Value q2_83671 = ({ const Value t188177 = w_83624; ({ const Value t188178[] = {s2_83669}; invoke(t188177, NM(116), SITE(124029), t188178, uint32_t(1)); }); });
return ({ Obj* t188179 = object(13); t188179->put(NM(77), s2_83669); copyInto(t188179, ({ const Value t188180 = T4_83625; ({ const Value t188181[] = {s2_83669, Value(object())}; invoke(t188180, NM(981), SITE(124030), t188181, uint32_t(2)); }); })); t188179->put(NM(7), Value((num(get(p_83670, NM(7), SITE(124031))) - num(ox_83628)))); t188179->put(NM(8), Value((num(get(p_83670, NM(8), SITE(124032))) - num(oy_83629)))); t188179->put(NM(108), Value((num(get(p_83670, NM(108), SITE(124033))) - num(oz_83630)))); t188179->put(NM(128), Value(std::cos(num(get(p_83670, NM(95), SITE(124034)))))); t188179->put(NM(115), Value(std::sin(num(get(p_83670, NM(95), SITE(124035)))))); t188179->put(NM(200), get(p_83670, NM(8), SITE(124036))); t188179->put(NM(554), q2_83671); t188179->put(NM(1664), Value((num(({ const Value t188182[] = {q2_83671}; call(G.farOf_238, undefined, t188182, uint32_t(1)); })) - 30.0))); t188179->put(NM(1665), ({ double t188187 = (30.0 - num(({ const Value t188183[] = {q2_83671}; call(G.nearOf_237, undefined, t188183, uint32_t(1)); }))); add(Value(t188187), (truthy(f13990(s2_83669, stops2_83641)) ? ({ const Value t188184 = self; ({ const Value t188185[] = {f13990(s2_83669, stops2_83641), s2_83669, Value((30.0 - num(({ const Value t188186[] = {q2_83671}; call(G.nearOf_237, undefined, t188186, uint32_t(1)); }))))}; invoke(t188184, NM(1414), SITE(124037), t188185, uint32_t(3)); }); }) : Value(0.0))); })); t188179->put(NM(1677), Value((30.0 - num(({ const Value t188188[] = {q2_83671}; call(G.nearOf_237, undefined, t188188, uint32_t(1)); }))))); t188179->put(NM(1780), f13986(s2_83669, tun_83638)); Value{t188179}; });
}
// below 111049
Value w14064(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83948 = c[0]; Value o_83949 = c[1]; 
Value e_83950 = (less(o_83949, Value(0.0), 0) ? get(p_83948, NM(1664), SITE(124386)) : get(p_83948, NM(1665), SITE(124387))); double q2_83951 = std::fabs(num(o_83949));
if (truthy(({ const Value t188479 = ({ const Value t188477 = ({ const Value t188475 = ({ const Value t188474 = get(self, NM(325), SITE(124388)); truthy(t188474) ? t188474 : Value(less(Value(q2_83951), e_83950, 2)); }); truthy(t188475) ? t188475 : get(p_83948, NM(1780), SITE(124389)); }); truthy(t188477) ? t188477 : Value(({ Value t188476 = get(p_83948, NM(77), SITE(124390)); equal(t188476, ({ 0.0; undefined; })); })); }); truthy(t188479) ? t188479 : ({ const Value t188478[] = {get(self, NM(4), SITE(124391)), get(p_83948, NM(77), SITE(124392))}; call(G.at8_3282, undefined, t188478, uint32_t(2)); }); }))) {
return Value(0.0);
}
return ({ const Value t188480[] = {Value(({ Value t188483 = ({ const Value t188481 = self; ({ const Value t188482[] = {p_83948, Value((less(o_83949, Value(0.0), 0) ? (-1.0) : 1.0)), Value(q2_83951), get(p_83948, NM(77), SITE(124393))}; invoke(t188481, NM(1166), SITE(124394), t188482, uint32_t(4)); }); }); (num(t188483) - num(get(p_83948, NM(200), SITE(124395)))); })), Value((-14.0)), Value(0.0)}; call(G.clamp4_220, undefined, t188480, uint32_t(3)); });
}
// function 111205
Value w14093(const Call& c) { (void)c;     Value i_84126 = c[0]; 
return Value(equal(get(i_84126, NM(56), SITE(124695)), TX(56)));
}
// W8 111290
Value f14113(Value X_84223, double k_84224, Value side7_84122) { 
return listed({Value(Jmod(num(X_84223), 4000.0)), Value((num(side7_84122) * (3.0 + (3.4 * k_84224))))});
}
// plant 111297
Value w14114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_84225 = c[0]; Value S03_84226 = c[1]; const Value t189001 = c[2]; needObject(t189001); Value tun_84227 = get(t189001, NM(1780), SITE(124753)); Value bri_84228 = get(t189001, NM(2858), SITE(124754)); Value town2_84229 = get(t189001, NM(99), SITE(124755)); Value stops2_84230 = get(t189001, NM(2799), SITE(124756)); 
Value w_84231 = get(self, NM(4), SITE(124757)); Value st4_84232 = get(self, NM(121), SITE(124758)); Value all6_84233 = ({ const Value t189003 = out10_84225; Value t189002 = get(t189003, NM(270), SITE(124759)); if (!truthy(t189002)) { t189002 = Value(array()); set(t189003, NM(270), t189002, SITE(124760)); } t189002; }); Value S110_84234 = add(S03_84226, Value(100.0)); Value Z6_84235 = listed({Value(53.0), Value(68.0), Value(95.0), Value(150.0), Value(260.0), Value(480.0)}); Value S37_84236 = listed({Value(9.0), Value(9.0), Value(8.0), Value(9.0), Value(11.0), Value(15.0)}); Value n0_84237 = listed({Value(11.0), Value(10.0), Value(9.0), Value(8.0), Value(7.0), Value(6.0)}); Value land_84238 = get(st4_84232, NM(78), SITE(124761));
if (!truthy(land_84238)) {
return undefined;
}
Value w2_84239 = get(st4_84232, NM(4), SITE(124762)); Value ch2_84240 = ({ const Value t189004 = w2_84239; ({ const Value t189005[] = {add(S03_84226, Value(50.0))}; invoke(t189004, NM(87), SITE(124763), t189005, uint32_t(1)); }); }); Value RGN_84242 = Value(function(w14116, "RGN", 1, {w_84231, self}, 2));
Value domes2_84243 = ({ const Value t189011 = ({ Value t189007; t189007 = ({ const Value t189010 = ({ const Value t189008 = get(self, NM(325), SITE(124764)); if (t189008.none()) goto L189006; ({ const Value t189009[] = {S03_84226, S110_84234}; invoke(t189008, NM(197), SITE(124765), t189009, uint32_t(2)); }); }); if (t189010.none()) goto L189006; get(t189010, NM(3132), SITE(124766)); }); L189006: t189007; }); truthy(t189011) ? t189011 : Value(array()); }); Value rl2_84244 = ({ const Value t189016 = ({ Value t189013; t189013 = ({ const Value t189014 = get(self, NM(1067), SITE(124767)); if (t189014.none()) goto L189012; ({ const Value t189015[] = {S03_84226, S110_84234}; invoke(t189014, NM(197), SITE(124768), t189015, uint32_t(2)); }); }); L189012: t189013; }); truthy(t189016) ? t189016 : Value(array()); });
for (Walk t189017(listed({Value((-1.0)), Value(1.0)})); t189017.next();) { Value side7_84251 = t189017.now();
{ double r_84252 = 0.0;
for (; (r_84252 < 5.0); (r_84252 = (r_84252 + 1.0))) {
{
Value n3_84253 = element(n0_84237, r_84252); Value z_84254 = element(Z6_84235, r_84252); Value slot_84255 = element(S37_84236, r_84252);
Value g_84256 = ({ const Value t189019 = st4_84232; ({ const Value t189020[] = {n3_84253, add(S03_84226, Value(50.0))}; invoke(t189019, NM(3190), SITE(124769), t189020, uint32_t(2)); }); });
if (!truthy(g_84256)) {
continue;
}
{ double i_84257 = std::ceil((num(S03_84226) / num(slot_84255)));
for (; less(Value((i_84257 * num(slot_84255))), S110_84234, 0); (i_84257 = (i_84257 + 1.0))) {
{ double e_84258 = 0.0;
for (; (e_84258 < 3.0); (e_84258 = (e_84258 + 1.0))) {
{
Value thick_84259 = ({ const Value t189023[] = {Value(((num(({ const Value t189024[] = {Value(f14115(i_84257, slot_84255))}; call(RGN_84242, undefined, t189024, uint32_t(1)); })) - 0.35) * 2.2))}; call(G.clamp4_220, undefined, t189023, uint32_t(1)); }); bool more7_84260 = (e_84258 > 0.0);
if ((more7_84260 && less(({ const Value t189025[] = {get(w_84231, NM(106), SITE(124770)), Value(36.0), Value(i_84257), Value(({ double t189027 = ({ double t189026 = r_84252; (t189026 + (7.0 * e_84258)); }); (t189027 + (less(side7_84251, Value(0.0), 1) ? 50.0 : 0.0)); }))}; call(G.hash_224, undefined, t189025, uint32_t(4)); }), thick_84259, 1))) {
continue;
}
double X02_84261 = ((i_84257 + 0.3) * num(slot_84255)); double mir2_84262 = ((less(side7_84251, Value(0.0), 1) || more7_84260) ? ({ double t189029 = Jround(((num(({ Value t189028 = get(ch2_84240, NM(98), SITE(124771)); add(t189028, get(ch2_84240, NM(75), SITE(124772))); })) - X02_84261) / num(slot_84255))); (t189029 + (e_84258 * 97.0)); }) : i_84257);
Value o_84263 = ({ const Value t189030[] = {Value(mir2_84262)}; call(g_84256, undefined, t189030, uint32_t(1)); });
if (!truthy(o_84263)) {
continue;
}
Value X_84264 = ((less(side7_84251, Value(0.0), 1) || more7_84260) ? Value((X02_84261 + ({ double t189033 = (num(slot_84255) * 0.6); (t189033 * num(({ const Value t189031[] = {get(w_84231, NM(106), SITE(124773)), Value(33.0), Value(i_84257), Value(({ double t189032 = r_84252; (t189032 + (9.0 * e_84258)); }))}; call(G.hash_224, undefined, t189031, uint32_t(4)); }))); }))) : get(o_84263, NM(83), SITE(124774)));
if (truthy(({ const Value t189050 = ({ const Value t189046 = ({ const Value t189043 = ({ const Value t189040 = ({ const bool t189037 = (less(X_84264, S03_84226, 0) || less(X_84264, S110_84234, 3)); t189037 ? Value(t189037) : ({ const Value t189036 = get(self, NM(325), SITE(124775)); !truthy(t189036) ? t189036 : ({ const Value t189034 = get(out10_84225, NM(74), SITE(124776)); ({ const Value t189035[] = {Value(function(w14117, "", 1, {X_84264}, 2))}; invoke(t189034, NM(55), SITE(124777), t189035, uint32_t(1)); }); }); }); }); truthy(t189040) ? t189040 : ({ const Value t189038 = tun_84227; ({ const Value t189039[] = {Value(function(w14118, "", 1, {X_84264}, 2))}; invoke(t189038, NM(55), SITE(124778), t189039, uint32_t(1)); }); }); }); truthy(t189043) ? t189043 : ({ const Value t189041 = bri_84228; ({ const Value t189042[] = {Value(function(w14119, "", 1, {X_84264, z_84254}, 2))}; invoke(t189041, NM(55), SITE(124779), t189042, uint32_t(1)); }); }); }); truthy(t189046) ? t189046 : ({ const Value t189044 = stops2_84230; ({ const Value t189045[] = {Value(function(w14120, "", 1, {X_84264, side7_84251, z_84254}, 2))}; invoke(t189044, NM(55), SITE(124780), t189045, uint32_t(1)); }); }); }); truthy(t189050) ? t189050 : ({ const bool t189049 = (r_84252 < 2.0); !t189049 ? Value(t189049) : ({ const Value t189047 = town2_84229; ({ const Value t189048[] = {Value(function(w14121, "", 1, {X_84264}, 2))}; invoke(t189047, NM(55), SITE(124781), t189048, uint32_t(1)); }); }); }); }))) {
continue;
}
Value p_84265 = ({ const Value t189051 = self; ({ const Value t189052[] = {X_84264, out10_84225}; invoke(t189051, NM(173), SITE(124782), t189052, uint32_t(2)); }); }); double wide4_84266 = ((num(element(Z6_84235, (r_84252 + 1.0))) - num(z_84254)) * 0.8); Value zz_84267 = add(z_84254, Value((wide4_84266 * num(({ const Value t189053[] = {get(w_84231, NM(106), SITE(124783)), Value((34.0 + (100.0 * e_84258))), Value(i_84257), Value(({ double t189054 = (r_84252 * 2.0); (t189054 + (less(side7_84251, Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(G.hash_224, undefined, t189053, uint32_t(4)); }))))); Value lat2_84268 = (less(side7_84251, Value(0.0), 0) ? Value((30.0 - num(zz_84267))) : ({ Value t189055 = get(p_84265, NM(1665), SITE(124784)); add(t189055, Value(Jmax(2.5, (num(zz_84267) - 47.5)))); }));
if (truthy(({ const Value t189058 = ({ const Value t189056 = get(w_84231, NM(92), SITE(124785)); !truthy(t189056) ? t189056 : Value((std::fabs(num(lat2_84268)) < 34.0)); }); !truthy(t189058) ? t189058 : ({ const Value t189057[] = {w_84231, X_84264}; call(G.near11_3516, undefined, t189057, uint32_t(2)); }); }))) {
continue;
}
Value zt_84269 = ({ const Value t189059 = self; ({ const Value t189060[] = {p_84265, lat2_84268}; invoke(t189059, NM(3098), SITE(124786), t189060, uint32_t(2)); }); }); Value h4_84270 = ({ const Value t189061 = self; ({ const Value t189062[] = {p_84265, side7_84251, Value(std::fabs(num(lat2_84268))), X_84264}; invoke(t189061, NM(1166), SITE(124787), t189062, uint32_t(4)); }); });
if (truthy(({ const Value t189063 = domes2_84243; ({ const Value t189064[] = {Value(function(w14122, "", 1, {X_84264, side7_84251, zt_84269}, 2))}; invoke(t189063, NM(55), SITE(124788), t189064, uint32_t(1)); }); }))) {
continue;
}
if (((less(side7_84251, Value(0.0), 0) && !equal(({ const Value t189065 = self; ({ const Value t189066[] = {X_84264, zt_84269, h4_84270}; invoke(t189065, NM(1471), SITE(124789), t189066, uint32_t(3)); }); }), null)) || less(h4_84270, Value((num(get(p_84265, NM(200), SITE(124790))) - 300.0)), 0))) {
continue;
}
if (truthy(({ const bool t189069 = ((std::fabs(num(lat2_84268)) > (equal(get(get(w_84231, NM(78), SITE(124791)), NM(49), SITE(124792)), TX(34)) ? 60.0 : 150.0)) && !truthy(get(self, NM(325), SITE(124793)))); !t189069 ? Value(t189069) : ({ const Value t189067 = listed({listed({Value(8.0), Value(0.0)}), listed({Value((-8.0)), Value(0.0)}), listed({Value(0.0), Value(8.0)}), listed({Value(0.0), Value((-8.0))})}); ({ const Value t189068[] = {Value(function(w14123, "", 1, {X_84264, out10_84225, p_84265, side7_84251, lat2_84268, h4_84270, w_84231, self}, 2))}; invoke(t189067, NM(55), SITE(124794), t189068, uint32_t(1)); }); }); }))) {
continue;
}
if (truthy(({ const bool t189075 = (less(side7_84251, Value(0.0), 0) && ({ double t189070 = (-num(lat2_84268)); less(Value(t189070), add(get(p_84265, NM(1664), SITE(124795)), Value(3.0)), 0); })); t189075 ? Value(t189075) : ({ const Value t189074 = ({ const bool t189071 = less(side7_84251, Value(0.0), 0); !t189071 ? Value(t189071) : lengthOf(rl2_84244, SITE(124796)); }); !truthy(t189074) ? t189074 : Value(less(({ const Value t189072 = get(self, NM(1067), SITE(124797)); ({ const Value t189073[] = {rl2_84244, X_84264, Value((30.0 - num(lat2_84268)))}; invoke(t189072, NM(178), SITE(124798), t189073, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
Value dress8_84271 = ({ Value t189077 = (less(get(self, NM(332), SITE(124799)), Value(0.25), 1) ? TX(2100) : TX(2)); add(t189077, ({ const Value t189076 = get(st4_84232, NM(1346), SITE(124800)); truthy(t189076) ? t189076 : TX(2); })); }); Value q2_84272 = ({ const Value t189078 = st4_84232; ({ const Value t189079[] = {get(o_84263, NM(64), SITE(124801)), Value(std::floor((num(get(o_84263, NM(919), SITE(124802))) * 4.0))), Value(double(i32(num(get(o_84263, NM(356), SITE(124803)))) & i32(1.0))), dress8_84271}; invoke(t189078, NM(261), SITE(124804), t189079, uint32_t(4)); }); }); double T4_84273 = ({ Value t189080 = get(o_84263, NM(428), SITE(124805)); (num(t189080) * ((r_84252 < 2.0) ? 1.05 : 1.0)); }); double half5_84274 = ((T4_84273 * 0.5) / num(get(q2_84272, NM(177), SITE(124806)))); Value lb_84275 = ({ const Value t189081[] = {p_84265, lat2_84268}; call(G.bow2_3190, undefined, t189081, uint32_t(2)); }); Value x_84276 = ({ Value t189082 = get(p_84265, NM(7), SITE(124807)); add(t189082, Value((num(get(p_84265, NM(128), SITE(124808))) * num(lb_84275)))); }); Value zq_84277 = ({ Value t189083 = get(p_84265, NM(108), SITE(124809)); add(t189083, Value((num(get(p_84265, NM(115), SITE(124810))) * num(lb_84275)))); }); double y02_84278 = ({ double t189086 = ({ double t189084 = (num(h4_84270) - num(get(out10_84225, NM(8), SITE(124811)))); (t189084 - ((T4_84273 * 0.06) / num(get(q2_84272, NM(177), SITE(124812))))); }); (t189086 - (truthy(({ const bool t189085 = (std::fabs(num(lat2_84268)) > 60.0); t189085 ? Value(t189085) : get(self, NM(325), SITE(124813)); })) ? 0.5 : 0.3)); }); double y12_84279 = (y02_84278 + (T4_84273 / num(get(q2_84272, NM(177), SITE(124814))))); double fl_84280 = (less(({ const Value t189087[] = {get(w_84231, NM(106), SITE(124815)), Value(35.0), Value(i_84257), Value(r_84252)}; call(G.hash_224, undefined, t189087, uint32_t(4)); }), Value(0.5), 0) ? 1.0 : (-1.0));
if (less(get(out10_84225, NM(3191), SITE(124816)), Value(1400.0), 1)) {
break;
}
(void)({ const Value t189089 = add(({ const Value t189088 = get(out10_84225, NM(3191), SITE(124817)); truthy(t189088) ? t189088 : Value(0.0); }), Value(1.0)); set(out10_84225, NM(3191), t189089, SITE(124818)); t189089; });
Value a2_84281 = listed({Value((num(x_84276) - (num(get(p_84265, NM(128), SITE(124819))) * half5_84274))), Value(y02_84278), Value((num(zq_84277) - (num(get(p_84265, NM(115), SITE(124820))) * half5_84274)))}); Value b_84282 = listed({add(x_84276, Value((num(get(p_84265, NM(128), SITE(124821))) * half5_84274))), Value(y02_84278), add(zq_84277, Value((num(get(p_84265, NM(115), SITE(124822))) * half5_84274)))}); Value u0_84283 = add(get(q2_84272, NM(853), SITE(124823)), Value(((fl_84280 > 0.0) ? 0.001 : 0.124))); Value u1_84284 = add(get(q2_84272, NM(853), SITE(124824)), Value(((fl_84280 > 0.0) ? 0.124 : 0.001))); Value v0_84285 = add(get(q2_84272, NM(167), SITE(124825)), Value(0.124)); Value v1_84286 = add(get(q2_84272, NM(167), SITE(124826)), Value(0.001));
(void)({ const Value t189090 = all6_84233; ({ const Value t189091[] = {listed({X_84264, ({ Arr* t189092 = array(24); spread(t189092, a2_84281); t189092->push(u0_84283); t189092->push(v0_84285); spread(t189092, b_84282); t189092->push(u1_84284); t189092->push(v0_84285); t189092->push(element(b_84282, 0.0)); t189092->push(Value(y12_84279)); t189092->push(element(b_84282, 2.0)); t189092->push(u1_84284); t189092->push(v1_84286); spread(t189092, a2_84281); t189092->push(u0_84283); t189092->push(v0_84285); t189092->push(element(b_84282, 0.0)); t189092->push(Value(y12_84279)); t189092->push(element(b_84282, 2.0)); t189092->push(u1_84284); t189092->push(v1_84286); t189092->push(element(a2_84281, 0.0)); t189092->push(Value(y12_84279)); t189092->push(element(a2_84281, 2.0)); t189092->push(u0_84283); t189092->push(v1_84286); Value{t189092}; })})}; invoke(t189090, NM(2), SITE(124827), t189091, uint32_t(1)); }); });
if (((r_84252 < 3.0) && !truthy(get(self, NM(325), SITE(124828))))) {
{
double o1_84295 = std::fabs(num(lat2_84268)); double g1_84296 = (num(({ const Value t189093[] = {Value((({ Value t189098 = ({ const Value t189094 = self; ({ const Value t189095[] = {p_84265, side7_84251, Value((o1_84295 + 3.0)), X_84264}; invoke(t189094, NM(1166), SITE(124829), t189095, uint32_t(4)); }); }); (num(t189098) - num(({ const Value t189096 = self; ({ const Value t189097[] = {p_84265, side7_84251, Value(Jmax((o1_84295 - 3.0), 0.1)), X_84264}; invoke(t189096, NM(1166), SITE(124830), t189097, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_220, undefined, t189093, uint32_t(3)); })) * num(side7_84251)); Value g2_84297 = ({ const Value t189099[] = {Value((({ Value t189104 = ({ const Value t189100 = w_84231; ({ const Value t189101[] = {add(X_84264, Value(6.0))}; invoke(t189100, NM(40), SITE(124831), t189101, uint32_t(1)); }); }); (num(t189104) - num(({ const Value t189102 = w_84231; ({ const Value t189103[] = {Value((num(X_84264) - 6.0))}; invoke(t189102, NM(40), SITE(124832), t189103, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_220, undefined, t189099, uint32_t(3)); }); double gx_84298 = ({ double t189105 = (num(get(p_84265, NM(128), SITE(124833))) * g1_84296); (t189105 + (num(get(p_84265, NM(115), SITE(124834))) * num(g2_84297))); }); double gz_84299 = ({ double t189106 = (num(get(p_84265, NM(115), SITE(124835))) * g1_84296); (t189106 - (num(get(p_84265, NM(128), SITE(124836))) * num(g2_84297))); }); double y_84300 = (num(h4_84270) - num(get(out10_84225, NM(8), SITE(124837)))); Value V3_84301 = ({ const Value t189108 = out10_84225; Value t189107 = get(t189108, NM(3171), SITE(124838)); if (!truthy(t189107)) { t189107 = Value(array()); set(t189108, NM(3171), t189107, SITE(124839)); } t189107; });
for (Walk t189109(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t189109.next();) { const Value t189110 = listOf(t189109.now()); Value m3_84302 = element(t189110, 0.0); Value t_84303 = element(t189110, 1.0);
(void)({ const Value t189111 = V3_84301; ({ const Value t189112[] = {x_84276, Value(y_84300), zq_84277, (less(m3_84302, Value(0.0), 0) ? u0_84283 : u1_84284), (truthy(t_84303) ? v1_84286 : v0_84285), Value((num(m3_84302) * half5_84274)), Value(({ double t189113 = (num(t_84303) * T4_84273); (t189113 / num(get(q2_84272, NM(177), SITE(124840)))); })), Value(gx_84298), Value(gz_84299)}; invoke(t189111, NM(2), SITE(124841), t189112, uint32_t(9)); }); });
}
}
}
}
} }
} }
}
} }
}
if (((equal(get(get(w_84231, NM(78), SITE(124842)), NM(49), SITE(124843)), TX(653)) && !truthy(get(w_84231, NM(92), SITE(124844)))) && less(({ const Value t189114 = w_84231; ({ const Value t189115[] = {add(S03_84226, Value(50.0)), Value(function(w14124, "", 1, {}, 2))}; invoke(t189114, NM(302), SITE(124845), t189115, uint32_t(2)); }); }), Value(0.05), 1))) {
(void)({ const Value t189116 = self; ({ const Value t189117[] = {out10_84225, S03_84226, S110_84234, tun_84227, all6_84233}; invoke(t189116, NM(2211), SITE(124846), t189117, uint32_t(5)); }); });
}
if (truthy(({ const bool t189118 = !truthy(get(self, NM(325), SITE(124847))); !t189118 ? Value(t189118) : lengthOf(tun_84227, SITE(124848)); }))) {
(void)({ const Value t189119 = self; ({ const Value t189120[] = {out10_84225, S03_84226, S110_84234, tun_84227, all6_84233, RGN_84242, rl2_84244}; invoke(t189119, NM(3192), SITE(124849), t189120, uint32_t(7)); }); });
}
return undefined;
}
// function 111564
Value w14159(const Call& c) { (void)c;   const Value i_84491 = c.fn->held_()[0];  Value K_84540 = c[0]; 
return f3917(K_84540, i_84491, get(i_84491, NM(1776), SITE(125788)));
}
// cut3 112491
Value f14250(Value e_85201, Value yaw_85164) { Globals& G = *now_; 
return listed({({ const Value t191250[] = {Value((num(yaw_85164) - num(get(e_85201, NM(95), SITE(127247)))))}; call(G.wrap_3590, undefined, t191250, uint32_t(1)); }), Value(0.0), Value(({ Value t191251 = get(e_85201, NM(283), SITE(127248)); (num(t191251) / num(get(e_85201, NM(770), SITE(127249)))); })), Value(({ Value t191252 = get(e_85201, NM(283), SITE(127250)); (num(t191252) / num(get(e_85201, NM(3211), SITE(127251)))); }))});
}
// _ 112561
Value w14263(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_85239 = c[0]; Value col_85240 = c[1]; Value a2_85241 = c[2]; 
(void)({ Value t191320 = get(self, NM(128), SITE(127303)); ({ const Value t191319 = ({ const Value t191317 = self; ({ const Value t191318[] = {col_85240, a2_85241}; invoke(t191317, NM(233), SITE(127302), t191318, uint32_t(2)); }); }); set(t191320, NM(25), t191319, SITE(127304)); t191319; }); });
(void)({ const Value t191321 = get(self, NM(128), SITE(127305)); ({ const Value t191322[] = {p_85239}; invoke(t191321, NM(161), SITE(127306), t191322, uint32_t(1)); }); });
return undefined;
}
// lid 114759
Value w14378(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85630 = c[0]; 
(void)({ const Value t192304[] = {P14_85630, ({ const Value t192305[] = {G.PICK_3675}; call(G.shell2_3630, undefined, t192305, uint32_t(1)); }), Value(function(w14379, "", 0, {P14_85630}, 2))}; call(G.inside9_3632, undefined, t192304, uint32_t(3)); });
(void)({ const Value t192306 = P14_85630; ({ const Value t192307[] = {({ const Value t192308[] = {Value((-96.0)), Value(109.0), Value(96.0), Value(113.6), Value(2.0)}; call(G.bx_3625, undefined, t192308, uint32_t(5)); }), Value(109.0), Value(114.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(1.0), TX(1355)})})}; invoke(t192306, NM(236), SITE(127672), t192307, uint32_t(4)); }); });
return undefined;
}
// nose 114848
Value w14385(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85643 = c[0]; 
Value d_85644 = ({ const Value t192413[] = {Value((-89.0)), Value(68.0), Value(89.0), Value(88.0), Value(3.0)}; call(G.bx_3625, undefined, t192413, uint32_t(5)); });
(void)({ const Value t192414[] = {P14_85643, d_85644, Value(68.0), Value(88.0)}; call(G.hole2_3650, undefined, t192414, uint32_t(4)); });
(void)({ const Value t192415[] = {P14_85643, Value(69.0), Value(87.0), Value(4.0), Value(54.0), Value(54.0), TX(2532), Value(0.7), Value(1.2)}; call(G.slats_3649, undefined, t192415, uint32_t(9)); });
(void)({ Value t192417 = ({ const Value t192416[] = {Value(57.0), Value(70.0), Value(79.0), Value(86.0), Value(2.4)}; call(G.bx_3625, undefined, t192416, uint32_t(5)); }); f4563(P14_85643, t192417, Value(70.0), Value(86.0), Value(68.0), Value(78.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t192418 = P14_85643; ({ const Value t192419[] = {TX(1857), ({ const Value t192420[] = {Value(80.4), Value(70.0), Value(89.4), Value(86.0), Value(2.0)}; call(G.bx_3625, undefined, t192420, uint32_t(5)); })}; invoke(t192418, NM(257), SITE(127701), t192419, uint32_t(2)); }); });
(void)({ const Value t192421 = P14_85643; ({ const Value t192422[] = {d_85644, Value(0.7), TX(2510), Value(1.0)}; invoke(t192421, NM(183), SITE(127702), t192422, uint32_t(4)); }); });
(void)({ const Value t192423 = P14_85643; ({ const Value t192424[] = {({ const Value t192425[] = {Value(60.0), Value(40.0), Value(76.0), Value(47.0), Value(2.0)}; call(G.bx_3625, undefined, t192425, uint32_t(5)); }), TX(1424)}; invoke(t192423, NM(96), SITE(127703), t192424, uint32_t(2)); }); });
(void)({ const Value t192426[] = {P14_85643, ({ const Value t192427[] = {Value(58.0), Value(40.0), Value(65.0), Value(42.0), Value(2.0)}; call(G.pan2_3627, undefined, t192427, uint32_t(5)); }), Value(58.0), Value(65.0)}; call(G.hole2_3650, undefined, t192426, uint32_t(4)); });
return undefined;
}
// function 115831
Value w14464(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85811 = c.fn->held_()[0];   
(void)({ const Value t193700 = P14_85811; ({ const Value t193701[] = {({ const Value t193702[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3625, undefined, t193702, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t193700, NM(181), SITE(128054), t193701, uint32_t(2)); }); });
(void)({ const Value t193703 = P14_85811; ({ const Value t193704[] = {({ const Value t193705[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3625, undefined, t193705, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.3), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193703, NM(236), SITE(128055), t193704, uint32_t(4)); }); });
return undefined;
}
// face 116479
Value w14506(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85905 = c[0]; 
(void)({ const Value t194131 = P14_85905; ({ const Value t194132[] = {({ const Value t194133[] = {Value((-130.0)), Value(300.0), Value(130.0), Value(309.0)}; call(G.bx_3625, undefined, t194133, uint32_t(4)); }), TX(1424), Value(0.12)}; invoke(t194131, NM(181), SITE(128169), t194132, uint32_t(3)); }); });
return undefined;
}
// nose 117319
Value w14576(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86080 = c[0]; 
(void)({ Value t195070 = listed({Value(168.0), Value(60.0), Value(258.0), Value(60.0), Value(7.0), Value(0.0), Value(0.0)}); f4583(P14_86080, t195070, TX(12), made(SHAPE(2073), {Value(0.01), Value(218.0), Value(1.05), Value(0.0), Value(0.0), Value(2.6)})); });
(void)({ const Value t195071 = P14_86080; ({ const Value t195072[] = {TX(9034), Value(1.4), TX(1424), Value(0.9)}; invoke(t195071, NM(183), SITE(128466), t195072, uint32_t(4)); }); });
(void)({ const Value t195073 = P14_86080; ({ const Value t195074[] = {({ const Value t195075[] = {Value(36.0), Value(262.0), Value(50.0), Value(270.0), Value(2.0)}; call(G.bx_3625, undefined, t195075, uint32_t(5)); }), TX(1424)}; invoke(t195073, NM(96), SITE(128467), t195074, uint32_t(2)); }); });
(void)({ const Value t195076 = P14_86080; ({ const Value t195077[] = {({ const Value t195078[] = {Value(37.4), Value(263.4), Value(48.6), Value(268.6), Value(1.4)}; call(G.bx_3625, undefined, t195078, uint32_t(5)); }), TX(1596), Value(0.8)}; invoke(t195076, NM(96), SITE(128468), t195077, uint32_t(3)); }); });
(void)f4608(P14_86080);
(void)f4607(P14_86080, 76.0, 58.0, 34.0, Value(1.0));
(void)({ const Value t195079 = P14_86080; ({ const Value t195080[] = {({ const Value t195081[] = {Value((-78.0)), Value(48.0), Value(78.0), Value(60.0), Value(3.0)}; call(G.bx_3625, undefined, t195081, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t195079, NM(181), SITE(128469), t195080, uint32_t(2)); }); });
(void)({ const Value t195082 = P14_86080; ({ const Value t195083[] = {({ const Value t195084[] = {Value(56.0), Value(116.0), Value(96.0), Value(121.0), Value(5.0)}; call(G.bx_3625, undefined, t195084, uint32_t(5)); }), TX(1446)}; invoke(t195082, NM(96), SITE(128470), t195083, uint32_t(2)); }); });
Value h4_86081 = ({ const Value t195085[] = {listed({Value((-33.0)), Value(74.0), Value(5.0)}), listed({Value(33.0), Value(74.0), Value(5.0)}), listed({Value(36.0), Value(120.0), Value(8.0)}), listed({Value(31.0), Value(164.0), Value(12.0)}), listed({Value((-31.0)), Value(164.0), Value(12.0)}), listed({Value((-36.0)), Value(120.0), Value(8.0)})}; call(G.pp_3624, undefined, t195085, uint32_t(6)); });
(void)({ const Value t195086 = P14_86080; ({ const Value t195087[] = {h4_86081, TX(1446)}; invoke(t195086, NM(181), SITE(128471), t195087, uint32_t(2)); }); });
(void)({ const Value t195088 = P14_86080; ({ const Value t195089[] = {h4_86081, Value(74.0), Value(166.0), listed({listed({Value(0.0), G.SH_3633, Value(0.4)}), listed({Value(0.4), G.SH_3633, Value(0.0)}), listed({Value(0.8), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t195088, NM(236), SITE(128472), t195089, uint32_t(4)); }); });
(void)({ const Value t195090 = P14_86080; ({ const Value t195091[] = {h4_86081, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), G.SH_3633, Value(0.4)}), listed({Value(0.2), G.SH_3633, Value(0.0)}), listed({Value(0.8), G.SH_3633, Value(0.0)}), listed({Value(1.0), G.SH_3633, Value(0.4)})})}; invoke(t195090, NM(1803), SITE(128473), t195091, uint32_t(4)); }); });
(void)({ const Value t195092 = P14_86080; ({ const Value t195093[] = {h4_86081, Value(0.6), TX(2505), Value(0.7)}; invoke(t195092, NM(183), SITE(128474), t195093, uint32_t(4)); }); });
Value g_86082 = ({ const Value t195094[] = {Value(82.0), Value(25.0), Value(144.0), Value(24.0), Value(5.0)}; call(G.pan2_3627, undefined, t195094, uint32_t(5)); });
(void)({ const Value t195095[] = {P14_86080, g_86082, Value(82.0), Value(144.0)}; call(G.hole2_3650, undefined, t195095, uint32_t(4)); });
(void)({ const Value t195096[] = {P14_86080, Value(84.0), Value(122.0), Value(9.0), Value(23.0), Value(23.0), TX(2532), Value(0.6), Value(0.9)}; call(G.slats_3649, undefined, t195096, uint32_t(9)); });
(void)({ const Value t195097 = P14_86080; ({ const Value t195098[] = {g_86082, Value(0.7), TX(1424), Value(0.7)}; invoke(t195097, NM(183), SITE(128475), t195098, uint32_t(4)); }); });
(void)f4563(P14_86080, ({ const Value t195099[] = {listed({Value(5.0), Value(126.0), Value(2.0)}), listed({Value(23.0), Value(126.0), Value(3.0)}), listed({Value(23.0), Value(140.0), Value(4.0)}), listed({Value(5.0), Value(138.0), Value(2.0)})}; call(G.pp_3624, undefined, t195099, uint32_t(4)); }), Value(126.0), Value(140.0), Value(14.0), Value(132.6), 5.0, undefined);
(void)({ const Value t195100 = P14_86080; ({ const Value t195101[] = {TX(1857), ({ const Value t195102[] = {Value(78.0), Value(160.0), Value(92.0), Value(166.0), Value(1.4)}; call(G.bx_3625, undefined, t195102, uint32_t(5)); })}; invoke(t195100, NM(257), SITE(128476), t195101, uint32_t(2)); }); });
Value w_86083 = ({ const Value t195103[] = {Value((-30.0)), Value(50.0), Value(30.0), Value(76.0), Value(3.0)}; call(G.bx_3625, undefined, t195103, uint32_t(5)); });
(void)({ const Value t195104 = P14_86080; ({ const Value t195105[] = {w_86083, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t195104, NM(181), SITE(128477), t195105, uint32_t(2)); }); });
{ double x_86084 = (-24.0);
for (; (x_86084 < 30.0); (void)(x_86084 = (x_86084 + 8.0))) {
(void)({ const Value t195107 = P14_86080; ({ const Value t195108[] = {glue({TX(1643), Value(x_86084), TX(9035), Value(x_86084), TX(9036)}), Value(0.9), TX(1424), Value(0.6)}; invoke(t195107, NM(183), SITE(128478), t195108, uint32_t(4)); }); });
} }
(void)({ const Value t195109 = P14_86080; ({ const Value t195110[] = {w_86083, Value(0.6), TX(1424), Value(0.7)}; invoke(t195109, NM(183), SITE(128479), t195110, uint32_t(4)); }); });
(void)({ const Value t195111 = P14_86080; ({ const Value t195112[] = {({ const Value t195113[] = {Value(36.0), Value(150.0), Value(42.0), Value(252.0), Value(2.0)}; call(G.bx_3625, undefined, t195113, uint32_t(5)); }), TX(2510)}; invoke(t195111, NM(181), SITE(128480), t195112, uint32_t(2)); }); });
(void)({ const Value t195114 = P14_86080; ({ const Value t195115[] = {({ const Value t195116[] = {Value(34.0), Value(170.0), Value(44.0), Value(214.0), Value(3.0)}; call(G.bx_3625, undefined, t195116, uint32_t(5)); }), TX(2532)}; invoke(t195114, NM(181), SITE(128481), t195115, uint32_t(2)); }); });
(void)({ const Value t195117[] = {P14_86080, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(false), Value(14.0)}; call(G.bigear_3670, undefined, t195117, uint32_t(7)); });
return undefined;
}
// rear 117738
Value w14602(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86177 = c[0]; 
(void)({ const Value t195644 = P14_86177; ({ const Value t195645[] = {TX(9071), Value(2.4), TX(2510), Value(1.0)}; invoke(t195644, NM(183), SITE(128664), t195645, uint32_t(4)); }); });
(void)({ const Value t195646[] = {P14_86177, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_3725, undefined, t195646, uint32_t(4)); });
(void)({ const Value t195647 = P14_86177; ({ const Value t195648[] = {TX(9072), Value(1.8), TX(2562), Value(1.0)}; invoke(t195647, NM(1804), SITE(128665), t195648, uint32_t(4)); }); });
(void)({ const Value t195649 = P14_86177; ({ const Value t195650[] = {({ const Value t195651[] = {Value(2.0), Value(32.0), Value(7.0), Value(36.0), Value(1.0)}; call(G.bx_3625, undefined, t195651, uint32_t(5)); }), TX(2531)}; invoke(t195649, NM(96), SITE(128666), t195650, uint32_t(2)); }); });
Value sk_86178 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t195652 = P14_86177; ({ const Value t195653[] = {({ const Value t195654[] = {Value(8.0), Value(26.0), Value(20.0), Value(29.4), Value(1.0)}; call(G.bx_3625, undefined, t195654, uint32_t(5)); }), TX(2510)}; invoke(t195652, NM(181), SITE(128667), t195653, uint32_t(2)); }); });
(void)({ const Value t195655 = P14_86177; ({ const Value t195656[] = {({ const Value t195657[] = {Value((-20.0)), Value(41.0), Value((-8.0)), Value(44.4), Value(1.0)}; call(G.bx_3625, undefined, t195657, uint32_t(5)); }), TX(2510)}; invoke(t195655, NM(181), SITE(128668), t195656, uint32_t(2)); }); });
(void)({ const Value t195658 = P14_86177; ({ const Value t195659[] = {TX(9073), Value(10.4), sk_86178, Value(1.0)}; invoke(t195658, NM(183), SITE(128669), t195659, uint32_t(4)); }); });
(void)({ const Value t195660 = P14_86177; ({ const Value t195661[] = {TX(9074), Value(10.4), sk_86178, Value(1.0)}; invoke(t195660, NM(183), SITE(128670), t195661, uint32_t(4)); }); });
(void)({ const Value t195662 = P14_86177; ({ const Value t195663[] = {TX(9075), Value(3.0), TX(1424), Value(0.16)}; invoke(t195662, NM(183), SITE(128671), t195663, uint32_t(4)); }); });
(void)({ const Value t195664 = P14_86177; ({ const Value t195665[] = {TX(9076), Value(3.0), TX(1424), Value(0.16)}; invoke(t195664, NM(183), SITE(128672), t195665, uint32_t(4)); }); });
(void)({ const Value t195666 = P14_86177; ({ const Value t195667[] = {({ const Value t195668[] = {Value(8.0), Value(27.0), Value(19.0), Value(38.0), Value(3.0)}; call(G.bx_3625, undefined, t195668, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t195666, NM(181), SITE(128673), t195667, uint32_t(2)); }); });
(void)({ const Value t195669 = P14_86177; ({ const Value t195670[] = {({ const Value t195671[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx_3625, undefined, t195671, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t195669, NM(181), SITE(128674), t195670, uint32_t(2)); }); });
Value h4_86179 = ({ const Value t195672[] = {listed({Value((-16.0)), Value(86.0), Value(6.0)}), listed({Value(16.0), Value(86.0), Value(6.0)}), listed({Value(18.0), Value(104.0), Value(7.0)}), listed({Value((-18.0)), Value(104.0), Value(7.0)})}; call(G.pp_3624, undefined, t195672, uint32_t(4)); });
(void)({ const Value t195673 = P14_86177; ({ const Value t195674[] = {h4_86179, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t195673, NM(181), SITE(128675), t195674, uint32_t(2)); }); });
(void)({ const Value t195675 = P14_86177; ({ const Value t195676[] = {TX(9077), Value(12.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t195675, NM(1804), SITE(128676), t195676, uint32_t(4)); }); });
(void)({ const Value t195677 = P14_86177; ({ const Value t195678[] = {({ const Value t195679[] = {Value((-7.0)), Value(86.0), Value(7.0), Value(91.0), Value(2.4)}; call(G.bx_3625, undefined, t195679, uint32_t(5)); }), TX(2510)}; invoke(t195677, NM(181), SITE(128677), t195678, uint32_t(2)); }); });
(void)({ const Value t195680[] = {P14_86177, listed({Value(18.0), Value(138.0)}), listed({Value(24.0), Value(120.0)}), listed({Value(21.0), Value(105.0)}), TX(1446), Value(7.6), sk_86178}; call(G.arm_3730, undefined, t195680, uint32_t(7)); });
(void)({ const Value t195681[] = {P14_86177, Value(98.0), Value(144.0), Value(15.0), Value(20.0), TX(1446)}; call(G.trunk2_3731, undefined, t195681, uint32_t(6)); });
(void)({ const Value t195682 = P14_86177; ({ const Value t195683[] = {({ const Value t195684[] = {Value((-12.0)), Value(104.0), Value(12.0), Value(116.0), Value(2.0)}; call(G.bx_3625, undefined, t195684, uint32_t(5)); }), TX(1424), Value(0.16)}; invoke(t195682, NM(181), SITE(128678), t195683, uint32_t(3)); }); });
(void)({ const Value t195685 = P14_86177; ({ const Value t195686[] = {TX(9078), Value(0.6), TX(1424), Value(0.4)}; invoke(t195685, NM(183), SITE(128679), t195686, uint32_t(4)); }); });
(void)({ const Value t195687 = P14_86177; ({ const Value t195688[] = {TX(1421), ({ const Value t195689[] = {Value((-2.4)), Value(78.0), Value(2.4), Value(84.0), Value(1.2)}; call(G.bx_3625, undefined, t195689, uint32_t(5)); })}; invoke(t195687, NM(257), SITE(128680), t195688, uint32_t(2)); }); });
(void)({ const Value t195690 = P14_86177; ({ const Value t195691[] = {({ const Value t195692[] = {Value((-5.0)), Value(144.0), Value(5.0), Value(152.0), Value(2.0)}; call(G.bx_3625, undefined, t195692, uint32_t(5)); }), sk_86178}; invoke(t195690, NM(181), SITE(128681), t195691, uint32_t(2)); }); });
(void)f4610(P14_86177, 157.0, 0.0);
return undefined;
}
// bonnet 120709
Value w14760(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86842 = c[0]; 
Value d_86843 = ({ const Value t200661[] = {TX(9919)}; call(G.s_3754, undefined, t200661, uint32_t(1)); });
(void)({ const Value t200662 = P14_86842; ({ const Value t200663[] = {d_86843}; invoke(t200662, NM(181), SITE(130371), t200663, uint32_t(1)); }); });
(void)({ const Value t200664 = P14_86842; ({ const Value t200665[] = {d_86843, Value((-26.0)), Value((-10.2)), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.6), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t200664, NM(236), SITE(130372), t200665, uint32_t(4)); }); });
(void)({ const Value t200666 = P14_86842; ({ const Value t200667[] = {({ const Value t200668[] = {TX(9920)}; call(G.s_3754, undefined, t200668, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t200666, NM(183), SITE(130373), t200667, uint32_t(4)); }); });
(void)({ const Value t200669 = P14_86842; ({ const Value t200670[] = {({ const Value t200671[] = {TX(9921)}; call(G.s_3754, undefined, t200671, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t200669, NM(183), SITE(130374), t200670, uint32_t(4)); }); });
(void)({ const Value t200672 = P14_86842; ({ const Value t200673[] = {({ const Value t200674[] = {TX(9922)}; call(G.s_3754, undefined, t200674, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t200672, NM(181), SITE(130375), t200673, uint32_t(3)); }); });
(void)({ const Value t200675 = P14_86842; ({ const Value t200676[] = {({ const Value t200677[] = {TX(9923)}; call(G.s_3754, undefined, t200677, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t200675, NM(181), SITE(130376), t200676, uint32_t(3)); }); });
return undefined;
}
// limb4 121173
Value w14801(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87066 = c[0]; Value a2_87067 = c[1]; Value t201585 = c[2]; if (t201585.undef()) t201585 = G.SUIT2_3795; Value col_87068 = t201585; 
if (truthy(get(get(P14_87066, NM(112), SITE(130670)), NM(540), SITE(130671)))) {
return undefined;
}
Value k_87069 = ({ const Value t201586 = a2_87067; ({ const Value t201587[] = {TX(488)}; invoke(t201586, NM(17), SITE(130672), t201587, uint32_t(1)); }); });
Value d_87070 = ({ const Value t201588 = G.limbs_3796; ({ const Value t201589[] = {k_87069}; invoke(t201588, NM(176), SITE(130673), t201589, uint32_t(1)); }); });
if (!truthy(d_87070)) {
{
Value n3_87074 = lengthOf(a2_87067, SITE(130674)); Value L3_87075 = Value(array()); Value Q2_87076 = Value(array()); Value u_87077 = ({ const Value t201590 = a2_87067; ({ const Value t201591[] = {Value(function(w14802, "", 2, {a2_87067, n3_87074}, 2))}; invoke(t201590, NM(16), SITE(130675), t201591, uint32_t(1)); }); });
(void)({ const Value t201592 = a2_87067; ({ const Value t201593[] = {Value(function(w14803, "", 2, {L3_87075, u_87077, Q2_87076}, 2))}; invoke(t201592, NM(21), SITE(130676), t201593, uint32_t(1)); }); });
Value e_87078 = element(a2_87067, (num(n3_87074) - 1.0)); Value b_87079 = element(a2_87067, 0.0);
(void)({ const Value t201594 = G.limbs_3796; ({ const Value t201595[] = {k_87069, (d_87070 = ({ const Value t201596[] = {({ Arr* t201597 = array(4); spread(t201597, L3_87075); t201597->push(listed({({ Value t201599 = element(e_87078, 0.0); add(t201599, Value(({ Value t201598 = element(element(u_87077, (num(n3_87074) - 1.0)), 0.0); (num(t201598) * num(element(e_87078, 2.0))); }))); }), ({ Value t201601 = element(e_87078, 1.0); add(t201601, Value(({ Value t201600 = element(element(u_87077, (num(n3_87074) - 1.0)), 1.0); (num(t201600) * num(element(e_87078, 2.0))); }))); })})); spread(t201597, Q2_87076); t201597->push(listed({Value(({ Value t201603 = element(b_87079, 0.0); (num(t201603) - ({ Value t201602 = element(element(u_87077, 0.0), 0.0); (num(t201602) * num(element(b_87079, 2.0))); })); })), Value(({ Value t201605 = element(b_87079, 1.0); (num(t201605) - ({ Value t201604 = element(element(u_87077, 0.0), 1.0); (num(t201604) * num(element(b_87079, 2.0))); })); }))})); Value{t201597}; }), Value(true)}; call(G.curve2_3777, undefined, t201596, uint32_t(2)); }))}; invoke(t201594, NM(179), SITE(130677), t201595, uint32_t(2)); }); });
}
}
Value Y_87071 = ({ const Value t201606 = a2_87067; ({ const Value t201607[] = {Value(function(w14804, "", 1, {}, 2))}; invoke(t201606, NM(16), SITE(130678), t201607, uint32_t(1)); }); }); double y02_87072 = (num(({ const Value t201608 = global(NM(14), SITE(130679)); ({ Arr* t201609 = array(1); spread(t201609, Y_87071); const Value t201609r = invoke(t201608, NM(287), SITE(130680), t201609->a, uint32_t(t201609->n)); keep(t201609); t201609r; }); })) - 8.0); double y12_87073 = num(add(({ const Value t201610 = global(NM(14), SITE(130681)); ({ Arr* t201611 = array(1); spread(t201611, Y_87071); const Value t201611r = invoke(t201610, NM(288), SITE(130682), t201611->a, uint32_t(t201611->n)); keep(t201611); t201611r; }); }), Value(8.0)));
(void)({ const Value t201612 = P14_87066; ({ const Value t201613[] = {d_87070, col_87068}; invoke(t201612, NM(96), SITE(130683), t201613, uint32_t(2)); }); });
(void)({ const Value t201614 = P14_87066; ({ const Value t201615[] = {d_87070, Value(y02_87072), Value(y12_87073), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.55), TX(1424), Value(0.1)}), listed({Value(0.8), TX(1575), Value(0.03)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t201614, NM(1805), SITE(130684), t201615, uint32_t(4)); }); });
(void)({ const Value t201616 = P14_87066; ({ const Value t201617[] = {d_87070, Value(0.4), TX(1424), Value(0.6)}; invoke(t201616, NM(1804), SITE(130685), t201617, uint32_t(4)); }); });
return undefined;
}
// dash 122133
Value w14836(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87272 = c[0]; 
(void)({ const Value t203621 = P14_87272; ({ const Value t203622[] = {({ const Value t203623[] = {Value(24.0), Value(23.0), Value(23.0), Value(7.4), Value(2.0)}; call(G.box6_3784, undefined, t203623, uint32_t(5)); }), TX(1424)}; invoke(t203621, NM(181), SITE(131360), t203622, uint32_t(2)); }); });
(void)({ const Value t203624 = P14_87272; ({ const Value t203625[] = {({ const Value t203626[] = {Value(25.2), Value(24.2), Value(20.6), Value(5.0), Value(1.2)}; call(G.box6_3784, undefined, t203626, uint32_t(5)); }), Value(24.0), Value(29.4), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t203624, NM(236), SITE(131361), t203625, uint32_t(4)); }); });
(void)({ const Value t203627 = P14_87272; ({ const Value t203628[] = {({ const Value t203629[] = {Value(34.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_3784, undefined, t203629, uint32_t(4)); }), TX(1424)}; invoke(t203627, NM(181), SITE(131362), t203628, uint32_t(2)); }); });
Value d_87273 = ({ const Value t203630[] = {TX(10464)}; call(G.shut_3781, undefined, t203630, uint32_t(1)); });
(void)({ const Value t203631 = P14_87272; ({ const Value t203632[] = {d_87273, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t203631, NM(181), SITE(131363), t203632, uint32_t(2)); }); });
(void)({ const Value t203633 = P14_87272; ({ const Value t203634[] = {d_87273, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(72.0), Value(77.0), Value(81.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9)})})}; invoke(t203633, NM(236), SITE(131364), t203634, uint32_t(4)); }); });
(void)({ const Value t203635 = P14_87272; ({ const Value t203636[] = {({ const Value t203637[] = {TX(10465)}; call(G.shut_3781, undefined, t203637, uint32_t(1)); }), Value((-32.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(26.0), Value(28.0), Value(30.0)})})})}; invoke(t203635, NM(236), SITE(131365), t203636, uint32_t(4)); }); });
(void)({ const Value t203638 = P14_87272; ({ const Value t203639[] = {({ const Value t203640[] = {TX(10466)}; call(G.run4_3782, undefined, t203640, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t203638, NM(183), SITE(131366), t203639, uint32_t(4)); }); });
(void)({ const Value t203641 = P14_87272; ({ const Value t203642[] = {({ const Value t203643[] = {TX(10467)}; call(G.run4_3782, undefined, t203643, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t203641, NM(183), SITE(131367), t203642, uint32_t(4)); }); });
(void)({ const Value t203644 = P14_87272; ({ const Value t203645[] = {({ const Value t203646[] = {TX(10468)}; call(G.shut_3781, undefined, t203646, uint32_t(1)); }), Value((-44.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(0.8), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t203644, NM(236), SITE(131368), t203645, uint32_t(4)); }); });
(void)({ const Value t203647 = P14_87272; ({ const Value t203648[] = {({ const Value t203649[] = {TX(10469)}; call(G.shut_3781, undefined, t203649, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t203647, NM(181), SITE(131369), t203648, uint32_t(2)); }); });
(void)({ const Value t203650 = P14_87272; ({ const Value t203651[] = {({ const Value t203652[] = {TX(10470)}; call(G.run4_3782, undefined, t203652, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t203650, NM(183), SITE(131370), t203651, uint32_t(4)); }); });
(void)({ const Value t203653 = P14_87272; ({ const Value t203654[] = {({ const Value t203655[] = {TX(10471)}; call(G.shut_3781, undefined, t203655, uint32_t(1)); }), Value((-56.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(56.0), Value(60.0), Value(64.0)})})})}; invoke(t203653, NM(236), SITE(131371), t203654, uint32_t(4)); }); });
(void)({ const Value t203656[] = {P14_87272, Value(34.0), Value((-31.4)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent3_3792, undefined, t203656, uint32_t(7)); });
(void)({ const Value t203657[] = {P14_87272, Value(46.0), Value((-31.8)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent3_3792, undefined, t203657, uint32_t(7)); });
for (Walk t203658(listed({Value(39.0), Value(51.4)})); t203658.next();) { Value x_87274 = t203658.now();
{
(void)({ const Value t203659 = P14_87272; ({ const Value t203660[] = {({ const Value t203661[] = {x_87274, Value((-37.2)), Value(3.6)}; call(G.ov2_3783, undefined, t203661, uint32_t(3)); }), TX(1424)}; invoke(t203659, NM(181), SITE(131372), t203660, uint32_t(2)); }); });
(void)({ const Value t203662 = P14_87272; ({ const Value t203663[] = {({ const Value t203664[] = {x_87274, Value((-37.2)), Value(3.6)}; call(G.ov2_3783, undefined, t203664, uint32_t(3)); }), Value(0.4), TX(2532), Value(0.7)}; invoke(t203662, NM(183), SITE(131373), t203663, uint32_t(4)); }); });
(void)({ const Value t203665 = P14_87272; ({ const Value t203666[] = {glue({TX(1643), Value((num(x_87274) - 2.0)), TX(10472)}), Value(1.3), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(1.0)}; invoke(t203665, NM(183), SITE(131374), t203666, uint32_t(4)); }); });
}
}
(void)({ const Value t203667 = P14_87272; ({ const Value t203668[] = {({ const Value t203669[] = {Value(34.0), Value((-46.4)), Value(22.8), Value(4.4), Value(0.5)}; call(G.box6_3784, undefined, t203669, uint32_t(5)); }), TX(1424)}; invoke(t203667, NM(181), SITE(131375), t203668, uint32_t(2)); }); });
for (Walk t203670(listed({Value(37.0), Value(42.4), Value(47.8), Value(53.2)})); t203670.next();) { Value x_87275 = t203670.now();
(void)({ const Value t203671 = P14_87272; ({ const Value t203672[] = {({ const Value t203673[] = {x_87275, Value((-44.2)), Value(1.5)}; call(G.ov2_3783, undefined, t203673, uint32_t(3)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t203671, NM(181), SITE(131376), t203672, uint32_t(2)); }); });
}
(void)({ const Value t203674 = P14_87272; ({ const Value t203675[] = {({ const Value t203676[] = {Value(34.0), Value((-54.0)), Value(22.8), Value(6.0), Value(0.5)}; call(G.box6_3784, undefined, t203676, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t203674, NM(181), SITE(131377), t203675, uint32_t(2)); }); });
(void)({ const Value t203677[] = {P14_87272, Value((-45.0)), Value((-33.0)), Value(11.0), Value(8.0), Value(5.0), Value(4.0)}; call(G.vent3_3792, undefined, t203677, uint32_t(7)); });
return undefined;
}
// dash 122283
Value w14841(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87294 = c[0]; 
(void)({ const Value t203935 = P14_87294; ({ const Value t203936[] = {({ const Value t203937[] = {Value(24.0), Value(23.0), Value(26.0), Value(7.8), Value(2.0)}; call(G.box6_3784, undefined, t203937, uint32_t(5)); }), TX(1424)}; invoke(t203935, NM(181), SITE(131460), t203936, uint32_t(2)); }); });
(void)({ const Value t203938 = P14_87294; ({ const Value t203939[] = {({ const Value t203940[] = {Value(25.4), Value(24.2), Value(23.2), Value(5.4), Value(1.2)}; call(G.box6_3784, undefined, t203940, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t203938, NM(236), SITE(131461), t203939, uint32_t(4)); }); });
(void)({ const Value t203941 = P14_87294; ({ const Value t203942[] = {({ const Value t203943[] = {Value(35.6), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_3784, undefined, t203943, uint32_t(4)); }), TX(1424)}; invoke(t203941, NM(181), SITE(131462), t203942, uint32_t(2)); }); });
Value g_87295 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value gd_87296 = listed({Value(74.0), Value(77.0), Value(79.0)});
(void)({ const Value t203944 = P14_87294; ({ const Value t203945[] = {({ const Value t203946[] = {TX(10532)}; call(G.shut_3781, undefined, t203946, uint32_t(1)); }), Value((-62.0)), Value((-24.0)), listed({listed({Value(0.0), gd_87296}), listed({Value(0.75), g_87295}), listed({Value(1.0), listed({Value(132.0), Value(137.0), Value(139.0)})})})}; invoke(t203944, NM(236), SITE(131463), t203945, uint32_t(4)); }); });
(void)({ const Value t203947 = P14_87294; ({ const Value t203948[] = {({ const Value t203949[] = {TX(10533)}; call(G.shut_3781, undefined, t203949, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.5), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t203947, NM(236), SITE(131464), t203948, uint32_t(4)); }); });
(void)({ const Value t203950 = P14_87294; ({ const Value t203951[] = {({ const Value t203952[] = {TX(10534)}; call(G.shut_3781, undefined, t203952, uint32_t(1)); }), Value((-30.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t203950, NM(236), SITE(131465), t203951, uint32_t(4)); }); });
(void)({ const Value t203953 = P14_87294; ({ const Value t203954[] = {({ const Value t203955[] = {TX(10535)}; call(G.run4_3782, undefined, t203955, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t203953, NM(183), SITE(131466), t203954, uint32_t(4)); }); });
(void)({ const Value t203956 = P14_87294; ({ const Value t203957[] = {({ const Value t203958[] = {TX(10536)}; call(G.shut_3781, undefined, t203958, uint32_t(1)); }), Value((-44.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.7), listed({Value(32.0), Value(35.0), Value(37.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(86.0)})})})}; invoke(t203956, NM(236), SITE(131467), t203957, uint32_t(4)); }); });
(void)({ const Value t203959 = P14_87294; ({ const Value t203960[] = {({ const Value t203961[] = {TX(10537)}; call(G.shut_3781, undefined, t203961, uint32_t(1)); }), Value((-43.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(30.0), Value(32.0), Value(34.0)})})})}; invoke(t203959, NM(236), SITE(131468), t203960, uint32_t(4)); }); });
(void)({ const Value t203962 = P14_87294; ({ const Value t203963[] = {({ const Value t203964[] = {TX(10538)}; call(G.run4_3782, undefined, t203964, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.9)}; invoke(t203962, NM(183), SITE(131469), t203963, uint32_t(4)); }); });
for (Walk t203965(listed({Value((-18.4)), Value(0.1), Value(18.4)})); t203965.next();) { Value x_87297 = t203965.now();
(void)({ const Value t203966 = P14_87294; ({ const Value t203967[] = {glue({TX(1643), x_87297, TX(10539)}), Value(0.3), TX(1424), Value(0.7)}; invoke(t203966, NM(183), SITE(131470), t203967, uint32_t(4)); }); });
}
for (Walk t203968(listed({Value((-35.4)), Value(28.4)})); t203968.next();) { Value x_87298 = t203968.now();
{
(void)({ const Value t203969 = P14_87294; ({ const Value t203970[] = {({ const Value t203971[] = {x_87298, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_3784, undefined, t203971, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t203969, NM(181), SITE(131471), t203970, uint32_t(2)); }); });
(void)({ const Value t203972 = P14_87294; ({ const Value t203973[] = {({ const Value t203974[] = {x_87298, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_3784, undefined, t203974, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t203972, NM(181), SITE(131472), t203973, uint32_t(2)); }); });
(void)({ const Value t203975 = P14_87294; ({ const Value t203976[] = {({ const Value t203977[] = {x_87298, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_3784, undefined, t203977, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.4)}; invoke(t203975, NM(183), SITE(131473), t203976, uint32_t(4)); }); });
(void)({ const Value t203978 = P14_87294; ({ const Value t203979[] = {({ const Value t203980[] = {x_87298, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_3784, undefined, t203980, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.4)}; invoke(t203978, NM(183), SITE(131474), t203979, uint32_t(4)); }); });
(void)({ const Value t203981 = P14_87294; ({ const Value t203982[] = {({ const Value t203983[] = {add(x_87298, Value(2.8)), Value((-25.2)), Value(1.4), Value(1.4)}; call(G.box6_3784, undefined, t203983, uint32_t(4)); }), TX(2549), Value(0.5)}; invoke(t203981, NM(181), SITE(131475), t203982, uint32_t(3)); }); });
}
}
(void)({ const Value t203984[] = {P14_87294, Value((-53.0)), Value((-36.0)), Value(12.6), Value(7.6), Value(4.0), Value(3.0)}; call(G.vent3_3792, undefined, t203984, uint32_t(7)); });
(void)({ const Value t203985 = P14_87294; ({ const Value t203986[] = {({ const Value t203987[] = {TX(10540)}; call(G.shut_3781, undefined, t203987, uint32_t(1)); }), Value((-62.0)), Value((-29.0)), listed({listed({Value(0.0), gd_87296}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(135.0)})})})}; invoke(t203985, NM(236), SITE(131476), t203986, uint32_t(4)); }); });
(void)({ const Value t203988[] = {P14_87294, Value(40.6), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent3_3792, undefined, t203988, uint32_t(7)); });
(void)({ const Value t203989[] = {P14_87294, Value(53.0), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent3_3792, undefined, t203989, uint32_t(7)); });
(void)({ const Value t203990 = P14_87294; ({ const Value t203991[] = {({ const Value t203992[] = {Value(40.6), Value((-45.0)), Value(23.4), Value(8.0), Value(0.8)}; call(G.box6_3784, undefined, t203992, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t203990, NM(181), SITE(131477), t203991, uint32_t(2)); }); });
for (Walk t203993(listed({Value(45.0), Value(52.4), Value(59.8)})); t203993.next();) { Value x_87299 = t203993.now();
{
(void)({ const Value t203994 = P14_87294; ({ const Value t203995[] = {({ const Value t203996[] = {x_87299, Value((-41.0)), Value(2.6)}; call(G.ov2_3783, undefined, t203996, uint32_t(3)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t203994, NM(181), SITE(131478), t203995, uint32_t(2)); }); });
(void)({ const Value t203997 = P14_87294; ({ const Value t203998[] = {glue({TX(1643), x_87299, TX(10541)}), Value(0.6), TX(1575), Value(0.7)}; invoke(t203997, NM(183), SITE(131479), t203998, uint32_t(4)); }); });
}
}
(void)({ const Value t203999 = P14_87294; ({ const Value t204000[] = {({ const Value t204001[] = {Value(40.6), Value((-53.0)), Value(23.4), Value(7.0), Value(0.6)}; call(G.box6_3784, undefined, t204001, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t203999, NM(181), SITE(131480), t204000, uint32_t(2)); }); });
(void)({ const Value t204002 = P14_87294; ({ const Value t204003[] = {({ const Value t204004[] = {Value(46.0), Value((-50.0)), Value(12.0), Value(2.2)}; call(G.box6_3784, undefined, t204004, uint32_t(4)); }), listed({Value(46.0), Value(66.0), Value(56.0)}), Value(0.8)}; invoke(t204002, NM(181), SITE(131481), t204003, uint32_t(3)); }); });
(void)({ const Value t204005 = P14_87294; ({ const Value t204006[] = {({ const Value t204007[] = {TX(10542)}; call(G.run4_3782, undefined, t204007, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.35)}; invoke(t204005, NM(183), SITE(131482), t204006, uint32_t(4)); }); });
(void)({ const Value t204008 = P14_87294; ({ const Value t204009[] = {({ const Value t204010[] = {Value(71.6), Value((-39.4)), Value(7.0), Value(2.0), Value(0.5)}; call(G.box6_3784, undefined, t204010, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t204008, NM(181), SITE(131483), t204009, uint32_t(2)); }); });
return undefined;
}
// box7 123505
Value w14890(const Call& c) { (void)c;     Value x_87527 = c[0]; Value y_87528 = c[1]; Value w_87529 = c[2]; Value h4_87530 = c[3]; Value t206300 = c[4]; if (t206300.undef()) t206300 = Value(0.0); Value r_87531 = t206300; 
return glue({TX(1643), add(Value((num(x_87527) - (num(w_87529) / 2.0))), r_87531), TX(1), Value((num(y_87528) - (num(h4_87530) / 2.0))), TX(2506), Value((num(w_87529) - (2.0 * num(r_87531)))), TX(2613), r_87531, TX(2614), r_87531, TX(1), r_87531, TX(2507), Value((num(h4_87530) - (2.0 * num(r_87531)))), TX(9152), r_87531, TX(197), Value((-num(r_87531))), TX(1), r_87531, TX(2506), Value(((2.0 * num(r_87531)) - num(w_87529))), TX(2613), Value((-num(r_87531))), TX(2614), Value((-num(r_87531))), TX(1), Value((-num(r_87531))), TX(2507), Value(((2.0 * num(r_87531)) - num(h4_87530))), TX(9152), Value((-num(r_87531))), TX(197), r_87531, TX(1), Value((-num(r_87531))), TX(2503)});
}
// bonnet 124484
Value w14931(const Call& c) { (void)c;     Value P14_87757 = c[0]; 
(void)({ const Value t207905 = P14_87757; ({ const Value t207906[] = {TX(11309), Value((-20.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t207905, NM(236), SITE(132893), t207906, uint32_t(4)); }); });
(void)({ const Value t207907 = P14_87757; ({ const Value t207908[] = {TX(11310), Value(0.4), TX(2505), Value(0.6)}; invoke(t207907, NM(183), SITE(132894), t207908, uint32_t(4)); }); });
(void)({ const Value t207909 = P14_87757; ({ const Value t207910[] = {TX(11311), Value(0.9), TX(1424), Value(1.0)}; invoke(t207909, NM(183), SITE(132895), t207910, uint32_t(4)); }); });
(void)({ const Value t207911 = P14_87757; ({ const Value t207912[] = {TX(11312), Value(0.9), TX(1424), Value(1.0)}; invoke(t207911, NM(183), SITE(132896), t207912, uint32_t(4)); }); });
return undefined;
}
// rear 126263
Value w15016(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88229 = c[0]; 
(void)({ const Value t211006 = P14_88229; ({ const Value t211007[] = {Value(73.6), Value(31.4), Value(23.2)}; invoke(t211006, NM(539), SITE(134102), t211007, uint32_t(3)); }); });
(void)({ const Value t211008 = P14_88229; ({ const Value t211009[] = {TX(11918), TX(1424)}; invoke(t211008, NM(181), SITE(134103), t211009, uint32_t(2)); }); });
(void)({ const Value t211010[] = {P14_88229, ({ const Value t211011[] = {G.S322_3887}; call(G.hull5_3862, undefined, t211011, uint32_t(1)); }), Value(86.0), Value(134.2), made(SHAPE(2078), {Value(0.3)})}; call(G.shell3_3866, undefined, t211010, uint32_t(5)); });
(void)({ const Value t211012[] = {P14_88229, ({ const Value t211013[] = {listed({listed({Value(0.0), Value(90.0)}), listed({Value(66.0), Value(89.0), Value(1.0)}), listed({Value(67.4), Value(91.4), Value(1.0)}), listed({Value(58.0), Value(115.6)}), listed({Value(54.0), Value(123.6)}), listed({Value(49.0), Value(126.4)}), listed({Value(0.0), Value(128.0)})})}; call(G.hull5_3862, undefined, t211013, uint32_t(1)); }), ({ const Value t211014[] = {listed({listed({Value(0.0), Value(92.0)}), listed({Value(63.4), Value(91.0), Value(1.0)}), listed({Value(55.4), Value(113.4)}), listed({Value(51.4), Value(121.8)}), listed({Value(47.0), Value(124.4)}), listed({Value(0.0), Value(126.0)})})}; call(G.hull5_3862, undefined, t211014, uint32_t(1)); }), Value(91.0), Value(126.0), listed({listed({Value(20.0), Value(92.0), Value(21.0), Value(14.0)})})}; call(G.pane7_3867, undefined, t211012, uint32_t(6)); });
Value l_88230 = ({ const Value t211015[] = {listed({listed({Value(0.0), Value(120.4)}), listed({Value(40.0), Value(119.8)}), listed({Value(53.4), Value(118.6), Value(1.0)}), listed({Value(51.0), Value(125.0)}), listed({Value(47.0), Value(127.0)}), listed({Value(0.0), Value(128.4)})})}; call(G.hull5_3862, undefined, t211015, uint32_t(1)); });
(void)({ const Value t211016 = P14_88229; ({ const Value t211017[] = {l_88230, TX(1446)}; invoke(t211016, NM(181), SITE(134104), t211017, uint32_t(2)); }); });
(void)({ const Value t211018 = P14_88229; ({ const Value t211019[] = {l_88230, Value(118.0), Value(128.4), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t211018, NM(236), SITE(134105), t211019, uint32_t(4)); }); });
(void)({ const Value t211020 = P14_88229; ({ const Value t211021[] = {l_88230, Value(0.4), TX(2505), Value(0.7)}; invoke(t211020, NM(183), SITE(134106), t211021, uint32_t(4)); }); });
(void)({ const Value t211022 = P14_88229; ({ const Value t211023[] = {({ const Value t211024[] = {listed({listed({Value(0.0), Value(72.8)}), listed({Value(79.0), Value(72.8), Value(1.0)}), listed({Value(77.4), Value(82.0)}), listed({Value(73.6), Value(88.6), Value(1.0)}), listed({Value(0.0), Value(90.0)})})}; call(G.hull5_3862, undefined, t211024, uint32_t(1)); }), Value(72.8), Value(90.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.7), TX(1355), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t211022, NM(236), SITE(134107), t211023, uint32_t(4)); }); });
(void)({ const Value t211025 = P14_88229; ({ const Value t211026[] = {TX(11919), Value(0.5), TX(2505), Value(0.8)}; invoke(t211025, NM(1804), SITE(134108), t211026, uint32_t(4)); }); });
(void)({ const Value t211027 = P14_88229; ({ const Value t211028[] = {TX(11920), Value(0.45), TX(2505), Value(0.6)}; invoke(t211027, NM(183), SITE(134109), t211028, uint32_t(4)); }); });
(void)({ const Value t211029 = P14_88229; ({ const Value t211030[] = {({ const Value t211031[] = {Value(0.0), Value(77.4), Value(1.5)}; call(G.el_3865, undefined, t211031, uint32_t(3)); }), TX(1424)}; invoke(t211029, NM(181), SITE(134110), t211030, uint32_t(2)); }); });
(void)({ const Value t211032 = P14_88229; ({ const Value t211033[] = {({ const Value t211034[] = {Value(0.0), Value(77.4), Value(1.0)}; call(G.el_3865, undefined, t211034, uint32_t(3)); }), TX(2549)}; invoke(t211032, NM(181), SITE(134111), t211033, uint32_t(2)); }); });
(void)({ const Value t211035 = P14_88229; ({ const Value t211036[] = {({ const Value t211037[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(84.0), Value(50.6), Value(1.0)}), listed({Value(84.6), Value(57.0), Value(1.0)}), listed({Value(0.0), Value(57.0)})})}; call(G.hull5_3862, undefined, t211037, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.1)})})}; invoke(t211035, NM(236), SITE(134112), t211036, uint32_t(4)); }); });
(void)({ const Value t211038 = P14_88229; ({ const Value t211039[] = {TX(11921), TX(1416)}; invoke(t211038, NM(181), SITE(134113), t211039, uint32_t(2)); }); });
(void)({ const Value t211040 = P14_88229; ({ const Value t211041[] = {TX(11921), Value(53.0), Value(72.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.85)})})}; invoke(t211040, NM(236), SITE(134114), t211041, uint32_t(4)); }); });
(void)({ const Value t211042 = P14_88229; ({ const Value t211043[] = {TX(11922), Value(0.4), TX(2505), Value(0.6)}; invoke(t211042, NM(1804), SITE(134115), t211043, uint32_t(4)); }); });
(void)({ const Value t211044 = P14_88229; ({ const Value t211045[] = {Value(0.0), Value(62.6), Value(52.0), Value(11.0)}; invoke(t211044, NM(573), SITE(134116), t211045, uint32_t(4)); }); });
Value L3_88231 = TX(11923);
(void)({ const Value t211046 = P14_88229; ({ const Value t211047[] = {L3_88231, TX(1424)}; invoke(t211046, NM(96), SITE(134117), t211047, uint32_t(2)); }); });
(void)({ const Value t211048 = P14_88229; ({ const Value t211049[] = {TX(11924), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t211048, NM(96), SITE(134118), t211049, uint32_t(2)); }); });
(void)({ const Value t211050 = P14_88229; ({ const Value t211051[] = {TX(160), TX(11925), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t211050, NM(257), SITE(134119), t211051, uint32_t(3)); }); });
(void)({ const Value t211052 = P14_88229; ({ const Value t211053[] = {TX(2524), TX(11926), listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t211052, NM(257), SITE(134120), t211053, uint32_t(3)); }); });
(void)({ const Value t211054 = P14_88229; ({ const Value t211055[] = {TX(4892), TX(11927)}; invoke(t211054, NM(257), SITE(134121), t211055, uint32_t(2)); }); });
(void)({ const Value t211056 = P14_88229; ({ const Value t211057[] = {TX(1857), TX(11928)}; invoke(t211056, NM(257), SITE(134122), t211057, uint32_t(2)); }); });
for (Walk t211058(listed({Value(60.5), Value(63.4), Value(66.3), Value(69.2)})); t211058.next();) { Value y_88233 = t211058.now();
{
(void)({ const Value t211059 = P14_88229; ({ const Value t211060[] = {glue({TX(11929), y_88233, TX(9107), y_88233}), Value(0.75), listed({Value(38.0), Value(14.0), Value(14.0)}), Value(0.85)}; invoke(t211059, NM(1804), SITE(134123), t211060, uint32_t(4)); }); });
(void)({ const Value t211061 = P14_88229; ({ const Value t211062[] = {glue({TX(11929), add(y_88233, Value(0.55)), TX(9107), add(y_88233, Value(0.55))}), Value(0.25), TX(1575), Value(0.22)}; invoke(t211061, NM(1804), SITE(134124), t211062, uint32_t(4)); }); });
}
}
(void)({ const Value t211063 = P14_88229; ({ const Value t211064[] = {L3_88231, Value(0.4), TX(1424), Value(0.8)}; invoke(t211063, NM(1804), SITE(134125), t211064, uint32_t(4)); }); });
(void)({ const Value t211065 = P14_88229; ({ const Value t211066[] = {({ const Value t211067[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.4), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_3862, undefined, t211067, uint32_t(1)); }), Value(40.0), Value(50.4), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.05)}), listed({Value(0.85), TX(1355), Value(0.55)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t211065, NM(236), SITE(134126), t211066, uint32_t(4)); }); });
(void)({ const Value t211068 = P14_88229; ({ const Value t211069[] = {TX(11930), Value(0.8), TX(1424), Value(0.8)}; invoke(t211068, NM(183), SITE(134127), t211069, uint32_t(4)); }); });
(void)({ const Value t211070 = P14_88229; ({ const Value t211071[] = {TX(11931), Value(0.7), TX(2505), Value(0.8)}; invoke(t211070, NM(183), SITE(134128), t211071, uint32_t(4)); }); });
(void)({ const Value t211072 = P14_88229; ({ const Value t211073[] = {({ const Value t211074[] = {listed({listed({Value(0.0), Value(28.6)}), listed({Value(82.0), Value(28.6), Value(1.0)}), listed({Value(85.0), Value(39.4), Value(1.0)}), listed({Value(0.0), Value(39.4)})})}; call(G.hull5_3862, undefined, t211074, uint32_t(1)); }), Value(28.6), Value(39.4), listed({listed({Value(0.0), TX(1766), Value(0.15)}), listed({Value(1.0), TX(1766), Value(0.75)})})}; invoke(t211072, NM(236), SITE(134129), t211073, uint32_t(4)); }); });
Value s2_88232 = TX(11932);
(void)({ const Value t211075 = P14_88229; ({ const Value t211076[] = {s2_88232, TX(1416)}; invoke(t211075, NM(181), SITE(134130), t211076, uint32_t(2)); }); });
(void)({ const Value t211077 = P14_88229; ({ const Value t211078[] = {s2_88232, Value(21.6), Value(28.4), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.75)})})}; invoke(t211077, NM(236), SITE(134131), t211078, uint32_t(4)); }); });
(void)({ const Value t211079 = P14_88229; ({ const Value t211080[] = {TX(11933), Value(0.4), TX(2505), Value(0.6)}; invoke(t211079, NM(183), SITE(134132), t211080, uint32_t(4)); }); });
(void)({ const Value t211081 = P14_88229; ({ const Value t211082[] = {TX(11934), TX(1424)}; invoke(t211081, NM(181), SITE(134133), t211082, uint32_t(2)); }); });
(void)({ const Value t211083 = P14_88229; ({ const Value t211084[] = {({ const Value t211085[] = {Value((-41.4)), Value(23.6), Value(7.4), Value(3.7)}; call(G.el_3865, undefined, t211085, uint32_t(4)); }), listed({Value(58.0), Value(61.0), Value(64.0)})}; invoke(t211083, NM(181), SITE(134134), t211084, uint32_t(2)); }); });
(void)({ const Value t211086 = P14_88229; ({ const Value t211087[] = {({ const Value t211088[] = {Value((-41.4)), Value(23.6), Value(6.5), Value(2.9)}; call(G.el_3865, undefined, t211088, uint32_t(4)); }), TX(1424)}; invoke(t211086, NM(181), SITE(134135), t211087, uint32_t(2)); }); });
(void)({ const Value t211089 = P14_88229; ({ const Value t211090[] = {({ const Value t211091[] = {Value((-41.4)), Value(23.6), Value(7.0), Value(3.3)}; call(G.el_3865, undefined, t211091, uint32_t(4)); }), Value(0.5), TX(2549), Value(0.7)}; invoke(t211089, NM(183), SITE(134136), t211090, uint32_t(4)); }); });
(void)({ const Value t211092 = P14_88229; ({ const Value t211093[] = {TX(11935), Value(0.4), TX(2505), Value(0.4)}; invoke(t211092, NM(1804), SITE(134137), t211093, uint32_t(4)); }); });
(void)({ const Value t211094[] = {P14_88229, TX(11936), Value(77.0), Value(86.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; call(G.side4_3870, undefined, t211094, uint32_t(5)); });
if (!truthy(get(get(P14_88229, NM(112), SITE(134138)), NM(978), SITE(134139)))) {
{
Value u_88234 = TX(11937);
(void)({ const Value t211095 = P14_88229; ({ const Value t211096[] = {u_88234, TX(1446)}; invoke(t211095, NM(96), SITE(134140), t211096, uint32_t(2)); }); });
(void)({ const Value t211097 = P14_88229; ({ const Value t211098[] = {u_88234, Value(88.0), Value(118.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.2), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.4)})})}; invoke(t211097, NM(1805), SITE(134141), t211098, uint32_t(4)); }); });
(void)({ const Value t211099 = P14_88229; ({ const Value t211100[] = {u_88234, Value(0.45), TX(2505), Value(0.8)}; invoke(t211099, NM(1804), SITE(134142), t211100, uint32_t(4)); }); });
(void)({ const Value t211101 = P14_88229; ({ const Value t211102[] = {TX(11938), Value(0.5), TX(1355), Value(0.45)}; invoke(t211101, NM(1804), SITE(134143), t211102, uint32_t(4)); }); });
Value b_88235 = TX(11939);
(void)({ const Value t211103 = P14_88229; ({ const Value t211104[] = {b_88235, TX(1446)}; invoke(t211103, NM(181), SITE(134144), t211104, uint32_t(2)); }); });
(void)({ const Value t211105 = P14_88229; ({ const Value t211106[] = {b_88235, Value(113.6), Value(118.6), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.75)})})}; invoke(t211105, NM(236), SITE(134145), t211106, uint32_t(4)); }); });
(void)({ const Value t211107 = P14_88229; ({ const Value t211108[] = {b_88235, Value(0.45), TX(2505), Value(0.8)}; invoke(t211107, NM(183), SITE(134146), t211108, uint32_t(4)); }); });
}
}
return undefined;
}
// dark4 126819
Value w15039(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88364 = c[0]; Value list5_88365 = c[1]; 
for (Walk t211961(list5_88365); t211961.next();) { const Value t211962 = listOf(t211961.now()); Value x_88366 = element(t211962, 1.0); Value y_88367 = element(t211962, 2.0); Value w_88368 = element(t211962, 3.0); Value h4_88369 = element(t211962, 4.0); Value c2_88370 = element(t211962, 5.0);
{
Value d_88371 = ({ const Value t211963[] = {x_88366, y_88367, w_88368, h4_88369}; call(G.form_3894, undefined, t211963, uint32_t(4)); });
(void)({ const Value t211964 = P14_88364; ({ const Value t211965[] = {d_88371, element(G.GLASS8_3892, c2_88370)}; invoke(t211964, NM(181), SITE(134482), t211965, uint32_t(2)); }); });
(void)({ const Value t211966 = P14_88364; ({ const Value t211967[] = {d_88371, Value((num(y_88367) - (num(h4_88369) / 2.0))), add(y_88367, Value((num(h4_88369) / 2.0))), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(0.55), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.13)})})}; invoke(t211966, NM(236), SITE(134483), t211967, uint32_t(4)); }); });
(void)({ const Value t211968 = P14_88364; ({ const Value t211969[] = {d_88371, Value(0.16), TX(1424), Value(0.9)}; invoke(t211968, NM(183), SITE(134484), t211969, uint32_t(4)); }); });
}
}
return undefined;
}
// front 128737
Value w15104(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88904 = c[0]; 
(void)({ const Value t215277 = P14_88904; ({ const Value t215278[] = {({ const Value t215279[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box6_3784, undefined, t215279, uint32_t(4)); }), TX(1424)}; invoke(t215277, NM(181), SITE(135754), t215278, uint32_t(2)); }); });
(void)({ const Value t215280 = P14_88904; ({ const Value t215281[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t215280, NM(539), SITE(135755), t215281, uint32_t(3)); }); });
(void)({ const Value t215282[] = {P14_88904, ({ const Value t215283[] = {G.E47f_3920}; call(G.half2_3779, undefined, t215283, uint32_t(1)); }), Value(165.0), Value(17.0), Value(123.0), Value(78.0)}; call(G.paint2_3786, undefined, t215282, uint32_t(6)); });
(void)({ const Value t215284 = P14_88904; ({ const Value t215285[] = {({ const Value t215286[] = {TX(12768)}; call(G.half2_3779, undefined, t215286, uint32_t(1)); }), Value(117.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t215284, NM(236), SITE(135756), t215285, uint32_t(4)); }); });
(void)({ const Value t215287[] = {P14_88904, ({ const Value t215288[] = {TX(12769)}; call(G.half2_3779, undefined, t215288, uint32_t(1)); }), ({ const Value t215289[] = {TX(12770)}; call(G.half2_3779, undefined, t215289, uint32_t(1)); }), Value(84.0), Value(117.0)}; call(G.pane5_3788, undefined, t215287, uint32_t(5)); });
(void)({ const Value t215290 = P14_88904; ({ const Value t215291[] = {({ const Value t215292[] = {TX(12771)}; call(G.run4_3782, undefined, t215292, uint32_t(1)); }), Value(0.8), TX(1423), Value(0.85)}; invoke(t215290, NM(1804), SITE(135757), t215291, uint32_t(4)); }); });
(void)({ const Value t215293 = P14_88904; ({ const Value t215294[] = {({ const Value t215295[] = {TX(12772)}; call(G.shut_3781, undefined, t215295, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.7)}; invoke(t215293, NM(96), SITE(135758), t215294, uint32_t(3)); }); });
(void)({ const Value t215296 = P14_88904; ({ const Value t215297[] = {({ const Value t215298[] = {Value((-9.6)), Value(106.0), Value(19.2), Value(5.6), Value(1.8)}; call(G.box6_3784, undefined, t215298, uint32_t(5)); }), TX(1424), Value(0.85)}; invoke(t215296, NM(181), SITE(135759), t215297, uint32_t(3)); }); });
(void)({ const Value t215299 = P14_88904; ({ const Value t215300[] = {({ const Value t215301[] = {TX(12773)}; call(G.run4_3782, undefined, t215301, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t215299, NM(183), SITE(135760), t215300, uint32_t(4)); }); });
(void)({ const Value t215302 = P14_88904; ({ const Value t215303[] = {({ const Value t215304[] = {TX(12774)}; call(G.run4_3782, undefined, t215304, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t215302, NM(183), SITE(135761), t215303, uint32_t(4)); }); });
(void)({ const Value t215305 = P14_88904; ({ const Value t215306[] = {({ const Value t215307[] = {TX(12775)}; call(G.half2_3779, undefined, t215307, uint32_t(1)); }), Value(56.0), Value(83.0), listed({listed({Value(0.0), TX(1355), Value(0.42)}), listed({Value(0.5), TX(1355), Value(0.24)}), listed({Value(1.0), TX(1416), Value(0.08)})})}; invoke(t215305, NM(236), SITE(135762), t215306, uint32_t(4)); }); });
(void)({ const Value t215308 = P14_88904; ({ const Value t215309[] = {({ const Value t215310[] = {TX(12776)}; call(G.run4_3782, undefined, t215310, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.7)}; invoke(t215308, NM(1804), SITE(135763), t215309, uint32_t(4)); }); });
(void)({ const Value t215311 = P14_88904; ({ const Value t215312[] = {({ const Value t215313[] = {TX(12777)}; call(G.shut_3781, undefined, t215313, uint32_t(1)); }), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.34)})})}; invoke(t215311, NM(1805), SITE(135764), t215312, uint32_t(4)); }); });
if (truthy(({ const Value t215314[] = {P14_88904}; call(G.LIT4_3794, undefined, t215314, uint32_t(1)); }))) {
{
(void)({ const Value t215315 = P14_88904; ({ const Value t215316[] = {({ const Value t215317[] = {Value(39.6), Value(60.0), Value(23.4), Value(21.0), Value(2.0)}; call(G.box6_3784, undefined, t215317, uint32_t(5)); }), TX(1424)}; invoke(t215315, NM(96), SITE(135765), t215316, uint32_t(2)); }); });
(void)({ const Value t215318 = P14_88904; ({ const Value t215319[] = {({ const Value t215320[] = {Value(39.6), Value(79.0), Value(23.4), Value(3.0), Value(1.0)}; call(G.box6_3784, undefined, t215320, uint32_t(5)); }), TX(1446)}; invoke(t215318, NM(96), SITE(135766), t215319, uint32_t(2)); }); });
(void)({ const Value t215321 = P14_88904; ({ const Value t215322[] = {TX(180), ({ const Value t215323[] = {Value(51.3), Value(69.8), Value(8.9)}; call(G.ov2_3783, undefined, t215323, uint32_t(3)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t215321, NM(257), SITE(135767), t215322, uint32_t(3)); }); });
(void)({ const Value t215324 = P14_88904; ({ const Value t215325[] = {({ const Value t215326[] = {Value(51.3), Value(69.8), Value(9.4)}; call(G.ov2_3783, undefined, t215326, uint32_t(3)); }), Value(0.9), TX(1423), Value(0.9)}; invoke(t215324, NM(1804), SITE(135768), t215325, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t215327 = P14_88904; ({ const Value t215328[] = {({ const Value t215329[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box6_3784, undefined, t215329, uint32_t(5)); }), Value(57.0), Value(67.0), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t215327, NM(1805), SITE(135769), t215328, uint32_t(4)); }); });
(void)({ const Value t215330 = P14_88904; ({ const Value t215331[] = {({ const Value t215332[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box6_3784, undefined, t215332, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.75)}; invoke(t215330, NM(1804), SITE(135770), t215331, uint32_t(4)); }); });
}
}
(void)({ const Value t215333 = P14_88904; ({ const Value t215334[] = {({ const Value t215335[] = {Value(73.0), Value(65.0), Value(4.2), Value(9.0)}; call(G.ov2_3783, undefined, t215335, uint32_t(4)); }), TX(1424), Value(0.9)}; invoke(t215333, NM(96), SITE(135771), t215334, uint32_t(3)); }); });
(void)({ const Value t215336 = P14_88904; ({ const Value t215337[] = {TX(1857), TX(12778), listed({Value(196.0), Value(104.0), Value(36.0)})}; invoke(t215336, NM(257), SITE(135772), t215337, uint32_t(3)); }); });
(void)({ const Value t215338 = P14_88904; ({ const Value t215339[] = {TX(8815), TX(12779), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t215338, NM(257), SITE(135773), t215339, uint32_t(3)); }); });
(void)({ const Value t215340 = P14_88904; ({ const Value t215341[] = {TX(12780), Value(0.4), TX(1575), Value(0.25)}; invoke(t215340, NM(1804), SITE(135774), t215341, uint32_t(4)); }); });
(void)({ const Value t215342 = P14_88904; ({ const Value t215343[] = {({ const Value t215344[] = {TX(12781)}; call(G.half2_3779, undefined, t215344, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(1423)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t215342, NM(236), SITE(135775), t215343, uint32_t(4)); }); });
(void)({ const Value t215345 = P14_88904; ({ const Value t215346[] = {({ const Value t215347[] = {TX(12782)}; call(G.half2_3779, undefined, t215347, uint32_t(1)); }), Value(49.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t215345, NM(236), SITE(135776), t215346, uint32_t(4)); }); });
(void)({ const Value t215348 = P14_88904; ({ const Value t215349[] = {({ const Value t215350[] = {Value(33.0), Value(35.6), Value(31.0), Value(11.4), Value(1.4)}; call(G.box6_3784, undefined, t215350, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t215348, NM(96), SITE(135777), t215349, uint32_t(2)); }); });
for (Walk t215351(listed({Value(37.6), Value(39.6), Value(41.6), Value(43.6), Value(45.4)})); t215351.next();) { Value y_88905 = t215351.now();
(void)({ const Value t215352 = P14_88904; ({ const Value t215353[] = {glue({TX(12783), y_88905, TX(10236)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(70.0)}), Value(0.9)}; invoke(t215352, NM(1804), SITE(135778), t215353, uint32_t(4)); }); });
}
(void)({ const Value t215354 = P14_88904; ({ const Value t215355[] = {({ const Value t215356[] = {Value(56.0), Value(41.2), Value(5.5)}; call(G.ov2_3783, undefined, t215356, uint32_t(3)); }), TX(1424)}; invoke(t215354, NM(96), SITE(135779), t215355, uint32_t(2)); }); });
(void)({ const Value t215357 = P14_88904; ({ const Value t215358[] = {({ const Value t215359[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3783, undefined, t215359, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t215357, NM(96), SITE(135780), t215358, uint32_t(2)); }); });
(void)({ const Value t215360 = P14_88904; ({ const Value t215361[] = {({ const Value t215362[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3783, undefined, t215362, uint32_t(3)); }), Value(36.0), Value(46.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t215360, NM(1805), SITE(135781), t215361, uint32_t(4)); }); });
(void)({ const Value t215363 = P14_88904; ({ const Value t215364[] = {({ const Value t215365[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3783, undefined, t215365, uint32_t(3)); }), Value(0.4), TX(1423), Value(0.8)}; invoke(t215363, NM(1804), SITE(135782), t215364, uint32_t(4)); }); });
(void)({ const Value t215366 = P14_88904; ({ const Value t215367[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.4)}; invoke(t215366, NM(573), SITE(135783), t215367, uint32_t(4)); }); });
(void)({ const Value t215368 = P14_88904; ({ const Value t215369[] = {({ const Value t215370[] = {TX(12784)}; call(G.half2_3779, undefined, t215370, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t215368, NM(236), SITE(135784), t215369, uint32_t(4)); }); });
(void)({ const Value t215371 = P14_88904; ({ const Value t215372[] = {({ const Value t215373[] = {TX(12785)}; call(G.arch2_3780, undefined, t215373, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.7)}; invoke(t215371, NM(183), SITE(135785), t215372, uint32_t(4)); }); });
(void)({ const Value t215374 = P14_88904; ({ const Value t215375[] = {({ const Value t215376[] = {TX(12786)}; call(G.run4_3782, undefined, t215376, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t215374, NM(1804), SITE(135786), t215375, uint32_t(4)); }); });
return undefined;
}
// draw 130498
Value w15189(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89419 = c[0]; Value L3_89420 = c[1]; Value X_89421 = c[2]; 
const Value t218739 = listOf(({ const Value t218738[] = {P14_89419, L3_89420, X_89421, made(SHAPE(2086), {Value(0.78), Value(0.66), Value(12.0), Value(14.0), Value(4.0)})}; call(G.gap2_3953, undefined, t218738, uint32_t(4)); })); Value x_89422 = element(t218739, 0.0); Value y_89423 = element(t218739, 1.0);
(void)({ const Value t218740[] = {P14_89419, ({ const Value t218741[] = {Value((num(x_89422) * 0.8)), Value(0.0), Value((num(x_89422) * 0.62)), y_89423}; call(G.between4_3964, undefined, t218741, uint32_t(4)); }), Value(0.0), y_89423, Value(0.05)}; call(G.raise_3956, undefined, t218740, uint32_t(5)); });
(void)({ const Value t218742[] = {P14_89419, ({ const Value t218743[] = {Value((num(x_89422) * 0.8)), Value(0.0), Value((num(x_89422) * 0.62)), y_89423, Value((-2.0))}; call(G.two5_3962, undefined, t218743, uint32_t(5)); }), Value(0.46), Value(1.5)}; call(G.fold_3955, undefined, t218742, uint32_t(4)); });
(void)({ const Value t218744[] = {P14_89419, ({ const Value t218745[] = {Value((num(x_89422) * 0.86)), Value(0.0), Value((num(x_89422) * 0.68)), y_89423, Value((-2.0))}; call(G.two5_3962, undefined, t218745, uint32_t(5)); }), Value(1.8), Value(0.14)}; call(G.dim10_3952, undefined, t218744, uint32_t(4)); });
(void)({ const Value t218746[] = {P14_89419, ({ const Value t218747[] = {Value((num(x_89422) * 1.32)), Value(0.0), Value((num(x_89422) * 1.24)), Value((num(y_89423) - 6.0)), Value(3.0)}; call(G.two5_3962, undefined, t218747, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3955, undefined, t218746, uint32_t(4)); });
(void)({ const Value t218748[] = {P14_89419, Value((num(x_89422) * 1.36)), Value((num(x_89422) * 1.3)), Value(0.0), add(L3_89420, Value(20.0)), Value(1.0), Value(26.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3951, undefined, t218748, uint32_t(8)); });
(void)({ const Value t218749[] = {P14_89419, Value((num(x_89422) * 0.34)), Value(3.0)}; call(G.jets_3961, undefined, t218749, uint32_t(3)); });
return undefined;
}
// function 131092
Value w15282(const Call& c) { (void)c;   const Value s2_89844 = c.fn->held_()[0];  Value v_89846 = c[0]; 
return Value((num(v_89846) * num(s2_89844)));
}
// aero 131128
Value w15295(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89897 = c[0]; const Value t219712 = c[1]; needObject(t219712); Value len2_89898 = get(t219712, NM(58), SITE(137185)); Value top2_89899 = get(t219712, NM(13), SITE(137186)); Value tail3_89900 = c[2]; 
double z_89901 = (num(len2_89898) - 6.0); double y_89902 = 79.0;
(void)({ top2_89899; undefined; });
(void)({ const Value t219713 = s2_89897; ({ const Value t219714[] = {listed({listed({Value(0.0), Value(y_89902), Value((z_89901 - 14.0))}), listed({Value(0.0), Value(y_89902), Value((z_89901 + 12.0))})}), Value(24.0), TX(151), made(SHAPE(959), {Value(18.0)})}; invoke(t219713, NM(715), SITE(137187), t219714, uint32_t(4)); }); });
(void)({ const Value t219715 = s2_89897; ({ const Value t219716[] = {listed({listed({Value(0.0), Value(y_89902), Value((z_89901 + 10.0))}), listed({Value(0.0), Value(y_89902), Value((z_89901 + 22.0))}), listed({Value(0.0), Value(y_89902), Value((z_89901 + 42.0))}), listed({Value(0.0), Value(y_89902), Value((z_89901 + 46.0))})}), listed({Value(24.0), Value(20.0), Value(13.0), Value(8.0)}), TX(2531), made(SHAPE(959), {Value(16.0)})}; invoke(t219715, NM(715), SITE(137188), t219716, uint32_t(4)); }); });
(void)({ const Value t219717 = s2_89897; ({ const Value t219718[] = {listed({listed({Value(0.0), Value(y_89902), Value((z_89901 + 44.0))}), listed({Value(0.0), Value(y_89902), Value((z_89901 + 66.0))})}), Value(4.0), TX(2549), made(SHAPE(959), {Value(10.0)})}; invoke(t219717, NM(715), SITE(137189), t219718, uint32_t(4)); }); });
{ double q2_89907 = 0.0;
for (; (q2_89907 < 9.0); (q2_89907 = (q2_89907 + 1.0))) {
{
double a2_89908 = (({ double t219720 = q2_89907; (t219720 * G.TAU58_3971); }) / 9.0); Value D9_89909 = listed({Value(std::sin(a2_89908)), Value(std::cos(a2_89908)), Value(0.0)}); Value X_89910 = listed({Value(std::cos(a2_89908)), Value((-std::sin(a2_89908))), Value(0.0)});
(void)({ const Value t219721 = s2_89897; ({ const Value t219722[] = {listed({f15296(20.0, 0.0, 0.0, D9_89909, X_89910, y_89902, z_89901), f15296(46.0, 0.0, 0.0, D9_89909, X_89910, y_89902, z_89901)}), Value(10.6), TX(13376), made(SHAPE(2112), {Value(10.0), Value(true), Value(false)})}; invoke(t219721, NM(715), SITE(137190), t219722, uint32_t(4)); }); });
(void)({ const Value t219723 = s2_89897; ({ const Value t219724[] = {listed({f15296(45.0, 0.0, 0.0, D9_89909, X_89910, y_89902, z_89901), f15296(52.0, 0.0, 0.0, D9_89909, X_89910, y_89902, z_89901), f15296(61.0, 0.0, 0.0, D9_89909, X_89910, y_89902, z_89901)}), listed({Value(11.0), Value(12.6), Value(9.6)}), TX(2531), made(SHAPE(959), {Value(10.0)})}; invoke(t219723, NM(715), SITE(137191), t219724, uint32_t(4)); }); });
for (Walk t219725(listed({Value((-1.0)), Value(1.0)})); t219725.next();) { Value e_89917 = t219725.now();
{
(void)({ const Value t219726 = s2_89897; ({ const Value t219727[] = {listed({f15296(18.0, (num(e_89917) * 3.5), 15.0, D9_89909, X_89910, y_89902, z_89901), f15296(60.0, (num(e_89917) * 8.0), 9.0, D9_89909, X_89910, y_89902, z_89901)}), Value(1.1), TX(13377), made(SHAPE(959), {Value(5.0)})}; invoke(t219726, NM(715), SITE(137192), t219727, uint32_t(4)); }); });
(void)({ const Value t219728 = s2_89897; ({ const Value t219729[] = {listed({f15296(58.0, (num(e_89917) * 8.0), 3.0, D9_89909, X_89910, y_89902, z_89901), f15296(66.0, (num(e_89917) * 8.0), 3.0, D9_89909, X_89910, y_89902, z_89901)}), Value(3.8), TX(13377), made(SHAPE(959), {Value(7.0)})}; invoke(t219728, NM(715), SITE(137193), t219729, uint32_t(4)); }); });
}
}
(void)({ const Value t219730 = s2_89897; ({ const Value t219731[] = {listed({f15296(19.0, 11.0, (-8.0), D9_89909, X_89910, y_89902, z_89901), f15296(36.0, 14.0, (-13.0), D9_89909, X_89910, y_89902, z_89901), f15296(52.0, 9.0, (-11.0), D9_89909, X_89910, y_89902, z_89901)}), Value(2.7), TX(1747), made(SHAPE(2113), {Value(6.0), Value(false)})}; invoke(t219730, NM(715), SITE(137194), t219731, uint32_t(4)); }); });
}
} }
Value r0_89903 = ({ const Value t219732[] = {Value(0.14), tail3_89900}; call(G.at9_3979, undefined, t219732, uint32_t(2)); }); Value r12_89904 = ({ const Value t219733[] = {Value(1.18), tail3_89900}; call(G.at9_3979, undefined, t219733, uint32_t(2)); }); double n3_89905 = 6.0; Value L3_89906 = ({ const Value t219734 = global(NM(154), SITE(137195)); ({ const Value t219735[] = {made(SHAPE(11), {Value((n3_89905 + 1.0))}), Value(function(w15298, "", 2, {Value(n3_89905), r0_89903, r12_89904}, 2))}; invoke(t219734, NM(100), SITE(137196), t219735, uint32_t(2)); }); });
(void)({ const Value t219736 = s2_89897; ({ const Value t219737[] = {L3_89906, TX(1446)}; invoke(t219736, NM(3248), SITE(137197), t219737, uint32_t(2)); }); });
for (Walk t219738(listed({Value(0.36), Value(0.96)})); t219738.next();) { Value x_89922 = t219738.now();
{
Value Z6_89923 = ({ const Value t219739[] = {x_89922, tail3_89900}; call(G.at9_3979, undefined, t219739, uint32_t(2)); }); double h4_89924 = 153.6;
(void)({ const Value t219740 = s2_89897; ({ const Value t219741[] = {listed({listed({Value((-74.0)), Value(118.0), Z6_89923}), listed({Value((-52.0)), Value(147.0), Z6_89923}), listed({Value((-24.0)), Value(h4_89924), Z6_89923}), listed({Value(24.0), Value(h4_89924), Z6_89923}), listed({Value(52.0), Value(147.0), Z6_89923}), listed({Value(74.0), Value(118.0), Z6_89923})}), Value(0.8), TX(13378), made(SHAPE(959), {Value(5.0)})}; invoke(t219740, NM(715), SITE(137198), t219741, uint32_t(4)); }); });
}
}
return undefined;
}
// from2 131280
Value w15311(const Call& c) { Globals& G = *now_; (void)c;     Value n3_89975 = c[0]; 
(void)(G.ids_3985 = n3_89975);
return undefined;
}
// constructor 131335
Value w15320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value set7_90004 = c[0]; Value say5_90005 = c[1]; 
(void)({ const Value t219852 = ({ const Value t219851[] = {say5_90005}; construct(G.Pen4_3987, t219851, uint32_t(1)); }); set(self, NM(312), t219852, SITE(137275)); t219852; });
(void)({ const Value t219853 = say5_90005; set(self, NM(967), t219853, SITE(137276)); t219853; });
Value land_90006 = ({ const Value t219859 = ({ Value t219855; t219855 = ({ const Value t219856 = get(set7_90004, NM(119), SITE(137277)); if (t219856.none()) goto L219854; get(t219856, NM(78), SITE(137278)); }); L219854: t219855; }); truthy(t219859) ? t219859 : ({ const Value t219857 = G.LANDS_3184; ({ const Value t219858[] = {Value(function(w15321, "", 1, {set7_90004}, 2))}; invoke(t219857, NM(355), SITE(137279), t219858, uint32_t(1)); }); }); });
(void)({ const Value t219862 = ({ const Value t219861 = get(set7_90004, NM(119), SITE(137280)); truthy(t219861) ? t219861 : ({ Value t219860 = get(set7_90004, NM(106), SITE(137281)); f303(t219860, made(SHAPE(2117), {land_90006, get(set7_90004, NM(263), SITE(137282)), get(set7_90004, NM(395), SITE(137283))})); }); }); set(self, NM(4), t219862, SITE(137284)); t219862; });
if (truthy(({ const Value t219863 = get(set7_90004, NM(92), SITE(137285)); !truthy(t219863) ? t219863 : Value(!truthy(get(set7_90004, NM(119), SITE(137286)))); }))) {
(void)({ const Value t219865 = ({ Value t219864 = get(self, NM(4), SITE(137287)); f4153(t219864, get(set7_90004, NM(92), SITE(137288))); }); set(self, NM(4), t219865, SITE(137289)); t219865; });
}
if (!truthy(get(set7_90004, NM(119), SITE(137290)))) {
(void)({ const Value t219866 = self; ({ const Value t219867[] = {set7_90004}; invoke(t219866, NM(490), SITE(137291), t219867, uint32_t(1)); }); });
}
(void)({ const Value t219869 = ({ const Value t219868[] = {get(self, NM(4), SITE(137292))}; construct(G.Track_3188, t219868, uint32_t(1)); }); set(self, NM(1432), t219869, SITE(137293)); t219869; });
(void)({ const double t219870 = 0.0; set(self, NM(2616), Value(t219870), SITE(137294)); t219870; });
(void)({ const Value t219872 = ({ const Value t219871[] = {get(self, NM(312), SITE(137295)), get(self, NM(4), SITE(137296))}; construct(G.SkyPaint_3597, t219871, uint32_t(2)); }); set(self, NM(321), t219872, SITE(137297)); t219872; });
if (!truthy(get(set7_90004, NM(321), SITE(137298)))) {
{
(void)({ const Value t219874 = ({ const Value t219873[] = {get(self, NM(312), SITE(137299)), get(self, NM(4), SITE(137300))}; construct(G.Stamps_3198, t219873, uint32_t(2)); }); set(self, NM(3251), t219874, SITE(137301)); t219874; });
(void)({ const Value t219875[] = {TX(13382), get(get(get(self, NM(3251), SITE(137302)), NM(2636), SITE(137303)), NM(49), SITE(137304))}; call(say5_90005, undefined, t219875, uint32_t(2)); });
}
}
(void)({ const Value t219876 = null; set(self, NM(1988), t219876, SITE(137305)); t219876; });
(void)({ const Value t219877 = null; set(self, NM(1200), t219877, SITE(137306)); t219877; });
(void)({ const Value t219878 = construct(global(NM(396), SITE(137307)), nullptr, uint32_t(0)); set(self, NM(2341), t219878, SITE(137308)); t219878; });
(void)({ const double t219879 = 0.0; set(self, NM(115), Value(t219879), SITE(137309)); t219879; });
return self;
}
// paintSky 131617
Value w15352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90087 = c[0]; 
Value k_90088 = ({ const Value t220183 = get(self, NM(635), SITE(137701)); truthy(t220183) ? t220183 : get(self, NM(135), SITE(137702)); });
if (truthy(k_90088)) {
(void)({ const Value t220184 = k_90088; ({ const Value t220185[] = {made(SHAPE(500), {q2_90087})}; invoke(t220184, NM(2585), SITE(137703), t220185, uint32_t(1)); }); });
} else {
(void)({ const Value t220186 = get(self, NM(235), SITE(137704)); ({ const Value t220187[] = {q2_90087}; invoke(t220186, NM(3264), SITE(137705), t220187, uint32_t(1)); }); });
}
return undefined;
}
// function 134747
Value w15637(const Call& c) { (void)c;     Value a2_91830 = c[0]; Value b_91831 = c[1]; 
return Value(({ Value t224868 = element(a2_91830, 0.0); (num(t224868) - num(element(b_91831, 0.0))); }));
}
// high 134916
Value w15661(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91967 = c[0]; Value o_91968 = c[1]; 
Value y_91969 = ({ const Value t225110 = (equal(Value(kindOf(t_91967)), TX(100)) ? ({ const Value t225109[] = {t_91967}; call(G.list3_4123, undefined, t225109, uint32_t(1)); }) : t_91967); ({ const Value t225111[] = {Value(function(w15662, "", 1, {o_91968, self}, 2))}; invoke(t225110, NM(16), SITE(141949), t225111, uint32_t(1)); }); });
return listed({({ const Value t225112 = global(NM(14), SITE(141950)); ({ Arr* t225113 = array(1); spread(t225113, y_91969); const Value t225113r = invoke(t225112, NM(287), SITE(141951), t225113->a, uint32_t(t225113->n)); keep(t225113); t225113r; }); }), ({ const Value t225114 = global(NM(14), SITE(141952)); ({ Arr* t225115 = array(1); spread(t225115, y_91969); const Value t225115r = invoke(t225114, NM(288), SITE(141953), t225115->a, uint32_t(t225115->n)); keep(t225115); t225115r; }); })});
}
// door 135253
Value w15707(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92199 = c[0]; 
(void)({ const Value t225671 = D9_92199; ({ const Value t225672[] = {({ const Value t225673 = D9_92199; ({ const Value t225674[] = {Value(0.0), Value(60.0)}; invoke(t225673, NM(1169), SITE(142260), t225674, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.74)}), listed({Value(0.7), TX(1424), Value(0.46)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t225671, NM(236), SITE(142261), t225672, uint32_t(2)); }); });
Value I2_92200 = TX(13479);
(void)({ const Value t225675 = D9_92199; ({ const Value t225676[] = {I2_92200, listed({Value(84.0), Value(68.0), Value(53.0)})}; invoke(t225675, NM(181), SITE(142262), t225676, uint32_t(2)); }); });
(void)({ const Value t225677 = D9_92199; ({ const Value t225678[] = {I2_92200, listed({listed({Value(0.0), TX(1424), Value(0.74)}), listed({Value(0.6), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.04)})})}; invoke(t225677, NM(236), SITE(142263), t225678, uint32_t(2)); }); });
(void)({ const Value t225679 = D9_92199; ({ const Value t225680[] = {I2_92200, Value(0.5), TX(1424), Value(0.8)}; invoke(t225679, NM(47), SITE(142264), t225680, uint32_t(4)); }); });
(void)({ const Value t225681 = D9_92199; ({ const Value t225682[] = {TX(13480), Value(0.5), TX(1424), Value(0.7)}; invoke(t225681, NM(183), SITE(142265), t225682, uint32_t(4)); }); });
(void)({ const Value t225683 = D9_92199; ({ const Value t225684[] = {TX(13481), Value(0.3), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t225683, NM(183), SITE(142266), t225684, uint32_t(4)); }); });
(void)({ const Value t225685 = D9_92199; ({ const Value t225686[] = {({ const Value t225687 = D9_92199; ({ const Value t225688[] = {Value(11.0), Value(12.0), Value(2.0)}; invoke(t225687, NM(15), SITE(142267), t225688, uint32_t(3)); }); }), TX(2531), Value(1.0), Value(1.0)}; invoke(t225685, NM(181), SITE(142268), t225686, uint32_t(4)); }); });
(void)({ const Value t225689 = D9_92199; ({ const Value t225690[] = {TX(13482), Value(1.3), TX(2531), Value(1.0), Value(2.5)}; invoke(t225689, NM(183), SITE(142269), t225690, uint32_t(5)); }); });
(void)({ const Value t225691[] = {D9_92199, Value(11.0), Value(25.0), Value(4.4), Value(8.0)}; call(G.crank_4128, undefined, t225691, uint32_t(5)); });
(void)({ const Value t225692 = D9_92199; ({ const Value t225693[] = {TX(13483), Value(1.6), TX(1424), Value(1.0), Value(4.0)}; invoke(t225692, NM(183), SITE(142270), t225693, uint32_t(5)); }); });
(void)({ const Value t225694 = D9_92199; ({ const Value t225695[] = {({ const Value t225696 = D9_92199; ({ const Value t225697[] = {Value(24.0), Value(33.0), Value(60.0), Value(56.0), Value(2.0)}; invoke(t225696, NM(82), SITE(142271), t225697, uint32_t(5)); }); }), listed({Value(58.0), Value(47.0), Value(37.0)})}; invoke(t225694, NM(181), SITE(142272), t225695, uint32_t(2)); }); });
(void)({ const Value t225698 = D9_92199; ({ const Value t225699[] = {TX(13484), Value(0.5), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t225698, NM(183), SITE(142273), t225699, uint32_t(4)); }); });
return undefined;
}
// before 135277
Value w15708(const Call& c) { (void)c;     Value D9_92201 = c[0]; Value P14_92202 = c[1]; Value far7_92203 = c[2]; 
if (truthy(far7_92203)) {
return undefined;
}
for (Walk t225700(listed({Value(8.4), Value((-11.4))})); t225700.next();) { Value v_92204 = t225700.now();
{
(void)({ const Value t225701 = P14_92202; ({ const Value t225702[] = {({ const Value t225703 = D9_92201; ({ const Value t225704[] = {listed({listed({Value(58.0), Value((num(v_92204) - 1.0))}), listed({Value(78.0), v_92204})}), Value(false)}; invoke(t225703, NM(221), SITE(142274), t225704, uint32_t(2)); }); }), Value(1.6), TX(1424), Value(0.8)}; invoke(t225701, NM(183), SITE(142275), t225702, uint32_t(4)); }); });
(void)({ const Value t225705 = P14_92202; ({ const Value t225706[] = {({ const Value t225707 = D9_92201; ({ const Value t225708[] = {listed({listed({Value(58.0), Value((num(v_92204) - 1.0))}), listed({Value(78.0), v_92204})}), Value(false)}; invoke(t225707, NM(221), SITE(142276), t225708, uint32_t(2)); }); }), Value(1.0), TX(1423), Value(1.0)}; invoke(t225705, NM(183), SITE(142277), t225706, uint32_t(4)); }); });
}
}
return undefined;
}
// door 135286
Value w15709(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92205 = c[0]; 
(void)({ const Value t225709 = D9_92205; ({ const Value t225710[] = {TX(13485), TX(1446)}; invoke(t225709, NM(181), SITE(142278), t225710, uint32_t(2)); }); });
(void)({ const Value t225711 = D9_92205; ({ const Value t225712[] = {({ const Value t225713 = D9_92205; ({ const Value t225714[] = {Value(0.0), Value(7.0)}; invoke(t225713, NM(1169), SITE(142279), t225714, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t225711, NM(236), SITE(142280), t225712, uint32_t(2)); }); });
(void)({ const Value t225715 = D9_92205; ({ const Value t225716[] = {TX(13486), Value(0.55), TX(1424), Value(0.9)}; invoke(t225715, NM(183), SITE(142281), t225716, uint32_t(4)); }); });
(void)({ const Value t225717 = D9_92205; ({ const Value t225718[] = {TX(13487), Value(0.4), TX(1424), Value(0.7)}; invoke(t225717, NM(47), SITE(142282), t225718, uint32_t(4)); }); });
(void)({ const Value t225719 = D9_92205; ({ const Value t225720[] = {({ const Value t225721 = D9_92205; ({ const Value t225722[] = {Value(10.0), Value(10.0), Value(2.2)}; invoke(t225721, NM(15), SITE(142283), t225722, uint32_t(3)); }); }), TX(1423), Value(1.0), Value(1.0)}; invoke(t225719, NM(181), SITE(142284), t225720, uint32_t(4)); }); });
(void)({ const Value t225723 = D9_92205; ({ const Value t225724[] = {TX(13488), Value(1.6), TX(1423), Value(1.0), Value(3.0)}; invoke(t225723, NM(183), SITE(142285), t225724, uint32_t(5)); }); });
(void)({ const Value t225725[] = {D9_92205, Value(9.0), Value(20.0), Value(4.6), Value(8.0), TX(1423)}; call(G.crank_4128, undefined, t225725, uint32_t(6)); });
(void)({ const Value t225726 = D9_92205; ({ const Value t225727[] = {TX(13489), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(1.0), Value(6.0)}; invoke(t225726, NM(181), SITE(142286), t225727, uint32_t(4)); }); });
(void)({ const Value t225728 = D9_92205; ({ const Value t225729[] = {TX(13490), Value(0.6), listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.55), Value(6.0)}; invoke(t225728, NM(183), SITE(142287), t225729, uint32_t(5)); }); });
return undefined;
}
// after 135785
Value w15737(const Call& c) { (void)c;     Value D9_92285 = c[0]; Value P14_92286 = c[1]; Value far7_92287 = c[2]; 
if (truthy(get(D9_92285, NM(276), SITE(142563)))) {
return undefined;
}
double m3_92288 = (truthy(far7_92287) ? 28.0 : 0.0); Value F6_92289 = ({ const Value t226316 = D9_92285; ({ const Value t226317[] = {({ const Value t226318 = listed({listed({Value(50.0), Value(48.0), Value(true)}), listed({Value(45.0), Value(24.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-8.0))}), listed({Value(46.0), Value((-16.0)), Value(true)}), listed({Value(52.0), Value((-20.0)), Value(true)}), listed({Value(60.0), Value((-20.4)), Value(true)}), listed({Value(60.0), Value((-17.0)), Value(true)}), listed({Value(57.0), Value((-9.0))}), listed({Value(57.0), Value(6.0)}), listed({Value(60.0), Value(20.0)}), listed({Value(69.0), Value(48.0), Value(true)})}); ({ const Value t226319[] = {Value(function(w15738, "", 1, {Value(m3_92288)}, 2))}; invoke(t226318, NM(16), SITE(142564), t226319, uint32_t(1)); }); })}; invoke(t226316, NM(221), SITE(142565), t226317, uint32_t(1)); }); });
(void)({ const Value t226320 = P14_92286; ({ const Value t226321[] = {F6_92289, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t226320, NM(181), SITE(142566), t226321, uint32_t(2)); }); });
(void)({ const Value t226322 = P14_92286; ({ const Value t226323[] = {F6_92289, Value((num(get(D9_92285, NM(77), SITE(142567))) * (42.0 + m3_92288))), Value((num(get(D9_92285, NM(77), SITE(142568))) * (62.0 + m3_92288))), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.2)})})}; invoke(t226322, NM(1803), SITE(142569), t226323, uint32_t(4)); }); });
(void)({ const Value t226324 = P14_92286; ({ const Value t226325[] = {({ const Value t226326 = D9_92285; ({ const Value t226327[] = {listed({listed({Value((50.0 + m3_92288)), Value(46.0)}), listed({Value((45.0 + m3_92288)), Value(24.0)}), listed({Value((42.0 + m3_92288)), Value(6.0)}), listed({Value((42.0 + m3_92288)), Value((-8.0))}), listed({Value((46.0 + m3_92288)), Value((-16.0))})}), Value(false)}; invoke(t226326, NM(221), SITE(142570), t226327, uint32_t(2)); }); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t226324, NM(183), SITE(142571), t226325, uint32_t(4)); }); });
for (Walk t226328(listed({listed({Value(46.8), Value(24.0)}), listed({Value(44.6), Value(14.0)}), listed({Value(43.8), Value(4.0)}), listed({Value(44.0), Value((-6.0))})})); t226328.next();) { const Value t226329 = listOf(t226328.now()); Value x_92294 = element(t226329, 0.0); Value y_92295 = element(t226329, 1.0);
(void)({ const Value t226330 = P14_92286; ({ const Value t226331[] = {({ const Value t226332 = D9_92285; ({ const Value t226333[] = {({ const Value t226336 = ({ const Value t226334 = D9_92285; ({ const Value t226335[] = {Value(0.0), Value(0.0), Value(0.7)}; invoke(t226334, NM(15), SITE(142572), t226335, uint32_t(3)); }); }); ({ const Value t226337[] = {Value(function(w15739, "", 1, {x_92294, Value(m3_92288), y_92295}, 2))}; invoke(t226336, NM(16), SITE(142573), t226337, uint32_t(1)); }); })}; invoke(t226332, NM(221), SITE(142574), t226333, uint32_t(1)); }); }), TX(2549)}; invoke(t226330, NM(181), SITE(142575), t226331, uint32_t(2)); }); });
}
if (truthy(far7_92287)) {
return undefined;
}

(void)f15740(listed({listed({Value(72.0), Value(48.0)}), listed({Value(63.0), Value(14.0)}), listed({Value(60.6), Value((-14.0))}), listed({Value(61.0), Value((-64.0))})}), 3.4, P14_92286, D9_92285);
(void)f15740(listed({({ const Value t226338 = D9_92285; ({ const Value t226339[] = {Value(12.0), Value(13.0), Value(8.0)}; invoke(t226338, NM(53), SITE(142576), t226339, uint32_t(3)); }); }), ({ const Value t226340 = D9_92285; ({ const Value t226341[] = {Value(56.0), Value(24.0), Value(8.0)}; invoke(t226340, NM(53), SITE(142577), t226341, uint32_t(3)); }); })}), 3.4, P14_92286, D9_92285);
(void)f15740(listed({({ const Value t226342 = D9_92285; ({ const Value t226343[] = {Value(12.0), Value(30.0), Value(8.0)}; invoke(t226342, NM(53), SITE(142578), t226343, uint32_t(3)); }); }), ({ const Value t226344 = D9_92285; ({ const Value t226345[] = {Value(50.0), Value(18.0), Value(8.0)}; invoke(t226344, NM(53), SITE(142579), t226345, uint32_t(3)); }); })}), 3.2, P14_92286, D9_92285);
return undefined;
}
// constructor 137008
Value w15841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t227947 = ({ const Value t227946[] = {Value((G.N6_4172 * 6.0))}; construct(global(NM(510), SITE(143704)), t227946, uint32_t(1)); }); set(self, NM(862), t227947, SITE(143705)); t227947; });
(void)({ const double t227948 = 0.0; set(self, NM(115), Value(t227948), SITE(143706)); t227948; });
(void)({ const double t227949 = 0.0; set(self, NM(2710), Value(t227949), SITE(143707)); t227949; });
(void)({ const double t227950 = 0.0; set(self, NM(53), Value(t227950), SITE(143708)); t227950; });
(void)({ const double t227951 = 0.0; set(self, NM(918), Value(t227951), SITE(143709)); t227951; });
(void)({ const double t227952 = 0.0; set(self, NM(458), Value(t227952), SITE(143710)); t227952; });
(void)({ const double t227953 = 0.0; set(self, NM(488), Value(t227953), SITE(143711)); t227953; });
return self;
}
// use 141924
Value w16225(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_94900 = c[0]; 
if (!truthy(({ const Value t234377 = get(G.D7_4335, NM(74), SITE(149274)); ({ const Value t234378[] = {Value(function(w16226, "", 1, {id_94900}, 2))}; invoke(t234377, NM(55), SITE(149275), t234378, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t234379 = id_94900; set(G.D7_4335, NM(939), t234379, SITE(149276)); t234379; });
(void)({ Value t234382 = get(self, NM(939), SITE(149279)); ({ const Value t234381 = ({ const Value t234380 = global(NM(511), SITE(149277)); invoke(t234380, NM(939), SITE(149278), nullptr, uint32_t(0)); }); set(t234382, NM(53), t234381, SITE(149280)); t234381; }); });
return ({ const Value t234383 = self; invoke(t234383, NM(31), SITE(149281), nullptr, uint32_t(0)); });
}
// function 143370
Value w16376(const Call& c) { (void)c;   const Value below2_95326 = c.fn->held_()[0];  Value p_95330 = c[0]; 
return ({ const bool t236129 = less(get(p_95330, NM(3609), SITE(150998)), below2_95326, 1); t236129 ? Value(t236129) : get(p_95330, NM(3597), SITE(150999)); });
}
// function 143721
Value w16458(const Call& c) { Globals& G = *now_; (void)c;     Value e_95496 = c[0]; 
return Value(({ double t236943 = ({ double t236941 = ({ Value t236938 = ({ Value t236935 = ({ const Value t236931[] = {e_95496, TX(1909)}; call(G.at12_4388, undefined, t236931, uint32_t(2)); }); add(t236935, Value(({ Value t236934 = ({ const Value t236932[] = {e_95496, TX(1907)}; call(G.at12_4388, undefined, t236932, uint32_t(2)); }); (num(t236934) * (truthy(({ const Value t236933 = get(e_95496, NM(1619), SITE(151622)); truthy(t236933) ? t236933 : get(e_95496, NM(1328), SITE(151623)); })) ? 1.0 : 0.3)); }))); }); (num(t236938) * num(({ Value t236937 = ({ Value t236936 = get(e_95496, NM(326), SITE(151624)); add(t236936, Value((0.7 * num(get(e_95496, NM(3664), SITE(151625)))))); }); add(t236937, Value((truthy(get(e_95496, NM(1328), SITE(151627))) ? (0.3 * num(get(e_95496, NM(263), SITE(151626)))) : 0.0))); }))); }); (t236941 * num(({ const Value t236939 = e_95496; ({ const Value t236940[] = {Value(25.0), Value(190.0)}; invoke(t236939, NM(395), SITE(151628), t236940, uint32_t(2)); }); }))); }); (t236943 * num(({ const Value t236942[] = {get(e_95496, NM(104), SITE(151629)), Value(2.0), Value(8.0)}; call(G.up3_4386, undefined, t236942, uint32_t(3)); }))); }));
}
// function 144009
Value w16676(const Call& c) { (void)c;     Value e_95722 = c[0]; 
return Value(({ double t238339 = ({ double t238338 = ({ Value t238335 = ({ const Value t238333 = e_95722; ({ const Value t238334[] = {TX(14007), TX(191)}; invoke(t238333, NM(53), SITE(152289), t238334, uint32_t(2)); }); }); (num(t238335) * (equal(get(e_95722, NM(376), SITE(152290)), TX(14015)) ? 0.4 : 1.0)); }); (t238338 * num(({ const Value t238336 = e_95722; ({ const Value t238337[] = {Value((-2.0)), Value(3.0)}; invoke(t238336, NM(377), SITE(152291), t238337, uint32_t(2)); }); }))); }); (t238339 * (truthy(get(e_95722, NM(3092), SITE(152292))) ? 0.4 : 1.2)); }));
}
// call 144379
Value w16817(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_95947 = c[0]; Value t239563 = c[1]; if (t239563.undef()) t239563 = Value(false); Value forced_95948 = t239563; 
Value t_95949 = get(self, NM(122), SITE(153142)); Value m3_95950 = element(get(r_95947, NM(2205), SITE(153143)), 7.0); Value e_95951 = get(self, NM(216), SITE(153144));
if ((!truthy(forced_95948) && less(({ const Value t239564 = self; ({ const Value t239565[] = {get(r_95947, NM(167), SITE(153145))}; invoke(t239564, NM(1888), SITE(153146), t239565, uint32_t(1)); }); }), Value(0.0), 2))) {
{
(void)({ const double t239566 = 0.0; set(r_95947, NM(115), Value(t239566), SITE(153147)); t239566; });
(void)({ const Value t239567 = add(t_95949, Value(20.0)); set(r_95947, NM(494), t239567, SITE(153148)); t239567; });
return undefined;
}
}
if (((((!truthy(forced_95948) && less(t_95949, ({ const Value t239568 = get(self, NM(2102), SITE(153149)); !t239568.none() ? t239568 : Value(0.0); }), 0)) && !truthy(({ const Value t239569 = get(m3_95950, NM(3449), SITE(153150)); !truthy(t239569) ? t239569 : Value(less(get(r_95947, NM(115), SITE(153151)), Value(0.0), 1)); }))) && ({ Value t239570 = get(r_95947, NM(2893), SITE(153152)); !equal(t239570, get(self, NM(2102), SITE(153153))); })) && ({ ({ const Value t239571 = get(self, NM(2102), SITE(153154)); set(r_95947, NM(2893), t239571, SITE(153155)); t239571; }); (less(({ const Value t239572 = self; invoke(t239572, NM(1269), SITE(153156), nullptr, uint32_t(0)); }), Value(0.7), 0)); }))) {
{
(void)({ const Value t239575 = ({ Value t239574 = get(self, NM(2102), SITE(153157)); add(t239574, Value((7.0 * Jpow(num(({ const Value t239573 = self; invoke(t239573, NM(1269), SITE(153158), nullptr, uint32_t(0)); })), 2.0)))); }); set(r_95947, NM(494), t239575, SITE(153159)); t239575; });
return undefined;
}
}
Value L3_95952 = ({ const Value t239578 = ({ const Value t239576 = self; ({ const Value t239577[] = {get(r_95947, NM(167), SITE(153160))}; invoke(t239576, NM(2808), SITE(153161), t239577, uint32_t(1)); }); }); ({ const Value t239579[] = {Value(function(w16818, "", 1, {r_95947}, 2))}; invoke(t239578, NM(52), SITE(153162), t239579, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_95952, SITE(153163)))) {
{
(void)({ const Value t239580 = add(t_95949, Value(99.0)); set(r_95947, NM(494), t239580, SITE(153164)); t239580; });
return undefined;
}
}
Value on13_95953 = ({ const Value t239581 = get(self, NM(112), SITE(153165)); invoke(t239581, NM(3690), SITE(153166), nullptr, uint32_t(0)); }); Value spl_95954 = ({ const Value t239582 = self; ({ const Value t239583[] = {element(get(r_95947, NM(2205), SITE(153167)), 1.0), get(r_95947, NM(7), SITE(153168)), get(r_95947, NM(108), SITE(153169)), get(r_95947, NM(182), SITE(153170))}; invoke(t239582, NM(3691), SITE(153171), t239583, uint32_t(4)); }); });
if (truthy(({ const bool t239591 = !truthy(forced_95948); !t239591 ? Value(t239591) : ({ const Value t239590 = ({ const bool t239587 = ({ Value t239584 = lengthOf(on13_95953, SITE(153172)); less(t239584, Value(((less(get(e_95951, NM(3663), SITE(153173)), Value(0.5), 1) || less(get(e_95951, NM(3664), SITE(153174)), Value(0.5), 1)) ? 4.0 : 3.0)), 1); }); t239587 ? Value(t239587) : ({ const Value t239585 = on13_95953; ({ const Value t239586[] = {Value(function(w16819, "", 1, {r_95947, m3_95950}, 2))}; invoke(t239585, NM(55), SITE(153175), t239586, uint32_t(1)); }); }); }); truthy(t239590) ? t239590 : Value(less(lengthOf(({ const Value t239588 = on13_95953; ({ const Value t239589[] = {Value(function(w16820, "", 1, {spl_95954}, 2))}; invoke(t239588, NM(52), SITE(153176), t239589, uint32_t(1)); }); }), SITE(153177)), Value(1.0), 1)); }); }))) {
{
(void)({ const Value t239594 = ({ Value t239593 = add(t_95949, Value(0.6)); add(t239593, Value((3.0 * num(({ const Value t239592 = self; invoke(t239592, NM(1269), SITE(153178), nullptr, uint32_t(0)); }))))); }); set(r_95947, NM(494), t239594, SITE(153179)); t239594; });
return undefined;
}
}
if (!truthy(forced_95948)) {
{
while (({ Value t239595 = element(get(self, NM(208), SITE(153180)), 0.0); less(t239595, Value((num(t_95949) - 60.0)), 0); })) {
(void)({ const Value t239596 = get(self, NM(208), SITE(153181)); invoke(t239596, NM(242), SITE(153182), nullptr, uint32_t(0)); });
}
if (less(lengthOf(get(self, NM(208), SITE(153183)), SITE(153184)), Value(17.0), 1)) {
{
(void)({ const Value t239599 = ({ Value t239598 = add(t_95949, Value(4.0)); add(t239598, Value((12.0 * num(({ const Value t239597 = self; invoke(t239597, NM(1269), SITE(153185), nullptr, uint32_t(0)); }))))); }); set(r_95947, NM(494), t239599, SITE(153186)); t239599; });
return undefined;
}
}
(void)({ const Value t239600 = get(self, NM(208), SITE(153187)); ({ const Value t239601[] = {t_95949}; invoke(t239600, NM(2), SITE(153188), t239601, uint32_t(1)); }); });
}
}
if (!truthy(get(r_95947, NM(115), SITE(153189)))) {
(void)({ const double t239604 = Jround(num(({ const Value t239602 = self; ({ const Value t239603[] = {element(get(r_95947, NM(2205), SITE(153190)), 3.0)}; invoke(t239602, NM(1377), SITE(153191), t239603, uint32_t(1)); }); }))); set(r_95947, NM(115), Value(t239604), SITE(153192)); t239604; });
}
Value old3_95955 = Value(function(w16821, "old3", 1, {t_95949, self}, 2)); Value P14_95956 = ({ const Value t239607 = ({ const Value t239605 = L3_95952; ({ const Value t239606[] = {Value(function(w16822, "", 1, {old3_95955, self}, 2))}; invoke(t239605, NM(16), SITE(153193), t239606, uint32_t(1)); }); }); ({ const Value t239608[] = {Value(function(w16823, "", 2, {}, 2))}; invoke(t239607, NM(67), SITE(153194), t239608, uint32_t(1)); }); }); Value k_95957 = element(element(P14_95956, 0.0), 1.0); double least_95958 = (truthy(({ const Value t239612 = get(m3_95950, NM(1544), SITE(153199)); truthy(t239612) ? t239612 : get(r_95947, NM(909), SITE(153200)); })) ? (truthy(({ const Value t239611 = get(r_95947, NM(909), SITE(153197)); !truthy(t239611) ? t239611 : Value(less(lengthOf(L3_95952, SITE(153198)), Value(2.0), 1)); })) ? 24.0 : Jmax(8.0, num(add(Value(3.0), ({ const Value t239609 = get(self, NM(112), SITE(153195)); ({ const Value t239610[] = {k_95957}; invoke(t239609, NM(151), SITE(153196), t239610, uint32_t(1)); }); }))))) : 62.0);
if (less(({ const Value t239613[] = {k_95957}; call(old3_95955, undefined, t239613, uint32_t(1)); }), Value(least_95958), 0)) {
{
(void)({ const double t239614 = 0.0; set(r_95947, NM(115), Value(t239614), SITE(153201)); t239614; });
(void)({ const Value t239617 = ({ Value t239616 = add(t_95949, Value((truthy(get(m3_95950, NM(1544), SITE(153202))) ? 6.0 : 24.0))); add(t239616, Value((22.0 * num(({ const Value t239615 = self; invoke(t239615, NM(1269), SITE(153203), nullptr, uint32_t(0)); }))))); }); set(r_95947, NM(494), t239617, SITE(153204)); t239617; });
return undefined;
}
}
(void)({ const Value t239618 = get(self, NM(2876), SITE(153205)); ({ const Value t239619[] = {k_95957, t_95949}; invoke(t239618, NM(179), SITE(153206), t239619, uint32_t(2)); }); });
double rate_95959 = ({ Value t239621 = get(r_95947, NM(169), SITE(153207)); (num(t239621) * (1.0 + (0.006 * ((2.0 * num(({ const Value t239620 = self; invoke(t239620, NM(1269), SITE(153208), nullptr, uint32_t(0)); }))) - 1.0)))); }); double long5_95960 = (num(({ const Value t239622 = get(self, NM(112), SITE(153209)); ({ const Value t239623[] = {k_95957}; invoke(t239622, NM(151), SITE(153210), t239623, uint32_t(1)); }); })) / rate_95959);
(void)({ const Value t239627 = ({ const Value t239624 = get(self, NM(112), SITE(153211)); ({ const Value t239625[] = {made(SHAPE(2291), {k_95957, get(r_95947, NM(167), SITE(153212)), get(r_95947, NM(7), SITE(153213)), get(r_95947, NM(108), SITE(153214)), get(r_95947, NM(182), SITE(153215)), get(r_95947, NM(2648), SITE(153216)), Value((num(spl_95954) - (2.5 * num(({ const Value t239626 = self; invoke(t239626, NM(1269), SITE(153217), nullptr, uint32_t(0)); }))))), Value(rate_95959), r_95947, Value((truthy(get(m3_95950, NM(3449), SITE(153218))) ? 0.45 : 0.0))})}; invoke(t239624, NM(890), SITE(153219), t239625, uint32_t(1)); }); }); set(r_95947, NM(1357), t239627, SITE(153220)); t239627; });
(void)({ Value t239629; t239629 = ({ const Value t239630 = self; const Value t239631 = get(t239630, NM(1912), SITE(153221)); if (t239631.none()) goto L239628; ({ const Value t239632[] = {made(SHAPE(2292), {t_95949, k_95957, get(r_95947, NM(167), SITE(153222)), spl_95954, Value(({ Value t239633 = get(r_95947, NM(7), SITE(153223)); (num(t239633) - num(get(self, NM(1754), SITE(153224)))); })), get(r_95947, NM(108), SITE(153225)), Value(long5_95960), get(e_95951, NM(1829), SITE(153226))})}; call(t239631, t239630, t239632, uint32_t(1)); }); }); L239628: t239629; });
({ const Value t239634 = r_95947; const Value t239636 = get(t239634, NM(115), SITE(153227)); const double t239637 = (num(t239636) - 1.0); set(t239634, NM(115), Value(t239637), SITE(153228)); t239637; });
(void)({ const Value t239643 = ({ Value t239642 = add(t_95949, Value(long5_95960)); add(t239642, Value(({ Value t239641 = ({ const Value t239638 = self; ({ const Value t239639[] = {(less(get(r_95947, NM(115), SITE(153231)), Value(0.0), 1) ? element(get(r_95947, NM(2205), SITE(153229)), 4.0) : element(get(r_95947, NM(2205), SITE(153230)), 5.0))}; invoke(t239638, NM(1377), SITE(153232), t239639, uint32_t(1)); }); }); (num(t239641) * (less(get(r_95947, NM(115), SITE(153235)), Value(0.0), 1) ? 1.0 : ({ double t239640 = (less(get(e_95951, NM(326), SITE(153233)), Value(0.5), 1) ? 1.4 : 1.35); (t239640 * (1.0 + (1.2 * num(get(e_95951, NM(540), SITE(153234)))))); }))); }))); }); set(r_95947, NM(494), t239643, SITE(153236)); t239643; });
if (truthy(({ const Value t239645 = ({ const bool t239644 = less(get(r_95947, NM(115), SITE(153237)), Value(0.0), 2); !t239644 ? Value(t239644) : get(m3_95950, NM(940), SITE(153238)); }); !truthy(t239645) ? t239645 : Value((std::fabs(num(get(r_95947, NM(2648), SITE(153239)))) > 5.0)); }))) {
(void)({ const double t239647 = ({ Value t239646 = get(r_95947, NM(871), SITE(153240)); Jmin(num(t239646), num(add(t_95949, Value(long5_95960)))); }); set(r_95947, NM(871), Value(t239647), SITE(153241)); t239647; });
}
Value chat2_95961 = ({ const Value t239649 = get(self, NM(3671), SITE(153242)); const Value t239650 = get(r_95947, NM(167), SITE(153243)); Value t239648 = element(t239649, t239650); if (!truthy(t239648)) { t239648 = made(SHAPE(1205), {Value(0.0), Value((-99.0))}); put(t239649, t239650, t239648); } t239648; });
if (((num(t_95949) - num(get(chat2_95961, NM(122), SITE(153244)))) > 50.0)) {
(void)({ const double t239651 = 0.0; set(chat2_95961, NM(115), Value(t239651), SITE(153245)); t239651; });
}
({ const Value t239652 = chat2_95961; const Value t239654 = get(t239652, NM(115), SITE(153246)); const double t239655 = (num(t239654) + 1.0); set(t239652, NM(115), Value(t239655), SITE(153247)); t239655; });
(void)({ const Value t239656 = t_95949; set(chat2_95961, NM(122), t239656, SITE(153248)); t239656; });
if (truthy(({ const Value t239661 = get(m3_95950, NM(3688), SITE(153249)); !truthy(t239661) ? t239661 : Value(({ Value t239660 = ({ const Value t239657 = self; invoke(t239657, NM(1269), SITE(153250), nullptr, uint32_t(0)); }); less(t239660, Value(({ Value t239659 = get(m3_95950, NM(3688), SITE(153251)); (num(t239659) * std::exp(({ double t239658 = (-(num(get(chat2_95961, NM(115), SITE(153252))) - 1.0)); (t239658 / (truthy(get(m3_95950, NM(909), SITE(153253))) ? 4.0 : 7.0)); }))); })), 0); })); }))) {
{
Value o_95969 = ({ const Value t239662 = get(self, NM(790), SITE(153254)); ({ const Value t239663[] = {Value(function(w16824, "", 1, {r_95947, t_95949, Value(long5_95960)}, 2))}; invoke(t239662, NM(52), SITE(153255), t239663, uint32_t(1)); }); });
if (truthy(lengthOf(o_95969, SITE(153256)))) {
{
Value q2_95971 = element(o_95969, double(i32(({ Value t239665 = ({ const Value t239664 = self; invoke(t239664, NM(1269), SITE(153257), nullptr, uint32_t(0)); }); (num(t239665) * num(lengthOf(o_95969, SITE(153258)))); })) | i32(0.0)));
(void)({ const double t239667 = (1.0 + double(i32((2.0 * num(({ const Value t239666 = self; invoke(t239666, NM(1269), SITE(153259), nullptr, uint32_t(0)); })))) | i32(0.0))); set(q2_95971, NM(115), Value(t239667), SITE(153260)); t239667; });
(void)({ const Value t239673 = ({ Value t239672 = ({ Value t239670 = add(add(t_95949, Value((long5_95960 * (truthy(get(m3_95950, NM(909), SITE(153262))) ? (0.5 + (0.6 * num(({ const Value t239668 = self; invoke(t239668, NM(1269), SITE(153261), nullptr, uint32_t(0)); })))) : 1.0)))), Value(0.4)); add(t239670, Value((2.6 * num(({ const Value t239669 = self; invoke(t239669, NM(1269), SITE(153263), nullptr, uint32_t(0)); }))))); }); add(t239672, Value((std::fabs(({ Value t239671 = get(q2_95971, NM(7), SITE(153264)); (num(t239671) - num(get(r_95947, NM(7), SITE(153265)))); })) / 343.0))); }); set(q2_95971, NM(494), t239673, SITE(153266)); t239673; });
}
} else {
if (truthy(({ const Value t239678 = ({ const Value t239676 = get(m3_95950, NM(909), SITE(153267)); !truthy(t239676) ? t239676 : Value(less(lengthOf(({ const Value t239674 = get(self, NM(790), SITE(153268)); ({ const Value t239675[] = {Value(function(w16825, "", 1, {r_95947}, 2))}; invoke(t239674, NM(52), SITE(153269), t239675, uint32_t(1)); }); }), SITE(153270)), Value(2.0), 0)); }); !truthy(t239678) ? t239678 : Value(less(({ const Value t239677 = self; invoke(t239677, NM(1269), SITE(153271), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
(void)({ const Value t239679 = self; ({ const Value t239680[] = {get(r_95947, NM(167), SITE(153272)), Value(((long5_95960 + 1.0) + (3.0 * num(({ const Value t239681 = self; invoke(t239681, NM(1269), SITE(153273), nullptr, uint32_t(0)); })))))}; invoke(t239679, NM(17), SITE(153274), t239680, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// spread 144639
Value w16851(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_96098 = get(self, NM(216), SITE(153607)); Value S37_96099 = ({ const Value t240056 = construct(global(NM(454), SITE(153608)), nullptr, uint32_t(0)); set(self, NM(1125), t240056, SITE(153609)); t240056; }); Value wind_96100 = ({ const Value t240057[] = {get(e_96098, NM(273), SITE(153610)), Value(1.8), Value(5.0)}; call(G.up4_4408, undefined, t240057, uint32_t(3)); });
for (Walk t240058(get(self, NM(3667), SITE(153611))); t240058.next();) { const Value t240059 = listOf(t240058.now()); Value id_96103 = element(t240059, 0.0);
if (truthy(({ const Value t240060 = regex(TX(14077), ""); ({ const Value t240061[] = {id_96103}; invoke(t240060, NM(210), SITE(153612), t240061, uint32_t(1)); }); }))) {
(void)({ const Value t240062 = S37_96099; ({ const Value t240063[] = {id_96103}; invoke(t240062, NM(232), SITE(153613), t240063, uint32_t(1)); }); });
}
}
for (Walk t240064(get(self, NM(455), SITE(153614))); t240064.next();) { Value i_96104 = t240064.now();
{
double d_96105 = ({ double t240066 = ({ Value t240065 = get(i_96104, NM(77), SITE(153615)); (num(t240065) - num(get(self, NM(1754), SITE(153616)))); }); Jhypot(t240066, num(get(i_96104, NM(108), SITE(153617)))); }); Value id_96106 = ({ Value t240067 = get(i_96104, NM(85), SITE(153618)); add(t240067, Value(double(i32(num(get(i_96104, NM(77), SITE(153619)))) | i32(0.0)))); });
if ((d_96105 > 3200.0)) {
continue;
}
{ const Value t240068 = get(i_96104, NM(85), SITE(153620)); int t240069 = -1; if (t240069 < 0 && equal(t240068, TX(1778))) t240069 = 0; if (t240069 < 0 && equal(t240068, TX(7229))) t240069 = 1; if (t240069 < 0 && equal(t240068, TX(14078))) t240069 = 2; if (t240069 < 0 && equal(t240068, TX(14079))) t240069 = 3; if (t240069 < 0 && equal(t240068, TX(14080))) t240069 = 4; if (t240069 < 0 && equal(t240068, TX(8380))) t240069 = 5; if (t240069 < 0 && equal(t240068, TX(14081))) t240069 = 6; if (t240069 < 0 && equal(t240068, TX(14082))) t240069 = 7; if (t240069 < 0 && equal(t240068, TX(14083))) t240069 = 8; if (t240069 < 0 && equal(t240068, TX(14084))) t240069 = 9; if (t240069 < 0 && equal(t240068, TX(7669))) t240069 = 10; if (t240069 < 0 && equal(t240068, TX(14085))) t240069 = 11; if (t240069 < 0 && equal(t240068, TX(7546))) t240069 = 12; if (t240069 < 0 && equal(t240068, TX(14086))) t240069 = 13; if (t240069 < 0 && equal(t240068, TX(186))) t240069 = 14; if (t240069 < 0 && equal(t240068, TX(187))) t240069 = 15; if (t240069 < 0 && equal(t240068, TX(14087))) t240069 = 16; if (t240069 < 0 && equal(t240068, TX(7607))) t240069 = 17; if (t240069 < 0 && equal(t240068, TX(14088))) t240069 = 18; switch (t240069) {
case 0: {
(void)({ const Value t240070 = self; ({ const Value t240071[] = {id_96106, TX(1789), get(i_96104, NM(77), SITE(153621)), get(i_96104, NM(108), SITE(153622)), Value(97.0), Value((num(wind_96100) * double(less(get(e_96098, NM(104), SITE(153623)), Value((-20.0)), 1)))), made(SHAPE(2308), {Value(90.0), Value(600.0), Value((0.9 + (0.2 * num(({ const Value t240072[] = {get(i_96104, NM(106), SITE(153624)), Value(50.0)}; call(G.hash_224, undefined, t240072, uint32_t(2)); })))))})}; invoke(t240070, NM(3700), SITE(153625), t240071, uint32_t(7)); }); });
break;
}
case 1: {
(void)({ const Value t240073 = self; ({ const Value t240074[] = {id_96106, TX(7229), get(i_96104, NM(77), SITE(153626)), get(i_96104, NM(108), SITE(153627)), Value(101.0), Value((less(get(e_96098, NM(104), SITE(153628)), Value((-6.0)), 0) ? 0.2 : 1.0))}; invoke(t240073, NM(3700), SITE(153629), t240074, uint32_t(6)); }); });
break;
}
case 2: {
break;
}
case 3: {
(void)({ const Value t240075 = self; ({ const Value t240076[] = {id_96106, TX(3782), get(i_96104, NM(77), SITE(153630)), get(i_96104, NM(108), SITE(153631)), Value(82.0), Value(({ Value t240078 = ({ Value t240077 = get(e_96098, NM(3664), SITE(153632)); add(t240077, get(e_96098, NM(326), SITE(153633))); }); (num(t240078) * double((less(get(e_96098, NM(102), SITE(153634)), Value(4.0), 1) || less(get(e_96098, NM(102), SITE(153635)), Value(1.0), 0)))); })), made(SHAPE(215), {Value(2.0)})}; invoke(t240075, NM(3700), SITE(153636), t240076, uint32_t(7)); }); });
break;
}
case 4: {
}
case 5: {
(void)({ const Value t240079 = self; ({ const Value t240080[] = {id_96106, TX(1911), get(i_96104, NM(77), SITE(153637)), get(i_96104, NM(108), SITE(153638)), Value(78.0), get(e_96098, NM(326), SITE(153639)), made(SHAPE(215), {Value(5.0)})}; invoke(t240079, NM(3700), SITE(153640), t240080, uint32_t(7)); }); });
break;
}
case 6: {
}
case 7: {
}
case 8: {
(void)({ const Value t240081 = self; ({ const Value t240082[] = {id_96106, TX(1911), get(i_96104, NM(77), SITE(153641)), get(i_96104, NM(108), SITE(153642)), Value(78.0), get(e_96098, NM(326), SITE(153643)), made(SHAPE(215), {Value(5.0)})}; invoke(t240081, NM(3700), SITE(153644), t240082, uint32_t(7)); }); });
if (!equal(get(i_96104, NM(85), SITE(153645)), TX(14081))) {
(void)({ const Value t240083 = self; ({ const Value t240084[] = {add(id_96106, TX(1390)), TX(3782), add(get(i_96104, NM(77), SITE(153646)), Value(14.0)), get(i_96104, NM(108), SITE(153647)), Value(80.0), Value(({ Value t240086 = ({ Value t240085 = get(e_96098, NM(326), SITE(153648)); add(t240085, get(e_96098, NM(3664), SITE(153649))); }); (num(t240086) * double((less(get(e_96098, NM(102), SITE(153650)), Value(4.0), 1) || less(get(e_96098, NM(102), SITE(153651)), Value(1.0), 0)))); })), made(SHAPE(215), {Value(2.0)})}; invoke(t240083, NM(3700), SITE(153652), t240084, uint32_t(7)); }); });
}
break;
}
case 9: {
(void)({ const Value t240087 = self; ({ const Value t240088[] = {id_96106, TX(3782), get(i_96104, NM(77), SITE(153653)), get(i_96104, NM(108), SITE(153654)), Value(80.0), ({ const Value t240089[] = {({ Value t240092 = ({ Value t240090 = get(e_96098, NM(3664), SITE(153655)); add(t240090, Value((num(get(e_96098, NM(263), SITE(153656))) * 0.8))); }); add(t240092, Value(({ Value t240091 = get(e_96098, NM(326), SITE(153657)); (num(t240091) * double(less(get(e_96098, NM(102), SITE(153658)), Value(18.0), 1))); }))); })}; call(G.lim4_4407, undefined, t240089, uint32_t(1)); }), made(SHAPE(215), {Value(2.0)})}; invoke(t240087, NM(3700), SITE(153659), t240088, uint32_t(7)); }); });
break;
}
case 10: {
}
case 11: {
}
case 12: {
}
case 13: {
(void)({ const Value t240093 = self; ({ const Value t240094[] = {id_96106, TX(4404), get(i_96104, NM(77), SITE(153660)), get(i_96104, NM(108), SITE(153661)), Value(84.0), Value((num(wind_96100) * (0.4 + (0.6 * num(({ const Value t240095 = e_96098; ({ const Value t240096[] = {Value(9.0)}; invoke(t240095, NM(70), SITE(153662), t240096, uint32_t(1)); }); })))))), made(SHAPE(2309), {Value(6.0), Value((0.85 + (0.3 * num(({ const Value t240097[] = {get(i_96104, NM(106), SITE(153663)), Value(51.0)}; call(G.hash_224, undefined, t240097, uint32_t(2)); })))))})}; invoke(t240093, NM(3700), SITE(153664), t240094, uint32_t(7)); }); });
break;
}
case 14: {
}
case 15: {
}
case 16: {
}
case 17: {
(void)({ const Value t240098 = self; ({ const Value t240099[] = {id_96106, TX(14089), get(i_96104, NM(77), SITE(153665)), get(i_96104, NM(108), SITE(153666)), Value(88.0), ({ const Value t240100[] = {get(e_96098, NM(273), SITE(153667)), Value(2.5), Value(6.0)}; call(G.up4_4408, undefined, t240100, uint32_t(3)); }), made(SHAPE(2310), {Value(8.0), Value(60.0)})}; invoke(t240098, NM(3700), SITE(153668), t240099, uint32_t(7)); }); });
break;
}
case 18: {
(void)({ const Value t240101 = self; ({ const Value t240102[] = {id_96106, TX(14088), get(i_96104, NM(77), SITE(153669)), get(i_96104, NM(108), SITE(153670)), Value(98.0), Value(1.0), made(SHAPE(236), {Value(80.0)})}; invoke(t240101, NM(3700), SITE(153671), t240102, uint32_t(7)); }); });
break;
}
} }
if (truthy(({ Value t240103 = G.SEEN3_4406; element(t240103, get(i_96104, NM(85), SITE(153672))); }))) {
for (Walk t240104(({ Value t240106 = G.SEEN3_4406; element(t240106, get(i_96104, NM(85), SITE(153673))); })); t240104.next();) { const Value t240105 = listOf(t240104.now()); Value k_96107 = element(t240105, 0.0); Value L3_96108 = element(t240105, 1.0); Value on13_96109 = element(t240105, 2.0); Value more7_96110 = element(t240105, 3.0);
(void)({ const Value t240107 = self; ({ const Value t240108[] = {add(add(TX(14090), k_96107), id_96106), k_96107, get(i_96104, NM(77), SITE(153674)), get(i_96104, NM(108), SITE(153675)), L3_96108, ({ const Value t240109[] = {({ const Value t240110[] = {e_96098}; call(on13_96109, undefined, t240110, uint32_t(1)); })}; call(G.lim4_4407, undefined, t240109, uint32_t(1)); }), ({ Obj* t240111 = object(3); t240111->put(NM(182), Value(3.0)); t240111->put(NM(13), Value(33.0)); copyInto(t240111, more7_96110); Value{t240111}; })}; invoke(t240107, NM(3700), SITE(153676), t240108, uint32_t(7)); }); });
}
}
}
}
Value see3_96101 = ({ const Value t240116 = ({ const Value t240114 = ({ Arr* t240112 = array(1); spread(t240112, ({ const Value t240113 = get(self, NM(3667), SITE(153677)); invoke(t240113, NM(1296), SITE(153678), nullptr, uint32_t(0)); })); Value{t240112}; }); ({ const Value t240115[] = {Value(function(w16852, "", 1, {}, 2))}; invoke(t240114, NM(52), SITE(153679), t240115, uint32_t(1)); }); }); ({ const Value t240117[] = {Value(function(w16853, "", 2, {}, 2))}; invoke(t240116, NM(67), SITE(153680), t240117, uint32_t(1)); }); }); Value kinds4_96102 = construct(global(NM(454), SITE(153681)), nullptr, uint32_t(0));
for (Walk t240118(see3_96101); t240118.next();) { Value d_96114 = t240118.now();
{
if (truthy(({ const bool t240121 = less(get(kinds4_96102, NM(177), SITE(153682)), Value(1.0), 1); t240121 ? Value(t240121) : ({ const Value t240119 = kinds4_96102; ({ const Value t240120[] = {get(d_96114, NM(135), SITE(153683))}; invoke(t240119, NM(57), SITE(153684), t240120, uint32_t(1)); }); }); }))) {
(void)({ const Value t240122 = S37_96099; ({ const Value t240123[] = {get(d_96114, NM(49), SITE(153685))}; invoke(t240122, NM(496), SITE(153686), t240123, uint32_t(1)); }); });
} else {
(void)({ const Value t240124 = kinds4_96102; ({ const Value t240125[] = {get(d_96114, NM(135), SITE(153687))}; invoke(t240124, NM(232), SITE(153688), t240125, uint32_t(1)); }); });
}
}
}
for (Walk t240126(({ const Value t240127 = get(self, NM(452), SITE(153689)); truthy(t240127) ? t240127 : Value(array()); })); t240126.next();) { Value i_96115 = t240126.now();
if ((equal(get(e_96098, NM(78), SITE(153690)), TX(35)) || equal(get(e_96098, NM(78), SITE(153691)), TX(42)))) {
(void)({ const Value t240128 = self; ({ const Value t240129[] = {add(TX(1205), Value(double(i32(num(get(i_96115, NM(77), SITE(153692)))) | i32(0.0)))), TX(1205), ({ const Value t240130[] = {get(self, NM(1754), SITE(153693)), get(i_96115, NM(77), SITE(153694)), get(i_96115, NM(75), SITE(153695))}; call(G.lim4_4407, undefined, t240130, uint32_t(3)); }), add(Value(30.0), ({ const Value t240131 = get(i_96115, NM(451), SITE(153696)); truthy(t240131) ? t240131 : Value(12.0); })), Value(84.0), Value((truthy(get(e_96098, NM(3677), SITE(153697))) ? 0.5 : 1.0))}; invoke(t240128, NM(3700), SITE(153698), t240129, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t240134 = ({ const Value t240132 = get(e_96098, NM(3674), SITE(153699)); ({ const Value t240133[] = {TX(57)}; invoke(t240132, NM(57), SITE(153700), t240133, uint32_t(1)); }); }); !truthy(t240134) ? t240134 : Value(equal(get(e_96098, NM(78), SITE(153701)), TX(42))); }))) {
(void)({ const Value t240135 = self; ({ const Value t240136[] = {TX(1205), TX(1205), ({ const Value t240138 = self; Value t240137 = get(t240138, NM(3701), SITE(153702)); if (t240137.none()) { t240137 = get(self, NM(1754), SITE(153704)); set(t240138, NM(3701), t240137, SITE(153703)); } t240137; }), Value(60.0), Value(86.0), Value((truthy(get(e_96098, NM(3677), SITE(153705))) ? 0.5 : 1.0))}; invoke(t240135, NM(3700), SITE(153706), t240136, uint32_t(6)); }); });
}
if (truthy(({ const bool t240142 = (equal(get(e_96098, NM(376), SITE(153707)), TX(155)) && equal(get(e_96098, NM(78), SITE(153708)), TX(35))); t240142 ? Value(t240142) : ({ const bool t240141 = equal(get(e_96098, NM(78), SITE(153709)), TX(33)); !t240141 ? Value(t240141) : ({ const Value t240139 = e_96098; ({ const Value t240140[] = {TX(199)}; invoke(t240139, NM(53), SITE(153710), t240140, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t240143 = self; ({ const Value t240144[] = {TX(14091), TX(14089), Value(((Jround((num(get(self, NM(1754), SITE(153711))) / 900.0)) * 900.0) + 260.0)), Value(210.0), Value(86.0), Value(({ Value t240147 = ({ const Value t240145[] = {get(e_96098, NM(273), SITE(153712)), Value(3.0), Value(7.0)}; call(G.up4_4408, undefined, t240145, uint32_t(3)); }); (num(t240147) * double(less(({ const Value t240146[] = {Value(Jround((num(get(self, NM(1754), SITE(153713))) / 900.0))), Value(7.0)}; call(G.hash_224, undefined, t240146, uint32_t(2)); }), Value(0.45), 0))); })), made(SHAPE(2310), {Value(8.0), Value(50.0)})}; invoke(t240143, NM(3700), SITE(153714), t240144, uint32_t(7)); }); });
}
for (Walk t240148(({ Arr* t240149 = array(1); spread(t240149, ({ const Value t240150 = get(self, NM(3667), SITE(153715)); invoke(t240150, NM(442), SITE(153716), nullptr, uint32_t(0)); })); Value{t240149}; })); t240148.next();) { Value id_96116 = t240148.now();
if (!truthy(({ const Value t240151 = S37_96099; ({ const Value t240152[] = {id_96116}; invoke(t240151, NM(57), SITE(153717), t240152, uint32_t(1)); }); }))) {
(void)({ const Value t240153 = get(self, NM(3667), SITE(153718)); ({ const Value t240154[] = {id_96116}; invoke(t240153, NM(496), SITE(153719), t240154, uint32_t(1)); }); });
}
}
(void)({ const Value t240169 = ({ const Value t240167 = ({ const Value t240165 = ({ const Value t240163 = ({ const Value t240161 = ({ const Value t240159 = ({ const Value t240157 = ({ const Value t240156 = ({ Value t240155 = G.CARPET_4415; element(t240155, get(e_96098, NM(78), SITE(153720))); }); truthy(t240156) ? t240156 : Value(array()); }); ({ const Value t240158[] = {Value(function(w16854, "", 1, {self}, 2))}; invoke(t240157, NM(52), SITE(153721), t240158, uint32_t(1)); }); }); ({ const Value t240160[] = {Value(function(w16855, "", 1, {e_96098}, 2))}; invoke(t240159, NM(16), SITE(153722), t240160, uint32_t(1)); }); }); ({ const Value t240162[] = {Value(function(w16856, "", 1, {}, 2))}; invoke(t240161, NM(52), SITE(153723), t240162, uint32_t(1)); }); }); ({ const Value t240164[] = {Value(function(w16857, "", 2, {}, 2))}; invoke(t240163, NM(67), SITE(153724), t240164, uint32_t(1)); }); }); ({ const Value t240166[] = {Value(0.0), Value(2.0)}; invoke(t240165, NM(211), SITE(153725), t240166, uint32_t(2)); }); }); ({ const Value t240168[] = {Value(function(w16858, "", 1, {}, 2))}; invoke(t240167, NM(16), SITE(153726), t240168, uint32_t(1)); }); }); set(self, NM(3668), t240169, SITE(153727)); t240169; });
return undefined;
}
// function 145306
Value w16925(const Call& c) { (void)c;   const Value p_96368 = c.fn->held_()[0];  Value v2_96373 = c[0]; 
return ({ const bool t241120 = !equal(get(get(v2_96373, NM(221), SITE(154635)), NM(2092), SITE(154636)), TX(204)); !t241120 ? Value(t241120) : ({ const Value t241119 = f16924(p_96368); truthy(t241119) ? t241119 : Value(!truthy(f16924(get(v2_96373, NM(221), SITE(154637))))); }); });
}
// function 145679
Value w16957(const Call& c) { (void)c;   const Value g_96514 = c.fn->held_()[0]; const Value s2_96513 = c.fn->held_()[1];   
{ try {
(void)({ const Value t241667 = g_96514; invoke(t241667, NM(3562), SITE(155205), nullptr, uint32_t(0)); });
(void)({ const Value t241668 = s2_96513; invoke(t241668, NM(3562), SITE(155206), nullptr, uint32_t(0)); });
}
 catch (Thrown& t241666) { (void)t241666; 
} }
return undefined;
}
// puff3 145750
double f16965(double k_96559, double p_96560, Value t_96548) { Globals& G = *now_; 
double u_96561 = ({ double t241802 = (num(t_96548) / p_96560); (t241802 + (3.0 * num(({ const Value t241801[] = {Value(84.0), Value(k_96559), Value((num(t_96548) / 31.0))}; call(G.noise_225, undefined, t241801, uint32_t(3)); })))); }); double i_96562 = std::floor(u_96561); double f3_96563 = (u_96561 - i_96562); Value v_96564 = ({ const Value t241803[] = {Value(85.0), Value(k_96559), Value(i_96562)}; call(G.hash_224, undefined, t241803, uint32_t(3)); });
return ({ double t241805 = ((num(v_96564) * num(v_96564)) * ((f3_96563 < 0.22) ? (f3_96563 / 0.22) : Jpow(((1.0 - f3_96563) / 0.78), 1.6))); (t241805 * (1.0 + (0.35 * num(({ const Value t241804[] = {Value(86.0), Value(k_96559), Value((num(t_96548) / 0.42))}; call(G.noise_225, undefined, t241804, uint32_t(3)); }))))); });
}
// air 145983
Value w16991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t242101; t242101 = ({ const Value t242102 = get(self, NM(74), SITE(155591)); if (t242102.none()) goto L242100; lengthOf(t242102, SITE(155592)); }); L242100: t242101; }))) {
return null;
}
double t_96669 = ({ Value t242105 = ({ Value t242104 = ({ const Value t242103 = self; invoke(t242103, NM(1998), SITE(155593), nullptr, uint32_t(0)); }); add(t242104, get(self, NM(106), SITE(155594))); }); Jmod(num(t242105), num(get(self, NM(270), SITE(155595)))); }); Value q2_96670 = ({ const Value t242106 = get(self, NM(74), SITE(155596)); ({ const Value t242107[] = {Value(function(w16992, "", 1, {Value(t_96669)}, 2))}; invoke(t242106, NM(1712), SITE(155597), t242107, uint32_t(1)); }); });
return made(SHAPE(2350), {q2_96670, Value(({ double t242108 = (t_96669 - num(get(q2_96670, NM(53), SITE(155598)))); (t242108 - G.GAP3_4437); }))});
}
// function 146192
Value w17018(const Call& c) { (void)c;      
return Value(object());
}
// function 146401
Value w17073(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fig_96907 = c.fn->held_()[0];  Value q2_96919 = c[0]; 
return lengthOf(({ const Value t242868 = self; ({ const Value t242869[] = {q2_96919, fig_96907}; invoke(t242868, NM(80), SITE(156199), t242869, uint32_t(2)); }); }), SITE(156200));
}
// function 146432
Value w17086(const Call& c) { (void)c;     Value c2_96945 = c[0]; 
return get(c2_96945, NM(49), SITE(156249));
}
// way 146508
Value w17111(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_97009 = c[0]; Value f3_97010 = c[1]; 
if (truthy(({ const Value t243080 = get(f3_97010, NM(760), SITE(156363)); !truthy(t243080) ? t243080 : Value(!equal(who4_97009, TX(1766))); }))) {
return Value(array());
}
for (Walk t243081(get(f3_97010, NM(2687), SITE(156364))); t243081.next();) { Value l_97011 = t243081.now();
{
Value c2_97012 = ({ const Value t243082 = l_97011; ({ const Value t243083[] = {Value(function(w17112, "", 1, {who4_97009, self}, 2))}; invoke(t243082, NM(16), SITE(156365), t243083, uint32_t(1)); }); });
if (truthy(({ const Value t243084 = c2_97012; ({ const Value t243085[] = {Value(function(w17113, "", 1, {}, 2))}; invoke(t243084, NM(304), SITE(156366), t243085, uint32_t(1)); }); }))) {
return (truthy(get(f3_97010, NM(760), SITE(156368))) ? ({ const Value t243086 = c2_97012; ({ const Value t243087[] = {Value(function(w17114, "", 1, {}, 2))}; invoke(t243086, NM(16), SITE(156367), t243087, uint32_t(1)); }); }) : c2_97012);
}
}
}
return Value(array());
}
// stand 147119
Value w17152(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97235 = c[0]; Value c2_97236 = c[1]; Value B12_97237 = c[2]; Value k_97238 = c[3]; Value box10_97239 = c[4]; Value foot8_97240 = c[5]; 
(void)({ const Value t243816[] = {c2_97236, B12_97237, Value((0.6 * num(k_97238)))}; call(foot8_97240, undefined, t243816, uint32_t(3)); });
(void)({ const Value t243817 = G.DARK11_4470; set(x_97235, NM(158), t243817, SITE(157024)); t243817; });
(void)({ const double t243818 = Jmax(1.5, (0.06 * num(k_97238))); set(x_97235, NM(162), Value(t243818), SITE(157025)); t243818; });
(void)({ const Value t243819 = x_97235; invoke(t243819, NM(159), SITE(157026), nullptr, uint32_t(0)); });
(void)({ const Value t243820 = x_97235; ({ const Value t243821[] = {Value((num(c2_97236) - (0.5 * num(k_97238)))), Value((num(B12_97237) - (0.05 * num(k_97238))))}; invoke(t243820, NM(166), SITE(157027), t243821, uint32_t(2)); }); });
(void)({ const Value t243822 = x_97235; ({ const Value t243823[] = {add(c2_97236, Value((0.5 * num(k_97238)))), Value((num(B12_97237) - (0.05 * num(k_97238))))}; invoke(t243822, NM(165), SITE(157028), t243823, uint32_t(2)); }); });
(void)({ const Value t243824 = x_97235; ({ const Value t243825[] = {add(c2_97236, Value((0.4 * num(k_97238)))), Value((num(B12_97237) - (0.05 * num(k_97238))))}; invoke(t243824, NM(166), SITE(157029), t243825, uint32_t(2)); }); });
(void)({ const Value t243826 = x_97235; ({ const Value t243827[] = {add(c2_97236, Value((0.4 * num(k_97238)))), Value((num(B12_97237) - (0.85 * num(k_97238))))}; invoke(t243826, NM(165), SITE(157030), t243827, uint32_t(2)); }); });
(void)({ const Value t243828 = x_97235; ({ const Value t243829[] = {add(c2_97236, Value((0.28 * num(k_97238)))), Value((num(B12_97237) - (0.85 * num(k_97238))))}; invoke(t243828, NM(165), SITE(157031), t243829, uint32_t(2)); }); });
(void)({ const Value t243830 = x_97235; invoke(t243830, NM(163), SITE(157032), nullptr, uint32_t(0)); });
(void)({ const Value t243831 = G.INK7_4466; set(x_97235, NM(25), t243831, SITE(157033)); t243831; });
for (Walk t243832(listed({Value((-0.48)), Value(0.48)})); t243832.next();) { Value d_97241 = t243832.now();
{
(void)({ const Value t243833 = x_97235; invoke(t243833, NM(159), SITE(157034), nullptr, uint32_t(0)); });
(void)({ const Value t243834 = x_97235; ({ const Value t243835[] = {add(c2_97236, Value((num(d_97241) * num(k_97238)))), Value((num(B12_97237) - (0.03 * num(k_97238)))), Value((0.05 * num(k_97238))), Value(0.0), Value(G.TAU65_4464)}; invoke(t243834, NM(175), SITE(157035), t243835, uint32_t(5)); }); });
(void)({ const Value t243836 = x_97235; invoke(t243836, NM(161), SITE(157036), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t243837[] = {Value((num(c2_97236) - (0.45 * num(k_97238)))), Value((num(B12_97237) - (1.02 * num(k_97238)))), Value((0.74 * num(k_97238))), Value((0.34 * num(k_97238))), TX(3893), G.INK7_4466, Value(0.9), Value(1.0)}; call(box10_97239, undefined, t243837, uint32_t(8)); });
(void)({ const Value t243838[] = {Value((num(c2_97236) - (0.42 * num(k_97238)))), Value((num(B12_97237) - (0.68 * num(k_97238)))), Value((0.66 * num(k_97238))), Value((0.13 * num(k_97238))), TX(3914), G.INK7_4466, Value(0.8), Value(1.5)}; call(box10_97239, undefined, t243838, uint32_t(8)); });
(void)({ const Value t243839[] = {Value((num(c2_97236) - (0.43 * num(k_97238)))), Value((num(B12_97237) - (1.17 * num(k_97238)))), Value((0.7 * num(k_97238))), Value((0.15 * num(k_97238))), TX(1629), G.INK7_4466, Value(0.8), Value(1.5)}; call(box10_97239, undefined, t243839, uint32_t(8)); });
{ double n3_97242 = 0.0;
for (; (n3_97242 < 6.0); (n3_97242 = (n3_97242 + 1.0))) {
{
(void)({ const Value t243841 = TX(1661); set(x_97235, NM(25), t243841, SITE(157037)); t243841; });
(void)({ const Value t243842 = x_97235; ({ const Value t243843[] = {Value(({ double t243844 = (num(c2_97236) - (0.38 * num(k_97238))); (t243844 + ((n3_97242 * 0.115) * num(k_97238))); })), Value((num(B12_97237) - (1.23 * num(k_97238)))), Value((0.035 * num(k_97238))), Value((0.06 * num(k_97238)))}; invoke(t243842, NM(44), SITE(157038), t243843, uint32_t(4)); }); });
}
} }
(void)({ const Value t243845 = TX(1629); set(x_97235, NM(25), t243845, SITE(157039)); t243845; });
(void)({ const Value t243846 = G.INK7_4466; set(x_97235, NM(158), t243846, SITE(157040)); t243846; });
(void)({ const Value t243847 = x_97235; invoke(t243847, NM(159), SITE(157041), nullptr, uint32_t(0)); });
(void)({ const Value t243848 = x_97235; ({ const Value t243849[] = {Value((num(c2_97236) - (0.47 * num(k_97238)))), Value((num(B12_97237) - (0.78 * num(k_97238)))), Value((0.1 * num(k_97238))), Value(0.0), Value(G.TAU65_4464)}; invoke(t243848, NM(175), SITE(157042), t243849, uint32_t(5)); }); });
(void)({ const Value t243850 = x_97235; invoke(t243850, NM(161), SITE(157043), nullptr, uint32_t(0)); });
(void)({ const Value t243851 = x_97235; invoke(t243851, NM(163), SITE(157044), nullptr, uint32_t(0)); });
return undefined;
}
// dry 147925
Value w17219(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_97574 = get(self, NM(120), SITE(157952));
return ({ const Value t244948 = ({ const Value t244947 = get(self, NM(1161), SITE(157953)); truthy(t244947) ? t244947 : Value(!truthy(h4_97574)); }); truthy(t244948) ? t244948 : Value(!((((((less(get(h4_97574, NM(103), SITE(157954)), Value(0.02), 1) || less(get(h4_97574, NM(488), SITE(157955)), Value(0.13), 1)) || less(get(h4_97574, NM(2906), SITE(157956)), Value(0.02), 1)) || less(get(h4_97574, NM(2879), SITE(157957)), Value(0.02), 1)) || less(get(h4_97574, NM(1255), SITE(157958)), Value(0.02), 1)) || less(get(h4_97574, NM(1181), SITE(157959)), Value(0.1), 1)) || less(get(h4_97574, NM(273), SITE(157960)), Value((-4.0)), 0))); });
}
// r 148541
Value f17303(Value a2_98130, Value b_98131, double y02_98132, double y12_98133, Value q2_98134, Value ink_98126, Value c2_98128, Value x_98123, Value m3_98125, Value y_98124) { 
(void)({ const Value t246105 = ({ const Value t246104[] = {q2_98134}; call(ink_98126, undefined, t246104, uint32_t(1)); }); set(c2_98128, NM(25), t246105, SITE(158932)); t246105; });
(void)({ const Value t246106 = c2_98128; ({ const Value t246107[] = {add(x_98123, Value((num(a2_98130) * num(m3_98125)))), Value((num(y_98124) - (y12_98133 * num(m3_98125)))), Value(((num(b_98131) - num(a2_98130)) * num(m3_98125))), Value(((y12_98133 - y02_98132) * num(m3_98125)))}; invoke(t246106, NM(44), SITE(158933), t246107, uint32_t(4)); }); });
return undefined;
}
// step 148896
Value w17335(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t246475 = c[0]; needObject(t246475); Value v_98282 = get(t246475, NM(167), SITE(159325)); Value dt_98283 = get(t246475, NM(2414), SITE(159326)); Value dock_98284 = get(t246475, NM(883), SITE(159327)); Value t246476 = get(t246475, NM(1865), SITE(159328)); if (t246476.undef()) t246476 = Value(0.0); Value gas_98285 = t246476; Value t246477 = get(t246475, NM(82), SITE(159329)); if (t246477.undef()) t246477 = Value(0.0); Value box10_98286 = t246477; Value t246478 = get(t246475, NM(35), SITE(159330)); if (t246478.undef()) t246478 = Value(1.0); Value gear_98287 = t246478; Value t246479 = get(t246475, NM(0), SITE(159331)); if (t246479.undef()) t246479 = Value(2000.0); Value rpm_98288 = t246479; Value t246480 = get(t246475, NM(1863), SITE(159332)); if (t246480.undef()) t246480 = Value(800.0); Value idle5_98289 = t246480; Value t246481 = get(t246475, NM(1844), SITE(159333)); if (t246481.undef()) t246481 = Value(6000.0); Value redline_98290 = t246481; Value t246482 = get(t246475, NM(2388), SITE(159334)); if (t246482.undef()) t246482 = Value(0.0); Value shifting_98291 = t246482; Value t246483 = get(t246475, NM(1690), SITE(159335)); if (t246483.undef()) t246483 = Value(false); Value stall3_98292 = t246483; Value t246484 = get(t246475, NM(2382), SITE(159336)); if (t246484.undef()) t246484 = Value(0.0); Value cruise_98293 = t246484; Value t246485 = get(t246475, NM(188), SITE(159337)); if (t246485.undef()) t246485 = Value(0.0); Value foot8_98294 = t246485; Value t246486 = get(t246475, NM(94), SITE(159338)); if (t246486.undef()) t246486 = Value(false); Value own8_98295 = t246486; Value t246487 = get(t246475, NM(926), SITE(159339)); if (t246487.undef()) t246487 = null; Value lead_98296 = t246487; 
Value i_98297 = ({ Value t246489; t246489 = ({ const Value t246490 = get(dock_98284, NM(441), SITE(159340)); if (t246490.none()) goto L246488; get(t246490, NM(522), SITE(159341)); }); L246488: t246489; }); Value going2_98298 = ({ const Value t246491 = get(dock_98284, NM(363), SITE(159342)); truthy(t246491) ? t246491 : get(dock_98284, NM(431), SITE(159343)); });
if ((!truthy(going2_98298) || !truthy(i_98297))) {
{
Value v0_98308 = (truthy(({ const Value t246492 = get(self, NM(101), SITE(159345)); !truthy(t246492) ? t246492 : Value(!truthy(get(self, NM(3790), SITE(159346)))); })) ? get(self, NM(1641), SITE(159344)) : Value(0.0));
if (truthy(({ const Value t246494 = ({ const Value t246493 = get(self, NM(101), SITE(159347)); truthy(t246493) ? t246493 : get(self, NM(1734), SITE(159348)); }); truthy(t246494) ? t246494 : get(self, NM(3789), SITE(159349)); }))) {
(void)({ const Value t246495 = self; invoke(t246495, NM(178), SITE(159350), nullptr, uint32_t(0)); });
}
return (((less(v0_98308, Value(0.0), 1) && less(gas_98285, Value(0.05), 0)) && less(foot8_98294, Value(0.05), 0)) ? made(SHAPE(2401), {Value(0.0), Value(0.0), Value(false), listed({TX(4737)}), v0_98308}) : null);
}
}
if (!equal(get(self, NM(3789), SITE(159351)), i_98297)) {
{
(void)({ const Value t246496 = self; invoke(t246496, NM(178), SITE(159352), nullptr, uint32_t(0)); });
(void)({ const Value t246497 = i_98297; set(self, NM(3789), t246497, SITE(159353)); t246497; });
}
}
Value act5_98299 = Value(array());
if (less(dt_98283, Value(0.0), 1)) {
{
(void)({ const Value t246498 = self; const Value t246500 = get(t246498, NM(122), SITE(159354)); const Value t246501 = add(t246500, dt_98283); set(t246498, NM(122), t246501, SITE(159355)); t246501; });
(void)({ const Value t246502 = self; const Value t246504 = get(t246502, NM(856), SITE(159356)); const Value t246505 = add(t246504, dt_98283); set(t246502, NM(856), t246505, SITE(159357)); t246505; });
if (looseEqual(get(self, NM(1200), SITE(159358)), null)) {
{
(void)({ const Value t246506 = v_98282; set(self, NM(1200), t246506, SITE(159359)); t246506; });
(void)({ const double t246507 = 0.0; set(self, NM(856), Value(t246507), SITE(159360)); t246507; });
}
} else {
if (less(get(self, NM(856), SITE(159361)), Value(0.25), 1)) {
{
(void)({ const Value t246508 = self; const Value t246510 = get(t246508, NM(2438), SITE(159362)); const Value t246511 = add(t246510, Value((({ Value t246514 = ({ const Value t246512[] = {Value(({ double t246513 = (num(get(self, NM(1200), SITE(159363))) - num(v_98282)); (t246513 / num(get(self, NM(856), SITE(159364)))); })), Value((-12.0)), Value(12.0)}; call(G.clamp24_4508, undefined, t246512, uint32_t(3)); }); (num(t246514) - num(get(self, NM(2438), SITE(159365)))); }) * 0.6))); set(t246508, NM(2438), t246511, SITE(159366)); t246511; });
(void)({ const Value t246515 = v_98282; set(self, NM(1200), t246515, SITE(159367)); t246515; });
(void)({ const double t246516 = 0.0; set(self, NM(856), Value(t246516), SITE(159368)); t246516; });
if (truthy(shifting_98291)) {
{
}
} else {
if (less(v_98282, Value(5.0), 0)) {
{
if (truthy(({ const Value t246520 = ({ const bool t246517 = (less(v_98282, Value(0.4), 1) && less(get(self, NM(96), SITE(159369)), Value(0.003), 1)); !t246517 ? Value(t246517) : get(self, NM(2272), SITE(159370)); }); !truthy(t246520) ? t246520 : Value(({ Value t246519 = get(self, NM(2438), SITE(159371)); less(t246519, Value((num(({ const Value t246518 = get(self, NM(2313), SITE(159372)); truthy(t246518) ? t246518 : Value(0.0); })) - 1.0)), 0); })); }))) {
(void)({ const double t246522 = Jmin(0.6, ({ Value t246521 = get(self, NM(135), SITE(159373)); (num(t246521) * (less(get(self, NM(96), SITE(159374)), Value(0.25), 1) ? 1.12 : 1.25)); })); set(self, NM(135), Value(t246522), SITE(159375)); t246522; });
}
}
} else {
if ((less(get(self, NM(96), SITE(159376)), Value(0.008), 0) && less(get(self, NM(236), SITE(159377)), Value(0.02), 0))) {
{
(void)({ const Value t246523 = self; const Value t246525 = get(t246523, NM(3788), SITE(159378)); const Value t246526 = add(t246525, Value((({ Value t246528 = ({ const Value t246527[] = {get(self, NM(2438), SITE(159379)), Value(0.0), Value(9.0)}; call(G.clamp24_4508, undefined, t246527, uint32_t(3)); }); (num(t246528) - num(get(self, NM(3788), SITE(159380)))); }) * 0.5))); set(t246523, NM(3788), t246526, SITE(159381)); t246526; });
(void)({ const Value t246529 = v_98282; set(self, NM(3791), t246529, SITE(159382)); t246529; });
}
} else {
if ((less(get(self, NM(96), SITE(159383)), Value(0.015), 1) && ({ Value t246532 = get(self, NM(2438), SITE(159384)); less(t246532, add(({ const Value t246530 = self; ({ const Value t246531[] = {v_98282}; invoke(t246530, NM(490), SITE(159385), t246531, uint32_t(1)); }); }), Value(0.3)), 1); }))) {
(void)({ const Value t246533 = self; const Value t246535 = get(t246533, NM(135), SITE(159386)); const Value t246536 = add(t246535, Value((({ Value t246542 = ({ const Value t246537[] = {Value(({ Value t246541 = get(self, NM(96), SITE(159387)); (num(t246541) / ({ Value t246540 = get(self, NM(2438), SITE(159388)); (num(t246540) - num(({ const Value t246538 = self; ({ const Value t246539[] = {v_98282}; invoke(t246538, NM(490), SITE(159389), t246539, uint32_t(1)); }); }))); })); })), Value(0.012), Value(0.16)}; call(G.clamp24_4508, undefined, t246537, uint32_t(3)); }); (num(t246542) - num(get(self, NM(135), SITE(159390)))); }) * 0.25))); set(t246533, NM(135), t246536, SITE(159391)); t246536; });
} else {
if (less(get(self, NM(96), SITE(159392)), Value(0.03), 1)) {
(void)({ const double t246547 = ({ double t246546 = (truthy(({ const Value t246545 = get(self, NM(2272), SITE(159394)); !truthy(t246545) ? t246545 : Value(({ Value t246544 = get(self, NM(2438), SITE(159395)); less(t246544, Value((num(({ const Value t246543 = get(self, NM(2313), SITE(159396)); truthy(t246543) ? t246543 : Value(0.0); })) - 0.5)), 0); })); })) ? 0.5 : Jmax(0.16, num(get(self, NM(135), SITE(159393))))); Jmin(t246546, (num(get(self, NM(135), SITE(159397))) * 1.15)); }); set(self, NM(135), Value(t246547), SITE(159398)); t246547; });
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
if (truthy(get(self, NM(1734), SITE(159399)))) {
return null;
}
Value left_98300 = get(get(dock_98284, NM(441), SITE(159400)), NM(12), SITE(159401)); double gate3_98301 = ((num(left_98300) - num(get(G.STOP_672, NM(100), SITE(159402)))) + 6.0); Value inside12_98302 = ({ const Value t246548 = get(dock_98284, NM(431), SITE(159403)); truthy(t246548) ? t246548 : Value((gate3_98301 < 0.0)); });
if (less(v_98282, Value((-0.3)), 0)) {
return null;
}
double a2_98303 = ({ double t246549 = (num(v_98282) * num(v_98282)); (t246549 / (2.0 * Jmax(0.25, (num(left_98300) - 0.2)))); }); double a3_98304 = (truthy(({ const Value t246552 = lead_98296; !truthy(t246552) ? t246552 : Value(less(get(lead_98296, NM(167), SITE(159407)), v_98282, 0)); })) ? Jmin(3.5, ({ double t246551 = ({ double t246550 = Jpow((num(v_98282) - num(get(lead_98296, NM(167), SITE(159404)))), 2.0); (t246550 / (2.0 * Jmax(0.5, (num(get(lead_98296, NM(217), SITE(159405))) - 3.0)))); }); (t246551 + (less(get(lead_98296, NM(217), SITE(159406)), Value(3.0), 0) ? 1.0 : 0.0)); })) : 0.0); double need3_98305 = Jmax(a2_98303, a3_98304); bool push_98306 = less(gas_98285, Value(0.05), 1);
if (truthy(({ const Value t246553 = inside12_98302; !truthy(t246553) ? t246553 : Value(!truthy(get(self, NM(3790), SITE(159408)))); }))) {
{
(void)({ const bool t246554 = true; set(self, NM(3790), Value(t246554), SITE(159409)); t246554; });
(void)({ const bool t246555 = less(gas_98285, Value(0.05), 1); set(self, NM(1443), Value(t246555), SITE(159410)); t246555; });
(void)({ const bool t246556 = less(foot8_98294, Value(0.05), 1); set(self, NM(2849), Value(t246556), SITE(159411)); t246556; });
}
}
if (less(foot8_98294, Value(0.05), 0)) {
(void)({ const bool t246557 = false; set(self, NM(2849), Value(t246557), SITE(159412)); t246557; });
}
if (less(gas_98285, Value(0.05), 0)) {
(void)({ const bool t246558 = false; set(self, NM(1443), Value(t246558), SITE(159413)); t246558; });
} else {
if (truthy(({ const Value t246560 = ({ const Value t246559 = inside12_98302; !truthy(t246559) ? t246559 : Value(!truthy(get(self, NM(1443), SITE(159414)))); }); !truthy(t246560) ? t246560 : Value(less(gas_98285, Value(0.25), 1)); }))) {
(void)({ const bool t246561 = true; set(self, NM(1734), Value(t246561), SITE(159415)); t246561; });
}
}
if (truthy(get(self, NM(1734), SITE(159416)))) {
{
(void)({ const bool t246562 = false; set(self, NM(101), Value(t246562), SITE(159417)); t246562; });
(void)({ const double t246563 = 0.0; set(self, NM(96), Value(t246563), SITE(159418)); t246563; });
return null;
}
}
if (!truthy(get(self, NM(101), SITE(159419)))) {
{
if ((truthy(inside12_98302) ? ((a2_98303 > (push_98306 ? G.MOST15_4507 : 9.5)) && (a3_98304 < G.EASY_4505)) : (push_98306 && (a3_98304 < G.EASY_4505)))) {
return null;
}
if (((need3_98305 < (truthy(({ const Value t246564 = inside12_98302; truthy(t246564) ? t246564 : Value((a3_98304 >= G.EASY_4505)); })) ? G.EASY_4505 : G.FIRM_4506)) || less(v_98282, Value(0.5), 0))) {
{
if ((((((!truthy(get(self, NM(1379), SITE(159420))) && less(gas_98285, Value(0.05), 0)) && less(foot8_98294, Value(0.05), 0)) && !less(cruise_98293, Value(0.0), 1)) && less(v_98282, Value(6.0), 1)) && less(gear_98287, Value(0.0), 1))) {
{
(void)({ const bool t246565 = true; set(self, NM(1379), Value(t246565), SITE(159421)); t246565; });
return made(SHAPE(2402), {Value(0.0), Value(0.0), Value(false), listed({TX(2868)})});
}
}
return null;
}
}
(void)({ const bool t246566 = true; set(self, NM(101), Value(t246566), SITE(159422)); t246566; });
(void)({ const Value t246567 = cruise_98293; set(self, NM(1641), t246567, SITE(159423)); t246567; });
(void)({ const double t246568 = 0.0; set(self, NM(96), Value(t246568), SITE(159424)); t246568; });
(void)({ const Value t246569 = gas_98285; set(self, NM(236), t246569, SITE(159425)); t246569; });
(void)({ const Value t246570 = act5_98299; ({ const Value t246571[] = {TX(4894)}; invoke(t246570, NM(2), SITE(159426), t246571, uint32_t(1)); }); });
}
}
if ((!truthy(inside12_98302) && (push_98306 ? (a3_98304 < 1.0) : (need3_98305 < 1.0)))) {
{
(void)({ const bool t246573 = ({ const bool t246572 = false; set(self, NM(1379), Value(t246572), SITE(159427)); t246572; }); set(self, NM(101), Value(t246573), SITE(159428)); t246573; });
(void)({ const double t246574 = 0.0; set(self, NM(96), Value(t246574), SITE(159429)); t246574; });
return null;
}
}
if (truthy(({ const Value t246577 = ({ const Value t246576 = ({ const Value t246575 = own8_98295; !truthy(t246575) ? t246575 : inside12_98302; }); !truthy(t246576) ? t246576 : Value(!truthy(get(self, NM(2849), SITE(159430)))); }); !truthy(t246577) ? t246577 : Value(less(foot8_98294, Value(0.15), 1)); }))) {
(void)({ const bool t246578 = true; set(self, NM(1734), Value(t246578), SITE(159431)); t246578; });
}
if (truthy(get(self, NM(1734), SITE(159432)))) {
{
(void)({ const bool t246579 = false; set(self, NM(101), Value(t246579), SITE(159433)); t246579; });
(void)({ const double t246580 = 0.0; set(self, NM(96), Value(t246580), SITE(159434)); t246580; });
return null;
}
}
Value wait_98307 = ({ const Value t246584 = ({ const Value t246582 = lead_98296; !truthy(t246582) ? t246582 : Value(({ Value t246581 = get(lead_98296, NM(217), SITE(159435)); less(t246581, Value((4.0 + (num(v_98282) * 0.9))), 0); })); }); !truthy(t246584) ? t246584 : Value(({ Value t246583 = get(lead_98296, NM(167), SITE(159436)); less(t246583, add(v_98282, Value(1.0)), 0); })); });
if (truthy(({ const bool t246585 = less(v_98282, Value(0.12), 0); !t246585 ? Value(t246585) : lead_98296; }))) {
{
(void)({ const double t246586 = (less(get(lead_98296, NM(217), SITE(159437)), Value(3.5), 0) ? 0.3 : 0.0); set(self, NM(96), Value(t246586), SITE(159438)); t246586; });
(void)({ const double t246588 = (less(get(lead_98296, NM(217), SITE(159440)), Value(3.5), 0) ? 0.0 : Jmin(0.35, num(({ Value t246587 = get(self, NM(236), SITE(159439)); add(t246587, Value((num(dt_98283) * 0.35))); })))); set(self, NM(236), Value(t246588), SITE(159441)); t246588; });
}
} else {
if (less(v_98282, Value(0.12), 0)) {
{
(void)({ const double t246589 = 0.4; set(self, NM(96), Value(t246589), SITE(159442)); t246589; });
if (!truthy(get(self, NM(2823), SITE(159443)))) {
{
(void)({ const bool t246590 = true; set(self, NM(2823), Value(t246590), SITE(159444)); t246590; });
(void)({ const Value t246591 = act5_98299; ({ const Value t246592[] = {(truthy(({ const bool t246594 = equal(box10_98286, Value(2.0)); t246594 ? Value(t246594) : ({ const Value t246593 = box10_98286; !truthy(t246593) ? t246593 : stall3_98292; }); })) ? TX(14215) : TX(2)), TX(8376)}; invoke(t246591, NM(2), SITE(159445), t246592, uint32_t(2)); }); });
}
}
}
} else {
{
double want_98309 = ({ const double t246595 = (less(left_98300, Value(0.4), 0) ? 2.3 : (less(v_98282, Value(2.6), 0) ? Jmin(3.2, need3_98305) : (less(v_98282, Value(6.0), 0) ? Jmin(5.6, need3_98305) : need3_98305))); set(self, NM(2313), Value(t246595), SITE(159446)); t246595; });
Value b_98310 = ((want_98309 < 0.6) ? Value(0.0) : ({ const Value t246596[] = {Value(({ double t246599 = (want_98309 - (0.8 * num(({ const Value t246597 = self; ({ const Value t246598[] = {v_98282}; invoke(t246597, NM(490), SITE(159447), t246598, uint32_t(1)); }); })))); (t246599 * num(get(self, NM(135), SITE(159448)))); }))}; call(G.clamp24_4508, undefined, t246596, uint32_t(1)); })); double slow5_98311 = (num(dt_98283) * ((want_98309 > 5.0) ? 4.0 : 1.3));
(void)({ const Value t246600 = self; const Value t246602 = get(t246600, NM(96), SITE(159449)); const Value t246603 = add(t246602, ({ const Value t246604[] = {Value((num(b_98310) - num(get(self, NM(96), SITE(159450))))), Value((-Jmax(slow5_98311, ((less(v_98282, Value(4.0), 0) && less(get(self, NM(2438), SITE(159451)), Value((want_98309 + 0.8)), 1)) ? (num(dt_98283) * 4.0) : 0.0)))), Value(slow5_98311)}; call(G.clamp24_4508, undefined, t246604, uint32_t(3)); })); set(t246600, NM(96), t246603, SITE(159452)); t246603; });
(void)({ const Value t246606 = ((std::fabs((num(b_98310) - num(get(self, NM(96), SITE(159454))))) < 0.04) ? add(({ const Value t246605 = get(self, NM(179), SITE(159453)); truthy(t246605) ? t246605 : Value(0.0); }), dt_98283) : Value(0.0)); set(self, NM(179), t246606, SITE(159455)); t246606; });
(void)({ const bool t246607 = less(get(self, NM(179), SITE(159456)), Value(0.3), 1); set(self, NM(2272), Value(t246607), SITE(159457)); t246607; });
double more7_98312 = ((num(get(self, NM(2438), SITE(159458))) - want_98309) - 0.2);
if (truthy(wait_98307)) {
(void)({ const double t246609 = Jmax(0.0, ({ Value t246608 = get(self, NM(236), SITE(159459)); (num(t246608) - (num(dt_98283) * 2.5)); })); set(self, NM(236), Value(t246609), SITE(159460)); t246609; });
} else {
if (truthy(({ const Value t246611 = ({ const Value t246610 = inside12_98302; !truthy(t246610) ? t246610 : Value(less(left_98300, Value(30.0), 1)); }); !truthy(t246611) ? t246611 : Value(less(v_98282, Value(Jmin(8.5, std::sqrt((1.6 * (num(left_98300) - 14.0))))), 0)); }))) {
(void)({ const Value t246614 = ({ const Value t246612[] = {({ Value t246613 = get(self, NM(236), SITE(159461)); add(t246613, Value((num(dt_98283) * (less(get(self, NM(2438), SITE(159462)), Value((-1.0)), 0) ? (-0.4) : 0.35)))); }), Value(0.0), Value(0.5)}; call(G.clamp24_4508, undefined, t246612, uint32_t(3)); }); set(self, NM(236), t246614, SITE(159463)); t246614; });
} else {
if ((less(v_98282, Value(2.2), 0) && less(left_98300, Value(2.5), 1))) {
(void)({ const Value t246617 = ({ const Value t246615[] = {({ Value t246616 = get(self, NM(236), SITE(159464)); add(t246616, Value((num(dt_98283) * 0.35))); }), Value(0.0), Value(0.35)}; call(G.clamp24_4508, undefined, t246615, uint32_t(3)); }); set(self, NM(236), t246617, SITE(159465)); t246617; });
} else {
if ((less(left_98300, Value(4.0), 0) || less(get(self, NM(96), SITE(159466)), Value(0.03), 1))) {
(void)({ const double t246619 = Jmax(0.0, ({ Value t246618 = get(self, NM(236), SITE(159467)); (num(t246618) - (num(dt_98283) * 2.5)); })); set(self, NM(236), Value(t246619), SITE(159468)); t246619; });
} else {
if (!truthy(shifting_98291)) {
(void)({ const Value t246623 = ({ const Value t246620[] = {({ Value t246622 = get(self, NM(236), SITE(159469)); add(t246622, Value((num(dt_98283) * num(({ const Value t246621[] = {Value((more7_98312 * 0.3)), Value((-0.9)), Value(0.5)}; call(G.clamp24_4508, undefined, t246621, uint32_t(3)); }))))); }), Value(0.0), Value(0.9)}; call(G.clamp24_4508, undefined, t246620, uint32_t(3)); }); set(self, NM(236), t246623, SITE(159470)); t246623; });
}
}
}
}
}
if (truthy(({ const Value t246628 = ({ const Value t246626 = ({ const Value t246625 = ({ const Value t246624 = box10_98286; !truthy(t246624) ? t246624 : Value(less(gear_98287, Value(1.0), 1)); }); !truthy(t246625) ? t246625 : Value(!truthy(shifting_98291)); }); !truthy(t246626) ? t246626 : Value(less(get(self, NM(122), SITE(159471)), Value(0.45), 1)); }); !truthy(t246628) ? t246628 : Value(less(rpm_98288, Value(({ double t246627 = (num(idle5_98289) * 1.7); Jmax(t246627, (num(redline_98290) * 0.24)); })), 0)); }))) {
{
(void)({ const double t246629 = 0.0; set(self, NM(122), Value(t246629), SITE(159472)); t246629; });
(void)({ const Value t246630 = act5_98299; ({ const Value t246631[] = {TX(2724)}; invoke(t246630, NM(2), SITE(159473), t246631, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t246635 = ({ const Value t246634 = ({ const bool t246633 = equal(box10_98286, Value(2.0)); t246633 ? Value(t246633) : ({ const Value t246632 = box10_98286; !truthy(t246632) ? t246632 : stall3_98292; }); }); !truthy(t246634) ? t246634 : Value(less(v_98282, Value(3.0), 0)); }); !truthy(t246635) ? t246635 : Value(less(gear_98287, Value(0.0), 1)); }))) {
(void)({ const Value t246636 = act5_98299; ({ const Value t246637[] = {TX(14215)}; invoke(t246636, NM(2), SITE(159474), t246637, uint32_t(1)); }); });
}
}
}
}
return made(SHAPE(2402), {get(self, NM(96), SITE(159475)), ((less(v_98282, Value(0.12), 0) && !truthy(lead_98296)) ? Value(0.0) : get(self, NM(236), SITE(159476))), Value(true), ({ const Value t246638 = act5_98299; ({ const Value t246639[] = {global(NM(501), SITE(159477))}; invoke(t246638, NM(52), SITE(159478), t246639, uint32_t(1)); }); })});
}
// guide 149775
Value w17409(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far7_98552 = c[0]; 
if (equal(({ const Value t247671 = ({ Value t247668; t247668 = ({ const Value t247670 = get(({ const Value t247669 = get(self, NM(3526), SITE(160716)); invoke(t247669, NM(3808), SITE(160717), nullptr, uint32_t(0)); }), NM(2327), SITE(160718)); if (t247670.none()) goto L247667; get(t247670, NM(79), SITE(160719)); }); L247667: t247668; }); !t247671.none() ? t247671 : Value(1.0); }), Value(2.0))) {
return null;
}
bool auto3_98553 = !truthy(({ Value t247673; t247673 = ({ const Value t247674 = get(self, NM(3811), SITE(160720)); if (t247674.none()) goto L247672; get(t247674, NM(1734), SITE(160721)); }); L247672: t247673; })); Value D9_98554 = get(self, NM(883), SITE(160722)); Value f3_98555 = get(self, NM(441), SITE(160723)); Value n3_98556 = get(self, NM(79), SITE(160724)); Value fresh4_98557 = ({ const Value t247677 = n3_98556; !truthy(t247677) ? t247677 : Value(({ double t247676 = ({ Value t247675 = get(self, NM(123), SITE(160725)); (num(t247675) - num(get(n3_98556, NM(122), SITE(160726)))); }); less(Value(t247676), get(n3_98556, NM(151), SITE(160727)), 0); })); }); Value booked_98558 = ({ const Value t247679 = ({ const Value t247678 = get(D9_98554, NM(363), SITE(160728)); !truthy(t247678) ? t247678 : Value(!truthy(get(D9_98554, NM(431), SITE(160729)))); }); !truthy(t247679) ? t247679 : Value(!equal(get(f3_98555, NM(520), SITE(160730)), TX(13965))); }); bool rest5_98559 = equal(({ Value t247681; t247681 = ({ const Value t247682 = get(f3_98555, NM(522), SITE(160731)); if (t247682.none()) goto L247680; get(t247682, NM(56), SITE(160732)); }); L247680: t247681; }), TX(41)); Value key7_98560 = (rest5_98559 ? TX(14229) : TX(14230));
Value k_98562 = (truthy(booked_98558) ? TX(14231) : (truthy(({ const Value t247683 = fresh4_98557; !truthy(t247683) ? t247683 : Value(!equal(get(n3_98556, NM(135), SITE(160734)), TX(2415))); })) ? get(n3_98556, NM(135), SITE(160733)) : TX(2)));
if (!truthy(k_98562)) {
return null;
}
Value next3_98563 = (equal(k_98562, TX(203)) ? ({ const Value t247684 = get(self, NM(119), SITE(160735)); ({ const Value t247685[] = {get(self, NM(1754), SITE(160736)), TX(40)}; invoke(t247684, NM(398), SITE(160737), t247685, uint32_t(2)); }); }) : (equal(k_98562, TX(14228)) ? ({ const Value t247686 = get(self, NM(119), SITE(160738)); ({ const Value t247687[] = {add(get(n3_98556, NM(100), SITE(160739)), Value(1.0)), get(n3_98556, NM(56), SITE(160740))}; invoke(t247686, NM(398), SITE(160741), t247687, uint32_t(2)); }); }) : null));
if (equal(k_98562, TX(14228))) {
return f17410(glue({TX(14232), (truthy(next3_98563) ? glue({TX(14233), ({ const Value t247688[] = {Value(({ double t247690 = ({ Value t247689 = get(next3_98563, NM(77), SITE(160742)); (num(t247689) - num(get(G.STOP_672, NM(100), SITE(160743)))); }); (t247690 - num(get(self, NM(1754), SITE(160744)))); }))}; call(far7_98552, undefined, t247688, uint32_t(1)); }), TX(14234)}) : TX(14235))}), TX(4967), undefined, rest5_98559, n3_98556);
}
if (truthy(({ const Value t247692 = ({ const Value t247691 = booked_98558; !truthy(t247691) ? t247691 : fresh4_98557; }); !truthy(t247692) ? t247692 : Value(equal(get(n3_98556, NM(135), SITE(160745)), TX(2415))); }))) {
return f17410(glue({TX(14236), key7_98560, TX(14237)}), TX(2786), undefined, rest5_98559, n3_98556);
}
if (equal(k_98562, TX(14231))) {
return f17410(glue({TX(14238), ({ const Value t247693[] = {get(f3_98555, NM(3787), SITE(160746))}; call(far7_98552, undefined, t247693, uint32_t(1)); }), (truthy(({ Value t247695; t247695 = ({ const Value t247696 = get(self, NM(3815), SITE(160747)); if (t247696.none()) goto L247694; get(t247696, NM(97), SITE(160748)); }); L247694: t247695; })) ? TX(14239) : TX(2))}), TX(2786), undefined, rest5_98559, n3_98556);
}
return (equal(k_98562, TX(1422)) ? f17410(glue({TX(14240), (auto3_98553 ? (rest5_98559 ? TX(14241) : TX(14242)) : (rest5_98559 ? TX(14243) : TX(14244)))}), TX(2786), Value(false), rest5_98559, n3_98556) : (equal(k_98562, TX(3235)) ? f17410(TX(14245), TX(2), undefined, rest5_98559, n3_98556) : f17410(glue({TX(14246), (truthy(next3_98563) ? glue({TX(14247), ({ const Value t247697[] = {Value(({ Value t247698 = get(next3_98563, NM(77), SITE(160749)); (num(t247698) - num(get(self, NM(1754), SITE(160750)))); }))}; call(far7_98552, undefined, t247697, uint32_t(1)); })}) : TX(14248))}), TX(2), undefined, rest5_98559, n3_98556)));
}
// function 150109
Value w17453(const Call& c) { (void)c;   const Value x_98639 = c.fn->held_()[0];  Value s2_98791 = c[0]; Value q3_98792 = c[1]; 
return add(s2_98791, f17447(q3_98792, x_98639));
}
// app 150728
Value w17519(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t249032; t249032 = ({ const Value t249034 = ({ const Value t249033 = get(global(NM(1111), SITE(162159)), NM(2578), SITE(162160)); if (t249033.none()) goto L249031; get(t249033, NM(2579), SITE(162161)); }); if (t249034.none()) goto L249031; get(t249034, NM(3860), SITE(162162)); }); L249031: t249032; });
}
// log 151557
Value w17570(const Call& c) { (void)c;     Value x_99071 = c[0]; Value k_99072 = c[1]; 
return (equal(k_99072, TX(1229)) ? TX(14464) : TX(14465));
}
// with 151665
Value w17604(const Call& c) { (void)c;      
return made(SHAPE(2444), {TX(14578)});
}
// tease 151741
Value w17626(const Call& c) { Globals& G = *now_; (void)c;     Value x_99119 = c[0]; 
return glue({TX(14677), (truthy(({ const Value t249230[] = {x_99119}; call(G.signed_4575, undefined, t249230, uint32_t(1)); })) ? TX(14678) : TX(2))});
}
// ask 151886
Value w17673(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(14854), listed({listed({TX(2957), TX(14855), glue({({ const Value t249259[] = {G.FOOT2_4571}; call(G.cap2_4573, undefined, t249259, uint32_t(1)); }), TX(2801)})}), listed({TX(2482), TX(14651), TX(14856)})})});
}
// lines 152267
Value w17782(const Call& c) { (void)c;      
return listed({listed({TX(3569), TX(15305), TX(14384)}), listed({TX(15306), TX(15307), TX(15308)}), listed({TX(2), TX(15309)}), listed({TX(15306), TX(15310), TX(15311)})});
}
// useNames 152690
Value w17843(const Call& c) { Globals& G = *now_; (void)c;     Value f3_99361 = c[0]; 
(void)(G.given_4617 = f3_99361);
return undefined;
}
// lastRuns 152952
Value w17904(const Call& c) { (void)c;     Value car3_99472 = c[0]; Value t249630 = c[1]; if (t249630.undef()) t249630 = Value(2.0); Value dist_99473 = t249630; Value t249631 = c[2]; if (t249631.undef()) t249631 = TX(2); Value ground5_99474 = t249631; 
return ({ const Value t249636 = ({ const Value t249634 = ({ const Value t249632 = get(car3_99472, NM(1912), SITE(162817)); ({ const Value t249633[] = {Value(function(w17905, "", 1, {dist_99473, ground5_99474, car3_99472}, 2))}; invoke(t249632, NM(52), SITE(162818), t249633, uint32_t(1)); }); }); ({ const Value t249635[] = {Value((-5.0))}; invoke(t249634, NM(211), SITE(162819), t249635, uint32_t(1)); }); }); ({ const Value t249637[] = {Value(function(w17906, "", 1, {}, 2))}; invoke(t249636, NM(16), SITE(162820), t249637, uint32_t(1)); }); });
}
// scene 154099
Value w18149(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99894 = c[0]; Value id_99895 = c[1]; Value t250806 = c[2]; if (t250806.undef()) t250806 = TX(13449); Value k_99896 = t250806; 
(void)({ const Value t250807[] = {s2_99894}; call(G.free2_4787, undefined, t250807, uint32_t(1)); });
(void)({ const Value t250808[] = {({ const Value t250811 = get(s2_99894, NM(1983), SITE(163659)); !truthy(t250811) ? t250811 : Value(equal(({ const Value t250809 = G.TALE_4866; ({ const Value t250810[] = {s2_99894}; invoke(t250809, NM(1987), SITE(163660), t250810, uint32_t(1)); }); }), id_99895)); }), TX(15539)}; call(G.need2_4786, undefined, t250808, uint32_t(2)); });
Value q2_99897 = get(({ const Value t250812 = G.TALE_4866; ({ const Value t250813[] = {s2_99894, id_99895}; invoke(t250812, NM(1988), SITE(163661), t250813, uint32_t(2)); }); }), NM(517), SITE(163662));
if (truthy(q2_99897)) {
{
Value c2_99898 = ({ const Value t250814 = get(q2_99897, NM(1952), SITE(163663)); ({ const Value t250815[] = {Value(function(w18150, "", 1, {k_99896}, 2))}; invoke(t250814, NM(355), SITE(163664), t250815, uint32_t(1)); }); });
(void)({ const Value t250816[] = {c2_99898, TX(15540)}; call(G.need2_4786, undefined, t250816, uint32_t(2)); });
(void)({ const Value t250817[] = {Value(!truthy(get(c2_99898, NM(854), SITE(163665)))), get(c2_99898, NM(854), SITE(163666))}; call(G.need2_4786, undefined, t250817, uint32_t(2)); });
}
}
(void)({ const Value t250818 = G.TALE_4866; ({ const Value t250819[] = {s2_99894, id_99895, k_99896}; invoke(t250818, NM(1901), SITE(163667), t250819, uint32_t(3)); }); });
return undefined;
}
// function 154171
Value w18157(const Call& c) { (void)c;   const Value c2_99913 = c.fn->held_()[0];  Value x_99916 = c[0]; 
return Value(!equal(x_99916, c2_99913));
}
// function 154267
Value w18163(const Call& c) { (void)c;     Value x_99931 = c[0]; 
return Value(!truthy(get(x_99931, NM(1876), SITE(163885))));
}
// fits 154452
Value w18183(const Call& c) { (void)c;     Value i_99986 = c[0]; 
return Value(!truthy(({ const Value t251257 = listed({Value(15.0), Value(18.0), Value(22.0)}); ({ const Value t251258[] = {i_99986}; invoke(t251257, NM(277), SITE(164046), t251258, uint32_t(1)); }); })));
}
// function 155679
Value w18300(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100232 = c.fn->held_()[0];  Value c3_100244 = c[0]; 
return ({ const Value t252150[] = {s2_100232, c3_100244}; call(G.ready6_4711, undefined, t252150, uint32_t(2)); });
}
// function 155679
Value w18301(const Call& c) { (void)c;     Value x_100245 = c[0]; Value y_100246 = c[1]; 
return Value(({ Value t252153 = ({ const Value t252151 = get(y_100246, NM(1972), SITE(164958)); truthy(t252151) ? t252151 : Value(0.0); }); (num(t252153) - num(({ const Value t252152 = get(x_100245, NM(1972), SITE(164959)); truthy(t252152) ? t252152 : Value(0.0); }))); }));
}
// race 155869
Value w18429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_100460 = c[0]; const Value t252979 = c[1]; needObject(t252979); Value began_100461 = get(t252979, NM(2788), SITE(165799)); Value done2_100462 = get(t252979, NM(860), SITE(165800)); Value home2_100463 = get(t252979, NM(447), SITE(165801)); 
const Value t252980 = get(self, NM(3526), SITE(165802)); needObject(t252980); Value S37_100464 = get(t252980, NM(601), SITE(165803)); Value applyCar2_100465 = get(t252980, NM(3903), SITE(165804)); Value go4_100466 = get(t252980, NM(918), SITE(165805)); Value l_100467 = ({ const Value t252982 = ({ Value t252981 = G.LEVELS3_4006; element(t252981, get(run9_100460, NM(422), SITE(165806))); }); truthy(t252982) ? t252982 : element(G.LEVELS3_4006, 1.0); });
(void)({ const Value t252983 = self; ({ const Value t252984[] = {made(SHAPE(2555), {run9_100460, get(run9_100460, NM(930), SITE(165807)), began_100461, done2_100462, home2_100463})}; invoke(t252983, NM(371), SITE(165808), t252984, uint32_t(1)); }); });
(void)({ const Value t252985 = get(run9_100460, NM(1337), SITE(165809)); set(S37_100464, NM(1337), t252985, SITE(165810)); t252985; });
(void)({ const Value t252986 = get(run9_100460, NM(422), SITE(165811)); set(S37_100464, NM(422), t252986, SITE(165812)); t252986; });
(void)({ const double t252987 = double(equal(get(run9_100460, NM(261), SITE(165813)), TX(3336))); set(S37_100464, NM(1737), Value(t252987), SITE(165814)); t252987; });
(void)({ const Value t252993 = ({ Obj* t252988 = object(7); copyInto(t252988, get(l_100467, NM(179), SITE(165815))); t252988->put(NM(82), get(get(S37_100464, NM(2327), SITE(165816)), NM(82), SITE(165817))); t252988->put(NM(1048), get(get(S37_100464, NM(2327), SITE(165818)), NM(1048), SITE(165819))); t252988->put(NM(271), get(get(S37_100464, NM(2327), SITE(165820)), NM(271), SITE(165821))); copyInto(t252988, ({ const Value t252989 = global(NM(50), SITE(165822)); ({ const Value t252990[] = {({ const Value t252991 = G.TASTE_4005; ({ const Value t252992[] = {Value(function(w18430, "", 1, {S37_100464}, 2))}; invoke(t252991, NM(16), SITE(165823), t252992, uint32_t(1)); }); })}; invoke(t252989, NM(1082), SITE(165824), t252990, uint32_t(1)); }); })); t252988->put(NM(2328), Value(2.0)); t252988->put(NM(2116), Value(1.0)); Value{t252988}; }); set(S37_100464, NM(2327), t252993, SITE(165825)); t252993; });
(void)({ const Value t252994 = self; ({ const Value t252995[] = {run9_100460}; invoke(t252994, NM(929), SITE(165826), t252995, uint32_t(1)); }); });
(void)({ Value t253001 = get(S37_100464, NM(1783), SITE(165830)); ({ const double t253000 = (truthy(get(run9_100460, NM(457), SITE(165829))) ? 62.0 : Jmax(40.0, ({ double t252999 = G.ROOM11_4872; (t252999 + ({ double t252998 = ({ Value t252997 = ({ const Value t252996 = get(self, NM(2318), SITE(165827)); truthy(t252996) ? t252996 : Value(80.0); }); (num(t252997) - G.ROOM11_4872); }); (t252998 * std::exp(((-num(get(run9_100460, NM(2128), SITE(165828)))) / 15.0))); })); }))); set(t253001, NM(2318), Value(t253000), SITE(165831)); t253000; }); });
(void)({ const Value t253002 = TX(38); set(S37_100464, NM(1019), t253002, SITE(165832)); t253002; });
(void)({ const Value t253003[] = {TX(38)}; call(go4_100466, undefined, t253003, uint32_t(1)); });
(void)call(applyCar2_100465, undefined, nullptr, uint32_t(0));
(void)({ const bool t253004 = true; set(get(S37_100464, NM(1783), SITE(165833)), NM(101), Value(t253004), SITE(165834)); t253004; });
(void)({ const Value t253005 = get(self, NM(3526), SITE(165835)); ({ const Value t253006[] = {get(run9_100460, NM(226), SITE(165836)), get(S37_100464, NM(110), SITE(165837)), ({ Value t253008; t253008 = ({ const Value t253009 = get(run9_100460, NM(1982), SITE(165838)); if (t253009.none()) goto L253007; get(t253009, NM(110), SITE(165839)); }); L253007: t253008; })}; invoke(t253005, NM(2111), SITE(165840), t253006, uint32_t(3)); }); });
return undefined;
}
// function 156722
Value w18498(const Call& c) { Globals& G = *now_; (void)c;     Value p3_100634 = c[0]; 
return ({ const Value t253533[] = {p3_100634, listed({listed({TX(16196), Value(0.15), Value(0.12)}), listed({TX(16197), Value(0.055), Value(0.062), TX(7077)})})}; call(G.plate2_1538, undefined, t253533, uint32_t(2)); });
}
// function 156766
Value w18511(const Call& c) { (void)c;   const Value c2_100664 = c.fn->held_()[0];  Value p_100665 = c[0]; 
return ({ const Value t253608 = p_100665; ({ const Value t253609[] = {Value(0.21), Value(0.24), Value(function(w18512, "", 1, {c2_100664}, 2))}; invoke(t253608, NM(431), SITE(166599), t253609, uint32_t(3)); }); });
}
// function 156766
Value w18512(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100664 = c.fn->held_()[0];  Value p2_100666 = c[0]; 
return ({ const Value t253610[] = {p2_100666, made(SHAPE(2565), {Value((num(get(c2_100664, NM(122), SITE(166600))) * 13.0)), get(c2_100664, NM(122), SITE(166601))})}; call(G.wallfan_1535, undefined, t253610, uint32_t(2)); });
}
// function 156805
Value w18526(const Call& c) { (void)c;   const double L3_100690 = num(c.fn->held_()[0]); const Value c2_100688 = c.fn->held_()[1]; const double a2_100689 = num(c.fn->held_()[2]);  Value p_100693 = c[0]; 
return ({ const Value t253666 = p_100693; ({ const Value t253667[] = {Value(0.0), Value(0.0), Value(function(w18527, "", 1, {Value(L3_100690), c2_100688}, 2)), Value(a2_100689)}; invoke(t253666, NM(431), SITE(166680), t253667, uint32_t(4)); }); });
}
// function 157365
Value w18598(const Call& c) { (void)c;   const Value t_100914 = c.fn->held_()[0];  Value q2_100917 = c[0]; 
return Value((less(t_100914, q2_100917, 0) ? ((num(q2_100917) - num(t_100914)) / 0.09) : ((num(t_100914) - num(q2_100917)) / 0.2)));
}
// rest3 157613
Value w18661(const Call& c) { Globals& G = *now_; (void)c;     Value G16_100983 = c[0]; 
return Value((truthy(({ const Value t254318[] = {G16_100983}; call(G.fits_4962, undefined, t254318, uint32_t(1)); })) ? G.DECK3_4953 : 0.0));
}
// PLACES 158670
Value w18840(const Call& c) { Globals& G = *now_; (void)c;      
return G.PLACES6_5021;
}
// has8 159214
Value w18900(const Call& c) { Globals& G = *now_; (void)c;     Value H6_101515 = c[0]; Value k_101516 = c[1]; 
return Value(({ Value t255747 = ({ const Value t255744 = ({ Value t255742; t255742 = ({ const Value t255743 = H6_101515; if (t255743.none()) goto L255741; get(t255743, NM(1971), SITE(168364)); }); L255741: t255742; }); !t255744.none() ? t255744 : Value(25.0); }); less(t255747, element(({ const Value t255745 = G.OWNED_5046; ({ const Value t255746[] = {Value(function(w18901, "", 1, {k_101516}, 2))}; invoke(t255745, NM(355), SITE(168365), t255746, uint32_t(1)); }); }), 0.0), 3); }));
}
// function 159867
Value w18962(const Call& c) { (void)c;   const Value c2_101672 = c.fn->held_()[0];  Value p_101673 = c[0]; 
(void)({ const Value t256266 = p_101673; ({ const Value t256267[] = {Value(0.0), Value(0.0), Value(0.14), Value(0.05), TX(16517), Value(1.0), Value(0.02)}; invoke(t256266, NM(126), SITE(168688), t256267, uint32_t(7)); }); });
(void)({ const Value t256268 = p_101673; ({ const Value t256269[] = {Value(0.07), Value(0.0), Value(0.008), ((Jmod(num(get(c2_101672, NM(122), SITE(168689))), 8.0) < 0.14) ? TX(6187) : TX(16518)), Value(0.0)}; invoke(t256268, NM(112), SITE(168690), t256269, uint32_t(5)); }); });
return undefined;
}
// lift 160175
Value w19036(const Call& c) { (void)c;      
return undefined;
}
// hazy 160676
Value w19096(const Call& c) { Globals& G = *now_; (void)c;     Value x_102040 = c[0]; Value V3_102041 = c[1]; Value G16_102042 = c[2]; Value i_102043 = c[3]; Value t_102044 = c[4]; Value n3_102045 = c[5]; Value t257381 = c[6]; if (t257381.undef()) t257381 = listed({Value(190.0), Value(192.0), Value(190.0)}); Value col_102046 = t257381; Value t257382 = c[7]; if (t257382.undef()) t257382 = Value(0.4); Value a2_102047 = t257382; 
Value E2_102048 = ({ Value t257384; t257384 = ({ const Value t257385 = get(element(G.ART_1313, i_102043), NM(1049), SITE(169406)); if (t257385.none()) goto L257383; element(t257385, 0.0); }); L257383: t257384; }); Value k_102049 = get(V3_102041, NM(135), SITE(169407)); Value X_102050 = (truthy(E2_102048) ? get(E2_102048, NM(7), SITE(169408)) : get(G16_102042, NM(534), SITE(169409))); Value Y_102051 = (truthy(E2_102048) ? get(E2_102048, NM(8), SITE(169410)) : Value(0.3));
{ double q2_102052 = 0.0;
for (; less(Value(q2_102052), n3_102045, 0); (q2_102052 = (q2_102052 + 1.0))) {
{
Value f3_102053 = f58(t_102044, 0.5, q2_102052, n3_102045, undefined);
(void)({ double t257391 = ({ Value t257389 = ({ const Value t257387 = V3_102041; ({ const Value t257388[] = {X_102050}; invoke(t257387, NM(83), SITE(169411), t257388, uint32_t(1)); }); }); (num(t257389) - ((0.12 + (num(f3_102053) * 1.1)) * num(k_102049))); }); double t257392 = ({ Value t257390 = get(V3_102041, NM(8), SITE(169412)); (num(t257390) - (num(add(Y_102051, Value((num(f3_102053) * 0.5)))) * num(k_102049))); }); double t257393 = ((0.06 + (num(f3_102053) * 0.32)) * num(k_102049)); double t257394 = (num(a2_102047) * (1.0 - num(f3_102053))); f66(x_102040, Value(t257391), Value(t257392), t257393, col_102046, Value(t257394), Value(q2_102052)); });
}
} }
return undefined;
}
// function 161317
Value w19164(const Call& c) { Globals& G = *now_; (void)c;   const Value col_102199 = c.fn->held_()[0]; const Value q2_102198 = c.fn->held_()[1]; const Value down5_102200 = c.fn->held_()[2];  Value x_102201 = c[0]; Value V3_102202 = c[1]; Value X_102203 = c[2]; 
Value k_102204 = get(V3_102202, NM(135), SITE(169565)); Value c2_102205 = ({ const Value t257665[] = {col_102199}; call(G.rgb9_5133, undefined, t257665, uint32_t(1)); }); Value gx_102206 = ({ const Value t257666[] = {Value(({ Value t257667 = get(q2_102198, NM(7), SITE(169566)); (num(t257667) - G.GAP4_5131); }))}; call(X_102203, undefined, t257666, uint32_t(1)); }); double y_102207 = ({ Value t257668 = get(V3_102202, NM(8), SITE(169567)); (num(t257668) - (num(get(q2_102198, NM(8), SITE(169568))) * num(k_102204))); }); Value tx_102208 = ({ const Value t257669[] = {get(q2_102198, NM(7), SITE(169569))}; call(X_102203, undefined, t257669, uint32_t(1)); }); double h4_102209 = ((G.FAN_5132 / 2.0) * num(k_102204)); Value g_102210 = ({ const Value t257670 = x_102201; ({ const Value t257671[] = {gx_102206, Value(0.0), tx_102208, Value(0.0)}; invoke(t257670, NM(265), SITE(169570), t257671, uint32_t(4)); }); });
(void)({ const Value t257672 = g_102210; ({ const Value t257673[] = {Value(0.0), f19165(0.9, c2_102205)}; invoke(t257672, NM(43), SITE(169571), t257673, uint32_t(2)); }); });
(void)({ const Value t257674 = g_102210; ({ const Value t257675[] = {Value(0.25), f19165(0.42, c2_102205)}; invoke(t257674, NM(43), SITE(169572), t257675, uint32_t(2)); }); });
(void)({ const Value t257676 = g_102210; ({ const Value t257677[] = {Value(1.0), f19165(0.1, c2_102205)}; invoke(t257676, NM(43), SITE(169573), t257677, uint32_t(2)); }); });
(void)({ const Value t257678 = g_102210; set(x_102201, NM(25), t257678, SITE(169574)); t257678; });
(void)({ const Value t257679 = x_102201; invoke(t257679, NM(159), SITE(169575), nullptr, uint32_t(0)); });
(void)({ const Value t257680 = x_102201; ({ const Value t257681[] = {gx_102206, Value((y_102207 - (0.008 * num(k_102204))))}; invoke(t257680, NM(166), SITE(169576), t257681, uint32_t(2)); }); });
(void)({ const Value t257682 = x_102201; ({ const Value t257683[] = {tx_102208, Value((y_102207 - h4_102209))}; invoke(t257682, NM(165), SITE(169577), t257683, uint32_t(2)); }); });
(void)({ const Value t257684 = x_102201; ({ const Value t257685[] = {add(tx_102208, Value((0.035 * num(k_102204)))), Value(y_102207), tx_102208, Value((y_102207 + h4_102209))}; invoke(t257684, NM(212), SITE(169578), t257685, uint32_t(4)); }); });
(void)({ const Value t257686 = x_102201; ({ const Value t257687[] = {gx_102206, Value((y_102207 + (0.008 * num(k_102204))))}; invoke(t257686, NM(165), SITE(169579), t257687, uint32_t(2)); }); });
(void)({ const Value t257688 = x_102201; invoke(t257688, NM(164), SITE(169580), nullptr, uint32_t(0)); });
(void)({ const Value t257689 = x_102201; invoke(t257689, NM(161), SITE(169581), nullptr, uint32_t(0)); });
{ double n3_102213 = 0.0;
for (; (n3_102213 < 7.0); (n3_102213 = (n3_102213 + 1.0))) {
{
Value u_102214 = ({ Value t257691 = get(q2_102198, NM(122), SITE(169582)); f58(t257691, 1.5, n3_102213, Value(7.0), undefined); }); double r_102215 = ((0.06 + (0.2 * num(u_102214))) * num(k_102204)); double s2_102216 = std::sin((n3_102213 * 2.7));
(void)({ Value t257692 = add(tx_102208, Value((((0.02 - (num(u_102214) * 0.34)) + (0.1 * s2_102216)) * num(k_102204)))); double t257693 = (y_102207 + (((s2_102216 * 0.16) + (truthy(down5_102200) ? (num(u_102214) * num(add(get(q2_102198, NM(8), SITE(169583)), Value(0.1)))) : ((-num(u_102214)) * 0.18))) * num(k_102204))); f1760(x_102201, t257692, Value(t257693), Value(r_102215), Value(r_102215), c2_102205, Value((0.24 * (1.0 - num(u_102214))))); });
}
} }
return undefined;
}
// function 162565
Value w19318(const Call& c) { (void)c;      
return Value(1.0);
}
// load 163036
static Sleeper g19369(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value c2_102731 = c[0]; Value room8_102732 = c[1]; Value only2_102733 = c[2]; 
Box* miss_102742 = box();
Value get_102734 = Value(function(w19370, "get", 2, {}, 2)); Value I2_102735 = ({ const Value t258941 = self; Value t258940 = get(t258941, NM(3964), SITE(170639)); if (!truthy(t258940)) { t258940 = get((co_await Wait{({ const Value t258942[] = {add(get(self, NM(3963), SITE(170641)), TX(16718)), TX(16719)}; call(get_102734, undefined, t258942, uint32_t(2)); })}), NM(3577), SITE(170642)); set(t258941, NM(3964), t258940, SITE(170640)); } t258940; }); Value mine5_102737 = (truthy(only2_102733) ? ({ const Value t258944 = ({ Arr* t258943 = array(1); spread(t258943, only2_102733); Value{t258943}; }); ({ const Value t258945[] = {Value(function(w19373, "", 1, {I2_102735}, 2))}; invoke(t258944, NM(472), SITE(170643), t258945, uint32_t(1)); }); }) : ({ const Value t258946 = global(NM(50), SITE(170644)); ({ const Value t258947[] = {I2_102735}; invoke(t258946, NM(442), SITE(170645), t258947, uint32_t(1)); }); })); Value s2_102738 = get(self, NM(121), SITE(170646)); Value new__102739 = Value(function(w19374, "new_", 1, {self}, 2));
Value l_102740 = ({ const Value t258949 = ({ const Value t258948[] = {mine5_102737}; call(new__102739, undefined, t258948, uint32_t(1)); }); ({ const Value t258950[] = {Value(function(w19376, "", 2, {I2_102735}, 2))}; invoke(t258949, NM(67), SITE(170647), t258950, uint32_t(1)); }); }); Value put6_102741 = Value(function(w19377, "put6", 2, {c2_102731, Value(reinterpret_cast<uint64_t>(miss_102742), 0), self}, 2));
miss_102742->v = Value(0.0);
Value some2_102743 = Value(function(w19378, "some2", 0, {l_102740, c2_102731, get_102734, put6_102741, Value(reinterpret_cast<uint64_t>(miss_102742), 0), self}, 2));
(void)(co_await Wait{({ const Value t258951 = global(NM(2949), SITE(170648)); ({ const Value t258952[] = {listed({call(some2_102743, undefined, nullptr, uint32_t(0)), call(some2_102743, undefined, nullptr, uint32_t(0)), call(some2_102743, undefined, nullptr, uint32_t(0))})}; invoke(t258951, NM(270), SITE(170649), t258952, uint32_t(1)); }); })});
Value theirs_102744 = ({ const Value t258955 = (truthy(only2_102733) ? ({ Arr* t258953 = array(1); spread(t258953, only2_102733); Value{t258953}; }) : ({ const Value t258954 = element(G.NEEDS_5200, room8_102732); truthy(t258954) ? t258954 : Value(array()); })); ({ const Value t258956[] = {Value(function(w19379, "", 1, {I2_102735}, 2))}; invoke(t258955, NM(52), SITE(170650), t258956, uint32_t(1)); }); });
if (truthy(({ const Value t258958 = ({ const Value t258957 = lengthOf(theirs_102744, SITE(170651)); !truthy(t258957) ? t258957 : Value(!truthy(get(s2_102738, NM(1878), SITE(170652)))); }); !truthy(t258958) ? t258958 : get(s2_102738, NM(570), SITE(170653)); }))) {
(void)(co_await Wait{({ const Value t258959 = s2_102738; ({ const Value t258960[] = {({ const Value t258961 = get(s2_102738, NM(78), SITE(170654)); !t258961.none() ? t258961 : TX(35); })}; invoke(t258959, NM(570), SITE(170655), t258960, uint32_t(1)); }); })});
}
for (Walk t258962(({ const Value t258963[] = {({ const Value t258964 = theirs_102744; ({ const Value t258965[] = {Value(function(w19380, "", 1, {s2_102738}, 2))}; invoke(t258964, NM(472), SITE(170656), t258965, uint32_t(1)); }); })}; call(new__102739, undefined, t258963, uint32_t(1)); })); t258962.next();) { Value n3_102764 = t258962.now();
if (equal(get(self, NM(1963), SITE(170657)), c2_102731)) {
{
Value b_102765 = (co_await Wait{({ const Value t258966 = s2_102738; ({ const Value t258967[] = {n3_102764}; invoke(t258966, NM(1208), SITE(170658), t258967, uint32_t(1)); }); })});
(void)({ const Value t258968[] = {n3_102764, ({ const Value t258973 = b_102765; !truthy(t258973) ? t258973 : (co_await Wait{({ const Value t258971 = f19371(({ const Value t258969 = b_102765; ({ const Value t258970[] = {Value(0.0)}; invoke(t258969, NM(211), SITE(170659), t258970, uint32_t(1)); }); }), c2_102731); ({ const Value t258972[] = {Value(function(w19381, "", 0, {}, 2))}; invoke(t258971, NM(2596), SITE(170660), t258972, uint32_t(1)); }); })}); })}; call(put6_102741, undefined, t258968, uint32_t(2)); });
}
} else {
(void)({ const Value t258974 = get(self, NM(2101), SITE(170661)); ({ const Value t258975[] = {n3_102764}; invoke(t258974, NM(496), SITE(170662), t258975, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t258976 = miss_102742->v; !truthy(t258976) ? t258976 : Value(equal(get(self, NM(1963), SITE(170663)), c2_102731)); }))) {
throw Thrown{({ const Value t258977[] = {add(miss_102742->v, TX(16720))}; construct(global(NM(1490), SITE(170664)), t258977, uint32_t(1)); })};
}
co_return undefined;
}
Value w19369(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19369(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ends 163416
Value w19418(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cut3_102888 = c[0]; 
Value r_102889 = get(self, NM(336), SITE(171186)); Value w_102890 = ({ const Value t259511[] = {get(self, NM(419), SITE(171187))}; call(G.HOST_5214, undefined, t259511, uint32_t(1)); });
if (truthy(get(r_102889, NM(932), SITE(171188)))) {
(void)({ Value t259513; t259513 = ({ const Value t259514 = get(r_102889, NM(112), SITE(171189)); const Value t259515 = get(t259514, NM(1839), SITE(171190)); if (t259515.none()) goto L259512; ({ const Value t259516[] = {Value(false)}; call(t259515, t259514, t259516, uint32_t(1)); }); }); L259512: t259513; });
}
if (truthy(({ const Value t259517 = get(r_102889, NM(12), SITE(171191)); !truthy(t259517) ? t259517 : get(self, NM(2368), SITE(171192)); }))) {
{
(void)({ const Value t259518 = null; set(self, NM(336), t259518, SITE(171193)); t259518; });
(void)({ const Value t259523 = made(SHAPE(2660), {Value(3.4), Value(0.0), Value(1.0), listed({listed({Value(0.3), TX(2884), ({ const Value t259522 = ({ Value t259521 = ({ const Value t259520 = get(self, NM(2625), SITE(171196)); Value t259519 = get(t259520, NM(2038), SITE(171194)); if (!truthy(t259519)) { t259519 = Value(object()); set(t259520, NM(2038), t259519, SITE(171195)); } t259519; }); f5860(t259521, TX(2884), TX(12), get(get(self, NM(167), SITE(171197)), NM(115), SITE(171198)), undefined); }); truthy(t259522) ? t259522 : TX(16724); })})}), Value(array()), Value(function(w19419, "view", 0, {self}, 2)), Value(function(w19420, "at", 1, {self}, 2))}); set(self, NM(2111), t259523, SITE(171199)); t259523; });
}
} else {
{
(void)({ const Value t259524 = null; set(self, NM(2111), t259524, SITE(171200)); t259524; });
Value l_102894 = (truthy(({ const Value t259528 = get(r_102889, NM(30), SITE(171206)); truthy(t259528) ? t259528 : get(get(r_102889, NM(112), SITE(171207)), NM(3975), SITE(171208)); })) ? null : ({ Value t259527 = ({ const Value t259526 = get(self, NM(2625), SITE(171203)); Value t259525 = get(t259526, NM(2038), SITE(171201)); if (!truthy(t259525)) { t259525 = Value(object()); set(t259526, NM(2038), t259525, SITE(171202)); } t259525; }); f5860(t259527, w_102890, TX(3344), get(get(self, NM(167), SITE(171204)), NM(115), SITE(171205)), undefined); }));
if (truthy(({ const Value t259529 = l_102894; !truthy(t259529) ? t259529 : Value(!truthy(cut3_102888)); }))) {
(void)({ const Value t259530 = self; ({ const Value t259531[] = {w_102890, l_102894, Value(0.3)}; invoke(t259530, NM(3938), SITE(171209), t259531, uint32_t(3)); }); });
}
}
}
(void)({ const Value t259532 = get(self, NM(122), SITE(171210)); set(self, NM(3589), t259532, SITE(171211)); t259532; });
(void)({ const Value t259533 = self; invoke(t259533, NM(31), SITE(171212), nullptr, uint32_t(0)); });
(void)({ const Value t259534 = r_102889; invoke(t259534, NM(918), SITE(171213), nullptr, uint32_t(0)); });
return undefined;
}
// function 164019
Value w19536(const Call& c) { (void)c;   const Value next3_103221 = c.fn->held_()[0];  Value c3_103232 = c[0]; 
return Value((!truthy(get(c3_103232, NM(1951), SITE(172448))) && !truthy(({ const Value t260772 = get(next3_103221, NM(1391), SITE(172449)); ({ const Value t260773[] = {Value(function(w19537, "", 1, {c3_103232}, 2))}; invoke(t260772, NM(55), SITE(172450), t260773, uint32_t(1)); }); }))));
}
// marks4 164139
Value w19557(const Call& c) { Globals& G = *now_; (void)c;     Value car3_103283 = c[0]; 

return made(SHAPE(2683), {Value(f19560(66.0, car3_103283)), Value((truthy(({ const Value t260927 = get(get(G.FAULTS_4632, NM(2257), SITE(172599)), NM(950), SITE(172600)); ({ const Value t260928[] = {get(car3_103283, NM(110), SITE(172601))}; invoke(t260927, NM(277), SITE(172602), t260928, uint32_t(1)); }); })) ? 0.0 : f19560(48.0, car3_103283))), f19558(TX(2757), car3_103283), f19558(TX(2778), car3_103283), Value((Jround((num(({ const Value t260929[] = {Value(((78.0 - num(get(car3_103283, NM(1839), SITE(172603)))) / 60.0))}; call(G.clamp43_5223, undefined, t260929, uint32_t(1)); })) * 10.0)) / 10.0)), ({ const Value t260930 = f19558(TX(763), car3_103283); truthy(t260930) ? t260930 : f19558(TX(1220), car3_103283); }), f19558(TX(2755), car3_103283), Value((Jround((num(({ const Value t260931[] = {Value(((45.0 - num(get(get(car3_103283, NM(1695), SITE(172604)), NM(12), SITE(172605)))) / 45.0))}; call(G.clamp43_5223, undefined, t260931, uint32_t(1)); })) * 10.0)) / 10.0))});
}
// tone3 165352
Value f19745(Value q2_103912, Value G16_103898) { 
return glue({TX(2404), ({ const Value t262332 = q2_103912; ({ const Value t262333[] = {Value(function(w19746, "", 2, {G16_103898}, 2))}; invoke(t262332, NM(16), SITE(173496), t262333, uint32_t(1)); }); }), TX(21)});
}
// lamps 165544
Value w19764(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103996 = c[0]; 
Value G16_103997 = ({ const Value t262612 = G.bank6_5329; ({ const Value t262613[] = {c2_103996}; invoke(t262612, NM(270), SITE(173683), t262613, uint32_t(1)); }); }); Value w_103998 = (({ Value t262616 = get(c2_103996, NM(122), SITE(173685)); less(t262616, Value(G.COME_5322), 1); }) ? ({ const Value t262614 = G.bank6_5329; ({ const Value t262615[] = {c2_103996}; invoke(t262614, NM(80), SITE(173684), t262615, uint32_t(1)); }); }) : null); Value l_103999 = listed({listed({Value((-5.25)), Value(2.6), Value(2.6), Value(2.6), G.WARM24_5288, Value(0.5)}), listed({Value(4.98), Value(2.6), Value(2.6), Value(2.6), G.WARM24_5288, Value(0.5)}), listed({Value((-5.25)), Value((-0.5)), Value(2.4), Value(0.7), G.WARM24_5288, Value(0.45)}), listed({Value(4.98), Value((-0.5)), Value(2.4), Value(0.7), G.WARM24_5288, Value(0.45)}), listed({Value(0.0), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.95 * num(G16_103997)))}), listed({Value(0.0), Value(0.6), Value(3.8), Value(1.5), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.6 * num(G16_103997)))}), listed({Value(0.0), Value((-0.7)), Value(3.6), Value(0.8), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.62 * num(G16_103997)))})});
if (truthy(({ Value t262618; t262618 = ({ const Value t262619 = w_103998; if (t262619.none()) goto L262617; get(t262619, NM(1125), SITE(173686)); }); L262617: t262618; }))) {
(void)({ const Value t262620 = l_103999; ({ const Value t262621[] = {listed({add(get(w_103998, NM(83), SITE(173687)), Value(8.2)), Value((-0.2)), Value(2.4), Value(0.6), G.COOL6_5289, Value(0.7)}), listed({add(get(w_103998, NM(83), SITE(173688)), Value(7.6)), Value(0.4), Value(1.4), Value(0.8), G.COOL6_5289, Value(0.35)}), listed({Value((num(get(w_103998, NM(83), SITE(173689))) - 0.5)), Value(0.4), Value(1.0), Value(0.7), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.4)})}; invoke(t262620, NM(2), SITE(173690), t262621, uint32_t(3)); }); });
}
return l_103999;
}
// quiet 165775
Value w19797(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t262867; t262867 = ({ const Value t262868 = get(get(self, NM(3526), SITE(173894)), NM(902), SITE(173895)); if (t262868.none()) goto L262866; invoke(t262868, NM(3966), SITE(173896), nullptr, uint32_t(0)); }); L262866: t262867; });
if (truthy(get(self, NM(1915), SITE(173897)))) {
{
(void)({ const Value t262869 = null; set(self, NM(1915), t262869, SITE(173898)); t262869; });
(void)({ Value t262871; t262871 = ({ const Value t262872 = get(get(self, NM(3526), SITE(173899)), NM(932), SITE(173900)); if (t262872.none()) goto L262870; invoke(t262872, NM(833), SITE(173901), nullptr, uint32_t(0)); }); L262870: t262871; });
}
}
return undefined;
}
// function 165905
Value w19810(const Call& c) { (void)c;   const double col_104107 = num(c.fn->held_()[0]); const bool low9_104105 = truthy(c.fn->held_()[1]);  Value i_104112 = c[0]; 
return Value(({ double t263106 = (num(add(i_104112, Value(0.5))) * col_104107); (t263106 + (low9_104105 ? 0.0 : (num(element(listed({Value(0.032), Value(0.0), Value((-0.03))}), i_104112)) * col_104107))); }));
}
// plant 166245
Value w19831(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263607 = self; needObject(t263607); Value x_104308 = get(t263607, NM(7), SITE(174654)); Value L3_104309 = get(t263607, NM(171), SITE(174655)); Value T4_104310 = get(t263607, NM(830), SITE(174656)); Value P14_104311 = get(L3_104309, NM(2679), SITE(174657)); Value r_104312 = get(L3_104309, NM(419), SITE(174658)); Value p_104313 = ({ const Value t263608[] = {x_104308, r_104312}; construct(G.Pen5_5333, t263608, uint32_t(2)); });
(void)({ const Value t263609 = p_104313; ({ const Value t263610[] = {Value(({ Value t263613 = ({ Value t263611 = get(P14_104311, NM(7), SITE(174659)); add(t263611, get(P14_104311, NM(4), SITE(174660))); }); (num(t263613) - (num(r_104312) * (({ Value t263612 = get(get(L3_104309, NM(2679), SITE(174661)), NM(4), SITE(174662)); less(t263612, Value((num(get(get(L3_104309, NM(2679), SITE(174663)), NM(182), SITE(174664))) * 1.5)), 1); }) ? 0.55 : 0.13))); })), ({ Value t263615 = ({ Value t263614 = get(P14_104311, NM(8), SITE(174665)); add(t263614, get(P14_104311, NM(182), SITE(174666))); }); add(t263615, Value((num(r_104312) * 0.046))); }), Value(function(w19832, "", 1, {T4_104310}, 2))}; invoke(t263609, NM(53), SITE(174667), t263610, uint32_t(3)); }); });
return undefined;
}
// function 167394
Value w19999(const Call& c) { (void)c;   const Value q2_104977 = c.fn->held_()[0];  Value x_104978 = c[0]; Value k_104979 = c[1]; 
return f523(x_104978, Value(0.0), Value(0.0), k_104979, q2_104977);
}
// live 167773
Value w20051(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105214 = c.fn->held_()[0];  Value p_105215 = c[0]; Value t_105216 = c[1]; 
double x_105217 = 5.8; double tail3_105218 = (x_105217 - (num(({ const Value t265767[] = {get(q2_105214, NM(846), SITE(175959))}; call(G.long3_5420, undefined, t265767, uint32_t(1)); })) / 2.0));
(void)({ const Value t265768[] = {p_105215, get(q2_105214, NM(846), SITE(175960)), Value(x_105217), Value(1.0), made(SHAPE(831), {Value(1.0)})}; call(G.auto_5422, undefined, t265768, uint32_t(5)); });
if ((!truthy(get(({ Value t265769 = G.ART_1313; element(t265769, get(get(q2_105214, NM(846), SITE(175961)), NM(110), SITE(175962))); }), NM(371), SITE(175963))) || !equal(get(get(q2_105214, NM(846), SITE(175964)), NM(110), SITE(175965)), Value(35.0)))) {
(void)({ const Value t265770[] = {p_105215, t_105216, Value((tail3_105218 - 0.05)), Value(0.3), Value(6.0), Value(0.55), Value(0.11), listed({Value(186.0), Value(188.0), Value(188.0)}), Value(0.42), Value((-0.75)), Value(0.4)}; call(G.smoke5_5425, undefined, t265770, uint32_t(11)); });
}
double a2_105219 = Jmax(0.7, (tail3_105218 - 1.05));
(void)({ const Value t265771[] = {p_105215, t_105216, get(q2_105214, NM(49), SITE(175966)), listed({listed({Value(0.0), Value((a2_105219 - 1.4))}), listed({Value(1.3), Value(a2_105219)}), listed({Value(9.0), Value(a2_105219)})}), made(SHAPE(551), {(less(t_105216, Value(5.4), 0) ? TX(4364) : TX(470))})}; call(G.walk3_5419, undefined, t265771, uint32_t(5)); });
return undefined;
}
// front6 168673
Value f20207(Value p2_105610, double W8_105593, double H6_105594) { Globals& G = *now_; 
return ({ const Value t266904[] = {p2_105610, Value(W8_105593), Value(H6_105594), Value(1.0), Value(function(w20208, "", 1, {Value(W8_105593), Value(H6_105594)}, 2))}; call(G.page3_5441, undefined, t266904, uint32_t(5)); });
}
Value w20207(const Call& c) { (void)c; const double W8_105593 = num(c.fn->held_()[0]); const double H6_105594 = num(c.fn->held_()[1]); return Value(f20207(c[0], W8_105593, H6_105594)); }
// function 168720
Value w20216(const Call& c) { (void)c;     Value q2_105631 = c[0]; 
return element(q2_105631, 1.0);
}
// X 168747
Value w20221(const Call& c) { (void)c;   const Value P14_105646 = c.fn->held_()[0]; const Value cx_105643 = c.fn->held_()[1]; const double M7_105639 = num(c.fn->held_()[2]);  Value a2_105647 = c[0]; 
return Value((num(add(Value((num(a2_105647) - num(get(P14_105646, NM(128), SITE(176508))))), cx_105643)) * M7_105639));
}
// function 168772
Value w20228(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_105671 = c[0]; 
Value a2_105672 = ({ const Value t267039 = self; invoke(t267039, NM(999), SITE(176547), nullptr, uint32_t(0)); });
if (truthy(a2_105672)) {
(void)({ const Value t267040 = self; ({ const Value t267041[] = {p2_105671, a2_105672}; invoke(t267040, NM(198), SITE(176548), t267041, uint32_t(2)); }); });
}
return undefined;
}
// function 169642
Value w20339(const Call& c) { (void)c;   const Value q3_106058 = c.fn->held_()[0];  Value p2_106060 = c[0]; 
(void)({ const Value t267982 = p2_106060; ({ const Value t267983[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(17683)}; invoke(t267982, NM(126), SITE(176990), t267983, uint32_t(5)); }); });
if (!equal(get(q3_106058, NM(919), SITE(176991)), TX(3937))) {
(void)({ const Value t267984 = p2_106060; ({ const Value t267985[] = {Value(0.5), Value(1.05), Value(function(w20340, "", 1, {}, 2))}; invoke(t267984, NM(431), SITE(176992), t267985, uint32_t(3)); }); });
}
if (equal(get(q3_106058, NM(919), SITE(176993)), TX(2140))) {
{
(void)({ const Value t267986 = p2_106060; ({ const Value t267987[] = {Value(0.09), Value(1.42), Value(0.68), Value(0.28), TX(17564)}; invoke(t267986, NM(126), SITE(176994), t267987, uint32_t(5)); }); });
(void)({ const Value t267988 = p2_106060; ({ const Value t267989[] = {TX(17690), Value(0.43), Value(1.49), Value(0.17), TX(3823)}; invoke(t267988, NM(122), SITE(176995), t267989, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t267992 = ({ const Value t267990 = q3_106058; ({ const Value t267991[] = {TX(2110), TX(2140)}; invoke(t267990, NM(4016), SITE(176996), t267991, uint32_t(2)); }); }); !truthy(t267992) ? t267992 : Value(!equal(get(q3_106058, NM(919), SITE(176997)), TX(2140))); }))) {
(void)({ const Value t267993 = p2_106060; ({ const Value t267994[] = {Value(1.55), Value(1.05), Value(function(w20341, "", 1, {}, 2))}; invoke(t267993, NM(431), SITE(176998), t267994, uint32_t(3)); }); });
}
return undefined;
}
// mickrain 169704
Value w20354(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t268050[] = {Value(true)}; call(G.SHED_5495, undefined, t268050, uint32_t(1)); });
}
// back 169927
Value w20393(const Call& c) { Globals& G = *now_; (void)c;     Value p_106169 = c[0]; Value w_106170 = c[1]; Value h4_106171 = c[2]; 
(void)({ const Value t268349[] = {p_106169, w_106170, h4_106171, made(SHAPE(2802), {Value(1.0), Value(4.9), Value(0.34)})}; call(G.strip3_5500, undefined, t268349, uint32_t(4)); });
(void)({ const Value t268350[] = {p_106169, Value((-0.2)), Value(6.4), Value(0.3), Value(1.5)}; call(G.chainlink_5479, undefined, t268350, uint32_t(5)); });
(void)({ const Value t268351 = p_106169; ({ const Value t268352[] = {Value(4.4), Value(1.1), Value(1.05), Value(0.44), TX(17564)}; invoke(t268351, NM(126), SITE(177142), t268352, uint32_t(5)); }); });
(void)({ const Value t268353 = p_106169; ({ const Value t268354[] = {TX(4154), Value(4.92), Value(1.36), Value(0.13), TX(3823)}; invoke(t268353, NM(122), SITE(177143), t268354, uint32_t(5)); }); });
(void)({ const Value t268355 = p_106169; ({ const Value t268356[] = {TX(17762), Value(4.92), Value(1.19), Value(0.085), TX(17174)}; invoke(t268355, NM(122), SITE(177144), t268356, uint32_t(5)); }); });
(void)({ const Value t268357[] = {p_106169, w_106170, TX(17763), Value(0.3)}; call(G.tarmac2_5429, undefined, t268357, uint32_t(4)); });
return undefined;
}
// table 170228
Value w20439(const Call& c) { (void)c;     Value q2_106292 = c[0]; 
return made(SHAPE(2769), {listed({Value(2.6), Value(2.42), Value(0.24), Value(2.0)}), Value(7.6), Value(0.5), listed({Value(150.0), Value(134.0), Value(122.0)}), listed({listed({Value(3.8), Value(1.7), Value(3.9), Value(2.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.68)}), listed({Value(3.8), Value(0.8), Value(2.8), Value(0.7), listed({Value(255.0), Value(240.0), Value(204.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(4403), Value((-5.0)), Value(0.4)}), listed({Value(1.6), TX(4403), Value((-7.0)), Value(0.7)}), listed({Value(3.0), TX(4593), Value((-20.0)), Value(0.5)}), listed({Value(4.6), TX(4403), Value((-8.0)), Value(0.3)})}), Value(function(w20440, "back", 3, {}, 2)), Value(function(w20441, "live", 3, {}, 2)), Value(function(w20449, "over", 1, {}, 2))});
}
// function 170673
Value w20524(const Call& c) { Globals& G = *now_; (void)c;     Value p_106562 = c[0]; Value w_106563 = c[1]; Value h4_106564 = c[2]; 
(void)({ const Value t269420 = p_106562; ({ const Value t269421[] = {Value((-0.1)), Value((-0.1)), add(w_106563, Value(0.2)), add(h4_106564, Value(0.2)), TX(17738), Value(0.0)}; invoke(t269420, NM(126), SITE(177626), t269421, uint32_t(6)); }); });
(void)({ const Value t269422 = p_106562; ({ const Value t269423[] = {Value((-0.1)), Value((-0.1)), Value(0.4), add(h4_106564, Value(0.2)), ({ const Value t269424 = p_106562; ({ const Value t269425[] = {Value((-0.1)), Value(0.0), Value(0.3), Value(0.0), listed({Value(0.0), TX(17747)}), listed({Value(1.0), TX(17748)})}; invoke(t269424, NM(236), SITE(177627), t269425, uint32_t(6)); }); }), G.INK21_5463, Value(0.0), Value(0.003)}; invoke(t269422, NM(126), SITE(177628), t269423, uint32_t(8)); }); });
{ double i_106565 = 0.0;
for (; (i_106565 < 5.0); (i_106565 = (i_106565 + 1.0))) {
(void)({ const Value t269427 = p_106562; ({ const Value t269428[] = {listed({listed({Value((-0.1)), Value(((i_106565 * 0.16) - 0.1))}), listed({Value(0.3), Value(((i_106565 * 0.16) + 0.02))}), listed({Value(0.3), Value(((i_106565 * 0.16) + 0.1))}), listed({Value((-0.1)), Value(((i_106565 * 0.16) - 0.02))})}), (truthy(Jmod(i_106565, 2.0)) ? TX(4480) : TX(4236)), Value(0.0)}; invoke(t269427, NM(221), SITE(177629), t269428, uint32_t(3)); }); });
} }
return undefined;
}
// function 170820
Value w20559(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106675 = c[0]; 
(void)({ const Value t269662 = p3_106675; ({ const Value t269663[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.035), Value(0.11)}), listed({Value((-0.035)), Value(0.11)})}), TX(16854), G.INK21_5463, Value(0.003)}; invoke(t269662, NM(221), SITE(177743), t269663, uint32_t(4)); }); });
(void)({ const Value t269664 = p3_106675; ({ const Value t269665[] = {listed({listed({Value(0.0), Value(0.11)}), listed({Value(0.12), Value(0.2)})}), TX(1661), Value(0.012)}; invoke(t269664, NM(255), SITE(177744), t269665, uint32_t(3)); }); });
return undefined;
}
// function 172185
Value w20829(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_107313 = c.fn->held_()[0];  Value c2_107318 = c[0]; 
return glue({TX(18239), get(c2_107318, NM(2053), SITE(179827)), TX(4840), ((std::fabs((num(get(c2_107318, NM(2053), SITE(179828))) - num(q2_107313))) < 0.005) ? TX(2415) : TX(2)), TX(4798), ({ const Value t271943[] = {element(({ const Value t271944 = get(c2_107318, NM(1953), SITE(179829)); ({ const Value t271945[] = {TX(1)}; invoke(t271944, NM(20), SITE(179830), t271945, uint32_t(1)); }); }), 0.0)}; call(G.h3_5539, undefined, t271943, uint32_t(1)); }), TX(13855), ({ const Value t271946 = get(c2_107318, NM(2053), SITE(179831)); ({ const Value t271947[] = {Value(2.0)}; invoke(t271946, NM(174), SITE(179832), t271947, uint32_t(1)); }); }), TX(18240)});
}
// function 172227
Value w20842(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value keys4_107345 = c.fn->held_()[0]; const Value c2_107342 = c.fn->held_()[1]; const bool shift_107348 = truthy(c.fn->held_()[2]);  const Value t272019 = listOf(c[0]); Value n3_107352 = element(t272019, 0.0); Value t_107353 = element(t272019, 1.0); 
return glue({TX(18087), (truthy(keys4_107345) ? TX(2) : ({ const Value t272020 = self; ({ const Value t272021[] = {n3_107352, c2_107342, Value(shift_107348)}; invoke(t272020, NM(4042), SITE(179903), t272021, uint32_t(3)); }); })), TX(2707), t_107353, TX(18231)});
}
// function 172260
Value w20859(const Call& c) { (void)c;     Value c2_107402 = c[0]; 
return ({ const Value t272135 = ({ const Value t272134 = get(c2_107402, NM(2058), SITE(180050)); truthy(t272134) ? t272134 : Value(array()); }); ({ const Value t272136[] = {Value(function(w20860, "", 2, {}, 2))}; invoke(t272135, NM(472), SITE(180051), t272136, uint32_t(1)); }); });
}
// built2 172414
Value w20916(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t272521 = ({ const Value t272520 = ({ Value t272516; t272516 = ({ const Value t272519 = ({ const Value t272517 = G.store4_4336; ({ const Value t272518[] = {TX(4802), null}; invoke(t272517, NM(176), SITE(180390), t272518, uint32_t(2)); }); }); if (t272519.none()) goto L272515; get(t272519, NM(1391), SITE(180391)); }); L272515: t272516; }); truthy(t272520) ? t272520 : Value(array()); }); ({ const Value t272522[] = {Value(function(w20917, "", 1, {}, 2))}; invoke(t272521, NM(52), SITE(180392), t272522, uint32_t(1)); }); });
}
// reach6 173730
Value w21052(const Call& c) { Globals& G = *now_; (void)c;     Value t_107671 = c[0]; 
double v_107672 = (num(get(t_107671, NM(1829), SITE(181272))) / 3.6);
if (truthy(({ const Value t273433 = ({ const Value t273432 = ({ const Value t273431 = G.back4_5722; !truthy(t273431) ? t273431 : Value(equal(get(G.S36_5579, NM(1019), SITE(181273)), TX(38))); }); !truthy(t273432) ? t273432 : Value(equal(get(t_107671, NM(1755), SITE(181274)), Value(0.0))); }); !truthy(t273433) ? t273433 : Value(((num(get(t_107671, NM(2396), SITE(181275))) - ((v_107672 * v_107672) / 2.2)) < 0.07)); }))) {
{
(void)({ const Value t273434[] = {G.backT_5724}; call(global(NM(1214), SITE(181276)), undefined, t273434, uint32_t(1)); });
(void)({ const Value t273435[] = {Value(false)}; call(G.walks_5726, undefined, t273435, uint32_t(1)); });
}
}
return undefined;
}
// road 174148
Value w21143(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(18618), (truthy(get(G.tour_5823, NM(1700), SITE(181710))) ? glue({TX(18619), (truthy(get(G.tour_5823, NM(2404), SITE(181708))) ? TX(12) : TX(9)), TX(18620), (truthy(get(G.tour_5823, NM(2404), SITE(181709))) ? TX(12) : TX(9)), TX(18621)}) : TX(18622)), TX(18075), (truthy(call(G.burnHow_5597, undefined, nullptr, uint32_t(0))) ? glue({TX(18089), call(G.burnHow_5597, undefined, nullptr, uint32_t(0)), TX(18075)}) : TX(2)), (truthy(get(G.S36_5579, NM(1783), SITE(181715))) ? TX(2) : ({ const Value t273843[] = {TX(18556), TX(18557), G.LANDS5_4522, get(get(G.tour_5823, NM(179), SITE(181711)), NM(78), SITE(181712)), ({ Value t273844 = G.LINES6_4523; element(t273844, get(get(G.tour_5823, NM(179), SITE(181713)), NM(78), SITE(181714))); })}; call(G.ask_5786, undefined, t273843, uint32_t(5)); })), (truthy(get(G.S36_5579, NM(1783), SITE(181719))) ? TX(2) : glue({TX(18623), ({ const Value t273845[] = {TX(18624), ({ const Value t273847 = ({ Value t273846 = G.GO3_4524; element(t273846, get(get(G.tour_5823, NM(179), SITE(181716)), NM(78), SITE(181717))); }); ({ const Value t273848[] = {Value(function(w21144, "", 1, {}, 2))}; invoke(t273847, NM(16), SITE(181718), t273848, uint32_t(1)); }); }), null}; call(G.pick6_5785, undefined, t273845, uint32_t(3)); })})), ({ const Value t273849[] = {TX(18554), TX(18555), G.DENSITY_5811, get(get(G.tour_5823, NM(179), SITE(181720)), NM(586), SITE(181721))}; call(G.ask_5786, undefined, t273849, uint32_t(4)); }), ({ const Value t273850[] = {TX(18625), TX(18626), listed({TX(18627), TX(18628), TX(18629)}), get(get(G.tour_5823, NM(179), SITE(181722)), NM(398), SITE(181723)), TX(18630)}; call(G.ask_5786, undefined, t273850, uint32_t(5)); }), (truthy(get(G.S36_5579, NM(1783), SITE(181724))) ? TX(2) : TX(18631))});
}
// function 174528
Value w21232(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_5763, undefined, nullptr, uint32_t(0));
if (equal(G.sheet9_5774, TX(4626))) {
(void)f6059(G.sheet9_5774, Value(true));
}
return undefined;
}
// paint 174715
Value w21253(const Call& c) { Globals& G = *now_; (void)c;     Value i_107892 = c[0]; Value v_107893 = c[1]; 
Value p_107894 = ({ const Value t274500 = G.store4_4336; ({ const Value t274501[] = {TX(4183), Value(object())}; invoke(t274500, NM(176), SITE(182285), t274501, uint32_t(2)); }); });
(void)({ const Value t274502 = v_107893; put(p_107894, i_107892, t274502); t274502; });
(void)({ const Value t274503 = G.store4_4336; ({ const Value t274504[] = {TX(4183), p_107894}; invoke(t274503, NM(179), SITE(182286), t274504, uint32_t(2)); }); });
(void)call(G.dress7_5595, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf16() {}
extern const Place PLACES16[] = {{(const void*)w93, "leafwork.js:18 function"},
{(const void*)f129, "germanykit.js:7 col"}, {(const void*)w129, "germanykit.js:7 col"},
{(const void*)w437, "road.js:208 function"},
{(const void*)f546, "figure.js:171 go4"},
{(const void*)w602, "figure.js:211 ball"},
{(const void*)w617, "figure.js:212 cuffs"},
{(const void*)f653, "fauna.js:126 kin"},
{(const void*)w683, "fauna.js:196 function"},
{(const void*)f743, "nature.js:18 tamed"},
{(const void*)g906, "stationlocal.js:55 function"}, {(const void*)w906, "stationlocal.js:55 function"},
{(const void*)w982, "stationlocal.js:104 n"},
{(const void*)g985, "stationlocal.js:108 roll4"}, {(const void*)w985, "stationlocal.js:108 roll4"},
{(const void*)g1150, "stationwild.js:33 function"}, {(const void*)w1150, "stationwild.js:33 function"},
{(const void*)g1262, "stationrest.js:51 function"}, {(const void*)w1262, "stationrest.js:51 function"},
{(const void*)w1281, "stationrest.js:58 function"},
{(const void*)g1384, "stationplays.js:39 oil"}, {(const void*)w1384, "stationplays.js:39 oil"},
{(const void*)w1620, "carart.js:1297 function"},
{(const void*)f1677, "carart.js:1432 disc"},
{(const void*)w1804, "roadcut.js:26 function"},
{(const void*)w1856, "roadpaint.js:36 function"},
{(const void*)w1903, "roadpaint.js:80 function"},
{(const void*)w1908, "roadpaint.js:81 function"},
{(const void*)f1936, "light.js:64 tab"},
{(const void*)f2009, "roadview.js:348 ribs3"},
{(const void*)w2038, "roadview.js:410 function"},
{(const void*)f2126, "roadview.js:587 stones"},
{(const void*)f2192, "roadview.js:687 lobe2"},
{(const void*)w2198, "roadview.js:720 function"},
{(const void*)f2221, "roadview.js:166 part"},
{(const void*)w2328, "roadview.js:762 function"},
{(const void*)f2430, "nevadaview.js:130 flush2"},
{(const void*)w2461, "nevadaland.js:46 function"},
{(const void*)w2564, "nevadacity.js:132 function"},
{(const void*)f2676, "stalls.js:45 hung2"},
{(const void*)f2714, "asiaview.js:98 out10"},
{(const void*)w2753, "asiaview.js:155 function"},
{(const void*)w2762, "asiaview.js:167 function"},
{(const void*)f2905, "floridaview.js:107 r"},
{(const void*)w3019, "moonlock.js:80 function"},
{(const void*)f3043, "mooncity.js:29 towers"},
{(const void*)w3101, "mooncity.js:108 function"},
{(const void*)f3127, "mooncity.js:128 works"}, {(const void*)w3127, "mooncity.js:128 works"},
{(const void*)f3146, "mooncity.js:143 hauliers"},
{(const void*)f3184, "mooncity.js:192 G16"},
{(const void*)f3262, "moonsky.js:87 r"},
{(const void*)f3319, "moonrest.js:37 curio"}, {(const void*)w3319, "moonrest.js:37 curio"},
{(const void*)f3412, "japankit.js:184 r"},
{(const void*)w3417, "japantokyo.js:15 function"},
{(const void*)w3465, "japantokyo.js:135 function"},
{(const void*)f3557, "japantowns.js:31 posthouse"},
{(const void*)f3687, "coarse.js:81 foot8"},
{(const void*)f3827, "sites.js:312 joint3"},
{(const void*)f3994, "form3.js:112 skin3"},
{(const void*)w4216, "meet.js:111 function"},
{(const void*)w4274, "cliffs.js:7 function"},
{(const void*)w4349, "skin.js:32 function"},
{(const void*)w4383, "solid.js:23 function"},
{(const void*)w4485, "solid.js:85 function"},
{(const void*)f4505, "solid.js:109 b"},
{(const void*)f4596, "traffic.js:377 digs"},
{(const void*)w4770, "ground.js:41 function"},
{(const void*)w4843, "builder.js:118 function"},
{(const void*)w4888, "builder.js:46 function"},
{(const void*)w4973, "career.js:75 function"},
{(const void*)w5016, "career.js:363 pjob"},
{(const void*)w5034, "career.js:413 function"},
{(const void*)w5055, "career.js:466 function"},
{(const void*)w5073, "career.js:651 run7"},
{(const void*)f5130, "career.js:802 memory"},
{(const void*)w5182, "career.js:923 function"},
{(const void*)w5203, "career.js:931 function"},
{(const void*)f5240, "shoprudy.js:10 put6"},
{(const void*)w5281, "shoprudy.js:40 function"},
{(const void*)w5340, "shopunder.js:33 function"},
{(const void*)f5341, "shopunder.js:35 pipe3"},
{(const void*)w5396, "shopollie.js:89 function"},
{(const void*)w5476, "shopdrive.js:51 function"},
{(const void*)w5495, "shophome.js:54 function"},
{(const void*)w5500, "shophome.js:56 function"},
{(const void*)w5516, "shophome.js:64 function"},
{(const void*)w5565, "shopshed.js:119 shedV10"},
{(const void*)w5576, "shopshed.js:130 function"},
{(const void*)w5628, "shopshed.js:201 function"},
{(const void*)w5642, "shopshed.js:219 function"},
{(const void*)w5649, "shopshed.js:226 fx"},
{(const void*)w5719, "shopshed.js:287 function"},
{(const void*)w5789, "shopacts.js:56 function"},
{(const void*)w5797, "shopacts.js:62 function"},
{(const void*)f5852, "shopacts.js:174 build8"},
{(const void*)w5900, "shopdeal.js:84 function"},
{(const void*)f6012, "main.js:48 describe"}, {(const void*)w6012, "main.js:48 describe"},
{(const void*)f6083, "main.js:534 free3"},
{(const void*)f6298, "dials2.js:100 Q2"},
{(const void*)w6308, "dials2.js:137 max"},
{(const void*)w6346, "dials2.js:234 max"},
{(const void*)w6435, "dials2.js:443 back"},
{(const void*)f6489, "dials.js:91 rnd5"},
{(const void*)w6576, "dials.js:270 live"},
{(const void*)w6630, "dials.js:381 cell"},
{(const void*)w6661, "dials.js:414 live"},
{(const void*)w6861, "clocks.js:272 write"},
{(const void*)w6978, "motion.js:20 speedSet"},
{(const void*)w7010, "motion.js:142 glint"},
{(const void*)f7144, "germanyview.js:6 X"}, {(const void*)w7144, "germanyview.js:6 X"},
{(const void*)w7151, "germanyview.js:7 pane"},
{(const void*)w7264, "germanydom.js:63 dom"},
{(const void*)w7562, "germanyland.js:173 function"},
{(const void*)w7580, "germanyregions.js:34 function"},
{(const void*)w7615, "germanylittles.js:50 beergarden"},
{(const void*)w7675, "europe.js:50 species"},
{(const void*)w7706, "roadcars.js:10 function"},
{(const void*)w7755, "roadhorn.js:66 horn"},
{(const void*)w7875, "roadroom.js:10 sway"},
{(const void*)w7893, "roadroom.js:42 at14"},
{(const void*)w7966, "roadround.js:28 past"},
{(const void*)w8008, "traffic.js:92 halt"},
{(const void*)w8036, "figure.js:10 stand"},
{(const void*)w8047, "figure.js:22 thumb"},
{(const void*)w8082, "figure.js:58 partner"},
{(const void*)w8182, "fauna.js:116 M2"},
{(const void*)w8262, "roadside.js:87 function"},
{(const void*)w8292, "roadyard.js:66 function"},
{(const void*)w8302, "moonsuit.js:20 face"},
{(const void*)g8566, "stationplays.js:122 function"}, {(const void*)w8566, "stationplays.js:122 function"},
{(const void*)w8765, "stationlife.js:258 stream"},
{(const void*)w8933, "carpipes.js:18 split2"},
{(const void*)w9072, "shopthings.js:1 plant"},
{(const void*)w9095, "roadage.js:49 function"},
{(const void*)w9146, "roadage.js:104 function"},
{(const void*)w9201, "cloudpaint.js:27 join"},
{(const void*)w9204, "cloudpaint.js:72 within2"},
{(const void*)f9300, "weather.js:78 add10"},
{(const void*)w9313, "weather.js:121 low9"},
{(const void*)w9328, "wild.js:10 when"},
{(const void*)w9345, "wild.js:39 launch"},
{(const void*)w9523, "shopthings.js:85 clutch"},
{(const void*)w9549, "shopthings.js:114 wallfan"},
{(const void*)w9664, "roaddust.js:47 function"},
{(const void*)w9755, "roadview.js:95 cuts"},
{(const void*)w9778, "roadview.js:120 alike"},
{(const void*)w9816, "alpssights.js:33 romanchurch"},
{(const void*)w9819, "alpssights.js:35 r"},
{(const void*)w9824, "alpssights.js:42 function"},
{(const void*)f9907, "alpsvillage.js:67 p"},
{(const void*)w10009, "alpslittles.js:17 lemonstand"},
{(const void*)w10051, "alps.js:4 warm7"},
{(const void*)w10065, "alps.js:45 function"},
{(const void*)w10178, "nevadaview.js:248 at4"},
{(const void*)w10202, "nevadaview.js:272 vultures"},
{(const void*)w10237, "nevadaview.js:340 room"},
{(const void*)w10298, "nevadaland.js:125 function"},
{(const void*)w10359, "nevadathird.js:4 warm9"},
{(const void*)w10361, "nevadathird.js:10 species"},
{(const void*)w10373, "nevadasights.js:6 day6"},
{(const void*)w10395, "nevadasights.js:29 function"},
{(const void*)w10402, "nevadasights.js:36 function"},
{(const void*)w10425, "nevadasights.js:62 fountains"},
{(const void*)w10599, "nevadalittles.js:107 swimmers"},
{(const void*)w10606, "nevadalittles.js:116 aspencarving"},
{(const void*)w10607, "nevadalittles.js:117 snowshoes"},
{(const void*)w10661, "nevadalittles.js:180 cattletrail"},
{(const void*)f10785, "africaplants.js:29 h4"},
{(const void*)w10819, "africahouses.js:10 spot"},
{(const void*)w10928, "africalittles.js:95 nestpole"},
{(const void*)w10982, "africaview.js:49 hippos"},
{(const void*)f11023, "africaview.js:158 mat5"}, {(const void*)w11023, "africaview.js:158 mat5"},
{(const void*)w11080, "africamarket.js:19 function"},
{(const void*)w11179, "asiaview.js:53 fern"},
{(const void*)w11191, "asiaview.js:188 plant4"},
{(const void*)w11368, "asiaplaces.js:199 function"},
{(const void*)w11446, "africaplaces.js:126 fishercots"},
{(const void*)w11479, "africaplaces.js:162 squarefire"},
{(const void*)w11555, "africa.js:18 mesas"},
{(const void*)w11573, "africa.js:60 species"},
{(const void*)w11595, "africa.js:137 species"},
{(const void*)w11640, "asiabazaar.js:32 function"},
{(const void*)w11660, "asiabazaar.js:56 fronts10"},
{(const void*)w11764, "floridaview.js:63 either"},
{(const void*)w11855, "floridaview.js:241 function"},
{(const void*)w11871, "floridaview.js:257 flats"},
{(const void*)w11894, "floridaview.js:281 tortoise"},
{(const void*)w11895, "floridaview.js:282 cattle"},
{(const void*)w11942, "floridaplaces.js:34 harbour"},
{(const void*)w11946, "floridaplaces.js:40 springs"},
{(const void*)w11956, "floridaplaces.js:145 function"},
{(const void*)w11968, "floridaplaces.js:158 function"},
{(const void*)w12006, "floridaplaces.js:202 glassboats"},
{(const void*)w12122, "floridacity.js:26 fair2"},
{(const void*)w12210, "moonlock.js:24 ends3"},
{(const void*)w12229, "moonplace.js:26 underAt"},
{(const void*)f12264, "moonstamp.js:50 r"},
{(const void*)f12285, "moonstamp.js:70 r"},
{(const void*)w12324, "moontown.js:45 market"},
{(const void*)w12371, "moontown.js:100 crates"},
{(const void*)w12533, "moonsights.js:15 function"},
{(const void*)w12622, "dreamview.js:118 bigdig"},
{(const void*)w12799, "japantokyo.js:154 function"},
{(const void*)w12855, "japanplaces.js:29 greenhouses"},
{(const void*)w12898, "japanplaces.js:69 waterwheel"},
{(const void*)w12970, "japanlittles.js:60 dogwalk"},
{(const void*)w13146, "track.js:28 inside"},
{(const void*)w13160, "stamps.js:15 function"},
{(const void*)w13178, "stamps.js:32 noon2"},
{(const void*)w13274, "bridges.js:7 near10"},
{(const void*)w13404, "sites.js:178 build"},
{(const void*)w13407, "sites.js:189 up"},
{(const void*)w13429, "sites.js:230 function"},
{(const void*)w13430, "sites.js:230 function"},
{(const void*)w13496, "close.js:20 fix"},
{(const void*)f13499, "close.js:23 now4"},
{(const void*)w13527, "moon.js:28 over"},
{(const void*)w13603, "moon.js:108 function"},
{(const void*)f13617, "moon.js:115 ro"}, {(const void*)w13617, "moon.js:115 ro"},
{(const void*)w13693, "moon.js:158 function"},
{(const void*)w13725, "moon.js:167 function"},
{(const void*)w13790, "form3.js:8 span5"},
{(const void*)w13814, "form3.js:97 data"},
{(const void*)w13830, "houses.js:8 function"},
{(const void*)w13855, "meet.js:1 wall"},
{(const void*)w13871, "loose.js:5 rnd2"},
{(const void*)f13875, "loose.js:23 h4"},
{(const void*)w13992, "scene.js:101 line8"},
{(const void*)w14064, "scene.js:151 below"},
{(const void*)w14093, "scene.js:179 function"},
{(const void*)f14113, "scene.js:190 W8"},
{(const void*)w14114, "scene.js:194 plant"},
{(const void*)w14159, "scene.js:250 function"},
{(const void*)f14250, "sky.js:70 cut3"},
{(const void*)w14263, "pen.js:24 _"},
{(const void*)w14378, "traffic.js:172 lid"},
{(const void*)w14385, "traffic.js:182 nose"},
{(const void*)w14464, "traffic.js:295 function"},
{(const void*)w14506, "traffic.js:400 face"},
{(const void*)w14576, "traffic.js:505 nose"},
{(const void*)w14602, "traffic.js:556 rear"},
{(const void*)w14760, "eight.js:629 bonnet"},
{(const void*)w14801, "young.js:32 limb4"},
{(const void*)w14836, "young.js:363 dash"},
{(const void*)w14841, "young.js:418 dash"},
{(const void*)w14890, "street.js:7 box7"},
{(const void*)w14931, "street.js:356 bonnet"},
{(const void*)w15016, "icons.js:521 rear"},
{(const void*)w15039, "tells.js:7 dark4"},
{(const void*)w15104, "cars2.js:104 front"},
{(const void*)w15189, "hoods.js:36 draw"},
{(const void*)w15282, "out.js:31 function"},
{(const void*)w15295, "out.js:52 aero"},
{(const void*)w15311, "maker.js:4 from2"},
{(const void*)w15320, "maker.js:14 constructor"},
{(const void*)w15352, "mirror.js:22 paintSky"},
{(const void*)w15637, "view.js:143 function"},
{(const void*)w15661, "room.js:27 high"},
{(const void*)w15707, "young.js:39 door"},
{(const void*)w15708, "young.js:45 before"},
{(const void*)w15709, "young.js:47 door"},
{(const void*)w15737, "eight.js:74 after"},
{(const void*)w15841, "glass.js:5 constructor"},
{(const void*)w16225, "profile.js:14 use"},
{(const void*)w16376, "crowd.js:250 function"},
{(const void*)w16458, "surroundlife.js:54 function"},
{(const void*)w16676, "surround.js:73 function"},
{(const void*)w16817, "surround.js:227 call"},
{(const void*)w16851, "surround.js:279 spread"},
{(const void*)w16925, "station.js:145 function"},
{(const void*)w16957, "station.js:207 function"},
{(const void*)f16965, "station.js:218 puff3"},
{(const void*)w16991, "radio.js:38 air"},
{(const void*)w17018, "announcer.js:39 function"},
{(const void*)w17073, "announcer.js:94 function"},
{(const void*)w17086, "announcer.js:103 function"},
{(const void*)w17111, "announcer.js:128 way"},
{(const void*)w17152, "stage.js:110 stand"},
{(const void*)w17219, "venue.js:64 dry"},
{(const void*)f17303, "venue.js:174 r"},
{(const void*)w17335, "roadaid.js:14 step"},
{(const void*)w17409, "tour.js:118 guide"},
{(const void*)w17453, "tour.js:220 function"},
{(const void*)w17519, "rumble.js:8 app"},
{(const void*)w17570, "story.js:81 log"},
{(const void*)w17604, "story.js:140 with"},
{(const void*)w17626, "story.js:184 tease"},
{(const void*)w17673, "story.js:268 ask"},
{(const void*)w17782, "story.js:441 lines"},
{(const void*)w17843, "career.js:79 useNames"},
{(const void*)w17904, "career.js:238 lastRuns"},
{(const void*)w18149, "career.js:595 scene"},
{(const void*)w18157, "career.js:602 function"},
{(const void*)w18163, "career.js:613 function"},
{(const void*)w18183, "career.js:638 fits"},
{(const void*)w18300, "career.js:999 function"},
{(const void*)w18301, "career.js:999 function"},
{(const void*)w18429, "careerrun.js:25 race"},
{(const void*)w18498, "shoprudy.js:61 function"},
{(const void*)w18511, "shoprudy.js:67 function"},
{(const void*)w18512, "shoprudy.js:67 function"},
{(const void*)w18526, "shoprudy.js:72 function"},
{(const void*)w18598, "shopway.js:17 function"},
{(const void*)w18661, "shopollie.js:13 rest3"},
{(const void*)w18840, "shopdrive.js:1 PLACES"},
{(const void*)w18900, "shophome.js:12 has8"},
{(const void*)w18962, "shophome.js:97 function"},
{(const void*)w19036, "shopshed.js:5 lift"},
{(const void*)w19096, "shopshed.js:98 hazy"},
{(const void*)w19164, "shoppaint.js:22 function"},
{(const void*)w19318, "shoplife.js:56 function"},
{(const void*)g19369, "shopsound.js:29 load"}, {(const void*)w19369, "shopsound.js:29 load"},
{(const void*)w19418, "shop.js:33 ends"},
{(const void*)w19536, "shopview.js:34 function"},
{(const void*)w19557, "shopdeal.js:16 marks4"},
{(const void*)f19745, "firstplaces.js:122 tone3"},
{(const void*)w19764, "firstplaces.js:160 lamps"},
{(const void*)w19797, "firstevening.js:54 quiet"},
{(const void*)w19810, "firstevening.js:81 function"},
{(const void*)w19831, "firstevening.js:142 plant"},
{(const void*)w19999, "weekcard.js:24 function"},
{(const void*)w20051, "weekcard.js:91 live"},
{(const void*)f20207, "weekcard.js:192 front6"}, {(const void*)w20207, "weekcard.js:192 front6"},
{(const void*)w20216, "weekcard.js:200 function"},
{(const void*)w20221, "weekcard.js:208 X"},
{(const void*)w20228, "weekcard.js:214 function"},
{(const void*)w20339, "storyart.js:99 function"},
{(const void*)w20354, "storyart.js:105 mickrain"},
{(const void*)w20393, "storyart.js:125 back"},
{(const void*)w20439, "storyart.js:144 table"},
{(const void*)w20524, "storyart.js:192 function"},
{(const void*)w20559, "storyart.js:204 function"},
{(const void*)w20829, "careerview.js:201 function"},
{(const void*)w20842, "careerview.js:224 function"},
{(const void*)w20859, "careerview.js:247 function"},
{(const void*)w20916, "main.js:21 built2"},
{(const void*)w21052, "main.js:288 reach6"},
{(const void*)w21143, "main.js:369 road"},
{(const void*)w21232, "main.js:445 function"},
{(const void*)w21253, "main.js:473 paint"},
{(const void*)endOf16, nullptr}};
extern const size_t PLACED16 = sizeof PLACES16 / sizeof(Place);
