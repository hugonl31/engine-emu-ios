#include "game.hpp"
// light 9851
Value f74(Value cast2_7511, Value most_7512) { 
double k_7513 = Jmin(1.0, (num(most_7512) / num(get(cast2_7511, NM(58), SITE(522))))); double x_7514 = (num(get(cast2_7511, NM(7), SITE(523))) * k_7513); double z_7515 = (num(get(cast2_7511, NM(108), SITE(524))) * k_7513); double l_7516 = ({ const double t672 = Jhypot(x_7514, z_7515); truthy(t672) ? t672 : 1.0; });
return made(SHAPE(15), {Value(x_7514), Value(z_7515), Value(l_7516), Value(((-z_7515) / l_7516)), Value((x_7514 / l_7516)), Value(((Jround((std::atan2(x_7514, z_7515) * 20.0)) * 1000.0) + Jround((l_7516 * 4.0))))});
}
// lit2 11097
Value f167(Value ctx_8261, Value L3_8262) { Globals& G = *now_; 
if ((!truthy(G.P2_406) || (!equal(get(ctx_8261, NM(312), SITE(1170)), Value(true)) && !instanceOf(ctx_8261, global(NM(313), SITE(1171)))))) {
return undefined;
}
if (truthy(G.c_408)) {
(void)f169();
}
(void)(G.c_408 = ctx_8261);
(void)(G.kx_416 = (G.ky_417 = Value(1.0)));
(void)({ const double t1832 = 0.0; set(G.stack_418, NM(54), Value(t1832), SITE(1172)); t1832; });
(void)(G.x0_409 = (G.y0_410 = Value(1000000000.0)));
(void)(G.x1_411 = (G.y1_412 = Value((-1000000000.0))));
(void)(G.off_414 = num((G.n_415 = Value(0.0))));
Value q2_8263 = ({ const Value t1835 = ({ const Value t1833 = get(L3_8262, NM(271), SITE(1173)); ({ const Value t1834[] = {Value(function(w168, "", 1, {}, 2))}; invoke(t1833, NM(16), SITE(1174), t1834, uint32_t(1)); }); }); ({ const Value t1836[] = {TX(1)}; invoke(t1835, NM(17), SITE(1175), t1836, uint32_t(1)); }); }); double l_8264 = ({ const double t1838 = ({ Value t1837 = get(L3_8262, NM(7), SITE(1176)); Jhypot(num(t1837), num(get(L3_8262, NM(8), SITE(1177)))); }); truthy(t1838) ? t1838 : 1.0; });
(void)(G.S4_413 = made(SHAPE(24), {Value((num(get(L3_8262, NM(7), SITE(1178))) / l_8264)), Value((num(get(L3_8262, NM(8), SITE(1179))) / l_8264)), get(L3_8262, NM(299), SITE(1180)), Value((less(get(L3_8262, NM(203), SITE(1181)), Value(0.25), 1) ? 150.0 : 256.0)), glue({TX(85), q2_8263, TX(1), ({ const Value t1839 = get(L3_8262, NM(95), SITE(1182)); ({ const Value t1840[] = {Value(3.0)}; invoke(t1839, NM(174), SITE(1183), t1840, uint32_t(1)); }); }), TX(21)}), glue({TX(85), q2_8263, TX(1), ({ const Value t1841 = Value((num(get(L3_8262, NM(95), SITE(1184))) * 0.25)); ({ const Value t1842[] = {Value(3.0)}; invoke(t1841, NM(174), SITE(1185), t1842, uint32_t(1)); }); }), TX(21)}), TX(112), glue({TX(113), ({ const Value t1843 = get(L3_8262, NM(315), SITE(1186)); ({ const Value t1844[] = {Value(3.0)}; invoke(t1843, NM(174), SITE(1187), t1844, uint32_t(1)); }); }), TX(21)})}));
if (equal(get(ctx_8261, NM(312), SITE(1188)), Value(true))) {
{
(void)({ const Value t1845 = global(NM(316), SITE(1189)); ({ const Value t1846[] = {ctx_8261, get(G.S4_413, NM(7), SITE(1190)), get(G.S4_413, NM(8), SITE(1191)), get(G.S4_413, NM(299), SITE(1192)), get(G.S4_413, NM(314), SITE(1193)), get(G.S4_413, NM(308), SITE(1194)), get(G.S4_413, NM(309), SITE(1195)), get(G.S4_413, NM(310), SITE(1196)), get(G.S4_413, NM(311), SITE(1197))}; invoke(t1845, NM(101), SITE(1198), t1846, uint32_t(9)); }); });
return undefined;
}
}
for (Walk t1847(G.NAMES_407); t1847.next();) { Value k_8266 = t1847.now();
(void)({ const Value t1848 = element(G.OWN2_438, k_8266); put(ctx_8261, k_8266, t1848); t1848; });
}
return undefined;
}
// function 15187
Value w269(const Call& c) { (void)c;   const Value a2_9168 = c.fn->held_()[0]; Box* x_9194 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double b_9169 = num(c.fn->held_()[2]);  const Value t3772 = listOf(c[0]); Value u_9197 = element(t3772, 0.0); Value v_9198 = element(t3772, 1.0); 
return listed({add(add(a2_9168, x_9194->v), u_9197), add(Value(b_9169), v_9198)});
}
// function 17085
Value w287(const Call& c) { (void)c;     Value v_9326 = c[0]; 
return Value((num(v_9326) * 0.7));
}
// function 19001
Value w301(const Call& c) { (void)c;   const Value s2_9418 = c.fn->held_()[0];  Value a2_9421 = c[0]; Value b_9422 = c[1]; 
return Value(({ double t4281 = std::fabs((num(get(a2_9421, NM(77), SITE(2695))) - num(s2_9418))); (t4281 - std::fabs((num(get(b_9422, NM(77), SITE(2696))) - num(s2_9418)))); }));
}
// trend 19099
Value w307(const Call& c) { (void)c;   Box* top2_9507 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Ha_9499 = c.fn->held_()[1]; Box* peak3_9506 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_9559 = c.fn->held_()[3]; const Value Hb_9500 = c.fn->held_()[4];  Value x2_9564 = c[0]; 
return (less(x2_9564, top2_9507->v, 0) ? f305(x2_9564, Ha_9499, peak3_9506, top2_9507, run9_9559) : f306(x2_9564, Hb_9500, peak3_9506, top2_9507, run9_9559));
}
// r 20583
double f489(double q2_10431, double t_10429) { Globals& G = *now_; 
return Jpow(Jmax(0.0, std::cos(((t_10429 + q2_10431) * G.TAU13_712))), 2.0);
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
// function 26761
Value w684(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value name_11073 = c.fn->held_()[1]; const Value base10_11095 = c.fn->held_()[2]; const Value other2_11097 = c.fn->held_()[3]; const Value pat_11096 = c.fn->held_()[4]; const bool fine_11087 = truthy(c.fn->held_()[5]); const bool close3_11089 = truthy(c.fn->held_()[6]); const Value id_11084 = c.fn->held_()[7]; const Value given3_11094 = c.fn->held_()[8]; const Value suit2_11092 = c.fn->held_()[9]; const double drop3_11119 = num(c.fn->held_()[10]); const Value q2_11078 = c.fn->held_()[11]; const Value o_11077 = c.fn->held_()[12]; const double m3_11081 = num(c.fn->held_()[13]);   
return ({ const Value t9148[] = {c2_11072->v, glue({name_11073, TX(488), base10_11095, TX(488), other2_11097, TX(488), pat_11096, TX(488), Value(fine_11087), Value(close3_11089), TX(488), Value(Jmod(num(id_11084), 997.0)), TX(488), Value((truthy(given3_11094) ? 1.0 : 0.0)), (truthy(suit2_11092) ? TX(494) : TX(2)), TX(488), ({ const Value t9149 = Value(drop3_11119); ({ const Value t9150[] = {Value(2.0)}; invoke(t9149, NM(174), SITE(5932), t9150, uint32_t(1)); }); })}), listed({Value((-1.55)), Value(0.0), Value(0.85), Value(1.42)}), f682(Value(function(w685, "", 0, {base10_11095, Value(reinterpret_cast<uint64_t>(c2_11072), 0), q2_11078, Value(fine_11087), suit2_11092, pat_11096, other2_11097, id_11084, o_11077, Value(drop3_11119), Value(close3_11089), Value(m3_11081)}, 2)), c2_11072)}; call(G.still4_888, undefined, t9148, uint32_t(4)); });
}
// function 27420
Value w697(const Call& c) { (void)c;     Value p_11526 = c[0]; 
return Value((less(p_11526, Value(0.5), 0) ? (1.0 - (num(p_11526) * 4.0)) : ((-3.0) + (num(p_11526) * 4.0))));
}
// run9 30920
Value f847(Value z_12612, double al_12613, double w_12614, Value c2_12572, double n3_12585, Value XS_12584, Value css12_12574, Value mark_12591, Value PX_12577, Value PY_12578, Value world_12573) { 
(void)({ const Value t13237 = c2_12572; invoke(t13237, NM(159), SITE(8519), nullptr, uint32_t(0)); });
{ double q2_12615 = 0.0;
for (; (q2_12615 <= n3_12585); (q2_12615 = (q2_12615 + 1.0))) {
{
Value X_12616 = element(XS_12584, q2_12615);
(void)({ const Value t13239 = c2_12572; const Value t13240 = element(t13239, (truthy(q2_12615) ? TX(102) : TX(103))); ({ Arr* t13241 = array(1); spread(t13241, f842(X_12616, ({ const Value t13242[] = {X_12616}; call(z_12612, undefined, t13242, uint32_t(1)); }), PX_12577, PY_12578, world_12573)); const Value t13241r = call(t13240, t13239, t13241->a, uint32_t(t13241->n)); keep(t13241); t13241r; }); });
}
} }
(void)({ const Value t13244 = ({ const Value t13243[] = {mark_12591, Value(al_12613)}; call(css12_12574, undefined, t13243, uint32_t(2)); }); set(c2_12572, NM(158), t13244, SITE(8520)); t13244; });
(void)({ const double t13245 = w_12614; set(c2_12572, NM(162), Value(t13245), SITE(8521)); t13245; });
(void)({ const Value t13246 = c2_12572; invoke(t13246, NM(163), SITE(8522), nullptr, uint32_t(0)); });
return undefined;
}
// warm15 30972
Value f857(Value a2_12665, Value css12_12630, Value n3_12641) { if (missing(a2_12665)) a2_12665 = Value(1.0); 
return ({ const Value t13306[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_12641))) * num(a2_12665)))}; call(css12_12630, undefined, t13306, uint32_t(2)); });
}
Value w857(const Call& c) { (void)c; const Value css12_12630 = c.fn->held_()[0]; const Value n3_12641 = c.fn->held_()[1]; return Value(f857(c[0], css12_12630, n3_12641)); }
// function 32525
Value w1084(const Call& c) { (void)c;   const Value S37_13244 = c.fn->held_()[0];  Value a2_13246 = c[0]; Value i_13247 = c[1]; 
return ({ const Value t16338 = a2_13246; ({ const Value t16339[] = {({ Value t16340 = get(S37_13244, NM(7), SITE(10471)); add(t16340, Value((0.8 * (num(i_13247) - 1.0)))); }), get(S37_13244, NM(108), SITE(10472))}; invoke(t16338, NM(918), SITE(10473), t16339, uint32_t(2)); }); });
}
// function 32851
Value w1129(const Call& c) { (void)c;     Value b_13348 = c[0]; 
return ({ const Value t17068 = b_13348; invoke(t17068, NM(924), SITE(10927), nullptr, uint32_t(0)); });
}
// function 33062
Value w1152(const Call& c) { (void)c;   const Value S37_13397 = c.fn->held_()[0];  Value r_13407 = c[0]; 
return ({ const Value t17521 = r_13407; ({ const Value t17522[] = {Value((num(element(get(S37_13397, NM(322), SITE(11258)), 0.0)) - 2.0)), get(r_13407, NM(108), SITE(11259)), made(SHAPE(181), {Value(3.6)})}; invoke(t17521, NM(918), SITE(11260), t17522, uint32_t(3)); }); });
}
// function 34262
static Sleeper g1288(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_13730 = c.fn->held_()[0]; const Value p_13732 = c.fn->held_()[1];  
while (!truthy(get(a2_13730, NM(928), SITE(12888)))) {
{
(void)({ const Value t19960 = ({ Value t19959 = get(a2_13730, NM(7), SITE(12889)); add(t19959, Value((num(get(a2_13730, NM(114), SITE(12890))) * 0.8))); }); set(p_13732, NM(7), t19960, SITE(12891)); t19960; });
(void)({ const Value t19961 = get(a2_13730, NM(114), SITE(12892)); set(p_13732, NM(114), t19961, SITE(12893)); t19961; });
(void)({ const Value t19962 = get(a2_13730, NM(952), SITE(12894)); set(p_13732, NM(952), t19962, SITE(12895)); t19962; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t19963 = true; set(p_13732, NM(928), Value(t19963), SITE(12896)); t19963; });
co_return undefined;
}
Value w1288(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1288(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39469
Value w1506(const Call& c) { (void)c;   const double W8_14581 = num(c.fn->held_()[0]); const Value c2_14495 = c.fn->held_()[1]; const Value q2_14501 = c.fn->held_()[2];   
(void)({ const double t23909 = W8_14581; set(c2_14495, NM(162), Value(t23909), SITE(15630)); t23909; });
(void)({ const Value t23910 = c2_14495; ({ const Value t23911[] = {get(q2_14501, NM(96), SITE(15631))}; invoke(t23910, NM(163), SITE(15632), t23911, uint32_t(1)); }); });
return undefined;
}
// disc 45540
Value f1677(Value m3_15846, bool fine_15851, Value base10_15591, Value ctx_15563, Value line8_15850, Value lv_15576, Value tone3_15581, double fin2_15578, Value blur3_15844, double turn5_15845, double u_15589) { Globals& G = *now_; 
if ((!truthy(get(m3_15846, NM(231), SITE(17961))) || !fine_15851)) {
return undefined;
}
const Value t27099 = listOf(get(m3_15846, NM(231), SITE(17962))); Value A3_15861 = element(t27099, 0.0); Value B12_15862 = element(t27099, 1.0); Value H6_15863 = element(t27099, 3.0);
(void)f1673(Value(function(w1678, "", 0, {A3_15861, B12_15862, base10_15591, ctx_15563, line8_15850, tone3_15581, Value(u_15589)}, 2)), ctx_15563, turn5_15845);
if (equal(lv_15576, Value(2.0))) {
{
(void)({ const Value t27101 = ({ const Value t27100[] = {TX(217)}; call(tone3_15581, undefined, t27100, uint32_t(1)); }); set(ctx_15563, NM(25), t27101, SITE(17963)); t27101; });
(void)({ const double t27103 = ({ double t27102 = (num(base10_15591) * fin2_15578); (t27102 * (1.0 - num(blur3_15844))); }); set(ctx_15563, NM(45), Value(t27103), SITE(17964)); t27103; });
(void)({ const Value t27104 = ctx_15563; invoke(t27104, NM(159), SITE(17965), nullptr, uint32_t(0)); });
{ double k2_15864 = 0.0;
for (; ({ double t27106 = k2_15864; (t27106 < (num(H6_15863) * 3.0)); }); (k2_15864 = (k2_15864 + 1.0))) {
{
double t_15865 = ({ double t27108 = ({ double t27107 = k2_15864; (t27107 * G.TAU22_1286); }); (t27108 / (num(H6_15863) * 3.0)); }); Value q2_15866 = add(B12_15862, Value(({ double t27110 = (num(A3_15861) - num(B12_15862)); (t27110 * num(({ Value t27109 = listed({Value(0.24), Value(0.5), Value(0.76)}); element(t27109, Jmod(k2_15864, 3.0)); }))); }))); double x2_15867 = (num(q2_15866) * std::cos(t_15865)); double y2_15868 = (num(q2_15866) * std::sin(t_15865));
(void)({ const Value t27111 = ctx_15563; ({ const Value t27112[] = {Value((x2_15867 + 0.42)), Value(y2_15868)}; invoke(t27111, NM(166), SITE(17966), t27112, uint32_t(2)); }); });
(void)({ const Value t27113 = ctx_15563; ({ const Value t27114[] = {Value(x2_15867), Value(y2_15868), Value(0.42), Value(0.0), Value(G.TAU22_1286)}; invoke(t27113, NM(175), SITE(17967), t27114, uint32_t(5)); }); });
}
} }
(void)({ const Value t27115 = ctx_15563; invoke(t27115, NM(161), SITE(17968), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t27116 = base10_15591; set(ctx_15563, NM(45), t27116, SITE(17969)); t27116; });
(void)({ const Value t27118 = ({ const Value t27117[] = {TX(1551)}; call(tone3_15581, undefined, t27117, uint32_t(1)); }); set(ctx_15563, NM(158), t27118, SITE(17970)); t27118; });
(void)({ const double t27119 = 1.3; set(ctx_15563, NM(162), Value(t27119), SITE(17971)); t27119; });
(void)({ const Value t27120 = ctx_15563; invoke(t27120, NM(159), SITE(17972), nullptr, uint32_t(0)); });
{ double k2_15869 = 0.0;
for (; (k2_15869 < 6.0); (k2_15869 = (k2_15869 + 1.0))) {
{
double t_15870 = (({ double t27122 = k2_15869; (t27122 * G.TAU22_1286); }) / 6.0);
(void)({ const Value t27123 = ctx_15563; ({ const Value t27124[] = {Value(((num(get(m3_15846, NM(1073), SITE(17973))) * 0.7) * std::cos((t_15870 - 0.3)))), Value(((num(get(m3_15846, NM(1073), SITE(17974))) * 0.7) * std::sin((t_15870 - 0.3))))}; invoke(t27123, NM(166), SITE(17975), t27124, uint32_t(2)); }); });
(void)({ const Value t27125 = ctx_15563; ({ const Value t27126[] = {Value((num(add(B12_15862, Value(0.5))) * std::cos(t_15870))), Value((num(add(B12_15862, Value(0.5))) * std::sin(t_15870)))}; invoke(t27125, NM(165), SITE(17976), t27126, uint32_t(2)); }); });
}
} }
(void)({ const Value t27127 = ctx_15563; invoke(t27127, NM(163), SITE(17977), nullptr, uint32_t(0)); });
return undefined;
}
// function 45939
Value w1690(const Call& c) { (void)c;   const Value ctx_15563 = c.fn->held_()[0]; const Value rgb10_15601 = c.fn->held_()[1]; const Value base10_15591 = c.fn->held_()[2]; const double fin2_15578 = num(c.fn->held_()[3]); const double u_15589 = num(c.fn->held_()[4]);  Value q2_15938 = c[0]; 
return f1655(q2_15938, 1.0, ctx_15563, rgb10_15601, base10_15591, fin2_15578, u_15589);
}
// spot6 48251
Value f1726(Value r_16651, double gen_16652, Value stay_16635, Value STILL_16638, Value da_16637, Value dz_16622, Value H6_16629) { Globals& G = *now_; if (missing(gen_16652)) gen_16652 = 0.0; 
if (truthy(({ const bool t28734 = !truthy(stay_16635); t28734 ? Value(t28734) : get(r_16651, NM(1166), SITE(18738)); }))) {
{
(void)({ const Value t28735 = get(r_16651, NM(108), SITE(18739)); set(STILL_16638, NM(623), t28735, SITE(18740)); t28735; });
(void)({ const double t28737 = (num(da_16637) * num(add(({ const Value t28736 = get(r_16651, NM(108), SITE(18741)); truthy(t28736) ? t28736 : Value(0.0); }), dz_16622))); set(STILL_16638, NM(112), Value(t28737), SITE(18742)); t28737; });
return STILL_16638;
}
}
double span7_16653 = (num(get(r_16651, NM(108), SITE(18743))) * 0.5); Value u_16654 = ({ double t28741 = ({ double t28739 = (num(({ Value t28738 = get(stay_16635, NM(80), SITE(18744)); add(t28738, element(get(H6_16629, NM(1192), SITE(18745)), 2.0)); })) / span7_16653); (t28739 + (num(get(r_16651, NM(1186), SITE(18746))) * 0.618)); }); add(Value(t28741), ({ const Value t28740[] = {get(H6_16629, NM(106), SITE(18747)), Value(3150.0)}; call(G.hash_226, undefined, t28740, uint32_t(2)); })); }); double n3_16655 = (std::floor(num(u_16654)) + gen_16652); double p_16656 = (num(u_16654) - n3_16655); double Z6_16657 = (num(get(r_16651, NM(108), SITE(18748))) * (1.25 - (0.5 * p_16656))); double key7_16658 = ((num(get(r_16651, NM(1186), SITE(18749))) * 4.0) + double(i32(n3_16655) & i32(3.0)));
Value q2_16659 = ({ const Value t28742 = get(stay_16635, NM(611), SITE(18750)); ({ const Value t28743[] = {Value(key7_16658)}; invoke(t28742, NM(176), SITE(18751), t28743, uint32_t(1)); }); });
if ((!truthy(q2_16659) || !equal(get(q2_16659, NM(115), SITE(18752)), Value(n3_16655)))) {
(void)({ const Value t28744 = get(stay_16635, NM(611), SITE(18753)); ({ const Value t28745[] = {Value(key7_16658), (q2_16659 = made(SHAPE(320), {Value(n3_16655), Value(Z6_16657), Value(0.0), Value(span7_16653)}))}; invoke(t28744, NM(179), SITE(18754), t28745, uint32_t(2)); }); });
}
if (!equal(get(q2_16659, NM(623), SITE(18755)), Value(Z6_16657))) {
{
(void)({ const Value t28746 = q2_16659; const Value t28748 = get(t28746, NM(1200), SITE(18756)); const Value t28749 = add(t28748, Value((num(da_16637) * (num(get(q2_16659, NM(623), SITE(18757))) - Z6_16657)))); set(t28746, NM(1200), t28749, SITE(18758)); t28749; });
(void)({ const double t28750 = Z6_16657; set(q2_16659, NM(623), Value(t28750), SITE(18759)); t28750; });
}
}
(void)({ Value t28753 = q2_16659; ({ const Value t28752 = ({ Value t28751 = get(q2_16659, NM(1200), SITE(18760)); add(t28751, Value((num(da_16637) * num(add(Value(Z6_16657), dz_16622))))); }); set(t28753, NM(112), t28752, SITE(18761)); t28752; }); });
(void)({ const double t28754 = p_16656; set(q2_16659, NM(221), Value(t28754), SITE(18762)); t28754; });
return q2_16659;
}
// soft3 50144
Value f1760(Value c2_16975, Value x_16976, Value y_16977, Value rx_16978, Value ry_16979, Value col_16980, Value a2_16981) { Globals& G = *now_; 
if ((less(a2_16981, Value(0.006), 0) || !G.DOM9_1481)) {
return undefined;
}
Value q2_16982 = listed({Value(double(i32(num(element(col_16980, 0.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_16980, 1.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_16980, 2.0))) >> (u32(3.0) & 31)))}); double id_16983 = ({ double t29131 = ({ double t29130 = double(int32_t(u32(num(element(q2_16982, 0.0))) << (u32(10.0) & 31))); double(i32(t29130) | i32(double(int32_t(u32(num(element(q2_16982, 1.0))) << (u32(5.0) & 31))))); }); double(i32(t29131) | i32(num(element(q2_16982, 2.0)))); });
Value p_16984 = ({ const Value t29132 = G.puffs_1482; ({ const Value t29133[] = {Value(id_16983)}; invoke(t29132, NM(176), SITE(19066), t29133, uint32_t(1)); }); });
if (!truthy(p_16984)) {
{
if (less(get(G.puffs_1482, NM(177), SITE(19067)), Value(40.0), 1)) {
(void)({ const Value t29134 = G.puffs_1482; invoke(t29134, NM(178), SITE(19068), nullptr, uint32_t(0)); });
}
(void)(p_16984 = ({ const Value t29135 = global(NM(5), SITE(19069)); ({ const Value t29136[] = {TX(18)}; invoke(t29135, NM(39), SITE(19070), t29136, uint32_t(1)); }); }));
(void)({ Value t29139 = p_16984; ({ const double t29138 = ({ const double t29137 = 48.0; set(p_16984, NM(40), Value(t29137), SITE(19071)); t29137; }); set(t29139, NM(27), Value(t29138), SITE(19072)); t29138; }); });
Value g_16986 = ({ const Value t29140 = p_16984; ({ const Value t29141[] = {TX(19)}; invoke(t29140, NM(41), SITE(19073), t29141, uint32_t(1)); }); }); Value r_16987 = ({ const Value t29142 = g_16986; ({ const Value t29143[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; invoke(t29142, NM(42), SITE(19074), t29143, uint32_t(6)); }); }); Value t_16988 = glue({Value(double(i32(double(int32_t(u32(num(element(q2_16982, 0.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_16982, 1.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_16982, 2.0))) << (u32(3.0) & 31)))) | i32(4.0)))});
(void)({ const Value t29144 = r_16987; ({ const Value t29145[] = {Value(0.0), glue({TX(85), t_16988, TX(1618)})}; invoke(t29144, NM(43), SITE(19075), t29145, uint32_t(2)); }); });
(void)({ const Value t29146 = r_16987; ({ const Value t29147[] = {Value(0.35), glue({TX(85), t_16988, TX(1619)})}; invoke(t29146, NM(43), SITE(19076), t29147, uint32_t(2)); }); });
(void)({ const Value t29148 = r_16987; ({ const Value t29149[] = {Value(0.7), glue({TX(85), t_16988, TX(1620)})}; invoke(t29148, NM(43), SITE(19077), t29149, uint32_t(2)); }); });
(void)({ const Value t29150 = r_16987; ({ const Value t29151[] = {Value(1.0), glue({TX(85), t_16988, TX(254)})}; invoke(t29150, NM(43), SITE(19078), t29151, uint32_t(2)); }); });
(void)({ const Value t29152 = r_16987; set(g_16986, NM(25), t29152, SITE(19079)); t29152; });
(void)({ const Value t29153 = g_16986; ({ const Value t29154[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t29153, NM(44), SITE(19080), t29154, uint32_t(4)); }); });
(void)({ const Value t29155 = G.puffs_1482; ({ const Value t29156[] = {Value(id_16983), p_16984}; invoke(t29155, NM(179), SITE(19081), t29156, uint32_t(2)); }); });
}
}
Value was_16985 = get(c2_16975, NM(45), SITE(19082));
(void)({ const double t29157 = (num(was_16985) * Jmin(1.0, num(a2_16981))); set(c2_16975, NM(45), Value(t29157), SITE(19083)); t29157; });
(void)({ const Value t29158 = c2_16975; ({ const Value t29159[] = {p_16984, Value((num(x_16976) - num(rx_16978))), Value((num(y_16977) - num(ry_16979))), Value((num(rx_16978) * 2.0)), Value((num(ry_16979) * 2.0))}; invoke(t29158, NM(46), SITE(19084), t29159, uint32_t(5)); }); });
(void)({ const Value t29160 = was_16985; set(c2_16975, NM(45), t29160, SITE(19085)); t29160; });
return undefined;
}
Value w1760(const Call& c) { (void)c;  return Value(f1760(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 53114
Value w1866(const Call& c) { (void)c;   const Value z_17697 = c.fn->held_()[0]; const Value w_17698 = c.fn->held_()[1]; const Value noise3_17670 = c.fn->held_()[2]; const Value sd_17674 = c.fn->held_()[3];  Value X_17701 = c[0]; 
return ({ Value t30614 = add(z_17697, w_17698); add(t30614, Value((0.16 * num(({ const Value t30613[] = {sd_17674, Value((1750.0 + double(i32(num(z_17697)) | i32(0.0)))), Value((num(X_17701) / 19.0))}; call(noise3_17670, undefined, t30613, uint32_t(3)); }))))); });
}
// function 53235
Value w1899(const Call& c) { (void)c;   const Value mid5_17759 = c.fn->held_()[0]; const Value Q2_17733 = c.fn->held_()[1]; const Value e_17846 = c.fn->held_()[2];  Value i_17847 = c[0]; 
return Value(({ double t30811 = f1894(element(Q2_17733, i_17847)); (t30811 + (num(e_17846) * 0.17)); }));
}
// lit6 53386
bool f1928(Value k_17979, Value now4_17976) { 
return (equal(k_17979, now4_17976) || (equal(now4_17976, TX(46)) && !equal(k_17979, TX(43))));
}
// box_ 56684
Value f2070(Value x_19591, Value yy_19592, Value ww_19593, Value hh_19594, Box* c2_18573, Box* X_19569, double m3_19568, Box* y_19570) { 
return ({ const Value t35812 = c2_18573->v; ({ const Value t35813[] = {({ Value t35814 = X_19569->v; add(t35814, Value((num(x_19591) * m3_19568))); }), Value(({ Value t35815 = y_19570->v; (num(t35815) - (num(add(yy_19592, hh_19594)) * m3_19568)); })), Value((num(ww_19593) * m3_19568)), Value((num(hh_19594) * m3_19568))}; invoke(t35812, NM(214), SITE(23001), t35813, uint32_t(4)); }); });
}
Value w2070(const Call& c) { (void)c; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_19569 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_19568 = num(c.fn->held_()[2]); Box* y_19570 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2070(c[0], c[1], c[2], c[3], c2_18573, X_19569, m3_19568, y_19570)); }
// pt 57291
Value f2094(double u_19828, double w__19829, Value x_19781, double K_19824, double S37_19823, double m3_19776, Value y_19782) { 
return listed({add(x_19781, Value((((u_19828 * K_19824) - (w__19829 * S37_19823)) * m3_19776))), Value((num(y_19782) - (((4.0 + (u_19828 * S37_19823)) + (w__19829 * K_19824)) * m3_19776)))});
}
// stones 57835
Value f2126(Value g_20040, Value zf_20041, Box* X02_18707, Box* X12_18708, Box* f3_18594, Box* dz_18586, Box* smear_18673, Box* PX_18609, Box* PY_18610, Value world_18575, Box* c2_18573, Box* along3_18784, Box* L3_18630, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
double a2_20042 = ({ Value t36745 = get(g_20040, NM(95), SITE(23543)); Jmax(num(t36745), (num(X02_18707->v) - 6.0)); }); double b_20043 = ({ Value t36746 = get(g_20040, NM(96), SITE(23544)); Jmin(num(t36746), num(add(X12_18708->v, Value(6.0)))); });
if ((b_20043 <= a2_20042)) {
return undefined;
}
double m3_20044 = (num(f3_18594->v) / num(add(({ const Value t36747[] = {Value(((a2_20042 + b_20043) / 2.0))}; call(zf_20041, undefined, t36747, uint32_t(1)); }), dz_18586->v))); double fade2_20045 = (1.0 - (0.7 * num(({ const Value t36748[] = {Value(((num(smear_18673->v) * m3_20044) / 16.0))}; call(G.clamp4_222, undefined, t36748, uint32_t(1)); })))); bool wall4_20046 = equal(get(g_20040, NM(56), SITE(23545)), Value(1.0));
(void)({ const Value t36749 = c2_18573->v; invoke(t36749, NM(159), SITE(23546), nullptr, uint32_t(0)); });
if (wall4_20046) {
{
Value XS_20051 = f2108(Value(a2_20042), Value(b_20043), Value(3.0));
(void)({ const Value t36750 = XS_20051; ({ const Value t36751[] = {Value(function(w2129, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), zf_20041, Value(reinterpret_cast<uint64_t>(PY_18610), 0), world_18575, Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), g_20040, Value(m3_20044)}, 2))}; invoke(t36750, NM(21), SITE(23547), t36751, uint32_t(1)); }); });
{ double i_20056 = (num(lengthOf(XS_20051, SITE(23548))) - 1.0);
for (; (i_20056 >= 0.0); (i_20056 = (i_20056 - 1.0))) {
(void)({ const Value t36753 = c2_18573->v; ({ Arr* t36754 = array(1); spread(t36754, f2127(element(XS_20051, i_20056), PX_18609, zf_20041, PY_18610, world_18575, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603)); const Value t36754r = invoke(t36753, NM(165), SITE(23549), t36754->a, uint32_t(t36754->n)); keep(t36754); t36754r; }); });
} }
(void)({ const Value t36755 = c2_18573->v; invoke(t36755, NM(164), SITE(23550), nullptr, uint32_t(0)); });
}
} else {
{ double X_20057 = (std::ceil(((a2_20042 + 0.9) / 5.0)) * 5.0);
for (; (X_20057 < (b_20043 - 0.9)); (void)(X_20057 = (X_20057 + 5.0))) {
{
const Value t36757 = listOf(f2127(Value(X_20057), PX_18609, zf_20041, PY_18610, world_18575, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603)); Value x_20058 = element(t36757, 0.0); Value y_20059 = element(t36757, 1.0); double W8_20060 = ((1.7 * m3_20044) + ((num(smear_18673->v) * m3_20044) * 0.5));
(void)({ const Value t36758 = c2_18573->v; ({ const Value t36759[] = {x_20058, Value((num(y_20059) - (0.55 * m3_20044))), Value(W8_20060), Value(((0.55 * m3_20044) + 1.0))}; invoke(t36758, NM(214), SITE(23551), t36759, uint32_t(4)); }); });
}
} }
}
(void)({ Value t36764 = c2_18573->v; ({ const Value t36763 = ({ const Value t36760[] = {({ const Value t36761 = L3_18630->v; ({ const Value t36762[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t36761, NM(267), SITE(23552), t36762, uint32_t(1)); }); })}; call(G.css2_1628, undefined, t36760, uint32_t(1)); }); set(t36764, NM(25), t36763, SITE(23553)); t36763; }); });
(void)({ const Value t36765 = c2_18573->v; invoke(t36765, NM(161), SITE(23554), nullptr, uint32_t(0)); });
(void)({ Value t36771 = c2_18573->v; ({ const Value t36770 = ({ const Value t36766[] = {({ const Value t36767[] = {({ const Value t36768 = L3_18630->v; ({ const Value t36769[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t36768, NM(267), SITE(23555), t36769, uint32_t(1)); }); }), G.BLACK7_1705, Value(0.42)}; call(G.mixc2_1629, undefined, t36767, uint32_t(3)); }), Value(0.6)}; call(G.css2_1628, undefined, t36766, uint32_t(2)); }); set(t36771, NM(158), t36770, SITE(23556)); t36770; }); });
(void)({ const double t36772 = 0.9; set(c2_18573->v, NM(162), Value(t36772), SITE(23557)); t36772; });
(void)({ const Value t36773 = c2_18573->v; invoke(t36773, NM(163), SITE(23558), nullptr, uint32_t(0)); });
if ((wall4_20046 && (fade2_20045 > 0.35))) {
{
(void)({ const Value t36774 = c2_18573->v; invoke(t36774, NM(159), SITE(23559), nullptr, uint32_t(0)); });
{ double X_20061 = (std::ceil((a2_20042 / 1.1)) * 1.1);
for (; (X_20061 < b_20043); (void)(X_20061 = (X_20061 + 1.1))) {
{
double j_20062 = Jround((X_20061 / 1.1)); const Value t36776 = listOf(f2127(Value(X_20061), PX_18609, zf_20041, PY_18610, world_18575, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603)); Value x_20063 = element(t36776, 0.0); Value y_20064 = element(t36776, 1.0); double h5_20065 = (f2128(Value(X_20061), g_20040, m3_20044) / 0.78); double u_20066 = (truthy(double(i32(j_20062) & i32(1.0))) ? 0.42 : 0.0);
(void)({ const Value t36777 = c2_18573->v; ({ const Value t36778[] = {x_20063, Value((num(y_20064) - (u_20066 * h5_20065)))}; invoke(t36777, NM(166), SITE(23560), t36778, uint32_t(2)); }); });
(void)({ const Value t36779 = c2_18573->v; ({ const Value t36780[] = {x_20063, Value((num(y_20064) - (Jmin(0.78, (u_20066 + 0.38)) * h5_20065)))}; invoke(t36779, NM(165), SITE(23561), t36780, uint32_t(2)); }); });
}
} }
(void)({ const Value t36781 = f2108(Value(a2_20042), Value(b_20043), Value(3.0)); ({ const Value t36782[] = {Value(function(w2130, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), zf_20041, Value(reinterpret_cast<uint64_t>(PY_18610), 0), world_18575, Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), g_20040, Value(m3_20044)}, 2))}; invoke(t36781, NM(21), SITE(23562), t36782, uint32_t(1)); }); });
(void)({ Value t36787 = c2_18573->v; ({ const Value t36786 = ({ const Value t36783[] = {({ const Value t36784 = L3_18630->v; ({ const Value t36785[] = {listed({Value(90.0), Value(86.0), Value(78.0)})}; invoke(t36784, NM(267), SITE(23563), t36785, uint32_t(1)); }); }), Value((0.8 * fade2_20045))}; call(G.css2_1628, undefined, t36783, uint32_t(2)); }); set(t36787, NM(158), t36786, SITE(23564)); t36786; }); });
(void)({ const double t36788 = 0.7; set(c2_18573->v, NM(162), Value(t36788), SITE(23565)); t36788; });
(void)({ const Value t36789 = c2_18573->v; invoke(t36789, NM(163), SITE(23566), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// shadow3 58394
Value f2171(Value x_20352, double y_20353, double W8_20354, Value z_20355, Value dir_20356, Box* f3_18594, Box* dz_18586, Value world_18575, Box* L3_18630, Box* bore2_18637, Box* SOFT8_18633, Box* onGround_18636, Box* s2_18596, Box* carX_18604, Box* PX_18609, Box* PY_18610, Box* c2_18573, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; if (missing(dir_20356)) dir_20356 = Value(1.0); 
double m3_20357 = (num(f3_18594->v) / num(add(z_20355, dz_18586->v))); double bareAir_20358 = (truthy(get(get(world_18575, NM(78), SITE(24050)), NM(848), SITE(24051))) ? 1.0 : 0.0); double sun_20359 = ({ double t37622 = ({ Value t37620 = get(L3_18630->v, NM(282), SITE(24052)); (num(t37620) * (1.0 - num(bore2_18637->v))); }); (t37622 * (truthy(bareAir_20358) ? 0.8 : ({ double t37621 = (0.3 + (0.1 * num(get(L3_18630->v, NM(262), SITE(24053))))); (t37621 * (1.0 - (0.3 * num(get(L3_18630->v, NM(1326), SITE(24054)))))); }))); });
if ((sun_20359 > 0.01)) {
{
Value D__20360 = ({ const Value t37623 = f74(get(L3_18630->v, NM(1035), SITE(24055)), Value(6.0)); set(G.drawRoad_6189, NM(1456), t37623, SITE(24056)); t37623; }); double high4_20361 = (((W8_20354 / m3_20357) > 7.0) ? 3.4 : 1.3); double half5_20362 = (num(get(SOFT8_18633->v, NM(187), SITE(24057))) * 0.5); Value cells3_20363 = ({ const Value t37624[] = {Value(({ double t37627 = (truthy(get(get(world_18575, NM(78), SITE(24058)), NM(848), SITE(24059))) ? 1.0 : 4.0); Jmax(t37627, (num(({ Value t37626 = get(SOFT8_18633->v, NM(188), SITE(24060)); add(t37626, Value(({ double t37625 = (num(get(SOFT8_18633->v, NM(187), SITE(24061))) * high4_20361); (t37625 * Jhypot(1.0, num(get(D__20360, NM(183), SITE(24062))))); }))); })) * m3_20357)); }))}; call(G.rings_358, undefined, t37624, uint32_t(1)); });
for (Walk t37628(cells3_20363); t37628.next();) { Value e_20364 = t37628.now();
{
Value p_20365 = f80(({ const Value t37632 = ({ Value t37629 = add(s2_18596->v, Value(((num(x_20352) - num(carX_18604->v)) / m3_20357))); double t37630 = (7.0 - num(dz_18586->v)); double t37631 = (num(e_20364) * half5_20362); f84(D__20360, onGround_18636->v, t37629, z_20355, (W8_20354 / m3_20357), dir_20356, t37630, t37631, (num(e_20364) * num(get(SOFT8_18633->v, NM(188), SITE(24063))))); }); ({ const Value t37633[] = {Value(function(w2172, "", 1, {Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 2))}; invoke(t37632, NM(16), SITE(24064), t37633, uint32_t(1)); }); })); double dy_20366 = (num(({ const Value t37634 = p_20365; ({ const Value t37635[] = {Value(function(w2173, "", 2, {}, 2)), Value(y_20353)}; invoke(t37634, NM(498), SITE(24065), t37635, uint32_t(2)); }); })) - y_20353); Value A4_20367 = ({ const Value t37636[] = {Value(({ double t37640 = (sun_20359 * num(({ const Value t37637[] = {Value(0.6), Value(1.0), Value(({ Value t37639 = get(D__20360, NM(183), SITE(24066)); (num(t37639) / num(({ const Value t37638 = get(get(L3_18630->v, NM(1035), SITE(24067)), NM(58), SITE(24068)); truthy(t37638) ? t37638 : Value(1.0); }))); }))}; call(G.mix3_223, undefined, t37637, uint32_t(3)); }))); (t37640 * num(get(SOFT8_18633->v, NM(32), SITE(24069)))); })), lengthOf(cells3_20363, SITE(24070))}; call(G.each_359, undefined, t37636, uint32_t(2)); }); Value long5_20368 = ({ const Value t37641[] = {Value(dy_20366), Value(4.0), Value(22.0)}; call(G.ease_225, undefined, t37641, uint32_t(3)); }); Value col_20369 = ({ const Value t37642[] = {G.BLACK7_1705, get(L3_18630->v, NM(78), SITE(24071)), Value((0.35 * num(long5_20368)))}; call(G.mixc2_1629, undefined, t37642, uint32_t(3)); });
if (less(long5_20368, Value(0.0), 1)) {
{
Value g_20373 = ({ const Value t37643 = c2_18573->v; ({ const Value t37644[] = {Value(0.0), Value(y_20353), Value(0.0), Value((y_20353 + dy_20366))}; invoke(t37643, NM(265), SITE(24072), t37644, uint32_t(4)); }); });
(void)({ const Value t37645 = g_20373; ({ const Value t37646[] = {Value(0.0), ({ const Value t37647[] = {col_20369, A4_20367}; call(G.css2_1628, undefined, t37647, uint32_t(2)); })}; invoke(t37645, NM(43), SITE(24073), t37646, uint32_t(2)); }); });
(void)({ const Value t37648 = g_20373; ({ const Value t37649[] = {Value(0.55), ({ const Value t37650[] = {col_20369, Value((num(A4_20367) * (1.0 - (0.35 * num(long5_20368)))))}; call(G.css2_1628, undefined, t37650, uint32_t(2)); })}; invoke(t37648, NM(43), SITE(24074), t37649, uint32_t(2)); }); });
(void)({ const Value t37651 = g_20373; ({ const Value t37652[] = {Value(1.0), ({ const Value t37653[] = {col_20369, Value((num(A4_20367) * (1.0 - (0.8 * num(long5_20368)))))}; call(G.css2_1628, undefined, t37653, uint32_t(2)); })}; invoke(t37651, NM(43), SITE(24075), t37652, uint32_t(2)); }); });
(void)({ const Value t37654 = g_20373; set(c2_18573->v, NM(25), t37654, SITE(24076)); t37654; });
}
} else {
(void)({ Value t37657 = c2_18573->v; ({ const Value t37656 = ({ const Value t37655[] = {G.BLACK7_1705, A4_20367}; call(G.css2_1628, undefined, t37655, uint32_t(2)); }); set(t37657, NM(25), t37656, SITE(24077)); t37656; }); });
}
(void)({ const Value t37658 = c2_18573->v; invoke(t37658, NM(159), SITE(24078), nullptr, uint32_t(0)); });
(void)({ const Value t37659 = p_20365; ({ const Value t37660[] = {Value(function(w2174, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2))}; invoke(t37659, NM(21), SITE(24079), t37660, uint32_t(1)); }); });
(void)({ const Value t37661 = c2_18573->v; invoke(t37661, NM(164), SITE(24080), nullptr, uint32_t(0)); });
(void)({ const Value t37662 = c2_18573->v; invoke(t37662, NM(161), SITE(24081), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t37666 = c2_18573->v; ({ const Value t37665 = ({ const Value t37663[] = {G.BLACK7_1705, ({ const Value t37664[] = {Value((0.3 + (0.16 * num(get(L3_18630->v, NM(262), SITE(24082)))))), Value(6.0)}; call(G.each_359, undefined, t37664, uint32_t(2)); })}; call(G.css2_1628, undefined, t37663, uint32_t(2)); }); set(t37666, NM(25), t37665, SITE(24083)); t37665; }); });
{ double e_20376 = 0.0;
for (; (e_20376 < 6.0); (e_20376 = (e_20376 + 1.0))) {
{
double k2_20377 = ({ double t37668 = ((e_20376 - 2.5) / 2.5); (t37668 * (1.0 - ((0.85 * bareAir_20358) * num(get(L3_18630->v, NM(282), SITE(24084)))))); });
(void)({ const Value t37669 = c2_18573->v; invoke(t37669, NM(159), SITE(24085), nullptr, uint32_t(0)); });
(void)({ const Value t37670 = c2_18573->v; ({ const Value t37671[] = {add(x_20352, Value((W8_20354 * 0.02))), Value((y_20353 + 1.0)), Value((W8_20354 * (0.49 + (0.055 * k2_20377)))), Value(((Jmax(1.6, (m3_20357 * 0.2)) * (1.0 + (0.75 * k2_20377))) + 0.3)), Value(0.0), Value(0.0), Value(G.TAU33_1691)}; invoke(t37670, NM(160), SITE(24086), t37671, uint32_t(7)); }); });
(void)({ const Value t37672 = c2_18573->v; invoke(t37672, NM(161), SITE(24087), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 58927
Value w2214(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_18575 = c.fn->held_()[1]; const Value q2_20504 = c.fn->held_()[2]; const Value A4_20654 = c.fn->held_()[3]; const Value B13_20655 = c.fn->held_()[4]; Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_20521 = num(c.fn->held_()[6]); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_20522 = num(c.fn->held_()[8]); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_20688 = c[0]; Value i_20689 = c[1]; 
return ({ const Value t38505 = c2_18573->v; const Value t38506 = element(t38505, (truthy(({ const Value t38507 = i_20689; !truthy(t38507) ? t38507 : Value((f2210(X_20688, world_18575, q2_20504, A4_20654, B13_20655) > 0.0)); })) ? TX(102) : TX(103))); ({ Arr* t38508 = array(1); spread(t38508, f2211(X_20688, Value(f2210(X_20688, world_18575, q2_20504, A4_20654, B13_20655)), PX_18609, z_20521, PY_18610, m3_20522, carX_18604, s2_18596, f3_18594, dz_18586, world_18575, yh_18606, H0_18603)); const Value t38508r = call(t38506, t38505, t38508->a, uint32_t(t38508->n)); keep(t38508); t38508r; }); });
}
// function 55841
Value w2297(const Call& c) { Globals& G = *now_; (void)c;   const Value z_20941 = c.fn->held_()[0]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_20940 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_18575 = c.fn->held_()[3];  Value X_21029 = c[0]; 
return (less(z_20941, Value(80.0), 1) ? ({ const Value t38881 = land_18591->v; ({ const Value t38882[] = {X_21029, ({ Value t38883 = G.Z3_1696; element(t38883, add(n3_20940->v, Value(1.0))); })}; invoke(t38881, NM(53), SITE(24800), t38882, uint32_t(2)); }); }) : ({ const Value t38884[] = {({ const Value t38885 = land_18591->v; ({ const Value t38886[] = {X_21029, Value(53.0)}; invoke(t38885, NM(53), SITE(24801), t38886, uint32_t(2)); }); }), ({ const Value t38887 = world_18575; ({ const Value t38888[] = {X_21029}; invoke(t38887, NM(40), SITE(24802), t38888, uint32_t(1)); }); }), Value(0.5)}; call(G.mix3_223, undefined, t38884, uint32_t(3)); }));
}
// function 59092
Value w2342(const Call& c) { (void)c;   const Value c2_21229 = c.fn->held_()[0]; const Value x_21233 = c.fn->held_()[1]; const double a2_21238 = num(c.fn->held_()[2]); const Value b_21239 = c.fn->held_()[3]; const Value w_21235 = c.fn->held_()[4]; const double base10_21254 = num(c.fn->held_()[5]); Box* lo_21249 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double span7_21253 = num(c.fn->held_()[7]); const Value h4_21236 = c.fn->held_()[8]; const Value air_21251 = c.fn->held_()[9];  Value q2_21290 = c[0]; Value i_21291 = c[1]; 
return ({ const Value t39329 = c2_21229; const Value t39330 = element(t39329, (truthy(i_21291) ? TX(102) : TX(103))); ({ const Value t39331[] = {f2338(element(q2_21290, 0.0), x_21233, a2_21238, b_21239, w_21235), Value(f2339(element(q2_21290, 1.0), base10_21254, lo_21249, span7_21253, h4_21236, air_21251))}; call(t39330, t39329, t39331, uint32_t(2)); }); });
}
// function 60256
Value w2364(const Call& c) { (void)c;     Value p_21382 = c[0]; 
return element(p_21382, 0.0);
}
// h4 60298
Value f2369(double n3_21413, Value i_21364, Box* j_21401) { Globals& G = *now_; 
return ({ const Value t39586[] = {get(i_21364, NM(106), SITE(25340)), j_21401->v, Value(n3_21413)}; call(G.hash_226, undefined, t39586, uint32_t(3)); });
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
// X 67153
Value f2555(Value l_22689, Value x_22683, double d_22685, double y_22684) { 
return ({ const Value t42204 = l_22689; ({ const Value t42205[] = {Value(function(w2556, "", 1, {x_22683, Value(d_22685), Value(y_22684)}, 2))}; invoke(t42204, NM(16), SITE(26939), t42205, uint32_t(1)); }); });
}
// function 72783
Value w2700(const Call& c) { (void)c;   const double X_23706 = num(c.fn->held_()[0]);  Value q2_23710 = c[0]; 
return Value(((equal(get(q2_23710, NM(56), SITE(28318)), TX(52)) && less(Value(X_23706), add(get(q2_23710, NM(77), SITE(28319)), Value(30.0)), 1)) && (X_23706 < (num(get(q2_23710, NM(75), SITE(28320))) - 40.0))));
}
// function 77309
Value w2843(const Call& c) { (void)c;   const Value world_24976 = c.fn->held_()[0]; const Value K_24963 = c.fn->held_()[1];  Value q2_24992 = c[0]; 
return Value((less(f2842(q2_24992, world_24976, K_24963), Value(6000.0), 0) ? 1.0 : 0.0));
}
// roofAt 87546
double f3023(Value h4_26643, Value X_26644, Value z_26645, Value sd_26646) { Globals& G = *now_; 
double rag_26647 = ({ double t50850 = (6.0 + (num(z_26645) * 0.035)); (t50850 * num(({ const Value t50847[] = {sd_26646, Value(7010.0), Value(({ double t50849 = ({ double t50848 = Jmod(num(get(h4_26643, NM(106), SITE(31972))), 97.0); (t50848 + (num(z_26645) / 60.0)); }); (t50849 + (num(X_26644) / (30.0 + (num(z_26645) * 0.12)))); }))}; call(G.noise_227, undefined, t50847, uint32_t(3)); }))); }); double d_26648 = ({ double t50855 = ((({ double t50851 = (num(X_26644) - num(get(h4_26643, NM(95), SITE(31973)))); Jmin(t50851, (num(get(h4_26643, NM(96), SITE(31974))) - num(X_26644))); }) + rag_26647) - 4.0); (t50855 - (less(z_26645, Value(40.0), 1) ? ({ double t50854 = (num(z_26645) * 0.05); (t50854 * (0.5 + (0.5 * num(({ const Value t50852[] = {sd_26646, Value(7011.0), Value(({ double t50853 = Jmod(num(get(h4_26643, NM(106), SITE(31975))), 89.0); (t50853 + (num(z_26645) / 90.0)); }))}; call(G.noise_227, undefined, t50852, uint32_t(3)); }))))); }) : 0.0)); });
if ((d_26648 <= 0.0)) {
return (-9.0);
}
double side7_26649 = (1.0 - std::exp(((-d_26648) / (equal(get(h4_26643, NM(56), SITE(31976)), TX(2107)) ? 46.0 : 62.0)))); double u_26650 = (num(z_26645) / num(get(h4_26643, NM(127), SITE(31977)))); double arch4_26651 = (equal(get(h4_26643, NM(56), SITE(31978)), TX(2107)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_26650) * u_26650)))) : (1.0 - ((0.28 * u_26650) * u_26650))); double rough_26652 = ({ double t50860 = (1.0 + ({ double t50857 = (equal(get(h4_26643, NM(56), SITE(31979)), TX(2107)) ? 0.1 : 0.055); (t50857 * num(({ const Value t50856[] = {sd_26646, Value(7012.0), add(Value((num(X_26644) / (24.0 + (num(z_26645) * 0.1)))), z_26645)}; call(G.noise_227, undefined, t50856, uint32_t(3)); }))); })); (t50860 + (0.05 * num(({ const Value t50858[] = {sd_26646, Value(7013.0), Value(({ double t50859 = (num(X_26644) / (7.0 + (num(z_26645) * 0.03))); (t50859 + (num(z_26645) * 3.0)); }))}; call(G.noise_227, undefined, t50858, uint32_t(3)); })))); });
return Jmax((-9.0), (5.0 + ((((num(get(h4_26643, NM(428), SITE(31980))) * arch4_26651) * side7_26649) - 4.0) * rough_26652)));
}
// fig 88801
Value w3032(const Call& c) { (void)c;   const Value K_26690 = c.fn->held_()[0]; const double z_26695 = num(c.fn->held_()[1]); const Value Q2_26691 = c.fn->held_()[2]; const Value i_26697 = c.fn->held_()[3];  Value k_26714 = c[0]; Value x_26715 = c[1]; Value y_26716 = c[2]; Value t50968 = c[3]; if (t50968.undef()) t50968 = Value(object()); Value o_26717 = t50968; 
return f3070(K_26690, null, Value(z_26695), ({ Obj* t50969 = object(4); copyInto(t50969, f3067(Value(f3028(k_26714, Q2_26691, i_26697)))); copyInto(t50969, o_26717); t50969->put(NM(49), Value(Jmod(f3028(k_26714, Q2_26691, i_26697), 97.0))); t50969->put(NM(53), listed({x_26715, y_26716})); Value{t50969}; }), MISSING);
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
// r 89970
Value f3164(double n3_27520, Value Q2_27500, double z_27513, Box* i_27516) { Globals& G = *now_; 
return ({ const Value t52913[] = {get(Q2_27500, NM(106), SITE(33223)), Value((7120.0 + n3_27520)), Value(z_27513), i_27516->v}; call(G.hash_226, undefined, t52913, uint32_t(4)); });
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
// function 95019
Value w3435(const Call& c) { (void)c;   const Value c2_29566 = c.fn->held_()[0];   
return ({ const Value t57398 = c2_29566; invoke(t57398, NM(161), SITE(36059), nullptr, uint32_t(0)); });
}
// r 95536
Value f3482(double n3_29956, Value s2_29945) { Globals& G = *now_; 
return ({ const Value t58356[] = {s2_29945, Value(n3_29956), Value(39.0)}; call(G.hash_226, undefined, t58356, uint32_t(3)); });
}
// function 95560
Value w3490(const Call& c) { (void)c;     Value v_29980 = c[0]; 
return Value((num(v_29980) * 0.8));
}
// function 96145
Value w3552(const Call& c) { (void)c;   const double x_30383 = num(c.fn->held_()[0]); const double w_30384 = num(c.fn->held_()[1]); const double h4_30388 = num(c.fn->held_()[2]);  Value u_30396 = c[0]; 
return listed({listed({Value((x_30383 + (num(u_30396) * w_30384))), Value(0.4)}), listed({Value((x_30383 + (num(u_30396) * w_30384))), Value((0.4 + h4_30388))})});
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
// function 98056
Value w3630(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31042 = c.fn->held_()[0];  Value X_31049 = c[0]; 
return ({ const Value t61449[] = {K_31042, X_31049}; call(G.deckAt2_3103, undefined, t61449, uint32_t(2)); });
}
// pool4 101974
double f3737(Value s2_31937, Value t_31890) { Globals& G = *now_; 
return (0.74 + (0.3 * std::cos(((({ double t63274 = (num(s2_31937) - num(get(t_31890, NM(77), SITE(38838)))); (t63274 / G.LAMPS2_299); }) * 2.0) * M_PI))));
}
// wx 101982
double f3742(Value s2_31947, Value t_31890, Value K_31894) { 
return ({ double t63278 = Jmod((num(s2_31947) - num(get(t_31890, NM(77), SITE(38842)))), 3600.0); (t63278 + (truthy(get(K_31894, NM(65), SITE(38843))) ? 10000.0 : 1.0)); });
}
// css12 102502
Value f3802(Value v_32502, Value tone3_32463) { 
const Value t63726 = listOf(({ const Value t63725[] = {v_32502}; call(tone3_32463, undefined, t63725, uint32_t(1)); })); Value r_32503 = element(t63726, 0.0); Value g_32504 = element(t63726, 1.0); Value b_32505 = element(t63726, 2.0);
return glue({TX(2404), Value(double(i32(num(r_32503)) | i32(0.0))), TX(1), Value(double(i32(num(g_32504)) | i32(0.0))), TX(1), Value(double(i32(num(b_32505)) | i32(0.0))), TX(21)});
}
// each4 104690
Value f3827(double d_32674, double e_32675, Value fn_32676, Value a2_32657, Value b_32658) { 
{ Box* i_32677 = box(Value((std::floor((num(a2_32657) / d_32674)) - 1.0)));
for (bool t64022 = false;; t64022 = true) { if (t64022) { i_32677 = box(i_32677->v); (i_32677->v = Value((num(i_32677->v) + 1.0)));
 } if (!less(Value((num(i_32677->v) * d_32674)), b_32658, 0)) break;
(void)({ const Value t64023[] = {i_32677->v, Value((num(i_32677->v) * d_32674)), Value(function(w3828, "", 0, {Value(reinterpret_cast<uint64_t>(i_32677), 0), Value(e_32675)}, 2))}; call(fn_32676, undefined, t64023, uint32_t(3)); });
} }
return undefined;
}
// tape2 104882
Value f3861(double x_32886, double w_32887, double n3_32888, Value L3_32661, Value R3_32662, Value out10_32660) { 
{ double i_32889 = 0.0;
for (; (i_32889 < 24.0); (i_32889 = (i_32889 + 1.0))) {
{ double j_32890 = 0.0;
for (; (j_32890 < n3_32888); (j_32890 = (j_32890 + 1.0))) {
{
Value o_32891 = add(L3_32661, Value((({ double t64242 = (num(R3_32662) - num(L3_32661)); (t64242 * i_32889); }) / 24.0))); Value e_32892 = add(L3_32661, Value((({ double t64243 = (num(R3_32662) - num(L3_32661)); (t64243 * (i_32889 + 1.0)); }) / 24.0))); double u_32893 = (x_32886 + (j_32890 * w_32887));
(void)({ const Value t64244 = out10_32660; ({ const Value t64245[] = {made(SHAPE(582), {listed({listed({Value(u_32893), o_32891}), listed({Value((u_32893 + w_32887)), o_32891}), listed({Value((u_32893 + w_32887)), e_32892}), listed({Value(u_32893), e_32892})}), (truthy(double(i32(({ double t64246 = i_32889; (t64246 + j_32890); })) & i32(1.0))) ? listed({Value(214.0), Value(172.0), Value(44.0)}) : listed({Value(34.0), Value(34.0), Value(36.0)}))})}; invoke(t64244, NM(2), SITE(39273), t64245, uint32_t(1)); }); });
}
} }
} }
return undefined;
}
// function 107105
Value w3929(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_33430 = c.fn->held_()[0];  Value s3_33441 = c[0]; 
return Value(((((((!truthy(get(s3_33441, NM(249), SITE(40028))) && ({ Value t65370 = get(s3_33441, NM(13), SITE(40029)); less(t65370, Value((0.3 * num(get(s3_33441, NM(450), SITE(40030))))), 0); })) && ({ Value t65372 = ({ const Value t65371[] = {get(s3_33441, NM(222), SITE(40031)), get(s3_33441, NM(223), SITE(40032)), get(q2_33430, NM(222), SITE(40033)), get(q2_33430, NM(223), SITE(40034))}; call(G.cross3_3413, undefined, t65371, uint32_t(4)); }); less(t65372, Value((0.92 * num(get(s3_33441, NM(4), SITE(40035))))), 1); })) && ({ Value t65373 = get(q2_33430, NM(225), SITE(40036)); less(t65373, Value((num(get(s3_33441, NM(225), SITE(40037))) - 0.2)), 1); })) && ({ Value t65374 = get(q2_33430, NM(225), SITE(40038)); less(t65374, add(get(s3_33441, NM(225), SITE(40039)), Value(1.6)), 0); })) && ({ Value t65375 = get(q2_33430, NM(222), SITE(40040)); less(t65375, Value((num(get(s3_33441, NM(222), SITE(40041))) - 2.5)), 1); })) && ({ Value t65376 = get(q2_33430, NM(223), SITE(40042)); less(t65376, add(get(s3_33441, NM(223), SITE(40043)), Value(2.5)), 0); })));
}
// function 107603
Value w3983(const Call& c) { (void)c;     Value v_33725 = c[0]; 
return Value((Jround((num(v_33725) * 20.0)) / 20.0));
}
// function 107794
Value w4029(const Call& c) { (void)c;   Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_33601 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double o_33930 = num(c.fn->held_()[2]);  Value q2_33959 = c[0]; 
return listed({element(q2_33959, 0.0), element(q2_33959, 1.0), add(add(B12_33600->v, D9_33601->v), Value(o_33930))});
}
// foot8 109482
Value f4175(Value g_34814, Value S37_34780, Value low9_34810, double a2_34767, Value b_34768, Value sc_34762, Value s2_34806, Value S03_34766, Value cache2_34769, Value out10_34764) { Globals& G = *now_; 
if (truthy(({ const bool t68006 = less(element(g_34814, 1.0), Value(13.0), 0); t68006 ? Value(t68006) : get(S37_34780, NM(249), SITE(42071)); }))) {
return Value(0.0);
}
Value k_34815 = ({ double t68007 = (num(element(g_34814, 0.0)) * 100.0); add(Value(t68007), element(g_34814, 1.0)); });
Value v_34816 = ({ const Value t68008 = low9_34810; ({ const Value t68009[] = {k_34815}; invoke(t68008, NM(176), SITE(42072), t68009, uint32_t(1)); }); });
if (({ Value t68010 = v_34816; equal(t68010, ({ 0.0; undefined; })); })) {
{
Value X_34817 = ({ const Value t68011[] = {element(g_34814, 0.0), Value(a2_34767), Value((num(b_34768) - 0.01))}; call(G.clamp4_222, undefined, t68011, uint32_t(3)); }); Value p_34818 = f4187(X_34817, cache2_34769, sc_34762, S03_34766, out10_34764);
(void)({ const Value t68012 = low9_34810; ({ const Value t68013[] = {k_34815, (v_34816 = Value(({ Value t68016 = ({ const Value t68014 = sc_34762; ({ const Value t68015[] = {p_34818, s2_34806, Value(std::fabs(num(f4174(element(g_34814, 1.0), s2_34806)))), add(S03_34766, X_34817)}; invoke(t68014, NM(1166), SITE(42073), t68015, uint32_t(4)); }); }); (num(t68016) - num(get(p_34818, NM(200), SITE(42074)))); })))}; invoke(t68012, NM(179), SITE(42075), t68013, uint32_t(2)); }); });
}
}
return v_34816;
}
// disc 109585
Value f4181(double X_34845, Value o_34846, Value y_34847, double r_34848, Value c2_34849, Value L3_34763, Value out10_34764, Value cache2_34769, Value sc_34762, Value S03_34766) { 
{ double i_34850 = 0.0;
for (; (i_34850 < 6.0); (i_34850 = (i_34850 + 1.0))) {
{
double t_34851 = ((i_34850 * M_PI) / 3.0); double u_34852 = (t_34851 + (M_PI / 3.0));
(void)({ const Value t68040 = L3_34763; ({ const Value t68041[] = {f4182(t_34851, 1.0, X_34845, o_34846, r_34848, y_34847, out10_34764, cache2_34769, sc_34762, S03_34766), f4182(u_34852, 1.0, X_34845, o_34846, r_34848, y_34847, out10_34764, cache2_34769, sc_34762, S03_34766), f4182(u_34852, 0.02, X_34845, o_34846, r_34848, y_34847, out10_34764, cache2_34769, sc_34762, S03_34766), f4182(t_34851, 0.02, X_34845, o_34846, r_34848, y_34847, out10_34764, cache2_34769, sc_34762, S03_34766), c2_34849, Value(2.0)}; invoke(t68040, NM(1626), SITE(42095), t68041, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 110132
Value w4266(const Call& c) { (void)c;   const Value near13_35410 = c.fn->held_()[0]; const Value hh_35409 = c.fn->held_()[1]; const double H6_35393 = num(c.fn->held_()[2]); const Value a0_35405 = c.fn->held_()[3]; const Value b0_35406 = c.fn->held_()[4];  Value p_35431 = c[0]; 
return Value((f4259(p_35431, hh_35409, H6_35393, a0_35405, b0_35406) - 0.3));
}
// q2 110280
Value f4302(Value p_35641, Value z_35642, Value at14_35571, Value sc_35568) { 
return ({ const Value t69140[] = {p_35641, Value((30.0 - num(z_35642))), f4300(p_35641, sc_35568)}; call(at14_35571, undefined, t69140, uint32_t(3)); });
}
// function 110344
Value w4311(const Call& c) { (void)c;     Value v_35714 = c[0]; 
return Value((num(v_35714) * 0.95));
}
// W8 113320
Value f4425(Value y_36379, Value E2_36100) { Globals& G = *now_; 
Value s2_36380 = get(E2_36100, NM(1791), SITE(43709));
if (less(y_36379, element(element(s2_36380, 0.0), 1.0), 2)) {
return element(element(s2_36380, 0.0), 0.0);
}
{ double i_36381 = 1.0;
for (; ({ double t70648 = i_36381; less(Value(t70648), lengthOf(s2_36380, SITE(43710)), 0); }); (i_36381 = (i_36381 + 1.0))) {
if (less(y_36379, element(element(s2_36380, i_36381), 1.0), 2)) {
return ({ const Value t70649[] = {element(element(s2_36380, (i_36381 - 1.0)), 0.0), element(element(s2_36380, i_36381), 0.0), Value(({ double t70651 = (num(y_36379) - num(element(element(s2_36380, (i_36381 - 1.0)), 1.0))); (t70651 / Jmax(0.01, ({ Value t70650 = element(element(s2_36380, i_36381), 1.0); (num(t70650) - num(element(element(s2_36380, (i_36381 - 1.0)), 1.0))); }))); }))}; call(G.mix3_223, undefined, t70649, uint32_t(3)); });
}
} }
return Value(0.0);
}
Value w4425(const Call& c) { (void)c; const Value E2_36100 = c.fn->held_()[0]; return Value(f4425(c[0], E2_36100)); }
// function 113748
Value w4523(const Call& c) { (void)c;   const Value rod2_36375 = c.fn->held_()[0];   
return rod2_36375;
}
// function 113785
Value w4531(const Call& c) { (void)c;   const Value m4_36968 = c.fn->held_()[0]; const Value rim4_36957 = c.fn->held_()[1]; const Value L3_36969 = c.fn->held_()[2]; const Value s2_36967 = c.fn->held_()[3];  const Value t71095 = listOf(c[0]); Value a2_36981 = element(t71095, 0.0); Value b_36982 = element(t71095, 1.0); 
return f4529(({ Arr* t71096 = array(2); spread(t71096, element(L3_36969, b_36982)); t71096->push(a2_36981); const Value t71096r = call(rim4_36957, undefined, t71096->a, uint32_t(t71096->n)); keep(t71096); t71096r; }), s2_36967);
}
// function 113788
Value w4533(const Call& c) { (void)c;   const Value s2_36967 = c.fn->held_()[0]; const Value M_2_36951 = c.fn->held_()[1]; const double S37_36106 = num(c.fn->held_()[2]); const double TT_36108 = num(c.fn->held_()[3]);  Value p_36986 = c[0]; 
return listed({Value(((6.0 + (({ double t71099 = ({ double t71098 = (num(element(p_36986, 0.0)) * num(s2_36967)); (t71098 - num(get(M_2_36951, NM(7), SITE(43899)))); }); (t71099 / num(get(M_2_36951, NM(4), SITE(43900)))); }) * 6.0)) / S37_36106)), Value((((S37_36106 - 6.0) - (({ double t71101 = ({ Value t71100 = element(p_36986, 1.0); (num(t71100) - num(get(M_2_36951, NM(8), SITE(43901)))); }); (t71101 / num(get(M_2_36951, NM(182), SITE(43902)))); }) * 6.0)) / TT_36108))});
}
// function 113968
Value w4557(const Call& c) { (void)c;   const Value r_37093 = c.fn->held_()[0];  Value q2_37100 = c[0]; 
return ({ Arr* t71222 = array(2); spread(t71222, q2_37100); t71222->push(add(r_37093, Value(1.0))); Value{t71222}; });
}
// digs 116373
Value f4598(Value P14_37253, double back5_37254) { Globals& G = *now_; 
{
Value t_37258 = ({ const Value t71759[] = {Value(60.0), Value(116.0), Value(108.0), Value(192.0), Value(9.0)}; call(G.bx_3628, undefined, t71759, uint32_t(5)); });
(void)({ const Value t71760 = P14_37253; ({ const Value t71761[] = {t_37258, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t71760, NM(96), SITE(44204), t71761, uint32_t(2)); }); });
{ double y_37259 = 122.0;
for (; (y_37259 < 190.0); (void)(y_37259 = (y_37259 + 10.0))) {
(void)({ const Value t71763 = P14_37253; ({ const Value t71764[] = {glue({TX(2536), Value(y_37259), TX(2537), Value(y_37259)}), Value(2.4), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t71763, NM(1805), SITE(44205), t71764, uint32_t(4)); }); });
} }
}
(void)({ const Value t71765 = P14_37253; ({ const Value t71766[] = {({ const Value t71767[] = {Value((-60.0)), Value(140.0), Value(60.0), Value(180.0)}; call(G.bx_3628, undefined, t71767, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t71765, NM(181), SITE(44206), t71766, uint32_t(2)); }); });
(void)({ const Value t71768 = P14_37253; ({ const Value t71769[] = {({ const Value t71770[] = {Value((-44.0)), Value(176.0), Value(44.0), Value(200.0)}; call(G.bx_3628, undefined, t71770, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t71768, NM(181), SITE(44207), t71769, uint32_t(2)); }); });
Value b_37255 = (truthy(back5_37254) ? ({ const Value t71771[] = {Value((-112.0)), Value(196.0), Value(112.0), Value(262.0), Value(14.0)}; call(G.bx_3628, undefined, t71771, uint32_t(5)); }) : ({ const Value t71772[] = {Value((-104.0)), Value(196.0), Value(104.0), Value(244.0), Value(6.0)}; call(G.bx_3628, undefined, t71772, uint32_t(5)); }));
(void)({ const Value t71773 = P14_37253; ({ const Value t71774[] = {b_37255, TX(1446)}; invoke(t71773, NM(181), SITE(44208), t71774, uint32_t(2)); }); });
(void)({ const Value t71775 = P14_37253; ({ const Value t71776[] = {b_37255, Value(196.0), Value(262.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t71775, NM(236), SITE(44209), t71776, uint32_t(4)); }); });
(void)({ const Value t71777 = P14_37253; ({ const Value t71778[] = {b_37255, Value(0.7), TX(2505), Value(0.7)}; invoke(t71777, NM(183), SITE(44210), t71778, uint32_t(4)); }); });
double x_37256 = (truthy(back5_37254) ? (-1.0) : 1.0); Value c2_37257 = ({ const Value t71779[] = {Value(Jmin((x_37256 * 16.0), (x_37256 * 92.0))), Value(236.0), Value(Jmax((x_37256 * 16.0), (x_37256 * 92.0))), Value(292.0), Value(8.0)}; call(G.bx_3628, undefined, t71779, uint32_t(5)); });
(void)({ const Value t71780 = P14_37253; ({ const Value t71781[] = {c2_37257, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t71780, NM(181), SITE(44211), t71781, uint32_t(2)); }); });
(void)({ const Value t71782[] = {P14_37253, ({ const Value t71783[] = {Value(Jmin((x_37256 * 22.0), (x_37256 * 86.0))), Value(242.0), Value(Jmax((x_37256 * 22.0), (x_37256 * 86.0))), Value(286.0), Value(6.0)}; call(G.bx_3628, undefined, t71783, uint32_t(5)); }), Value(242.0), Value(286.0), Value(1.4)}; call(G.one6_3671, undefined, t71782, uint32_t(5)); });
if (truthy(back5_37254)) {
{
(void)({ const Value t71784[] = {P14_37253, Value(24.0), Value(92.0), Value(212.0), Value(246.0), Value(6.0)}; call(G.vents2_3691, undefined, t71784, uint32_t(6)); });
(void)({ const Value t71785 = P14_37253; ({ const Value t71786[] = {({ const Value t71787[] = {Value((-90.0)), Value(210.0), Value(4.0), Value(216.0), Value(1.0)}; call(G.bx_3628, undefined, t71787, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(0.8)}; invoke(t71785, NM(181), SITE(44212), t71786, uint32_t(3)); }); });
}
} else {
{
Value a2_37260 = TX(2538);
(void)({ const Value t71788 = P14_37253; ({ const Value t71789[] = {a2_37260, TX(1446)}; invoke(t71788, NM(181), SITE(44213), t71789, uint32_t(2)); }); });
(void)({ const Value t71790 = P14_37253; ({ const Value t71791[] = {a2_37260, Value(196.0), Value(346.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t71790, NM(236), SITE(44214), t71791, uint32_t(4)); }); });
(void)({ const Value t71792 = P14_37253; ({ const Value t71793[] = {a2_37260, Value(0.6), TX(2505), Value(0.6)}; invoke(t71792, NM(183), SITE(44215), t71793, uint32_t(4)); }); });
(void)({ const Value t71794 = P14_37253; ({ const Value t71795[] = {TX(2539), Value(5.0), TX(2531), Value(1.0)}; invoke(t71794, NM(183), SITE(44216), t71795, uint32_t(4)); }); });
Value k_37261 = ({ const Value t71796[] = {listed({Value((-60.0)), Value(118.0), Value(3.0)}), listed({Value(44.0), Value(118.0), Value(3.0)}), listed({Value(50.0), Value(176.0), Value(8.0)}), listed({Value((-66.0)), Value(176.0), Value(8.0)})}; call(G.pp_3627, undefined, t71796, uint32_t(4)); });
(void)({ const Value t71797 = P14_37253; ({ const Value t71798[] = {k_37261, listed({Value(92.0), Value(84.0), Value(70.0)})}; invoke(t71797, NM(181), SITE(44217), t71798, uint32_t(2)); }); });
(void)({ const Value t71799 = P14_37253; ({ const Value t71800[] = {k_37261, Value(118.0), Value(176.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.08)})})}; invoke(t71799, NM(236), SITE(44218), t71800, uint32_t(4)); }); });
{ double i_37262 = 0.0;
for (; (i_37262 < 5.0); (i_37262 = (i_37262 + 1.0))) {
(void)({ const Value t71802 = P14_37253; ({ const Value t71803[] = {({ const Value t71804[] = {listed({Value(((-58.0) + (i_37262 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-46.0) + (i_37262 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-49.0) + (i_37262 * 22.0))), Value(106.0), Value(1.0)}), listed({Value(((-55.0) + (i_37262 * 22.0))), Value(106.0), Value(1.0)})}; call(G.pp_3627, undefined, t71804, uint32_t(4)); }), TX(2531)}; invoke(t71802, NM(181), SITE(44219), t71803, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// function 132126
Value w4650(const Call& c) { Globals& G = *now_; (void)c;   const Value w_37548 = c.fn->held_()[0];  Value h4_37558 = c[0]; 
return listed({add(get(h4_37558, NM(95), SITE(44583)), Value(20.0)), Value((num(get(h4_37558, NM(96), SITE(44584))) - 20.0)), Value((equal(get(h4_37558, NM(56), SITE(44586)), TX(2107)) ? 0.7 : (equal(get(h4_37558, NM(56), SITE(44585)), TX(181)) ? 1.6 : 3.0))), get(({ const Value t72567[] = {w_37548, h4_37558, Value((-1.0))}; call(G.linesOf_3398, undefined, t72567, uint32_t(3)); }), NM(1612), SITE(44587))});
}
// roof3 136589
Value f4692(Value P14_37824, Value i_37825, double room8_37826, Value side7_37827) { 
double e_37828 = 47.4; double s2_37829 = (equal(side7_37827, TX(9)) ? 1.0 : (-1.0)); double y_37830 = (e_37828 + 2.6);
if ((room8_37826 < (e_37828 - 1.0))) {
return undefined;
}

(void)({ const Value t73080 = P14_37824; ({ const Value t73081[] = {glue({TX(2604), Value((e_37828 - 0.5)), TX(2605), Value((e_37828 + 0.4)), TX(2606), Value((e_37828 + 0.6)), TX(2607), Value((e_37828 + 0.6)), TX(2608), Value((e_37828 + 0.6)), TX(2609), Value((e_37828 + 0.4)), TX(2610), Value((e_37828 - 0.5)), TX(2503)}), Value((e_37828 - 1.0)), Value((e_37828 + 34.0)), listed({listed({Value(0.0), TX(2510)}), listed({Value(0.1), listed({Value(58.0), Value(60.0), Value(62.0)})}), listed({Value(0.6), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(1.0), listed({Value(20.0), Value(21.0), Value(22.0)})})})}; invoke(t73080, NM(236), SITE(44981), t73081, uint32_t(4)); }); });
for (Walk t73082(listed({listed({Value(33.0), Value((-27.0))}), listed({Value((-39.0)), Value((-97.0))})})); t73082.next();) { const Value t73083 = listOf(t73082.now()); Value a2_37834 = element(t73083, 0.0); Value b_37835 = element(t73083, 1.0);
{
Value v_37836 = f4693(a2_37834, b_37835, s2_37829, y_37830);
(void)({ const Value t73084 = P14_37824; ({ const Value t73085[] = {v_37836, listed({Value(66.0), Value(68.0), Value(70.0)})}; invoke(t73084, NM(181), SITE(44982), t73085, uint32_t(2)); }); });
(void)({ const Value t73086 = P14_37824; ({ const Value t73087[] = {v_37836, Value(y_37830), Value((y_37830 + 14.0)), listed({listed({Value(0.0), TX(1424), Value(0.42)}), listed({Value(0.16), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.34)})})}; invoke(t73086, NM(236), SITE(44983), t73087, uint32_t(4)); }); });
(void)({ const Value t73088 = P14_37824; ({ const Value t73089[] = {v_37836, Value(0.5), TX(1424), Value(0.75)}; invoke(t73088, NM(183), SITE(44984), t73089, uint32_t(4)); }); });
(void)({ const Value t73090 = P14_37824; ({ const Value t73091[] = {glue({TX(1643), Value(((num(a2_37834) - 3.0) * s2_37829)), TX(1), Value((y_37830 + 1.5)), TX(2502), Value((num(add(b_37835, Value(3.0))) * s2_37829)), TX(1), Value((y_37830 + 1.5))}), Value(0.3), listed({Value(112.0), Value(115.0), Value(117.0)}), Value(0.4)}; invoke(t73090, NM(183), SITE(44985), t73091, uint32_t(4)); }); });
(void)({ const Value t73092 = P14_37824; ({ const Value t73093[] = {glue({TX(1643), Value(((num(a2_37834) - 6.0) * s2_37829)), TX(1), Value((y_37830 + 13.4)), TX(2502), Value((num(add(b_37835, Value(6.0))) * s2_37829)), TX(1), Value((y_37830 + 13.4))}), Value(0.9), TX(1424), Value(0.6)}; invoke(t73092, NM(183), SITE(44986), t73093, uint32_t(4)); }); });
}
}
return undefined;
}
// dim12 137179
Value f4698(Value c2_37861, Value k_37862) { 
return ({ const Value t73259 = c2_37861; ({ const Value t73260[] = {Value(function(w4699, "", 1, {k_37862}, 2))}; invoke(t73259, NM(16), SITE(45097), t73260, uint32_t(1)); }); });
}
// function 145982
Value w4794(const Call& c) { (void)c;   const Value said_38468 = c.fn->held_()[0];  Value b_38494 = c[0]; Value i_38495 = c[1]; 
return ({ Arr* t74431 = array(2); spread(t74431, b_38494); t74431->push(made(SHAPE(686), {element(said_38468, i_38495), Value(true)})); Value{t74431}; });
}
// function 151115
Value w4815(const Call& c) { (void)c;   Box* bodily_38625 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value b_38666 = c.fn->held_()[1]; Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_38681 = c[0]; 
return ({ const bool t74677 = f4875(x2_38681, FAULTS2_38567); t74677 ? Value(t74677) : ({ const Value t74676 = ({ const Value t74675 = get(b_38666, NM(638), SITE(46081)); !truthy(t74675) ? t74675 : Value(!truthy(f4864(b_38666))); }); !truthy(t74676) ? t74676 : Value(equal(get(element(FAULTS2_38567->v, get(x2_38681, NM(181), SITE(46082))), NM(1786), SITE(46083)), TX(51))); }); });
}
// function 152763
Value w4975(const Call& c) { (void)c;     Value y_39144 = c[0]; 
return get(y_39144, NM(638), SITE(47300));
}
// function 153647
Value w5067(const Call& c) { (void)c;   const Value what_39471 = c.fn->held_()[0];  Value x_39488 = c[0]; 
return Value(equal(get(x_39488, NM(181), SITE(48217)), what_39471));
}
// function 156651
Value w5252(const Call& c) { (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p2_40174 = c[0]; 
return ({ const Value t79582 = p2_40174; ({ const Value t79583[] = {Value(0.21), Value(0.62), Value(function(w5253, "", 1, {s2_40132}, 2)), Value((-0.035))}; invoke(t79582, NM(431), SITE(50672), t79583, uint32_t(4)); }); });
}
// function 156705
Value w5275(const Call& c) { (void)c;     Value p2_40203 = c[0]; 
(void)({ const Value t79655 = p2_40203; ({ const Value t79656[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t79655, NM(315), SITE(50714), t79656, uint32_t(3)); }); });
(void)({ const Value t79657 = p2_40203; ({ const Value t79658[] = {Value(0.32), Value(0.0), Value(function(w5276, "", 1, {}, 2))}; invoke(t79657, NM(431), SITE(50715), t79658, uint32_t(3)); }); });
return undefined;
}
// lying3 157545
Value f5324(Value id_40395, Value c2_40396, Value ACTS3_40397) { 
const Value t80068 = c2_40396; needObject(t80068); Value G16_40398 = get(t80068, NM(425), SITE(51008));
if (truthy(get(G16_40398, NM(1133), SITE(51009)))) {
return null;
}
Value who4_40399 = get(c2_40396, NM(909), SITE(51010));
if ((equal(id_40395, TX(2727)) || equal(id_40395, TX(2728)))) {
return (equal(get(G16_40398, NM(56), SITE(51011)), TX(1285)) ? f5331(c2_40396, id_40395) : f5325(c2_40396, id_40395));
}
if (truthy(({ const bool t80069 = equal(id_40395, TX(3930)); !t80069 ? Value(t80069) : ACTS3_40397; }))) {
return f5337(c2_40396, ACTS3_40397);
}
if (equal(id_40395, TX(3931))) {
return f5343(c2_40396);
}
if (truthy(({ const Value t80072 = ({ const Value t80071 = ({ const bool t80070 = !equal(get(G16_40398, NM(56), SITE(51012)), TX(1285)); !t80070 ? Value(t80070) : get(G16_40398, NM(2169), SITE(51013)); }); !truthy(t80071) ? t80071 : Value((equal(id_40395, TX(1110)) || equal(id_40395, TX(2742)))); }); !truthy(t80072) ? t80072 : ACTS3_40397; }))) {
return f5350(c2_40396, id_40395, ACTS3_40397);
}
return null;
}
// function 157563
Value w5327(const Call& c) { Globals& G = *now_; (void)c;   const Value X_40404 = c.fn->held_()[0]; const Value y_40413 = c.fn->held_()[1]; const double v_40412 = num(c.fn->held_()[2]); const double d_40405 = num(c.fn->held_()[3]); const Value G16_40402 = c.fn->held_()[4]; const Value show4_40414 = c.fn->held_()[5]; const Value x_40408 = c.fn->held_()[6]; const bool clu_40409 = truthy(c.fn->held_()[7]); const Value t_40411 = c.fn->held_()[8];  Value p_40418 = c[0]; 
(void)({ const Value t80092 = p_40418; ({ const Value t80093[] = {X_40404, Value(0.0), Value(function(w5328, "", 1, {y_40413, Value(v_40412)}, 2)), Value(0.0), Value((-d_40405)), Value(1.0)}; invoke(t80092, NM(431), SITE(51024), t80093, uint32_t(6)); }); });
(void)({ const Value t80094 = p_40418; ({ const Value t80095[] = {X_40404, y_40413, Value(function(w5329, "", 1, {G16_40402, Value(v_40412)}, 2)), Value(0.0), get(G16_40402, NM(2180), SITE(51025)), Value(1.0)}; invoke(t80094, NM(431), SITE(51026), t80095, uint32_t(6)); }); });
if (truthy(show4_40414)) {
(void)({ const Value t80096 = p_40418; ({ const Value t80097[] = {Value((num(x_40408) - (d_40405 * 0.5))), Value((G.LIE_4937 + 0.36)), Value(function(w5330, "", 1, {Value(clu_40409), t_40411}, 2)), Value((clu_40409 ? 0.0 : (0.1 * std::sin((num(t_40411) * 2.0))))), Value((clu_40409 ? 1.1 : 0.9))}; invoke(t80096, NM(431), SITE(51027), t80097, uint32_t(5)); }); });
}
return undefined;
}
// function 158220
Value w5406(const Call& c) { (void)c;     Value p3_40668 = c[0]; 
Value c2_40669 = TX(4068);
(void)({ const Value t80718 = p3_40668; ({ const Value t80719[] = {listed({listed({Value((-0.1)), Value(0.035)}), listed({Value(0.06), Value(0.035)})}), c2_40669, Value(0.014)}; invoke(t80718, NM(183), SITE(51328), t80719, uint32_t(3)); }); });
(void)({ const Value t80720 = p3_40668; ({ const Value t80721[] = {listed({listed({Value((-0.09)), Value((-0.02))}), listed({Value(0.05), Value((-0.02))})}), c2_40669, Value(0.012)}; invoke(t80720, NM(183), SITE(51329), t80721, uint32_t(3)); }); });
(void)({ const Value t80722 = p3_40668; ({ const Value t80723[] = {TX(4069), c2_40669, Value(0.0)}; invoke(t80722, NM(217), SITE(51330), t80723, uint32_t(3)); }); });
(void)({ const Value t80724 = p3_40668; ({ const Value t80725[] = {listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.18)), Value(0.04)})}), c2_40669, Value(0.014)}; invoke(t80724, NM(183), SITE(51331), t80725, uint32_t(3)); }); });
(void)({ const Value t80726 = p3_40668; ({ const Value t80727[] = {Value(0.085), Value(0.0), Value(0.005), Value(0.05), TX(4070), Value(0.0)}; invoke(t80726, NM(216), SITE(51332), t80727, uint32_t(6)); }); });
return undefined;
}
// function 158458
Value w5414(const Call& c) { Globals& G = *now_; (void)c;   const Value t_40695 = c.fn->held_()[0]; const Value s2_40694 = c.fn->held_()[1]; const Value r_40703 = c.fn->held_()[2];  Value p2_40704 = c[0]; 
return ({ const Value t80769 = p2_40704; ({ const Value t80770[] = {Value(0.0), Value((-0.004)), Value(function(w5415, "", 1, {t_40695, s2_40694}, 2)), ({ const Value t80771[] = {r_40703, Value((-0.3)), Value(0.3)}; call(G.clamp35_4946, undefined, t80771, uint32_t(3)); })}; invoke(t80769, NM(431), SITE(51380), t80770, uint32_t(4)); }); });
}
// plan7 159294
Value f5480(Value i_40940, Value wide4_40941, Value G16_40942, Value q2_40943) { Globals& G = *now_; if (missing(wide4_40941)) wide4_40941 = Value(0.0); if (missing(q2_40943)) q2_40943 = Value(object()); 
if (truthy(({ const Value t81539 = G16_40942; !truthy(t81539) ? t81539 : Value(!truthy(({ const Value t81538[] = {G16_40942}; call(G.fits2_5048, undefined, t81538, uint32_t(1)); }))); }))) {
return f5436(i_40940, wide4_40941, G16_40942, made(SHAPE(878), {TX(3335)}));
}
Value H6_40944 = ({ const Value t81540 = get(q2_40943, NM(447), SITE(51748)); truthy(t81540) ? t81540 : G.NONE7_5050; }); Value A3_40945 = element(G.ART_1315, i_40940); double c2_40946 = (num(({ Value t81541 = get(A3_40945, NM(534), SITE(51749)); add(t81541, get(A3_40945, NM(532), SITE(51750))); })) / 2.0); double h4_40947 = ({ double t81542 = G.HALF7_5047; Jmax(t81542, (num(lengthOf(A3_40945, SITE(51751))) / 2.0)); }); double l_40948 = ((c2_40946 - h4_40947) - 0.22); double r_40949 = ((c2_40946 + h4_40947) + 0.2); Value W8_40950 = Value(array()); Value bench2_40952 = ({ const Value t81543[] = {H6_40944, TX(1814)}; call(G.has8_5052, undefined, t81543, uint32_t(2)); });
(void)f5481(TX(1814), (l_40948 - 1.62), 0.0, TX(2409), made(SHAPE(196), {(truthy(bench2_40952) ? listed({Value(1.6), Value(0.88)}) : get(G.SIZE6_5039, NM(2220), SITE(51752)))}), W8_40950);
double top2_40953 = (truthy(bench2_40952) ? 0.88 : 0.8);
if (truthy(bench2_40952)) {
(void)f5481(TX(3781), (l_40948 - 0.5), 0.88, TX(1814), undefined, W8_40950);
}
(void)f5481(TX(3782), (l_40948 - 1.56), top2_40953, TX(1814), undefined, W8_40950);
(void)f5481(TX(4181), (l_40948 - 1.14), top2_40953, TX(1814), made(SHAPE(196), {listed({Value(0.3), Value(0.06)})}), W8_40950);
(void)f5481(TX(1081), (l_40948 - 0.74), top2_40953, TX(1814), made(SHAPE(196), {listed({Value(0.16), Value(0.09)})}), W8_40950);
(void)f5481(TX(4182), (l_40948 - 1.6), 1.24, TX(1078), made(SHAPE(196), {listed({Value(1.25), Value(0.78)})}), W8_40950);
(void)f5481(TX(3786), (c2_40946 - 2.0), 1.4, TX(1078), made(SHAPE(196), {listed({Value(0.92), Value(0.72)})}), W8_40950);
(void)f5481(TX(3787), (c2_40946 - 0.94), 1.42, TX(1078), made(SHAPE(196), {listed({Value(0.4), Value(0.59)})}), W8_40950);
(void)f5481(TX(150), (c2_40946 - 0.34), 1.9, TX(1078), made(SHAPE(196), {listed({Value(1.7), Value(0.03)})}), W8_40950);
(void)({ const Value t81546 = ({ const Value t81544 = get(H6_40944, NM(1361), SITE(51753)); ({ const Value t81545[] = {Value((-2.0))}; invoke(t81544, NM(211), SITE(51754), t81545, uint32_t(1)); }); }); ({ const Value t81547[] = {Value(function(w5482, "", 2, {Value(c2_40946), W8_40950}, 2))}; invoke(t81546, NM(21), SITE(51755), t81547, uint32_t(1)); }); });
{ double n3_40963 = 0.0;
for (; ({ double t81549 = n3_40963; (t81549 < Jmin(5.0, num(get(H6_40944, NM(2037), SITE(51756))))); }); (n3_40963 = (n3_40963 + 1.0))) {
(void)({ Value t81550 = add(TX(623), Value(n3_40963)); double t81551 = ((c2_40946 + 1.12) - (n3_40963 * 0.15)); f5481(t81550, t81551, 1.93, TX(150), made(SHAPE(196), {listed({Value(0.13), Value(0.24)})}), W8_40950); });
} }
(void)f5481(TX(3795), (c2_40946 - 0.34), 1.36, TX(1078), made(SHAPE(196), {listed({Value(1.7), Value(0.03)})}), W8_40950);
(void)f5481(TX(4183), (c2_40946 - 0.3), 1.39, TX(3795), made(SHAPE(196), {listed({Value(0.62), Value(0.2)})}), W8_40950);
if (truthy(get(get(H6_40944, NM(35), SITE(51757)), NM(1046), SITE(51758)))) {
(void)f5481(TX(2620), (c2_40946 + 0.42), 1.39, TX(3795), made(SHAPE(196), {listed({Value(0.3), Value(0.26)})}), W8_40950);
}
(void)f5481(TX(3945), (c2_40946 + 0.8), 1.39, TX(3795), made(SHAPE(196), {listed({Value(0.46), Value(0.15)})}), W8_40950);
(void)f5481(TX(4184), (c2_40946 + 1.52), 1.72, TX(1078), made(SHAPE(196), {listed({Value(0.42), Value(0.24)})}), W8_40950);
if (truthy(get(H6_40944, NM(1012), SITE(51759)))) {
(void)f5481(TX(2748), (c2_40946 + 1.56), 1.2, TX(1078), made(SHAPE(196), {listed({Value(0.3), Value(0.4)})}), W8_40950);
}
(void)f5481(TX(4185), (r_40949 + 0.04), 0.0, TX(2409), undefined, W8_40950);
(void)f5481(TX(4186), (r_40949 + 0.1), 0.85, TX(4185), made(SHAPE(196), {listed({Value(0.2), Value(0.26)})}), W8_40950);
(void)f5481(TX(4187), (r_40949 + 0.14), 1.42, TX(1078), undefined, W8_40950);
(void)f5481(TX(639), (r_40949 + 0.76), 0.0, TX(2409), undefined, W8_40950);
(void)f5481(TX(4188), (r_40949 + 0.92), 2.24, TX(1078), made(SHAPE(196), {listed({Value(0.14), Value(0.06)})}), W8_40950);
if (truthy(get(get(H6_40944, NM(35), SITE(51760)), NM(2221), SITE(51761)))) {
(void)f5481(TX(3030), (r_40949 + 0.8), 1.44, TX(1078), made(SHAPE(196), {listed({Value(0.42), Value(0.32)})}), W8_40950);
}
if (truthy(lengthOf(get(H6_40944, NM(1970), SITE(51762)), SITE(51763)))) {
(void)f5481(TX(39), (r_40949 + 1.38), 0.0, TX(2409), made(SHAPE(837), {TX(4189)}), W8_40950);
} else {
if (truthy(({ const Value t81552[] = {H6_40944, TX(3900)}; call(G.has8_5052, undefined, t81552, uint32_t(2)); }))) {
(void)f5481(TX(3900), (r_40949 + 1.42), 0.0, TX(2409), undefined, W8_40950);
} else {
(void)f5481(TX(4190), (r_40949 + 1.42), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.5), Value(0.9)})}), W8_40950);
}
}
(void)f5481(TX(912), (r_40949 + 1.46), 1.06, TX(1078), made(SHAPE(196), {listed({Value(0.56), Value(1.1)})}), W8_40950);
if (less(wide4_40941, Value(0.9), 1)) {
(void)f5481(TX(1125), (l_40948 - 2.12), 0.0, TX(2409), undefined, W8_40950);
}
if (truthy(({ const Value t81555 = ({ const bool t81554 = less(wide4_40941, Value(0.75), 1); !t81554 ? Value(t81554) : ({ const Value t81553[] = {H6_40944, TX(3900)}; call(G.has8_5052, undefined, t81553, uint32_t(2)); }); }); !truthy(t81555) ? t81555 : lengthOf(get(H6_40944, NM(1970), SITE(51764)), SITE(51765)); }))) {
(void)f5481(TX(3900), (r_40949 + 2.3), 0.0, TX(2409), undefined, W8_40950);
}
if (truthy(({ const Value t81556[] = {H6_40944, TX(4191)}; call(G.has8_5052, undefined, t81556, uint32_t(2)); }))) {
(void)f5481(TX(3780), (l_40948 - 1.42), 0.155, TX(1814), undefined, W8_40950);
}
return made(SHAPE(879), {W8_40950, ({ const Value t81557 = global(NM(50), SITE(51766)); ({ const Value t81558[] = {({ const Value t81559 = W8_40950; ({ const Value t81560[] = {Value(function(w5483, "", 1, {}, 2))}; invoke(t81559, NM(16), SITE(51767), t81560, uint32_t(1)); }); })}; invoke(t81557, NM(1082), SITE(51768), t81558, uint32_t(1)); }); }), Value(l_40948), Value(r_40949), Value(c2_40946), Value((l_40948 - 0.62)), Value((l_40948 - 0.06)), H6_40944, Value(top2_40953), Value((c2_40946 + 0.15)), Value((r_40949 + 0.34)), Value(1.0)});
}
Value w5480(const Call& c) { (void)c;  return Value(f5480(c[0], c[1], c[2], c[3])); }
// function 159743
Value w5519(const Call& c) { (void)c;   const double L3_41054 = num(c.fn->held_()[0]);  Value p3_41057 = c[0]; 
return ({ const Value t81963 = p3_41057; ({ const Value t81964[] = {Value(0.16), Value(function(w5520, "", 0, {p3_41057, Value(L3_41054)}, 2))}; invoke(t81963, NM(984), SITE(51992), t81964, uint32_t(2)); }); });
}
// pushed 160899
Value f5600(Value c2_41255, Value d_41256) { Globals& G = *now_; 
const Value t82568 = c2_41255; needObject(t82568); Value P14_41257 = get(t82568, NM(633), SITE(52287)); Value G16_41258 = get(t82568, NM(425), SITE(52288)); double t1_41259 = 6.2; double run9_41260 = (({ Value t82569 = add(get(P14_41257, NM(128), SITE(52289)), Value(2.0)); (num(t82569) - (num(get(P14_41257, NM(12), SITE(52290))) - 0.4)); }) + 1.2); Value w_41262 = ({ const Value t82570[] = {G16_41258}; call(G.screen4_5106, undefined, t82570, uint32_t(1)); }); Value r_41263 = ({ const Value t82571[] = {TX(2776), Value((num(get(G16_41258, NM(534), SITE(52291))) - 0.28)), made(SHAPE(248), {Value(0.0)})}; construct(G.Way2_4929, t82571, uint32_t(3)); }); Value z_41264 = ({ const Value t82572[] = {TX(2795), Value((num(get(G16_41258, NM(534), SITE(52292))) - 0.62)), Value(object())}; construct(G.Way2_4929, t82572, uint32_t(3)); });
for (Walk t82573(listed({listed({r_41263, Value(0.0)}), listed({z_41264, Value(0.02)})})); t82573.next();) { const Value t82574 = listOf(t82573.now()); Value m3_41269 = element(t82574, 0.0); Value a2_41270 = element(t82574, 1.0);
(void)({ const Value t82575 = add(Value((t1_41259 + 0.3)), a2_41270); set(m3_41269, NM(122), t82575, SITE(52293)); t82575; });
}
(void)({ const Value t82576 = listed({listed({Value(0.0), Value((num(get(G16_41258, NM(534), SITE(52294))) - 0.28)), TX(1147)})}); set(r_41263, NM(135), t82576, SITE(52295)); t82576; });
(void)({ const Value t82577 = listed({listed({Value(0.0), Value((num(get(G16_41258, NM(534), SITE(52296))) - 0.62)), TX(1147)})}); set(z_41264, NM(135), t82577, SITE(52297)); t82577; });
(void)({ const Value t82580 = ({ const Value t82578 = r_41263; ({ const Value t82579[] = {add(element(w_41262, 0.0), Value(0.5)), Value(1.1)}; invoke(t82578, NM(918), SITE(52298), t82579, uint32_t(2)); }); }); ({ const Value t82581[] = {Value((-1.0))}; invoke(t82580, NM(644), SITE(52299), t82581, uint32_t(1)); }); });
Value t2_41265 = get(r_41263, NM(122), SITE(52300));
(void)({ const Value t82586 = ({ const Value t82584 = ({ const Value t82582 = r_41263; ({ const Value t82583[] = {TX(4082), Value(1.4)}; invoke(t82582, NM(922), SITE(52301), t82583, uint32_t(2)); }); }); ({ const Value t82585[] = {Value((num(get(P14_41257, NM(12), SITE(52302))) - 0.6)), Value(1.5)}; invoke(t82584, NM(918), SITE(52303), t82585, uint32_t(2)); }); }); ({ const Value t82587[] = {Value(1.0)}; invoke(t82586, NM(75), SITE(52304), t82587, uint32_t(1)); }); });
(void)({ const Value t82592 = ({ const Value t82590 = ({ const Value t82588 = z_41264; ({ const Value t82589[] = {TX(682), Value(2.4)}; invoke(t82588, NM(922), SITE(52305), t82589, uint32_t(2)); }); }); ({ const Value t82591[] = {Value((num(get(P14_41257, NM(183), SITE(52306))) - 0.78)), Value(0.7)}; invoke(t82590, NM(918), SITE(52307), t82591, uint32_t(2)); }); }); ({ const Value t82593[] = {Value((-1.0))}; invoke(t82592, NM(644), SITE(52308), t82593, uint32_t(1)); }); });
Value bang_41266 = get(z_41264, NM(122), SITE(52309));
(void)({ const Value t82598 = ({ const Value t82596 = ({ const Value t82594 = z_41264; ({ const Value t82595[] = {TX(950), Value(0.7)}; invoke(t82594, NM(922), SITE(52310), t82595, uint32_t(2)); }); }); ({ const Value t82597[] = {Value((num(get(P14_41257, NM(12), SITE(52311))) - 0.8)), Value(1.7)}; invoke(t82596, NM(918), SITE(52312), t82597, uint32_t(2)); }); }); ({ const Value t82599[] = {Value(1.0)}; invoke(t82598, NM(75), SITE(52313), t82599, uint32_t(1)); }); });
Value len2_41267 = add(({ const Value t82600[] = {r_41263, z_41264}; call(G.longest_4930, undefined, t82600, uint32_t(2)); }), Value(0.3));
return made(SHAPE(887), {len2_41267, listed({TX(4374), TX(4375)}), Value(function(w5602, "view", 1, {Value(t1_41259), P14_41257}, 2)), listed({listed({Value(1.4), TX(2795), TX(4374)}), listed({Value(4.6), TX(2776), TX(4376)}), listed({add(t2_41265, Value(1.5)), TX(2795), TX(4375)})}), listed({listed({Value(0.0), TX(4377), Value((-4.0)), Value(0.4), Value(t1_41259)}), listed({add(t2_41265, Value(0.7)), TX(693), Value((-2.0))}), listed({bang_41266, TX(4378), Value(0.0), Value(0.1)}), listed({add(bang_41266, Value(0.9)), TX(4379), Value(4.0), Value(0.9)})}), Value(function(w5603, "at", 1, {Value(t1_41259), z_41264, r_41263, G16_41258, t2_41265, w_41262, d_41256, P14_41257, Value(run9_41260)}, 0))});
}
// function 161035
Value w5623(const Call& c) { (void)c;     Value p2_41351 = c[0]; 
return ({ const Value t82733 = p2_41351; ({ const Value t82734[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.0), Value(0.06)}), listed({Value(0.1), Value(0.02)})}), TX(1625), Value(0.035)}; invoke(t82733, NM(255), SITE(52414), t82734, uint32_t(3)); }); });
}
// function 161178
Value w5675(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41497 = c.fn->held_()[0]; const double push_41509 = num(c.fn->held_()[1]);  Value p_41515 = c[0]; 
return ({ const Value t82971[] = {p_41515, add(get(P14_41497, NM(341), SITE(52606)), Value(0.72)), Value(6.0), Value((push_41509 * 0.25))}; call(G.tyres_5099, undefined, t82971, uint32_t(4)); });
}
// sheet10 161433
Value f5743(Value p_41730, Value G16_41711, Value t_41723, double D9_41716, double A3_41713) { 
double a2_41731 = (num(get(G16_41711, NM(534), SITE(52898))) - 0.5); Value b_41732 = add(get(G16_41711, NM(532), SITE(52899)), Value(0.55)); double h4_41733 = Jmax(2.6, num(add(get(G16_41711, NM(428), SITE(52900)), Value(0.4))));
(void)({ const Value t83379 = p_41730; ({ const Value t83380[] = {Value(a2_41731), Value(0.01), Value((num(b_41732) - a2_41731)), Value(h4_41733), TX(4467), TX(4468), Value(0.0), Value(0.01)}; invoke(t83379, NM(126), SITE(52901), t83380, uint32_t(8)); }); });
{ double x_41734 = (a2_41731 + 0.22); double n3_41735 = 0.0;
for (; less(Value(x_41734), b_41732, 0); (void)(x_41734 = (x_41734 + 0.31)), (n3_41735 = (n3_41735 + 1.0))) {
(void)({ const Value t83382 = p_41730; ({ const Value t83383[] = {listed({listed({Value(x_41734), Value(h4_41733)}), listed({Value(({ double t83386 = ({ double t83384 = x_41734; (t83384 + (0.05 * std::sin((n3_41735 * 2.3)))); }); (t83386 + ((less(t_41723, Value(D9_41716), 0) && less(t_41723, Value(A3_41713), 1)) ? (0.012 * std::sin(({ double t83385 = (num(t_41723) * 5.0); (t83385 + n3_41735); }))) : 0.0)); })), Value(0.02)})}), (truthy(double(i32(n3_41735) & i32(1.0))) ? TX(4469) : TX(4470)), Value(0.016)}; invoke(t83382, NM(183), SITE(52902), t83383, uint32_t(3)); }); });
} }
{ double x_41736 = (a2_41731 + 0.1);
for (; less(Value(x_41736), b_41732, 0); (void)(x_41736 = (x_41736 + 0.72))) {
(void)({ const Value t83388 = p_41730; ({ const Value t83389[] = {Value(x_41736), Value((h4_41733 - 0.02)), Value(function(w5744, "", 1, {}, 2)), Value((0.06 * std::sin((x_41736 * 5.0))))}; invoke(t83388, NM(431), SITE(52903), t83389, uint32_t(4)); }); });
} }
return undefined;
}
Value w5743(const Call& c) { (void)c; const Value G16_41711 = c.fn->held_()[0]; const Value t_41723 = c.fn->held_()[1]; const double D9_41716 = num(c.fn->held_()[2]); const double A3_41713 = num(c.fn->held_()[3]); return Value(f5743(c[0], G16_41711, t_41723, D9_41716, A3_41713)); }
// at 161586
Value w5763(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_41837 = c.fn->held_()[0]; const bool marta_41844 = truthy(c.fn->held_()[1]); const Value mx_41840 = c.fn->held_()[2]; const Value hy2_41838 = c.fn->held_()[3]; const Value r_41839 = c.fn->held_()[4]; const double wait_41842 = num(c.fn->held_()[5]); const double from3_41845 = num(c.fn->held_()[6]); const bool one8_41843 = truthy(c.fn->held_()[7]); const Value c2_41832 = c.fn->held_()[8]; const Value pose3_41841 = c.fn->held_()[9]; const Value gun_41847 = c.fn->held_()[10]; const double CLICK_41848 = num(c.fn->held_()[11]); const Value up6_41836 = c.fn->held_()[12]; const Value n3_41834 = c.fn->held_()[13]; const Value G16_41833 = c.fn->held_()[14];  Value t_41851 = c[0]; 
bool off3_41852 = (less(t_41851, Value(0.95), 1) && less(t_41851, Value(2.98), 0)); Value a2_41853 = ({ const Value t83591[] = {t_41851, Value(0.95), Value(1.25)}; call(G.S21_5146, undefined, t83591, uint32_t(3)); }); double roll4_41854 = Jmax(0.0, (num(t_41851) - 1.32)); Value ox_41855 = ({ Value t83594 = add(hx7_41837, Value((num(a2_41853) * 0.1))); add(t83594, Value((marta_41844 ? ({ double t83593 = (num(add(mx_41840, Value(0.62))) - num(hx7_41837)); (t83593 * num(({ const Value t83592[] = {t_41851, Value(1.35), Value(2.2)}; call(G.S21_5146, undefined, t83592, uint32_t(3)); }))); }) : (((1.55 * roll4_41854) * roll4_41854) / 1.1)))); }); Value fall3_41856 = ({ const Value t83595[] = {Value(((num(t_41851) - 1.02) / 0.28))}; call(G.clamp40_5143, undefined, t83595, uint32_t(1)); }); Value oy_41857 = ({ const Value t83596[] = {hy2_41838, r_41839, Value((num(fall3_41856) * num(fall3_41856)))}; call(G.mix27_5142, undefined, t83596, uint32_t(3)); }); Value u_41858 = ({ const Value t83597[] = {t_41851, Value(1.95), Value(2.6)}; call(G.S21_5146, undefined, t83597, uint32_t(3)); }); Value nx_41859 = ({ const Value t83598[] = {Value(wait_41842), hx7_41837, u_41858}; call(G.mix27_5142, undefined, t83598, uint32_t(3)); }); Value ny_41860 = ({ const Value t83599[] = {r_41839, hy2_41838, ({ const Value t83600[] = {t_41851, Value(2.62), Value(2.96)}; call(G.S21_5146, undefined, t83600, uint32_t(3)); })}; call(G.mix27_5142, undefined, t83599, uint32_t(3)); }); double end_41861 = (from3_41845 + (one8_41843 ? 1.2 : (5.0 * G.NUT2_5149)));
Value m3_41862 = ({ Value t83601 = get(c2_41832, NM(909), SITE(53034)); Value t83602 = (marta_41844 ? listed({listed({Value(0.0), mx_41840, pose3_41841, gun_41847}), listed({Value(0.95), mx_41840, pose3_41841}), listed({Value(1.35), mx_41840, TX(762)}), listed({Value(1.9), mx_41840, TX(3934)}), listed({Value(3.0), mx_41840, pose3_41841}), listed({Value(3.95), mx_41840, pose3_41841, made(SHAPE(104), {TX(3035)})}), listed({Value(4.8), mx_41840, pose3_41841})}) : listed({listed({Value(0.0), mx_41840, pose3_41841, gun_41847}), listed({Value(0.95), mx_41840, pose3_41841}), listed({Value(1.35), mx_41840, TX(762)}), listed({Value(1.9), mx_41840, TX(3934)}), listed({Value(from3_41845), mx_41840, pose3_41841, gun_41847}), listed({Value(end_41861), mx_41840, TX(816)})})); f5322(t_41851, t83601, t83602, made(SHAPE(183), {Value((-1.0))})); });
if (less(t_41851, Value(0.95), 0)) {
{
Value q2_41865 = (one8_41843 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t83603[] = {({ const Value t83604[] = {Value(std::floor((num(t_41851) / G.NUT_5148))), Value(0.0), Value(4.0)}; call(G.clamp40_5143, undefined, t83604, uint32_t(3)); })}; call(G.nutAt_5150, undefined, t83603, uint32_t(1)); }));
(void)({ Value t83607 = ({ Value t83605 = add(hx7_41837, Value(0.22)); add(t83605, element(q2_41865, 0.0)); }); f5323(m3_41862, t83607, ({ Value t83606 = add(hy2_41838, Value(0.02)); add(t83606, element(q2_41865, 1.0)); }), undefined); });
}
} else {
if (less(t_41851, Value(1.35), 0)) {
(void)({ double t83609 = ({ Value t83608 = add(ox_41855, Value((num(r_41839) * 0.55))); Jmin(num(t83608), (num(mx_41840) - 0.1)); }); Value t83610 = add(oy_41857, Value(0.06)); f5323(m3_41862, Value(t83609), t83610, made(SHAPE(856), {Value(1.0)})); });
} else {
if (truthy(({ const Value t83611[] = {t_41851, Value(1.9), Value(3.0)}; call(G.on8_5147, undefined, t83611, uint32_t(3)); }))) {
(void)({ Value t83612 = add(nx_41859, Value((num(r_41839) * 0.7))); Value t83613 = add(ny_41860, Value(0.05)); f5323(m3_41862, t83612, t83613, made(SHAPE(856), {Value(1.0)})); });
} else {
if (((marta_41844 && less(t_41851, Value(3.0), 3)) && less(t_41851, Value(3.95), 0))) {
{
Value q2_41866 = f5764(((num(t_41851) - 3.0) / 0.19), one8_41843);
(void)({ Value t83616 = ({ Value t83614 = add(hx7_41837, Value(0.05)); add(t83614, element(q2_41866, 0.0)); }); f5323(m3_41862, t83616, ({ Value t83615 = add(hy2_41838, element(q2_41866, 1.0)); add(t83615, Value((0.012 * std::sin((num(t_41851) * 40.0))))); }), undefined); });
}
} else {
if ((marta_41844 && less(t_41851, Value(3.95), 3))) {
(void)({ Value t83621 = add(hx7_41837, Value(0.3)); f5323(m3_41862, t83621, Value(({ Value t83620 = ({ Value t83618 = add(hy2_41838, Value(0.06)); add(t83618, Value((0.09 * num(({ const Value t83617[] = {t_41851, Value(4.0), Value(4.33)}; call(G.S21_5146, undefined, t83617, uint32_t(3)); }))))); }); (num(t83620) - (0.15 * num(({ const Value t83619[] = {Value(((num(t_41851) - 4.35) / (CLICK_41848 - 4.35)))}; call(G.clamp40_5143, undefined, t83619, uint32_t(1)); })))); })), undefined); });
} else {
if (truthy(({ const Value t83622[] = {t_41851, Value(from3_41845), Value(end_41861)}; call(G.on8_5147, undefined, t83622, uint32_t(3)); }))) {
{
Value q2_41867 = f5764(({ double t83623 = (num(t_41851) - from3_41845); (t83623 / G.NUT2_5149); }), one8_41843);
(void)({ Value t83626 = ({ Value t83624 = add(hx7_41837, Value(0.22)); add(t83624, element(q2_41867, 0.0)); }); f5323(m3_41862, t83626, ({ Value t83625 = add(hy2_41838, Value(0.02)); add(t83625, element(q2_41867, 1.0)); }), undefined); });
}
}
}
}
}
}
}
return made(SHAPE(960), {made(SHAPE(961), {up6_41836, (off3_41852 ? listed({n3_41834}) : null)}), up6_41836, up6_41836, listed({m3_41862}), listed({Value(function(w5765, "", 1, {t_41851, hx7_41837, hy2_41838, G16_41833, Value(off3_41852), ox_41855, oy_41857, r_41839, n3_41834, c2_41832, nx_41859, ny_41860, Value(wait_41842)}, 2))})});
}
// function 161611
Value w5768(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41851 = c.fn->held_()[0];  Value p2_41871 = c[0]; 
return ({ const Value t83642 = p2_41871; ({ const Value t83643[] = {Value(0.0), Value(0.3), Value((0.5 * (1.0 - num(({ const Value t83644[] = {t_41851, Value(2.6), Value(2.9)}; call(G.S21_5146, undefined, t83644, uint32_t(3)); })))))}; invoke(t83642, NM(315), SITE(53043), t83643, uint32_t(3)); }); });
}
// function 162677
Value w5868(const Call& c) { Globals& G = *now_; (void)c;   const Value room8_42219 = c.fn->held_()[0];  Value k_42232 = c[0]; 
return Value(equal(element(element(G.RARE4_5179, k_42232), 0.0), room8_42219));
}
// at 164403
Value w5897(const Call& c) { Globals& G = *now_; (void)c;   const Value y_42410 = c.fn->held_()[0]; const Value a2_42402 = c.fn->held_()[1]; const double say5_42403 = num(c.fn->held_()[2]); const Value d_42398 = c.fn->held_()[3]; const bool shut3_42404 = truthy(c.fn->held_()[4]); const Value in__42409 = c.fn->held_()[5]; const Value q2_42401 = c.fn->held_()[6]; const Value c2_42397 = c.fn->held_()[7]; const Value G16_42400 = c.fn->held_()[8]; const Value s2_42408 = c.fn->held_()[9]; const Value P14_42399 = c.fn->held_()[10];  Value t_42411 = c[0]; 
Value m3_42412 = ({ const Value t84587[] = {t_42411, TX(2880), listed({listed({Value(0.0), a2_42402, TX(923)}), listed({Value(2.3), a2_42402, TX(61)}), listed({Value((say5_42403 + 0.8)), a2_42402, (equal(get(d_42398, NM(75), SITE(53649)), TX(4563)) ? TX(816) : (equal(get(d_42398, NM(75), SITE(53648)), TX(3162)) ? TX(988) : TX(926)))}), listed({Value((say5_42403 + 2.8)), a2_42402, (shut3_42404 ? TX(792) : TX(762))})}), made(SHAPE(183), {Value(((less(t_42411, Value(1.0), 0) || (shut3_42404 && less(t_42411, in__42409, 1))) ? (-1.0) : 1.0))})}; call(y_42410, undefined, t84587, uint32_t(4)); }); Value o_42413 = ({ const Value t84588[] = {q2_42401, c2_42397, t_42411, Value(99.0)}; call(G.props_5241, undefined, t84588, uint32_t(4)); }); Value z_42414 = ({ const Value t84589[] = {G16_42400, get(d_42398, NM(235), SITE(53650)), t_42411}; call(G.see2_5246, undefined, t84589, uint32_t(3)); }); Value r_42415 = ({ const Value t84590 = s2_42408; ({ const Value t84591[] = {t_42411}; invoke(t84590, NM(53), SITE(53651), t84591, uint32_t(1)); }); });
if (truthy(({ const Value t84592 = r_42415; !truthy(t84592) ? t84592 : Value(less(t_42411, Value((num(in__42409) - 0.8)), 1)); }))) {
(void)({ const double t84593 = 1.0; set(r_42415, NM(108), Value(t84593), SITE(53652)); t84593; });
}
if ((less(t_42411, Value(1.1), 0) && !shut3_42404)) {
(void)({ double t84595 = (num(get(G16_42400, NM(532), SITE(53653))) - 0.1); f5323(m3_42412, Value(t84595), ({ const Value t84594 = get(G16_42400, NM(2181), SITE(53654)); truthy(t84594) ? t84594 : Value(0.8); }), undefined); });
}
double w_42416 = (shut3_42404 ? (less(t_42411, add(in__42409, Value(0.3)), 0) ? 1.0 : ({ double t84598 = (1.0 - num(({ const Value t84596[] = {t_42411, add(in__42409, Value(0.3)), add(in__42409, Value(2.0))}; call(G.S24_5232, undefined, t84596, uint32_t(3)); }))); Jmax(t84598, (0.16 * num(({ const Value t84597[] = {t_42411, add(in__42409, Value(2.6)), add(in__42409, Value(3.0))}; call(G.S24_5232, undefined, t84597, uint32_t(3)); })))); })) : 0.0);
return made(SHAPE(1006), {Value(object()), ({ Arr* t84599 = array(3); spread(t84599, get(o_42413, NM(2190), SITE(53655))); spread(t84599, (truthy(r_42415) ? listed({r_42415}) : Value(array()))); t84599->push(m3_42412); Value{t84599}; }), made(SHAPE(1007), {Value(w_42416)}), ({ Arr* t84600 = array(2); spread(t84600, (shut3_42404 ? listed({Value(function(w5898, "", 1, {P14_42399, Value(w_42416)}, 2))}) : Value(array()))); spread(t84600, (shut3_42404 ? Value(array()) : get(o_42413, NM(533), SITE(53656)))); Value{t84600}; }), get(z_42414, NM(450), SITE(53657)), ({ Arr* t84601 = array(3); spread(t84601, get(z_42414, NM(479), SITE(53658))); spread(t84601, get(o_42413, NM(359), SITE(53659))); spread(t84601, ((shut3_42404 && less(t_42411, add(in__42409, Value(3.0)), 1)) ? listed({Value(function(w5900, "", 1, {P14_42399, t_42411, in__42409, d_42398}, 2))}) : Value(array()))); Value{t84601}; })});
}
// function 164408
Value w5899(const Call& c) { (void)c;   const double w_42416 = num(c.fn->held_()[0]);  Value p2_42418 = c[0]; 
(void)({ const Value t84604 = p2_42418; ({ const Value t84605[] = {Value(0.0), Value(0.0), Value(1.66), Value((2.03 * w_42416)), TX(1573), Value(0.0)}; invoke(t84604, NM(126), SITE(53662), t84605, uint32_t(6)); }); });
if ((w_42416 > 0.3)) {
{
(void)({ const Value t84606 = p2_42418; ({ const Value t84607[] = {Value(0.2), Value((0.9 * w_42416)), Value(1.2), Value(0.05), TX(1636), Value(0.0)}; invoke(t84606, NM(126), SITE(53663), t84607, uint32_t(6)); }); });
{ double n3_42419 = 0.0;
for (; (n3_42419 < 5.0); (n3_42419 = (n3_42419 + 1.0))) {
(void)({ const Value t84609 = p2_42418; ({ const Value t84610[] = {Value((0.26 + (n3_42419 * 0.22))), Value(((0.9 * w_42416) + 0.05)), Value(0.1), Value((0.16 * w_42416)), ({ Value t84611 = listed({TX(4140), TX(3852), TX(4141), TX(1630), TX(3870)}); element(t84611, n3_42419); }), Value(0.0)}; invoke(t84609, NM(126), SITE(53664), t84610, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t84612 = p2_42418; ({ const Value t84613[] = {Value(0.0), Value((2.03 * w_42416)), Value(1.66), Value(0.05), TX(4147), Value(0.0)}; invoke(t84612, NM(126), SITE(53665), t84613, uint32_t(6)); }); });
return undefined;
}
// function 164739
Value w5970(const Call& c) { (void)c;     Value c3_42679 = c[0]; 
return Value(!truthy(get(c3_42679, NM(1929), SITE(54022))));
}
// function 170382
Value w6003(const Call& c) { (void)c;     Value p2_42850 = c[0]; 
(void)({ const Value t85466 = p2_42850; ({ const Value t85467[] = {Value(0.0), Value(1.0), Value(0.5), Value(0.06)}; invoke(t85466, NM(315), SITE(54335), t85467, uint32_t(4)); }); });
(void)({ const Value t85468 = p2_42850; ({ const Value t85469[] = {Value(14.0), Value((-0.6)), Value(0.0), Value(1.0), made(SHAPE(1040), {Value(1.0), Value(1.0), Value(false)})}; invoke(t85468, NM(930), SITE(54336), t85469, uint32_t(5)); }); });
return undefined;
}
// keepWear 172686
Value f6023() { Globals& G = *now_; 
Value t_42907 = get(G.host3_5565, NM(939), SITE(54544));
if (truthy(({ const Value t85683 = ({ const Value t85680 = ({ const Value t85678 = ({ const Value t85676 = get(G.S36_5584, NM(1784), SITE(54545)); truthy(t85676) ? t85676 : Value(!equal(get(get(G.S36_5584, NM(2327), SITE(54546)), NM(2328), SITE(54547)), Value(2.0))); }); truthy(t85678) ? t85678 : Value(({ Value t85677 = get(G.S36_5584, NM(2321), SITE(54548)); equal(t85677, ({ 0.0; undefined; })); })); }); truthy(t85680) ? t85680 : Value(({ Value t85679 = get(t_42907, NM(1840), SITE(54549)); equal(t85679, ({ 0.0; undefined; })); })); }); truthy(t85683) ? t85683 : Value((({ Value t85682 = ({ const Value t85681 = global(NM(1028), SITE(54550)); invoke(t85681, NM(939), SITE(54551), nullptr, uint32_t(0)); }); (num(t85682) - num(get(G.S36_5584, NM(2325), SITE(54552)))); }) < 1200.0)); }))) {
return undefined;
}
(void)({ Value t85685 = get(G.S36_5584, NM(543), SITE(54557)); Value t85686 = get(G.S36_5584, NM(2321), SITE(54558)); ({ const Value t85684 = listed({Value(Jmax(0.0, num(get(t_42907, NM(1840), SITE(54553))))), Value(Jmax(0.0, num(get(t_42907, NM(1847), SITE(54554))))), get(t_42907, NM(1696), SITE(54555)), Value((less(get(t_42907, NM(1921), SITE(54556)), Value(0.0), 1) ? 1.0 : 0.0))}); put(t85685, t85686, t85684); t85684; }); });
(void)({ const Value t85687 = G.store4_4339; ({ const Value t85688[] = {TX(4747), get(G.S36_5584, NM(543), SITE(54559))}; invoke(t85687, NM(179), SITE(54560), t85688, uint32_t(2)); }); });
return undefined;
}
Value w6023(const Call& c) { (void)c;  return Value(f6023()); }
// function 172784
Value w6026(const Call& c) { Globals& G = *now_; (void)c;     const Value t85732 = listOf(c[0]); Value k_42909 = element(t85732, 0.0); Value v_42910 = element(t85732, 1.0); 
return ({ const Value t85733 = G.host3_5565; ({ const Value t85734[] = {TX(2732), made(SHAPE(1052), {k_42909, Value((truthy(({ const Value t85737 = ({ const Value t85735 = G.MUTE_5611; ({ const Value t85736[] = {k_42909}; invoke(t85735, NM(57), SITE(54653), t85736, uint32_t(1)); }); }); !truthy(t85737) ? t85737 : call(G.mutedHere_5612, undefined, nullptr, uint32_t(0)); })) ? 0.0 : num(v_42910)))})}; invoke(t85733, NM(2318), SITE(54654), t85734, uint32_t(2)); }); });
}
// tryOut 172802
Value f6030() { Globals& G = *now_; 
(void)f6029(undefined);
if (truthy(({ const bool t85751 = (!truthy(get(G.S36_5584, NM(2336), SITE(54664))) || !truthy(get(G.S36_5584, NM(2337), SITE(54665)))); t85751 ? Value(t85751) : get(G.S36_5584, NM(1784), SITE(54666)); }))) {
return undefined;
}
Value t0_42914 = ({ const Value t85752 = global(NM(1028), SITE(54667)); invoke(t85752, NM(939), SITE(54668), nullptr, uint32_t(0)); });
Box* ran2_42915 = box(Value(0.0)); Box* key7_42916 = box(Value(false));
(void)({ const Value t85753 = G.host3_5565; ({ const Value t85754[] = {TX(2669), made(SHAPE(61), {Value(true)})}; invoke(t85753, NM(2318), SITE(54669), t85754, uint32_t(2)); }); });
(void)({ const Value t85755 = G.host3_5565; ({ const Value t85756[] = {TX(2732), made(SHAPE(1052), {Value(72.0), Value(0.0)})}; invoke(t85755, NM(2318), SITE(54670), t85756, uint32_t(2)); }); });
(void)(G.trial_5613 = ({ const Value t85757[] = {Value(function(w6031, "", 0, {t0_42914, Value(reinterpret_cast<uint64_t>(ran2_42915), 0), Value(reinterpret_cast<uint64_t>(key7_42916), 0)}, 2)), Value(60.0)}; call(global(NM(2338), SITE(54671)), undefined, t85757, uint32_t(2)); }));
return undefined;
}
// newRun 172837
Value f6033() { Globals& G = *now_; 
(void)f6032(undefined);
(void)({ Value t85784 = G.S36_5584; ({ const Value t85783 = ({ Value t85781; t85781 = ({ const Value t85782 = G.place8_5587; if (t85782.none()) goto L85780; get(t85782, NM(364), SITE(54706)); }); L85780: t85781; }); set(t85784, NM(1403), t85783, SITE(54707)); t85783; }); });
(void)({ const bool t85785 = false; set(G.S36_5584, NM(1722), Value(t85785), SITE(54708)); t85785; });
(void)({ Value t85788 = G.S36_5584; ({ const Value t85787 = made(SHAPE(1060), {Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(false), ({ const Value t85786[] = {get(G.S36_5584, NM(110), SITE(54709))}; call(G.bestKey_5590, undefined, t85786, uint32_t(1)); })}); set(t85788, NM(336), t85787, SITE(54710)); t85787; }); });
(void)f6038(false);
(void)({ const Value t85789[] = {TX(2)}; call(G.say3_6976, undefined, t85789, uint32_t(1)); });
(void)f6034();
(void)({ Value t85791 = G.S36_5584; ({ const Value t85790 = Value(object()); set(t85791, NM(2340), t85790, SITE(54711)); t85790; }); });
Value k_42923 = ({ const Value t85792[] = {get(G.S36_5584, NM(110), SITE(54712))}; call(G.track2_5589, undefined, t85792, uint32_t(1)); });
(void)({ const Value t85793 = G.stand7_5567; ({ const Value t85794[] = {made(SHAPE(1061), {get(G.S36_5584, NM(110), SITE(54713)), get(k_42923, NM(1704), SITE(54714)), ({ Value t85795 = get(k_42923, NM(1704), SITE(54715)); add(t85795, get(k_42923, NM(1863), SITE(54716))); })})}; invoke(t85793, NM(1989), SITE(54717), t85794, uint32_t(1)); }); });
(void)({ const Value t85796 = G.stand7_5567; ({ const Value t85797[] = {TX(4749)}; invoke(t85796, NM(101), SITE(54718), t85797, uint32_t(1)); }); });
return undefined;
}
// rulesChanged 174098
Value f6055(Value tuning_43029) { Globals& G = *now_; 
if (truthy(get(G.S36_5584, NM(1784), SITE(55066)))) {
{
(void)({ Value t86145 = get(G.runs4_5837, NM(1379), SITE(55078)); ({ const Value t86144 = ({ Obj* t86139 = object(5); copyInto(t86139, get(get(G.runs4_5837, NM(1379), SITE(55067)), NM(2327), SITE(55068))); t86139->put(NM(82), get(get(G.S36_5584, NM(2327), SITE(55069)), NM(82), SITE(55070))); t86139->put(NM(271), get(get(G.S36_5584, NM(2327), SITE(55071)), NM(271), SITE(55072))); t86139->put(NM(1048), get(get(G.S36_5584, NM(2327), SITE(55073)), NM(1048), SITE(55074))); copyInto(t86139, ({ const Value t86140 = global(NM(50), SITE(55075)); ({ const Value t86141[] = {({ const Value t86142 = G.TASTE_4008; ({ const Value t86143[] = {Value(function(w6056, "", 1, {}, 2))}; invoke(t86142, NM(16), SITE(55076), t86143, uint32_t(1)); }); })}; invoke(t86140, NM(1082), SITE(55077), t86141, uint32_t(1)); }); })); Value{t86139}; }); set(t86145, NM(2327), t86144, SITE(55079)); t86144; }); });
(void)({ const Value t86146 = G.store4_4339; ({ const Value t86147[] = {TX(4828), get(get(G.runs4_5837, NM(1379), SITE(55080)), NM(2327), SITE(55081))}; invoke(t86146, NM(179), SITE(55082), t86147, uint32_t(2)); }); });
(void)f6025();
(void)f6064();
return undefined;
}
}
(void)({ const Value t86148 = G.store4_4339; ({ const Value t86149[] = {TX(2974), get(G.S36_5584, NM(422), SITE(55083))}; invoke(t86148, NM(179), SITE(55084), t86149, uint32_t(2)); }); });
(void)({ const Value t86150 = G.store4_4339; ({ const Value t86151[] = {TX(4828), get(G.S36_5584, NM(2327), SITE(55085))}; invoke(t86150, NM(179), SITE(55086), t86151, uint32_t(2)); }); });
if (truthy(({ const bool t86154 = less(get(get(G.S36_5584, NM(2327), SITE(55087)), NM(2328), SITE(55088)), Value(2.0), 0); !t86154 ? Value(t86154) : lengthOf(({ const Value t86152 = global(NM(50), SITE(55089)); ({ const Value t86153[] = {get(G.S36_5584, NM(543), SITE(55090))}; invoke(t86152, NM(442), SITE(55091), t86153, uint32_t(1)); }); }), SITE(55092)); }))) {
{
(void)({ Value t86156 = G.S36_5584; ({ const Value t86155 = Value(object()); set(t86156, NM(543), t86155, SITE(55093)); t86155; }); });
(void)({ const Value t86157 = G.store4_4339; ({ const Value t86158[] = {TX(4747), Value(object())}; invoke(t86157, NM(179), SITE(55094), t86158, uint32_t(2)); }); });
}
}
(void)f6025();
if (equal(get(G.S36_5584, NM(1019), SITE(55095)), TX(38))) {
{
(void)({ const Value t86159 = G.host3_5565; ({ const Value t86160[] = {TX(4803)}; invoke(t86159, NM(2318), SITE(55096), t86160, uint32_t(1)); }); });
if (less(get(get(G.S36_5584, NM(2327), SITE(55097)), NM(2328), SITE(55098)), Value(2.0), 0)) {
(void)({ const Value t86161 = G.host3_5565; ({ const Value t86162[] = {TX(3193)}; invoke(t86161, NM(2318), SITE(55099), t86162, uint32_t(1)); }); });
}
}
}
(void)f6017(Value(false));
if (truthy(({ const bool t86163 = !equal(get(G.S36_5584, NM(1019), SITE(55100)), TX(2787)); t86163 ? Value(t86163) : get(G.S36_5584, NM(1784), SITE(55101)); }))) {
(void)({ const Value t86164 = G.host3_5565; ({ const Value t86165[] = {TX(2732), made(SHAPE(1052), {Value(13.0), get(get(get(G.S36_5584, NM(930), SITE(55102)), NM(2117), SITE(55103)), NM(441), SITE(55104))})}; invoke(t86164, NM(2318), SITE(55105), t86165, uint32_t(2)); }); });
}
if (equal(get(G.S36_5584, NM(322), SITE(55106)), TX(192))) {
(void)({ const Value t86166 = G.garage2_5835; ({ const Value t86167[] = {call(G.mineNow_5601, undefined, nullptr, uint32_t(0))}; invoke(t86166, NM(371), SITE(55107), t86167, uint32_t(1)); }); });
}
return undefined;
}
// function 174100
Value w6056(const Call& c) { Globals& G = *now_; (void)c;     Value k_43030 = c[0]; 
return listed({k_43030, element(get(G.S36_5584, NM(2327), SITE(55108)), k_43030)});
}
// free3 175194
Value f6085(Value t_43094) { Globals& G = *now_; 
if (equal(get(G.S36_5584, NM(1019), SITE(55543)), TX(2787))) {
{
(void)({ Value t86595 = G.ck_5864; ({ const Value t86594 = ({ const Value t86593 = TX(2); set(G.cs_5865, NM(2317), t86593, SITE(55544)); t86593; }); set(t86595, NM(2317), t86594, SITE(55545)); t86594; }); });
return undefined;
}
}
if (equal(get(G.S36_5584, NM(1019), SITE(55546)), TX(2201))) {
{
Value b_43095 = get(G.stage_5577, NM(2007), SITE(55547));
(void)({ Value t86599 = G.ck_5864; ({ const Value t86598 = (truthy(b_43095) ? glue({({ const Value t86596 = G.U_21; ({ const Value t86597[] = {TX(2669), element(element(b_43095, 0.0), 1.0)}; invoke(t86596, NM(77), SITE(55548), t86597, uint32_t(2)); }); }), TX(2706), element(element(b_43095, 0.0), 0.0)}) : TX(2)); set(t86599, NM(2317), t86598, SITE(55549)); t86598; }); });
(void)({ Value t86603 = G.cs_5865; ({ const Value t86602 = (truthy(b_43095) ? glue({({ const Value t86600 = G.U_21; ({ const Value t86601[] = {TX(2672), element(element(b_43095, 1.0), 1.0)}; invoke(t86600, NM(77), SITE(55550), t86601, uint32_t(2)); }); }), TX(2706), element(element(b_43095, 1.0), 0.0)}) : TX(2)); set(t86603, NM(2317), t86602, SITE(55551)); t86602; }); });
return undefined;
}
}
(void)({ Value t86608 = G.ck_5864; ({ const Value t86607 = (!looseEqual(get(G.trip2_5866, NM(939), SITE(55555)), null) ? ({ Value t86606 = ({ const Value t86604 = get(G.trip2_5866, NM(939), SITE(55552)); ({ const Value t86605[] = {Value(2.0)}; invoke(t86604, NM(174), SITE(55553), t86605, uint32_t(1)); }); }); add(t86606, glue({TX(4925), Value((less(get(G.U_21, NM(135), SITE(55554)), Value(1.0), 0) ? 60.0 : 100.0))})); }) : TX(2)); set(t86608, NM(2317), t86607, SITE(55556)); t86607; }); });
(void)({ Value t86612 = G.cs_5865; ({ const Value t86611 = (less(get(G.trip2_5866, NM(13), SITE(55560)), Value(1.0), 1) ? glue({TX(4926), ({ const Value t86609 = G.U_21; ({ const Value t86610[] = {get(G.trip2_5866, NM(13), SITE(55557))}; invoke(t86609, NM(167), SITE(55558), t86610, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(55559))}) : TX(2)); set(t86612, NM(2317), t86611, SITE(55561)); t86611; }); });
return undefined;
}
// under 30
Value w6118(const Call& c) { Globals& G = *now_; (void)c;      
return G.under_192;
}
// function 547
Value w6177(const Call& c) { (void)c;   const double rows3_43351 = num(c.fn->held_()[0]); Box* row7_43336 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value it_43356 = c[0]; Value i_43357 = c[1]; 
return ({ Obj* t87907 = object(3); copyInto(t87907, it_43356); t87907->put(NM(173), Value(double(i32((num(i_43357) / rows3_43351)) | i32(0.0)))); t87907->put(NM(8), Value(({ double t87908 = Jmod(num(i_43357), rows3_43351); (t87908 * num(row7_43336->v)); }))); Value{t87907}; });
}
// back 2355
Value w6362(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_43712 = c.fn->held_()[0]; const Value figured_43728 = c.fn->held_()[1]; const Value U2_43709 = c.fn->held_()[2]; const Value clk2_43698 = c.fn->held_()[3];  Value p_44432 = c[0]; Value S37_44433 = c[1]; Value D9_44434 = c[2]; 
Value W8_44435 = TX(5169); Value G16_44436 = TX(5577); Value x_44437 = get(p_44432, NM(7), SITE(58752));
(void)({ const Value t90474 = p_44432; ({ const Value t90475[] = {Value((-180.0)), Value((-20.0)), Value(360.0), Value(122.0), Value(8.0), ({ const Value t90476 = p_44432; ({ const Value t90477[] = {Value(0.0), Value((-20.0)), Value(0.0), Value(102.0), TX(5463), TX(5430)}; invoke(t90476, NM(1062), SITE(58753), t90477, uint32_t(6)); }); })}; invoke(t90474, NM(82), SITE(58754), t90475, uint32_t(6)); }); });
(void)({ const Value t90478 = x_44437; invoke(t90478, NM(31), SITE(58755), nullptr, uint32_t(0)); });
(void)({ const Value t90479 = x_44437; invoke(t90479, NM(159), SITE(58756), nullptr, uint32_t(0)); });
(void)({ const Value t90480 = x_44437; ({ const Value t90481[] = {Value((-176.0)), Value(72.0), Value(352.0), Value(24.0)}; invoke(t90480, NM(214), SITE(58757), t90481, uint32_t(4)); }); });
(void)({ const Value t90482 = x_44437; invoke(t90482, NM(290), SITE(58758), nullptr, uint32_t(0)); });
{ double i_44444 = 0.0;
for (; (i_44444 < 62.0); (i_44444 = (i_44444 + 1.0))) {
(void)({ const Value t90484 = p_44432; ({ const Value t90485[] = {(truthy(Jmod(i_44444, 2.0)) ? TX(2424) : TX(1483)), Value(1.6), Value(((-178.0) + (i_44444 * 5.8))), Value(70.0), Value((((-178.0) + (i_44444 * 5.8)) + 13.0)), Value(98.0)}; invoke(t90484, NM(48), SITE(58759), t90485, uint32_t(6)); }); });
} }
{ double i_44445 = 0.0;
for (; (i_44445 < 62.0); (i_44445 = (i_44445 + 1.0))) {
(void)({ const Value t90487 = p_44432; ({ const Value t90488[] = {TX(4111), Value(1.2), Value(((-165.0) + (i_44445 * 5.8))), Value(70.0), Value(((-178.0) + (i_44445 * 5.8))), Value(98.0)}; invoke(t90487, NM(48), SITE(58760), t90488, uint32_t(6)); }); });
} }
(void)({ const Value t90489 = x_44437; invoke(t90489, NM(38), SITE(58761), nullptr, uint32_t(0)); });
(void)({ const Value t90490 = p_44432; ({ const Value t90491[] = {Value((-178.0)), Value(97.0), Value(356.0), Value(2.6), TX(5578)}; invoke(t90490, NM(214), SITE(58762), t90491, uint32_t(5)); }); });
(void)({ const Value t90492 = p_44432; ({ const Value t90493[] = {row({-178.0, 74.0, -176.0, -6.0, -150.0, -50.0, -92.0, -78.0, -52.0, -96.0, 52.0, -96.0, 96.0, -78.0, 152.0, -52.0, 176.0, -10.0, 178.0, 74.0}), row({6.0, 40.0, 46.0, 40.0, 40.0, 40.0, 40.0, 46.0, 40.0, 6.0}), ({ const Value t90494 = p_44432; ({ const Value t90495[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(74.0), TX(5579), TX(5364), TX(1538)}; invoke(t90494, NM(1062), SITE(58763), t90495, uint32_t(7)); }); }), TX(5168), Value(1.4)}; invoke(t90492, NM(278), SITE(58764), t90493, uint32_t(5)); }); });
(void)({ const Value t90496 = p_44432; ({ const Value t90497[] = {row({-170.0, 72.0, -168.0, -4.0, -144.0, -44.0, -90.0, -70.0, -50.0, -88.0, 50.0, -88.0, 94.0, -70.0, 146.0, -46.0, 168.0, -8.0, 170.0, 72.0}), row({4.0, 34.0, 40.0, 36.0, 36.0, 36.0, 36.0, 40.0, 34.0, 4.0}), TX(5163), TX(5158), Value(1.2)}; invoke(t90496, NM(278), SITE(58765), t90497, uint32_t(5)); }); });
for (Walk t90498(listed({get(self, NM(171), SITE(58766)), listed({Value(0.0), Value((-4.0)), Value(74.0)}), get(self, NM(90), SITE(58767))})); t90498.next();) { const Value t90499 = listOf(t90498.now()); Value X_44446 = element(t90499, 0.0); Value y_44447 = element(t90499, 1.0); Value r4_44448 = element(t90499, 2.0);
{
(void)({ const Value t90500 = p_44432; ({ const Value t90501[] = {X_44446, y_44447, add(r4_44448, Value(7.0)), TX(5158)}; invoke(t90500, NM(231), SITE(58768), t90501, uint32_t(4)); }); });
(void)({ const Value t90502 = p_44432; ({ const Value t90503[] = {X_44446, y_44447, add(r4_44448, Value(6.0)), Value(1.2), TX(5330)}; invoke(t90502, NM(47), SITE(58769), t90503, uint32_t(5)); }); });
(void)({ const Value t90504 = p_44432; ({ const Value t90505[] = {X_44446, y_44447, add(r4_44448, Value(2.0)), TX(5285), TX(5487)}; invoke(t90504, NM(683), SITE(58770), t90505, uint32_t(5)); }); });
}
}
(void)({ const Value t90506 = p_44432; ({ const Value t90507[] = {S37_44433, Value(72.0), made(SHAPE(1111), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(3.0), Value(1.6), Value(1.0)}), listed({W8_44435, W8_44435, G16_44436}), TX(5479)})}; invoke(t90506, NM(2509), SITE(58771), t90507, uint32_t(3)); }); });
(void)({ const Value t90508 = p_44432; ({ const Value t90509[] = {S37_44433, get(S37_44433, NM(1097), SITE(58772)), get(S37_44433, NM(288), SITE(58773)), Value(72.5), Value(4.6), TX(5580)}; invoke(t90508, NM(901), SITE(58774), t90509, uint32_t(6)); }); });
(void)({ const Value t90510 = p_44432; ({ const Value t90511[] = {S37_44433, Value(51.0), Value(13.0), W8_44435, made(SHAPE(1112), {SANS3_43712, TX(5511)})}; invoke(t90510, NM(2510), SITE(58775), t90511, uint32_t(5)); }); });
(void)({ const Value t90512 = p_44432; ({ const Value t90513[] = {TX(5581), Value(0.0), Value(36.0), Value(7.4), W8_44435, made(SHAPE(1115), {Value(40.0)})}; invoke(t90512, NM(596), SITE(58776), t90513, uint32_t(6)); }); });
(void)({ const Value t90514 = p_44432; ({ const Value t90515[] = {add(TX(5175), get(S37_44433, NM(2511), SITE(58777))), Value(0.0), Value(45.0), Value(6.8), W8_44435, made(SHAPE(1115), {Value(40.0)})}; invoke(t90514, NM(596), SITE(58778), t90515, uint32_t(6)); }); });
const Value t90516 = listOf(get(self, NM(90), SITE(58779))); Value a2_44438 = element(t90516, 0.0); Value b_44439 = element(t90516, 1.0); Value r_44440 = element(t90516, 2.0);
(void)({ const Value t90517[] = {p_44432, a2_44438, b_44439, add(r_44440, Value(1.0)), Value(200.0), made(SHAPE(1141), {Value((-162.0)), Value(128.0), Value(40.0), Value(8.6), SANS3_43712, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.4)}), Value(0.68)})}; call(figured_43728, undefined, t90517, uint32_t(6)); });
(void)({ const Value t90518 = p_44432; ({ const Value t90519[] = {get(U2_43709, NM(115), SITE(58780)), a2_44438, Value((num(b_44439) - 16.0)), Value(6.8), W8_44435, made(SHAPE(1115), {Value(34.0)})}; invoke(t90518, NM(596), SITE(58781), t90519, uint32_t(6)); }); });
const Value t90520 = listOf(get(self, NM(171), SITE(58782))); Value l_44441 = element(t90520, 0.0); Value m3_44442 = element(t90520, 1.0); Value q2_44443 = element(t90520, 2.0);
{ double k_44449 = 0.0;
for (; (k_44449 <= 8.0); (k_44449 = (k_44449 + 1.0))) {
{
Value w_44450 = ({ const Value t90522[] = {Value((218.0 - (9.5 * k_44449)))}; call(clk2_43698, undefined, t90522, uint32_t(1)); }); double c2_44451 = std::cos(num(w_44450)); double s2_44452 = std::sin(num(w_44450)); bool e_44453 = (Jmod(k_44449, 4.0) == 0.0);
(void)({ const Value t90523 = p_44432; ({ const Value t90524[] = {((k_44449 < 1.0) ? TX(5479) : W8_44435), Value((e_44453 ? 2.6 : 1.3)), add(l_44441, Value((c2_44451 * num(q2_44443)))), add(m3_44442, Value((s2_44452 * num(q2_44443)))), add(l_44441, Value((c2_44451 * (num(q2_44443) - (e_44453 ? 9.0 : 6.0))))), add(m3_44442, Value((s2_44452 * (num(q2_44443) - (e_44453 ? 9.0 : 6.0)))))}; invoke(t90523, NM(48), SITE(58783), t90524, uint32_t(6)); }); });
if ((k_44449 == 0.0)) {
(void)({ const Value t90525 = p_44432; ({ const Value t90526[] = {TX(16), add(l_44441, Value((c2_44451 * (num(q2_44443) - 16.0)))), add(m3_44442, Value((s2_44452 * (num(q2_44443) - 16.0)))), Value(7.6), TX(5511), SANS3_43712}; invoke(t90525, NM(2508), SITE(58784), t90526, uint32_t(6)); }); });
}
if ((k_44449 == 8.0)) {
(void)({ const Value t90527 = p_44432; ({ const Value t90528[] = {TX(5582), add(l_44441, Value((c2_44451 * (num(q2_44443) - 17.0)))), add(m3_44442, Value((s2_44452 * (num(q2_44443) - 17.0)))), Value(7.2), W8_44435}; invoke(t90527, NM(596), SITE(58785), t90528, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t90529 = p_44432; ({ const Value t90530[] = {TX(5583), l_44441, add(m3_44442, Value(17.0)), Value(6.8), W8_44435, made(SHAPE(1115), {Value(34.0)})}; invoke(t90529, NM(596), SITE(58786), t90530, uint32_t(6)); }); });
(void)({ const Value t90531 = p_44432; ({ const Value t90532[] = {Value((num(l_44441) - 25.0)), Value((num(m3_44442) - 36.0)), Value(50.0), Value(16.0), Value(7.0), TX(5185), TX(5326), Value(1.0)}; invoke(t90531, NM(82), SITE(58787), t90532, uint32_t(8)); }); });
return undefined;
}
// back 3168
Value w6438(const Call& c) { (void)c;   const Value figured_43728 = c.fn->held_()[0]; const Value SOFT8_43716 = c.fn->held_()[1]; const Value U2_43709 = c.fn->held_()[2]; const double PI42_43724 = num(c.fn->held_()[3]); const Value TOP13_43720 = c.fn->held_()[4]; const Value bodyOf3_43710 = c.fn->held_()[5];  Value p_44986 = c[0]; Value S37_44987 = c[1]; Value D9_44988 = c[2]; 
Value W8_44989 = TX(5121); Value x_44990 = get(p_44986, NM(7), SITE(59475));
(void)({ const Value t91735 = p_44986; ({ const Value t91736[] = {row({-158.0, -22.0, -148.0, -44.0, 148.0, -44.0, 158.0, -22.0, 158.0, 78.0, 148.0, 88.0, -148.0, 88.0, -158.0, 78.0}), listed({Value(10.0), Value(16.0), Value(16.0), Value(10.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), ({ const Value t91737 = p_44986; ({ const Value t91738[] = {Value(0.0), Value((-44.0)), Value(0.0), Value(88.0), TX(5746), TX(5719), TX(1691)}; invoke(t91737, NM(1062), SITE(59476), t91738, uint32_t(7)); }); }), TX(5439), Value(1.4)}; invoke(t91735, NM(278), SITE(59477), t91736, uint32_t(5)); }); });
(void)({ const Value t91739 = p_44986; ({ const Value t91740[] = {listed({Value((-164.0)), Value((-22.0)), Value((-146.0)), Value((-62.0)), Value(146.0), Value((-62.0)), Value(164.0), Value((-22.0))}), listed({Value(5.0), Value(26.0), Value(26.0), Value(5.0)}), ({ const Value t91741 = p_44986; ({ const Value t91742[] = {Value(0.0), Value((-62.0)), Value(0.0), Value((-22.0)), TX(5747), TX(5748), TX(5749)}; invoke(t91741, NM(1062), SITE(59478), t91742, uint32_t(7)); }); }), TX(5750), Value(1.2)}; invoke(t91739, NM(278), SITE(59479), t91740, uint32_t(5)); }); });
(void)({ const Value t91743 = p_44986; ({ const Value t91744[] = {Value((-158.0)), Value((-23.0)), Value(316.0), Value(2.4), TX(4111)}; invoke(t91743, NM(214), SITE(59480), t91744, uint32_t(5)); }); });
(void)({ const Value t91745 = p_44986; ({ const Value t91746[] = {Value((-64.0)), Value(6.0), Value(75.0), ({ const Value t91747 = p_44986; ({ const Value t91748[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(86.0), TX(5751), TX(5752), TX(5753)}; invoke(t91747, NM(1062), SITE(59481), t91748, uint32_t(7)); }); })}; invoke(t91745, NM(231), SITE(59482), t91746, uint32_t(4)); }); });
(void)({ const Value t91749 = p_44986; ({ const Value t91750[] = {Value((-64.0)), Value(6.0), Value(74.4), Value(1.2), TX(5750)}; invoke(t91749, NM(47), SITE(59483), t91750, uint32_t(5)); }); });
(void)({ const Value t91751 = p_44986; ({ const Value t91752[] = {Value((-64.0)), Value(8.0), Value(67.0), TX(5185)}; invoke(t91751, NM(231), SITE(59484), t91752, uint32_t(4)); }); });
(void)({ const Value t91753 = p_44986; ({ const Value t91754[] = {Value((-64.0)), Value(8.0), Value(64.6), TX(1538), TX(5431)}; invoke(t91753, NM(683), SITE(59485), t91754, uint32_t(5)); }); });
(void)({ const Value t91755 = p_44986; ({ const Value t91756[] = {Value(72.0), Value(8.0), Value(61.0), TX(5185)}; invoke(t91755, NM(231), SITE(59486), t91756, uint32_t(4)); }); });
(void)({ const Value t91757 = p_44986; ({ const Value t91758[] = {Value(72.0), Value(8.0), Value(60.0), Value(2.0), ({ const Value t91759 = p_44986; ({ const Value t91760[] = {Value(72.0), Value(8.0), Value(60.0)}; invoke(t91759, NM(1047), SITE(59487), t91760, uint32_t(3)); }); })}; invoke(t91757, NM(47), SITE(59488), t91758, uint32_t(5)); }); });
(void)({ const Value t91761 = p_44986; ({ const Value t91762[] = {Value(72.0), Value(8.0), Value(58.0), TX(1538), TX(5431)}; invoke(t91761, NM(683), SITE(59489), t91762, uint32_t(5)); }); });
Value km_44991 = f6259(D9_44988, TOP13_43720, bodyOf3_43710);
(void)({ const Value t91763[] = {p_44986, Value((-64.0)), Value(8.0), Value(61.0), km_44991, made(SHAPE(1149), {Value((-132.0)), Value(132.0), Value(11.5), SOFT8_43716, Value((less(km_44991, Value(160.0), 1) ? 40.0 : 20.0)), listed({Value(0.13), Value(0.09)}), listed({Value(4.2), Value(2.6)}), Value(0.69)})}; call(figured_43728, undefined, t91763, uint32_t(6)); });
(void)({ const Value t91764 = p_44986; ({ const Value t91765[] = {get(U2_43709, NM(115), SITE(59490)), Value((-64.0)), Value((-19.0)), Value(7.6), W8_44989}; invoke(t91764, NM(596), SITE(59491), t91765, uint32_t(5)); }); });
(void)({ const Value t91766 = p_44986; ({ const Value t91767[] = {S37_44987, Value(54.0), made(SHAPE(1114), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(3.8), Value(2.2), Value(0.0)}), listed({W8_44989, W8_44989, W8_44989})})}; invoke(t91766, NM(2509), SITE(59492), t91767, uint32_t(3)); }); });
(void)({ const Value t91768 = p_44986; ({ const Value t91769[] = {S37_44987, get(S37_44987, NM(1097), SITE(59493)), get(S37_44987, NM(288), SITE(59494)), Value(47.0), Value(2.6), TX(5705)}; invoke(t91768, NM(901), SITE(59495), t91769, uint32_t(6)); }); });
(void)({ const Value t91770 = p_44986; ({ const Value t91771[] = {S37_44987, Value(36.0), Value(11.5), W8_44989, made(SHAPE(1125), {SOFT8_43716})}; invoke(t91770, NM(2510), SITE(59496), t91771, uint32_t(5)); }); });
(void)({ const Value t91772 = p_44986; ({ const Value t91773[] = {TX(5581), Value(72.0), Value((-10.0)), Value(7.2), W8_44989}; invoke(t91772, NM(596), SITE(59497), t91773, uint32_t(5)); }); });
(void)({ const Value t91774 = p_44986; ({ const Value t91775[] = {add(TX(5175), get(S37_44987, NM(2511), SITE(59498))), Value(72.0), Value(30.0), Value(7.0), TX(5754)}; invoke(t91774, NM(596), SITE(59499), t91775, uint32_t(5)); }); });
(void)({ const Value t91776 = x_44990; invoke(t91776, NM(31), SITE(59500), nullptr, uint32_t(0)); });
(void)({ const Value t91777 = x_44990; ({ const Value t91778[] = {Value((-64.0)), Value(63.0)}; invoke(t91777, NM(180), SITE(59501), t91778, uint32_t(2)); }); });
(void)({ const Value t91779 = x_44990; ({ const Value t91780[] = {Value(PI42_43724)}; invoke(t91779, NM(556), SITE(59502), t91780, uint32_t(1)); }); });
(void)({ const Value t91781 = p_44986; ({ const Value t91782[] = {Value((-3.6)), Value((-3.6)), Value(7.2), Value(7.2), Value(1.0), W8_44989}; invoke(t91781, NM(82), SITE(59503), t91782, uint32_t(6)); }); });
(void)({ const Value t91783 = x_44990; invoke(t91783, NM(38), SITE(59504), nullptr, uint32_t(0)); });
(void)({ const Value t91784 = p_44986; ({ const Value t91785[] = {Value(138.0), Value((-14.0)), Value(9.0), Value(88.0), Value(2.0), TX(5168), TX(5330)}; invoke(t91784, NM(82), SITE(59505), t91785, uint32_t(7)); }); });
(void)({ const Value t91786 = p_44986; ({ const Value t91787[] = {Value(134.0), Value(72.0), Value(15.0), Value(7.0), Value(2.0), TX(5330)}; invoke(t91786, NM(82), SITE(59506), t91787, uint32_t(6)); }); });
{ double i_44992 = 1.0;
for (; (i_44992 < 5.0); (i_44992 = (i_44992 + 1.0))) {
(void)({ const Value t91789 = p_44986; ({ const Value t91790[] = {TX(5755), Value(1.0), Value(137.0), Value((70.0 - (i_44992 * 17.0))), Value(142.0), Value((70.0 - (i_44992 * 17.0)))}; invoke(t91789, NM(48), SITE(59507), t91790, uint32_t(6)); }); });
} }
for (Walk t91791(listed({Value((-146.0))})); t91791.next();) { Value X_44993 = t91791.now();
{
(void)({ const Value t91792 = p_44986; ({ const Value t91793[] = {X_44993, Value(52.0), Value(9.6), TX(5168)}; invoke(t91792, NM(231), SITE(59508), t91793, uint32_t(4)); }); });
(void)({ const Value t91794 = p_44986; ({ const Value t91795[] = {X_44993, Value(52.0), Value(8.6), ({ const Value t91796 = p_44986; ({ const Value t91797[] = {X_44993, Value(43.0), X_44993, Value(61.0), TX(5756), TX(5757)}; invoke(t91796, NM(1062), SITE(59509), t91797, uint32_t(6)); }); })}; invoke(t91794, NM(231), SITE(59510), t91795, uint32_t(4)); }); });
(void)({ const Value t91798 = p_44986; ({ const Value t91799[] = {X_44993, Value(52.0), Value(4.6), TX(5758)}; invoke(t91798, NM(231), SITE(59511), t91799, uint32_t(4)); }); });
}
}
return undefined;
}
// alias 3223
Value w6442(const Call& c) { Globals& G = *now_; (void)c;     Value t_45006 = c[0]; 
for (Keys t91827(G.ROWS_88); t91827.next();) { Value i_45007 = t91827.now();
if (({ Value t91828 = element(t_45006, element(element(G.ROWS_88, i_45007), 0.0)); !equal(t91828, ({ 0.0; undefined; })); })) {
(void)({ const Value t91829 = global(NM(50), SITE(59527)); ({ const Value t91830[] = {t_45006, i_45007, made(SHAPE(1150), {element(t_45006, element(element(G.ROWS_88, i_45007), 0.0)), Value(false), Value(true), Value(true)})}; invoke(t91829, NM(1490), SITE(59528), t91830, uint32_t(3)); }); });
}
}
return t_45006;
}
// amp 3882
Value w6455(const Call& c) { (void)c;     Value p_45057 = c[0]; Value x_45058 = c[1]; Value y_45059 = c[2]; Value h4_45060 = c[3]; Value c2_45061 = c[4]; Value w_45062 = c[5]; 
double q2_45063 = (num(h4_45060) / 2.0);
(void)({ const Value t91894 = p_45057; ({ const Value t91895[] = {c2_45061, w_45062, Value((num(x_45058) - (q2_45063 * 0.62))), add(y_45059, Value((q2_45063 * 0.85))), x_45058, Value((num(y_45059) - (q2_45063 * 0.85))), add(x_45058, Value((q2_45063 * 0.62))), add(y_45059, Value((q2_45063 * 0.85)))}; invoke(t91894, NM(48), SITE(59567), t91895, uint32_t(8)); }); });
(void)({ const Value t91896 = p_45057; ({ const Value t91897[] = {c2_45061, w_45062, Value((num(x_45058) - (q2_45063 * 0.38))), add(y_45059, Value((q2_45063 * 0.2))), add(x_45058, Value((q2_45063 * 0.38))), add(y_45059, Value((q2_45063 * 0.2)))}; invoke(t91896, NM(48), SITE(59568), t91897, uint32_t(6)); }); });
return undefined;
}
// function 4401
Value w6509(const Call& c) { (void)c;   const Value m3_45452 = c.fn->held_()[0];  Value i_45457 = c[0]; 
return ({ const Value t92586[] = {element(m3_45452, i_45457), Value(16.0)}; call(global(NM(1106), SITE(60044)), undefined, t92586, uint32_t(2)); });
}
// live 5866
Value w6648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46126 = c[0]; Value S37_46127 = c[1]; Value D9_46128 = c[2]; Value v_46129 = c[3]; 
(void)({ const Value t94763 = p_46126; ({ const Value t94764[] = {get(v_46129, NM(899), SITE(61410)), Value(78.0), Value(30.5), Value(13.0), TX(6180), ({ Obj* t94765 = object(2); copyInto(t94765, G.SANS_128); t94765->put(NM(2461), Value(37.0)); Value{t94765}; })}; invoke(t94763, NM(2508), SITE(61411), t94764, uint32_t(6)); }); });
(void)({ const Value t94766 = p_46126; ({ const Value t94767[] = {get(v_46129, NM(2517), SITE(61412)), Value(78.0), Value(48.0), Value(7.6), TX(6182), made(SHAPE(1115), {Value(30.0)})}; invoke(t94766, NM(37), SITE(61413), t94767, uint32_t(6)); }); });
(void)({ const Value t94768 = p_46126; ({ const Value t94769[] = {get(v_46129, NM(35), SITE(61414)), Value(0.0), Value(45.0), Value(22.0), ({ const Value t94770 = v_46129; ({ const Value t94771[] = {TX(6180), TX(6184)}; invoke(t94770, NM(239), SITE(61415), t94771, uint32_t(2)); }); }), ({ Obj* t94772 = object(2); copyInto(t94772, G.SANS_128); t94772->put(NM(2461), Value(24.0)); Value{t94772}; })}; invoke(t94768, NM(2508), SITE(61416), t94769, uint32_t(6)); }); });
(void)({ const Value t94773 = p_46126; ({ const Value t94774[] = {Value(78.0), Value(0.0), ({ const Value t94775 = p_46126; ({ const Value t94776[] = {get(self, NM(2206), SITE(61417)), Value(({ Value t94777 = get(v_46129, NM(1830), SITE(61418)); (num(t94777) * num(get(G.U_21, NM(135), SITE(61419)))); }))}; invoke(t94775, NM(1385), SITE(61420), t94776, uint32_t(2)); }); }), TX(5178), Value(61.0), Value(5.0), TX(5203), Value(10.0)}; invoke(t94773, NM(552), SITE(61421), t94774, uint32_t(8)); }); });
(void)({ const Value t94778 = p_46126; ({ const Value t94779[] = {Value(78.0), Value(0.0), Value(11.0), TX(5218)}; invoke(t94778, NM(231), SITE(61422), t94779, uint32_t(4)); }); });
(void)({ const Value t94780 = p_46126; ({ const Value t94781[] = {Value((-78.0)), Value(0.0), ({ const Value t94782 = p_46126; ({ const Value t94783[] = {S37_46127, get(v_46129, NM(0), SITE(61423))}; invoke(t94782, NM(1385), SITE(61424), t94783, uint32_t(2)); }); }), TX(5178), Value(61.0), Value(5.0), TX(5203), Value(10.0)}; invoke(t94780, NM(552), SITE(61425), t94781, uint32_t(8)); }); });
(void)({ const Value t94784 = p_46126; ({ const Value t94785[] = {Value((-78.0)), Value(0.0), Value(11.0), TX(5218)}; invoke(t94784, NM(231), SITE(61426), t94785, uint32_t(4)); }); });
return undefined;
}
// v 6934
Value w6769(const Call& c) { Globals& G = *now_; (void)c;     Value t_46671 = c[0]; 
return Value((truthy(get(t_46671, NM(2322), SITE(62672))) ? 13.9 : (truthy(({ const Value t96231[] = {t_46671}; call(G.lit_196, undefined, t96231, uint32_t(1)); })) ? 12.3 : 0.0)));
}
// fault 8093
Value w6910(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_47294 = c[0]; Value t_47295 = c[1]; 
(void)(t_47295 = ({ const Value t97647 = Value(toStr(t_47295)); ({ const Value t97648[] = {Value(0.0), Value(900.0)}; invoke(t97647, NM(211), SITE(64021), t97648, uint32_t(2)); }); }));
Value id_47296 = ({ const Value t97649 = t_47295; ({ const Value t97650[] = {Value(0.0), Value(120.0)}; invoke(t97649, NM(211), SITE(64022), t97650, uint32_t(2)); }); }); Value n3_47297 = add(({ const Value t97653 = ({ const Value t97651 = get(self, NM(2340), SITE(64023)); ({ const Value t97652[] = {id_47296}; invoke(t97651, NM(176), SITE(64024), t97652, uint32_t(1)); }); }); truthy(t97653) ? t97653 : Value(0.0); }), Value(1.0));
(void)({ const Value t97654 = get(self, NM(2340), SITE(64025)); ({ const Value t97655[] = {id_47296, n3_47297}; invoke(t97654, NM(179), SITE(64026), t97655, uint32_t(2)); }); });
if ((((equal(n3_47297, Value(1.0)) || equal(n3_47297, Value(10.0))) || equal(n3_47297, Value(100.0))) || equal(n3_47297, Value(1000.0)))) {
(void)({ const Value t97656 = self; ({ const Value t97657[] = {k_47294, made(SHAPE(1205), {n3_47297, t_47295})}; invoke(t97656, NM(2035), SITE(64027), t97657, uint32_t(2)); }); });
}
return undefined;
}
// wantOf 8541
Value w6974(const Call& c) { Globals& G = *now_; (void)c;     Value land_47502 = c[0]; Value R3_47503 = c[1]; Value road6_47504 = c[2]; 
Value a2_47505 = ({ const Value t98217 = ({ Value t98214; t98214 = ({ const Value t98216 = ({ Value t98215 = G.USE_242; element(t98215, get(land_47502, NM(49), SITE(64500))); }); if (t98216.none()) goto L98213; element(t98216, road6_47504); }); L98213: t98214; }); truthy(t98217) ? t98217 : Value(object()); }); Value b_47506 = ({ const Value t98219 = get(R3_47503, NM(2641), SITE(64501)); truthy(t98219) ? t98219 : ((equal(get(R3_47503, NM(407), SITE(64503)), Value(3.0)) && equal(road6_47504, TX(174))) ? made(SHAPE(1219), {Value(1.0)}) : ((equal(get(R3_47503, NM(407), SITE(64502)), Value(2.0)) && !equal(road6_47504, TX(174))) ? ({ Obj* t98218 = object(1); { const Name k_ = nameOf((equal(road6_47504, TX(52)) ? TX(2113) : TX(6455))); t98218->put(k_, Value(1.0)); } Value{t98218}; }) : null)); });
return (truthy(b_47506) ? b_47506 : a2_47505);
}
// mirror2 11956
Value w7173(const Call& c) { Globals& G = *now_; (void)c;     Value K_48618 = c[0]; Value a2_48619 = c[1]; Value b_48620 = c[2]; Value y_48621 = c[3]; Value h4_48622 = c[4]; 
return ({ const Value t100399[] = {K_48618, Value(Jmin(num(a2_48619), num(b_48620))), Value(Jmax(num(a2_48619), num(b_48620))), y_48621, Value(Jmax(1.0, num(h4_48622))), Value(Jmax(1.0, (num(h4_48622) / 5.0)))}; call(G.mirrorPx_404, undefined, t100399, uint32_t(6)); });
}
// draw 12460
Value w7221(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48885 = c[0]; Value r_48886 = c[1]; Value s2_48887 = c[2]; 
(void)({ const Value t101021 = P14_48885; ({ const Value t101022[] = {Value(2.0), Value((-2.0)), Value(36.0), Value(15.0), G.WHITEWASH_484}; invoke(t101021, NM(255), SITE(66527), t101022, uint32_t(5)); }); });
(void)({ const Value t101023 = P14_48885; ({ const Value t101024[] = {listed({listed({Value(1.4), Value(12.7)}), listed({Value(6.0), Value(17.0)}), listed({Value(34.0), Value(17.0)}), listed({Value(38.6), Value(12.7)})}), ({ const Value t101025 = P14_48885; ({ const Value t101026[] = {G.COPPER_486}; invoke(t101025, NM(249), SITE(66528), t101026, uint32_t(1)); }); })}; invoke(t101023, NM(245), SITE(66529), t101024, uint32_t(2)); }); });
(void)({ const Value t101027 = P14_48885; ({ const Value t101028[] = {Value(5.0), Value(4.0), Value(8.0), Value(1.0), Value(4.0), Value(0.0), Value(1.6), Value(5.0), s2_48887, made(SHAPE(424), {Value(1.0), Value(0.3)})}; invoke(t101027, NM(254), SITE(66530), t101028, uint32_t(10)); }); });
(void)({ const Value t101029 = P14_48885; ({ const Value t101030[] = {Value(8.0), Value(15.6), Value(24.0), Value(9.0), G.WHITEWASH_484}; invoke(t101029, NM(255), SITE(66531), t101030, uint32_t(5)); }); });
(void)({ const Value t101031 = P14_48885; ({ const Value t101032[] = {Value(10.4), Value(18.0), Value(6.0), Value(1.0), Value(3.6), Value(0.0), Value(1.5), Value(4.0), add(s2_48887, Value(1.0)), made(SHAPE(424), {Value(1.0), Value(0.3)})}; invoke(t101031, NM(254), SITE(66532), t101032, uint32_t(10)); }); });
Value l_48888 = Value(array());
{ double e_48889 = 0.0;
for (; (e_48889 <= 10.0); (e_48889 = (e_48889 + 1.0))) {
{
double t_48890 = (M_PI * (1.0 - (e_48889 / 10.0)));
(void)({ const Value t101034 = l_48888; ({ const Value t101035[] = {listed({Value((20.0 + (12.5 * std::cos(t_48890)))), Value((24.3 + (7.6 * std::sin(t_48890))))})}; invoke(t101034, NM(2), SITE(66533), t101035, uint32_t(1)); }); });
}
} }
(void)({ const Value t101036 = P14_48885; ({ const Value t101037[] = {l_48888, ({ const Value t101038 = P14_48885; ({ const Value t101039[] = {G.COPPER_486}; invoke(t101038, NM(249), SITE(66534), t101039, uint32_t(1)); }); })}; invoke(t101036, NM(245), SITE(66535), t101037, uint32_t(2)); }); });
(void)({ const Value t101040 = P14_48885; ({ const Value t101041[] = {Value(18.4), Value(31.4), Value(3.2), Value(2.6), G.WHITEWASH_484}; invoke(t101040, NM(82), SITE(66536), t101041, uint32_t(5)); }); });
(void)({ const Value t101042[] = {P14_48885, Value(18.4), Value(33.8), Value(3.2), Value(2.4), G.COPPER_486, Value(0.2)}; call(G.tri_490, undefined, t101042, uint32_t(7)); });
(void)({ const Value t101043[] = {P14_48885, Value(20.0), Value(36.0)}; call(G.cross_492, undefined, t101043, uint32_t(3)); });
(void)({ const Value t101044 = P14_48885; ({ const Value t101045[] = {Value(12.0), Value((-2.0)), Value(16.0), Value(12.0), G.WHITEWASH_484}; invoke(t101044, NM(82), SITE(66537), t101045, uint32_t(5)); }); });
(void)({ const Value t101046 = P14_48885; ({ const Value t101047[] = {listed({listed({Value(11.4), Value(9.8)}), listed({Value(20.0), Value(14.4)}), listed({Value(28.6), Value(9.8)})}), G.WHITEWASH_484}; invoke(t101046, NM(245), SITE(66538), t101047, uint32_t(2)); }); });
for (Walk t101048(listed({Value(12.6), Value(16.4), Value(22.0), Value(25.8)})); t101048.next();) { Value a2_48891 = t101048.now();
(void)({ const Value t101049 = P14_48885; ({ const Value t101050[] = {a2_48891, Value(0.0), Value(1.6), Value(9.8), listed({Value(238.0), Value(234.0), Value(224.0)})}; invoke(t101049, NM(255), SITE(66539), t101050, uint32_t(5)); }); });
}
(void)({ const Value t101051 = P14_48885; ({ const Value t101052[] = {Value(18.4), Value(0.0), Value(3.2), Value(6.0), listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t101051, NM(82), SITE(66540), t101052, uint32_t(5)); }); });
return undefined;
}
// function 12671
Value w7244(const Call& c) { (void)c;   const Value k_48990 = c.fn->held_()[0];  Value v_48992 = c[0]; 
return Value((num(v_48992) * num(k_48990)));
}
// oldmarket 13093
Value w7281(const Call& c) { Globals& G = *now_; (void)c;     Value K_49261 = c[0]; Value i_49262 = c[1]; Value T4_49263 = c[2]; 
Value P14_49264 = f126(K_49261, T4_49263, undefined); Value doy_49265 = ({ const Value t101934[] = {K_49261}; call(G.doyOf_402, undefined, t101934, uint32_t(1)); });
double a2_49266 = (-31.0);
{ double e_49270 = 0.0;
for (; (e_49270 < 8.0); (e_49270 = (e_49270 + 1.0))) {
{
double w_49271 = (6.6 + (2.0 * num(({ const Value t101936[] = {get(i_49262, NM(106), SITE(67101)), Value(e_49270), Value(1.0)}; call(G.hash_226, undefined, t101936, uint32_t(3)); }))));
(void)({ double t101941 = a2_49266; double t101942 = (14.0 + (4.5 * num(({ const Value t101937[] = {get(i_49262, NM(106), SITE(67102)), Value(e_49270), Value(2.0)}; call(G.hash_226, undefined, t101937, uint32_t(3)); })))); Value t101943 = ({ Value t101939 = G.TINTS_521; element(t101939, Jmod(num(({ double t101938 = (e_49270 * 4.0); add(Value(t101938), get(i_49262, NM(106), SITE(67103))); })), 9.0)); }); double t101944 = double(i32(num(({ Value t101940 = get(i_49262, NM(106), SITE(67104)); add(t101940, Value((e_49270 * 5.0))); }))) & i32(4095.0)); f224(P14_49264, t101941, w_49271, t101942, t101943, t101944, get(P14_49264, NM(235), SITE(67105))); });
(void)({ const Value t101945 = P14_49264; ({ const Value t101946[] = {Value((a2_49266 + 0.5)), Value(0.1), Value((w_49271 - 1.0)), Value(2.7), ({ const Value t101947 = K_49261; ({ const Value t101948[] = {({ const Value t101949 = K_49261; ({ const Value t101950[] = {({ const Value t101951 = get(K_49261, NM(171), SITE(67106)); ({ const Value t101952[] = {listed({Value(88.0), Value(82.0), Value(76.0)})}; invoke(t101951, NM(267), SITE(67107), t101952, uint32_t(1)); }); }), G.WARM4_394, Value((0.8 * num(({ const Value t101953 = get(K_49261, NM(171), SITE(67108)); ({ const Value t101954[] = {Value((0.3 + (0.05 * e_49270))), Value(0.8), Value((-3.0)), Value(1.0)}; invoke(t101953, NM(101), SITE(67109), t101954, uint32_t(4)); }); }))))}; invoke(t101949, NM(234), SITE(67110), t101950, uint32_t(3)); }); })}; invoke(t101947, NM(233), SITE(67111), t101948, uint32_t(1)); }); })}; invoke(t101945, NM(82), SITE(67112), t101946, uint32_t(5)); }); });
(void)({ const Value t101955 = P14_49264; ({ const Value t101956[] = {Value((a2_49266 + 0.2)), Value(2.7), Value((w_49271 - 0.4)), Value(1.15), ({ Value t101957 = listed({listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(130.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(80.0), Value(110.0)}), listed({Value(120.0), Value(92.0), Value(60.0)})}); element(t101957, Jmod(e_49270, 4.0)); })}; invoke(t101955, NM(82), SITE(67113), t101956, uint32_t(5)); }); });
(void)({ const Value t101958 = P14_49264; ({ const Value t101959[] = {({ Value t101961 = listed({TX(6484), TX(6485), TX(650), TX(6486), TX(147), TX(6487), TX(6488), TX(6489)}); element(t101961, Jmod(num(({ double t101960 = e_49270; add(Value(t101960), get(i_49262, NM(106), SITE(67114))); })), 8.0)); }), Value((a2_49266 + (w_49271 / 2.0))), Value(2.88), Value(1.06)}; invoke(t101958, NM(37), SITE(67115), t101959, uint32_t(4)); }); });
(void)(a2_49266 = (a2_49266 + w_49271));
}
} }
double fz_49267 = (num(get(i_49262, NM(108), SITE(67116))) - 4.0); Value F6_49268 = f126(K_49261, ({ Obj* t101962 = object(4); copyInto(t101962, T4_49263); t101962->put(NM(83), ({ const Value t101963 = K_49261; ({ const Value t101964[] = {add(get(i_49262, NM(77), SITE(67117)), Value(2.0)), Value(fz_49267)}; invoke(t101963, NM(296), SITE(67118), t101964, uint32_t(2)); }); })); t101962->put(NM(8), add(({ const Value t101965 = K_49261; ({ const Value t101966[] = {({ const Value t101967 = get(K_49261, NM(119), SITE(67119)); ({ const Value t101968[] = {get(i_49262, NM(77), SITE(67120))}; invoke(t101967, NM(40), SITE(67121), t101968, uint32_t(1)); }); }), Value(fz_49267)}; invoke(t101965, NM(297), SITE(67122), t101966, uint32_t(2)); }); }), Value(1.0))); t101962->put(NM(235), Value(({ Value t101969 = get(K_49261, NM(181), SITE(67123)); (num(t101969) / num(add(Value(fz_49267), get(K_49261, NM(285), SITE(67124))))); }))); Value{t101962}; }), undefined);
(void)({ const Value t101970 = F6_49268; ({ const Value t101971[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(0.9), listed({Value(170.0), Value(158.0), Value(142.0)})}; invoke(t101970, NM(82), SITE(67125), t101971, uint32_t(5)); }); });
(void)({ const Value t101972 = F6_49268; ({ const Value t101973[] = {Value((-0.5)), Value(0.9), Value(1.0), Value(3.0), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t101972, NM(255), SITE(67126), t101973, uint32_t(5)); }); });
(void)({ const Value t101974 = F6_49268; ({ const Value t101975[] = {Value(0.0), Value(4.4), Value(0.5), listed({Value(150.0), Value(160.0), Value(150.0)})}; invoke(t101974, NM(231), SITE(67127), t101975, uint32_t(4)); }); });
if (less(get(get(K_49261, NM(120), SITE(67128)), NM(104), SITE(67129)), Value(2.0), 1)) {
for (Walk t101976(listed({Value((-1.0)), Value(1.0)})); t101976.next();) { Value d_49272 = t101976.now();
{
(void)({ const Value t101977 = get(F6_49268, NM(128), SITE(67130)); invoke(t101977, NM(159), SITE(67131), nullptr, uint32_t(0)); });
(void)({ const Value t101978 = get(F6_49268, NM(128), SITE(67132)); ({ const Value t101979[] = {({ const Value t101980 = F6_49268; ({ const Value t101981[] = {Value((num(d_49272) * 0.4))}; invoke(t101980, NM(83), SITE(67133), t101981, uint32_t(1)); }); }), ({ const Value t101982 = F6_49268; ({ const Value t101983[] = {Value(3.4)}; invoke(t101982, NM(241), SITE(67134), t101983, uint32_t(1)); }); })}; invoke(t101978, NM(166), SITE(67135), t101979, uint32_t(2)); }); });
(void)({ const Value t101984 = get(F6_49268, NM(128), SITE(67136)); ({ const Value t101985[] = {({ const Value t101986 = F6_49268; ({ const Value t101987[] = {Value((num(d_49272) * 1.6))}; invoke(t101986, NM(83), SITE(67137), t101987, uint32_t(1)); }); }), ({ const Value t101988 = F6_49268; ({ const Value t101989[] = {Value(3.8)}; invoke(t101988, NM(241), SITE(67138), t101989, uint32_t(1)); }); }), ({ const Value t101990 = F6_49268; ({ const Value t101991[] = {Value((num(d_49272) * 1.9))}; invoke(t101990, NM(83), SITE(67139), t101991, uint32_t(1)); }); }), ({ const Value t101992 = F6_49268; ({ const Value t101993[] = {Value(0.9)}; invoke(t101992, NM(241), SITE(67140), t101993, uint32_t(1)); }); })}; invoke(t101984, NM(212), SITE(67141), t101985, uint32_t(4)); }); });
(void)({ Value t101999 = get(F6_49268, NM(128), SITE(67146)); ({ const Value t101998 = ({ const Value t101994 = K_49261; ({ const Value t101995[] = {({ const Value t101996 = K_49261; ({ const Value t101997[] = {get(get(K_49261, NM(171), SITE(67142)), NM(274), SITE(67143)), G.WHITE2_393, Value(0.5)}; invoke(t101996, NM(234), SITE(67144), t101997, uint32_t(3)); }); }), Value(0.7)}; invoke(t101994, NM(233), SITE(67145), t101995, uint32_t(2)); }); }); set(t101999, NM(158), t101998, SITE(67147)); t101998; }); });
(void)({ const double t102000 = 1.1; set(get(F6_49268, NM(128), SITE(67148)), NM(162), Value(t102000), SITE(67149)); t102000; });
(void)({ const Value t102001 = get(F6_49268, NM(128), SITE(67150)); invoke(t102001, NM(163), SITE(67151), nullptr, uint32_t(0)); });
}
}
}
bool mad_49269 = (less(doy_49265, Value(38.0), 1) && less(doy_49265, Value(62.0), 0));
if (mad_49269) {
{ double e_49273 = 0.0;
for (; (e_49273 < 18.0); (e_49273 = (e_49273 + 1.0))) {
{
double u_49274 = ({ double t102003 = (num(get(K_49261, NM(123), SITE(67152))) * 0.8); (t102003 + e_49273); });
(void)({ const Value t102004 = K_49261; ({ const Value t102005[] = {Value(({ double t102006 = (num(get(i_49262, NM(77), SITE(67153))) - 24.0); (t102006 + (e_49273 * 2.8)); })), Value((fz_49267 - (0.6 * Jmod(e_49273, 2.0)))), made(SHAPE(1242), {({ Value t102007 = listed({TX(6490), TX(6491), TX(6492), TX(6493), TX(6494), TX(6495)}); element(t102007, Jmod(e_49273, 6.0)); }), ({ Value t102008 = listed({TX(6492), TX(6490), TX(6491)}); element(t102008, Jmod(e_49273, 3.0)); }), TX(6496), Value((((Jmod(e_49273, 3.0) + 1.0) == 4.0) ? 1.0 : (Jmod(e_49273, 3.0) + 1.0))), ({ Value t102009 = listed({TX(6491), TX(6492), TX(6490)}); element(t102009, Jmod((e_49273 + 1.0), 3.0)); }), ((std::sin(u_49274) > 0.0) ? TX(959) : TX(61)), Value((truthy(double(i32(e_49273) & i32(1.0))) ? 1.0 : (-1.0)))})}; invoke(t102004, NM(125), SITE(67154), t102005, uint32_t(3)); }); });
}
} }
} else {
if (((less(get(get(K_49261, NM(120), SITE(67155)), NM(104), SITE(67156)), Value(9.0), 1) && less(get(get(K_49261, NM(120), SITE(67157)), NM(103), SITE(67158)), Value(0.2), 0)) && less(get(get(K_49261, NM(171), SITE(67159)), NM(352), SITE(67160)), Value((-14.0)), 1))) {
{ double e_49275 = 0.0;
for (; (e_49275 < 5.0); (e_49275 = (e_49275 + 1.0))) {
{
Value x_49276 = ({ Value t102011 = listed({Value((-24.0)), Value((-17.0)), Value((-10.0)), Value(10.0), Value(18.0)}); element(t102011, e_49275); }); Value U2_49277 = F6_49268;
(void)({ const Value t102012 = U2_49277; ({ const Value t102013[] = {listed({listed({listed({Value((num(x_49276) - 2.0)), Value(0.0)}), listed({Value((num(x_49276) - 2.0)), Value(2.5)})})}), get(P14_49264, NM(239), SITE(67161)), Value(1.1)}; invoke(t102012, NM(246), SITE(67162), t102013, uint32_t(3)); }); });
(void)({ const Value t102014 = U2_49277; ({ const Value t102015[] = {listed({listed({Value((num(x_49276) - 3.6)), Value(2.2)}), listed({Value((num(x_49276) - 2.0)), Value(3.0)}), listed({Value((num(x_49276) - 0.4)), Value(2.2)})}), ({ Value t102016 = listed({listed({Value(196.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(70.0), Value(110.0), Value(92.0)})}); element(t102016, Jmod(e_49275, 3.0)); })}; invoke(t102014, NM(245), SITE(67163), t102015, uint32_t(2)); }); });
(void)({ const Value t102017 = U2_49277; ({ const Value t102018[] = {Value((num(x_49276) - 2.7)), Value(0.68), Value(1.4), Value(0.08), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t102017, NM(82), SITE(67164), t102018, uint32_t(5)); }); });
(void)({ const Value t102019[] = {K_49261, ({ Obj* t102020 = object(2); copyInto(t102020, i_49262); t102020->put(NM(77), add(add(get(i_49262, NM(77), SITE(67165)), Value(2.0)), x_49276)); Value{t102020}; }), Value((fz_49267 - 0.3)), listed({listed({Value((-3.0)), made(SHAPE(1243), {TX(866), TX(1044), Value(1.0), TX(623)})}), listed({Value((-1.0)), made(SHAPE(1244), {TX(866), TX(1044), Value((-1.0))}), Value(7.0)})})}; call(G.people_527, undefined, t102019, uint32_t(4)); });
}
} }
} else {
(void)({ const Value t102021[] = {K_49261, i_49262, Value(fz_49267), listed({listed({Value((-12.0)), made(SHAPE(1241), {Value(1.0), Value((num(get(K_49261, NM(123), SITE(67166))) * 5.0))})}), listed({Value(8.0), made(SHAPE(551), {TX(61)})}), listed({Value(14.0), made(SHAPE(551), {TX(59)})})})}; call(G.people_527, undefined, t102021, uint32_t(4)); });
}
}
(void)({ const Value t102022 = P14_49264; ({ const Value t102023[] = {Value((-10.0)), Value(2.0), Value(14.0), G.WARM4_394, Value(0.28)}; invoke(t102022, NM(259), SITE(67167), t102023, uint32_t(5)); }); });
(void)({ const Value t102024 = P14_49264; ({ const Value t102025[] = {Value(12.0), Value(2.0), Value(14.0), G.WARM4_394, Value(0.28)}; invoke(t102024, NM(259), SITE(67168), t102025, uint32_t(5)); }); });
return undefined;
}
// skiers 14624
Value w7380(const Call& c) { Globals& G = *now_; (void)c;     Value K_49909 = c[0]; Value q2_49910 = c[1]; Value T4_49911 = c[2]; 
{ double j_49912 = 0.0;
for (; (j_49912 < 3.0); (j_49912 = (j_49912 + 1.0))) {
{
Value a2_49913 = ({ const Value t103873[] = {K_49909, Value(0.0), Value(40.0), Value(1.15), Value((num(({ const Value t103874 = T4_49911; ({ const Value t103875[] = {Value(1.0)}; invoke(t103874, NM(126), SITE(68545), t103875, uint32_t(1)); }); })) * 2.0))}; call(G.loop_549, undefined, t103873, uint32_t(5)); });
(void)({ const Value t103876 = K_49909; ({ const Value t103877[] = {Value(({ Value t103880 = ({ Value t103878 = get(q2_49910, NM(77), SITE(68546)); add(t103878, get(a2_49913, NM(7), SITE(68547))); }); (num(t103880) - (({ Value t103879 = get(a2_49913, NM(114), SITE(68548)); (num(t103879) * j_49912); }) * 1.5)); })), get(q2_49910, NM(108), SITE(68549)), ({ Obj* t103881 = object(7); copyInto(t103881, ({ const Value t103882 = K_49909; ({ const Value t103883[] = {({ Value t103884 = get(q2_49910, NM(110), SITE(68550)); add(t103884, Value(j_49912)); })}; invoke(t103882, NM(353), SITE(68551), t103883, uint32_t(1)); }); })); t103881->put(NM(111), Value(({ double t103885 = ((num(get(a2_49913, NM(80), SITE(68552))) / 0.72) * M_PI); (t103885 + j_49912); }))); t103881->put(NM(57), TX(628)); t103881->put(NM(143), Value(3.0)); t103881->put(NM(144), ({ Value t103886 = G.HATS_556; element(t103886, j_49912); })); t103881->put(NM(114), get(a2_49913, NM(114), SITE(68553))); t103881->put(NM(135), Value(((j_49912 == 2.0) ? 0.7 : 1.0))); Value{t103881}; })}; invoke(t103876, NM(125), SITE(68554), t103877, uint32_t(3)); }); });
}
} }
return undefined;
}
// pil 15895
Value f7449(double a2_50510, double w_50511, double h4_50512, double s2_50513, Value P14_50507, Value rock3_50508, Value K_50504) { Globals& G = *now_; 
Value l_50514 = listed({listed({Value((a2_50510 - (w_50511 * 0.55))), Value((-10.0))})}); double n3_50515 = 7.0;
{ double e_50517 = 0.0;
for (; (e_50517 <= n3_50515); (e_50517 = (e_50517 + 1.0))) {
(void)({ const Value t105730 = l_50514; ({ const Value t105731[] = {listed({Value((a2_50510 - (w_50511 * (0.42 + (0.1 * num(({ const Value t105732[] = {Value(s2_50513), Value(e_50517)}; call(G.hash_226, undefined, t105732, uint32_t(2)); }))))))), Value(((h4_50512 * e_50517) / n3_50515))})}; invoke(t105730, NM(2), SITE(69767), t105731, uint32_t(1)); }); });
} }
(void)({ const Value t105733 = l_50514; ({ const Value t105734[] = {listed({Value((a2_50510 - (w_50511 * 0.28))), Value((h4_50512 + 2.0))}), listed({Value((a2_50510 + (w_50511 * 0.2))), Value((h4_50512 + 3.0))})}; invoke(t105733, NM(2), SITE(69768), t105734, uint32_t(2)); }); });
{ double e_50518 = n3_50515;
for (; (e_50518 >= 0.0); (e_50518 = (e_50518 - 1.0))) {
(void)({ const Value t105736 = l_50514; ({ const Value t105737[] = {listed({Value((a2_50510 + (w_50511 * (0.4 + (0.12 * num(({ const Value t105738[] = {Value(s2_50513), Value(e_50518), Value(1.0)}; call(G.hash_226, undefined, t105738, uint32_t(3)); }))))))), Value(((h4_50512 * e_50518) / n3_50515))})}; invoke(t105736, NM(2), SITE(69769), t105737, uint32_t(1)); }); });
} }
(void)({ const Value t105739 = l_50514; ({ const Value t105740[] = {listed({Value((a2_50510 + (w_50511 * 0.6))), Value((-10.0))})}; invoke(t105739, NM(2), SITE(69770), t105740, uint32_t(1)); }); });
(void)({ const Value t105741 = P14_50507; ({ const Value t105742[] = {l_50514, rock3_50508}; invoke(t105741, NM(245), SITE(69771), t105742, uint32_t(2)); }); });
Value q2_50516 = Value(array());
{ double e_50519 = 1.0;
for (; (e_50519 < 6.0); (e_50519 = (e_50519 + 1.0))) {
(void)({ const Value t105744 = q2_50516; ({ const Value t105745[] = {listed({listed({Value((a2_50510 - (w_50511 * 0.42))), Value(((h4_50512 * e_50519) / 6.0))}), listed({Value((a2_50510 + (w_50511 * (0.1 + (0.3 * num(({ const Value t105746[] = {Value(s2_50513), Value(e_50519), Value(2.0)}; call(G.hash_226, undefined, t105746, uint32_t(3)); }))))))), Value((((h4_50512 * e_50519) / 6.0) + 0.6))})})}; invoke(t105744, NM(2), SITE(69772), t105745, uint32_t(1)); }); });
} }
for (Walk t105747(listed({Value((-0.12)), Value(0.16)})); t105747.next();) { Value u_50520 = t105747.now();
(void)({ const Value t105748 = q2_50516; ({ const Value t105749[] = {listed({listed({Value((a2_50510 + (w_50511 * num(u_50520)))), Value((h4_50512 * 0.96))}), listed({Value((a2_50510 + ((w_50511 * num(u_50520)) * 1.2))), Value((h4_50512 * 0.2))})})}; invoke(t105748, NM(2), SITE(69773), t105749, uint32_t(1)); }); });
}
(void)({ const Value t105750 = P14_50507; ({ const Value t105751[] = {q2_50516, ({ const Value t105752 = K_50504; ({ const Value t105753[] = {G.BLACK2_395, Value(0.3)}; invoke(t105752, NM(233), SITE(69774), t105753, uint32_t(2)); }); }), Value(0.8)}; invoke(t105750, NM(246), SITE(69775), t105751, uint32_t(3)); }); });
(void)({ const Value t105754 = P14_50507; ({ const Value t105755[] = {listed({listed({Value((a2_50510 + (w_50511 * 0.16))), Value((h4_50512 + 2.0))}), listed({Value((a2_50510 + (w_50511 * 0.4))), Value(h4_50512)}), listed({Value((a2_50510 + (w_50511 * 0.5))), Value(0.0)}), listed({Value((a2_50510 + (w_50511 * 0.2))), Value(0.0)})}), Value(0.16)}; invoke(t105754, NM(250), SITE(69776), t105755, uint32_t(2)); }); });
(void)({ const Value t105756 = P14_50507; ({ const Value t105757[] = {Value((a2_50510 - (w_50511 * 0.1))), Value((h4_50512 + 1.0)), Value(7.0), TX(105), Value(double(i32(s2_50513) & i32(3.0)))}; invoke(t105756, NM(261), SITE(69777), t105757, uint32_t(5)); }); });
return undefined;
}
// lakes 16464
Value w7488(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50825 = c[0]; Value X_50826 = c[1]; 
return Value((60.0 + (560.0 * num(({ const Value t106816[] = {({ Value t106819 = ({ const Value t106817[] = {sd_50825, Value(1422.0), Value((num(X_50826) / 2300.0))}; call(G.noise_227, undefined, t106817, uint32_t(3)); }); add(t106819, Value((0.3 * num(({ const Value t106818[] = {sd_50825, Value(1423.0), Value((num(X_50826) / 700.0))}; call(G.noise_227, undefined, t106818, uint32_t(3)); }))))); }), Value((-0.16)), Value(0.3)}; call(G.ease_225, undefined, t106816, uint32_t(3)); })))));
}
// sandstone 16487
Value w7497(const Call& c) { Globals& G = *now_; (void)c;     Value X_50862 = c[0]; Value z_50863 = c[1]; Value base10_50864 = c[2]; Value k_50865 = c[3]; Value sd_50866 = c[4]; Value w_50867 = c[5]; 
Value V3_50868 = get(G.LEVEL2_586, NM(2666), SITE(70412)); Value B12_50869 = ({ const Value t106856[] = {w_50867, X_50862}; call(G.far2_477, undefined, t106856, uint32_t(2)); }); Value R3_50870 = ({ const Value t106857[] = {sd_50866, add(Value(1430.0), k_50865), Value((num(X_50862) / ((num(z_50863) * 0.9) + 300.0)))}; call(G.noise_227, undefined, t106857, uint32_t(3)); }); Value q2_50871 = ({ const Value t106858[] = {sd_50866, add(Value(1440.0), k_50865), Value((num(X_50862) / ((num(z_50863) * 0.16) + 60.0)))}; call(G.noise_227, undefined, t106858, uint32_t(3)); });
if (less(z_50863, Value(62.0), 0)) {
return Value(({ double t106860 = ({ Value t106859 = add(V3_50868, Value(2.0)); Jmax(num(t106859), (num(base10_50864) - 5.0)); }); (t106860 + (0.4 * num(q2_50871))); }));
}
if (less(z_50863, Value(80.0), 0)) {
return Value(({ double t106862 = ({ Value t106861 = add(V3_50868, Value(1.6)); Jmax(num(t106861), (num(base10_50864) - 7.0)); }); (t106862 + (0.4 * num(q2_50871))); }));
}
if ((less(z_50863, Value(262.0), 0) && less(z_50863, B12_50869, 0))) {
return Value((num(V3_50868) - 4.0));
}
if (less(z_50863, Value(400.0), 0)) {
return ({ Value t106863 = add(V3_50868, Value(4.0)); add(t106863, Value((2.0 * num(q2_50871)))); });
}
if (less(z_50863, Value(700.0), 0)) {
return ({ Value t106865 = ({ Value t106864 = add(V3_50868, Value(15.0)); add(t106864, Value((9.0 * num(add(R3_50870, Value(0.5)))))); }); add(t106865, Value((3.0 * num(q2_50871)))); });
}
Value M7_50872 = ({ const Value t106866[] = {sd_50866, X_50862, z_50863}; call(G.mesa_589, undefined, t106866, uint32_t(3)); });
if (less(z_50863, Value(1200.0), 0)) {
return ({ Value t106869 = ({ Value t106868 = ({ Value t106867 = add(V3_50868, Value(44.0)); add(t106867, Value((18.0 * num(R3_50870)))); }); add(t106868, Value((116.0 * num(M7_50872)))); }); add(t106869, Value((7.0 * num(q2_50871)))); });
}
if (less(z_50863, Value(2400.0), 0)) {
return ({ Value t106872 = ({ Value t106871 = ({ Value t106870 = add(V3_50868, Value(105.0)); add(t106870, Value((26.0 * num(R3_50870)))); }); add(t106871, Value((100.0 * num(M7_50872)))); }); add(t106872, Value((6.0 * num(q2_50871)))); });
}
return ({ Value t106875 = ({ Value t106874 = ({ Value t106873 = add(V3_50868, Value(190.0)); add(t106873, Value((30.0 * num(R3_50870)))); }); add(t106874, Value((((less(z_50863, Value(5000.0), 0) ? 130.0 : 170.0) * num(M7_50872)) * num(M7_50872)))); }); add(t106875, Value((7.0 * num(q2_50871)))); });
}
// stacks 16727
Value w7515(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51037 = c[0]; Value r_51038 = c[1]; Value s2_51039 = c[2]; 
{ double e_51042 = 0.0;
for (; (e_51042 < 7.0); (e_51042 = (e_51042 + 1.0))) {
{
double a3_51043 = ((-46.0) + (e_51042 * 13.0)); double n3_51044 = (1.0 + double(i32((num(({ const Value t107238[] = {s2_51039, Value(e_51042)}; call(G.hash_226, undefined, t107238, uint32_t(2)); })) * 5.0)) | i32(0.0)));
{ double u_51045 = 0.0;
for (; (u_51045 < n3_51044); (u_51045 = (u_51045 + 1.0))) {
(void)({ const Value t107240 = P14_51037; ({ const Value t107241[] = {Value(a3_51043), Value(((u_51045 * 2.6) - 0.4)), Value(12.2), Value(2.6), ({ Value t107243 = G.BOXES_597; element(t107243, double(i32((num(({ const Value t107242[] = {s2_51039, Value(e_51042), Value((u_51045 + 1.0))}; call(G.hash_226, undefined, t107242, uint32_t(3)); })) * 5.0)) | i32(0.0))); })}; invoke(t107240, NM(82), SITE(70650), t107241, uint32_t(5)); }); });
} }
}
} }
Value q2_51040 = listed({Value(196.0), Value(160.0), Value(62.0)}); double a2_51041 = ((-20.0) + (40.0 * num(({ const Value t107244[] = {Value(2.0)}; call(r_51038, undefined, t107244, uint32_t(1)); }))));
(void)({ const Value t107245 = P14_51037; ({ const Value t107246[] = {listed({listed({listed({Value(a2_51041), Value(0.0)}), listed({Value(a2_51041), Value(21.0)})}), listed({listed({Value((a2_51041 + 27.0)), Value(0.0)}), listed({Value((a2_51041 + 27.0)), Value(21.0)})})}), q2_51040, Value(Jmax(1.2, (1.4 * num(get(P14_51037, NM(235), SITE(70651))))))}; invoke(t107245, NM(246), SITE(70652), t107246, uint32_t(3)); }); });
(void)({ Value t107248; t107248 = ({ const Value t107249 = P14_51037; const Value t107250 = get(t107249, NM(247), SITE(70653)); if (t107250.none()) goto L107247; ({ const Value t107251[] = {Value((a2_51041 - 3.0)), Value(22.0), Value((a2_51041 + 30.0)), Value(22.0), Value(2.4), q2_51040}; call(t107250, t107249, t107251, uint32_t(6)); }); }); L107247: t107248; });
(void)({ const Value t107252 = P14_51037; ({ const Value t107253[] = {Value((a2_51041 + 9.0)), Value(18.0), Value(3.0), Value(3.0), listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t107252, NM(82), SITE(70654), t107253, uint32_t(5)); }); });
(void)({ const Value t107254 = P14_51037; ({ const Value t107255[] = {Value((a2_51041 + 13.0)), Value(23.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t107254, NM(257), SITE(70655), t107255, uint32_t(4)); }); });
return undefined;
}
// species 17457
Value w7581(const Call& c) { (void)c;     Value r_51298 = c[0]; 
return (less(r_51298, Value(0.4), 0) ? listed({TX(1773), Value(12.0), Value(18.0)}) : (less(r_51298, Value(0.75), 0) ? listed({TX(82), Value(6.0), Value(11.0)}) : listed({TX(88), Value(1.0), Value(3.0)})));
}
// beergarden 18049
Value w7620(const Call& c) { Globals& G = *now_; (void)c;     Value K_51477 = c[0]; Value q2_51478 = c[1]; Value T4_51479 = c[2]; 
Value P14_51480 = f126(K_51477, T4_51479, undefined);
(void)({ const Value t108140 = P14_51480; ({ const Value t108141[] = {Value((-9.0)), Value(0.0), Value(9.5), TX(82), Value(2.0)}; invoke(t108140, NM(261), SITE(71250), t108141, uint32_t(5)); }); });
(void)({ const Value t108142 = P14_51480; ({ const Value t108143[] = {Value(9.4), Value(0.0), Value(10.5), TX(82), Value(4.0)}; invoke(t108142, NM(261), SITE(71251), t108143, uint32_t(5)); }); });
{ double e_51481 = 0.0;
for (; (e_51481 < 4.0); (e_51481 = (e_51481 + 1.0))) {
(void)({ const Value t108145[] = {P14_51480, Value(((-6.6) + (e_51481 * 3.6))), Value(2.2)}; call(G.table_648, undefined, t108145, uint32_t(3)); });
} }
if ((!truthy(({ const Value t108146[] = {K_51477}; call(G.warm3_643, undefined, t108146, uint32_t(1)); })) || less(get(get(K_51477, NM(120), SITE(71252)), NM(103), SITE(71253)), Value(0.2), 1))) {
return undefined;
}
for (Walk t108147(listed({Value((-3.6)), Value(3.6)})); t108147.next();) { Value a2_51482 = t108147.now();
(void)({ const Value t108148[] = {P14_51480, a2_51482, Value(2.9), Value(1.7), ({ Value t108149 = listed({listed({Value(206.0), Value(196.0), Value(160.0)}), listed({Value(84.0), Value(128.0), Value(170.0)})}); element(t108149, (less(a2_51482, Value(0.0), 1) ? 1.0 : 0.0)); })}; call(G.umbrella_647, undefined, t108148, uint32_t(5)); });
}
if (less(get(get(K_51477, NM(171), SITE(71254)), NM(352), SITE(71255)), Value((-9.0)), 1)) {
{
{ double e_51484 = 0.0;
for (; (e_51484 < 8.0); (e_51484 = (e_51484 + 1.0))) {
if (less(({ const Value t108151 = T4_51479; ({ const Value t108152[] = {Value((e_51484 + 3.0))}; invoke(t108151, NM(126), SITE(71256), t108152, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t108153[] = {K_51477, q2_51478, Value(((-7.0) + (e_51484 * 1.85))), made(SHAPE(1295), {TX(866), Value((truthy(double(i32(e_51484) & i32(1.0))) ? (-1.0) : 1.0)), ((Jmod(e_51484, 3.0) == 0.0) ? TX(623) : ({ 0.0; undefined; })), Value(((e_51484 == 4.0) ? 2.0 : 0.0)), TX(6606)}), Value(e_51484)}; call(G.one2_644, undefined, t108153, uint32_t(5)); });
}
} }
Value g_51483 = ({ const Value t108154[] = {K_51477, Value(6.0), Value(0.9), ({ const Value t108155 = T4_51479; ({ const Value t108156[] = {Value(1.0)}; invoke(t108155, NM(126), SITE(71257), t108156, uint32_t(1)); }); })}; call(G.toFro_401, undefined, t108154, uint32_t(4)); });
(void)({ const Value t108157 = K_51477; ({ const Value t108158[] = {({ Value t108159 = get(q2_51478, NM(77), SITE(71258)); add(t108159, get(g_51483, NM(7), SITE(71259))); }), get(q2_51478, NM(108), SITE(71260)), made(SHAPE(1296), {TX(356), TX(6607), TX(84), TX(623), Value((num(get(g_51483, NM(80), SITE(71261))) * 4.4)), get(g_51483, NM(114), SITE(71262))})}; invoke(t108157, NM(125), SITE(71263), t108158, uint32_t(3)); }); });
{ double e_51485 = 0.0;
for (; (e_51485 < 4.0); (e_51485 = (e_51485 + 1.0))) {
(void)({ const Value t108161 = P14_51480; ({ const Value t108162[] = {Value(((-6.0) + (e_51485 * 3.6))), Value(0.95), Value(0.09), Value(0.15), listed({Value(222.0), Value(176.0), Value(70.0)}), Value(false)}; invoke(t108161, NM(248), SITE(71264), t108162, uint32_t(6)); }); });
} }
}
}
{ double e_51486 = 0.0;
for (; (e_51486 <= 16.0); (e_51486 = (e_51486 + 1.0))) {
(void)({ const Value t108164 = P14_51480; ({ const Value t108165[] = {Value(((-8.0) + e_51486)), Value((3.7 + (0.5 * std::cos((e_51486 * 1.57))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t108164, NM(257), SITE(71265), t108165, uint32_t(6)); }); });
} }
return undefined;
}
// heather 18589
Value w7665(const Call& c) { (void)c;     Value i_51786 = c[0]; 
return Value(function(w7666, "", 1, {i_51786}, 2));
}
// area2 18987
Value w7685(const Call& c) { (void)c;     Value t_51852 = c[0]; 
return Value(({ double t109157 = ((num(t_51852) * num(t_51852)) * num(t_51852)); (t109157 * (1.0 - (num(t_51852) / 2.0))); }));
}
// quick 20848
Value w7747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value how_52002 = c[0]; 
return ((equal(how_52002, Value(G.LONG_751)) && !truthy(({ Value t109423 = get(get(self, NM(1154), SITE(72014)), NM(2687), SITE(72015)); element(t109423, G.LONG_751); }))) ? Value((less(({ const Value t109422 = self; invoke(t109422, NM(1269), SITE(72013), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.DOUBLE_752 : G.SHORT3_750)) : how_52002);
}
// yard 20866
Value w7749(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_52009 = c[0]; Value z_52010 = c[1]; 
(void)({ const Value t109451 = g_52009; Value t109450 = get(t109451, NM(49), SITE(72039)); if (t109450.none()) { t109450 = get(g_52009, NM(106), SITE(72041)); set(t109451, NM(49), t109450, SITE(72040)); } t109450; });
return ({ const Value t109452 = self; ({ const Value t109453[] = {made(SHAPE(1312), {get(g_52009, NM(135), SITE(72042)), get(g_52009, NM(58), SITE(72043)), get(g_52009, NM(49), SITE(72044)), get(g_52009, NM(77), SITE(72045)), Value(0.0), Value(1.0), z_52010}), ({ const Value t109454 = self; ({ const Value t109455[] = {({ const Value t109456[] = {get(get(self, NM(1154), SITE(72046)), NM(2687), SITE(72047)), ({ const Value t109457 = self; invoke(t109457, NM(1269), SITE(72048), nullptr, uint32_t(0)); })}; call(G.pickWay_754, undefined, t109456, uint32_t(2)); })}; invoke(t109454, NM(1324), SITE(72049), t109455, uint32_t(1)); }); }), TX(2848)}; invoke(t109452, NM(2683), SITE(72050), t109453, uint32_t(3)); }); });
}
// function 21448
Value w7794(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value P14_52191 = c.fn->held_()[0];  Value o_52220 = c[0]; 
(void)({ const Value t110080 = self; ({ const Value t110081[] = {o_52220}; invoke(t110080, NM(657), SITE(72706), t110081, uint32_t(1)); }); });
(void)({ const Value t110082 = TX(310); set(o_52220, NM(1194), t110082, SITE(72707)); t110082; });
(void)({ const bool t110083 = true; set(o_52220, NM(578), Value(t110083), SITE(72708)); t110083; });
(void)({ const Value t110084 = get(P14_52191, NM(578), SITE(72709)); set(o_52220, NM(902), t110084, SITE(72710)); t110084; });
return undefined;
}
// drop3 21597
Value w7819(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_52311 = c.fn->held_()[0]; const Value t_52308 = c.fn->held_()[1];  Value o_52317 = c[0]; 
(void)({ const Value t110363 = get(self, NM(12), SITE(72993)); ({ const Value t110364[] = {made(SHAPE(1325), {({ const Value t110365 = M7_52311; ({ const Value t110366[] = {o_52317}; invoke(t110365, NM(176), SITE(72994), t110366, uint32_t(1)); }); }), t_52308, Value(3.0)})}; invoke(t110363, NM(2), SITE(72995), t110364, uint32_t(1)); }); });
(void)({ const Value t110367 = M7_52311; ({ const Value t110368[] = {o_52317}; invoke(t110367, NM(496), SITE(72996), t110368, uint32_t(1)); }); });
return undefined;
}
// halts 22005
Value w7858(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52518 = c[0]; Value back5_52519 = c[1]; Value R3_52520 = c[2]; Value time_52521 = c[3]; 
Value T4_52522 = get(self, NM(830), SITE(73575)); Value w_52523 = get(T4_52522, NM(4), SITE(73576)); Value l_52524 = ({ const Value t110873 = ({ const Value t110871 = w_52523; ({ const Value t110872[] = {Value((num(s2_52518) - num(back5_52519))), add(s2_52518, R3_52520), TX(196)}; invoke(t110871, NM(74), SITE(73577), t110872, uint32_t(3)); }); }); set(self, NM(183), t110873, SITE(73578)); t110873; }); Value out10_52525 = Value(array());
for (Walk t110874(l_52524); t110874.next();) { Value i_52526 = t110874.now();
{
const Value t110875 = listOf(f23(i_52526, time_52521, get(w_52523, NM(78), SITE(73579)))); Value c2_52527 = element(t110875, 0.0); Value left_52528 = element(t110875, 1.0);
Value F6_52529 = ({ const Value t110876 = get(self, NM(470), SITE(73580)); ({ const Value t110877[] = {get(i_52526, NM(77), SITE(73581))}; invoke(t110876, NM(176), SITE(73582), t110877, uint32_t(1)); }); });
if (!truthy(F6_52529)) {
{
if (less(get(get(self, NM(470), SITE(73583)), NM(177), SITE(73584)), Value(30.0), 1)) {
(void)({ const Value t110878 = get(self, NM(470), SITE(73585)); invoke(t110878, NM(178), SITE(73586), nullptr, uint32_t(0)); });
}
(void)({ const Value t110879 = get(self, NM(470), SITE(73587)); ({ const Value t110880[] = {get(i_52526, NM(77), SITE(73588)), (F6_52529 = construct(global(NM(454), SITE(73589)), nullptr, uint32_t(0)))}; invoke(t110879, NM(179), SITE(73590), t110880, uint32_t(2)); }); });
}
}
if (equal(c2_52527, TX(43))) {
{
(void)({ const Value t110881 = F6_52529; invoke(t110881, NM(178), SITE(73591), nullptr, uint32_t(0)); });
(void)({ const bool t110882 = false; set(F6_52529, NM(1097), Value(t110882), SITE(73592)); t110882; });
continue;
}
}
if (!truthy(get(F6_52529, NM(1097), SITE(73593)))) {
{
(void)({ const bool t110883 = true; set(F6_52529, NM(1097), Value(t110883), SITE(73594)); t110883; });
for (Walk t110884(get(T4_52522, NM(183), SITE(73595))); t110884.next();) { Value o_52530 = t110884.now();
{
double x_52531 = ({ double t110887 = (({ double t110886 = ({ Value t110885 = get(i_52526, NM(77), SITE(73596)); (num(t110885) - num(get(o_52530, NM(77), SITE(73597)))); }); (t110886 * num(get(o_52530, NM(114), SITE(73598)))); }) - 7.5); (t110887 - (num(get(o_52530, NM(58), SITE(73599))) / 2.0)); });
if (((x_52531 > (-2.0)) && (((({ Value t110888 = get(o_52530, NM(167), SITE(73600)); (num(t110888) * num(get(o_52530, NM(167), SITE(73601)))); }) / 2.0) / Jmax(0.1, (x_52531 - 1.0))) > 2.6))) {
(void)({ const Value t110889 = F6_52529; ({ const Value t110890[] = {o_52530}; invoke(t110889, NM(232), SITE(73602), t110890, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t110891 = out10_52525; ({ const Value t110892[] = {made(SHAPE(1334), {get(i_52526, NM(77), SITE(73603)), Value(1.0), Value(true), Value(true), F6_52529, Value(true), left_52528})}; invoke(t110891, NM(2), SITE(73604), t110892, uint32_t(1)); }); });
}
}
return out10_52525;
}
// m3 22559
Value w7913(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value r_52831 = c.fn->held_()[0]; const Value o_52821 = c.fn->held_()[1]; const Value h4_52833 = c.fn->held_()[2];  Value k_52840 = c[0]; 
return made(SHAPE(1343), {Value(({ double t111531 = (num(get(r_52831, NM(108), SITE(74206))) - num(k_52840)); Jmin(t111531, (num(({ const Value t111529 = self; ({ const Value t111530[] = {o_52821}; invoke(t111529, NM(108), SITE(74207), t111530, uint32_t(1)); }); })) - num(h4_52833))); })), Value(({ Value t111534 = add(get(r_52831, NM(108), SITE(74208)), k_52840); Jmax(num(t111534), num(add(({ const Value t111532 = self; ({ const Value t111533[] = {o_52821}; invoke(t111532, NM(108), SITE(74209), t111533, uint32_t(1)); }); }), h4_52833))); }))});
}
// rail 22623
Value w7924(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52851 = c[0]; Value far7_52852 = c[1]; 
Value w_52853 = get(get(self, NM(830), SITE(74269)), NM(4), SITE(74270));
{ double i_52854 = std::floor(({ double t111600 = (num(s2_52851) - 4.0); (t111600 / G.CELL4_810); })); double e_52855 = std::floor(({ Value t111601 = add(s2_52851, far7_52852); (num(t111601) / G.CELL4_810); }));
for (; (i_52854 <= e_52855); (i_52854 = (i_52854 + 1.0))) {
{
Value r_52856 = ({ const Value t111602 = get(self, NM(1699), SITE(74271)); ({ const Value t111603[] = {Value(i_52854)}; invoke(t111602, NM(176), SITE(74272), t111603, uint32_t(1)); }); });
if (({ Value t111604 = r_52856; equal(t111604, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(1699), SITE(74273)), NM(177), SITE(74274)), Value(900.0), 1)) {
(void)({ const Value t111605 = get(self, NM(1699), SITE(74275)); invoke(t111605, NM(178), SITE(74276), nullptr, uint32_t(0)); });
}
(void)(r_52856 = Value((less(get(({ const Value t111606 = w_52853; ({ const Value t111607[] = {Value(({ double t111608 = i_52854; (t111608 * G.CELL4_810); }))}; invoke(t111606, NM(116), SITE(74277), t111607, uint32_t(1)); }); }), NM(505), SITE(74278)), Value(0.02), 1) || less(get(({ const Value t111609 = w_52853; ({ const Value t111610[] = {Value((({ double t111612 = ({ double t111611 = i_52854; (t111611 * G.CELL4_810); }); (t111612 + G.CELL4_810); }) - 1.0))}; invoke(t111609, NM(116), SITE(74279), t111610, uint32_t(1)); }); }), NM(505), SITE(74280)), Value(0.02), 1))));
(void)({ const Value t111613 = get(self, NM(1699), SITE(74281)); ({ const Value t111614[] = {Value(i_52854), r_52856}; invoke(t111613, NM(179), SITE(74282), t111614, uint32_t(2)); }); });
}
}
if (truthy(r_52856)) {
return Value(Jmax(0.0, (({ double t111615 = i_52854; (t111615 * G.CELL4_810); }) - num(s2_52851))));
}
}
} }
return null;
}
// usual 23471
Value w7982(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_53250 = c[0]; 
Value R3_53251 = ({ Value t112833 = get(get(get(self, NM(4), SITE(75585)), NM(78), SITE(75586)), NM(392), SITE(75587)); element(t112833, get(p_53250, NM(376), SITE(75588))); }); Value v_53252 = (truthy(get(p_53250, NM(99), SITE(75598))) ? get(get(get(self, NM(830), SITE(75589)), NM(899), SITE(75590)), NM(99), SITE(75591)) : (truthy(({ const Value t112836 = get(R3_53251, NM(480), SITE(75596)); !truthy(t112836) ? t112836 : Value(!equal(get(p_53250, NM(412), SITE(75597)), TX(174))); })) ? get(R3_53251, NM(480), SITE(75592)) : ({ const Value t112835 = ({ Value t112834 = get(get(self, NM(830), SITE(75593)), NM(899), SITE(75594)); element(t112834, get(p_53250, NM(412), SITE(75595))); }); truthy(t112835) ? t112835 : Value(25.0); })));
return Value(({ double t112841 = (num(v_53252) * (truthy(get(p_53250, NM(468), SITE(75600))) ? Jmin(1.0, (((num(get(p_53250, NM(468), SITE(75599))) / 3.6) * 1.04) / num(v_53252))) : 1.0)); (t112841 * (1.0 - num(({ const Value t112840 = ({ Value t112838; t112838 = ({ const Value t112839 = get(get(self, NM(4), SITE(75601)), NM(410), SITE(75602)); if (t112839.none()) goto L112837; get(t112839, NM(480), SITE(75603)); }); L112837: t112838; }); truthy(t112840) ? t112840 : Value(0.0); })))); }));
}
// thin 23498
Value w7990(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_53266 = c[0]; 
(void)({ const Value t112899 = ({ const Value t112897 = get(self, NM(183), SITE(75660)); ({ const Value t112898[] = {Value(function(w7991, "", 1, {k_53266, self}, 2))}; invoke(t112897, NM(52), SITE(75661), t112898, uint32_t(1)); }); }); set(self, NM(183), t112899, SITE(75662)); t112899; });
return undefined;
}
// wait 24848
Value w8043(const Call& c) { Globals& G = *now_; (void)c;     Value t_53736 = c[0]; 
return made(SHAPE(1363), {Value((0.03 * num(({ const Value t114547[] = {Value((num(t_53736) * 0.5))}; call(G.sin2_846, undefined, t114547, uint32_t(1)); })))), Value((0.03 * num(({ const Value t114548[] = {Value((num(t_53736) * 0.35))}; call(G.sin2_846, undefined, t114548, uint32_t(1)); })))), listed({Value(0.02), Value((-0.5))}), G.E_860, Value((0.12 * num(({ const Value t114549[] = {Value((num(t_53736) * 0.4))}; call(G.sin2_846, undefined, t114549, uint32_t(1)); }))))});
}
// swat 25036
Value w8145(const Call& c) { Globals& G = *now_; (void)c;     Value t_53862 = c[0]; 
return made(SHAPE(1368), {listed({Value((0.3 + (0.16 * num(({ const Value t114767[] = {Value((num(t_53862) * 11.0))}; call(G.sin2_846, undefined, t114767, uint32_t(1)); }))))), Value((0.16 + (0.14 * num(({ const Value t114768[] = {Value((num(t_53862) * 9.0))}; call(G.cos2_847, undefined, t114768, uint32_t(1)); })))))}), listed({Value((0.12 + (0.1 * num(({ const Value t114769[] = {Value((num(t_53862) * 8.0))}; call(G.sin2_846, undefined, t114769, uint32_t(1)); }))))), Value(0.04)}), Value((0.08 * num(({ const Value t114770[] = {Value((num(t_53862) * 4.0))}; call(G.sin2_846, undefined, t114770, uint32_t(1)); })))), Value((0.05 * num(({ const Value t114771[] = {Value((num(t_53862) * 6.0))}; call(G.sin2_846, undefined, t114771, uint32_t(1)); }))))});
}
// steady 25065
Value w8164(const Call& c) { Globals& G = *now_; (void)c;     Value t_53884 = c[0]; 
return made(SHAPE(1405), {Value(0.1), listed({Value(0.46), Value(((-0.02) + (0.02 * num(({ const Value t114803[] = {Value((num(t_53884) * 3.0))}; call(G.sin2_846, undefined, t114803, uint32_t(1)); })))))}), listed({Value(0.44), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), Value((-0.05))});
}
// torque 25066
Value w8165(const Call& c) { Globals& G = *now_; (void)c;     Value t_53885 = c[0]; 
double u_53886 = (0.5 - (0.5 * num(({ const Value t114804[] = {Value((num(t_53885) * 3.0))}; call(G.cos2_847, undefined, t114804, uint32_t(1)); }))));
return made(SHAPE(1374), {Value(0.5), Value((0.2 + (0.1 * u_53886))), listed({Value(0.46), Value(((-0.12) - (0.24 * u_53886)))}), listed({Value(0.42), Value((-0.36))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.2)});
}
// ready2 28694
Value w8217(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54119 = c[0]; 
if (!truthy(get(q2_54119, NM(1215), SITE(77851)))) {
{
for (Walk t115181(listed({TX(572), TX(522), TX(1393), TX(6699), TX(6700), TX(315)})); t115181.next();) { Value k_54120 = t115181.now();
if (equal(Value(kindOf(element(q2_54119, k_54120))), TX(100))) {
{
if (equal(k_54120, TX(522))) {
{
(void)({ const Value t115182 = element(q2_54119, k_54120); set(q2_54119, NM(845), t115182, SITE(77852)); t115182; });
if (truthy(({ const Value t115184 = ({ const Value t115183 = get(q2_54119, NM(761), SITE(77853)); !truthy(t115183) ? t115183 : get(q2_54119, NM(221), SITE(77854)); }); !truthy(t115184) ? t115184 : get(q2_54119, NM(131), SITE(77855)); }))) {
(void)({ const Value t115186 = ({ const Value t115185[] = {q2_54119}; call(G.reach2_955, undefined, t115185, uint32_t(1)); }); set(q2_54119, NM(842), t115186, SITE(77856)); t115186; });
}
}
}
if (equal(k_54120, TX(572))) {
(void)({ const Value t115188 = ({ const Value t115187[] = {element(q2_54119, k_54120), get(q2_54119, NM(428), SITE(77857))}; call(G.ridge_956, undefined, t115187, uint32_t(2)); }); set(q2_54119, NM(533), t115188, SITE(77858)); t115188; });
}
(void)({ const Value t115190 = ({ const Value t115189[] = {element(q2_54119, k_54120)}; call(G.P7_951, undefined, t115189, uint32_t(1)); }); put(q2_54119, k_54120, t115190); t115190; });
}
}
}
(void)({ const bool t115191 = true; set(q2_54119, NM(1215), Value(t115191), SITE(77859)); t115191; });
}
}
return q2_54119;
}
// lin 29013
Value w8227(const Call& c) { (void)c;     Value v_54165 = c[0]; 
(void)(v_54165 = Value((num(v_54165) / 255.0)));
return Value((less(v_54165, Value(0.04045), 2) ? (num(v_54165) / 12.92) : Jpow((num(add(v_54165, Value(0.055))) / 1.055), 2.4)));
}
// runs 29204
Value w8253(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_54271 = c[0]; Value b_54272 = c[1]; Value side7_54273 = c[2]; 
Value w_54274 = get(self, NM(4), SITE(78048)); Value cut3_54275 = Value(array()); Value cap4_54276 = Value(function(w8254, "cap4", 2, {side7_54273, self}, 2));
for (Walk t115447(({ const Value t115449 = self; ({ const Value t115450[] = {a2_54271, b_54272, side7_54273}; invoke(t115449, NM(1067), SITE(78049), t115450, uint32_t(3)); }); })); t115447.next();) { const Value t115448 = listOf(t115447.now()); Value x02_54279 = element(t115448, 0.0); Value x12_54280 = element(t115448, 1.0);
{ Value x_54281 = x02_54279;
for (; less(x_54281, x12_54280, 0); ) {
{
Value R3_54282 = ({ Value t115454 = get(get(w_54274, NM(78), SITE(78050)), NM(392), SITE(78051)); element(t115454, get(({ const Value t115452 = w_54274; ({ const Value t115453[] = {add(x_54281, Value(10.0))}; invoke(t115452, NM(87), SITE(78052), t115453, uint32_t(1)); }); }), NM(89), SITE(78053))); }); Value e_54283 = (truthy(get(R3_54282, NM(432), SITE(78054))) ? Value(Jmin(num(x12_54280), ((std::floor((num(add(x_54281, Value(10.0))) / 2600.0)) + 1.0) * 2600.0))) : x12_54280); Value k_54284 = (truthy(get(R3_54282, NM(432), SITE(78056))) ? ({ const Value t115455[] = {get(w_54274, NM(106), SITE(78055)), Value(646.0), Value(std::floor((num(add(x_54281, Value(10.0))) / 2600.0)))}; call(G.hash_226, undefined, t115455, uint32_t(3)); }) : Value(0.0)); Value A3_54285 = x_54281; Value B12_54286 = e_54283; Value l_54287 = ({ const bool t115457 = equal(x_54281, x02_54279); !t115457 ? Value(t115457) : ({ const Value t115456[] = {x_54281, Value((-6.0))}; call(cap4_54276, undefined, t115456, uint32_t(2)); }); }); Value r_54288 = ({ const bool t115459 = equal(e_54283, x12_54280); !t115459 ? Value(t115459) : ({ const Value t115458[] = {e_54283, Value(6.0)}; call(cap4_54276, undefined, t115458, uint32_t(2)); }); });
(void)({ const Value t115460 = cut3_54275; ({ const Value t115461[] = {made(SHAPE(1410), {A3_54285, B12_54286, Value((less(k_54284, Value(0.4), 0) ? 0.0 : (less(k_54284, Value(0.7), 0) ? 1.0 : 2.0))), Value(function(w8255, "up", 1, {l_54287, A3_54285, r_54288, B12_54286}, 2))})}; invoke(t115460, NM(2), SITE(78057), t115461, uint32_t(1)); }); });
(void)(x_54281 = e_54283);
}
} }
}
return cut3_54275;
}
// into 29447
Value w8290(const Call& c) { Globals& G = *now_; (void)c;     Value len2_54408 = c[0]; Value t115754 = c[1]; if (t115754.undef()) t115754 = Value(3.0); Value shift_54409 = t115754; 
Value k_54410 = add(add(Value(Jround((num(len2_54408) * 5.0))), TX(197)), shift_54409);
Value n3_54411 = ({ const Value t115755 = G.into__1022; ({ const Value t115756[] = {k_54410}; invoke(t115755, NM(176), SITE(78252), t115756, uint32_t(1)); }); });
if (({ Value t115757 = n3_54411; equal(t115757, ({ 0.0; undefined; })); })) {
{
(void)(n3_54411 = Value(99.0));
double w_54412 = (less(len2_54408, Value(5.4), 0) ? 1.8 : (less(len2_54408, Value(6.6), 0) ? 2.1 : 2.5)); Value T4_54413 = listed({made(SHAPE(1413), {({ const Value t115758[] = {Value(0.0), get(G.STOP_674, NM(854), SITE(78253)), Value(4.6), Value(1.9)}; call(G.box3_1014, undefined, t115758, uint32_t(4)); })})});
{ double s2_54414 = (-4.0);
for (; (s2_54414 < 14.0); (void)(s2_54414 = (s2_54414 + 0.25))) {
{
Value rec_54415 = Value(array()); Value q2_54416 = ({ Value t115760 = made(SHAPE(1414), {Value(s2_54414), add(get(G.STOP_674, NM(854), SITE(78254)), shift_54409), Value(0.0), len2_54408, Value(0.0), Value(w_54412)}); Value t115761 = get(G.STOP_674, NM(854), SITE(78255)); f757(t115760, t115761, Value(0.0), T4_54413, Value(40.0), 0.0, ({ 0.0; undefined; }), rec_54415, undefined); });
if (({ Value t115762 = get(q2_54416, NM(860), SITE(78256)); !equal(t115762, ({ 0.0; undefined; })); })) {
{
(void)(n3_54411 = Value(({ double t115763 = (num(get(rec_54415, NM(75), SITE(78257))) - 2.3); (t115763 - (num(len2_54408) / 2.0)); })));
break;
}
}
}
} }
(void)({ const Value t115764 = G.into__1022; ({ const Value t115765[] = {k_54410, n3_54411}; invoke(t115764, NM(179), SITE(78258), t115765, uint32_t(2)); }); });
}
}
return n3_54411;
}
// ease3 29570
Value w8310(const Call& c) { Globals& G = *now_; (void)c;     Value x_54473 = c[0]; Value a2_54474 = c[1]; Value b_54475 = c[2]; 
(void)(x_54473 = ({ const Value t115893[] = {Value(({ double t115894 = (num(x_54473) - num(a2_54474)); (t115894 / (num(b_54475) - num(a2_54474))); }))}; call(G.clamp5_1049, undefined, t115893, uint32_t(1)); }));
return Value(({ double t115896 = ({ Value t115895 = x_54473; (num(t115895) * num(x_54473)); }); (t115896 * (3.0 - (2.0 * num(x_54473)))); }));
}
// step 29636
Value w8319(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_54496 = c[0]; 
Value D9_54497 = get(get(self, NM(221), SITE(78402)), NM(862), SITE(78403)); Value near13_54498 = (truthy(get(get(self, NM(873), SITE(78410)), NM(917), SITE(78411))) ? ({ const Value t115929 = ({ const Value t115928 = get(self, NM(873), SITE(78404)); invoke(t115928, NM(270), SITE(78405), nullptr, uint32_t(0)); }); ({ const Value t115930[] = {Value(function(w8320, "", 1, {}, 2))}; invoke(t115929, NM(55), SITE(78406), t115930, uint32_t(1)); }); }) : ({ const Value t115932 = ({ const Value t115931 = get(self, NM(873), SITE(78407)); invoke(t115931, NM(270), SITE(78408), nullptr, uint32_t(0)); }); ({ const Value t115933[] = {Value(function(w8321, "", 1, {D9_54497}, 2))}; invoke(t115932, NM(55), SITE(78409), t115933, uint32_t(1)); }); }));
(void)({ const Value t115936 = ({ const Value t115934[] = {({ Value t115935 = get(self, NM(371), SITE(78412)); add(t115935, Value((truthy(near13_54498) ? (num(dt_54496) / 0.45) : ((-num(dt_54496)) / 0.7)))); })}; call(G.clamp5_1049, undefined, t115934, uint32_t(1)); }); set(self, NM(371), t115936, SITE(78413)); t115936; });
(void)({ const Value t115939 = ({ const Value t115937 = get(self, NM(554), SITE(78414)); ({ const Value t115938[] = {Value(function(w8322, "", 1, {}, 2))}; invoke(t115937, NM(52), SITE(78415), t115938, uint32_t(1)); }); }); set(self, NM(554), t115939, SITE(78416)); t115939; });
if (truthy(({ Value t115941; t115941 = ({ const Value t115942 = get(self, NM(2817), SITE(78417)); if (t115942.none()) goto L115940; get(t115942, NM(928), SITE(78418)); }); L115940: t115941; }))) {
(void)({ const Value t115943 = null; set(self, NM(2817), t115943, SITE(78419)); t115943; });
}
(void)({ const Value t115946 = ({ const Value t115944 = get(self, NM(959), SITE(78420)); ({ const Value t115945[] = {Value(function(w8323, "", 1, {}, 2))}; invoke(t115944, NM(16), SITE(78421), t115945, uint32_t(1)); }); }); set(self, NM(959), t115946, SITE(78422)); t115946; });
(void)({ const Value t115949 = ({ const Value t115947[] = {Value(0.0), Value((num(({ const Value t115948 = get(self, NM(2818), SITE(78423)); truthy(t115948) ? t115948 : Value(0.0); })) - num(dt_54496)))}; call(G.max6_1043, undefined, t115947, uint32_t(2)); }); set(self, NM(2818), t115949, SITE(78424)); t115949; });
return undefined;
}
// function 29648
Value w8328(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_54510 = c.fn->held_()[0];  Value a2_54511 = c[0]; 
return ({ const Value t115977 = ({ const Value t115974 = ({ const Value t115971 = get(a2_54511, NM(431), SITE(78466)); !truthy(t115971) ? t115971 : Value(!truthy(get(a2_54511, NM(928), SITE(78467)))); }); !truthy(t115974) ? t115974 : Value(less(({ const Value t115972[] = {Value(({ Value t115973 = get(a2_54511, NM(7), SITE(78468)); (num(t115973) - num(get(q2_54510, NM(7), SITE(78469)))); }))}; call(G.abs5_1044, undefined, t115972, uint32_t(1)); }), Value(0.6), 0)); }); !truthy(t115977) ? t115977 : Value(less(({ const Value t115975[] = {Value(({ Value t115976 = get(a2_54511, NM(108), SITE(78470)); (num(t115976) - num(get(q2_54510, NM(108), SITE(78471)))); }))}; call(G.abs5_1044, undefined, t115975, uint32_t(1)); }), Value(0.5), 0)); });
}
// function 36176
static Sleeper g8559(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55275 = c[0]; 
Value c2_55276 = listed({({ const Value t119825 = S37_55275; ({ const Value t119826[] = {TX(546), Value((num(get(S37_55275, NM(7), SITE(81493))) - 2.0)), get(S37_55275, NM(108), SITE(81494))}; invoke(t119825, NM(927), SITE(81495), t119826, uint32_t(3)); }); }), ({ const Value t119827 = S37_55275; ({ const Value t119828[] = {TX(546), add(get(S37_55275, NM(7), SITE(81496)), Value(2.0)), get(S37_55275, NM(108), SITE(81497))}; invoke(t119827, NM(927), SITE(81498), t119828, uint32_t(3)); }); })}); Value a2_55277 = ({ const Value t119829 = S37_55275; ({ const Value t119830[] = {TX(679), TX(12)}; invoke(t119829, NM(920), SITE(81499), t119830, uint32_t(2)); }); }); Value b_55278 = ({ const Value t119831 = S37_55275; ({ const Value t119832[] = {TX(679), TX(12)}; invoke(t119831, NM(920), SITE(81500), t119832, uint32_t(2)); }); });
(void)({ const Value t119833 = b_55278; const Value t119835 = get(t119833, NM(7), SITE(81501)); const double t119836 = (num(t119835) - 1.0); set(t119833, NM(7), Value(t119836), SITE(81502)); t119836; });
(void)({ const Value t119837 = TX(6747); set(a2_55277, NM(57), t119837, SITE(81503)); t119837; });
(void)(co_await Each{({ const Value t119838 = S37_55275; ({ const Value t119839[] = {({ const Value t119840 = a2_55277; ({ const Value t119841[] = {Value((num(get(S37_55275, NM(7), SITE(81504))) - 0.6)), get(S37_55275, NM(108), SITE(81505))}; invoke(t119840, NM(918), SITE(81506), t119841, uint32_t(2)); }); }), ({ const Value t119842 = b_55278; ({ const Value t119843[] = {add(get(S37_55275, NM(7), SITE(81507)), Value(0.9)), get(S37_55275, NM(108), SITE(81508))}; invoke(t119842, NM(918), SITE(81509), t119843, uint32_t(2)); }); })}; invoke(t119838, NM(270), SITE(81510), t119839, uint32_t(2)); }); })});
(void)({ const double t119844 = (-1.0); set(b_55278, NM(114), Value(t119844), SITE(81511)); t119844; });
{ double i_55279 = 0.0;
for (; (i_55279 < 4.0); (i_55279 = (i_55279 + 1.0))) {
{
(void)(co_await Each{({ const Value t119846 = S37_55275; ({ const Value t119847[] = {({ const Value t119848 = a2_55277; ({ const Value t119849[] = {TX(6747), ({ const Value t119850 = S37_55275; ({ const Value t119851[] = {Value(4.0), Value(7.0)}; invoke(t119850, NM(115), SITE(81512), t119851, uint32_t(2)); }); })}; invoke(t119848, NM(922), SITE(81513), t119849, uint32_t(2)); }); }), ({ const Value t119852 = b_55278; ({ const Value t119853[] = {({ const Value t119854 = S37_55275; ({ const Value t119855[] = {TX(762), TX(941), TX(59), TX(470), TX(674)}; invoke(t119854, NM(919), SITE(81514), t119855, uint32_t(5)); }); }), ({ const Value t119856 = S37_55275; ({ const Value t119857[] = {Value(4.0), Value(7.0)}; invoke(t119856, NM(115), SITE(81515), t119857, uint32_t(2)); }); }), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t119852, NM(922), SITE(81516), t119853, uint32_t(3)); }); })}; invoke(t119846, NM(270), SITE(81517), t119847, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t119858 = S37_55275; ({ const Value t119859[] = {Value(0.4)}; invoke(t119858, NM(221), SITE(81518), t119859, uint32_t(1)); }); }))) {
{
(void)({ const Value t119860 = S37_55275; ({ const Value t119861[] = {TX(732), Value((-20.0)), b_55278}; invoke(t119860, NM(902), SITE(81519), t119861, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119862 = S37_55275; ({ const Value t119863[] = {({ const Value t119864 = a2_55277; ({ const Value t119865[] = {TX(731), Value(2.5)}; invoke(t119864, NM(922), SITE(81520), t119865, uint32_t(2)); }); }), ({ const Value t119866 = b_55278; ({ const Value t119867[] = {TX(731), Value(2.5)}; invoke(t119866, NM(922), SITE(81521), t119867, uint32_t(2)); }); })}; invoke(t119862, NM(270), SITE(81522), t119863, uint32_t(2)); }); })});
}
}
(void)({ const Value t119868 = c2_55276; ({ const Value t119869[] = {Value(function(w8560, "", 1, {}, 2))}; invoke(t119868, NM(21), SITE(81523), t119869, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119870 = S37_55275; ({ const Value t119871[] = {({ const Value t119872 = a2_55277; ({ const Value t119873[] = {Value(1.0)}; invoke(t119872, NM(924), SITE(81524), t119873, uint32_t(1)); }); }), ({ const Value t119874 = b_55278; ({ const Value t119875[] = {Value(1.0)}; invoke(t119874, NM(924), SITE(81525), t119875, uint32_t(1)); }); })}; invoke(t119870, NM(270), SITE(81526), t119871, uint32_t(2)); }); })});
co_return undefined;
}
Value w8559(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8559(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// flap 37248
Value w8605(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_55439 = c.fn->held_()[0];  Value dt_55452 = c[0]; 
(void)({ const Value t120561 = self; const Value t120563 = get(t120561, NM(820), SITE(82081)); const Value t120564 = add(t120563, Value(({ double t120568 = ({ double t120567 = ({ double t120565 = (num(dt_55452) * G.TAU19_1167); (t120565 * num(get(q2_55439, NM(2466), SITE(82082)))); }); (t120567 / Jpow(num(({ const Value t120566 = get(self, NM(135), SITE(82083)); truthy(t120566) ? t120566 : Value(1.0); })), 0.5)); }); (t120568 * (less(get(self, NM(474), SITE(82084)), Value(0.7), 1) ? 1.12 : 0.9)); }))); set(t120561, NM(820), t120564, SITE(82085)); t120564; });
return undefined;
}
// function 38141
Value w8756(const Call& c) { (void)c;   const Value c2_55904 = c.fn->held_()[0]; const Value X_55906 = c.fn->held_()[1]; const Value Y_55907 = c.fn->held_()[2]; const Value x_55900 = c.fn->held_()[3]; const Value m3_55902 = c.fn->held_()[4]; const Value d_55905 = c.fn->held_()[5]; const Value y_55901 = c.fn->held_()[6];  const Value t121945 = listOf(c[0]); Value u_55919 = element(t121945, 0.0); Value v_55920 = element(t121945, 1.0); Value i_55921 = c[1]; 
return ({ const Value t121946 = c2_55904; const Value t121947 = element(t121946, (truthy(i_55921) ? TX(102) : TX(103))); ({ const Value t121948[] = {f8752(u_55919, x_55900, m3_55902, d_55905), Value(f8753(v_55920, y_55901, m3_55902))}; call(t121947, t121946, t121948, uint32_t(2)); }); });
}
// disc 38153
Value w8757(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55904 = c.fn->held_()[0]; const Value X_55906 = c.fn->held_()[1]; const Value Y_55907 = c.fn->held_()[2]; const Value m3_55902 = c.fn->held_()[3]; const Value line8_55903 = c.fn->held_()[4]; const Value x_55900 = c.fn->held_()[5]; const Value d_55905 = c.fn->held_()[6]; const Value y_55901 = c.fn->held_()[7];  Value u_55922 = c[0]; Value v_55923 = c[1]; Value r_55924 = c[2]; Value col_55925 = c[3]; Value t121949 = c[4]; if (t121949.undef()) t121949 = Value(true); Value ink_55926 = t121949; 
(void)({ const Value t121950 = c2_55904; invoke(t121950, NM(159), SITE(83341), nullptr, uint32_t(0)); });
(void)({ const Value t121951 = c2_55904; ({ const Value t121952[] = {f8752(u_55922, x_55900, m3_55902, d_55905), Value(f8753(v_55923, y_55901, m3_55902)), Value((num(r_55924) * num(m3_55902))), Value(0.0), Value(G.TAU19_1167)}; invoke(t121951, NM(175), SITE(83342), t121952, uint32_t(5)); }); });
(void)({ const Value t121953 = col_55925; set(c2_55904, NM(25), t121953, SITE(83343)); t121953; });
(void)({ const Value t121954 = c2_55904; invoke(t121954, NM(161), SITE(83344), nullptr, uint32_t(0)); });
if (truthy(ink_55926)) {
{
(void)({ const Value t121955 = line8_55903; set(c2_55904, NM(158), t121955, SITE(83345)); t121955; });
(void)({ const double t121956 = 0.8; set(c2_55904, NM(162), Value(t121956), SITE(83346)); t121956; });
(void)({ const Value t121957 = c2_55904; invoke(t121957, NM(163), SITE(83347), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// draw 38673
Value w8834(const Call& c) { (void)c;   const Value K_56496 = c.fn->held_()[0]; const Value g_56497 = c.fn->held_()[1];   
return f1493(K_56496, g_56497);
}
// function 39766
Value w8857(const Call& c) { (void)c;   const Value w_56622 = c.fn->held_()[0]; const double s2_56628 = num(c.fn->held_()[1]);  Value d_56631 = c[0]; 
Value q3_56632 = ({ const Value t123398 = w_56622; ({ const Value t123399[] = {add(Value(s2_56628), d_56631)}; invoke(t123398, NM(116), SITE(84265), t123399, uint32_t(1)); }); });
return Value(((equal(get(q3_56632, NM(115), SITE(84266)), Value(1.0)) && equal(get(q3_56632, NM(235), SITE(84267)), Value(1.0))) && less(get(q3_56632, NM(1308), SITE(84268)), Value(0.1), 0)));
}
// function 46670
Value w9190(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* j_57709 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
Value l_57710 = ({ const Value t125516 = ({ const Value t125514 = ({ const Value t125512 = ({ const Value t125510 = self; ({ const Value t125511[] = {j_57709->v}; invoke(t125510, NM(1012), SITE(85434), t125511, uint32_t(1)); }); }); ({ const Value t125513[] = {Value(function(w9191, "", 1, {}, 2))}; invoke(t125512, NM(52), SITE(85435), t125513, uint32_t(1)); }); }); ({ const Value t125515[] = {Value(function(w9192, "", 1, {}, 2))}; invoke(t125514, NM(16), SITE(85436), t125515, uint32_t(1)); }); }); ({ const Value t125517[] = {Value(function(w9193, "", 2, {}, 2))}; invoke(t125516, NM(67), SITE(85437), t125517, uint32_t(1)); }); }); Value keep4_57711 = Value(array());
for (Walk t125518(l_57710); t125518.next();) { Value s3_57716 = t125518.now();
if ((!truthy(lengthOf(keep4_57711, SITE(85438))) || ((num(s3_57716) - num(({ const Value t125519 = keep4_57711; ({ const Value t125520[] = {Value((-1.0))}; invoke(t125519, NM(53), SITE(85439), t125520, uint32_t(1)); }); }))) > 70.0))) {
(void)({ const Value t125521 = keep4_57711; ({ const Value t125522[] = {s3_57716}; invoke(t125521, NM(2), SITE(85440), t125522, uint32_t(1)); }); });
}
}
return keep4_57711;
}
// look 50735
Value w9470(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59651 = c[0]; 
double m3_59652 = ({ Value t130114 = get(K_59651, NM(181), SITE(88855)); (num(t130114) / num(add(Value(30.0), get(K_59651, NM(285), SITE(88856))))); }); Value X_59653 = ({ Value t130119 = get(K_59651, NM(77), SITE(88857)); add(t130119, Value((({ Value t130118 = ({ Value t130115 = get(get(K_59651, NM(82), SITE(88858)), NM(7), SITE(88859)); add(t130115, Value((num(get(get(K_59651, NM(82), SITE(88860)), NM(4), SITE(88861))) / 2.0))); }); (num(t130118) - num(({ const Value t130116 = K_59651; ({ const Value t130117[] = {get(K_59651, NM(77), SITE(88862)), Value(30.0)}; invoke(t130116, NM(296), SITE(88863), t130117, uint32_t(2)); }); }))); }) / m3_59652))); }); Value own8_59654 = ({ const Value t130120 = get(get(K_59651, NM(121), SITE(88864)), NM(167), SITE(88865)); truthy(t130120) ? t130120 : Value(0.0); }); double d_59655 = ((({ Value t130122 = get(self, NM(2939), SITE(88868)); equal(t130122, ({ 0.0; undefined; })); }) || !less(get(self, NM(2413), SITE(88869)), Value(0.002), 1)) ? 0.0 : (({ double t130121 = (num(X_59653) - num(get(self, NM(2939), SITE(88866)))); (t130121 / num(get(self, NM(2413), SITE(88867)))); }) - num(own8_59654)));
(void)({ const Value t130123 = X_59653; set(self, NM(2939), t130123, SITE(88870)); t130123; });
(void)({ const Value t130128 = ((std::fabs(d_59655) > 25.0) ? Value(0.0) : ({ Value t130127 = ({ const Value t130124 = get(self, NM(926), SITE(88871)); truthy(t130124) ? t130124 : Value(0.0); }); add(t130127, Value(({ double t130126 = (d_59655 - num(({ const Value t130125 = get(self, NM(926), SITE(88872)); truthy(t130125) ? t130125 : Value(0.0); }))); (t130126 * Jmin(1.0, (num(get(self, NM(2413), SITE(88873))) * 10.0))); }))); })); set(self, NM(926), t130128, SITE(88874)); t130128; });
return undefined;
}
// function 53566
Value w9701(const Call& c) { Globals& G = *now_; (void)c;     Value __60871 = c[0]; Value i_60872 = c[1]; 
double e_60873 = ((-18.0) + (num(i_60872) * 0.5));
double q2_60874 = 0.0;
Value at14_60875 = ({ const Value t132569[] = {G.SE_1620, Value(e_60873), G.W4_1643}; call(G.near4_1642, undefined, t132569, uint32_t(3)); });
{ double k_60877 = 0.0;
for (; (k_60877 < 4.0); (k_60877 = (k_60877 + 1.0))) {
if (truthy(({ Value t132571 = G.W4_1643; element(t132571, k_60877); }))) {
{
double j_60878 = ({ double t132572 = (num(at14_60875) - 1.0); (t132572 + k_60877); });
(void)(q2_60874 = ({ double t132577 = q2_60874; (t132577 + ({ Value t132576 = ({ Value t132573 = G.W4_1643; element(t132573, k_60877); }); (num(t132576) * ({ double t132575 = (0.55 * num(element(G.LUX_1626, (j_60878 * 3.0)))); (t132575 + (0.45 * num(({ Value t132574 = G.LUX_1626; element(t132574, (num(add(G.NS_1632, Value(j_60878))) * 3.0)); })))); })); })); }));
}
}
} }
double s2_60876 = 0.0;
{ double k_60879 = 0.0;
for (; (k_60879 < 4.0); (k_60879 = (k_60879 + 1.0))) {
if (truthy(({ Value t132579 = G.W4_1643; element(t132579, k_60879); }))) {
(void)(s2_60876 = ({ double t132588 = s2_60876; (t132588 + ({ Value t132587 = ({ Value t132580 = G.W4_1643; element(t132580, k_60879); }); (num(t132587) * ({ double t132586 = (0.55 * num(({ Value t132582 = G.SUN_1625; element(t132582, (({ double t132581 = (num(at14_60875) - 1.0); (t132581 + k_60879); }) * 12.0)); }))); (t132586 + (0.45 * num(({ Value t132585 = G.SUN_1625; element(t132585, (({ double t132584 = (num(G.NS_1632) * 4.0); (t132584 + (({ double t132583 = (num(at14_60875) - 1.0); (t132583 + k_60879); }) * 4.0)); }) * 3.0)); })))); })); })); }));
}
} }
return Value(std::log10(({ double t132590 = Jpow(10.0, q2_60874); (t132590 + ({ double t132589 = Jpow(10.0, s2_60876); (t132589 * Jmax(0.0, std::sin((e_60873 * G.RAD6_1631)))); })); })));
}
// halfOf2 54096
Value w9727(const Call& c) { (void)c;     Value sky2_60949 = c[0]; 
return Value((-std::sin(num(get(get(sky2_60949, NM(262), SITE(90536)), NM(1623), SITE(90537))))));
}
// valley 54462
Value w9743(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61011 = c[0]; Value z_61012 = c[1]; Value t132923 = c[2]; if (t132923.undef()) t132923 = Value(0.0); Value side7_61013 = t132923; 
Value d_61014 = (truthy(get(get(get(self, NM(4), SITE(90700)), NM(78), SITE(90701)), NM(127), SITE(90702))) ? ({ const Value t132924 = self; ({ const Value t132925[] = {X_61011, z_61012}; invoke(t132924, NM(2961), SITE(90699), t132925, uint32_t(2)); }); }) : Value(0.0));
Value w_61015 = get(self, NM(4), SITE(90703));
if ((({ Value t132926 = get(self, NM(2648), SITE(90704)); equal(t132926, ({ 0.0; undefined; })); }) || (std::fabs((num(X_61011) - num(get(self, NM(2648), SITE(90705))))) > 2000.0))) {
{
(void)({ const Value t132927 = X_61011; set(self, NM(2648), t132927, SITE(90706)); t132927; });
(void)({ const Value t132930 = ({ const Value t132928 = w_61015; ({ const Value t132929[] = {Value((num(X_61011) - 5200.0)), add(X_61011, Value(5200.0)), TX(56)}; invoke(t132928, NM(74), SITE(90707), t132929, uint32_t(3)); }); }); set(self, NM(1412), t132930, SITE(90708)); t132930; });
}
}
for (Walk t132931(get(self, NM(1412), SITE(90709))); t132931.next();) { Value b_61016 = t132931.now();
{
if (truthy(get(b_61016, NM(371), SITE(90710)))) {
{
if (less(z_61012, Value(2600.0), 1)) {
continue;
}
double e_61020 = ({ double t132932 = (num(X_61011) - num(get(b_61016, NM(77), SITE(90711)))); Jmin(t132932, (num(get(b_61016, NM(75), SITE(90712))) - num(X_61011))); });
if ((e_61020 > 0.0)) {
(void)(d_61014 = Value(({ Value t132938 = d_61014; Jmax(num(t132938), ({ double t132937 = ({ Value t132935 = get(b_61016, NM(451), SITE(90713)); Jmax(num(t132935), num(add(({ const Value t132933 = w_61015; ({ const Value t132934[] = {X_61011}; invoke(t132933, NM(40), SITE(90714), t132934, uint32_t(1)); }); }), Value(2.5)))); }); (t132937 * num(({ const Value t132936[] = {Value(e_61020), Value(0.0), Value(34.0)}; call(G.ease_225, undefined, t132936, uint32_t(3)); }))); })); })));
}
continue;
}
}
Value c2_61017 = ({ double t132942 = (num(({ Value t132939 = get(b_61016, NM(77), SITE(90715)); add(t132939, get(b_61016, NM(75), SITE(90716))); })) / 2.0); add(Value(t132942), ({ const Value t132940 = self; ({ const Value t132941[] = {b_61016, z_61012, side7_61013}; invoke(t132940, NM(639), SITE(90717), t132941, uint32_t(3)); }); })); }); double half5_61018 = ({ double t132943 = (num(get(b_61016, NM(58), SITE(90718))) / 2.0); (t132943 + ((num(z_61012) - 60.0) * 0.06)); }); double u_61019 = (std::fabs((num(X_61011) - num(c2_61017))) / half5_61018);
if (((u_61019 < 1.0) && less(z_61012, Value(2600.0), 0))) {
(void)(d_61014 = Value(({ Value t132948 = d_61014; Jmax(num(t132948), ({ double t132947 = ({ Value t132945 = get(b_61016, NM(451), SITE(90719)); (num(t132945) * (1.0 - num(({ const Value t132944[] = {Value(u_61019), Value(0.35), Value(1.0)}; call(G.ease_225, undefined, t132944, uint32_t(3)); })))); }); (t132947 * (1.0 - num(({ const Value t132946[] = {z_61012, Value(500.0), Value(2600.0)}; call(G.ease_225, undefined, t132946, uint32_t(3)); })))); })); })));
}
}
}
return d_61014;
}
// cuts 54653
Value w9761(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_61148 = c[0]; Value b_61149 = c[1]; 
Value w_61150 = get(self, NM(4), SITE(90930)); double G16_61151 = 420.0; Value out10_61152 = Value(array());
{ double i_61153 = (std::floor((num(a2_61148) / G16_61151)) - 1.0);
for (; ({ double t133228 = i_61153; (t133228 <= (std::floor((num(b_61149) / G16_61151)) + 1.0)); }); (i_61153 = (i_61153 + 1.0))) {
{
Value q2_61154 = ({ const Value t133230 = self; Value t133229 = get(t133230, NM(97), SITE(90931)); if (!truthy(t133229)) { t133229 = construct(global(NM(396), SITE(90933)), nullptr, uint32_t(0)); set(t133230, NM(97), t133229, SITE(90932)); } t133229; });
Value c2_61155 = ({ const Value t133231 = q2_61154; ({ const Value t133232[] = {Value(i_61153)}; invoke(t133231, NM(176), SITE(90934), t133232, uint32_t(1)); }); });
if (({ Value t133233 = c2_61155; equal(t133233, ({ 0.0; undefined; })); })) {
{
double X_61156 = ((i_61153 + 0.5) * G16_61151); Value r_61157 = ({ const Value t133234 = w_61150; ({ const Value t133235[] = {Value(X_61156), Value(12.0)}; invoke(t133234, NM(53), SITE(90935), t133235, uint32_t(2)); }); }); Value R3_61158 = ({ Value t133236 = get(self, NM(372), SITE(90936)); element(t133236, get(r_61157, NM(376), SITE(90937))); }); Value p_61159 = ({ const Value t133237 = get(R3_61158, NM(1356), SITE(90938)); truthy(t133237) ? t133237 : Value(0.0); }); double half5_61160 = (60.0 + (135.0 * num(({ const Value t133238[] = {get(w_61150, NM(106), SITE(90939)), Value(981.0), Value(i_61153)}; call(G.hash_226, undefined, t133238, uint32_t(3)); }))));
(void)(c2_61155 = null);
if (less(({ const Value t133239[] = {get(w_61150, NM(106), SITE(90940)), Value(980.0), Value(i_61153)}; call(G.hash_226, undefined, t133239, uint32_t(3)); }), p_61159, 0)) {
{
(void)(c2_61155 = made(SHAPE(1578), {Value((X_61156 - half5_61160)), Value((X_61156 + half5_61160)), Value(({ double t133241 = (truthy(get(R3_61158, NM(2963), SITE(90941))) ? 4.5 : 3.5); (t133241 + (5.5 * Jpow(num(({ const Value t133240[] = {get(w_61150, NM(106), SITE(90942)), Value(982.0), Value(i_61153)}; call(G.hash_226, undefined, t133240, uint32_t(3)); })), 2.0))); })), get(r_61157, NM(376), SITE(90943)), Value(((num(({ const Value t133242[] = {get(w_61150, NM(106), SITE(90944)), Value(983.0), Value(i_61153)}; call(G.hash_226, undefined, t133242, uint32_t(3)); })) - 0.5) * 0.34)), Value(less(({ const Value t133243[] = {get(w_61150, NM(106), SITE(90945)), Value(984.0), Value(i_61153)}; call(G.hash_226, undefined, t133243, uint32_t(3)); }), Value(0.5), 0)), Value(i_61153)}));
for (Walk t133244(({ const Value t133245 = w_61150; ({ const Value t133246[] = {Value((num(get(c2_61155, NM(95), SITE(90946))) - 90.0)), add(get(c2_61155, NM(96), SITE(90947)), Value(90.0))}; invoke(t133245, NM(74), SITE(90948), t133246, uint32_t(2)); }); })); t133244.next();) { Value o_61161 = t133244.now();
if (truthy(({ const bool t133251 = ((((equal(get(o_61161, NM(56), SITE(90949)), TX(56)) || equal(get(o_61161, NM(56), SITE(90950)), TX(48))) || equal(get(o_61161, NM(56), SITE(90951)), TX(47))) || equal(get(o_61161, NM(56), SITE(90952)), TX(40))) || equal(get(o_61161, NM(56), SITE(90953)), TX(52))); t133251 ? Value(t133251) : ({ const Value t133250 = ({ const bool t133249 = equal(get(o_61161, NM(56), SITE(90954)), TX(172)); !t133249 ? Value(t133249) : ({ const Value t133248 = ({ const Value t133247 = get(R3_61158, NM(459), SITE(90955)); truthy(t133247) ? t133247 : get(R3_61158, NM(655), SITE(90956)); }); truthy(t133248) ? t133248 : Value(less(get(o_61161, NM(108), SITE(90957)), Value(260.0), 0)); }); }); !truthy(t133250) ? t133250 : Value((std::fabs((num(get(o_61161, NM(77), SITE(90958))) - X_61156)) < (half5_61160 + 60.0))); }); }))) {
(void)(c2_61155 = null);
}
}
}
}
if (truthy(({ const Value t133256 = c2_61155; !truthy(t133256) ? t133256 : ({ const Value t133254 = ({ const Value t133252 = get(self, NM(334), SITE(90959)); ({ const Value t133253[] = {Value((num(get(c2_61155, NM(95), SITE(90960))) - 200.0)), add(get(c2_61155, NM(96), SITE(90961)), Value(200.0))}; invoke(t133252, NM(74), SITE(90962), t133253, uint32_t(2)); }); }); ({ const Value t133255[] = {Value(function(w9762, "", 1, {Value(X_61156), Value(half5_61160)}, 2))}; invoke(t133254, NM(55), SITE(90963), t133255, uint32_t(1)); }); }); }))) {
(void)(c2_61155 = null);
}
if (less(get(q2_61154, NM(177), SITE(90964)), Value(60.0), 1)) {
(void)({ const Value t133257 = q2_61154; invoke(t133257, NM(178), SITE(90965), nullptr, uint32_t(0)); });
}
(void)({ const Value t133258 = q2_61154; ({ const Value t133259[] = {Value(i_61153), c2_61155}; invoke(t133258, NM(179), SITE(90966), t133259, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t133261 = ({ const Value t133260 = c2_61155; !truthy(t133260) ? t133260 : Value(less(get(c2_61155, NM(96), SITE(90967)), a2_61148, 1)); }); !truthy(t133261) ? t133261 : Value(less(get(c2_61155, NM(95), SITE(90968)), b_61149, 0)); }))) {
(void)({ const Value t133262 = out10_61152; ({ const Value t133263[] = {c2_61155}; invoke(t133262, NM(2), SITE(90969), t133263, uint32_t(1)); }); });
}
}
} }
return out10_61152;
}
// scrub 54798
Value w9777(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61271 = c[0]; 
Value l_61272 = listed({listed({Value((-0.1)), Value(0.0)})});
{ double i_61273 = 0.0;
for (; (i_61273 <= 34.0); (i_61273 = (i_61273 + 1.0))) {
{
double a2_61274 = ({ double t133394 = ((-1.3) + ((2.6 * i_61273) / 34.0)); (t133394 + (0.05 * (num(({ const Value t133393[] = {s2_61271, Value(i_61273), Value(2.0)}; call(G.hash_226, undefined, t133393, uint32_t(3)); })) - 0.5))); }); double r_61275 = (truthy(double(i32(i_61273) & i32(1.0))) ? (0.22 + (0.2 * num(({ const Value t133395[] = {s2_61271, Value(i_61273)}; call(G.hash_226, undefined, t133395, uint32_t(2)); })))) : (0.56 + (0.5 * num(({ const Value t133396[] = {s2_61271, Value(i_61273)}; call(G.hash_226, undefined, t133396, uint32_t(2)); })))));
(void)({ const Value t133397 = l_61272; ({ const Value t133398[] = {listed({Value(((std::sin(a2_61274) * r_61275) * 1.05)), Value(Jmax(0.02, (std::cos(a2_61274) * r_61275)))})}; invoke(t133397, NM(2), SITE(91016), t133398, uint32_t(1)); }); });
}
} }
(void)({ const Value t133399 = l_61272; ({ const Value t133400[] = {listed({Value(0.1), Value(0.0)})}; invoke(t133399, NM(2), SITE(91017), t133400, uint32_t(1)); }); });
return l_61272;
}
// liveOf 54927
Value w9797(const Call& c) { Globals& G = *now_; (void)c;     Value w_61348 = c[0]; 
return ({ const Value t133571[] = {w_61348}; call(G.landOf_1738, undefined, t133571, uint32_t(1)); });
}
// function 59792
Value w9849(const Call& c) { Globals& G = *now_; (void)c;   const Value hill2_61761 = c.fn->held_()[0]; const Value i_61756 = c.fn->held_()[1]; const Value ups_61760 = c.fn->held_()[2];  const Value t134678 = listOf(c[0]); Value a2_61763 = element(t134678, 0.0); Value b_61764 = element(t134678, 1.0); Value e_61765 = c[1]; 
(void)({ const Value t134679 = hill2_61761; ({ const Value t134680[] = {listed({a2_61763, add(b_61764, Value((6.0 * (num(({ const Value t134681[] = {get(i_61756, NM(106), SITE(91737)), add(Value(30.0), e_61765)}; call(G.hash_226, undefined, t134681, uint32_t(2)); })) - 0.5))))})}; invoke(t134679, NM(2), SITE(91738), t134680, uint32_t(1)); }); });
Value n3_61766 = element(ups_61760, add(e_61765, Value(1.0)));
if (truthy(n3_61766)) {
for (Walk t134682(listed({Value(0.33), Value(0.67)})); t134682.next();) { Value u_61767 = t134682.now();
(void)({ const Value t134683 = hill2_61761; ({ const Value t134684[] = {listed({({ const Value t134685[] = {a2_61763, element(n3_61766, 0.0), u_61767}; call(G.mix3_223, undefined, t134685, uint32_t(3)); }), ({ Value t134689 = ({ const Value t134686[] = {b_61764, element(n3_61766, 1.0), u_61767}; call(G.mix3_223, undefined, t134686, uint32_t(3)); }); add(t134689, Value(({ double t134688 = (less(e_61765, Value(3.0), 1) ? 16.0 : 5.0); (t134688 * (num(({ const Value t134687[] = {get(i_61756, NM(106), SITE(91739)), add(Value(50.0), e_61765), Value(double(i32((num(u_61767) * 9.0)) | i32(0.0)))}; call(G.hash_226, undefined, t134687, uint32_t(3)); })) - 0.4)); }))); })})}; invoke(t134683, NM(2), SITE(91740), t134684, uint32_t(1)); }); });
}
}
return undefined;
}
// X 60221
Value w9898(const Call& c) { Globals& G = *now_; (void)c;   const Value i_62065 = c.fn->held_()[0]; const double d_62066 = num(c.fn->held_()[1]); const Value sd_62067 = c.fn->held_()[2];  Value z_62068 = c[0]; 
return ({ Value t135452 = ({ Value t135448 = get(i_62065, NM(77), SITE(92247)); add(t135448, Value(((d_62066 * (num(z_62068) - 70.0)) * 0.1))); }); add(t135452, Value(({ double t135451 = (34.0 * std::sin(({ double t135449 = ((num(z_62068) - 70.0) / 150.0); (t135449 + Jmod(num(sd_62067), 6.0)); }))); (t135451 * num(({ const Value t135450[] = {Value(((num(z_62068) - 70.0) / 260.0))}; call(G.clamp4_222, undefined, t135450, uint32_t(1)); }))); }))); });
}
// function 60253
Value w9902(const Call& c) { (void)c;   const Value s2_62078 = c.fn->held_()[0];  Value i_62079 = c[0]; 
return ({ const Value t135504[] = {({ const Value t135505 = s2_62078; ({ const Value t135506[] = {i_62079, add(i_62079, Value(2.0))}; invoke(t135505, NM(211), SITE(92282), t135506, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(92281)), undefined, t135504, uint32_t(2)); });
}
// jags 60516
Value w9929(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62191 = c[0]; Value k_62192 = c[1]; Value X_62193 = c[2]; Value z_62194 = c[3]; 
return Value(({ double t135867 = (Jmax(0.0, num(({ const Value t135865[] = {sd_62191, add(Value(1664.0), k_62192), Value((num(X_62193) / (num(z_62194) * 0.055)))}; call(G.noise_227, undefined, t135865, uint32_t(3)); }))) * 1.5); (t135867 + (0.5 * num(({ const Value t135866[] = {sd_62191, add(Value(1666.0), k_62192), Value((num(X_62193) / (num(z_62194) * 0.02)))}; call(G.noise_227, undefined, t135866, uint32_t(3)); })))); }));
}
// function 60576
Value w9944(const Call& c) { (void)c;   const Value c2_62273 = c.fn->held_()[0]; const double h4_62274 = num(c.fn->held_()[1]); const double full_62275 = num(c.fn->held_()[2]);  Value p_62276 = c[0]; Value e_62277 = c[1]; 
return ({ const Value t135981 = c2_62273; const Value t135982 = element(t135981, (truthy(e_62277) ? TX(102) : TX(103))); ({ const Value t135983[] = {get(p_62276, NM(7), SITE(92576)), Value(({ Value t135984 = get(p_62276, NM(8), SITE(92577)); (num(t135984) - ((h4_62274 * (0.8 + (0.4 * num(get(p_62276, NM(182), SITE(92578)))))) * (0.4 + (0.6 * full_62275)))); }))}; call(t135982, t135981, t135983, uint32_t(2)); }); });
}
// wet3 60859
Value w9972(const Call& c) { (void)c;     Value K_62416 = c[0]; Value i_62417 = c[1]; 
Value R3_62418 = ({ const Value t136248 = get(({ Value t136246 = get(K_62416, NM(372), SITE(92727)); element(t136246, get(K_62416, NM(373), SITE(92728))); }), NM(421), SITE(92729)); truthy(t136248) ? t136248 : get(({ Value t136247 = get(K_62416, NM(372), SITE(92730)); element(t136247, get(K_62416, NM(375), SITE(92731))); }), NM(421), SITE(92732)); });
return ({ const Value t136253 = ({ const Value t136249 = R3_62418; !truthy(t136249) ? t136249 : Value(less(get(i_62417, NM(108), SITE(92733)), Value(70.0), 1)); }); !truthy(t136253) ? t136253 : Value(({ Value t136252 = ({ const Value t136250 = get(K_62416, NM(78), SITE(92734)); ({ const Value t136251[] = {get(i_62417, NM(77), SITE(92735)), get(i_62417, NM(108), SITE(92736))}; invoke(t136250, NM(53), SITE(92737), t136251, uint32_t(2)); }); }); less(t136252, add(get(R3_62418, NM(422), SITE(92738)), Value(0.3)), 0); })); });
}
// cheesefire 61367
Value w10030(const Call& c) { Globals& G = *now_; (void)c;     Value K_62613 = c[0]; Value q2_62614 = c[1]; Value T4_62615 = c[2]; 
Value P14_62616 = f126(K_62613, T4_62615, undefined);
(void)({ const Value t136611 = P14_62616; ({ const Value t136612[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.4)}), listed({Value(0.0), Value(2.4)}), listed({Value(0.0), Value(1.6)})})}), listed({Value(110.0), Value(86.0), Value(64.0)}), Value(1.6)}; invoke(t136611, NM(246), SITE(92975), t136612, uint32_t(3)); }); });
(void)({ const Value t136613 = P14_62616; ({ const Value t136614[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.9)), Value(0.9)}), listed({Value((-0.5)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.9), Value(0.9)}), listed({Value(0.8), Value(1.5)})}), listed({Value(196.0), Value(120.0), Value(74.0)})}; invoke(t136613, NM(245), SITE(92976), t136614, uint32_t(2)); }); });
(void)({ const Value t136615 = P14_62616; ({ const Value t136616[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.3), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t136615, NM(82), SITE(92977), t136616, uint32_t(5)); }); });
(void)({ const Value t136617 = P14_62616; ({ const Value t136618[] = {Value(0.0), Value(0.3), Value(2.2), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.3), Value(0.2)}; invoke(t136617, NM(259), SITE(92978), t136618, uint32_t(6)); }); });
for (Walk t136619(listed({listed({Value(0.42), Value(0.5), listed({Value(232.0), Value(112.0), Value(44.0)})}), listed({Value(0.24), Value(0.34), listed({Value(255.0), Value(196.0), Value(96.0)})})})); t136619.next();) { const Value t136620 = listOf(t136619.now()); Value w_62617 = element(t136620, 0.0); Value h4_62618 = element(t136620, 1.0); Value q3_62619 = element(t136620, 2.0);
{
double f3_62620 = (0.08 * std::sin(({ double t136621 = (num(get(K_62613, NM(123), SITE(92979))) * 9.0); (t136621 + (num(w_62617) * 20.0)); })));
(void)({ const Value t136622 = P14_62616; ({ const Value t136623[] = {listed({listed({Value((-num(w_62617))), Value(0.06)}), listed({Value(((-num(w_62617)) * 0.8)), Value((num(h4_62618) * 0.55))}), listed({Value(((-num(w_62617)) * 0.35)), Value((num(h4_62618) * 0.4))}), listed({Value(f3_62620), h4_62618}), listed({Value((num(w_62617) * 0.4)), Value((num(h4_62618) * 0.45))}), listed({Value((num(w_62617) * 0.85)), Value(((num(h4_62618) * 0.7) + f3_62620))}), listed({w_62617, Value(0.06)})}), ({ const Value t136624 = K_62613; ({ const Value t136625[] = {q3_62619, Value(0.9)}; invoke(t136624, NM(233), SITE(92980), t136625, uint32_t(2)); }); }), Value(false)}; invoke(t136622, NM(245), SITE(92981), t136623, uint32_t(3)); }); });
}
}
(void)({ const Value t136626 = P14_62616; ({ const Value t136627[] = {Value(0.0), Value(1.7), Value(0.12), Value(0.9), Value(5.0), Value(0.35), Value(7.0)}; invoke(t136626, NM(260), SITE(92982), t136627, uint32_t(7)); }); });
(void)({ const Value t136628 = P14_62616; ({ const Value t136629[] = {Value(2.0), Value(0.7), Value(2.6), Value(0.12), listed({Value(150.0), Value(116.0), Value(80.0)})}; invoke(t136628, NM(82), SITE(92983), t136629, uint32_t(5)); }); });
(void)({ const Value t136630 = P14_62616; ({ const Value t136631[] = {listed({listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(0.7)})}), listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(0.7)})})}), get(P14_62616, NM(239), SITE(92984)), Value(1.0)}; invoke(t136630, NM(246), SITE(92985), t136631, uint32_t(3)); }); });
{ double e_62621 = 0.0;
for (; (e_62621 < 3.0); (e_62621 = (e_62621 + 1.0))) {
{ double u_62622 = 0.0;
for (; (u_62622 < 2.0); (u_62622 = (u_62622 + 1.0))) {
(void)({ const Value t136634 = P14_62616; ({ const Value t136635[] = {Value((2.1 + (e_62621 * 0.82))), Value((0.84 + (u_62622 * 0.24))), Value(0.72), Value(0.2), listed({Value(216.0), Value(178.0), Value(96.0)})}; invoke(t136634, NM(82), SITE(92986), t136635, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t136636[] = {K_62613}; call(G.out4_1856, undefined, t136636, uint32_t(1)); }))) {
{
(void)({ const Value t136637[] = {K_62613, q2_62614, Value(1.3), made(SHAPE(1600), {TX(625), Value((-1.0)), TX(934)})}; call(G.one3_1859, undefined, t136637, uint32_t(4)); });
(void)({ const Value t136638[] = {K_62613, q2_62614, Value(5.4), made(SHAPE(187), {Value((-1.0)), TX(72)}), Value(1.0)}; call(G.one3_1859, undefined, t136638, uint32_t(5)); });
(void)({ const Value t136639 = K_62613; ({ const Value t136640[] = {add(get(q2_62614, NM(77), SITE(92987)), Value(6.3)), get(q2_62614, NM(108), SITE(92988)), ({ const Value t136641[] = {K_62613, get(q2_62614, NM(110), SITE(92989))}; call(G.kids_403, undefined, t136641, uint32_t(2)); })}; invoke(t136639, NM(125), SITE(92990), t136640, uint32_t(3)); }); });
}
}
return undefined;
}
// larch 61912
Value w10078(const Call& c) { (void)c;     Value set7_62818 = c[0]; Value h4_62819 = c[1]; Value S37_62820 = c[2]; 
return get(S37_62820, NM(367), SITE(93221));
}
// cars 62640
Value w10139(const Call& c) { (void)c;     Value K_63069 = c[0]; Value i_63070 = c[1]; Value z_63071 = c[2]; Value list5_63072 = c[3]; 
for (Walk t137502(list5_63072); t137502.next();) { const Value t137503 = listOf(t137502.now()); Value x_63073 = element(t137503, 0.0); Value k_63074 = element(t137503, 1.0); Value col_63075 = element(t137503, 2.0); Value dir_63076 = element(t137503, 3.0);
(void)({ const Value t137504 = K_63069; ({ const Value t137505[] = {made(SHAPE(434), {k_63074, add(get(i_63070, NM(77), SITE(93469)), x_63073), ({ const Value t137506 = dir_63076; truthy(t137506) ? t137506 : Value(1.0); }), Value(0.0), Value(5.0), col_63075, Value(0.0), Value(1.0), Value(true)}), z_63071, Value(function(w10140, "", 1, {K_63069, z_63071}, 2))}; invoke(t137504, NM(1476), SITE(93470), t137505, uint32_t(3)); }); });
}
return undefined;
}
// vultures 63360
Value w10208(const Call& c) { Globals& G = *now_; (void)c;     Value K_63527 = c[0]; Value q2_63528 = c[1]; Value T4_63529 = c[2]; 
Value P14_63530 = ({ const Value t139099[] = {K_63527, q2_63528, T4_63529}; call(G.straight_1929, undefined, t139099, uint32_t(3)); });
(void)({ const Value t139100 = P14_63530; ({ const Value t139101[] = {({ const Value t139102 = listed({Value((-0.9)), Value((-0.7)), Value((-0.5)), Value((-0.3)), Value((-0.1))}); ({ const Value t139103[] = {Value(function(w10209, "", 1, {}, 2))}; invoke(t139102, NM(16), SITE(94506), t139103, uint32_t(1)); }); }), ({ const Value t139104 = T4_63529; ({ const Value t139105[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t139104, NM(161), SITE(94507), t139105, uint32_t(1)); }); }), Value(1.3)}; invoke(t139100, NM(246), SITE(94508), t139101, uint32_t(3)); }); });
(void)({ const Value t139106 = P14_63530; ({ const Value t139107[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.1)), Value(0.3)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.9), Value(0.16)}), listed({Value(1.2), Value(0.1)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t139108 = T4_63529; ({ const Value t139109[] = {listed({Value(128.0), Value(88.0), Value(62.0)})}; invoke(t139108, NM(161), SITE(94509), t139109, uint32_t(1)); }); })}; invoke(t139106, NM(245), SITE(94510), t139107, uint32_t(2)); }); });
bool near__63531 = ((std::fabs(({ Value t139110 = get(q2_63528, NM(77), SITE(94511)); (num(t139110) - num(get(K_63527, NM(77), SITE(94512)))); })) < 45.0) && less(get(K_63527, NM(167), SITE(94513)), Value(9.0), 1)); double n3_63532 = (3.0 + double(i32((num(({ const Value t139111 = T4_63529; ({ const Value t139112[] = {Value(1.0)}; invoke(t139111, NM(126), SITE(94514), t139112, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_63534 = 0.0;
for (; (j_63534 < n3_63532); (j_63534 = (j_63534 + 1.0))) {
{
double a2_63535 = ({ double t139116 = ((-2.2) + (j_63534 * 1.5)); (t139116 + (0.6 * num(({ const Value t139114 = T4_63529; ({ const Value t139115[] = {Value((10.0 + j_63534))}; invoke(t139114, NM(126), SITE(94515), t139115, uint32_t(1)); }); })))); }); double fly3_63536 = (near__63531 ? 1.0 : 0.0);
if (truthy(fly3_63536)) {
{
double u_63537 = Jmod(({ double t139117 = (num(get(K_63527, NM(123), SITE(94516))) * 0.5); (t139117 + (j_63534 * 0.3)); }), 1.0);
(void)({ const Value t139118 = get(K_63527, NM(128), SITE(94517)); invoke(t139118, NM(159), SITE(94518), nullptr, uint32_t(0)); });
(void)({ const Value t139119 = K_63527; ({ const Value t139120[] = {get(K_63527, NM(128), SITE(94519)), ({ const Value t139121 = P14_63530; ({ const Value t139122[] = {Value((a2_63535 * 1.6))}; invoke(t139121, NM(83), SITE(94520), t139122, uint32_t(1)); }); }), ({ const Value t139123 = P14_63530; ({ const Value t139124[] = {Value(((2.2 + j_63534) + (2.0 * u_63537)))}; invoke(t139123, NM(241), SITE(94521), t139124, uint32_t(1)); }); }), Value((0.95 * num(get(T4_63529, NM(235), SITE(94522))))), Value(({ double t139125 = (num(get(K_63527, NM(123), SITE(94523))) * 15.0); (t139125 + j_63534); })), Value(1.0), Value(0.0), Value(2.0)}; invoke(t139119, NM(1484), SITE(94524), t139120, uint32_t(8)); }); });
(void)({ Value t139129 = get(K_63527, NM(128), SITE(94526)); ({ const Value t139128 = ({ const Value t139126 = K_63527; ({ const Value t139127[] = {G.BLACK8_1887, Value(0.9)}; invoke(t139126, NM(233), SITE(94525), t139127, uint32_t(2)); }); }); set(t139129, NM(158), t139128, SITE(94527)); t139128; }); });
(void)({ Value t139131 = get(K_63527, NM(128), SITE(94529)); ({ const double t139130 = Jmax(1.6, (0.16 * num(get(T4_63529, NM(235), SITE(94528))))); set(t139131, NM(162), Value(t139130), SITE(94530)); t139130; }); });
(void)({ const Value t139132 = get(K_63527, NM(128), SITE(94531)); invoke(t139132, NM(163), SITE(94532), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t139133 = K_63527; ({ const Value t139134[] = {TX(882), add(get(q2_63528, NM(77), SITE(94533)), Value(a2_63535)), Value((num(get(q2_63528, NM(108), SITE(94534))) - 0.5)), made(SHAPE(1626), {Value((truthy(double(i32(j_63534) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t139135 = (num(get(K_63527, NM(123), SITE(94535))) * 1.2); (t139135 + (j_63534 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), TX(7480), ({ const Value t139136 = K_63527; ({ const Value t139137[] = {({ const Value t139138 = get(K_63527, NM(171), SITE(94536)); ({ const Value t139139[] = {listed({Value(176.0), Value(74.0), Value(62.0)})}; invoke(t139138, NM(267), SITE(94537), t139139, uint32_t(1)); }); })}; invoke(t139136, NM(233), SITE(94538), t139137, uint32_t(1)); }); })})}; invoke(t139133, NM(946), SITE(94539), t139134, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 65051
Value w10345(const Call& c) { Globals& G = *now_; (void)c;     Value e_64101 = c[0]; 
return ({ const Value t140278 = ({ const Value t140277[] = {e_64101}; call(G.warm8_2004, undefined, t140277, uint32_t(1)); }); !truthy(t140278) ? t140278 : Value(less(get(get(e_64101, NM(120), SITE(95243)), NM(104), SITE(95244)), Value(19.0), 1)); });
}
// fountains 66149
Value w10431(const Call& c) { Globals& G = *now_; (void)c;     Value K_64537 = c[0]; Value i_64538 = c[1]; Value T4_64539 = c[2]; 
Value P14_64540 = ({ const Value t141235[] = {K_64537, T4_64539}; call(G.kit3_2042, undefined, t141235, uint32_t(2)); }); Value c2_64541 = get(K_64537, NM(128), SITE(95760)); Value d_64542 = get(get(K_64537, NM(171), SITE(95761)), NM(203), SITE(95762)); Value t_64543 = get(K_64537, NM(123), SITE(95763)); double on13_64544 = (0.35 + (0.65 * num(({ const Value t141236[] = {Value(std::sin(num(({ double t141237 = (num(t_64543) * 0.05); add(Value(t141237), get(i_64538, NM(106), SITE(95764))); })))), Value((-0.5)), Value(0.2)}; call(G.ease_225, undefined, t141236, uint32_t(3)); }))));
(void)({ const Value t141238 = P14_64540; ({ const Value t141239[] = {Value((-46.0)), Value((-1.4)), Value(92.0), Value(2.0), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t141238, NM(82), SITE(95765), t141239, uint32_t(5)); }); });
(void)({ const Value t141240 = P14_64540; ({ const Value t141241[] = {listed({listed({Value((-44.0)), Value(0.5)}), listed({Value((-42.0)), Value(1.3)}), listed({Value(42.0), Value(1.3)}), listed({Value(44.0), Value(0.5)})}), ({ const Value t141242 = K_64537; ({ const Value t141243[] = {({ const Value t141244 = K_64537; ({ const Value t141245[] = {get(get(K_64537, NM(171), SITE(95766)), NM(274), SITE(95767)), get(get(K_64537, NM(171), SITE(95768)), NM(78), SITE(95769)), Value(0.5)}; invoke(t141244, NM(234), SITE(95770), t141245, uint32_t(3)); }); })}; invoke(t141242, NM(233), SITE(95771), t141243, uint32_t(1)); }); }), Value(false)}; invoke(t141240, NM(245), SITE(95772), t141241, uint32_t(3)); }); });
Value water5_64545 = ({ const Value t141246 = K_64537; ({ const Value t141247[] = {get(get(K_64537, NM(171), SITE(95773)), NM(78), SITE(95774)), listed({Value(234.0), Value(242.0), Value(248.0)}), Value((0.34 + (0.56 * num(get(get(K_64537, NM(171), SITE(95775)), NM(263), SITE(95776))))))}; invoke(t141246, NM(234), SITE(95777), t141247, uint32_t(3)); }); }); Value l_64546 = Value(array()); Value g_64547 = Value(array());
{ double e_64550 = 0.0;
for (; (e_64550 < 26.0); (e_64550 = (e_64550 + 1.0))) {
{
double a2_64551 = ((-38.0) + (e_64550 * 3.04)); double h4_64552 = f10432(e_64550, on13_64544, t_64543); double lean5_64553 = (2.4 * std::sin(({ double t141249 = (num(t_64543) * 0.5); (t141249 + (e_64550 * 0.3)); })));
(void)({ const Value t141250 = l_64546; ({ const Value t141251[] = {listed({listed({Value(a2_64551), Value(0.9)}), listed({Value((a2_64551 + (lean5_64553 * 0.4))), Value((h4_64552 * 0.7))}), listed({Value((a2_64551 + lean5_64553)), Value(h4_64552)})})}; invoke(t141250, NM(2), SITE(95778), t141251, uint32_t(1)); }); });
(void)({ const Value t141252 = g_64547; ({ const Value t141253[] = {listed({Value((a2_64551 + lean5_64553)), Value(h4_64552), Value(e_64550)})}; invoke(t141252, NM(2), SITE(95779), t141253, uint32_t(1)); }); });
}
} }
(void)({ const Value t141254 = P14_64540; ({ const Value t141255[] = {l_64546, ({ const Value t141256 = K_64537; ({ const Value t141257[] = {water5_64545, Value(0.22)}; invoke(t141256, NM(233), SITE(95780), t141257, uint32_t(2)); }); }), Value(Jmax(3.0, (1.0 * num(get(P14_64540, NM(235), SITE(95781))))))}; invoke(t141254, NM(246), SITE(95782), t141255, uint32_t(3)); }); });
(void)({ const Value t141258 = P14_64540; ({ const Value t141259[] = {l_64546, ({ const Value t141260 = K_64537; ({ const Value t141261[] = {water5_64545, Value(0.5)}; invoke(t141260, NM(233), SITE(95783), t141261, uint32_t(2)); }); }), Value(1.4)}; invoke(t141258, NM(246), SITE(95784), t141259, uint32_t(3)); }); });
for (Walk t141262(g_64547); t141262.next();) { const Value t141263 = listOf(t141262.now()); Value a2_64554 = element(t141263, 0.0); Value h4_64555 = element(t141263, 1.0); Value e_64556 = element(t141263, 2.0);
(void)({ Value t141269 = ({ const Value t141264 = P14_64540; ({ const Value t141265[] = {a2_64554}; invoke(t141264, NM(83), SITE(95785), t141265, uint32_t(1)); }); }); Value t141270 = ({ const Value t141266 = P14_64540; ({ const Value t141267[] = {h4_64555}; invoke(t141266, NM(241), SITE(95786), t141267, uint32_t(1)); }); }); f66(c2_64541, t141269, t141270, ({ double t141268 = (0.7 + (num(h4_64555) * 0.07)); (t141268 * num(get(P14_64540, NM(235), SITE(95787)))); }), water5_64545, Value(0.3), e_64556); });
}
if (less(d_64542, Value(0.02), 1)) {
{ double e_64557 = 0.0;
for (; (e_64557 < 6.0); (e_64557 = (e_64557 + 1.0))) {
(void)({ const Value t141272 = P14_64540; ({ const Value t141273[] = {Value(((-32.0) + (e_64557 * 13.0))), Value(4.0), Value(11.0), ({ const Value t141274[] = {K_64537, Value((e_64557 + 1.0)), Value(15.0)}; call(G.hue2_1976, undefined, t141274, uint32_t(3)); }), Value(0.3)}; invoke(t141272, NM(259), SITE(95788), t141273, uint32_t(5)); }); });
} }
}
(void)({ const Value t141275[] = {K_64537, i_64538, Value((num(get(i_64538, NM(108), SITE(95789))) - 1.0)), listed({listed({Value((-20.0)), made(SHAPE(187), {Value(1.0), TX(624)})}), listed({Value((-12.0)), made(SHAPE(183), {Value(1.0)})}), listed({Value((-11.0)), made(SHAPE(183), {Value((-1.0))})}), listed({Value(6.0), made(SHAPE(4), {TX(959), Value(1.0)})}), listed({Value(16.0), made(SHAPE(183), {Value((-1.0))})})})}; call(G.people3_2048, undefined, t141275, uint32_t(4)); });
return undefined;
}
// tint 67209
Value w10533(const Call& c) { (void)c;   const Value K_65165 = c.fn->held_()[0]; const Value z_65166 = c.fn->held_()[1];  Value q2_65172 = c[0]; 
return (equal(element(q2_65172, 0.0), TX(1341)) ? ({ const Value t143103 = K_65165; ({ const Value t143104[] = {({ const Value t143105 = K_65165; ({ const Value t143106[] = {({ const Value t143107 = K_65165; ({ const Value t143108[] = {z_65166, ({ const Value t143109 = get(K_65165, NM(171), SITE(96915)); ({ const Value t143110[] = {({ const Value t143111 = K_65165; ({ const Value t143112[] = {q2_65172}; invoke(t143111, NM(1474), SITE(96916), t143112, uint32_t(1)); }); })}; invoke(t143109, NM(267), SITE(96917), t143110, uint32_t(1)); }); })}; invoke(t143107, NM(284), SITE(96918), t143108, uint32_t(2)); }); }), get(get(K_65165, NM(171), SITE(96919)), NM(78), SITE(96920)), Value((0.3 * num(get(get(K_65165, NM(171), SITE(96921)), NM(203), SITE(96922)))))}; invoke(t143105, NM(234), SITE(96923), t143106, uint32_t(3)); }); })}; invoke(t143103, NM(233), SITE(96924), t143104, uint32_t(1)); }); }) : q2_65172);
}
// aspencarving 67871
Value w10612(const Call& c) { Globals& G = *now_; (void)c;     Value K_65604 = c[0]; Value q2_65605 = c[1]; Value T4_65606 = c[2]; 
Value P14_65607 = f126(K_65604, T4_65606, undefined); double q0_65608 = std::fabs(num(get(q2_65605, NM(110), SITE(97559)))); Value S37_65609 = get(get(K_65604, NM(275), SITE(97560)), NM(1521), SITE(97561)); Value leafy_65610 = ({ const Value t144107 = K_65604; ({ const Value t144108[] = {({ const Value t144109 = K_65604; ({ const Value t144110[] = {({ const Value t144111 = K_65604; ({ const Value t144112[] = {get(q2_65605, NM(108), SITE(97562)), ({ const Value t144113 = K_65604; ({ const Value t144114[] = {({ const Value t144115 = get(K_65604, NM(171), SITE(97563)); ({ const Value t144116[] = {get(({ Value t144118 = G.leaf2_1967; f2454(t144118, ({ const Value t144117[] = {K_65604}; call(G.doyOf_402, undefined, t144117, uint32_t(1)); })); }), NM(1521), SITE(97564))}; invoke(t144115, NM(267), SITE(97565), t144116, uint32_t(1)); }); }), Value(0.45)}; invoke(t144113, NM(281), SITE(97566), t144114, uint32_t(2)); }); })}; invoke(t144111, NM(284), SITE(97567), t144112, uint32_t(2)); }); }), get(get(K_65604, NM(171), SITE(97568)), NM(78), SITE(97569)), Value((0.5 * (1.0 - num(get(get(K_65604, NM(171), SITE(97570)), NM(263), SITE(97571))))))}; invoke(t144109, NM(234), SITE(97572), t144110, uint32_t(3)); }); })}; invoke(t144107, NM(233), SITE(97573), t144108, uint32_t(1)); }); });
for (Walk t144119(listed({listed({Value((-1.8)), Value(0.3), Value(12.0), Value(1.0)}), listed({Value(2.6), Value(0.28), Value(11.0), Value(2.0)}), listed({Value(0.4), Value(0.42), Value(14.0), Value(3.0)})})); t144119.next();) { const Value t144120 = listOf(t144119.now()); Value a2_65611 = element(t144120, 0.0); Value w_65612 = element(t144120, 1.0); Value h4_65613 = element(t144120, 2.0); Value j_65614 = element(t144120, 3.0);
{
(void)({ const Value t144121 = get(K_65604, NM(128), SITE(97574)); invoke(t144121, NM(159), SITE(97575), nullptr, uint32_t(0)); });
(void)({ const Value t144122 = K_65604; ({ const Value t144123[] = {get(K_65604, NM(128), SITE(97576)), element(S37_65609, ({ Value t144124 = add(Value(q0_65608), j_65614); Jmod(num(t144124), num(lengthOf(S37_65609, SITE(97577)))); })), ({ const Value t144125 = P14_65607; ({ const Value t144126[] = {a2_65611}; invoke(t144125, NM(83), SITE(97578), t144126, uint32_t(1)); }); }), ({ const Value t144127 = P14_65607; ({ const Value t144128[] = {Value(0.0)}; invoke(t144127, NM(241), SITE(97579), t144128, uint32_t(1)); }); }), Value((num(h4_65613) * num(get(T4_65606, NM(235), SITE(97580)))))}; invoke(t144122, NM(278), SITE(97581), t144123, uint32_t(5)); }); });
(void)({ const Value t144129 = leafy_65610; set(get(K_65604, NM(128), SITE(97582)), NM(25), t144129, SITE(97583)); t144129; });
(void)({ const Value t144130 = get(K_65604, NM(128), SITE(97584)); invoke(t144130, NM(161), SITE(97585), nullptr, uint32_t(0)); });
(void)({ Value t144132 = get(K_65604, NM(128), SITE(97587)); ({ const Value t144131 = get(P14_65607, NM(239), SITE(97586)); set(t144132, NM(158), t144131, SITE(97588)); t144131; }); });
(void)({ const double t144133 = 0.7; set(get(K_65604, NM(128), SITE(97589)), NM(162), Value(t144133), SITE(97590)); t144133; });
(void)({ const Value t144134 = get(K_65604, NM(128), SITE(97591)); invoke(t144134, NM(31), SITE(97592), nullptr, uint32_t(0)); });
(void)({ const Value t144135 = get(K_65604, NM(128), SITE(97593)); const Value t144137 = get(t144135, NM(45), SITE(97594)); const double t144138 = (num(t144137) * 0.5); set(t144135, NM(45), Value(t144138), SITE(97595)); t144138; });
(void)({ const Value t144139 = get(K_65604, NM(128), SITE(97596)); invoke(t144139, NM(163), SITE(97597), nullptr, uint32_t(0)); });
(void)({ const Value t144140 = get(K_65604, NM(128), SITE(97598)); invoke(t144140, NM(38), SITE(97599), nullptr, uint32_t(0)); });
(void)({ const Value t144141 = P14_65607; ({ const Value t144142[] = {listed({listed({Value((num(a2_65611) - (num(w_65612) / 2.0))), Value(0.0)}), listed({Value((num(a2_65611) - (num(w_65612) * 0.34))), Value((num(h4_65613) * 0.46))}), listed({add(a2_65611, Value((num(w_65612) * 0.34))), Value((num(h4_65613) * 0.46))}), listed({add(a2_65611, Value((num(w_65612) / 2.0))), Value(0.0)})}), listed({Value(224.0), Value(220.0), Value(206.0)})}; invoke(t144141, NM(245), SITE(97600), t144142, uint32_t(2)); }); });
{ double e_65615 = 0.0;
for (; (e_65615 < 7.0); (e_65615 = (e_65615 + 1.0))) {
(void)({ const Value t144144 = P14_65607; ({ const Value t144145[] = {listed({listed({listed({Value((num(a2_65611) - (num(w_65612) * 0.36))), Value((0.7 + ((e_65615 * num(h4_65613)) * 0.06)))}), listed({Value(({ double t144146 = (num(a2_65611) - (num(w_65612) * 0.36)); (t144146 + (num(w_65612) * 0.4)); })), Value((0.74 + ((e_65615 * num(h4_65613)) * 0.06)))})})}), listed({Value(74.0), Value(68.0), Value(62.0)}), Value(1.2)}; invoke(t144144, NM(246), SITE(97601), t144145, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t144147 = P14_65607; ({ const Value t144148[] = {listed({listed({listed({Value(0.26), Value(1.5)}), listed({Value(0.26), Value(1.8)}), listed({Value(0.4), Value(1.65)}), listed({Value(0.5), Value(1.8)}), listed({Value(0.5), Value(1.5)})}), listed({listed({Value(0.26), Value(1.2)}), listed({Value(0.54), Value(1.2)})})}), listed({Value(60.0), Value(54.0), Value(50.0)}), Value(1.0)}; invoke(t144147, NM(246), SITE(97602), t144148, uint32_t(3)); }); });
if (truthy(({ const Value t144149[] = {K_65604}; call(G.out5_2065, undefined, t144149, uint32_t(1)); }))) {
{
(void)({ const Value t144150[] = {K_65604, q2_65605, Value((-3.0)), made(SHAPE(187), {Value(1.0), TX(624)})}; call(G.one4_2068, undefined, t144150, uint32_t(4)); });
(void)({ const Value t144151[] = {K_65604, q2_65605, Value(1.2), made(SHAPE(1288), {Value((-1.0)), TX(959)}), Value(1.0)}; call(G.one4_2068, undefined, t144151, uint32_t(5)); });
}
}
return undefined;
}
// R3 68023
Value f10629(Value l_65698) { 
return ({ const Value t144338 = l_65698; ({ const Value t144339[] = {Value(function(w10630, "", 1, {}, 2))}; invoke(t144338, NM(16), SITE(97698), t144339, uint32_t(1)); }); });
}
// set5 69733
Value w10759(const Call& c) { (void)c;     Value n3_66446 = c[0]; Value f3_66447 = c[1]; 
return ({ const Value t146257 = global(NM(154), SITE(98892)); ({ const Value t146258[] = {made(SHAPE(11), {n3_66446}), Value(function(w10760, "", 2, {f3_66447}, 2))}; invoke(t146257, NM(100), SITE(98893), t146258, uint32_t(2)); }); });
}
// function 69733
Value w10760(const Call& c) { (void)c;   const Value f3_66447 = c.fn->held_()[0];  Value __66448 = c[0]; Value i_66449 = c[1]; 
return ({ const Value t146259[] = {add(i_66449, Value(1.0))}; call(f3_66447, undefined, t146259, uint32_t(1)); });
}
// h4 69807
Value f10772(double n4_66547, Value s2_66542) { Globals& G = *now_; 
return ({ const Value t146380[] = {s2_66542, Value(n4_66547)}; call(G.hash_226, undefined, t146380, uint32_t(2)); });
}
// walkOf 70255
Value w10842(const Call& c) { (void)c;     Value K_66798 = c[0]; Value q2_66799 = c[1]; Value T4_66800 = c[2]; Value reach7_66801 = c[3]; Value v_66802 = c[4]; 
double F6_66803 = ((num(reach7_66801) * 2.0) / num(v_66802)); double u_66804 = Jmod(num(({ double t146723 = (num(get(K_66798, NM(123), SITE(99029))) / F6_66803); add(Value(t146723), ({ const Value t146721 = T4_66800; ({ const Value t146722[] = {Value(1.0)}; invoke(t146721, NM(126), SITE(99030), t146722, uint32_t(1)); }); })); })), 2.0); double go4_66805 = ((u_66804 < 1.0) ? u_66804 : (2.0 - u_66804));
return listed({({ Value t146724 = get(q2_66799, NM(77), SITE(99031)); add(t146724, Value((((go4_66805 - 0.5) * 2.0) * num(reach7_66801)))); }), Value(((u_66804 < 1.0) ? 1.0 : (-1.0))), Value(((((go4_66805 * num(reach7_66801)) * 2.0) / 0.72) * M_PI))});
}
// gnus 70294
Value w10849(const Call& c) { Globals& G = *now_; (void)c;     Value K_66841 = c[0]; Value q2_66842 = c[1]; Value T4_66843 = c[2]; 
(void)({ Value t146766 = (less(({ const Value t146763 = T4_66843; ({ const Value t146764[] = {Value(2.0)}; invoke(t146763, NM(126), SITE(99057), t146764, uint32_t(1)); }); }), Value(0.4), 0) ? listed({TX(7944), TX(7944), TX(1345)}) : TX(7944)); f2609(K_66841, q2_66842, T4_66843, t146766, ({ const Value t146765[] = {T4_66843, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_2162, undefined, t146765, uint32_t(4)); }), 34.0, undefined); });
return undefined;
}
// handcart 70658
Value w10921(const Call& c) { Globals& G = *now_; (void)c;     Value K_67159 = c[0]; Value q2_67160 = c[1]; Value T4_67161 = c[2]; 
const Value t147595 = listOf(({ const Value t147594[] = {K_67159, q2_67160, T4_67161, Value(26.0), Value(1.0)}; call(G.walkOf_2169, undefined, t147594, uint32_t(5)); })); Value X_67162 = element(t147595, 0.0); Value dir_67163 = element(t147595, 1.0); Value walk5_67164 = element(t147595, 2.0); Value P14_67165 = ({ const Value t147596[] = {K_67159, add(X_67162, Value((num(dir_67163) * 1.3))), get(q2_67160, NM(108), SITE(99579)), get(T4_67161, NM(239), SITE(99580)), dir_67163}; call(G.spot_2155, undefined, t147596, uint32_t(5)); }); Value wood4_67166 = ({ const Value t147597 = T4_67161; ({ const Value t147598[] = {listed({Value(140.0), Value(106.0), Value(78.0)})}; invoke(t147597, NM(161), SITE(99581), t147598, uint32_t(1)); }); });
(void)({ const Value t147599 = K_67159; ({ const Value t147600[] = {X_67162, get(q2_67160, NM(108), SITE(99582)), ({ Obj* t147601 = object(4); copyInto(t147601, ({ const Value t147602 = K_67159; ({ const Value t147603[] = {get(q2_67160, NM(110), SITE(99583))}; invoke(t147602, NM(353), SITE(99584), t147603, uint32_t(1)); }); })); t147601->put(NM(113), TX(62)); t147601->put(NM(111), walk5_67164); t147601->put(NM(114), dir_67163); Value{t147601}; })}; invoke(t147599, NM(125), SITE(99585), t147600, uint32_t(3)); }); });
(void)({ const Value t147604 = P14_67165; ({ const Value t147605[] = {listed({listed({listed({Value((-1.1)), Value(1.0)}), listed({Value((-0.6)), Value(0.7)}), listed({Value(1.1), Value(0.7)})})}), wood4_67166, Value(Jmax(1.6, (0.08 * num(get(P14_67165, NM(235), SITE(99586))))))}; invoke(t147604, NM(246), SITE(99587), t147605, uint32_t(3)); }); });
(void)({ const Value t147606 = P14_67165; ({ const Value t147607[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(1.2), Value(1.1)}), listed({Value(1.1), Value(0.7)})}), wood4_67166}; invoke(t147606, NM(245), SITE(99588), t147607, uint32_t(2)); }); });
(void)({ const Value t147608[] = {T4_67161, P14_67165, Value((-0.7)), Value(1.1), Value(1.8), Value(5.0), Value(0.08)}; call(G.piles_2174, undefined, t147608, uint32_t(7)); });
(void)({ const Value t147609 = P14_67165; ({ const Value t147610[] = {Value(0.4), Value(0.38), Value(0.38), ({ const Value t147611 = T4_67161; ({ const Value t147612[] = {listed({Value(50.0), Value(48.0), Value(48.0)})}; invoke(t147611, NM(161), SITE(99589), t147612, uint32_t(1)); }); }), Value(true)}; invoke(t147609, NM(231), SITE(99590), t147610, uint32_t(5)); }); });
(void)({ const Value t147613 = P14_67165; ({ const Value t147614[] = {Value(0.4), Value(0.38), Value(0.16), ({ const Value t147615 = T4_67161; ({ const Value t147616[] = {listed({Value(170.0), Value(162.0), Value(150.0)})}; invoke(t147615, NM(161), SITE(99591), t147616, uint32_t(1)); }); })}; invoke(t147613, NM(231), SITE(99592), t147614, uint32_t(4)); }); });
return undefined;
}
// nightgrill 70700
Value w10926(const Call& c) { Globals& G = *now_; (void)c;     Value K_67185 = c[0]; Value q2_67186 = c[1]; Value T4_67187 = c[2]; 
Value P14_67188 = ({ const Value t147716[] = {K_67185, q2_67186, T4_67187}; call(G.straight2_2161, undefined, t147716, uint32_t(3)); });
(void)({ const Value t147717[] = {K_67185, P14_67188, Value(0.0), Value(1.2), Value(7.0), Value(0.24)}; call(G.smoke2_2157, undefined, t147717, uint32_t(6)); });
(void)({ const Value t147718[] = {K_67185, P14_67188, Value(0.0), ({ const Value t147719 = T4_67187; ({ const Value t147720[] = {listed({Value(196.0), Value(74.0), Value(52.0)})}; invoke(t147719, NM(161), SITE(99655), t147720, uint32_t(1)); }); })}; call(G.parasol_2172, undefined, t147718, uint32_t(4)); });
(void)({ const Value t147721 = P14_67188; ({ const Value t147722[] = {Value((-0.9)), Value(0.5), Value(1.8), Value(0.32), ({ const Value t147723 = T4_67187; ({ const Value t147724[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t147723, NM(161), SITE(99656), t147724, uint32_t(1)); }); })}; invoke(t147721, NM(82), SITE(99657), t147722, uint32_t(5)); }); });
(void)({ const Value t147725 = P14_67188; ({ const Value t147726[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.5)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.5)})})}), get(T4_67187, NM(239), SITE(99658)), Value(1.4)}; invoke(t147725, NM(246), SITE(99659), t147726, uint32_t(3)); }); });
(void)({ const Value t147727 = P14_67188; ({ const Value t147728[] = {Value((-0.85)), Value(0.82), Value(1.7), Value(0.06), ({ const Value t147729 = K_67185; ({ const Value t147730[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.95)}; invoke(t147729, NM(233), SITE(99660), t147730, uint32_t(2)); }); }), Value(false)}; invoke(t147727, NM(82), SITE(99661), t147728, uint32_t(6)); }); });
(void)({ const Value t147731[] = {K_67185, ({ const Value t147732 = P14_67188; ({ const Value t147733[] = {Value(0.0)}; invoke(t147732, NM(83), SITE(99662), t147733, uint32_t(1)); }); }), ({ const Value t147734 = P14_67188; ({ const Value t147735[] = {Value(1.0)}; invoke(t147734, NM(241), SITE(99663), t147735, uint32_t(1)); }); }), Value((4.0 * num(get(P14_67188, NM(235), SITE(99664))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.34)}; call(G.glow_1893, undefined, t147731, uint32_t(6)); });
{ double e_67189 = 0.0;
for (; (e_67189 < 5.0); (e_67189 = (e_67189 + 1.0))) {
(void)({ const Value t147737 = P14_67188; ({ const Value t147738[] = {Value(((-0.7) + (e_67189 * 0.32))), Value(0.88), Value(0.2), Value(0.06), ({ const Value t147739 = T4_67187; ({ const Value t147740[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t147739, NM(161), SITE(99665), t147740, uint32_t(1)); }); }), Value(false)}; invoke(t147737, NM(82), SITE(99666), t147738, uint32_t(6)); }); });
} }
(void)({ const Value t147741 = K_67185; ({ const Value t147742[] = {Value((num(get(q2_67186, NM(77), SITE(99667))) - 1.3)), get(q2_67186, NM(108), SITE(99668)), ({ Obj* t147743 = object(2); copyInto(t147743, ({ const Value t147744 = K_67185; ({ const Value t147745[] = {get(q2_67186, NM(110), SITE(99669))}; invoke(t147744, NM(353), SITE(99670), t147745, uint32_t(1)); }); })); t147743->put(NM(113), TX(625)); Value{t147743}; })}; invoke(t147741, NM(125), SITE(99671), t147742, uint32_t(3)); }); });
{ double j_67190 = 0.0;
for (; (j_67190 < 3.0); (j_67190 = (j_67190 + 1.0))) {
(void)({ const Value t147747 = K_67185; ({ const Value t147748[] = {({ Value t147749 = add(get(q2_67186, NM(77), SITE(99672)), Value(1.5)); add(t147749, Value((j_67190 * 0.8))); }), ({ Value t147750 = get(q2_67186, NM(108), SITE(99673)); add(t147750, Value((0.2 * j_67190))); }), ({ Obj* t147751 = object(3); copyInto(t147751, ({ const Value t147752 = K_67185; ({ const Value t147753[] = {add(({ Value t147754 = get(q2_67186, NM(110), SITE(99674)); add(t147754, Value(j_67190)); }), Value(2.0))}; invoke(t147752, NM(353), SITE(99675), t147753, uint32_t(1)); }); })); t147751->put(NM(114), Value((-1.0))); t147751->put(NM(57), (truthy(j_67190) ? ({ 0.0; undefined; }) : TX(623))); Value{t147751}; })}; invoke(t147747, NM(125), SITE(99676), t147748, uint32_t(3)); }); });
} }
{
(void)({ const Value t147755 = P14_67188; ({ const Value t147756[] = {listed({listed({listed({Value((-1.2)), Value(2.3)}), listed({Value(1.2), Value(2.3)})})}), get(T4_67187, NM(239), SITE(99677)), Value(0.6)}; invoke(t147755, NM(246), SITE(99678), t147756, uint32_t(3)); }); });
{ double e_67191 = 0.0;
for (; (e_67191 < 4.0); (e_67191 = (e_67191 + 1.0))) {
(void)({ const Value t147758 = P14_67188; ({ const Value t147759[] = {Value(((-0.9) + (e_67191 * 0.6))), Value(2.2), Value(0.07), ({ const Value t147760 = K_67185; ({ const Value t147761[] = {({ const Value t147762 = K_67185; ({ const Value t147763[] = {({ const Value t147764 = get(K_67185, NM(171), SITE(99679)); ({ const Value t147765[] = {listed({Value(150.0), Value(146.0), Value(132.0)})}; invoke(t147764, NM(267), SITE(99680), t147765, uint32_t(1)); }); }), G.WARM10_2150, ({ const Value t147766[] = {K_67185, get(q2_67186, NM(110), SITE(99681))}; call(G.lamp4_2145, undefined, t147766, uint32_t(2)); })}; invoke(t147762, NM(234), SITE(99682), t147763, uint32_t(3)); }); })}; invoke(t147760, NM(233), SITE(99683), t147761, uint32_t(1)); }); })}; invoke(t147758, NM(231), SITE(99684), t147759, uint32_t(4)); }); });
} }
}
return undefined;
}
// tea 71344
Value w11002(const Call& c) { Globals& G = *now_; (void)c;     Value K_67607 = c[0]; Value i_67608 = c[1]; Value T4_67609 = c[2]; 
const Value t149009 = K_67607; needObject(t149009); Value c2_67610 = get(t149009, NM(128), SITE(100565)); Value PX_67611 = get(t149009, NM(296), SITE(100566)); Value PY_67612 = get(t149009, NM(297), SITE(100567)); Value L3_67613 = get(t149009, NM(171), SITE(100568)); Value m3_67614 = get(T4_67609, NM(235), SITE(100569)); double W8_67615 = 70.0; Value y02_67616 = ({ const Value t149010 = get(K_67607, NM(78), SITE(100570)); ({ const Value t149011[] = {get(i_67608, NM(77), SITE(100571)), get(i_67608, NM(108), SITE(100572))}; invoke(t149010, NM(53), SITE(100573), t149011, uint32_t(2)); }); });
if (!truthy(({ const Value t149012[] = {K_67607, i_67608, Value((-90.0)), Value(90.0)}; call(G.wide2_2182, undefined, t149012, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t149013 = c2_67610; invoke(t149013, NM(159), SITE(100574), nullptr, uint32_t(0)); });
{ double e_67617 = 0.0;
for (; (e_67617 <= 24.0); (e_67617 = (e_67617 + 1.0))) {
{
double a2_67618 = (((e_67617 / 24.0) * 2.0) - 1.0);
(void)({ const Value t149015 = c2_67610; const Value t149016 = element(t149015, (truthy(e_67617) ? TX(102) : TX(103))); ({ const Value t149017[] = {({ Value t149018 = get(T4_67609, NM(83), SITE(100575)); add(t149018, Value(((a2_67618 * W8_67615) * num(m3_67614)))); }), Value(({ Value t149022 = ({ const Value t149019[] = {({ const Value t149020 = get(K_67607, NM(78), SITE(100576)); ({ const Value t149021[] = {add(get(i_67608, NM(77), SITE(100577)), Value((a2_67618 * W8_67615))), get(i_67608, NM(108), SITE(100578))}; invoke(t149020, NM(53), SITE(100579), t149021, uint32_t(2)); }); }), get(i_67608, NM(108), SITE(100580))}; call(PY_67612, undefined, t149019, uint32_t(2)); }); (num(t149022) - ((13.0 * (1.0 - (a2_67618 * a2_67618))) * num(m3_67614))); }))}; call(t149016, t149015, t149017, uint32_t(2)); }); });
}
} }
{ double e_67619 = 24.0;
for (; (e_67619 >= 0.0); (e_67619 = (e_67619 - 1.0))) {
{
double a2_67620 = (((e_67619 / 24.0) * 2.0) - 1.0);
(void)({ const Value t149024 = c2_67610; ({ const Value t149025[] = {({ Value t149026 = get(T4_67609, NM(83), SITE(100581)); add(t149026, Value(((a2_67620 * W8_67615) * num(m3_67614)))); }), ({ Value t149030 = ({ const Value t149027[] = {({ const Value t149028 = get(K_67607, NM(78), SITE(100582)); ({ const Value t149029[] = {add(get(i_67608, NM(77), SITE(100583)), Value((a2_67620 * W8_67615))), get(i_67608, NM(108), SITE(100584))}; invoke(t149028, NM(53), SITE(100585), t149029, uint32_t(2)); }); }), get(i_67608, NM(108), SITE(100586))}; call(PY_67612, undefined, t149027, uint32_t(2)); }); add(t149030, Value((3.0 * num(m3_67614)))); })}; invoke(t149024, NM(165), SITE(100587), t149025, uint32_t(2)); }); });
}
} }
(void)({ const Value t149031 = c2_67610; invoke(t149031, NM(164), SITE(100588), nullptr, uint32_t(0)); });
(void)({ const Value t149034 = ({ const Value t149032 = T4_67609; ({ const Value t149033[] = {listed({Value(110.0), Value(134.0), Value(81.0)})}; invoke(t149032, NM(240), SITE(100589), t149033, uint32_t(1)); }); }); set(c2_67610, NM(25), t149034, SITE(100590)); t149034; });
(void)({ const Value t149035 = c2_67610; invoke(t149035, NM(161), SITE(100591), nullptr, uint32_t(0)); });
(void)({ const Value t149036 = c2_67610; invoke(t149036, NM(31), SITE(100592), nullptr, uint32_t(0)); });
(void)({ const Value t149037 = c2_67610; invoke(t149037, NM(290), SITE(100593), nullptr, uint32_t(0)); });
(void)({ const Value t149040 = ({ const Value t149038 = K_67607; ({ const Value t149039[] = {G.BLACK9_2151, Value(0.22)}; invoke(t149038, NM(233), SITE(100594), t149039, uint32_t(2)); }); }); set(c2_67610, NM(158), t149040, SITE(100595)); t149040; });
(void)({ const double t149041 = Jmax(0.7, (0.5 * num(m3_67614))); set(c2_67610, NM(162), Value(t149041), SITE(100596)); t149041; });
(void)({ const Value t149042 = c2_67610; invoke(t149042, NM(159), SITE(100597), nullptr, uint32_t(0)); });
{ double r_67621 = 0.0;
for (; (r_67621 < 9.0); (r_67621 = (r_67621 + 1.0))) {
{ double e_67622 = 0.0;
for (; (e_67622 <= 24.0); (e_67622 = (e_67622 + 1.0))) {
{
double a2_67623 = (((e_67622 / 24.0) * 2.0) - 1.0); double h4_67624 = (((13.0 * (1.0 - (a2_67623 * a2_67623))) * (1.0 - (r_67621 / 9.0))) - 1.0);
(void)({ const Value t149045 = c2_67610; const Value t149046 = element(t149045, (truthy(e_67622) ? TX(102) : TX(103))); ({ const Value t149047[] = {({ Value t149048 = get(T4_67609, NM(83), SITE(100598)); add(t149048, Value(((a2_67623 * W8_67615) * num(m3_67614)))); }), Value(({ Value t149052 = ({ const Value t149049[] = {({ const Value t149050 = get(K_67607, NM(78), SITE(100599)); ({ const Value t149051[] = {add(get(i_67608, NM(77), SITE(100600)), Value((a2_67623 * W8_67615))), get(i_67608, NM(108), SITE(100601))}; invoke(t149050, NM(53), SITE(100602), t149051, uint32_t(2)); }); }), get(i_67608, NM(108), SITE(100603))}; call(PY_67612, undefined, t149049, uint32_t(2)); }); (num(t149052) - (h4_67624 * num(m3_67614))); }))}; call(t149046, t149045, t149047, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t149053 = c2_67610; invoke(t149053, NM(163), SITE(100604), nullptr, uint32_t(0)); });
(void)({ const Value t149054 = c2_67610; invoke(t149054, NM(38), SITE(100605), nullptr, uint32_t(0)); });
(void)({ listed({L3_67613, y02_67616}); undefined; });
(void)({ const Value t149055[] = {K_67607, ({ const Value t149056[] = {K_67607, get(i_67608, NM(106), SITE(100606)), Value(0.8)}; call(G.day10_2144, undefined, t149056, uint32_t(3)); }), Value(function(w11003, "", 0, {K_67607, T4_67609, Value(W8_67615), m3_67614, PY_67612, i_67608}, 2))}; call(G.show_2146, undefined, t149055, uint32_t(3)); });
return undefined;
}
// function 74254
Value w11232(const Call& c) { (void)c;     Value a2_68812 = c[0]; 
return listed({a2_68812, Value(5.8)});
}
// H6 74775
Value f11274(Value X_69205, Value K_69195) { 
return ({ const Value t153581 = get(K_69195, NM(119), SITE(103441)); ({ const Value t153582[] = {X_69205}; invoke(t153581, NM(40), SITE(103442), t153582, uint32_t(1)); }); });
}
// function 75308
Value w11304(const Call& c) { (void)c;   const Value a2_69433 = c.fn->held_()[0];  const Value t154201 = listOf(c[0]); Value x_69435 = element(t154201, 0.0); Value y_69436 = element(t154201, 1.0); 
return listed({({ Value t154202 = add(a2_69433, Value(0.1)); add(t154202, Value((num(x_69435) * 3.4))); }), Value((0.5 + (num(y_69436) * 3.2)))});
}
// PT 75422
Value w11312(const Call& c) { Globals& G = *now_; (void)c;     Value K_69468 = c[0]; Value i_69469 = c[1]; Value T4_69470 = c[2]; 
(void)({ const double t154299 = 0.9; set(get(K_69468, NM(128), SITE(103982)), NM(162), Value(t154299), SITE(103983)); t154299; });
return ({ const Value t154300[] = {K_69468, get(T4_69470, NM(83), SITE(103984)), add(({ const Value t154301 = K_69468; ({ const Value t154302[] = {({ const Value t154303 = get(K_69468, NM(119), SITE(103985)); ({ const Value t154304[] = {get(i_69469, NM(77), SITE(103986))}; invoke(t154303, NM(40), SITE(103987), t154304, uint32_t(1)); }); }), get(i_69469, NM(108), SITE(103988))}; invoke(t154301, NM(297), SITE(103989), t154302, uint32_t(2)); }); }), Value(2.0)), get(T4_69470, NM(235), SITE(103990)), get(T4_69470, NM(48), SITE(103991))}; call(G.pen5_2241, undefined, t154300, uint32_t(5)); });
}
// latex 77011
Value w11409(const Call& c) { Globals& G = *now_; (void)c;     Value K_70252 = c[0]; Value q2_70253 = c[1]; Value T4_70254 = c[2]; 
Value P14_70255 = ({ const Value t156604[] = {K_70252, get(T4_70254, NM(7), SITE(105332)), get(T4_70254, NM(8), SITE(105333)), get(T4_70254, NM(235), SITE(105334)), get(T4_70254, NM(239), SITE(105335))}; call(G.pen5_2241, undefined, t156604, uint32_t(5)); }); Value f3_70256 = get(T4_70254, NM(161), SITE(105336));
(void)({ const double t156605 = 0.9; set(get(K_70252, NM(128), SITE(105337)), NM(162), Value(t156605), SITE(105338)); t156605; });
(void)({ const Value t156606 = P14_70255; ({ const Value t156607[] = {({ const Value t156610 = ({ const Value t156608 = listed({Value((-3.6)), Value(0.0), Value(3.6)}); ({ const Value t156609[] = {Value(function(w11410, "", 1, {}, 2))}; invoke(t156608, NM(16), SITE(105339), t156609, uint32_t(1)); }); }); ({ const Value t156611[] = {listed({listed({listed({Value((-3.8)), Value(1.9)}), listed({Value(3.8), Value(1.9)})}), listed({listed({Value((-3.8)), Value(1.0)}), listed({Value(3.8), Value(1.0)})})})}; invoke(t156610, NM(386), SITE(105340), t156611, uint32_t(1)); }); }), ({ const Value t156612[] = {listed({Value(150.0), Value(122.0), Value(86.0)})}; call(f3_70256, undefined, t156612, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_70254, NM(235), SITE(105341))))))}; invoke(t156606, NM(246), SITE(105342), t156607, uint32_t(3)); }); });
{ double j_70258 = 0.0;
for (; (j_70258 < 2.0); (j_70258 = (j_70258 + 1.0))) {
{ double e_70259 = 0.0;
for (; (e_70259 < 11.0); (e_70259 = (e_70259 + 1.0))) {
{
double a2_70260 = ((-3.4) + (e_70259 * 0.62)); double s2_70261 = (0.03 * std::sin(({ double t156615 = (num(get(K_70252, NM(123), SITE(105343))) * 1.4); (t156615 + e_70259); })));
(void)({ const Value t156616 = P14_70255; ({ const Value t156617[] = {listed({listed({Value(a2_70260), Value((1.88 - (j_70258 * 0.9)))}), listed({Value((a2_70260 + 0.48)), Value((1.88 - (j_70258 * 0.9)))}), listed({Value(((a2_70260 + 0.48) + s2_70261)), Value((1.12 - (j_70258 * 0.9)))}), listed({Value((a2_70260 + s2_70261)), Value((1.12 - (j_70258 * 0.9)))})}), ({ const Value t156618[] = {((double(i32(num(({ double t156620 = e_70259; add(Value(t156620), get(q2_70253, NM(110), SITE(105344))); }))) & i32(3.0)) == 0.0) ? listed({Value(172.0), Value(122.0), Value(72.0)}) : (truthy(Jmod(({ double t156619 = e_70259; (t156619 + j_70258); }), 3.0)) ? listed({Value(226.0), Value(214.0), Value(182.0)}) : listed({Value(206.0), Value(176.0), Value(122.0)})))}; call(f3_70256, undefined, t156618, uint32_t(1)); })}; invoke(t156616, NM(245), SITE(105345), t156617, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t156621 = K_70252; ({ const Value t156622[] = {add(get(q2_70253, NM(77), SITE(105346)), Value(4.7)), get(q2_70253, NM(108), SITE(105347)), ({ Obj* t156623 = object(3); copyInto(t156623, ({ const Value t156624 = K_70252; ({ const Value t156625[] = {get(q2_70253, NM(110), SITE(105348))}; invoke(t156624, NM(353), SITE(105349), t156625, uint32_t(1)); }); })); t156623->put(NM(113), TX(657)); t156623->put(NM(114), Value((-1.0))); Value{t156623}; })}; invoke(t156621, NM(125), SITE(105350), t156622, uint32_t(3)); }); });
return undefined;
}
// w 77822
double f11458(double y_70584) { Globals& G = *now_; 
return ((22.0 - (9.6 * std::sin(((Jmin(1.0, (y_70584 / 74.0)) * M_PI) / 2.0)))) + (3.0 * num(({ const Value t157397[] = {Value(y_70584), Value(74.0), Value(100.0)}; call(G.ease_225, undefined, t157397, uint32_t(3)); }))));
}
// penguins 78405
Value w11519(const Call& c) { Globals& G = *now_; (void)c;     Value K_70999 = c[0]; Value q2_71000 = c[1]; Value T4_71001 = c[2]; 
double n3_71002 = (7.0 + double(i32((num(({ const Value t158750 = T4_71001; ({ const Value t158751[] = {Value(1.0)}; invoke(t158750, NM(126), SITE(106574), t158751, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value f3_71003 = get(T4_71001, NM(161), SITE(106575));
{ double j_71004 = 0.0;
for (; (j_71004 < n3_71002); (j_71004 = (j_71004 + 1.0))) {
{
bool still12_71005 = (Jmod(j_71004, 3.0) == 0.0); double w_71006 = 0.35; double dir_71007 = (truthy(double(i32(j_71004) & i32(1.0))) ? 1.0 : (-1.0)); double off3_71008 = (still12_71005 ? 0.0 : (3.0 * std::sin(({ double t158753 = ((num(get(K_70999, NM(123), SITE(106576))) * w_71006) * 0.3); (t158753 + j_71004); })))); double go4_71009 = (still12_71005 ? dir_71007 : ((std::cos(({ double t158754 = ((num(get(K_70999, NM(123), SITE(106577))) * w_71006) * 0.3); (t158754 + j_71004); })) > 0.0) ? 1.0 : (-1.0))); Value X_71010 = add(({ Value t158755 = get(q2_71000, NM(77), SITE(106578)); add(t158755, Value(((j_71004 - (n3_71002 / 2.0)) * 1.15))); }), Value(off3_71008)); Value z_71011 = ({ Value t158756 = get(q2_71000, NM(108), SITE(106579)); add(t158756, Value((Jmod(j_71004, 3.0) * 0.8))); }); const Value t158758 = listOf(({ const Value t158757[] = {K_70999, X_71010, z_71011}; call(G.foot4_2283, undefined, t158757, uint32_t(3)); })); Value x_71012 = element(t158758, 0.0); Value y_71013 = element(t158758, 1.0); Value m3_71014 = element(t158758, 2.0); Value P14_71015 = ({ const Value t158759[] = {K_70999, x_71012, y_71013, m3_71014, get(T4_71001, NM(239), SITE(106580)), Value(go4_71009)}; call(G.pen5_2241, undefined, t158759, uint32_t(6)); }); double s2_71016 = (still12_71005 ? 0.0 : (0.06 * std::sin(({ double t158760 = (num(get(K_70999, NM(123), SITE(106581))) * 6.0); (t158760 + j_71004); }))));
(void)({ const double t158761 = 0.7; set(get(K_70999, NM(128), SITE(106582)), NM(162), Value(t158761), SITE(106583)); t158761; });
(void)({ const Value t158762 = P14_71015; ({ const Value t158763[] = {listed({listed({Value(((-0.13) + s2_71016)), Value(0.02)}), listed({Value((-0.2)), Value(0.3), Value(((-0.08) + s2_71016)), Value(0.5)}), listed({Value((0.0 + s2_71016)), Value(0.62), Value((0.08 + s2_71016)), Value(0.5)}), listed({Value(0.18), Value(0.3), Value((0.12 + s2_71016)), Value(0.02)})}), ({ const Value t158764[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_71003, undefined, t158764, uint32_t(1)); })}; invoke(t158762, NM(481), SITE(106584), t158763, uint32_t(2)); }); });
(void)({ const Value t158765 = P14_71015; ({ const Value t158766[] = {listed({listed({Value((0.02 + s2_71016)), Value(0.06)}), listed({Value((-0.02)), Value(0.3), Value((0.05 + s2_71016)), Value(0.46)}), listed({Value(0.17), Value(0.3), Value((0.1 + s2_71016)), Value(0.05)})}), ({ const Value t158767[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(f3_71003, undefined, t158767, uint32_t(1)); }), Value(false)}; invoke(t158765, NM(481), SITE(106585), t158766, uint32_t(3)); }); });
(void)({ const Value t158768 = P14_71015; ({ const Value t158769[] = {listed({listed({Value((0.08 + s2_71016)), Value(0.53)}), listed({Value((0.2 + s2_71016)), Value(0.5)}), listed({Value((0.08 + s2_71016)), Value(0.48)})}), ({ const Value t158770[] = {listed({Value(60.0), Value(54.0), Value(54.0)})}; call(f3_71003, undefined, t158770, uint32_t(1)); }), Value(false)}; invoke(t158768, NM(245), SITE(106586), t158769, uint32_t(3)); }); });
(void)({ const Value t158771 = P14_71015; ({ const Value t158772[] = {listed({listed({listed({Value(((-0.1) + s2_71016)), Value(0.4)}), listed({Value(((-0.2) + s2_71016)), Value(0.2)})})}), ({ const Value t158773[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_71003, undefined, t158773, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_71014))))}; invoke(t158771, NM(246), SITE(106587), t158772, uint32_t(3)); }); });
}
} }
return undefined;
}
// species 79412
Value w11596(const Call& c) { (void)c;     Value r_71337 = c[0]; 
return (less(r_71337, Value(0.56), 0) ? listed({TX(8129), Value(1.0), Value(2.6)}) : (less(r_71337, Value(0.7), 0) ? listed({TX(7988), Value(1.2), Value(2.6)}) : (less(r_71337, Value(0.84), 0) ? listed({TX(88), Value(0.8), Value(1.8)}) : listed({TX(110), Value(0.6), Value(2.0)}))));
}
// function 80067
Value w11632(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_71415 = c.fn->held_()[0]; const Value K_71417 = c.fn->held_()[1]; const Value S37_71414 = c.fn->held_()[2]; const Value mat5_71416 = c.fn->held_()[3];   
(void)({ const Value t159597 = P14_71415; ({ const Value t159598[] = {Value((-0.8)), Value(1.26), Value(1.6), Value(0.05), ({ const Value t159599 = K_71417; ({ const Value t159600[] = {({ const Value t159601 = K_71417; ({ const Value t159602[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t159603 = (num(get(K_71417, NM(123), SITE(107071))) * 5.0); add(Value(t159603), get(S37_71414, NM(110), SITE(107072))); }))))))}; invoke(t159601, NM(234), SITE(107073), t159602, uint32_t(3)); }); }), Value(0.9)}; invoke(t159599, NM(233), SITE(107074), t159600, uint32_t(2)); }); }), Value(false)}; invoke(t159597, NM(82), SITE(107075), t159598, uint32_t(6)); }); });
{ double e_71418 = 0.0;
for (; (e_71418 < 7.0); (e_71418 = (e_71418 + 1.0))) {
(void)({ const Value t159605 = P14_71415; ({ const Value t159606[] = {listed({listed({listed({Value(((-0.7) + (e_71418 * 0.22))), Value(1.28)}), listed({Value(((-0.6) + (e_71418 * 0.22))), Value(1.5)})})}), ({ const Value t159607[] = {listed({Value(148.0), Value(82.0), Value(50.0)})}; call(mat5_71416, undefined, t159607, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(S37_71414, NM(235), SITE(107076))))))}; invoke(t159605, NM(246), SITE(107077), t159606, uint32_t(3)); }); });
} }
(void)({ const Value t159608 = S37_71414; ({ const Value t159609[] = {Value(1.6), made(SHAPE(1765), {Value(0.1), TX(625), Value((-1.0))})}; invoke(t159608, NM(125), SITE(107078), t159609, uint32_t(2)); }); });
(void)({ const Value t159610[] = {S37_71414, Value((-1.9)), Value(3.0), made(SHAPE(183), {Value(1.0)})}; call(G.sit_2417, undefined, t159610, uint32_t(4)); });
return undefined;
}
// species 80893
Value w11718(const Call& c) { (void)c;     Value r_71715 = c[0]; 
return (less(r_71715, Value(0.4), 0) ? listed({TX(7517), Value(7.0), Value(13.0)}) : (less(r_71715, Value(0.7), 0) ? listed({TX(1036), Value(2.6), Value(4.4)}) : listed({TX(8154), Value(7.0), Value(13.0)})));
}
// pier 81894
Value w11778(const Call& c) { Globals& G = *now_; (void)c;     Value K_71935 = c[0]; Value i_71936 = c[1]; Value T4_71937 = c[2]; 
const Value t160632 = K_71935; needObject(t160632); Value c2_71938 = get(t160632, NM(128), SITE(107624)); Value css12_71939 = get(t160632, NM(233), SITE(107625)); Value L3_71940 = get(t160632, NM(171), SITE(107626)); Value ink_71942 = get(T4_71937, NM(48), SITE(107627));
(void)({ const double t160633 = 0.9; set(c2_71938, NM(162), Value(t160633), SITE(107628)); t160633; });
(void)({ const Value t160634 = ink_71942; set(c2_71938, NM(158), t160634, SITE(107629)); t160634; });
Value Z6_71944 = row({96.0, 106.0, 118.0, 132.0, 150.0, 172.0, 200.0, 236.0, 284.0, 330.0}); double D9_71945 = 5.2;
{ double e_71953 = (num(lengthOf(Z6_71944, SITE(107630))) - 1.0);
for (; (e_71953 >= 0.0); (e_71953 = (e_71953 - 1.0))) {
{
Value z_71954 = element(Z6_71944, e_71953); double m3_71955 = ({ Value t160636 = get(K_71935, NM(181), SITE(107631)); (num(t160636) / num(add(z_71954, get(K_71935, NM(285), SITE(107632))))); });
(void)({ const Value t160637 = c2_71938; invoke(t160637, NM(159), SITE(107633), nullptr, uint32_t(0)); });
for (Walk t160638(listed({Value((-2.6)), Value(2.6)})); t160638.next();) { Value x_71956 = t160638.now();
{
const Value t160639 = listOf(f11779(z_71954, x_71956, Value(D9_71945), K_71935, i_71936)); Value px3_71957 = element(t160639, 0.0); Value py2_71958 = element(t160639, 1.0); const Value t160640 = listOf(f11779(z_71954, x_71956, Value((less(z_71954, Value(112.0), 0) ? 0.8 : 0.0)), K_71935, i_71936)); Value y02_71959 = element(t160640, 1.0);
(void)({ const Value t160641 = c2_71938; ({ const Value t160642[] = {Value((num(px3_71957) - (0.22 * m3_71955))), py2_71958, Value((0.44 * m3_71955)), Value((num(y02_71959) - num(py2_71958)))}; invoke(t160641, NM(214), SITE(107634), t160642, uint32_t(4)); }); });
}
}
(void)({ const Value t160643 = f11780(z_71954, css12_71939, K_71935, L3_71940); set(c2_71938, NM(25), t160643, SITE(107635)); t160643; });
(void)({ const Value t160644 = c2_71938; invoke(t160644, NM(161), SITE(107636), nullptr, uint32_t(0)); });
(void)({ const Value t160645 = c2_71938; invoke(t160645, NM(163), SITE(107637), nullptr, uint32_t(0)); });
(void)({ const Value t160646 = c2_71938; invoke(t160646, NM(159), SITE(107638), nullptr, uint32_t(0)); });
for (Walk t160647(listed({Value((-1.0)), Value(1.0)})); t160647.next();) { Value d_71960 = t160647.now();
{
(void)({ const Value t160648 = c2_71938; ({ Arr* t160649 = array(1); spread(t160649, f11779(z_71954, Value(((-2.6) * num(d_71960))), Value(1.6), K_71935, i_71936)); const Value t160649r = invoke(t160648, NM(166), SITE(107639), t160649->a, uint32_t(t160649->n)); keep(t160649); t160649r; }); });
(void)({ const Value t160650 = c2_71938; ({ Arr* t160651 = array(1); spread(t160651, f11779(z_71954, Value((2.6 * num(d_71960))), Value((D9_71945 - 0.8)), K_71935, i_71936)); const Value t160651r = invoke(t160650, NM(165), SITE(107640), t160651->a, uint32_t(t160651->n)); keep(t160651); t160651r; }); });
}
}
(void)({ const Value t160652 = c2_71938; invoke(t160652, NM(163), SITE(107641), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t160653 = c2_71938; invoke(t160653, NM(159), SITE(107642), nullptr, uint32_t(0)); });
(void)({ const Value t160654 = c2_71938; ({ Arr* t160655 = array(1); spread(t160655, f11779(element(Z6_71944, 0.0), Value((-3.0)), Value(D9_71945), K_71935, i_71936)); const Value t160655r = invoke(t160654, NM(166), SITE(107643), t160655->a, uint32_t(t160655->n)); keep(t160655); t160655r; }); });
(void)({ const Value t160656 = c2_71938; ({ Arr* t160657 = array(1); spread(t160657, f11779(Value(330.0), Value((-3.0)), Value(D9_71945), K_71935, i_71936)); const Value t160657r = invoke(t160656, NM(165), SITE(107644), t160657->a, uint32_t(t160657->n)); keep(t160657); t160657r; }); });
(void)({ const Value t160658 = c2_71938; ({ Arr* t160659 = array(1); spread(t160659, f11779(Value(330.0), Value(3.0), Value(D9_71945), K_71935, i_71936)); const Value t160659r = invoke(t160658, NM(165), SITE(107645), t160659->a, uint32_t(t160659->n)); keep(t160659); t160659r; }); });
(void)({ const Value t160660 = c2_71938; ({ Arr* t160661 = array(1); spread(t160661, f11779(element(Z6_71944, 0.0), Value(3.0), Value(D9_71945), K_71935, i_71936)); const Value t160661r = invoke(t160660, NM(165), SITE(107646), t160661->a, uint32_t(t160661->n)); keep(t160661); t160661r; }); });
(void)({ const Value t160662 = c2_71938; invoke(t160662, NM(164), SITE(107647), nullptr, uint32_t(0)); });
(void)({ const Value t160663 = f11780(Value(110.0), css12_71939, K_71935, L3_71940); set(c2_71938, NM(25), t160663, SITE(107648)); t160663; });
(void)({ const Value t160664 = c2_71938; invoke(t160664, NM(161), SITE(107649), nullptr, uint32_t(0)); });
(void)({ const Value t160665 = c2_71938; invoke(t160665, NM(163), SITE(107650), nullptr, uint32_t(0)); });
(void)({ const Value t160666 = c2_71938; invoke(t160666, NM(159), SITE(107651), nullptr, uint32_t(0)); });
for (Walk t160667(listed({Value((-3.0)), Value(3.0)})); t160667.next();) { Value x_71961 = t160667.now();
for (Walk t160668(listed({Value(0.55), Value(1.1)})); t160668.next();) { Value h4_71962 = t160668.now();
{
(void)({ const Value t160669 = c2_71938; ({ Arr* t160670 = array(1); spread(t160670, ({ Value t160671 = element(Z6_71944, 0.0); f11779(t160671, x_71961, add(Value(D9_71945), h4_71962), K_71935, i_71936); })); const Value t160670r = invoke(t160669, NM(166), SITE(107652), t160670->a, uint32_t(t160670->n)); keep(t160670); t160670r; }); });
(void)({ const Value t160672 = c2_71938; ({ Arr* t160673 = array(1); spread(t160673, f11779(Value(330.0), x_71961, add(Value(D9_71945), h4_71962), K_71935, i_71936)); const Value t160673r = invoke(t160672, NM(165), SITE(107653), t160673->a, uint32_t(t160673->n)); keep(t160673); t160673r; }); });
}
}
}
for (Walk t160674(Z6_71944); t160674.next();) { Value z_71963 = t160674.now();
for (Walk t160675(listed({Value((-3.0)), Value(3.0)})); t160675.next();) { Value x_71964 = t160675.now();
{
(void)({ const Value t160676 = c2_71938; ({ Arr* t160677 = array(1); spread(t160677, f11779(z_71963, x_71964, Value(D9_71945), K_71935, i_71936)); const Value t160677r = invoke(t160676, NM(166), SITE(107654), t160677->a, uint32_t(t160677->n)); keep(t160677); t160677r; }); });
(void)({ const Value t160678 = c2_71938; ({ Arr* t160679 = array(1); spread(t160679, f11779(z_71963, x_71964, Value((D9_71945 + 1.1)), K_71935, i_71936)); const Value t160679r = invoke(t160678, NM(165), SITE(107655), t160679->a, uint32_t(t160679->n)); keep(t160679); t160679r; }); });
}
}
}
(void)({ const Value t160680 = c2_71938; invoke(t160680, NM(163), SITE(107656), nullptr, uint32_t(0)); });
Value E2_71946 = ({ const Value t160681[] = {K_71935, ({ const Value t160682 = K_71935; ({ const Value t160683[] = {get(i_71936, NM(77), SITE(107657)), Value(330.0)}; invoke(t160682, NM(296), SITE(107658), t160683, uint32_t(2)); }); }), ({ const Value t160684 = K_71935; ({ const Value t160685[] = {Value(D9_71945), Value(330.0)}; invoke(t160684, NM(297), SITE(107659), t160685, uint32_t(2)); }); }), Value(({ Value t160686 = get(K_71935, NM(181), SITE(107660)); (num(t160686) / num(add(Value(330.0), get(K_71935, NM(285), SITE(107661))))); })), ink_71942}; call(G.pen5_2241, undefined, t160681, uint32_t(5)); }); Value mat5_71947 = get(T4_71937, NM(240), SITE(107662));
(void)({ const Value t160687 = E2_71946; ({ const Value t160688[] = {Value((-9.0)), Value((-0.4)), Value(18.0), Value(0.5), ({ const Value t160689[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_71947, undefined, t160689, uint32_t(1)); })}; invoke(t160687, NM(82), SITE(107663), t160688, uint32_t(5)); }); });
(void)({ const Value t160690 = E2_71946; ({ const Value t160691[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.4), ({ const Value t160692[] = {listed({Value(224.0), Value(214.0), Value(196.0)})}; call(mat5_71947, undefined, t160692, uint32_t(1)); })}; invoke(t160690, NM(82), SITE(107664), t160691, uint32_t(5)); }); });
(void)({ const Value t160693 = E2_71946; ({ const Value t160694[] = {listed({listed({Value((-7.4)), Value(3.3)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.4), Value(3.3)})}), ({ const Value t160695[] = {listed({Value(176.0), Value(84.0), Value(70.0)})}; call(mat5_71947, undefined, t160695, uint32_t(1)); })}; invoke(t160693, NM(245), SITE(107665), t160694, uint32_t(2)); }); });
(void)({ const Value t160696 = E2_71946; ({ const Value t160697[] = {Value((-4.0)), Value(0.8), Value(3.0), Value(1.6), ({ const Value t160698[] = {K_71935, ({ const Value t160699 = T4_71937; ({ const Value t160700[] = {Value(2.0)}; invoke(t160699, NM(126), SITE(107666), t160700, uint32_t(1)); }); })}; call(G.pane3_2240, undefined, t160698, uint32_t(2)); })}; invoke(t160696, NM(82), SITE(107667), t160697, uint32_t(5)); }); });
(void)({ const Value t160701 = E2_71946; ({ const Value t160702[] = {Value(1.0), Value(0.8), Value(3.0), Value(1.6), ({ const Value t160703[] = {K_71935, ({ const Value t160704 = T4_71937; ({ const Value t160705[] = {Value(3.0)}; invoke(t160704, NM(126), SITE(107668), t160705, uint32_t(1)); }); })}; call(G.pane3_2240, undefined, t160703, uint32_t(2)); })}; invoke(t160701, NM(82), SITE(107669), t160702, uint32_t(5)); }); });
{ double e_71965 = 3.0;
for (; (e_71965 >= 0.0); (e_71965 = (e_71965 - 1.0))) {
{
double z_71966 = (104.0 + (40.0 * e_71965)); double m3_71967 = ({ Value t160707 = get(K_71935, NM(181), SITE(107670)); (num(t160707) / num(add(Value(z_71966), get(K_71935, NM(285), SITE(107671))))); }); const Value t160708 = listOf(f11779(Value(z_71966), Value(2.3), Value(D9_71945), K_71935, i_71936)); Value x_71968 = element(t160708, 0.0); Value y_71969 = element(t160708, 1.0);
if ((less(({ const Value t160709 = T4_71937; ({ const Value t160710[] = {Value((20.0 + e_71965))}; invoke(t160709, NM(126), SITE(107672), t160710, uint32_t(1)); }); }), Value(0.7), 0) && less(get(L3_71940, NM(203), SITE(107673)), Value(0.9), 0))) {
{
Value Q2_71970 = ({ const Value t160711[] = {K_71935, x_71968, y_71969, Value(m3_71967), ink_71942}; call(G.pen5_2241, undefined, t160711, uint32_t(5)); });
(void)({ const Value t160712 = Q2_71970; ({ const Value t160713[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.8), ({ const Value t160714[] = {listed({Value(70.0), Value(78.0), Value(96.0)})}; call(mat5_71947, undefined, t160714, uint32_t(1)); }), Value(false)}; invoke(t160712, NM(82), SITE(107674), t160713, uint32_t(6)); }); });
(void)({ const Value t160715 = Q2_71970; ({ const Value t160716[] = {Value(0.0), Value(1.6), Value(0.16), ({ const Value t160717[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_71947, undefined, t160717, uint32_t(1)); }), Value(false)}; invoke(t160715, NM(231), SITE(107675), t160716, uint32_t(5)); }); });
(void)({ const Value t160718 = Q2_71970; ({ const Value t160719[] = {Value((-0.2)), Value(0.7), Value(0.4), Value(0.8), ({ const Value t160720[] = {({ Value t160722 = G.SHADE_2475; element(t160722, Jmod(num(({ Value t160721 = get(i_71936, NM(106), SITE(107676)); add(t160721, Value(e_71965)); })), 6.0)); })}; call(mat5_71947, undefined, t160720, uint32_t(1)); }), Value(false)}; invoke(t160718, NM(82), SITE(107677), t160719, uint32_t(6)); }); });
(void)({ const Value t160723 = Q2_71970; ({ const Value t160724[] = {listed({listed({listed({Value(0.1), Value(1.1)}), listed({Value(2.0), Value(2.5)}), listed({Value(2.3), Value((-D9_71945))})})}), ({ const Value t160725[] = {get(K_71935, NM(48), SITE(107678)), Value(0.5)}; call(css12_71939, undefined, t160725, uint32_t(2)); }), Value(0.7)}; invoke(t160723, NM(246), SITE(107679), t160724, uint32_t(3)); }); });
}
}
}
} }
Value F6_71948 = ({ const Value t160726[] = {K_71935, ({ const Value t160727 = K_71935; ({ const Value t160728[] = {get(i_71936, NM(77), SITE(107680)), Value(96.0)}; invoke(t160727, NM(296), SITE(107681), t160728, uint32_t(2)); }); }), ({ const Value t160729 = K_71935; ({ const Value t160730[] = {Value(D9_71945), Value(96.0)}; invoke(t160729, NM(297), SITE(107682), t160730, uint32_t(2)); }); }), Value(({ Value t160731 = get(K_71935, NM(181), SITE(107683)); (num(t160731) / num(add(Value(96.0), get(K_71935, NM(285), SITE(107684))))); })), ink_71942}; call(G.pen5_2241, undefined, t160726, uint32_t(5)); });
(void)({ const Value t160732 = F6_71948; ({ const Value t160733[] = {Value((-3.6)), Value((-0.1)), Value(7.2), Value(0.35), ({ const Value t160734[] = {listed({Value(170.0), Value(148.0), Value(120.0)})}; call(mat5_71947, undefined, t160734, uint32_t(1)); })}; invoke(t160732, NM(82), SITE(107685), t160733, uint32_t(5)); }); });
(void)({ const Value t160735 = F6_71948; ({ const Value t160736[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(3.2)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.2)})})}), ({ const Value t160737[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_71947, undefined, t160737, uint32_t(1)); }), Value(1.6)}; invoke(t160735, NM(246), SITE(107686), t160736, uint32_t(3)); }); });
(void)({ const Value t160738 = F6_71948; ({ const Value t160739[] = {Value((-3.6)), Value(3.0), Value(7.2), Value(0.9), ({ const Value t160740[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_71947, undefined, t160740, uint32_t(1)); })}; invoke(t160738, NM(82), SITE(107687), t160739, uint32_t(5)); }); });
(void)({ const Value t160741 = F6_71948; ({ const Value t160742[] = {({ Value t160743 = listed({TX(8225), TX(8226), TX(8227)}); element(t160743, Jmod(num(get(i_71936, NM(106), SITE(107688))), 3.0)); }), Value(0.0), Value(3.2), Value(0.62), ({ const Value t160744[] = {G.WHITE15_2468, Value(0.95)}; call(css12_71939, undefined, t160744, uint32_t(2)); })}; invoke(t160741, NM(37), SITE(107689), t160742, uint32_t(5)); }); });
(void)({ const Value t160745[] = {K_71935, F6_71948, listed({listed({Value((-3.0)), Value(4.1)}), listed({Value(3.0), Value(4.1)})}), G.WARM15_2469}; call(G.lampRow_2292, undefined, t160745, uint32_t(4)); });
{ double e_71971 = 1.0;
for (; ({ double t160747 = e_71971; less(Value(t160747), lengthOf(Z6_71944, SITE(107690)), 0); }); (void)(e_71971 = (e_71971 + 2.0))) {
{
double m3_71972 = ({ Value t160749 = get(K_71935, NM(181), SITE(107691)); (num(t160749) / num(({ Value t160748 = element(Z6_71944, e_71971); add(t160748, get(K_71935, NM(285), SITE(107692))); }))); }); const Value t160750 = listOf(f11779(element(Z6_71944, e_71971), Value((-3.0)), Value((D9_71945 + 3.0)), K_71935, i_71936)); Value x_71973 = element(t160750, 0.0); Value y_71974 = element(t160750, 1.0);
(void)({ const Value t160751[] = {K_71935, made(SHAPE(1808), {Value(m3_71972), Value(function(w11781, "X", 0, {x_71973}, 2)), Value(function(w11782, "Y", 0, {y_71974}, 2))}), listed({listed({Value(0.0), Value(0.0)})}), G.WARM15_2469}; call(G.lampRow_2292, undefined, t160751, uint32_t(4)); });
}
} }
return undefined;
}
// folkAt 83737
Value w11936(const Call& c) { Globals& G = *now_; (void)c;     Value K_73080 = c[0]; Value P14_73081 = c[1]; Value X_73082 = c[2]; Value z_73083 = c[3]; Value o_73084 = c[4]; 
const Value t164272 = K_73080; needObject(t164272); Value c2_73085 = get(t164272, NM(128), SITE(109934));
(void)({ const Value t164273 = c2_73085; invoke(t164273, NM(31), SITE(109935), nullptr, uint32_t(0)); });
(void)({ const Value t164274 = c2_73085; ({ const Value t164275[] = {Value(0.0), Value(({ Value t164279 = ({ const Value t164276 = P14_73081; ({ const Value t164277[] = {Value(0.0)}; invoke(t164276, NM(241), SITE(109936), t164277, uint32_t(1)); }); }); (num(t164279) - num(element(({ const Value t164278[] = {K_73080, X_73082, z_73083}; call(G.foot4_2283, undefined, t164278, uint32_t(3)); }), 1.0))); }))}; invoke(t164274, NM(180), SITE(109937), t164275, uint32_t(2)); }); });
(void)({ const Value t164280 = K_73080; ({ const Value t164281[] = {X_73082, z_73083, o_73084}; invoke(t164280, NM(125), SITE(109938), t164281, uint32_t(3)); }); });
(void)({ const Value t164282 = c2_73085; invoke(t164282, NM(38), SITE(109939), nullptr, uint32_t(0)); });
return undefined;
}
// glass 83744
Value w11937(const Call& c) { Globals& G = *now_; (void)c;     Value K_73086 = c[0]; Value h4_73087 = c[1]; 
return ({ const Value t164283 = K_73086; ({ const Value t164284[] = {({ const Value t164285 = K_73086; ({ const Value t164286[] = {({ const Value t164287 = get(K_73086, NM(171), SITE(109940)); ({ const Value t164288[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t164287, NM(267), SITE(109941), t164288, uint32_t(1)); }); }), G.WARM16_2536, Value(({ double t164289 = (0.75 * num(get(get(K_73086, NM(171), SITE(109942)), NM(203), SITE(109943)))); (t164289 * (less(h4_73087, Value(0.7), 0) ? 1.0 : 0.2)); }))}; invoke(t164285, NM(234), SITE(109944), t164286, uint32_t(3)); }); })}; invoke(t164283, NM(233), SITE(109945), t164284, uint32_t(1)); }); });
}
// body 83755
Value w11939(const Call& c) { (void)c;     Value K_73108 = c[0]; Value P14_73109 = c[1]; Value a2_73110 = c[2]; Value b_73111 = c[3]; Value c1_73112 = c[4]; Value c2_73113 = c[5]; Value t164326 = c[6]; if (t164326.undef()) t164326 = Value(1.0); Value seated_73114 = t164326; 
(void)({ const Value t164327 = P14_73109; ({ const Value t164328[] = {Value((num(a2_73110) - 0.2)), b_73111, Value(0.4), Value((truthy(seated_73114) ? 0.58 : 0.8)), c1_73112, Value(false)}; invoke(t164327, NM(82), SITE(109963), t164328, uint32_t(6)); }); });
(void)({ const Value t164329 = P14_73109; ({ const Value t164330[] = {a2_73110, add(b_73111, Value((truthy(seated_73114) ? 0.74 : 0.98))), Value(0.15), c2_73113, Value(false)}; invoke(t164329, NM(231), SITE(109964), t164330, uint32_t(5)); }); });
return undefined;
}
// at 86019
Value w12126(const Call& c) { (void)c;   const Value K_74332 = c.fn->held_()[0]; const Value z_74335 = c.fn->held_()[1];  Value Q2_74343 = c[0]; 
return listed({({ const Value t168027 = K_74332; ({ const Value t168028[] = {Q2_74343, z_74335}; invoke(t168027, NM(296), SITE(111928), t168028, uint32_t(2)); }); }), ({ const Value t168029 = K_74332; ({ const Value t168030[] = {({ const Value t168031 = get(K_74332, NM(78), SITE(111929)); ({ const Value t168032[] = {Q2_74343, z_74335}; invoke(t168031, NM(53), SITE(111930), t168032, uint32_t(2)); }); }), z_74335}; invoke(t168029, NM(297), SITE(111931), t168030, uint32_t(2)); }); })});
}
// species 86429
Value w12162(const Call& c) { (void)c;     Value r_74463 = c[0]; 
return (less(r_74463, Value(0.34), 0) ? listed({TX(8367), Value(6.0), Value(13.0)}) : (less(r_74463, Value(0.6), 0) ? listed({TX(2059), Value(4.0), Value(9.0)}) : (less(r_74463, Value(0.84), 0) ? listed({TX(8400), Value(1.4), Value(2.4)}) : listed({TX(2095), Value(2.0), Value(4.0)}))));
}
// text 87685
Value w12265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_74774 = c[0]; Value x_74775 = c[1]; Value y_74776 = c[2]; Value h4_74777 = c[3]; Value v_74778 = c[4]; Value t168742 = c[5]; if (t168742.undef()) t168742 = Value(700.0); Value w_74779 = t168742; Value t168743 = c[6]; if (t168743.undef()) t168743 = TX(11); Value al_74780 = t168743; 
const Value t168744 = self; needObject(t168744); Value c2_74781 = get(t168744, NM(128), SITE(112436));
(void)({ const Value t168745 = c2_74781; invoke(t168745, NM(31), SITE(112437), nullptr, uint32_t(0)); });
(void)({ const Value t168746 = c2_74781; ({ const Value t168747[] = {x_74775, y_74776}; invoke(t168746, NM(180), SITE(112438), t168747, uint32_t(2)); }); });
(void)({ const Value t168748 = c2_74781; ({ const Value t168749[] = {Value(1.0), Value((-1.0))}; invoke(t168748, NM(155), SITE(112439), t168749, uint32_t(2)); }); });
(void)({ const Value t168750 = glue({w_74779, TX(197), h4_74777, TX(5035)}); set(c2_74781, NM(24), t168750, SITE(112440)); t168750; });
(void)({ const Value t168751 = al_74780; set(c2_74781, NM(28), t168751, SITE(112441)); t168751; });
if (truthy(get(self, NM(115), SITE(112442)))) {
{
(void)({ const Value t168753 = ({ const Value t168752[] = {v_74778, Value(0.8)}; call(G.css3_2681, undefined, t168752, uint32_t(2)); }); set(c2_74781, NM(33), t168753, SITE(112443)); t168753; });
(void)({ const double t168754 = 5.0; set(c2_74781, NM(34), Value(t168754), SITE(112444)); t168754; });
}
}
(void)({ const Value t168757 = ({ const Value t168755 = self; ({ const Value t168756[] = {v_74778, Value(1.0), Value(0.8)}; invoke(t168755, NM(101), SITE(112445), t168756, uint32_t(3)); }); }); set(c2_74781, NM(25), t168757, SITE(112446)); t168757; });
(void)({ const Value t168758 = c2_74781; ({ const Value t168759[] = {t_74774, Value(0.0), Value(0.0)}; invoke(t168758, NM(29), SITE(112447), t168759, uint32_t(3)); }); });
(void)({ const Value t168760 = c2_74781; invoke(t168760, NM(38), SITE(112448), nullptr, uint32_t(0)); });
return undefined;
}
// bed 88283
Value w12333(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75169 = c[0]; Value w_75170 = c[1]; Value h4_75171 = c[2]; Value sd_75172 = c[3]; 
(void)({ const Value t169528 = B12_75169; ({ const Value t169529[] = {Value(((-num(w_75170)) / 2.0)), Value(0.0), w_75170, Value(0.32), listed({Value(120.0), Value(88.0), Value(62.0)})}; invoke(t169528, NM(82), SITE(112751), t169529, uint32_t(5)); }); });
{ double i_75173 = 0.0;
for (; ({ double t169531 = i_75173; (t169531 < ((num(w_75170) / 0.5) - 0.5)); }); (i_75173 = (i_75173 + 1.0))) {
{
double x_75174 = ({ double t169532 = (((-num(w_75170)) / 2.0) + 0.3); (t169532 + (i_75173 * 0.5)); }); double k_75175 = Jmod(num(sd_75172), 4.0);
if ((k_75175 == 0.0)) {
{
(void)({ const Value t169533 = B12_75169; ({ const Value t169534[] = {Value(x_75174), Value(0.44), Value(0.2), element(G.LEAFS_2689, 1.0)}; invoke(t169533, NM(231), SITE(112752), t169534, uint32_t(4)); }); });
(void)({ const Value t169535 = B12_75169; ({ const Value t169536[] = {Value(x_75174), Value(0.5), Value(0.12), element(G.LEAFS_2689, 3.0)}; invoke(t169535, NM(231), SITE(112753), t169536, uint32_t(4)); }); });
}
} else {
if ((k_75175 == 1.0)) {
{
(void)({ const Value t169537 = B12_75169; ({ const Value t169538[] = {listed({listed({Value(x_75174), Value(0.3)}), listed({Value(x_75174), Value(1.5)})}), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(0.03)}; invoke(t169537, NM(48), SITE(112754), t169538, uint32_t(3)); }); });
(void)({ const Value t169539 = B12_75169; ({ const Value t169540[] = {Value((x_75174 - 0.2)), Value(0.4), Value(0.4), Value(0.9), add(sd_75172, Value(i_75173)), Value(1.0)}; invoke(t169539, NM(71), SITE(112755), t169540, uint32_t(6)); }); });
(void)({ const Value t169541 = B12_75169; ({ const Value t169542[] = {Value((x_75174 + 0.08)), Value(0.9), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t169541, NM(231), SITE(112756), t169542, uint32_t(4)); }); });
(void)({ const Value t169543 = B12_75169; ({ const Value t169544[] = {Value((x_75174 - 0.1)), Value(1.2), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t169543, NM(231), SITE(112757), t169544, uint32_t(4)); }); });
}
} else {
if ((k_75175 == 2.0)) {
{
(void)({ const Value t169545 = B12_75169; ({ const Value t169546[] = {listed({listed({Value(x_75174), Value(0.3)}), listed({Value((x_75174 - 0.12)), Value(0.75)})}), element(G.LEAFS_2689, 3.0), Value(0.06)}; invoke(t169545, NM(48), SITE(112758), t169546, uint32_t(3)); }); });
(void)({ const Value t169547 = B12_75169; ({ const Value t169548[] = {listed({listed({Value(x_75174), Value(0.3)}), listed({Value((x_75174 + 0.12)), Value(0.8)})}), element(G.LEAFS_2689, 3.0), Value(0.06)}; invoke(t169547, NM(48), SITE(112759), t169548, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t169549 = B12_75169; ({ const Value t169550[] = {Value(x_75174), Value(0.5), Value(0.2), listed({Value(226.0), Value(132.0), Value(52.0)})}; invoke(t169549, NM(231), SITE(112760), t169550, uint32_t(4)); }); });
(void)({ const Value t169551 = B12_75169; ({ const Value t169552[] = {Value((x_75174 + 0.2)), Value(0.42), Value(0.14), element(G.LEAFS_2689, 0.0)}; invoke(t169551, NM(231), SITE(112761), t169552, uint32_t(4)); }); });
}
}
}
}
}
} }
return undefined;
}
// domePlace 88915
Value w12415(const Call& c) { Globals& G = *now_; (void)c;     Value w_75474 = c[0]; Value d_75475 = c[1]; 
return ({ const Value t170271[] = {w_75474, add(TX(5765), Value(Jround(num(get(d_75475, NM(77), SITE(113224)))))), Value(function(w12416, "", 0, {d_75475, w_75474}, 2))}; call(G.remember_2746, undefined, t170271, uint32_t(3)); });
}
// get 90546
Value w12471(const Call& c) { Globals& G = *now_; (void)c;     Value t_75611 = c[0]; Value k_75612 = c[1]; 
return (equal(k_75612, get(global(NM(2304), SITE(113419)), NM(3042), SITE(113420))) ? Value(function(w12472, "", 0, {}, 2)) : G.NOTHING_2783);
}
// set 90546
Value w12473(const Call& c) { (void)c;      
return Value(true);
}
// base5 91043
Value w12489(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75655 = c[0]; Value col_75656 = c[1]; Value low9_75657 = c[2]; 
(void)({ const Value t170581 = B12_75655; ({ const Value t170582[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), low9_75657, Value(0.3)}; invoke(t170581, NM(82), SITE(113463), t170582, uint32_t(6)); }); });
(void)({ const Value t170583 = B12_75655; ({ const Value t170584[] = {Value((-6.0)), Value(1.2), Value(12.0), Value((G.H3_2808 - 1.2)), col_75656, Value(0.0)}; invoke(t170583, NM(82), SITE(113464), t170584, uint32_t(6)); }); });
for (Walk t170585(listed({Value(2.9), Value(4.7)})); t170585.next();) { Value y_75658 = t170585.now();
(void)({ const Value t170586 = B12_75655; ({ const Value t170587[] = {listed({listed({Value((-6.0)), y_75658}), listed({Value(6.0), y_75658})}), null, Value(0.0), Value(0.22)}; invoke(t170586, NM(48), SITE(113465), t170587, uint32_t(4)); }); });
}
(void)({ const Value t170588 = B12_75655; ({ const Value t170589[] = {Value((-6.0)), Value(1.14), Value(12.0), Value(0.1), listed({Value(58.0), Value(62.0), Value(68.0)}), Value(0.0)}; invoke(t170588, NM(82), SITE(113466), t170589, uint32_t(6)); }); });
return undefined;
}
// function 91706
Value w12530(const Call& c) { (void)c;   const double k_75826 = num(c.fn->held_()[0]); const Value B12_75823 = c.fn->held_()[1];  Value q2_75827 = c[0]; 
return listed({Value((num(element(q2_75827, 0.0)) * k_75826)), Value((num(element(q2_75827, 1.0)) * k_75826)), Value(({ Value t170983 = element(q2_75827, 2.0); (num(t170983) * (k_75826 + (0.06 * num(get(B12_75823, NM(115), SITE(113635)))))); }))});
}
// doors 92524
Value w12589(const Call& c) { (void)c;     Value K_76265 = c[0]; Value i_76266 = c[1]; 
Value L3_76267 = get(get(get(K_76265, NM(119), SITE(114431)), NM(78), SITE(114432)), NM(873), SITE(114433)); Value l_76268 = (truthy(({ const Value t172374 = ({ Value t172371; t172371 = ({ const Value t172372 = L3_76267; if (t172372.none()) goto L172370; get(t172372, NM(929), SITE(114435)); }); L172370: t172371; }); !truthy(t172374) ? t172374 : Value((std::fabs(({ Value t172373 = get(get(L3_76267, NM(929), SITE(114436)), NM(77), SITE(114437)); (num(t172373) - num(get(i_76266, NM(77), SITE(114438)))); })) < 1.0)); })) ? ({ const Value t172369 = L3_76267; invoke(t172369, NM(270), SITE(114434), nullptr, uint32_t(0)); }) : Value(array()));
return Value(function(w12590, "", 1, {l_76268}, 2));
}
// function 96070
Value w12830(const Call& c) { (void)c;   const Value x_77486 = c.fn->held_()[0]; const Value w_77487 = c.fn->held_()[1]; const double W8_77496 = num(c.fn->held_()[2]); const Value b_77488 = c.fn->held_()[3]; const Value h4_77489 = c.fn->held_()[4];  Value __77502 = c[0]; Value e_77503 = c[1]; 
return listed({listed({Value(({ double t174757 = (num(x_77486) - (num(w_77487) / 2.0)); (t174757 + (num(e_77503) * W8_77496)); })), b_77488}), listed({Value(({ double t174758 = (num(x_77486) - (num(w_77487) / 2.0)); (t174758 + (num(e_77503) * W8_77496)); })), add(b_77488, h4_77489)})});
}
// greenhouses 97161
Value w12861(const Call& c) { Globals& G = *now_; (void)c;     Value K_77732 = c[0]; Value i_77733 = c[1]; Value T4_77734 = c[2]; 
Value P14_77735 = ({ const Value t175289[] = {K_77732, T4_77734}; call(G.at6_3072, undefined, t175289, uint32_t(2)); }); Value f3_77736 = ({ const Value t175290[] = {K_77732}; call(G.near6_2238, undefined, t175290, uint32_t(1)); }); double n3_77737 = (4.0 + double(i32((num(({ const Value t175291 = T4_77734; ({ const Value t175292[] = {Value(1.0)}; invoke(t175291, NM(126), SITE(116016), t175292, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double e_77738 = 0.0;
for (; (e_77738 < n3_77737); (e_77738 = (e_77738 + 1.0))) {
{
double a2_77739 = ((e_77738 - (n3_77737 / 2.0)) * 7.4); double on13_77740 = ({ Value t175297 = ({ const Value t175294[] = {K_77732}; call(G.eve3_2965, undefined, t175294, uint32_t(1)); }); (num(t175297) * (less(({ const Value t175295 = T4_77734; ({ const Value t175296[] = {Value((10.0 + e_77738))}; invoke(t175295, NM(126), SITE(116017), t175296, uint32_t(1)); }); }), Value(0.4), 0) ? 0.8 : 0.0)); });
(void)({ const Value t175298 = P14_77735; ({ const Value t175299[] = {listed({listed({Value(a2_77739), Value(0.0)}), listed({Value(a2_77739), Value(2.0), Value((a2_77739 + 0.8)), Value(2.8)}), listed({Value((a2_77739 + 3.3)), Value(4.6), Value((a2_77739 + 5.8)), Value(2.8)}), listed({Value((a2_77739 + 6.6)), Value(2.0), Value((a2_77739 + 6.6)), Value(0.0)})}), ({ const Value t175300 = K_77732; ({ const Value t175301[] = {({ const Value t175302 = K_77732; ({ const Value t175303[] = {({ const Value t175304 = K_77732; ({ const Value t175305[] = {({ const Value t175306 = get(K_77732, NM(171), SITE(116018)); ({ const Value t175307[] = {listed({Value(206.0), Value(216.0), Value(214.0)})}; invoke(t175306, NM(267), SITE(116019), t175307, uint32_t(1)); }); }), get(get(K_77732, NM(171), SITE(116020)), NM(274), SITE(116021)), Value(0.3)}; invoke(t175304, NM(234), SITE(116022), t175305, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(on13_77740)}; invoke(t175302, NM(234), SITE(116023), t175303, uint32_t(3)); }); }), Value(0.92)}; invoke(t175300, NM(233), SITE(116024), t175301, uint32_t(2)); }); })}; invoke(t175298, NM(481), SITE(116025), t175299, uint32_t(2)); }); });
(void)({ const Value t175308 = P14_77735; ({ const Value t175309[] = {listed({listed({listed({Value((a2_77739 + 3.3)), Value(0.0)}), listed({Value((a2_77739 + 3.3)), Value(3.7)})}), listed({listed({Value((a2_77739 + 0.4)), Value(2.0)}), listed({Value((a2_77739 + 6.2)), Value(2.0)})})}), ({ const Value t175310[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(f3_77736, undefined, t175310, uint32_t(1)); }), Value(0.8)}; invoke(t175308, NM(246), SITE(116026), t175309, uint32_t(3)); }); });
(void)({ const Value t175311 = P14_77735; ({ const Value t175312[] = {Value((a2_77739 + 2.3)), Value(0.0), Value(2.0), Value(2.0), ({ const Value t175313[] = {listed({Value(188.0), Value(198.0), Value(196.0)})}; call(f3_77736, undefined, t175313, uint32_t(1)); })}; invoke(t175311, NM(82), SITE(116027), t175312, uint32_t(5)); }); });
}
} }
(void)f3595(K_77732, P14_77735, (((-n3_77737) * 3.7) - 2.0), 2.8, listed({Value(226.0), Value(62.0), Value(70.0)}), TX(8575), undefined);
(void)f3595(K_77732, P14_77735, (((-n3_77737) * 3.7) - 3.4), 2.8, listed({Value(250.0), Value(246.0), Value(236.0)}), TX(8576), undefined);
return undefined;
}
// waterwheel 97633
Value w12904(const Call& c) { Globals& G = *now_; (void)c;     Value K_78082 = c[0]; Value i_78083 = c[1]; Value T4_78084 = c[2]; 
Value P14_78085 = ({ const Value t176379[] = {K_78082, T4_78084}; call(G.at6_3072, undefined, t176379, uint32_t(2)); }); Value f3_78086 = ({ const Value t176380[] = {K_78082}; call(G.near6_2238, undefined, t176380, uint32_t(1)); }); const Value t176381 = K_78082; needObject(t176381); Value c2_78087 = get(t176381, NM(128), SITE(116564)); Value a2_78088 = ({ const Value t176382 = K_78082; ({ const Value t176383[] = {add(TX(7986), ({ const Value t176384[] = {get(i_78083, NM(106), SITE(116565)), Value(9.0)}; call(G.mod2_3019, undefined, t176384, uint32_t(2)); })), Value(0.5)}; invoke(t176382, NM(363), SITE(116566), t176383, uint32_t(2)); }); }); double R3_78089 = 2.6;
(void)({ const Value t176385 = P14_78085; ({ const Value t176386[] = {Value((-6.0)), Value(0.0), Value(6.0), Value(3.0), ({ const Value t176387[] = {listed({Value(128.0), Value(102.0), Value(78.0)})}; call(f3_78086, undefined, t176387, uint32_t(1)); })}; invoke(t176385, NM(82), SITE(116567), t176386, uint32_t(5)); }); });
(void)({ const Value t176388 = P14_78085; ({ const Value t176389[] = {Value((-5.2)), Value(0.0), Value(1.4), Value(2.1), ({ const Value t176390[] = {listed({Value(84.0), Value(64.0), Value(50.0)})}; call(f3_78086, undefined, t176390, uint32_t(1)); })}; invoke(t176388, NM(82), SITE(116568), t176389, uint32_t(5)); }); });
(void)({ const Value t176391[] = {K_78082, P14_78085, Value((-3.0)), Value(1.0), Value(2.0), Value(1.1), ({ const Value t176392[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_78086, undefined, t176392, uint32_t(1)); }), get(i_78083, NM(106), SITE(116569))}; call(G.lattice2_3065, undefined, t176391, uint32_t(8)); });
(void)({ const Value t176393[] = {K_78082, P14_78085, Value((-3.0)), Value(6.0), Value(2.9), Value(3.6), ({ const Value t176394[] = {G.THATCH2_3087}; call(f3_78086, undefined, t176394, uint32_t(1)); }), made(SHAPE(1907), {Value(0.9), Value(1.0)})}; call(G.roof2_2974, undefined, t176393, uint32_t(8)); });
(void)({ const Value t176395 = P14_78085; ({ const Value t176396[] = {listed({listed({listed({Value(0.0), Value(5.0)}), listed({Value(9.0), Value(5.6)})})}), ({ const Value t176397[] = {listed({Value(120.0), Value(94.0), Value(70.0)})}; call(f3_78086, undefined, t176397, uint32_t(1)); }), Value(Jmax(2.0, (0.4 * num(get(P14_78085, NM(235), SITE(116570))))))}; invoke(t176395, NM(246), SITE(116571), t176396, uint32_t(3)); }); });
(void)({ const Value t176399 = ({ const Value t176398[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_78086, undefined, t176398, uint32_t(1)); }); set(c2_78087, NM(158), t176399, SITE(116572)); t176399; });
(void)({ const double t176400 = Jmax(1.4, (0.26 * num(get(P14_78085, NM(235), SITE(116573))))); set(c2_78087, NM(162), Value(t176400), SITE(116574)); t176400; });
(void)({ const Value t176401 = c2_78087; invoke(t176401, NM(159), SITE(116575), nullptr, uint32_t(0)); });
(void)({ const Value t176402 = c2_78087; ({ const Value t176403[] = {({ const Value t176404 = P14_78085; ({ const Value t176405[] = {Value(2.8)}; invoke(t176404, NM(83), SITE(116576), t176405, uint32_t(1)); }); }), ({ const Value t176406 = P14_78085; ({ const Value t176407[] = {Value(2.5)}; invoke(t176406, NM(241), SITE(116577), t176407, uint32_t(1)); }); }), Value((R3_78089 * num(get(P14_78085, NM(235), SITE(116578))))), Value(0.0), Value(G.TAU53_2944)}; invoke(t176402, NM(175), SITE(116579), t176403, uint32_t(5)); }); });
(void)({ const Value t176408 = c2_78087; ({ const Value t176409[] = {({ const Value t176410 = P14_78085; ({ const Value t176411[] = {Value((2.8 + (R3_78089 * 0.8)))}; invoke(t176410, NM(83), SITE(116580), t176411, uint32_t(1)); }); }), ({ const Value t176412 = P14_78085; ({ const Value t176413[] = {Value(2.5)}; invoke(t176412, NM(241), SITE(116581), t176413, uint32_t(1)); }); })}; invoke(t176408, NM(166), SITE(116582), t176409, uint32_t(2)); }); });
(void)({ const Value t176414 = c2_78087; ({ const Value t176415[] = {({ const Value t176416 = P14_78085; ({ const Value t176417[] = {Value(2.8)}; invoke(t176416, NM(83), SITE(116583), t176417, uint32_t(1)); }); }), ({ const Value t176418 = P14_78085; ({ const Value t176419[] = {Value(2.5)}; invoke(t176418, NM(241), SITE(116584), t176419, uint32_t(1)); }); }), Value(((R3_78089 * 0.8) * num(get(P14_78085, NM(235), SITE(116585))))), Value(0.0), Value(G.TAU53_2944)}; invoke(t176414, NM(175), SITE(116586), t176415, uint32_t(5)); }); });
(void)({ const Value t176420 = c2_78087; invoke(t176420, NM(163), SITE(116587), nullptr, uint32_t(0)); });
(void)({ const Value t176421 = P14_78085; ({ const Value t176422[] = {({ const Value t176423 = global(NM(154), SITE(116588)); ({ const Value t176424[] = {made(SHAPE(11), {Value(10.0)}), Value(function(w12905, "", 2, {a2_78088, Value(R3_78089)}, 2))}; invoke(t176423, NM(100), SITE(116589), t176424, uint32_t(2)); }); }), ({ const Value t176425[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_78086, undefined, t176425, uint32_t(1)); }), Value(Jmax(1.0, (0.15 * num(get(P14_78085, NM(235), SITE(116590))))))}; invoke(t176421, NM(246), SITE(116591), t176422, uint32_t(3)); }); });
{
Value wet7_78092 = ({ const Value t176426 = K_78082; ({ const Value t176427[] = {({ const Value t176428 = get(K_78082, NM(171), SITE(116592)); ({ const Value t176429[] = {listed({Value(206.0), Value(222.0), Value(230.0)})}; invoke(t176428, NM(267), SITE(116593), t176429, uint32_t(1)); }); }), Value(0.62)}; invoke(t176426, NM(233), SITE(116594), t176427, uint32_t(2)); }); }); Value l_78093 = Value(array());
{ double e_78094 = 0.0;
for (; (e_78094 < 14.0); (e_78094 = (e_78094 + 1.0))) {
{
Value u_78095 = ({ Value t176431 = get(K_78082, NM(123), SITE(116595)); double t176432 = e_78094; f58(t176431, 0.5, t176432, Value(14.0), get(i_78083, NM(106), SITE(116596))); }); double g_78096 = ((-1.25) + (2.5 * num(u_78095))); double r_78097 = (R3_78089 * (1.06 + (0.1 * num(({ const Value t176433[] = {Value(e_78094), Value(3.0)}; call(G.hash_226, undefined, t176433, uint32_t(2)); }))))); double x_78098 = (2.8 + (std::cos(g_78096) * r_78097)); double y_78099 = Jmax(0.2, (2.5 - (std::sin(g_78096) * r_78097)));
(void)({ const Value t176434 = l_78093; ({ const Value t176435[] = {listed({listed({Value(x_78098), Value(y_78099)}), listed({Value((x_78098 + 0.02)), Value(Jmax(0.1, (y_78099 - 0.34)))})})}; invoke(t176434, NM(2), SITE(116597), t176435, uint32_t(1)); }); });
}
} }
(void)({ const Value t176436 = P14_78085; ({ const Value t176437[] = {l_78093, wet7_78092, Value(Jmax(1.0, (0.07 * num(get(P14_78085, NM(235), SITE(116598))))))}; invoke(t176436, NM(246), SITE(116599), t176437, uint32_t(3)); }); });
(void)({ const Value t176438 = P14_78085; ({ const Value t176439[] = {listed({listed({Value(0.4), Value(5.15)}), listed({Value(2.6), Value(5.3), Value(3.4), Value(5.1)})}), null, wet7_78092}; invoke(t176438, NM(481), SITE(116600), t176439, uint32_t(3)); }); });
(void)({ const Value t176440 = P14_78085; ({ const Value t176441[] = {listed({listed({listed({Value(0.2), Value(5.0)}), listed({Value(0.2), Value(0.0)})}), listed({listed({Value(8.8), Value(5.5)}), listed({Value(8.8), Value(0.0)})})}), ({ const Value t176442[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_78086, undefined, t176442, uint32_t(1)); }), Value(1.3)}; invoke(t176440, NM(246), SITE(116601), t176441, uint32_t(3)); }); });
}
(void)({ const Value t176443 = P14_78085; ({ const Value t176444[] = {listed({listed({Value((-1.0)), Value(0.2)}), listed({Value(9.0), Value(0.2)}), listed({Value(10.0), Value((-0.8))}), listed({Value((-1.0)), Value((-0.8))})}), ({ const Value t176445 = K_78082; ({ const Value t176446[] = {({ const Value t176447 = K_78082; ({ const Value t176448[] = {get(get(K_78082, NM(171), SITE(116602)), NM(274), SITE(116603)), ({ const Value t176449 = get(K_78082, NM(171), SITE(116604)); ({ const Value t176450[] = {listed({Value(90.0), Value(120.0), Value(130.0)})}; invoke(t176449, NM(267), SITE(116605), t176450, uint32_t(1)); }); }), Value(0.4)}; invoke(t176447, NM(234), SITE(116606), t176448, uint32_t(3)); }); }), Value(0.9)}; invoke(t176445, NM(233), SITE(116607), t176446, uint32_t(2)); }); }), Value(false)}; invoke(t176443, NM(245), SITE(116608), t176444, uint32_t(3)); }); });
(void)({ const Value t176451[] = {K_78082, P14_78085, Value((-1.2)), Value(10.0), Value((-0.8)), get(i_78083, NM(106), SITE(116609)), Value(9.0)}; call(G.rim_3095, undefined, t176451, uint32_t(7)); });
(void)({ const Value t176452[] = {K_78082, P14_78085, Value(11.4), Value(6.0), TX(2293), ({ const Value t176453[] = {get(i_78083, NM(106), SITE(116610)), Value(6.0)}; call(G.mod2_3019, undefined, t176453, uint32_t(2)); })}; call(G.grow2_3006, undefined, t176452, uint32_t(6)); });
return undefined;
}
// squiddry 98944
Value w13039(const Call& c) { Globals& G = *now_; (void)c;     Value K_78964 = c[0]; Value q2_78965 = c[1]; Value T4_78966 = c[2]; 
Value P14_78967 = ({ const Value t178938[] = {K_78964, T4_78966}; call(G.at7_3111, undefined, t178938, uint32_t(2)); }); Value f3_78968 = ({ const Value t178939[] = {K_78964}; call(G.near6_2238, undefined, t178939, uint32_t(1)); });
for (Walk t178940(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t178940.next();) { Value a2_78969 = t178940.now();
(void)({ const Value t178941 = P14_78967; ({ const Value t178942[] = {listed({listed({listed({a2_78969, Value(0.0)}), listed({a2_78969, Value(1.9)})})}), ({ const Value t178943[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_78968, undefined, t178943, uint32_t(1)); }), Value(1.4)}; invoke(t178941, NM(246), SITE(118021), t178942, uint32_t(3)); }); });
}
(void)({ const Value t178944 = P14_78967; ({ const Value t178945[] = {listed({listed({listed({Value((-3.1)), Value(1.8)}), listed({Value(3.1), Value(1.8)})}), listed({listed({Value((-3.1)), Value(1.1)}), listed({Value(3.1), Value(1.1)})})}), get(T4_78966, NM(239), SITE(118022)), Value(0.8)}; invoke(t178944, NM(246), SITE(118023), t178945, uint32_t(3)); }); });
{ double e_78970 = 0.0;
for (; (e_78970 < 26.0); (e_78970 = (e_78970 + 1.0))) {
{
double a2_78971 = ((-2.9) + (Jmod(e_78970, 13.0) * 0.47)); double y_78972 = ((e_78970 < 13.0) ? 1.8 : 1.1); double sw_78973 = (0.05 * std::sin(({ double t178947 = (num(get(K_78964, NM(123), SITE(118024))) * 2.2); (t178947 + e_78970); })));
(void)({ const Value t178948 = P14_78967; ({ const Value t178949[] = {listed({listed({Value((a2_78971 - 0.1)), Value(y_78972)}), listed({Value((a2_78971 + 0.1)), Value(y_78972)}), listed({Value(((a2_78971 + 0.16) + sw_78973)), Value((y_78972 - 0.14))}), listed({Value(((a2_78971 + 0.07) + sw_78973)), Value((y_78972 - 0.42))}), listed({Value(((a2_78971 - 0.05) + sw_78973)), Value((y_78972 - 0.42))}), listed({Value(((a2_78971 - 0.14) + sw_78973)), Value((y_78972 - 0.14))})}), ({ const Value t178950[] = {listed({Value(232.0), Value(216.0), Value(190.0)})}; call(f3_78968, undefined, t178950, uint32_t(1)); }), Value(false)}; invoke(t178948, NM(245), SITE(118025), t178949, uint32_t(3)); }); });
}
} }
return undefined;
}
// pumpAt 99335
Value w13077(const Call& c) { Globals& G = *now_; (void)c;     Value K_79193 = c[0]; Value i_79194 = c[1]; Value B12_79195 = c[2]; Value T4_79196 = c[3]; Value x_79197 = c[4]; Value on13_79198 = c[5]; Value at14_79199 = c[6]; 
Value P14_79200 = ({ const Value t179532[] = {K_79193, ({ const Value t179533 = B12_79195; ({ const Value t179534[] = {x_79197}; invoke(t179533, NM(83), SITE(118308), t179534, uint32_t(1)); }); }), ({ const Value t179535 = B12_79195; ({ const Value t179536[] = {Value(0.0), x_79197}; invoke(t179535, NM(241), SITE(118309), t179536, uint32_t(2)); }); }), get(B12_79195, NM(235), SITE(118310)), get(T4_79196, NM(239), SITE(118311))}; call(G.pen6_2956, undefined, t179532, uint32_t(5)); }); double y_79201 = 4.86; double sw_79202 = (0.03 * std::sin(num(add(Value((num(get(K_79193, NM(123), SITE(118312))) * 1.1)), x_79197)))); double low9_79203 = (truthy(at14_79199) ? 1.25 : 2.0);
(void)({ const Value t179537 = P14_79200; ({ const Value t179538[] = {Value((-0.62)), Value((y_79201 - 0.42)), Value(1.24), Value(0.42), ({ const Value t179539 = K_79193; ({ const Value t179540[] = {({ const Value t179541 = T4_79196; ({ const Value t179542[] = {listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t179541, NM(633), SITE(118313), t179542, uint32_t(1)); }); })}; invoke(t179539, NM(233), SITE(118314), t179540, uint32_t(1)); }); })}; invoke(t179537, NM(82), SITE(118315), t179538, uint32_t(5)); }); });
(void)({ const Value t179543 = G.HOSE_3138; ({ const Value t179544[] = {Value(function(w13078, "", 2, {at14_79199, Value(low9_79203), P14_79200, Value(y_79201), Value(sw_79202), K_79193, T4_79196}, 2))}; invoke(t179543, NM(21), SITE(118316), t179544, uint32_t(1)); }); });
return undefined;
}
// function 101320
Value w13220(const Call& c) { (void)c;   const Value s2_79745 = c.fn->held_()[0];  Value g_79746 = c[0]; 
return Value((less(s2_79745, get(g_79746, NM(77), SITE(118943)), 1) && less(s2_79745, get(g_79746, NM(75), SITE(118944)), 0)));
}
// dim6 102750
Value w13285(const Call& c) { (void)c;     Value c2_80138 = c[0]; Value f3_80139 = c[1]; 
return listed({Value((num(element(c2_80138, 0.0)) * num(f3_80139))), Value((num(element(c2_80138, 1.0)) * num(f3_80139))), Value((num(element(c2_80138, 2.0)) * num(f3_80139)))});
}
// d 105178
Value f13471(Value c2_81303, double f3_81304, Value k_81305) { 
return (equal(k_81305, Value(2.0)) ? c2_81303 : listed({Value((num(element(c2_81303, 0.0)) * f3_81304)), Value((num(element(c2_81303, 1.0)) * f3_81304)), Value((num(element(c2_81303, 2.0)) * f3_81304))}));
}
// florida 105465
Value w13477(const Call& c) { Globals& G = *now_; (void)c;     Value R3_81329 = c[0]; 
return ({ Arr* t183868 = array(2); spread(t183868, (truthy(get(R3_81329, NM(3037), SITE(120758))) ? listed({listed({Value(95.0), Value(88.0), Value(108.0), Value(120.0)})}) : Value(array()))); spread(t183868, (truthy(get(R3_81329, NM(1570), SITE(120759))) ? G.FARS_3367 : Value(array()))); Value{t183868}; });
}
// function 105917
Value w13551(const Call& c) { (void)c;     Value p_81689 = c[0]; Value q2_81690 = c[1]; 
return Value((num(p_81689) - num(q2_81690)));
}
// cross5 106296
Value f13639(Value p_82183, Value q2_82184) { 
return listed({Value(({ double t185302 = ({ Value t185300 = element(p_82183, 1.0); (num(t185300) * num(element(q2_82184, 2.0))); }); (t185302 - ({ Value t185301 = element(p_82183, 2.0); (num(t185301) * num(element(q2_82184, 1.0))); })); })), Value(({ double t185305 = ({ Value t185303 = element(p_82183, 2.0); (num(t185303) * num(element(q2_82184, 0.0))); }); (t185305 - ({ Value t185304 = element(p_82183, 0.0); (num(t185304) * num(element(q2_82184, 2.0))); })); })), Value(({ double t185308 = ({ Value t185306 = element(p_82183, 0.0); (num(t185306) * num(element(q2_82184, 1.0))); }); (t185308 - ({ Value t185307 = element(p_82183, 1.0); (num(t185307) * num(element(q2_82184, 0.0))); })); }))});
}
// free 106651
Value w13746(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_82676 = c.fn->held_()[0];   
return ({ const Value t185888 = get(self, NM(312), SITE(122071)); ({ const Value t185889[] = {t_82676}; invoke(t185888, NM(928), SITE(122072), t185889, uint32_t(1)); }); });
}
// function 108052
Value w13835(const Call& c) { (void)c;     Value s2_83095 = c[0]; 
return Value((less(get(s2_83095, NM(4), SITE(122727)), Value(1.6), 1) && less(get(s2_83095, NM(182), SITE(122728)), Value(1.4), 1)));
}
// function 110616
Value w13971(const Call& c) { (void)c;   const Value out10_83522 = c.fn->held_()[0];  Value s2_83528 = c[0]; 
return made(SHAPE(2001), {s2_83528, out10_83522, null, listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())})});
}
// function 110720
Value w13990(const Call& c) { (void)c;     Value i_83694 = c[0]; 
return Value((equal(get(i_83694, NM(56), SITE(124047)), TX(52)) && !truthy(get(i_83694, NM(94), SITE(124048)))));
}
// plant 111315
Value w14120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_84258 = c[0]; Value S03_84259 = c[1]; const Value t189061 = c[2]; needObject(t189061); Value tun_84260 = get(t189061, NM(1781), SITE(124786)); Value bri_84261 = get(t189061, NM(2858), SITE(124787)); Value town2_84262 = get(t189061, NM(99), SITE(124788)); Value stops2_84263 = get(t189061, NM(2799), SITE(124789)); 
Value w_84264 = get(self, NM(4), SITE(124790)); Value st4_84265 = get(self, NM(121), SITE(124791)); Value all6_84266 = ({ const Value t189063 = out10_84258; Value t189062 = get(t189063, NM(270), SITE(124792)); if (!truthy(t189062)) { t189062 = Value(array()); set(t189063, NM(270), t189062, SITE(124793)); } t189062; }); Value S110_84267 = add(S03_84259, Value(100.0)); Value Z6_84268 = listed({Value(53.0), Value(68.0), Value(95.0), Value(150.0), Value(260.0), Value(480.0)}); Value S37_84269 = listed({Value(9.0), Value(9.0), Value(8.0), Value(9.0), Value(11.0), Value(15.0)}); Value n0_84270 = listed({Value(11.0), Value(10.0), Value(9.0), Value(8.0), Value(7.0), Value(6.0)}); Value land_84271 = get(st4_84265, NM(78), SITE(124794));
if (!truthy(land_84271)) {
return undefined;
}
Value w2_84272 = get(st4_84265, NM(4), SITE(124795)); Value ch2_84273 = ({ const Value t189064 = w2_84272; ({ const Value t189065[] = {add(S03_84259, Value(50.0))}; invoke(t189064, NM(87), SITE(124796), t189065, uint32_t(1)); }); }); Value RGN_84275 = Value(function(w14122, "RGN", 1, {w_84264, self}, 2));
Value domes2_84276 = ({ const Value t189071 = ({ Value t189067; t189067 = ({ const Value t189070 = ({ const Value t189068 = get(self, NM(325), SITE(124797)); if (t189068.none()) goto L189066; ({ const Value t189069[] = {S03_84259, S110_84267}; invoke(t189068, NM(197), SITE(124798), t189069, uint32_t(2)); }); }); if (t189070.none()) goto L189066; get(t189070, NM(3132), SITE(124799)); }); L189066: t189067; }); truthy(t189071) ? t189071 : Value(array()); }); Value rl2_84277 = ({ const Value t189076 = ({ Value t189073; t189073 = ({ const Value t189074 = get(self, NM(1067), SITE(124800)); if (t189074.none()) goto L189072; ({ const Value t189075[] = {S03_84259, S110_84267}; invoke(t189074, NM(197), SITE(124801), t189075, uint32_t(2)); }); }); L189072: t189073; }); truthy(t189076) ? t189076 : Value(array()); });
for (Walk t189077(listed({Value((-1.0)), Value(1.0)})); t189077.next();) { Value side7_84284 = t189077.now();
{ double r_84285 = 0.0;
for (; (r_84285 < 5.0); (r_84285 = (r_84285 + 1.0))) {
{
Value n3_84286 = element(n0_84270, r_84285); Value z_84287 = element(Z6_84268, r_84285); Value slot_84288 = element(S37_84269, r_84285);
Value g_84289 = ({ const Value t189079 = st4_84265; ({ const Value t189080[] = {n3_84286, add(S03_84259, Value(50.0))}; invoke(t189079, NM(3190), SITE(124802), t189080, uint32_t(2)); }); });
if (!truthy(g_84289)) {
continue;
}
{ double i_84290 = std::ceil((num(S03_84259) / num(slot_84288)));
for (; less(Value((i_84290 * num(slot_84288))), S110_84267, 0); (i_84290 = (i_84290 + 1.0))) {
{ double e_84291 = 0.0;
for (; (e_84291 < 3.0); (e_84291 = (e_84291 + 1.0))) {
{
Value thick_84292 = ({ const Value t189083[] = {Value(((num(({ const Value t189084[] = {Value(f14121(i_84290, slot_84288))}; call(RGN_84275, undefined, t189084, uint32_t(1)); })) - 0.35) * 2.2))}; call(G.clamp4_222, undefined, t189083, uint32_t(1)); }); bool more7_84293 = (e_84291 > 0.0);
if ((more7_84293 && less(({ const Value t189085[] = {get(w_84264, NM(106), SITE(124803)), Value(36.0), Value(i_84290), Value(({ double t189087 = ({ double t189086 = r_84285; (t189086 + (7.0 * e_84291)); }); (t189087 + (less(side7_84284, Value(0.0), 1) ? 50.0 : 0.0)); }))}; call(G.hash_226, undefined, t189085, uint32_t(4)); }), thick_84292, 1))) {
continue;
}
double X02_84294 = ((i_84290 + 0.3) * num(slot_84288)); double mir2_84295 = ((less(side7_84284, Value(0.0), 1) || more7_84293) ? ({ double t189089 = Jround(((num(({ Value t189088 = get(ch2_84273, NM(98), SITE(124804)); add(t189088, get(ch2_84273, NM(75), SITE(124805))); })) - X02_84294) / num(slot_84288))); (t189089 + (e_84291 * 97.0)); }) : i_84290);
Value o_84296 = ({ const Value t189090[] = {Value(mir2_84295)}; call(g_84289, undefined, t189090, uint32_t(1)); });
if (!truthy(o_84296)) {
continue;
}
Value X_84297 = ((less(side7_84284, Value(0.0), 1) || more7_84293) ? Value((X02_84294 + ({ double t189093 = (num(slot_84288) * 0.6); (t189093 * num(({ const Value t189091[] = {get(w_84264, NM(106), SITE(124806)), Value(33.0), Value(i_84290), Value(({ double t189092 = r_84285; (t189092 + (9.0 * e_84291)); }))}; call(G.hash_226, undefined, t189091, uint32_t(4)); }))); }))) : get(o_84296, NM(83), SITE(124807)));
if (truthy(({ const Value t189110 = ({ const Value t189106 = ({ const Value t189103 = ({ const Value t189100 = ({ const bool t189097 = (less(X_84297, S03_84259, 0) || less(X_84297, S110_84267, 3)); t189097 ? Value(t189097) : ({ const Value t189096 = get(self, NM(325), SITE(124808)); !truthy(t189096) ? t189096 : ({ const Value t189094 = get(out10_84258, NM(74), SITE(124809)); ({ const Value t189095[] = {Value(function(w14123, "", 1, {X_84297}, 2))}; invoke(t189094, NM(55), SITE(124810), t189095, uint32_t(1)); }); }); }); }); truthy(t189100) ? t189100 : ({ const Value t189098 = tun_84260; ({ const Value t189099[] = {Value(function(w14124, "", 1, {X_84297}, 2))}; invoke(t189098, NM(55), SITE(124811), t189099, uint32_t(1)); }); }); }); truthy(t189103) ? t189103 : ({ const Value t189101 = bri_84261; ({ const Value t189102[] = {Value(function(w14125, "", 1, {X_84297, z_84287}, 2))}; invoke(t189101, NM(55), SITE(124812), t189102, uint32_t(1)); }); }); }); truthy(t189106) ? t189106 : ({ const Value t189104 = stops2_84263; ({ const Value t189105[] = {Value(function(w14126, "", 1, {X_84297, side7_84284, z_84287}, 2))}; invoke(t189104, NM(55), SITE(124813), t189105, uint32_t(1)); }); }); }); truthy(t189110) ? t189110 : ({ const bool t189109 = (r_84285 < 2.0); !t189109 ? Value(t189109) : ({ const Value t189107 = town2_84262; ({ const Value t189108[] = {Value(function(w14127, "", 1, {X_84297}, 2))}; invoke(t189107, NM(55), SITE(124814), t189108, uint32_t(1)); }); }); }); }))) {
continue;
}
Value p_84298 = ({ const Value t189111 = self; ({ const Value t189112[] = {X_84297, out10_84258}; invoke(t189111, NM(173), SITE(124815), t189112, uint32_t(2)); }); }); double wide4_84299 = ((num(element(Z6_84268, (r_84285 + 1.0))) - num(z_84287)) * 0.8); Value zz_84300 = add(z_84287, Value((wide4_84299 * num(({ const Value t189113[] = {get(w_84264, NM(106), SITE(124816)), Value((34.0 + (100.0 * e_84291))), Value(i_84290), Value(({ double t189114 = (r_84285 * 2.0); (t189114 + (less(side7_84284, Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(G.hash_226, undefined, t189113, uint32_t(4)); }))))); Value lat2_84301 = (less(side7_84284, Value(0.0), 0) ? Value((30.0 - num(zz_84300))) : ({ Value t189115 = get(p_84298, NM(1666), SITE(124817)); add(t189115, Value(Jmax(2.5, (num(zz_84300) - 47.5)))); }));
if (truthy(({ const Value t189118 = ({ const Value t189116 = get(w_84264, NM(92), SITE(124818)); !truthy(t189116) ? t189116 : Value((std::fabs(num(lat2_84301)) < 34.0)); }); !truthy(t189118) ? t189118 : ({ const Value t189117[] = {w_84264, X_84297}; call(G.near11_3519, undefined, t189117, uint32_t(2)); }); }))) {
continue;
}
Value zt_84302 = ({ const Value t189119 = self; ({ const Value t189120[] = {p_84298, lat2_84301}; invoke(t189119, NM(3098), SITE(124819), t189120, uint32_t(2)); }); }); Value h4_84303 = ({ const Value t189121 = self; ({ const Value t189122[] = {p_84298, side7_84284, Value(std::fabs(num(lat2_84301))), X_84297}; invoke(t189121, NM(1166), SITE(124820), t189122, uint32_t(4)); }); });
if (truthy(({ const Value t189123 = domes2_84276; ({ const Value t189124[] = {Value(function(w14128, "", 1, {X_84297, side7_84284, zt_84302}, 2))}; invoke(t189123, NM(55), SITE(124821), t189124, uint32_t(1)); }); }))) {
continue;
}
if (((less(side7_84284, Value(0.0), 0) && !equal(({ const Value t189125 = self; ({ const Value t189126[] = {X_84297, zt_84302, h4_84303}; invoke(t189125, NM(1472), SITE(124822), t189126, uint32_t(3)); }); }), null)) || less(h4_84303, Value((num(get(p_84298, NM(200), SITE(124823))) - 300.0)), 0))) {
continue;
}
if (truthy(({ const bool t189129 = ((std::fabs(num(lat2_84301)) > (equal(get(get(w_84264, NM(78), SITE(124824)), NM(49), SITE(124825)), TX(34)) ? 60.0 : 150.0)) && !truthy(get(self, NM(325), SITE(124826)))); !t189129 ? Value(t189129) : ({ const Value t189127 = listed({listed({Value(8.0), Value(0.0)}), listed({Value((-8.0)), Value(0.0)}), listed({Value(0.0), Value(8.0)}), listed({Value(0.0), Value((-8.0))})}); ({ const Value t189128[] = {Value(function(w14129, "", 1, {X_84297, out10_84258, p_84298, side7_84284, lat2_84301, h4_84303, w_84264, self}, 2))}; invoke(t189127, NM(55), SITE(124827), t189128, uint32_t(1)); }); }); }))) {
continue;
}
if (truthy(({ const bool t189135 = (less(side7_84284, Value(0.0), 0) && ({ double t189130 = (-num(lat2_84301)); less(Value(t189130), add(get(p_84298, NM(1665), SITE(124828)), Value(3.0)), 0); })); t189135 ? Value(t189135) : ({ const Value t189134 = ({ const bool t189131 = less(side7_84284, Value(0.0), 0); !t189131 ? Value(t189131) : lengthOf(rl2_84277, SITE(124829)); }); !truthy(t189134) ? t189134 : Value(less(({ const Value t189132 = get(self, NM(1067), SITE(124830)); ({ const Value t189133[] = {rl2_84277, X_84297, Value((30.0 - num(lat2_84301)))}; invoke(t189132, NM(178), SITE(124831), t189133, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
Value dress8_84304 = ({ Value t189137 = (less(get(self, NM(332), SITE(124832)), Value(0.25), 1) ? TX(2100) : TX(2)); add(t189137, ({ const Value t189136 = get(st4_84265, NM(1346), SITE(124833)); truthy(t189136) ? t189136 : TX(2); })); }); Value q2_84305 = ({ const Value t189138 = st4_84265; ({ const Value t189139[] = {get(o_84296, NM(64), SITE(124834)), Value(std::floor((num(get(o_84296, NM(919), SITE(124835))) * 4.0))), Value(double(i32(num(get(o_84296, NM(356), SITE(124836)))) & i32(1.0))), dress8_84304}; invoke(t189138, NM(261), SITE(124837), t189139, uint32_t(4)); }); }); double T4_84306 = ({ Value t189140 = get(o_84296, NM(428), SITE(124838)); (num(t189140) * ((r_84285 < 2.0) ? 1.05 : 1.0)); }); double half5_84307 = ((T4_84306 * 0.5) / num(get(q2_84305, NM(177), SITE(124839)))); Value lb_84308 = ({ const Value t189141[] = {p_84298, lat2_84301}; call(G.bow2_3193, undefined, t189141, uint32_t(2)); }); Value x_84309 = ({ Value t189142 = get(p_84298, NM(7), SITE(124840)); add(t189142, Value((num(get(p_84298, NM(128), SITE(124841))) * num(lb_84308)))); }); Value zq_84310 = ({ Value t189143 = get(p_84298, NM(108), SITE(124842)); add(t189143, Value((num(get(p_84298, NM(115), SITE(124843))) * num(lb_84308)))); }); double y02_84311 = ({ double t189146 = ({ double t189144 = (num(h4_84303) - num(get(out10_84258, NM(8), SITE(124844)))); (t189144 - ((T4_84306 * 0.06) / num(get(q2_84305, NM(177), SITE(124845))))); }); (t189146 - (truthy(({ const bool t189145 = (std::fabs(num(lat2_84301)) > 60.0); t189145 ? Value(t189145) : get(self, NM(325), SITE(124846)); })) ? 0.5 : 0.3)); }); double y12_84312 = (y02_84311 + (T4_84306 / num(get(q2_84305, NM(177), SITE(124847))))); double fl_84313 = (less(({ const Value t189147[] = {get(w_84264, NM(106), SITE(124848)), Value(35.0), Value(i_84290), Value(r_84285)}; call(G.hash_226, undefined, t189147, uint32_t(4)); }), Value(0.5), 0) ? 1.0 : (-1.0));
if (less(get(out10_84258, NM(3191), SITE(124849)), Value(1400.0), 1)) {
break;
}
(void)({ const Value t189149 = add(({ const Value t189148 = get(out10_84258, NM(3191), SITE(124850)); truthy(t189148) ? t189148 : Value(0.0); }), Value(1.0)); set(out10_84258, NM(3191), t189149, SITE(124851)); t189149; });
Value a2_84314 = listed({Value((num(x_84309) - (num(get(p_84298, NM(128), SITE(124852))) * half5_84307))), Value(y02_84311), Value((num(zq_84310) - (num(get(p_84298, NM(115), SITE(124853))) * half5_84307)))}); Value b_84315 = listed({add(x_84309, Value((num(get(p_84298, NM(128), SITE(124854))) * half5_84307))), Value(y02_84311), add(zq_84310, Value((num(get(p_84298, NM(115), SITE(124855))) * half5_84307)))}); Value u0_84316 = add(get(q2_84305, NM(853), SITE(124856)), Value(((fl_84313 > 0.0) ? 0.001 : 0.124))); Value u1_84317 = add(get(q2_84305, NM(853), SITE(124857)), Value(((fl_84313 > 0.0) ? 0.124 : 0.001))); Value v0_84318 = add(get(q2_84305, NM(167), SITE(124858)), Value(0.124)); Value v1_84319 = add(get(q2_84305, NM(167), SITE(124859)), Value(0.001));
(void)({ const Value t189150 = all6_84266; ({ const Value t189151[] = {listed({X_84297, ({ Arr* t189152 = array(24); spread(t189152, a2_84314); t189152->push(u0_84316); t189152->push(v0_84318); spread(t189152, b_84315); t189152->push(u1_84317); t189152->push(v0_84318); t189152->push(element(b_84315, 0.0)); t189152->push(Value(y12_84312)); t189152->push(element(b_84315, 2.0)); t189152->push(u1_84317); t189152->push(v1_84319); spread(t189152, a2_84314); t189152->push(u0_84316); t189152->push(v0_84318); t189152->push(element(b_84315, 0.0)); t189152->push(Value(y12_84312)); t189152->push(element(b_84315, 2.0)); t189152->push(u1_84317); t189152->push(v1_84319); t189152->push(element(a2_84314, 0.0)); t189152->push(Value(y12_84312)); t189152->push(element(a2_84314, 2.0)); t189152->push(u0_84316); t189152->push(v1_84319); Value{t189152}; })})}; invoke(t189150, NM(2), SITE(124860), t189151, uint32_t(1)); }); });
if (((r_84285 < 3.0) && !truthy(get(self, NM(325), SITE(124861))))) {
{
double o1_84328 = std::fabs(num(lat2_84301)); double g1_84329 = (num(({ const Value t189153[] = {Value((({ Value t189158 = ({ const Value t189154 = self; ({ const Value t189155[] = {p_84298, side7_84284, Value((o1_84328 + 3.0)), X_84297}; invoke(t189154, NM(1166), SITE(124862), t189155, uint32_t(4)); }); }); (num(t189158) - num(({ const Value t189156 = self; ({ const Value t189157[] = {p_84298, side7_84284, Value(Jmax((o1_84328 - 3.0), 0.1)), X_84297}; invoke(t189156, NM(1166), SITE(124863), t189157, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_222, undefined, t189153, uint32_t(3)); })) * num(side7_84284)); Value g2_84330 = ({ const Value t189159[] = {Value((({ Value t189164 = ({ const Value t189160 = w_84264; ({ const Value t189161[] = {add(X_84297, Value(6.0))}; invoke(t189160, NM(40), SITE(124864), t189161, uint32_t(1)); }); }); (num(t189164) - num(({ const Value t189162 = w_84264; ({ const Value t189163[] = {Value((num(X_84297) - 6.0))}; invoke(t189162, NM(40), SITE(124865), t189163, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_222, undefined, t189159, uint32_t(3)); }); double gx_84331 = ({ double t189165 = (num(get(p_84298, NM(128), SITE(124866))) * g1_84329); (t189165 + (num(get(p_84298, NM(115), SITE(124867))) * num(g2_84330))); }); double gz_84332 = ({ double t189166 = (num(get(p_84298, NM(115), SITE(124868))) * g1_84329); (t189166 - (num(get(p_84298, NM(128), SITE(124869))) * num(g2_84330))); }); double y_84333 = (num(h4_84303) - num(get(out10_84258, NM(8), SITE(124870)))); Value V3_84334 = ({ const Value t189168 = out10_84258; Value t189167 = get(t189168, NM(3171), SITE(124871)); if (!truthy(t189167)) { t189167 = Value(array()); set(t189168, NM(3171), t189167, SITE(124872)); } t189167; });
for (Walk t189169(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t189169.next();) { const Value t189170 = listOf(t189169.now()); Value m3_84335 = element(t189170, 0.0); Value t_84336 = element(t189170, 1.0);
(void)({ const Value t189171 = V3_84334; ({ const Value t189172[] = {x_84309, Value(y_84333), zq_84310, (less(m3_84335, Value(0.0), 0) ? u0_84316 : u1_84317), (truthy(t_84336) ? v1_84319 : v0_84318), Value((num(m3_84335) * half5_84307)), Value(({ double t189173 = (num(t_84336) * T4_84306); (t189173 / num(get(q2_84305, NM(177), SITE(124873)))); })), Value(gx_84331), Value(gz_84332)}; invoke(t189171, NM(2), SITE(124874), t189172, uint32_t(9)); }); });
}
}
}
}
} }
} }
}
} }
}
if (((equal(get(get(w_84264, NM(78), SITE(124875)), NM(49), SITE(124876)), TX(653)) && !truthy(get(w_84264, NM(92), SITE(124877)))) && less(({ const Value t189174 = w_84264; ({ const Value t189175[] = {add(S03_84259, Value(50.0)), Value(function(w14130, "", 1, {}, 2))}; invoke(t189174, NM(302), SITE(124878), t189175, uint32_t(2)); }); }), Value(0.05), 1))) {
(void)({ const Value t189176 = self; ({ const Value t189177[] = {out10_84258, S03_84259, S110_84267, tun_84260, all6_84266}; invoke(t189176, NM(2212), SITE(124879), t189177, uint32_t(5)); }); });
}
if (truthy(({ const bool t189178 = !truthy(get(self, NM(325), SITE(124880))); !t189178 ? Value(t189178) : lengthOf(tun_84260, SITE(124881)); }))) {
(void)({ const Value t189179 = self; ({ const Value t189180[] = {out10_84258, S03_84259, S110_84267, tun_84260, all6_84266, RGN_84275, rl2_84277}; invoke(t189179, NM(3192), SITE(124882), t189180, uint32_t(7)); }); });
}
return undefined;
}
// function 111334
Value w14123(const Call& c) { (void)c;   const Value X_84297 = c.fn->held_()[0];  Value q3_84320 = c[0]; 
return Value((equal(get(q3_84320, NM(56), SITE(124890)), TX(316)) && (({ double t189187 = std::fabs((num(X_84297) - num(get(q3_84320, NM(77), SITE(124891))))); Jmin(t189187, std::fabs((num(X_84297) - num(get(q3_84320, NM(75), SITE(124892)))))); }) < 36.0)));
}
// sg 111401
Value w14142(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value a2_84430 = c.fn->held_()[0]; const Value b_84431 = c.fn->held_()[1]; const Value i_84444 = c.fn->held_()[2]; const Value out10_84421 = c.fn->held_()[3];  Value X_84446 = c[0]; 
if (((less(X_84446, a2_84430, 3) && less(X_84446, b_84431, 0)) && !truthy(({ const Value t189474 = get(self, NM(325), SITE(125170)); !truthy(t189474) ? t189474 : ({ const Value t189472 = get(self, NM(325), SITE(125171)); ({ const Value t189473[] = {X_84446}; invoke(t189472, NM(3193), SITE(125172), t189473, uint32_t(1)); }); }); })))) {
(void)f14138(made(SHAPE(594), {TX(1229), i_84444, X_84446, Value(1.0)}), out10_84421);
}
return undefined;
}
// turnOf2 113884
Value w14308(const Call& c) { (void)c;     Value a2_85420 = c[0]; Value t191638 = c[1]; if (t191638.undef()) t191638 = Value(0.0); Value pitch_85421 = t191638; Value t191639 = c[2]; if (t191639.undef()) t191639 = Value(0.0); Value roll4_85422 = t191639; 
double ca_85423 = std::cos(num(a2_85420)); double sa_85424 = std::sin(num(a2_85420)); double cp_85425 = std::cos(num(pitch_85421)); double sp_85426 = std::sin(num(pitch_85421)); double cr_85427 = std::cos(num(roll4_85422)); double sr_85428 = std::sin(num(roll4_85422));
Value f3_85429 = listed({Value((sa_85424 * cp_85425)), Value(sp_85426), Value(((-ca_85423) * cp_85425))}); Value x02_85430 = listed({Value(ca_85423), Value(0.0), Value(sa_85424)}); Value y02_85431 = listed({Value(((-sa_85424) * sp_85426)), Value(cp_85425), Value((ca_85423 * sp_85426))}); Value x_85432 = ({ const Value t191640 = x02_85430; ({ const Value t191641[] = {Value(function(w14309, "", 2, {Value(cr_85427), y02_85431, Value(sr_85428)}, 2))}; invoke(t191640, NM(16), SITE(127493), t191641, uint32_t(1)); }); }); Value y_85433 = ({ const Value t191642 = y02_85431; ({ const Value t191643[] = {Value(function(w14310, "", 2, {Value(cr_85427), x02_85430, Value(sr_85428)}, 2))}; invoke(t191642, NM(16), SITE(127494), t191643, uint32_t(1)); }); });
return ({ const Value t191644[] = {({ Arr* t191645 = array(12); spread(t191645, x_85432); t191645->push(Value(0.0)); spread(t191645, y_85433); t191645->push(Value(0.0)); t191645->push(Value((-num(element(f3_85429, 0.0))))); t191645->push(Value((-num(element(f3_85429, 1.0))))); t191645->push(Value((-num(element(f3_85429, 2.0))))); t191645->push(Value(0.0)); t191645->push(Value(0.0)); t191645->push(Value(0.0)); t191645->push(Value(0.0)); t191645->push(Value(1.0)); Value{t191645}; })}; construct(global(NM(510), SITE(127495)), t191644, uint32_t(1)); });
}
// nose 114866
Value w14391(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85676 = c[0]; 
Value d_85677 = ({ const Value t192473[] = {Value((-89.0)), Value(68.0), Value(89.0), Value(88.0), Value(3.0)}; call(G.bx_3628, undefined, t192473, uint32_t(5)); });
(void)({ const Value t192474[] = {P14_85676, d_85677, Value(68.0), Value(88.0)}; call(G.hole2_3653, undefined, t192474, uint32_t(4)); });
(void)({ const Value t192475[] = {P14_85676, Value(69.0), Value(87.0), Value(4.0), Value(54.0), Value(54.0), TX(2532), Value(0.7), Value(1.2)}; call(G.slats_3652, undefined, t192475, uint32_t(9)); });
(void)({ Value t192477 = ({ const Value t192476[] = {Value(57.0), Value(70.0), Value(79.0), Value(86.0), Value(2.4)}; call(G.bx_3628, undefined, t192476, uint32_t(5)); }); f4565(P14_85676, t192477, Value(70.0), Value(86.0), Value(68.0), Value(78.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t192478 = P14_85676; ({ const Value t192479[] = {TX(1857), ({ const Value t192480[] = {Value(80.4), Value(70.0), Value(89.4), Value(86.0), Value(2.0)}; call(G.bx_3628, undefined, t192480, uint32_t(5)); })}; invoke(t192478, NM(257), SITE(127734), t192479, uint32_t(2)); }); });
(void)({ const Value t192481 = P14_85676; ({ const Value t192482[] = {d_85677, Value(0.7), TX(2510), Value(1.0)}; invoke(t192481, NM(183), SITE(127735), t192482, uint32_t(4)); }); });
(void)({ const Value t192483 = P14_85676; ({ const Value t192484[] = {({ const Value t192485[] = {Value(60.0), Value(40.0), Value(76.0), Value(47.0), Value(2.0)}; call(G.bx_3628, undefined, t192485, uint32_t(5)); }), TX(1424)}; invoke(t192483, NM(96), SITE(127736), t192484, uint32_t(2)); }); });
(void)({ const Value t192486[] = {P14_85676, ({ const Value t192487[] = {Value(58.0), Value(40.0), Value(65.0), Value(42.0), Value(2.0)}; call(G.pan2_3630, undefined, t192487, uint32_t(5)); }), Value(58.0), Value(65.0)}; call(G.hole2_3653, undefined, t192486, uint32_t(4)); });
return undefined;
}
// back 116500
Value w14513(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85939 = c[0]; 
(void)({ const Value t194194 = P14_85939; ({ const Value t194195[] = {({ const Value t194196[] = {Value((-121.0)), Value(60.0), Value(121.0), Value(116.0), Value(4.0)}; call(G.bx_3628, undefined, t194196, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t194194, NM(181), SITE(128203), t194195, uint32_t(2)); }); });
(void)({ const Value t194197 = P14_85939; ({ const Value t194198[] = {({ const Value t194199[] = {Value((-112.0)), Value(124.0), Value(112.0), Value(366.0), Value(8.0)}; call(G.bx_3628, undefined, t194199, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.5)}; invoke(t194197, NM(183), SITE(128204), t194198, uint32_t(4)); }); });
for (Walk t194200(listed({Value(40.0), Value(78.0)})); t194200.next();) { Value x_85940 = t194200.now();
(void)({ const Value t194201 = P14_85939; ({ const Value t194202[] = {glue({TX(1643), x_85940, TX(8977), x_85940, TX(8978)}), Value(0.8), TX(2505), Value(0.4)}; invoke(t194201, NM(1805), SITE(128205), t194202, uint32_t(4)); }); });
}
(void)({ const Value t194203 = P14_85939; ({ const Value t194204[] = {({ const Value t194205[] = {Value(0.0), Value(118.0), Value(46.0), Value(9.0)}; call(G.ov_3629, undefined, t194205, uint32_t(4)); }), TX(2532)}; invoke(t194203, NM(181), SITE(128206), t194204, uint32_t(2)); }); });
(void)({ const Value t194206 = P14_85939; ({ const Value t194207[] = {({ const Value t194208[] = {Value((-6.0)), Value(106.0), Value(6.0), Value(122.0)}; call(G.bx_3628, undefined, t194208, uint32_t(4)); }), TX(1424)}; invoke(t194206, NM(181), SITE(128207), t194207, uint32_t(2)); }); });
(void)({ const Value t194209 = P14_85939; ({ const Value t194210[] = {({ const Value t194211[] = {Value(96.0), Value(104.0), Value(7.0)}; call(G.ov_3629, undefined, t194211, uint32_t(3)); }), TX(2510)}; invoke(t194209, NM(96), SITE(128208), t194210, uint32_t(2)); }); });
(void)f4602(P14_85939, 96.0, made(SHAPE(662), {Value(0.0)}));
(void)({ const Value t194212 = P14_85939; ({ const Value t194213[] = {TX(8979), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t194212, NM(183), SITE(128209), t194213, uint32_t(4)); }); });
(void)({ const Value t194214 = P14_85939; ({ const Value t194215[] = {TX(8980), Value(2.0), listed({Value(52.0), Value(84.0), Value(140.0)}), Value(0.9)}; invoke(t194214, NM(183), SITE(128210), t194215, uint32_t(4)); }); });
(void)({ const Value t194216[] = {P14_85939, Value(104.0), Value(364.0)}; call(G.tops_3707, undefined, t194216, uint32_t(3)); });
return undefined;
}
// nose 117337
Value w14582(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86113 = c[0]; 
(void)({ Value t195130 = listed({Value(168.0), Value(60.0), Value(258.0), Value(60.0), Value(7.0), Value(0.0), Value(0.0)}); f4585(P14_86113, t195130, TX(12), made(SHAPE(2073), {Value(0.01), Value(218.0), Value(1.05), Value(0.0), Value(0.0), Value(2.6)})); });
(void)({ const Value t195131 = P14_86113; ({ const Value t195132[] = {TX(9035), Value(1.4), TX(1424), Value(0.9)}; invoke(t195131, NM(183), SITE(128499), t195132, uint32_t(4)); }); });
(void)({ const Value t195133 = P14_86113; ({ const Value t195134[] = {({ const Value t195135[] = {Value(36.0), Value(262.0), Value(50.0), Value(270.0), Value(2.0)}; call(G.bx_3628, undefined, t195135, uint32_t(5)); }), TX(1424)}; invoke(t195133, NM(96), SITE(128500), t195134, uint32_t(2)); }); });
(void)({ const Value t195136 = P14_86113; ({ const Value t195137[] = {({ const Value t195138[] = {Value(37.4), Value(263.4), Value(48.6), Value(268.6), Value(1.4)}; call(G.bx_3628, undefined, t195138, uint32_t(5)); }), TX(1596), Value(0.8)}; invoke(t195136, NM(96), SITE(128501), t195137, uint32_t(3)); }); });
(void)f4610(P14_86113);
(void)f4609(P14_86113, 76.0, 58.0, 34.0, Value(1.0));
(void)({ const Value t195139 = P14_86113; ({ const Value t195140[] = {({ const Value t195141[] = {Value((-78.0)), Value(48.0), Value(78.0), Value(60.0), Value(3.0)}; call(G.bx_3628, undefined, t195141, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t195139, NM(181), SITE(128502), t195140, uint32_t(2)); }); });
(void)({ const Value t195142 = P14_86113; ({ const Value t195143[] = {({ const Value t195144[] = {Value(56.0), Value(116.0), Value(96.0), Value(121.0), Value(5.0)}; call(G.bx_3628, undefined, t195144, uint32_t(5)); }), TX(1446)}; invoke(t195142, NM(96), SITE(128503), t195143, uint32_t(2)); }); });
Value h4_86114 = ({ const Value t195145[] = {listed({Value((-33.0)), Value(74.0), Value(5.0)}), listed({Value(33.0), Value(74.0), Value(5.0)}), listed({Value(36.0), Value(120.0), Value(8.0)}), listed({Value(31.0), Value(164.0), Value(12.0)}), listed({Value((-31.0)), Value(164.0), Value(12.0)}), listed({Value((-36.0)), Value(120.0), Value(8.0)})}; call(G.pp_3627, undefined, t195145, uint32_t(6)); });
(void)({ const Value t195146 = P14_86113; ({ const Value t195147[] = {h4_86114, TX(1446)}; invoke(t195146, NM(181), SITE(128504), t195147, uint32_t(2)); }); });
(void)({ const Value t195148 = P14_86113; ({ const Value t195149[] = {h4_86114, Value(74.0), Value(166.0), listed({listed({Value(0.0), G.SH_3636, Value(0.4)}), listed({Value(0.4), G.SH_3636, Value(0.0)}), listed({Value(0.8), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t195148, NM(236), SITE(128505), t195149, uint32_t(4)); }); });
(void)({ const Value t195150 = P14_86113; ({ const Value t195151[] = {h4_86114, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), G.SH_3636, Value(0.4)}), listed({Value(0.2), G.SH_3636, Value(0.0)}), listed({Value(0.8), G.SH_3636, Value(0.0)}), listed({Value(1.0), G.SH_3636, Value(0.4)})})}; invoke(t195150, NM(1804), SITE(128506), t195151, uint32_t(4)); }); });
(void)({ const Value t195152 = P14_86113; ({ const Value t195153[] = {h4_86114, Value(0.6), TX(2505), Value(0.7)}; invoke(t195152, NM(183), SITE(128507), t195153, uint32_t(4)); }); });
Value g_86115 = ({ const Value t195154[] = {Value(82.0), Value(25.0), Value(144.0), Value(24.0), Value(5.0)}; call(G.pan2_3630, undefined, t195154, uint32_t(5)); });
(void)({ const Value t195155[] = {P14_86113, g_86115, Value(82.0), Value(144.0)}; call(G.hole2_3653, undefined, t195155, uint32_t(4)); });
(void)({ const Value t195156[] = {P14_86113, Value(84.0), Value(122.0), Value(9.0), Value(23.0), Value(23.0), TX(2532), Value(0.6), Value(0.9)}; call(G.slats_3652, undefined, t195156, uint32_t(9)); });
(void)({ const Value t195157 = P14_86113; ({ const Value t195158[] = {g_86115, Value(0.7), TX(1424), Value(0.7)}; invoke(t195157, NM(183), SITE(128508), t195158, uint32_t(4)); }); });
(void)f4565(P14_86113, ({ const Value t195159[] = {listed({Value(5.0), Value(126.0), Value(2.0)}), listed({Value(23.0), Value(126.0), Value(3.0)}), listed({Value(23.0), Value(140.0), Value(4.0)}), listed({Value(5.0), Value(138.0), Value(2.0)})}; call(G.pp_3627, undefined, t195159, uint32_t(4)); }), Value(126.0), Value(140.0), Value(14.0), Value(132.6), 5.0, undefined);
(void)({ const Value t195160 = P14_86113; ({ const Value t195161[] = {TX(1857), ({ const Value t195162[] = {Value(78.0), Value(160.0), Value(92.0), Value(166.0), Value(1.4)}; call(G.bx_3628, undefined, t195162, uint32_t(5)); })}; invoke(t195160, NM(257), SITE(128509), t195161, uint32_t(2)); }); });
Value w_86116 = ({ const Value t195163[] = {Value((-30.0)), Value(50.0), Value(30.0), Value(76.0), Value(3.0)}; call(G.bx_3628, undefined, t195163, uint32_t(5)); });
(void)({ const Value t195164 = P14_86113; ({ const Value t195165[] = {w_86116, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t195164, NM(181), SITE(128510), t195165, uint32_t(2)); }); });
{ double x_86117 = (-24.0);
for (; (x_86117 < 30.0); (void)(x_86117 = (x_86117 + 8.0))) {
(void)({ const Value t195167 = P14_86113; ({ const Value t195168[] = {glue({TX(1643), Value(x_86117), TX(9036), Value(x_86117), TX(9037)}), Value(0.9), TX(1424), Value(0.6)}; invoke(t195167, NM(183), SITE(128511), t195168, uint32_t(4)); }); });
} }
(void)({ const Value t195169 = P14_86113; ({ const Value t195170[] = {w_86116, Value(0.6), TX(1424), Value(0.7)}; invoke(t195169, NM(183), SITE(128512), t195170, uint32_t(4)); }); });
(void)({ const Value t195171 = P14_86113; ({ const Value t195172[] = {({ const Value t195173[] = {Value(36.0), Value(150.0), Value(42.0), Value(252.0), Value(2.0)}; call(G.bx_3628, undefined, t195173, uint32_t(5)); }), TX(2510)}; invoke(t195171, NM(181), SITE(128513), t195172, uint32_t(2)); }); });
(void)({ const Value t195174 = P14_86113; ({ const Value t195175[] = {({ const Value t195176[] = {Value(34.0), Value(170.0), Value(44.0), Value(214.0), Value(3.0)}; call(G.bx_3628, undefined, t195176, uint32_t(5)); }), TX(2532)}; invoke(t195174, NM(181), SITE(128514), t195175, uint32_t(2)); }); });
(void)({ const Value t195177[] = {P14_86113, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(false), Value(14.0)}; call(G.bigear_3673, undefined, t195177, uint32_t(7)); });
return undefined;
}
// first 117378
Value w14583(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86118 = c[0]; 
for (Walk t195178(listed({Value(0.0)})); t195178.next();) { Value x_86119 = t195178.now();
{
Value d_86120 = ({ const Value t195179[] = {Value(358.0), Value(52.0), Value(372.0), Value(46.0), Value(5.0)}; call(G.pan2_3630, undefined, t195179, uint32_t(5)); });
(void)({ const Value t195180 = P14_86118; ({ const Value t195181[] = {d_86120, TX(1355)}; invoke(t195180, NM(181), SITE(128515), t195181, uint32_t(2)); }); });
(void)({ const Value t195182 = P14_86118; ({ const Value t195183[] = {d_86120, Value(358.0), Value(373.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t195182, NM(236), SITE(128516), t195183, uint32_t(4)); }); });
(void)({ const Value t195184 = P14_86118; ({ const Value t195185[] = {d_86120, Value(0.5), TX(2505), Value(0.6)}; invoke(t195184, NM(183), SITE(128517), t195185, uint32_t(4)); }); });
}
}
return undefined;
}
// flat7 117608
Value w14601(const Call& c) { (void)c;     Value q2_86189 = c[0]; 
return ({ Obj* t195469 = object(7); t195469->put(NM(4), get(q2_86189, NM(4), SITE(128612))); t195469->put(NM(182), get(q2_86189, NM(182), SITE(128613))); t195469->put(NM(655), ({ const Value t195470 = get(q2_86189, NM(655), SITE(128614)); truthy(t195470) ? t195470 : Value(100.0); })); t195469->put(NM(637), Value(true)); copyInto(t195469, ({ const Value t195471 = get(q2_86189, NM(1615), SITE(128615)); truthy(t195471) ? t195471 : Value(object()); })); t195469->put(NM(555), get(q2_86189, NM(555), SITE(128616))); t195469->put(NM(359), get(q2_86189, NM(359), SITE(128617))); Value{t195469}; });
}
// rear 117756
Value w14608(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86210 = c[0]; 
(void)({ const Value t195704 = P14_86210; ({ const Value t195705[] = {TX(9072), Value(2.4), TX(2510), Value(1.0)}; invoke(t195704, NM(183), SITE(128697), t195705, uint32_t(4)); }); });
(void)({ const Value t195706[] = {P14_86210, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_3728, undefined, t195706, uint32_t(4)); });
(void)({ const Value t195707 = P14_86210; ({ const Value t195708[] = {TX(9073), Value(1.8), TX(2562), Value(1.0)}; invoke(t195707, NM(1805), SITE(128698), t195708, uint32_t(4)); }); });
(void)({ const Value t195709 = P14_86210; ({ const Value t195710[] = {({ const Value t195711[] = {Value(2.0), Value(32.0), Value(7.0), Value(36.0), Value(1.0)}; call(G.bx_3628, undefined, t195711, uint32_t(5)); }), TX(2531)}; invoke(t195709, NM(96), SITE(128699), t195710, uint32_t(2)); }); });
Value sk_86211 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t195712 = P14_86210; ({ const Value t195713[] = {({ const Value t195714[] = {Value(8.0), Value(26.0), Value(20.0), Value(29.4), Value(1.0)}; call(G.bx_3628, undefined, t195714, uint32_t(5)); }), TX(2510)}; invoke(t195712, NM(181), SITE(128700), t195713, uint32_t(2)); }); });
(void)({ const Value t195715 = P14_86210; ({ const Value t195716[] = {({ const Value t195717[] = {Value((-20.0)), Value(41.0), Value((-8.0)), Value(44.4), Value(1.0)}; call(G.bx_3628, undefined, t195717, uint32_t(5)); }), TX(2510)}; invoke(t195715, NM(181), SITE(128701), t195716, uint32_t(2)); }); });
(void)({ const Value t195718 = P14_86210; ({ const Value t195719[] = {TX(9074), Value(10.4), sk_86211, Value(1.0)}; invoke(t195718, NM(183), SITE(128702), t195719, uint32_t(4)); }); });
(void)({ const Value t195720 = P14_86210; ({ const Value t195721[] = {TX(9075), Value(10.4), sk_86211, Value(1.0)}; invoke(t195720, NM(183), SITE(128703), t195721, uint32_t(4)); }); });
(void)({ const Value t195722 = P14_86210; ({ const Value t195723[] = {TX(9076), Value(3.0), TX(1424), Value(0.16)}; invoke(t195722, NM(183), SITE(128704), t195723, uint32_t(4)); }); });
(void)({ const Value t195724 = P14_86210; ({ const Value t195725[] = {TX(9077), Value(3.0), TX(1424), Value(0.16)}; invoke(t195724, NM(183), SITE(128705), t195725, uint32_t(4)); }); });
(void)({ const Value t195726 = P14_86210; ({ const Value t195727[] = {({ const Value t195728[] = {Value(8.0), Value(27.0), Value(19.0), Value(38.0), Value(3.0)}; call(G.bx_3628, undefined, t195728, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t195726, NM(181), SITE(128706), t195727, uint32_t(2)); }); });
(void)({ const Value t195729 = P14_86210; ({ const Value t195730[] = {({ const Value t195731[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx_3628, undefined, t195731, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t195729, NM(181), SITE(128707), t195730, uint32_t(2)); }); });
Value h4_86212 = ({ const Value t195732[] = {listed({Value((-16.0)), Value(86.0), Value(6.0)}), listed({Value(16.0), Value(86.0), Value(6.0)}), listed({Value(18.0), Value(104.0), Value(7.0)}), listed({Value((-18.0)), Value(104.0), Value(7.0)})}; call(G.pp_3627, undefined, t195732, uint32_t(4)); });
(void)({ const Value t195733 = P14_86210; ({ const Value t195734[] = {h4_86212, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t195733, NM(181), SITE(128708), t195734, uint32_t(2)); }); });
(void)({ const Value t195735 = P14_86210; ({ const Value t195736[] = {TX(9078), Value(12.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t195735, NM(1805), SITE(128709), t195736, uint32_t(4)); }); });
(void)({ const Value t195737 = P14_86210; ({ const Value t195738[] = {({ const Value t195739[] = {Value((-7.0)), Value(86.0), Value(7.0), Value(91.0), Value(2.4)}; call(G.bx_3628, undefined, t195739, uint32_t(5)); }), TX(2510)}; invoke(t195737, NM(181), SITE(128710), t195738, uint32_t(2)); }); });
(void)({ const Value t195740[] = {P14_86210, listed({Value(18.0), Value(138.0)}), listed({Value(24.0), Value(120.0)}), listed({Value(21.0), Value(105.0)}), TX(1446), Value(7.6), sk_86211}; call(G.arm_3733, undefined, t195740, uint32_t(7)); });
(void)({ const Value t195741[] = {P14_86210, Value(98.0), Value(144.0), Value(15.0), Value(20.0), TX(1446)}; call(G.trunk2_3734, undefined, t195741, uint32_t(6)); });
(void)({ const Value t195742 = P14_86210; ({ const Value t195743[] = {({ const Value t195744[] = {Value((-12.0)), Value(104.0), Value(12.0), Value(116.0), Value(2.0)}; call(G.bx_3628, undefined, t195744, uint32_t(5)); }), TX(1424), Value(0.16)}; invoke(t195742, NM(181), SITE(128711), t195743, uint32_t(3)); }); });
(void)({ const Value t195745 = P14_86210; ({ const Value t195746[] = {TX(9079), Value(0.6), TX(1424), Value(0.4)}; invoke(t195745, NM(183), SITE(128712), t195746, uint32_t(4)); }); });
(void)({ const Value t195747 = P14_86210; ({ const Value t195748[] = {TX(1421), ({ const Value t195749[] = {Value((-2.4)), Value(78.0), Value(2.4), Value(84.0), Value(1.2)}; call(G.bx_3628, undefined, t195749, uint32_t(5)); })}; invoke(t195747, NM(257), SITE(128713), t195748, uint32_t(2)); }); });
(void)({ const Value t195750 = P14_86210; ({ const Value t195751[] = {({ const Value t195752[] = {Value((-5.0)), Value(144.0), Value(5.0), Value(152.0), Value(2.0)}; call(G.bx_3628, undefined, t195752, uint32_t(5)); }), sk_86211}; invoke(t195750, NM(181), SITE(128714), t195751, uint32_t(2)); }); });
(void)f4612(P14_86210, 157.0, 0.0);
return undefined;
}
// nose 118165
Value w14629(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86278 = c[0]; 
(void)({ Value t196271 = listed({Value(98.0), Value(74.0), Value(150.0), Value(44.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4585(P14_86278, t196271, TX(12), made(SHAPE(665), {Value(124.0), Value(32.0), Value(0.8), Value(0.0), Value(2.6)})); });
Value d_86279 = ({ const Value t196272[] = {Value(62.0), Value(86.0), Value(72.0), Value(84.0), Value(4.0), Value((-1.0)), Value((-1.0))}; call(G.pan2_3630, undefined, t196272, uint32_t(7)); });
(void)({ const Value t196273 = P14_86278; ({ const Value t196274[] = {d_86279, listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t196273, NM(181), SITE(128898), t196274, uint32_t(2)); }); });
(void)({ const Value t196275[] = {P14_86278, TX(180), ({ const Value t196276[] = {Value(44.0), Value(63.6), Value(82.0), Value(69.6), Value(3.0)}; call(G.bx_3628, undefined, t196276, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196275, uint32_t(3)); });
(void)({ const Value t196277[] = {P14_86278, TX(1857), ({ const Value t196278[] = {Value(83.0), Value(72.0), Value(90.0), Value(76.0), Value(1.6)}; call(G.bx_3628, undefined, t196278, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196277, uint32_t(3)); });
(void)({ const Value t196279[] = {P14_86278, Value(25.0), Value(48.0), TX(2532), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_6676, undefined, t196279, uint32_t(7)); });
(void)({ const Value t196280 = P14_86278; ({ const Value t196281[] = {({ const Value t196282[] = {Value((-14.0)), Value(52.0), Value(14.0), Value(56.0), Value(2.0)}; call(G.bx_3628, undefined, t196282, uint32_t(5)); }), TX(2562)}; invoke(t196280, NM(181), SITE(128899), t196281, uint32_t(2)); }); });
(void)({ const Value t196283 = P14_86278; ({ const Value t196284[] = {({ const Value t196285[] = {Value(0.0), Value(67.0), Value(4.0)}; call(G.ov_3629, undefined, t196285, uint32_t(3)); }), TX(2510)}; invoke(t196283, NM(181), SITE(128900), t196284, uint32_t(2)); }); });
(void)({ const Value t196286 = P14_86278; ({ const Value t196287[] = {({ const Value t196288[] = {Value(0.0), Value(67.0), Value(2.4)}; call(G.ov_3629, undefined, t196288, uint32_t(3)); }), listed({Value(70.0), Value(110.0), Value(120.0)})}; invoke(t196286, NM(181), SITE(128901), t196287, uint32_t(2)); }); });
return undefined;
}
// lid 118634
Value w14673(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86366 = c[0]; 
(void)({ const Value t196731 = P14_86366; ({ const Value t196732[] = {({ const Value t196733[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx_3628, undefined, t196733, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196731, NM(181), SITE(129027), t196732, uint32_t(3)); }); });
return undefined;
}
// nose 118722
Value w14680(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86387 = c[0]; 
(void)({ const Value t196845[] = {P14_86387, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_3750, undefined, t196845, uint32_t(5)); });
(void)({ const Value t196846[] = {P14_86387, ({ const Value t196847[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx_3628, undefined, t196847, uint32_t(4)); }), Value(function(w14681, "", 0, {P14_86387}, 2))}; call(G.inside9_3635, undefined, t196846, uint32_t(3)); });
(void)({ const Value t196848[] = {P14_86387, TX(180), ({ const Value t196849[] = {Value(84.0), Value(148.0), Value(118.0), Value(160.0), Value(3.0)}; call(G.bx_3628, undefined, t196849, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196848, uint32_t(3)); });
(void)({ const Value t196850[] = {P14_86387, TX(1857), ({ const Value t196851[] = {Value(84.0), Value(162.0), Value(98.0), Value(169.0), Value(2.0)}; call(G.bx_3628, undefined, t196851, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196850, uint32_t(3)); });
return undefined;
}
// back 118860
Value w14696(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86409 = c[0]; 
for (Walk t196967(listed({Value(0.0), Value(46.0), Value(92.0)})); t196967.next();) { Value x_86410 = t196967.now();
{
Value d_86411 = ({ const Value t196968[] = {listed({Value((num(x_86410) - (truthy(x_86410) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_86410, Value(5.0)), Value(121.0)}), listed({Value(((num(x_86410) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t196969 = (num(x_86410) * 1.24); (t196969 - (truthy(x_86410) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_3627, undefined, t196968, uint32_t(4)); });
(void)({ const Value t196970 = P14_86409; ({ const Value t196971[] = {d_86411, TX(1416)}; invoke(t196970, NM(96), SITE(129094), t196971, uint32_t(2)); }); });
(void)({ const Value t196972 = P14_86409; ({ const Value t196973[] = {glue({TX(1643), add(x_86410, Value(5.5)), TX(8987), ({ const Value t196974[] = {Value(((num(x_86410) * 1.24) + 5.5))}; call(G.N4_3625, undefined, t196974, uint32_t(1)); }), TX(9151)}), Value(0.8), TX(1424), Value(0.5)}; invoke(t196972, NM(1805), SITE(129095), t196973, uint32_t(4)); }); });
}
}
(void)({ const Value t196975 = P14_86409; ({ const Value t196976[] = {({ const Value t196977[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3628, undefined, t196977, uint32_t(5)); }), TX(1355)}; invoke(t196975, NM(181), SITE(129096), t196976, uint32_t(2)); }); });
(void)({ const Value t196978 = P14_86409; ({ const Value t196979[] = {({ const Value t196980[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3628, undefined, t196980, uint32_t(5)); }), Value(0.6), TX(2505), Value(0.7)}; invoke(t196978, NM(183), SITE(129097), t196979, uint32_t(4)); }); });
(void)({ const Value t196981 = P14_86409; ({ const Value t196982[] = {({ const Value t196983[] = {Value(168.0), Value(124.0), Value(178.0), Value(127.0), Value(1.0)}; call(G.pan2_3630, undefined, t196983, uint32_t(5)); }), TX(1416)}; invoke(t196981, NM(181), SITE(129098), t196982, uint32_t(2)); }); });
(void)({ const Value t196984[] = {P14_86409, ({ const Value t196985[] = {listed({Value((-112.0)), Value(122.0)}), listed({Value(112.0), Value(122.0)}), listed({Value(118.0), Value(140.0)}), listed({Value((-118.0)), Value(140.0)})}; call(G.pp_3627, undefined, t196985, uint32_t(4)); }), Value(function(w14697, "", 0, {P14_86409}, 2))}; call(G.inside9_3635, undefined, t196984, uint32_t(3)); });
(void)({ const Value t196986[] = {P14_86409, Value((-138.0)), Value(92.0), Value(138.0), Value(150.0)}; call(G.dust_3750, undefined, t196986, uint32_t(5)); });
(void)({ const Value t196987[] = {P14_86409, Value(116.0), Value(92.0)}; call(G.moontail_3748, undefined, t196987, uint32_t(3)); });
return undefined;
}
// draw 120327
Value w14755(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86760 = c[0]; 
(void)({ const Value t199971 = P14_86760; ({ const Value t199972[] = {({ const Value t199973[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ring3_3760, undefined, t199973, uint32_t(3)); }), Value(3.0), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t199971, NM(183), SITE(130132), t199972, uint32_t(4)); }); });
(void)({ const Value t199974 = P14_86760; ({ const Value t199975[] = {({ const Value t199976[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ring3_3760, undefined, t199976, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.55)}; invoke(t199974, NM(183), SITE(130133), t199975, uint32_t(4)); }); });
(void)({ const Value t199977 = P14_86760; ({ const Value t199978[] = {({ const Value t199979[] = {Value(0.0), Value(0.0), Value(18.0)}; call(G.ring3_3760, undefined, t199979, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t199977, NM(183), SITE(130134), t199978, uint32_t(4)); }); });
for (Walk t199980(listed({Value(30.0), Value(150.0), Value(270.0)})); t199980.next();) { Value a2_86761 = t199980.now();
{
double v_86762 = ((num(a2_86761) * M_PI) / 180.0); double c2_86763 = std::cos(v_86762); double t_86764 = std::sin(v_86762);
Value d_86766 = ({ const Value t199981[] = {glue({f14756(4.0, 2.9, c2_86763, t_86764), TX(197), f14756(18.6, 2.0, c2_86763, t_86764), TX(197), f14756(18.6, (-2.0), c2_86763, t_86764), TX(197), f14756(4.0, (-2.9), c2_86763, t_86764), TX(9507)})}; call(G.s_3757, undefined, t199981, uint32_t(1)); });
(void)({ const Value t199982 = P14_86760; ({ const Value t199983[] = {d_86766, listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t199982, NM(181), SITE(130135), t199983, uint32_t(2)); }); });
(void)({ const Value t199984 = P14_86760; ({ const Value t199985[] = {d_86766, Value(0.3), TX(1424), Value(0.6)}; invoke(t199984, NM(183), SITE(130136), t199985, uint32_t(4)); }); });
for (Walk t199986(listed({listed({Value(8.6), Value(1.25)}), listed({Value(12.0), Value(1.1)}), listed({Value(15.2), Value(0.95)})})); t199986.next();) { const Value t199987 = listOf(t199986.now()); Value r_86769 = element(t199987, 0.0); Value o_86770 = element(t199987, 1.0);
(void)({ const Value t199988 = P14_86760; ({ const Value t199989[] = {({ const Value t199990[] = {Value((c2_86763 * num(r_86769))), Value((t_86764 * num(r_86769))), o_86770}; call(G.ring3_3760, undefined, t199990, uint32_t(3)); }), TX(1424)}; invoke(t199988, NM(181), SITE(130137), t199989, uint32_t(2)); }); });
}
}
}
(void)({ const Value t199991 = P14_86760; ({ const Value t199992[] = {({ const Value t199993[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring3_3760, undefined, t199993, uint32_t(3)); }), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t199991, NM(181), SITE(130138), t199992, uint32_t(2)); }); });
(void)({ const Value t199994 = P14_86760; ({ const Value t199995[] = {({ const Value t199996[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring3_3760, undefined, t199996, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t199994, NM(183), SITE(130139), t199995, uint32_t(4)); }); });
{ double i_86771 = 0.0;
for (; (i_86771 < 6.0); (i_86771 = (i_86771 + 1.0))) {
(void)({ const Value t199998 = P14_86760; ({ const Value t199999[] = {({ const Value t200000[] = {Value((std::cos((i_86771 * 1.047)) * 4.4)), Value((std::sin((i_86771 * 1.047)) * 4.4)), Value(0.5)}; call(G.ring3_3760, undefined, t200000, uint32_t(3)); }), TX(1424)}; invoke(t199998, NM(181), SITE(130140), t199999, uint32_t(2)); }); });
} }
(void)({ const Value t200001 = P14_86760; ({ const Value t200002[] = {({ const Value t200003[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ring3_3760, undefined, t200003, uint32_t(3)); }), TX(1424)}; invoke(t200001, NM(181), SITE(130141), t200002, uint32_t(2)); }); });
(void)({ const Value t200004 = P14_86760; ({ const Value t200005[] = {({ const Value t200006[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ring3_3760, undefined, t200006, uint32_t(3)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t200004, NM(183), SITE(130142), t200005, uint32_t(4)); }); });
return undefined;
}
// dash 122301
Value w14847(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87327 = c[0]; 
(void)({ const Value t203995 = P14_87327; ({ const Value t203996[] = {({ const Value t203997[] = {Value(24.0), Value(23.0), Value(26.0), Value(7.8), Value(2.0)}; call(G.box6_3787, undefined, t203997, uint32_t(5)); }), TX(1424)}; invoke(t203995, NM(181), SITE(131493), t203996, uint32_t(2)); }); });
(void)({ const Value t203998 = P14_87327; ({ const Value t203999[] = {({ const Value t204000[] = {Value(25.4), Value(24.2), Value(23.2), Value(5.4), Value(1.2)}; call(G.box6_3787, undefined, t204000, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t203998, NM(236), SITE(131494), t203999, uint32_t(4)); }); });
(void)({ const Value t204001 = P14_87327; ({ const Value t204002[] = {({ const Value t204003[] = {Value(35.6), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_3787, undefined, t204003, uint32_t(4)); }), TX(1424)}; invoke(t204001, NM(181), SITE(131495), t204002, uint32_t(2)); }); });
Value g_87328 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value gd_87329 = listed({Value(74.0), Value(77.0), Value(79.0)});
(void)({ const Value t204004 = P14_87327; ({ const Value t204005[] = {({ const Value t204006[] = {TX(10533)}; call(G.shut_3784, undefined, t204006, uint32_t(1)); }), Value((-62.0)), Value((-24.0)), listed({listed({Value(0.0), gd_87329}), listed({Value(0.75), g_87328}), listed({Value(1.0), listed({Value(132.0), Value(137.0), Value(139.0)})})})}; invoke(t204004, NM(236), SITE(131496), t204005, uint32_t(4)); }); });
(void)({ const Value t204007 = P14_87327; ({ const Value t204008[] = {({ const Value t204009[] = {TX(10534)}; call(G.shut_3784, undefined, t204009, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.5), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t204007, NM(236), SITE(131497), t204008, uint32_t(4)); }); });
(void)({ const Value t204010 = P14_87327; ({ const Value t204011[] = {({ const Value t204012[] = {TX(10535)}; call(G.shut_3784, undefined, t204012, uint32_t(1)); }), Value((-30.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t204010, NM(236), SITE(131498), t204011, uint32_t(4)); }); });
(void)({ const Value t204013 = P14_87327; ({ const Value t204014[] = {({ const Value t204015[] = {TX(10536)}; call(G.run4_3785, undefined, t204015, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t204013, NM(183), SITE(131499), t204014, uint32_t(4)); }); });
(void)({ const Value t204016 = P14_87327; ({ const Value t204017[] = {({ const Value t204018[] = {TX(10537)}; call(G.shut_3784, undefined, t204018, uint32_t(1)); }), Value((-44.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.7), listed({Value(32.0), Value(35.0), Value(37.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(86.0)})})})}; invoke(t204016, NM(236), SITE(131500), t204017, uint32_t(4)); }); });
(void)({ const Value t204019 = P14_87327; ({ const Value t204020[] = {({ const Value t204021[] = {TX(10538)}; call(G.shut_3784, undefined, t204021, uint32_t(1)); }), Value((-43.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(30.0), Value(32.0), Value(34.0)})})})}; invoke(t204019, NM(236), SITE(131501), t204020, uint32_t(4)); }); });
(void)({ const Value t204022 = P14_87327; ({ const Value t204023[] = {({ const Value t204024[] = {TX(10539)}; call(G.run4_3785, undefined, t204024, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.9)}; invoke(t204022, NM(183), SITE(131502), t204023, uint32_t(4)); }); });
for (Walk t204025(listed({Value((-18.4)), Value(0.1), Value(18.4)})); t204025.next();) { Value x_87330 = t204025.now();
(void)({ const Value t204026 = P14_87327; ({ const Value t204027[] = {glue({TX(1643), x_87330, TX(10540)}), Value(0.3), TX(1424), Value(0.7)}; invoke(t204026, NM(183), SITE(131503), t204027, uint32_t(4)); }); });
}
for (Walk t204028(listed({Value((-35.4)), Value(28.4)})); t204028.next();) { Value x_87331 = t204028.now();
{
(void)({ const Value t204029 = P14_87327; ({ const Value t204030[] = {({ const Value t204031[] = {x_87331, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_3787, undefined, t204031, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t204029, NM(181), SITE(131504), t204030, uint32_t(2)); }); });
(void)({ const Value t204032 = P14_87327; ({ const Value t204033[] = {({ const Value t204034[] = {x_87331, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_3787, undefined, t204034, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t204032, NM(181), SITE(131505), t204033, uint32_t(2)); }); });
(void)({ const Value t204035 = P14_87327; ({ const Value t204036[] = {({ const Value t204037[] = {x_87331, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_3787, undefined, t204037, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.4)}; invoke(t204035, NM(183), SITE(131506), t204036, uint32_t(4)); }); });
(void)({ const Value t204038 = P14_87327; ({ const Value t204039[] = {({ const Value t204040[] = {x_87331, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_3787, undefined, t204040, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.4)}; invoke(t204038, NM(183), SITE(131507), t204039, uint32_t(4)); }); });
(void)({ const Value t204041 = P14_87327; ({ const Value t204042[] = {({ const Value t204043[] = {add(x_87331, Value(2.8)), Value((-25.2)), Value(1.4), Value(1.4)}; call(G.box6_3787, undefined, t204043, uint32_t(4)); }), TX(2549), Value(0.5)}; invoke(t204041, NM(181), SITE(131508), t204042, uint32_t(3)); }); });
}
}
(void)({ const Value t204044[] = {P14_87327, Value((-53.0)), Value((-36.0)), Value(12.6), Value(7.6), Value(4.0), Value(3.0)}; call(G.vent3_3795, undefined, t204044, uint32_t(7)); });
(void)({ const Value t204045 = P14_87327; ({ const Value t204046[] = {({ const Value t204047[] = {TX(10541)}; call(G.shut_3784, undefined, t204047, uint32_t(1)); }), Value((-62.0)), Value((-29.0)), listed({listed({Value(0.0), gd_87329}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(135.0)})})})}; invoke(t204045, NM(236), SITE(131509), t204046, uint32_t(4)); }); });
(void)({ const Value t204048[] = {P14_87327, Value(40.6), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent3_3795, undefined, t204048, uint32_t(7)); });
(void)({ const Value t204049[] = {P14_87327, Value(53.0), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent3_3795, undefined, t204049, uint32_t(7)); });
(void)({ const Value t204050 = P14_87327; ({ const Value t204051[] = {({ const Value t204052[] = {Value(40.6), Value((-45.0)), Value(23.4), Value(8.0), Value(0.8)}; call(G.box6_3787, undefined, t204052, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t204050, NM(181), SITE(131510), t204051, uint32_t(2)); }); });
for (Walk t204053(listed({Value(45.0), Value(52.4), Value(59.8)})); t204053.next();) { Value x_87332 = t204053.now();
{
(void)({ const Value t204054 = P14_87327; ({ const Value t204055[] = {({ const Value t204056[] = {x_87332, Value((-41.0)), Value(2.6)}; call(G.ov2_3786, undefined, t204056, uint32_t(3)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t204054, NM(181), SITE(131511), t204055, uint32_t(2)); }); });
(void)({ const Value t204057 = P14_87327; ({ const Value t204058[] = {glue({TX(1643), x_87332, TX(10542)}), Value(0.6), TX(1575), Value(0.7)}; invoke(t204057, NM(183), SITE(131512), t204058, uint32_t(4)); }); });
}
}
(void)({ const Value t204059 = P14_87327; ({ const Value t204060[] = {({ const Value t204061[] = {Value(40.6), Value((-53.0)), Value(23.4), Value(7.0), Value(0.6)}; call(G.box6_3787, undefined, t204061, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t204059, NM(181), SITE(131513), t204060, uint32_t(2)); }); });
(void)({ const Value t204062 = P14_87327; ({ const Value t204063[] = {({ const Value t204064[] = {Value(46.0), Value((-50.0)), Value(12.0), Value(2.2)}; call(G.box6_3787, undefined, t204064, uint32_t(4)); }), listed({Value(46.0), Value(66.0), Value(56.0)}), Value(0.8)}; invoke(t204062, NM(181), SITE(131514), t204063, uint32_t(3)); }); });
(void)({ const Value t204065 = P14_87327; ({ const Value t204066[] = {({ const Value t204067[] = {TX(10543)}; call(G.run4_3785, undefined, t204067, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.35)}; invoke(t204065, NM(183), SITE(131515), t204066, uint32_t(4)); }); });
(void)({ const Value t204068 = P14_87327; ({ const Value t204069[] = {({ const Value t204070[] = {Value(71.6), Value((-39.4)), Value(7.0), Value(2.0), Value(0.5)}; call(G.box6_3787, undefined, t204070, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t204068, NM(181), SITE(131516), t204069, uint32_t(2)); }); });
return undefined;
}
// bonnet 123858
Value w14913(const Call& c) { (void)c;     Value P14_87667 = c[0]; 
(void)({ const Value t206879 = P14_87667; ({ const Value t206880[] = {TX(11059), Value((-22.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t206879, NM(236), SITE(132490), t206880, uint32_t(4)); }); });
(void)({ const Value t206881 = P14_87667; ({ const Value t206882[] = {TX(11060), Value(0.4), TX(2505), Value(0.6)}; invoke(t206881, NM(183), SITE(132491), t206882, uint32_t(4)); }); });
Value S37_87668 = TX(11061);
(void)({ const Value t206883 = P14_87667; ({ const Value t206884[] = {S37_87668}; invoke(t206883, NM(181), SITE(132492), t206884, uint32_t(1)); }); });
(void)({ const Value t206885 = P14_87667; ({ const Value t206886[] = {S37_87668, Value((-18.0)), Value((-10.8)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t206885, NM(236), SITE(132493), t206886, uint32_t(4)); }); });
(void)({ const Value t206887 = P14_87667; ({ const Value t206888[] = {S37_87668, Value(0.4), TX(2505), Value(0.6)}; invoke(t206887, NM(183), SITE(132494), t206888, uint32_t(4)); }); });
(void)({ const Value t206889 = P14_87667; ({ const Value t206890[] = {TX(11062), Value(0.9), TX(1424), Value(1.0)}; invoke(t206889, NM(183), SITE(132495), t206890, uint32_t(4)); }); });
(void)({ const Value t206891 = P14_87667; ({ const Value t206892[] = {TX(11063), Value(0.9), TX(1424), Value(1.0)}; invoke(t206891, NM(183), SITE(132496), t206892, uint32_t(4)); }); });
return undefined;
}
// rear 124412
Value w14935(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87771 = c[0]; 
Value D9_87772 = ({ const Value t207821[] = {G.B35_3853}; call(G.sym_3833, undefined, t207821, uint32_t(1)); });
(void)({ const Value t207822 = P14_87771; ({ const Value t207823[] = {Value(74.0), Value(29.2), Value(18.5)}; invoke(t207822, NM(539), SITE(132866), t207823, uint32_t(3)); }); });
(void)({ const Value t207824[] = {P14_87771, Value(126.0), Value(12.0), Value(29.0)}; call(G.under7_3839, undefined, t207824, uint32_t(4)); });
(void)({ const Value t207825 = P14_87771; ({ const Value t207826[] = {({ const Value t207827[] = {Value(40.0), Value(23.0), Value(10.0), Value(7.4), Value(1.4)}; call(G.box7_3836, undefined, t207827, uint32_t(5)); }), TX(2531)}; invoke(t207825, NM(181), SITE(132867), t207826, uint32_t(2)); }); });
(void)({ const Value t207828 = P14_87771; ({ const Value t207829[] = {({ const Value t207830[] = {Value(40.0), Value(23.0), Value(8.2), Value(5.6), Value(0.9)}; call(G.box7_3836, undefined, t207830, uint32_t(5)); }), TX(1424)}; invoke(t207828, NM(181), SITE(132868), t207829, uint32_t(2)); }); });
(void)({ const Value t207831 = P14_87771; ({ const Value t207832[] = {D9_87772}; invoke(t207831, NM(181), SITE(132869), t207832, uint32_t(1)); }); });
(void)({ const Value t207833[] = {P14_87771, D9_87772, Value(84.7), Value(27.0), Value(137.5)}; call(G.round11_3837, undefined, t207833, uint32_t(5)); });
(void)({ const Value t207834[] = {P14_87771, D9_87772, Value(55.0), Value(60.0), Value(64.4), TX(1355), Value(0.55)}; call(G.band4_3838, undefined, t207834, uint32_t(7)); });
(void)({ const Value t207835[] = {P14_87771, D9_87772, Value(33.0), Value(41.0), Value(55.0), TX(1416), Value(0.32)}; call(G.band4_3838, undefined, t207835, uint32_t(7)); });
(void)({ const Value t207836[] = {P14_87771, D9_87772, Value(27.0), Value(32.0), Value(36.0), TX(1355), Value(0.22)}; call(G.band4_3838, undefined, t207836, uint32_t(7)); });
Value W8_87773 = TX(11269);
(void)({ const Value t207837[] = {P14_87771, W8_87773, TX(11270), Value(102.0), Value(129.0), listed({listed({Value(33.0), Value(108.4), Value(21.0), Value(12.0)}), listed({Value(33.0), Value(119.6), Value(20.0), Value(9.6)})})}; call(G.pane6_3840, undefined, t207837, uint32_t(6)); });
(void)({ const Value t207838 = P14_87771; ({ const Value t207839[] = {W8_87773, Value(0.45), TX(2505), Value(0.7)}; invoke(t207838, NM(183), SITE(132870), t207839, uint32_t(4)); }); });
(void)({ const Value t207840 = P14_87771; ({ const Value t207841[] = {({ const Value t207842[] = {Value((-3.0)), Value(102.8), Value(2.4), Value(2.0)}; call(G.ell_3835, undefined, t207842, uint32_t(4)); }), TX(1424)}; invoke(t207840, NM(181), SITE(132871), t207841, uint32_t(2)); }); });
(void)({ const Value t207843 = P14_87771; ({ const Value t207844[] = {TX(11271), Value(1.2), TX(1424), Value(1.0)}; invoke(t207843, NM(183), SITE(132872), t207844, uint32_t(4)); }); });
(void)({ const Value t207845 = P14_87771; ({ const Value t207846[] = {TX(11272), Value(0.8), TX(1424), Value(1.0)}; invoke(t207845, NM(183), SITE(132873), t207846, uint32_t(4)); }); });
Value S37_87774 = TX(11273);
(void)({ const Value t207847 = P14_87771; ({ const Value t207848[] = {S37_87774}; invoke(t207847, NM(181), SITE(132874), t207848, uint32_t(1)); }); });
(void)({ const Value t207849 = P14_87771; ({ const Value t207850[] = {S37_87774, Value(126.0), Value(134.6), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(0.4), TX(1416), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t207849, NM(236), SITE(132875), t207850, uint32_t(4)); }); });
(void)({ const Value t207851 = P14_87771; ({ const Value t207852[] = {TX(11274), Value(0.5), TX(2505), Value(0.85)}; invoke(t207851, NM(183), SITE(132876), t207852, uint32_t(4)); }); });
(void)({ const Value t207853 = P14_87771; ({ const Value t207854[] = {TX(1421), TX(11275), TX(8814)}; invoke(t207853, NM(257), SITE(132877), t207854, uint32_t(3)); }); });
(void)({ const Value t207855 = P14_87771; ({ const Value t207856[] = {TX(11276), Value(0.55), TX(2505), Value(0.85)}; invoke(t207855, NM(1805), SITE(132878), t207856, uint32_t(4)); }); });
(void)({ const Value t207857 = P14_87771; ({ const Value t207858[] = {TX(11277), Value(94.0), Value(99.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t207857, NM(1806), SITE(132879), t207858, uint32_t(4)); }); });
Value H6_87775 = TX(11278);
(void)({ const Value t207859 = P14_87771; ({ const Value t207860[] = {H6_87775, TX(2510)}; invoke(t207859, NM(181), SITE(132880), t207860, uint32_t(2)); }); });
(void)({ const Value t207861 = P14_87771; ({ const Value t207862[] = {H6_87775, Value(68.0), Value(92.4), listed({listed({Value(0.0), TX(2532), Value(0.5)}), listed({Value(0.3), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.85)})})}; invoke(t207861, NM(236), SITE(132881), t207862, uint32_t(4)); }); });
(void)({ const Value t207863 = P14_87771; ({ const Value t207864[] = {H6_87775, Value(0.5), TX(2505), Value(0.7)}; invoke(t207863, NM(183), SITE(132882), t207864, uint32_t(4)); }); });
(void)({ const Value t207865 = P14_87771; ({ const Value t207866[] = {Value(0.0), Value(80.6), Value(52.0), Value(11.0)}; invoke(t207865, NM(573), SITE(132883), t207866, uint32_t(4)); }); });
(void)({ const Value t207867 = P14_87771; ({ const Value t207868[] = {({ const Value t207869[] = {Value(0.0), Value(71.0), Value(18.0), Value(2.6), Value(0.8)}; call(G.box7_3836, undefined, t207869, uint32_t(5)); }), TX(1424)}; invoke(t207867, NM(181), SITE(132884), t207868, uint32_t(2)); }); });
Value L3_87776 = TX(11279);
(void)({ const Value t207870 = P14_87771; ({ const Value t207871[] = {L3_87776, TX(1424)}; invoke(t207870, NM(96), SITE(132885), t207871, uint32_t(2)); }); });
(void)({ const Value t207872 = P14_87771; ({ const Value t207873[] = {TX(46), TX(11280), listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t207872, NM(257), SITE(132886), t207873, uint32_t(3)); }); });
(void)({ const Value t207874 = P14_87771; ({ const Value t207875[] = {TX(1857), TX(11281), listed({Value(200.0), Value(100.0), Value(30.0)})}; invoke(t207874, NM(257), SITE(132887), t207875, uint32_t(3)); }); });
(void)({ const Value t207876 = P14_87771; ({ const Value t207877[] = {TX(2524), TX(11282), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t207876, NM(257), SITE(132888), t207877, uint32_t(3)); }); });
for (Walk t207878(listed({Value(69.6), Value(72.2), Value(85.0), Value(87.6), Value(90.2), Value(92.8), Value(95.4)})); t207878.next();) { Value y_87778 = t207878.now();
(void)({ const Value t207879 = P14_87771; ({ const Value t207880[] = {glue({TX(11283), y_87778, TX(2502), Value(Jmin(76.0, (76.6 - (Jpow(Jmax(0.0, (num(y_87778) - 74.0)), 1.6) * 0.072)))), TX(1), y_87778}), Value(0.25), TX(8814), Value(0.55)}; invoke(t207879, NM(1805), SITE(132889), t207880, uint32_t(4)); }); });
}
(void)({ const Value t207881 = P14_87771; ({ const Value t207882[] = {L3_87776, Value(0.45), TX(2505), Value(0.8)}; invoke(t207881, NM(1805), SITE(132890), t207882, uint32_t(4)); }); });
(void)({ const Value t207883 = P14_87771; ({ const Value t207884[] = {TX(11284), Value(0.5), TX(2505), Value(0.7)}; invoke(t207883, NM(1805), SITE(132891), t207884, uint32_t(4)); }); });
Value K_87777 = TX(11285);
(void)({ const Value t207885 = P14_87771; ({ const Value t207886[] = {K_87777, TX(2510)}; invoke(t207885, NM(96), SITE(132892), t207886, uint32_t(2)); }); });
(void)({ const Value t207887 = P14_87771; ({ const Value t207888[] = {K_87777, Value(49.6), Value(55.6), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t207887, NM(1806), SITE(132893), t207888, uint32_t(4)); }); });
(void)({ const Value t207889 = P14_87771; ({ const Value t207890[] = {K_87777, Value(0.4), TX(2505), Value(0.7)}; invoke(t207889, NM(1805), SITE(132894), t207890, uint32_t(4)); }); });
return undefined;
}
// function 128979
Value w15123(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88966 = c.fn->held_()[0];   
Value b_88967 = ({ const Value t215810[] = {TX(12863)}; call(G.shut_3784, undefined, t215810, uint32_t(1)); });
(void)({ const Value t215811 = P14_88966; ({ const Value t215812[] = {b_88967, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t215811, NM(236), SITE(135956), t215812, uint32_t(4)); }); });
(void)({ const Value t215813 = P14_88966; ({ const Value t215814[] = {({ const Value t215815[] = {TX(12864)}; call(G.run4_3785, undefined, t215815, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t215813, NM(183), SITE(135957), t215814, uint32_t(4)); }); });
(void)({ const Value t215816 = P14_88966; ({ const Value t215817[] = {({ const Value t215818[] = {TX(12865)}; call(G.run4_3785, undefined, t215818, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t215816, NM(183), SITE(135958), t215817, uint32_t(4)); }); });
(void)({ const Value t215819 = P14_88966; ({ const Value t215820[] = {({ const Value t215821[] = {TX(12866)}; call(G.run4_3785, undefined, t215821, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t215819, NM(183), SITE(135959), t215820, uint32_t(4)); }); });
return undefined;
}
// draw 130816
Value w15235(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89654 = c[0]; Value L3_89655 = c[1]; Value X_89656 = c[2]; 
const Value t219292 = listOf(({ const Value t219291[] = {P14_89654, L3_89655, X_89656, made(SHAPE(2086), {Value(0.72), Value(0.46), Value(9.0), Value(7.0), Value(4.0)})}; call(G.gap2_3956, undefined, t219291, uint32_t(4)); })); Value x_89657 = element(t219292, 0.0); Value y_89658 = element(t219292, 1.0);
(void)({ const Value t219293[] = {P14_89654, Value((num(x_89657) * 1.12)), Value((num(x_89657) * 1.0)), Value(0.0), Value((num(y_89658) - 4.0)), Value(1.0), Value(8.0)}; call(G.swell_3953, undefined, t219293, uint32_t(7)); });
(void)({ const Value t219294[] = {P14_89654, Value((num(({ const Value t219295[] = {Value(4.0)}; call(X_89656, undefined, t219295, uint32_t(1)); })) * 0.88)), Value((num(({ const Value t219296[] = {Value((num(L3_89655) - 24.0))}; call(X_89656, undefined, t219296, uint32_t(1)); })) * 0.74)), Value(0.0), add(L3_89655, Value(20.0)), Value(7.0), Value(25.0), made(SHAPE(2082), {Value(4.0)})}; call(G.wing2_3954, undefined, t219294, uint32_t(8)); });
(void)({ const Value t219297[] = {P14_89654, Value(0.0), Value(4.0), Value(9.0), Value((num(x_89657) * 0.34)), Value(4.0), Value(false)}; call(G.slits_3961, undefined, t219297, uint32_t(7)); });
Value q2_89659 = ({ const Value t219298[] = {Value((num(L3_89655) - 24.0))}; call(X_89656, undefined, t219298, uint32_t(1)); });
(void)({ const Value t219299[] = {P14_89654, Value((num(q2_89659) * 0.5)), Value((num(q2_89659) * 0.8)), Value((num(L3_89655) - 34.0)), Value((num(L3_89655) - 14.0))}; call(G.lid4_3963, undefined, t219299, uint32_t(5)); });
return undefined;
}
// moves 132350
Value w15443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_90555 = c[0]; Value s2_90556 = c[1]; Value time_90557 = c[2]; 
Value w_90558 = get(self, NM(4), SITE(138566)); Value t_90559 = get(self, NM(122), SITE(138567)); Value halls_90560 = (truthy(t_90559) ? get(t_90559, NM(76), SITE(138568)) : Value(array())); Value M7_90561 = ({ const Value t221245 = self; Value t221244 = get(t221245, NM(3275), SITE(138569)); if (!truthy(t221244)) { t221244 = construct(G.Movers_4027, nullptr, uint32_t(0)); set(t221245, NM(3275), t221244, SITE(138570)); } t221244; }); Value n3_90562 = ({ const Value t221246 = M7_90561; ({ const Value t221247[] = {get(self, NM(1385), SITE(138571)), w_90558, halls_90560, ({ const Value t221248[] = {w_90558, Value((num(s2_90556) - 100.0)), add(s2_90556, Value(2400.0))}; call(G.domesNear_2676, undefined, t221248, uint32_t(3)); }), s2_90556, time_90557, (truthy(({ const Value t221257 = t_90559; !truthy(t221257) ? t221257 : ({ const Value t221256[] = {w_90558, s2_90556}; call(G.underAt_2665, undefined, t221256, uint32_t(2)); }); })) ? ({ const Value t221249[] = {Value(Jmod((Jmod(num(get(st4_90555, NM(122), SITE(138572))), 24.0) + 24.0), 24.0))}; call(G.lampDay_2741, undefined, t221249, uint32_t(1)); }) : ({ const Value t221250[] = {Value(((num(({ const Value t221255 = ({ Value t221252; t221252 = ({ const Value t221254 = ({ const Value t221253 = get(get(self, NM(312), SITE(138573)), NM(3273), SITE(138574)); if (t221253.none()) goto L221251; get(t221253, NM(3274), SITE(138575)); }); if (t221254.none()) goto L221251; element(t221254, 1.0); }); L221251: t221252; }); !t221255.none() ? t221255 : Value(1.0); })) * 1.2) - 0.1))}; call(G.clamp4_222, undefined, t221250, uint32_t(1)); }))}; invoke(t221246, NM(307), SITE(138576), t221247, uint32_t(7)); }); }); Value gl_90563 = get(self, NM(312), SITE(138577));
if (truthy(n3_90562)) {
{
(void)({ const Value t221258 = gl_90563; ({ const Value t221259[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t221258, NM(179), SITE(138578), t221259, uint32_t(2)); }); });
(void)({ const Value t221260 = gl_90563; ({ const Value t221261[] = {TX(2490), Value(1.0)}; invoke(t221260, NM(179), SITE(138579), t221261, uint32_t(2)); }); });
(void)({ const Value t221262 = gl_90563; ({ const Value t221263[] = {TX(1763), get(get(M7_90561, NM(171), SITE(138580)), NM(181), SITE(138581)), Value((num(n3_90562) * 6.0))}; invoke(t221262, NM(790), SITE(138582), t221263, uint32_t(3)); }); });
}
}
return undefined;
}
// after 133916
Value w15548(const Call& c) { Globals& G = *now_; (void)c;     Value L3_91350 = c[0]; 
Value T4_91351 = get(L3_91350, NM(1321), SITE(140298));
{ double i_91352 = 0.0;
for (; ({ double t223250 = i_91352; less(Value(t223250), lengthOf(T4_91351, SITE(140299)), 0); }); (void)(i_91352 = (i_91352 + 4.0))) {
{
(void)({ double t223252 = i_91352; ({ const Value t223251 = element(G.DARK10_4107, 0.0); put(T4_91351, Value(t223252), t223251); t223251; }); });
(void)({ double t223254 = (i_91352 + 1.0); ({ const Value t223253 = element(G.DARK10_4107, 1.0); put(T4_91351, Value(t223254), t223253); t223253; }); });
(void)({ double t223256 = (i_91352 + 2.0); ({ const Value t223255 = element(G.DARK10_4107, 2.0); put(T4_91351, Value(t223256), t223255); t223255; }); });
}
} }
(void)({ const Value t223257 = G.FAR12_4108; set(L3_91350, NM(274), t223257, SITE(140300)); t223257; });
(void)({ const Value t223258 = G.DARK10_4107; set(L3_91350, NM(13), t223258, SITE(140301)); t223258; });
(void)({ const Value t223259 = G.DARK10_4107; set(L3_91350, NM(479), t223259, SITE(140302)); t223259; });
(void)({ const Value t223260 = G.FAR12_4108; set(L3_91350, NM(314), t223260, SITE(140303)); t223260; });
(void)({ const Value t223261 = listed({Value(22.0), Value(24.0), Value(24.0)}); set(L3_91350, NM(78), t223261, SITE(140304)); t223261; });
(void)({ const Value t223262 = listed({Value(150.0), Value(156.0), Value(154.0)}); set(L3_91350, NM(48), t223262, SITE(140305)); t223262; });
(void)({ const Value t223263 = G.FAR12_4108; set(L3_91350, NM(337), t223263, SITE(140306)); t223263; });
(void)({ const Value t223264 = Value(function(w15549, "", 0, {}, 2)); set(L3_91350, NM(348), t223264, SITE(140307)); t223264; });
(void)({ const Value t223265 = Value(function(w15550, "", 0, {}, 2)); set(L3_91350, NM(1325), t223265, SITE(140308)); t223265; });
(void)({ const Value t223266 = Value(function(w15551, "", 0, {}, 2)); set(L3_91350, NM(321), t223266, SITE(140309)); t223266; });
(void)({ const Value t223267 = Value(function(w15552, "", 0, {}, 2)); set(L3_91350, NM(186), t223267, SITE(140310)); t223267; });
(void)({ const Value t223268 = Value(function(w15553, "", 1, {}, 2)); set(L3_91350, NM(267), t223268, SITE(140311)); t223268; });
(void)({ const Value t223269 = Value(function(w15554, "", 1, {}, 2)); set(L3_91350, NM(204), t223269, SITE(140312)); t223269; });
(void)({ const Value t223270 = Value(function(w15555, "", 1, {}, 2)); set(L3_91350, NM(315), t223270, SITE(140313)); t223270; });
(void)({ const Value t223271 = get(L3_91350, NM(267), SITE(140314)); set(L3_91350, NM(377), t223271, SITE(140315)); t223271; });
(void)({ const double t223272 = 0.3; set(L3_91350, NM(263), Value(t223272), SITE(140316)); t223272; });
(void)({ const double t223273 = 0.7; set(L3_91350, NM(326), Value(t223273), SITE(140317)); t223273; });
(void)({ const double t223274 = 0.62; set(L3_91350, NM(203), Value(t223274), SITE(140318)); t223274; });
(void)({ const double t223275 = (-4.0); set(L3_91350, NM(352), Value(t223275), SITE(140319)); t223275; });
(void)({ const double t223276 = (-4.0); set(L3_91350, NM(324), Value(t223276), SITE(140320)); t223276; });
(void)({ const double t223290 = ({ const double t223289 = ({ const double t223288 = ({ const double t223287 = ({ const double t223286 = ({ const double t223285 = ({ const double t223284 = ({ const double t223283 = ({ const double t223282 = ({ const double t223281 = ({ const double t223280 = ({ const double t223279 = ({ const double t223278 = ({ const double t223277 = 0.0; set(L3_91350, NM(243), Value(t223277), SITE(140321)); t223277; }); set(L3_91350, NM(1319), Value(t223278), SITE(140322)); t223278; }); set(L3_91350, NM(1327), Value(t223279), SITE(140323)); t223279; }); set(L3_91350, NM(615), Value(t223280), SITE(140324)); t223280; }); set(L3_91350, NM(303), Value(t223281), SITE(140325)); t223281; }); set(L3_91350, NM(428), Value(t223282), SITE(140326)); t223282; }); set(L3_91350, NM(1147), Value(t223283), SITE(140327)); t223283; }); set(L3_91350, NM(206), Value(t223284), SITE(140328)); t223284; }); set(L3_91350, NM(1318), Value(t223285), SITE(140329)); t223285; }); set(L3_91350, NM(325), Value(t223286), SITE(140330)); t223286; }); set(L3_91350, NM(619), Value(t223287), SITE(140331)); t223287; }); set(L3_91350, NM(1326), Value(t223288), SITE(140332)); t223288; }); set(L3_91350, NM(282), Value(t223289), SITE(140333)); t223289; }); set(L3_91350, NM(262), Value(t223290), SITE(140334)); t223290; });
(void)({ const Value t223291 = listed({Value(0.0), Value(0.0)}); set(L3_91350, NM(1206), t223291, SITE(140335)); t223291; });
(void)({ const Value t223292 = listed({Value(244.0), Value(248.0), Value(242.0)}); set(L3_91350, NM(231), t223292, SITE(140336)); t223292; });
(void)({ const double t223293 = 0.55; set(L3_91350, NM(247), Value(t223293), SITE(140337)); t223293; });
(void)({ const Value t223294 = made(SHAPE(341), {Value(0.0), Value((-0.2)), Value(0.2), Value(0.0)}); set(L3_91350, NM(1035), t223294, SITE(140338)); t223294; });
(void)({ G.mixc2_1629; undefined; });
return undefined;
}
// high 134934
Value w15667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92000 = c[0]; Value o_92001 = c[1]; 
Value y_92002 = ({ const Value t225170 = (equal(Value(kindOf(t_92000)), TX(100)) ? ({ const Value t225169[] = {t_92000}; call(G.list3_4126, undefined, t225169, uint32_t(1)); }) : t_92000); ({ const Value t225171[] = {Value(function(w15668, "", 1, {o_92001, self}, 2))}; invoke(t225170, NM(16), SITE(141982), t225171, uint32_t(1)); }); });
return listed({({ const Value t225172 = global(NM(14), SITE(141983)); ({ Arr* t225173 = array(1); spread(t225173, y_92002); const Value t225173r = invoke(t225172, NM(287), SITE(141984), t225173->a, uint32_t(t225173->n)); keep(t225173); t225173r; }); }), ({ const Value t225174 = global(NM(14), SITE(141985)); ({ Arr* t225175 = array(1); spread(t225175, y_92002); const Value t225175r = invoke(t225174, NM(288), SITE(141986), t225175->a, uint32_t(t225175->n)); keep(t225175); t225175r; }); })});
}
// after 135803
Value w15743(const Call& c) { (void)c;     Value D9_92318 = c[0]; Value P14_92319 = c[1]; Value far7_92320 = c[2]; 
if (truthy(get(D9_92318, NM(276), SITE(142596)))) {
return undefined;
}
double m3_92321 = (truthy(far7_92320) ? 28.0 : 0.0); Value F6_92322 = ({ const Value t226376 = D9_92318; ({ const Value t226377[] = {({ const Value t226378 = listed({listed({Value(50.0), Value(48.0), Value(true)}), listed({Value(45.0), Value(24.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-8.0))}), listed({Value(46.0), Value((-16.0)), Value(true)}), listed({Value(52.0), Value((-20.0)), Value(true)}), listed({Value(60.0), Value((-20.4)), Value(true)}), listed({Value(60.0), Value((-17.0)), Value(true)}), listed({Value(57.0), Value((-9.0))}), listed({Value(57.0), Value(6.0)}), listed({Value(60.0), Value(20.0)}), listed({Value(69.0), Value(48.0), Value(true)})}); ({ const Value t226379[] = {Value(function(w15744, "", 1, {Value(m3_92321)}, 2))}; invoke(t226378, NM(16), SITE(142597), t226379, uint32_t(1)); }); })}; invoke(t226376, NM(221), SITE(142598), t226377, uint32_t(1)); }); });
(void)({ const Value t226380 = P14_92319; ({ const Value t226381[] = {F6_92322, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t226380, NM(181), SITE(142599), t226381, uint32_t(2)); }); });
(void)({ const Value t226382 = P14_92319; ({ const Value t226383[] = {F6_92322, Value((num(get(D9_92318, NM(77), SITE(142600))) * (42.0 + m3_92321))), Value((num(get(D9_92318, NM(77), SITE(142601))) * (62.0 + m3_92321))), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.2)})})}; invoke(t226382, NM(1804), SITE(142602), t226383, uint32_t(4)); }); });
(void)({ const Value t226384 = P14_92319; ({ const Value t226385[] = {({ const Value t226386 = D9_92318; ({ const Value t226387[] = {listed({listed({Value((50.0 + m3_92321)), Value(46.0)}), listed({Value((45.0 + m3_92321)), Value(24.0)}), listed({Value((42.0 + m3_92321)), Value(6.0)}), listed({Value((42.0 + m3_92321)), Value((-8.0))}), listed({Value((46.0 + m3_92321)), Value((-16.0))})}), Value(false)}; invoke(t226386, NM(221), SITE(142603), t226387, uint32_t(2)); }); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t226384, NM(183), SITE(142604), t226385, uint32_t(4)); }); });
for (Walk t226388(listed({listed({Value(46.8), Value(24.0)}), listed({Value(44.6), Value(14.0)}), listed({Value(43.8), Value(4.0)}), listed({Value(44.0), Value((-6.0))})})); t226388.next();) { const Value t226389 = listOf(t226388.now()); Value x_92327 = element(t226389, 0.0); Value y_92328 = element(t226389, 1.0);
(void)({ const Value t226390 = P14_92319; ({ const Value t226391[] = {({ const Value t226392 = D9_92318; ({ const Value t226393[] = {({ const Value t226396 = ({ const Value t226394 = D9_92318; ({ const Value t226395[] = {Value(0.0), Value(0.0), Value(0.7)}; invoke(t226394, NM(15), SITE(142605), t226395, uint32_t(3)); }); }); ({ const Value t226397[] = {Value(function(w15745, "", 1, {x_92327, Value(m3_92321), y_92328}, 2))}; invoke(t226396, NM(16), SITE(142606), t226397, uint32_t(1)); }); })}; invoke(t226392, NM(221), SITE(142607), t226393, uint32_t(1)); }); }), TX(2549)}; invoke(t226390, NM(181), SITE(142608), t226391, uint32_t(2)); }); });
}
if (truthy(far7_92320)) {
return undefined;
}

(void)f15746(listed({listed({Value(72.0), Value(48.0)}), listed({Value(63.0), Value(14.0)}), listed({Value(60.6), Value((-14.0))}), listed({Value(61.0), Value((-64.0))})}), 3.4, P14_92319, D9_92318);
(void)f15746(listed({({ const Value t226398 = D9_92318; ({ const Value t226399[] = {Value(12.0), Value(13.0), Value(8.0)}; invoke(t226398, NM(53), SITE(142609), t226399, uint32_t(3)); }); }), ({ const Value t226400 = D9_92318; ({ const Value t226401[] = {Value(56.0), Value(24.0), Value(8.0)}; invoke(t226400, NM(53), SITE(142610), t226401, uint32_t(3)); }); })}), 3.4, P14_92319, D9_92318);
(void)f15746(listed({({ const Value t226402 = D9_92318; ({ const Value t226403[] = {Value(12.0), Value(30.0), Value(8.0)}; invoke(t226402, NM(53), SITE(142611), t226403, uint32_t(3)); }); }), ({ const Value t226404 = D9_92318; ({ const Value t226405[] = {Value(50.0), Value(18.0), Value(8.0)}; invoke(t226404, NM(53), SITE(142612), t226405, uint32_t(3)); }); })}), 3.2, P14_92319, D9_92318);
return undefined;
}
// function 137129
Value w15855(const Call& c) { (void)c;   const Value x_92753 = c.fn->held_()[0];  Value a2_92779 = c[0]; Value b_92780 = c[1]; Value r_92781 = c[2]; Value s2_92782 = c[3]; 
if (less(r_92781, Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t228185 = x_92753; ({ const Value t228186[] = {add(a2_92779, Value((num(r_92781) * std::cos((-2.9))))), add(b_92780, Value((num(s2_92782) * std::sin((-2.9)))))}; invoke(t228185, NM(166), SITE(143857), t228186, uint32_t(2)); }); });
(void)({ const Value t228187 = x_92753; ({ const Value t228188[] = {a2_92779, b_92780, r_92781, s2_92782, Value(0.0), Value((-2.9)), Value((-0.24))}; invoke(t228187, NM(160), SITE(143858), t228188, uint32_t(7)); }); });
return undefined;
}
// function 137420
Value w15873(const Call& c) { (void)c;     Value q2_92823 = c[0]; 
return Value(({ Value t228258 = get(q2_92823, NM(1136), SITE(143908)); less(t228258, get(q2_92823, NM(873), SITE(143909)), 3); }));
}
// look 137695
Value w15900(const Call& c) { Globals& G = *now_; (void)c;     Value o_92971 = c[0]; Value u_92972 = c[1]; 
return ({ const Value t228448[] = {o_92971, Value(G.STAND2_4228), Value((4.0 + std::sin((num(u_92972) * 1.1)))), Value((20.0 + (8.0 * num(({ const Value t228449[] = {Value((num(u_92972) - 0.5))}; call(G.ease9_4208, undefined, t228449, uint32_t(1)); }))))), TX(762), TX(762)}; call(G.pose2_4244, undefined, t228448, uint32_t(6)); });
}
// waveBoth 137707
Value w15903(const Call& c) { Globals& G = *now_; (void)c;     Value o_92977 = c[0]; Value u_92978 = c[1]; 
(void)({ const Value t228472[] = {o_92977, Value(G.STAND2_4228), Value((-3.0)), Value((-10.0)), TX(959), TX(959)}; call(G.pose2_4244, undefined, t228472, uint32_t(6)); });
double s2_92979 = std::sin(((num(u_92978) * G.TAU62_4201) * 1.1));
(void)({ const Value t228473 = o_92977; const Value t228474 = Value(11.0); const Value t228475 = element(t228473, t228474); const Value t228476 = add(t228475, Value((0.14 * s2_92979))); put(t228473, t228474, t228476); t228476; });
(void)({ const Value t228477 = o_92977; const Value t228478 = Value(9.0); const Value t228479 = element(t228477, t228478); const Value t228480 = add(t228479, Value((0.14 * s2_92979))); put(t228477, t228478, t228480); t228480; });
(void)({ const double t228481 = 1.0; put(o_92977, Value(13.0), Value(t228481)); t228481; });
return undefined;
}
// function 139826
Value w16039(const Call& c) { (void)c;   const Value n3_93842 = c.fn->held_()[0]; const Value x_93826 = c.fn->held_()[1]; const Value ox_93827 = c.fn->held_()[2]; const Value k_93829 = c.fn->held_()[3]; const Value y_93828 = c.fn->held_()[4];  Value p_93856 = c[0]; Value i_93857 = c[1]; 
return ({ const Value t231375 = ({ const Value t231372 = i_93857; !truthy(t231372) ? t231372 : Value(less(i_93857, Value((num(n3_93842) - 1.0)), 0)); }); !truthy(t231375) ? t231375 : ({ const Value t231373 = x_93826; ({ const Value t231374[] = {add(ox_93827, Value((num(element(p_93856, 0.0)) * num(k_93829)))), Value((num(y_93828) - ((num(element(p_93856, 1.0)) - 0.012) * num(k_93829))))}; invoke(t231373, NM(165), SITE(146415), t231374, uint32_t(2)); }); }); });
}
// function 139941
Value w16056(const Call& c) { (void)c;     Value h4_93939 = c[0]; 
return h4_93939;
}
// function 143924
Value w16610(const Call& c) { Globals& G = *now_; (void)c;     Value e_95691 = c[0]; 
return Value(({ double t238065 = ({ double t238062 = ({ double t238060 = ({ double t238059 = ({ Value t238056 = ({ const Value t238053 = e_95691; ({ const Value t238054[] = {Value(192.0), Value(232.0), Value(6.0)}; invoke(t238053, NM(395), SITE(152153), t238054, uint32_t(3)); }); }); (num(t238056) * num(({ const Value t238055[] = {get(e_95691, NM(104), SITE(152154)), Value(24.0), Value(28.0)}; call(G.up3_4389, undefined, t238055, uint32_t(3)); }))); }); (t238059 * num(({ const Value t238057 = e_95691; ({ const Value t238058[] = {Value(8.0), Value(20.0)}; invoke(t238057, NM(377), SITE(152155), t238058, uint32_t(2)); }); }))); }); (t238060 * double(less(get(e_95691, NM(102), SITE(152156)), Value(11.5), 0))); }); (t238062 * num(({ const Value t238061[] = {e_95691, TX(155), TX(1985), TX(14043), TX(14044), TX(1906)}; call(G.at12_4391, undefined, t238061, uint32_t(6)); }))); }); (t238065 * num(({ const Value t238063 = e_95691; ({ const Value t238064[] = {Value(45.0)}; invoke(t238063, NM(70), SITE(152157), t238064, uint32_t(1)); }); }))); }));
}
// function 144022
Value w16650(const Call& c) { (void)c;     Value e_95739 = c[0]; 
return Value(({ double t238165 = ({ Value t238162 = ({ const Value t238156 = e_95739; ({ const Value t238157[] = {TX(1854), TX(1799), TX(52), TX(14001)}; invoke(t238156, NM(53), SITE(152197), t238157, uint32_t(4)); }); }); (num(t238162) * ({ double t238161 = ({ double t238159 = ({ double t238158 = (num(get(e_95739, NM(3664), SITE(152198))) * 2.6); (t238158 + (num(get(e_95739, NM(3663), SITE(152199))) * 2.2)); }); (t238159 + (0.25 * num(get(e_95739, NM(263), SITE(152200))))); }); (t238161 + ({ double t238160 = (truthy(get(e_95739, NM(1328), SITE(152201))) ? 0.9 : 0.0); (t238160 * num(get(e_95739, NM(263), SITE(152202)))); })); })); }); (t238165 * num(({ const Value t238163 = e_95739; ({ const Value t238164[] = {Value(60.0), Value(200.0)}; invoke(t238163, NM(395), SITE(152203), t238164, uint32_t(2)); }); }))); }));
}
// function 144045
Value w16673(const Call& c) { (void)c;     Value e_95762 = c[0]; 
return Value((({ double t238345 = ({ double t238342 = ({ Value t238339 = ({ const Value t238337 = e_95762; ({ const Value t238338[] = {TX(1854), TX(14007)}; invoke(t238337, NM(53), SITE(152288), t238338, uint32_t(2)); }); }); (num(t238339) * (equal(get(e_95762, NM(78), SITE(152289)), TX(42)) ? 1.0 : 0.5)); }); (t238342 * num(({ Value t238341 = ({ Value t238340 = get(e_95762, NM(326), SITE(152290)); add(t238340, get(e_95762, NM(3664), SITE(152291))); }); add(t238341, get(e_95762, NM(3663), SITE(152292))); }))); }); (t238345 * num(({ const Value t238343 = e_95762; ({ const Value t238344[] = {Value(255.0), Value(287.0), Value(7.0)}; invoke(t238343, NM(395), SITE(152293), t238344, uint32_t(3)); }); }))); }) * 2.0));
}
// function 144074
Value w16699(const Call& c) { (void)c;     Value e_95788 = c[0]; 
return Value((({ Value t238534 = ({ const Value t238530 = e_95788; ({ const Value t238531[] = {TX(1903)}; invoke(t238530, NM(53), SITE(152396), t238531, uint32_t(1)); }); }); (num(t238534) * num(({ const Value t238532 = e_95788; ({ const Value t238533[] = {Value((-1.0)), Value(5.0)}; invoke(t238532, NM(377), SITE(152397), t238533, uint32_t(2)); }); }))); }) * 1.6));
}
// worth 144355
Value w16811(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95947 = c[0]; 
Value V3_95948 = element(G.VOX_4417, v_95947); Value e_95949 = get(self, NM(216), SITE(153038)); Value m3_95950 = element(V3_95948, 7.0);
if ((!truthy(({ const Value t239483 = element(V3_95948, 0.0); ({ const Value t239484[] = {get(e_95949, NM(78), SITE(153039))}; invoke(t239483, NM(277), SITE(153040), t239484, uint32_t(1)); }); })) || !truthy(lengthOf(({ const Value t239485 = self; ({ const Value t239486[] = {v_95947}; invoke(t239485, NM(2808), SITE(153041), t239486, uint32_t(1)); }); }), SITE(153042))))) {
return Value(0.0);
}
Value w_95951 = ({ const Value t239487 = V3_95948; const Value t239488 = element(t239487, Value(6.0)); ({ const Value t239489[] = {e_95949}; call(t239488, t239487, t239489, uint32_t(1)); }); });
if (!less(w_95951, Value(0.015), 1)) {
return Value(0.0);
}
Value wet7_95952 = ({ const Value t239490[] = {Value((num(get(e_95949, NM(103), SITE(153043))) * 2.2))}; call(G.lim4_4410, undefined, t239490, uint32_t(1)); });
(void)(w_95951 = Value(({ Value t239492 = w_95951; (num(t239492) * (1.0 - (num(wet7_95952) * (1.0 - num(({ const Value t239491 = get(m3_95950, NM(103), SITE(153044)); !t239491.none() ? t239491 : Value(1.0); })))))); })));
if (less(get(e_95949, NM(243), SITE(153045)), Value(0.2), 1)) {
(void)(w_95951 = Value((num(w_95951) * 0.35)));
}
if (truthy(({ const Value t239493 = get(e_95949, NM(3677), SITE(153046)); !truthy(t239493) ? t239493 : Value(equal(get(m3_95950, NM(3687), SITE(153047)), Value(1.0))); }))) {
(void)(w_95951 = Value((num(w_95951) * 0.35)));
}
(void)(w_95951 = Value(({ Value t239496 = w_95951; (num(t239496) * (1.0 - ({ Value t239495 = ({ const Value t239494[] = {Value(((num(get(e_95949, NM(273), SITE(153048))) - 7.0) / 6.0))}; call(G.lim4_4410, undefined, t239494, uint32_t(1)); }); (num(t239495) * (truthy(get(m3_95950, NM(3687), SITE(153049))) ? 0.95 : 0.4)); }))); })));
return Value(Jmax(0.0, num(w_95951)));
}
// call 144426
Value w16824(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_95997 = c[0]; Value t239650 = c[1]; if (t239650.undef()) t239650 = Value(false); Value forced_95998 = t239650; 
Value t_95999 = get(self, NM(122), SITE(153191)); Value m3_96000 = element(get(r_95997, NM(2206), SITE(153192)), 7.0); Value e_96001 = get(self, NM(216), SITE(153193));
if ((!truthy(forced_95998) && less(({ const Value t239651 = self; ({ const Value t239652[] = {get(r_95997, NM(167), SITE(153194))}; invoke(t239651, NM(1889), SITE(153195), t239652, uint32_t(1)); }); }), Value(0.0), 2))) {
{
(void)({ const double t239653 = 0.0; set(r_95997, NM(115), Value(t239653), SITE(153196)); t239653; });
(void)({ const Value t239654 = add(t_95999, Value(20.0)); set(r_95997, NM(494), t239654, SITE(153197)); t239654; });
return undefined;
}
}
if (((((!truthy(forced_95998) && less(t_95999, ({ const Value t239655 = get(self, NM(2103), SITE(153198)); !t239655.none() ? t239655 : Value(0.0); }), 0)) && !truthy(({ const Value t239656 = get(m3_96000, NM(3449), SITE(153199)); !truthy(t239656) ? t239656 : Value(less(get(r_95997, NM(115), SITE(153200)), Value(0.0), 1)); }))) && ({ Value t239657 = get(r_95997, NM(2893), SITE(153201)); !equal(t239657, get(self, NM(2103), SITE(153202))); })) && ({ ({ const Value t239658 = get(self, NM(2103), SITE(153203)); set(r_95997, NM(2893), t239658, SITE(153204)); t239658; }); (less(({ const Value t239659 = self; invoke(t239659, NM(1269), SITE(153205), nullptr, uint32_t(0)); }), Value(0.7), 0)); }))) {
{
(void)({ const Value t239662 = ({ Value t239661 = get(self, NM(2103), SITE(153206)); add(t239661, Value((7.0 * Jpow(num(({ const Value t239660 = self; invoke(t239660, NM(1269), SITE(153207), nullptr, uint32_t(0)); })), 2.0)))); }); set(r_95997, NM(494), t239662, SITE(153208)); t239662; });
return undefined;
}
}
Value L3_96002 = ({ const Value t239665 = ({ const Value t239663 = self; ({ const Value t239664[] = {get(r_95997, NM(167), SITE(153209))}; invoke(t239663, NM(2808), SITE(153210), t239664, uint32_t(1)); }); }); ({ const Value t239666[] = {Value(function(w16825, "", 1, {r_95997}, 2))}; invoke(t239665, NM(52), SITE(153211), t239666, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_96002, SITE(153212)))) {
{
(void)({ const Value t239667 = add(t_95999, Value(99.0)); set(r_95997, NM(494), t239667, SITE(153213)); t239667; });
return undefined;
}
}
Value on13_96003 = ({ const Value t239668 = get(self, NM(112), SITE(153214)); invoke(t239668, NM(3690), SITE(153215), nullptr, uint32_t(0)); }); Value spl_96004 = ({ const Value t239669 = self; ({ const Value t239670[] = {element(get(r_95997, NM(2206), SITE(153216)), 1.0), get(r_95997, NM(7), SITE(153217)), get(r_95997, NM(108), SITE(153218)), get(r_95997, NM(182), SITE(153219))}; invoke(t239669, NM(3691), SITE(153220), t239670, uint32_t(4)); }); });
if (truthy(({ const bool t239678 = !truthy(forced_95998); !t239678 ? Value(t239678) : ({ const Value t239677 = ({ const bool t239674 = ({ Value t239671 = lengthOf(on13_96003, SITE(153221)); less(t239671, Value(((less(get(e_96001, NM(3663), SITE(153222)), Value(0.5), 1) || less(get(e_96001, NM(3664), SITE(153223)), Value(0.5), 1)) ? 4.0 : 3.0)), 1); }); t239674 ? Value(t239674) : ({ const Value t239672 = on13_96003; ({ const Value t239673[] = {Value(function(w16826, "", 1, {r_95997, m3_96000}, 2))}; invoke(t239672, NM(55), SITE(153224), t239673, uint32_t(1)); }); }); }); truthy(t239677) ? t239677 : Value(less(lengthOf(({ const Value t239675 = on13_96003; ({ const Value t239676[] = {Value(function(w16827, "", 1, {spl_96004}, 2))}; invoke(t239675, NM(52), SITE(153225), t239676, uint32_t(1)); }); }), SITE(153226)), Value(1.0), 1)); }); }))) {
{
(void)({ const Value t239681 = ({ Value t239680 = add(t_95999, Value(0.6)); add(t239680, Value((3.0 * num(({ const Value t239679 = self; invoke(t239679, NM(1269), SITE(153227), nullptr, uint32_t(0)); }))))); }); set(r_95997, NM(494), t239681, SITE(153228)); t239681; });
return undefined;
}
}
if (!truthy(forced_95998)) {
{
while (({ Value t239682 = element(get(self, NM(208), SITE(153229)), 0.0); less(t239682, Value((num(t_95999) - 60.0)), 0); })) {
(void)({ const Value t239683 = get(self, NM(208), SITE(153230)); invoke(t239683, NM(242), SITE(153231), nullptr, uint32_t(0)); });
}
if (less(lengthOf(get(self, NM(208), SITE(153232)), SITE(153233)), Value(17.0), 1)) {
{
(void)({ const Value t239686 = ({ Value t239685 = add(t_95999, Value(4.0)); add(t239685, Value((12.0 * num(({ const Value t239684 = self; invoke(t239684, NM(1269), SITE(153234), nullptr, uint32_t(0)); }))))); }); set(r_95997, NM(494), t239686, SITE(153235)); t239686; });
return undefined;
}
}
(void)({ const Value t239687 = get(self, NM(208), SITE(153236)); ({ const Value t239688[] = {t_95999}; invoke(t239687, NM(2), SITE(153237), t239688, uint32_t(1)); }); });
}
}
if (!truthy(get(r_95997, NM(115), SITE(153238)))) {
(void)({ const double t239691 = Jround(num(({ const Value t239689 = self; ({ const Value t239690[] = {element(get(r_95997, NM(2206), SITE(153239)), 3.0)}; invoke(t239689, NM(1377), SITE(153240), t239690, uint32_t(1)); }); }))); set(r_95997, NM(115), Value(t239691), SITE(153241)); t239691; });
}
Value old3_96005 = Value(function(w16828, "old3", 1, {t_95999, self}, 2)); Value P14_96006 = ({ const Value t239694 = ({ const Value t239692 = L3_96002; ({ const Value t239693[] = {Value(function(w16829, "", 1, {old3_96005, self}, 2))}; invoke(t239692, NM(16), SITE(153242), t239693, uint32_t(1)); }); }); ({ const Value t239695[] = {Value(function(w16830, "", 2, {}, 2))}; invoke(t239694, NM(67), SITE(153243), t239695, uint32_t(1)); }); }); Value k_96007 = element(element(P14_96006, 0.0), 1.0); double least_96008 = (truthy(({ const Value t239699 = get(m3_96000, NM(1545), SITE(153248)); truthy(t239699) ? t239699 : get(r_95997, NM(909), SITE(153249)); })) ? (truthy(({ const Value t239698 = get(r_95997, NM(909), SITE(153246)); !truthy(t239698) ? t239698 : Value(less(lengthOf(L3_96002, SITE(153247)), Value(2.0), 1)); })) ? 24.0 : Jmax(8.0, num(add(Value(3.0), ({ const Value t239696 = get(self, NM(112), SITE(153244)); ({ const Value t239697[] = {k_96007}; invoke(t239696, NM(151), SITE(153245), t239697, uint32_t(1)); }); }))))) : 62.0);
if (less(({ const Value t239700[] = {k_96007}; call(old3_96005, undefined, t239700, uint32_t(1)); }), Value(least_96008), 0)) {
{
(void)({ const double t239701 = 0.0; set(r_95997, NM(115), Value(t239701), SITE(153250)); t239701; });
(void)({ const Value t239704 = ({ Value t239703 = add(t_95999, Value((truthy(get(m3_96000, NM(1545), SITE(153251))) ? 6.0 : 24.0))); add(t239703, Value((22.0 * num(({ const Value t239702 = self; invoke(t239702, NM(1269), SITE(153252), nullptr, uint32_t(0)); }))))); }); set(r_95997, NM(494), t239704, SITE(153253)); t239704; });
return undefined;
}
}
(void)({ const Value t239705 = get(self, NM(2876), SITE(153254)); ({ const Value t239706[] = {k_96007, t_95999}; invoke(t239705, NM(179), SITE(153255), t239706, uint32_t(2)); }); });
double rate_96009 = ({ Value t239708 = get(r_95997, NM(169), SITE(153256)); (num(t239708) * (1.0 + (0.006 * ((2.0 * num(({ const Value t239707 = self; invoke(t239707, NM(1269), SITE(153257), nullptr, uint32_t(0)); }))) - 1.0)))); }); double long5_96010 = (num(({ const Value t239709 = get(self, NM(112), SITE(153258)); ({ const Value t239710[] = {k_96007}; invoke(t239709, NM(151), SITE(153259), t239710, uint32_t(1)); }); })) / rate_96009);
(void)({ const Value t239714 = ({ const Value t239711 = get(self, NM(112), SITE(153260)); ({ const Value t239712[] = {made(SHAPE(2291), {k_96007, get(r_95997, NM(167), SITE(153261)), get(r_95997, NM(7), SITE(153262)), get(r_95997, NM(108), SITE(153263)), get(r_95997, NM(182), SITE(153264)), get(r_95997, NM(2648), SITE(153265)), Value((num(spl_96004) - (2.5 * num(({ const Value t239713 = self; invoke(t239713, NM(1269), SITE(153266), nullptr, uint32_t(0)); }))))), Value(rate_96009), r_95997, Value((truthy(get(m3_96000, NM(3449), SITE(153267))) ? 0.45 : 0.0))})}; invoke(t239711, NM(890), SITE(153268), t239712, uint32_t(1)); }); }); set(r_95997, NM(1357), t239714, SITE(153269)); t239714; });
(void)({ Value t239716; t239716 = ({ const Value t239717 = self; const Value t239718 = get(t239717, NM(1913), SITE(153270)); if (t239718.none()) goto L239715; ({ const Value t239719[] = {made(SHAPE(2292), {t_95999, k_96007, get(r_95997, NM(167), SITE(153271)), spl_96004, Value(({ Value t239720 = get(r_95997, NM(7), SITE(153272)); (num(t239720) - num(get(self, NM(1755), SITE(153273)))); })), get(r_95997, NM(108), SITE(153274)), Value(long5_96010), get(e_96001, NM(1830), SITE(153275))})}; call(t239718, t239717, t239719, uint32_t(1)); }); }); L239715: t239716; });
({ const Value t239721 = r_95997; const Value t239723 = get(t239721, NM(115), SITE(153276)); const double t239724 = (num(t239723) - 1.0); set(t239721, NM(115), Value(t239724), SITE(153277)); t239724; });
(void)({ const Value t239730 = ({ Value t239729 = add(t_95999, Value(long5_96010)); add(t239729, Value(({ Value t239728 = ({ const Value t239725 = self; ({ const Value t239726[] = {(less(get(r_95997, NM(115), SITE(153280)), Value(0.0), 1) ? element(get(r_95997, NM(2206), SITE(153278)), 4.0) : element(get(r_95997, NM(2206), SITE(153279)), 5.0))}; invoke(t239725, NM(1377), SITE(153281), t239726, uint32_t(1)); }); }); (num(t239728) * (less(get(r_95997, NM(115), SITE(153284)), Value(0.0), 1) ? 1.0 : ({ double t239727 = (less(get(e_96001, NM(326), SITE(153282)), Value(0.5), 1) ? 1.4 : 1.35); (t239727 * (1.0 + (1.2 * num(get(e_96001, NM(540), SITE(153283)))))); }))); }))); }); set(r_95997, NM(494), t239730, SITE(153285)); t239730; });
if (truthy(({ const Value t239732 = ({ const bool t239731 = less(get(r_95997, NM(115), SITE(153286)), Value(0.0), 2); !t239731 ? Value(t239731) : get(m3_96000, NM(940), SITE(153287)); }); !truthy(t239732) ? t239732 : Value((std::fabs(num(get(r_95997, NM(2648), SITE(153288)))) > 5.0)); }))) {
(void)({ const double t239734 = ({ Value t239733 = get(r_95997, NM(871), SITE(153289)); Jmin(num(t239733), num(add(t_95999, Value(long5_96010)))); }); set(r_95997, NM(871), Value(t239734), SITE(153290)); t239734; });
}
Value chat2_96011 = ({ const Value t239736 = get(self, NM(3671), SITE(153291)); const Value t239737 = get(r_95997, NM(167), SITE(153292)); Value t239735 = element(t239736, t239737); if (!truthy(t239735)) { t239735 = made(SHAPE(1205), {Value(0.0), Value((-99.0))}); put(t239736, t239737, t239735); } t239735; });
if (((num(t_95999) - num(get(chat2_96011, NM(122), SITE(153293)))) > 50.0)) {
(void)({ const double t239738 = 0.0; set(chat2_96011, NM(115), Value(t239738), SITE(153294)); t239738; });
}
({ const Value t239739 = chat2_96011; const Value t239741 = get(t239739, NM(115), SITE(153295)); const double t239742 = (num(t239741) + 1.0); set(t239739, NM(115), Value(t239742), SITE(153296)); t239742; });
(void)({ const Value t239743 = t_95999; set(chat2_96011, NM(122), t239743, SITE(153297)); t239743; });
if (truthy(({ const Value t239748 = get(m3_96000, NM(3688), SITE(153298)); !truthy(t239748) ? t239748 : Value(({ Value t239747 = ({ const Value t239744 = self; invoke(t239744, NM(1269), SITE(153299), nullptr, uint32_t(0)); }); less(t239747, Value(({ Value t239746 = get(m3_96000, NM(3688), SITE(153300)); (num(t239746) * std::exp(({ double t239745 = (-(num(get(chat2_96011, NM(115), SITE(153301))) - 1.0)); (t239745 / (truthy(get(m3_96000, NM(909), SITE(153302))) ? 4.0 : 7.0)); }))); })), 0); })); }))) {
{
Value o_96019 = ({ const Value t239749 = get(self, NM(790), SITE(153303)); ({ const Value t239750[] = {Value(function(w16831, "", 1, {r_95997, t_95999, Value(long5_96010)}, 2))}; invoke(t239749, NM(52), SITE(153304), t239750, uint32_t(1)); }); });
if (truthy(lengthOf(o_96019, SITE(153305)))) {
{
Value q2_96021 = element(o_96019, double(i32(({ Value t239752 = ({ const Value t239751 = self; invoke(t239751, NM(1269), SITE(153306), nullptr, uint32_t(0)); }); (num(t239752) * num(lengthOf(o_96019, SITE(153307)))); })) | i32(0.0)));
(void)({ const double t239754 = (1.0 + double(i32((2.0 * num(({ const Value t239753 = self; invoke(t239753, NM(1269), SITE(153308), nullptr, uint32_t(0)); })))) | i32(0.0))); set(q2_96021, NM(115), Value(t239754), SITE(153309)); t239754; });
(void)({ const Value t239760 = ({ Value t239759 = ({ Value t239757 = add(add(t_95999, Value((long5_96010 * (truthy(get(m3_96000, NM(909), SITE(153311))) ? (0.5 + (0.6 * num(({ const Value t239755 = self; invoke(t239755, NM(1269), SITE(153310), nullptr, uint32_t(0)); })))) : 1.0)))), Value(0.4)); add(t239757, Value((2.6 * num(({ const Value t239756 = self; invoke(t239756, NM(1269), SITE(153312), nullptr, uint32_t(0)); }))))); }); add(t239759, Value((std::fabs(({ Value t239758 = get(q2_96021, NM(7), SITE(153313)); (num(t239758) - num(get(r_95997, NM(7), SITE(153314)))); })) / 343.0))); }); set(q2_96021, NM(494), t239760, SITE(153315)); t239760; });
}
} else {
if (truthy(({ const Value t239765 = ({ const Value t239763 = get(m3_96000, NM(909), SITE(153316)); !truthy(t239763) ? t239763 : Value(less(lengthOf(({ const Value t239761 = get(self, NM(790), SITE(153317)); ({ const Value t239762[] = {Value(function(w16832, "", 1, {r_95997}, 2))}; invoke(t239761, NM(52), SITE(153318), t239762, uint32_t(1)); }); }), SITE(153319)), Value(2.0), 0)); }); !truthy(t239765) ? t239765 : Value(less(({ const Value t239764 = self; invoke(t239764, NM(1269), SITE(153320), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
(void)({ const Value t239766 = self; ({ const Value t239767[] = {get(r_95997, NM(167), SITE(153321)), Value(((long5_96010 + 1.0) + (3.0 * num(({ const Value t239768 = self; invoke(t239768, NM(1269), SITE(153322), nullptr, uint32_t(0)); })))))}; invoke(t239766, NM(17), SITE(153323), t239767, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// function 145248
Value w16914(const Call& c) { (void)c;   const Value H6_96361 = c.fn->held_()[0];  Value k2_96374 = c[0]; 
return element(element(H6_96361, k2_96374), 0.0);
}
// function 145288
Value w16923(const Call& c) { (void)c;   const Value g_96391 = c.fn->held_()[0]; const Value s2_96390 = c.fn->held_()[1];   
{ try {
(void)({ const Value t241113 = g_96391; invoke(t241113, NM(3562), SITE(154584), nullptr, uint32_t(0)); });
(void)({ const Value t241114 = s2_96390; invoke(t241114, NM(3562), SITE(154585), nullptr, uint32_t(0)); });
}
 catch (Thrown& t241112) { (void)t241112; 
} }
return undefined;
}
// function 145403
Value w16941(const Call& c) { (void)c;   const Value c2_96435 = c.fn->held_()[0]; const Value b_96436 = c.fn->held_()[1];  Value ok2_96437 = c[0]; Value no_96438 = c[1]; 
Value p_96439 = ({ const Value t241273 = c2_96435; ({ const Value t241274[] = {({ const Value t241275 = b_96436; ({ const Value t241276[] = {Value(0.0)}; invoke(t241275, NM(211), SITE(154749), t241276, uint32_t(1)); }); }), ok2_96437, no_96438}; invoke(t241273, NM(3646), SITE(154750), t241274, uint32_t(3)); }); });
(void)({ Value t241278; t241278 = ({ const Value t241279 = p_96439; if (t241279.none()) goto L241277; const Value t241280 = get(t241279, NM(1219), SITE(154751)); if (t241280.none()) goto L241277; ({ const Value t241281[] = {ok2_96437, no_96438}; call(t241280, t241279, t241281, uint32_t(2)); }); }); L241277: t241278; });
return undefined;
}
// step 146036
Value w17000(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_96722 = c[0]; 
if (!equal(on13_96722, Value(!!truthy(get(self, NM(101), SITE(155649)))))) {
{
(void)({ const Value t242196 = on13_96722; set(self, NM(101), t242196, SITE(155650)); t242196; });
(void)({ const Value t242197 = self; ({ const Value t242198[] = {Value((truthy(on13_96722) ? 0.5 : 0.12))}; invoke(t242197, NM(363), SITE(155651), t242198, uint32_t(1)); }); });
(void)({ const Value t242200 = ({ const Value t242199 = self; invoke(t242199, NM(1999), SITE(155652), nullptr, uint32_t(0)); }); set(self, NM(12), t242200, SITE(155653)); t242200; });
}
}
Value ok2_96723 = ({ const Value t242202 = ({ const Value t242201 = get(get(self, NM(182), SITE(155654)), NM(1992), SITE(155655)); !truthy(t242201) ? t242201 : Value(equal(get(get(get(self, NM(182), SITE(155656)), NM(1992), SITE(155657)), NM(520), SITE(155658)), TX(13999))); }); !truthy(t242202) ? t242202 : Value(less(get(self, NM(422), SITE(155659)), Value(0.0), 1)); });
if (truthy(({ const Value t242206 = get(self, NM(939), SITE(155660)); !truthy(t242206) ? t242206 : Value(((!truthy(ok2_96723) || ({ Value t242203 = get(get(self, NM(939), SITE(155661)), NM(1992), SITE(155662)); !equal(t242203, get(get(self, NM(182), SITE(155663)), NM(1992), SITE(155664))); })) || (!truthy(on13_96722) && (({ Value t242205 = ({ const Value t242204 = self; invoke(t242204, NM(1999), SITE(155665), nullptr, uint32_t(0)); }); (num(t242205) - num(get(self, NM(12), SITE(155666)))); }) > 6.0)))); }))) {
return ({ const Value t242207 = self; invoke(t242207, NM(944), SITE(155667), nullptr, uint32_t(0)); });
}
if (((!truthy(on13_96722) || !truthy(ok2_96723)) || ({ Value t242209 = ({ const Value t242208 = self; invoke(t242208, NM(1999), SITE(155668), nullptr, uint32_t(0)); }); less(t242209, get(self, NM(1559), SITE(155669)), 0); }))) {
{
if (truthy(on13_96722)) {
return undefined;
}
(void)({ const double t242213 = ({ Value t242212 = ({ const Value t242210 = get(self, NM(12), SITE(155670)); !t242210.none() ? t242210 : Value(0.0); }); Jmin(num(t242212), num(({ const Value t242211 = self; invoke(t242211, NM(1999), SITE(155671), nullptr, uint32_t(0)); }))); }); set(self, NM(12), Value(t242213), SITE(155672)); t242213; });
return undefined;
}
}
(void)({ const Value t242215 = ({ const Value t242214 = self; invoke(t242214, NM(1999), SITE(155673), nullptr, uint32_t(0)); }); set(self, NM(12), t242215, SITE(155674)); t242215; });
if (!truthy(get(self, NM(74), SITE(155675)))) {
{
(void)({ const Value t242216 = self; invoke(t242216, NM(570), SITE(155676), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_96724 = ({ const Value t242217 = self; invoke(t242217, NM(490), SITE(155677), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(939), SITE(155684))) ? ({ Value t242218 = get(a2_96724, NM(53), SITE(155678)); less(t242218, Value((num(get(get(a2_96724, NM(554), SITE(155679)), NM(77), SITE(155680))) - 3.0)), 0); }) : ({ Value t242219 = get(a2_96724, NM(554), SITE(155681)); !equal(t242219, get(get(self, NM(939), SITE(155682)), NM(554), SITE(155683))); }))) {
(void)({ const Value t242220 = self; ({ const Value t242221[] = {get(a2_96724, NM(554), SITE(155685))}; invoke(t242220, NM(890), SITE(155686), t242221, uint32_t(1)); }); });
}
return undefined;
}
// load 146286
static Sleeper g17033(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
(void)({ const bool t242526 = true; set(self, NM(2337), Value(t242526), SITE(155969)); t242526; });
(void)({ const bool t242527 = false; set(self, NM(1879), Value(t242527), SITE(155970)); t242527; });
(void)({ const Value t242528 = Value(object()); set(self, NM(270), t242528, SITE(155971)); t242528; });
Value turn5_96826 = ({ const Value t242530 = add(({ const Value t242529 = get(self, NM(363), SITE(155972)); truthy(t242529) ? t242529 : Value(0.0); }), Value(1.0)); set(self, NM(363), t242530, SITE(155973)); t242530; }); Value on13_96827 = Value(function(w17034, "on13", 0, {turn5_96826, self}, 2));
Box* first3_96829 = box(Value(true));
Value more7_96830 = Value(array());
Value take3_96831 = Value(function(w17036, "take3", 4, {on13_96827, Value(reinterpret_cast<uint64_t>(first3_96829), 0), self}, 2));
Value open11_96832 = Value(function(w17038, "open11", 2, {take3_96831, on13_96827, more7_96830, self}, 2));
(void)({ const Value t242531 = Value(function(w17043, "", 0, {on13_96827, take3_96831, self}, 2)); set(self, NM(147), t242531, SITE(155974)); t242531; });
if (truthy(({ Value t242533; t242533 = ({ const Value t242534 = get(self, NM(633), SITE(155975)); if (t242534.none()) goto L242532; get(t242534, NM(94), SITE(155976)); }); L242532: t242533; }))) {
{
(void)({ const Value t242535 = Value(object()); set(self, NM(167), t242535, SITE(155977)); t242535; });
(void)({ const bool t242536 = true; set(self, NM(1879), Value(t242536), SITE(155978)); t242536; });
{
Value L3_96880 = get(self, NM(1645), SITE(155979));
(void)({ const Value t242537 = null; set(self, NM(1645), t242537, SITE(155980)); t242537; });
if (truthy(({ const Value t242540 = L3_96880; !truthy(t242540) ? t242540 : Value((({ Value t242539 = ({ const Value t242538 = global(NM(1028), SITE(155981)); invoke(t242538, NM(939), SITE(155982), nullptr, uint32_t(0)); }); (num(t242539) - num(element(L3_96880, 0.0))); }) < 3000.0)); }))) {
(void)({ const Value t242541[] = {Value(function(w17047, "", 0, {L3_96880, self}, 2)), Value(600.0)}; call(global(NM(1030), SITE(155983)), undefined, t242541, uint32_t(2)); });
}
}
(void)(co_await Wait{({ const Value t242543 = ({ const Value t242542 = self; invoke(t242542, NM(147), SITE(155984), nullptr, uint32_t(0)); }); ({ const Value t242544[] = {Value(function(w17048, "", 1, {}, 2))}; invoke(t242543, NM(2596), SITE(155985), t242544, uint32_t(1)); }); })});
co_return undefined;
}
}
{ bool t242547 = false; Value t242546; try {
(void)(co_await Wait{({ const Value t242548 = self; invoke(t242548, NM(92), SITE(155986), nullptr, uint32_t(0)); })});
if (!truthy(call(on13_96827, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
for (Walk t242549(({ const Value t242550 = self; invoke(t242550, NM(387), SITE(155987), nullptr, uint32_t(0)); })); t242549.next();) { Value n3_96884 = t242549.now();
if (truthy(call(on13_96827, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t242552 = ({ const Value t242551[] = {n3_96884, n3_96884}; call(open11_96832, undefined, t242551, uint32_t(2)); }); ({ const Value t242553[] = {Value(function(w17049, "", 1, {n3_96884}, 2))}; invoke(t242552, NM(2596), SITE(155988), t242553, uint32_t(1)); }); })});
}
}
if (truthy(({ const Value t242554 = first3_96829->v; !truthy(t242554) ? t242554 : call(on13_96827, undefined, nullptr, uint32_t(0)); }))) {
(void)(co_await Wait{({ const Value t242555[] = {element(({ const Value t242556 = self; invoke(t242556, NM(387), SITE(155989), nullptr, uint32_t(0)); }), 0.0), TX(14128)}; call(open11_96832, undefined, t242555, uint32_t(2)); })});
}
if (truthy(({ const bool t242557 = !truthy(call(on13_96827, undefined, nullptr, uint32_t(0))); t242557 ? Value(t242557) : first3_96829->v; }))) {
co_return undefined;
}
(void)({ const bool t242558 = true; set(self, NM(1879), Value(t242558), SITE(155990)); t242558; });
(void)(co_await Wait{({ const Value t242560 = ({ const Value t242559 = self; invoke(t242559, NM(147), SITE(155991), nullptr, uint32_t(0)); }); ({ const Value t242561[] = {Value(function(w17050, "", 1, {}, 2))}; invoke(t242560, NM(2596), SITE(155992), t242561, uint32_t(1)); }); })});
Value lim9_96882 = add(({ Value t242562 = G.LIMIT_4456; element(t242562, get(get(self, NM(179), SITE(155993)), NM(1041), SITE(155994))); }), Value(0.001)); Value news_96883 = Value(function(w17051, "news", 1, {lim9_96882, self}, 2));
for (Walk t242563(({ const Value t242564 = self; invoke(t242564, NM(387), SITE(155995), nullptr, uint32_t(0)); })); t242563.next();) { Value w_96893 = t242563.now();
{
Value l_96894 = ({ const Value t242573 = ({ const Value t242571 = ({ const Value t242569 = ({ const Value t242567 = ({ const Value t242565 = more7_96830; ({ const Value t242566[] = {Value(function(w17053, "", 1, {w_96893}, 2))}; invoke(t242565, NM(52), SITE(155996), t242566, uint32_t(1)); }); }); ({ const Value t242568[] = {Value(function(w17054, "", 1, {news_96883}, 2))}; invoke(t242567, NM(16), SITE(155997), t242568, uint32_t(1)); }); }); ({ const Value t242570[] = {Value(function(w17055, "", 1, {}, 2))}; invoke(t242569, NM(52), SITE(155998), t242570, uint32_t(1)); }); }); ({ const Value t242572[] = {Value(function(w17056, "", 1, {self}, 2))}; invoke(t242571, NM(16), SITE(155999), t242572, uint32_t(1)); }); }); ({ const Value t242574[] = {Value(function(w17057, "", 2, {}, 2))}; invoke(t242573, NM(67), SITE(156000), t242574, uint32_t(1)); }); });
double left_96895 = ({ double t242576 = G.HOLD2_4459; (t242576 / num(lengthOf(({ const Value t242575 = self; invoke(t242575, NM(387), SITE(156001), nullptr, uint32_t(0)); }), SITE(156002)))); }); Value one8_96896 = Value(0.0);
for (Walk t242577(l_96894); t242577.next();) { const Value t242578 = listOf(t242577.now()); Value q2_96904 = element(t242578, 0.0);
{
if (!truthy(call(on13_96827, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
if (truthy(({ const Value t242579 = element(q2_96904, 4.0); !truthy(t242579) ? t242579 : one8_96896; }))) {
continue;
}
Value sec7_96905 = ({ const Value t242580 = element(q2_96904, 2.0); ({ const Value t242581[] = {Value(function(w17058, "", 2, {}, 2)), Value(0.0)}; invoke(t242580, NM(498), SITE(156003), t242581, uint32_t(2)); }); });
if (less(sec7_96905, Value(left_96895), 1)) {
continue;
}
(void)(left_96895 = (left_96895 - num(sec7_96905)));
(void)({ Value t242582 = one8_96896; if (!truthy(t242582)) { t242582 = element(q2_96904, 4.0); one8_96896 = t242582; } t242582; });
(void)(co_await Wait{({ Arr* t242583 = array(1); spread(t242583, ({ const Value t242584 = q2_96904; ({ const Value t242585[] = {Value(0.0), Value(4.0)}; invoke(t242584, NM(211), SITE(156004), t242585, uint32_t(2)); }); })); const Value t242583r = call(take3_96831, undefined, t242583->a, uint32_t(t242583->n)); keep(t242583); t242583r; })});
}
}
}
}
}
 catch (Thrown& t242545) { t242547 = true; t242546 = t242545.v; } if (t242547) { Value e_96908 = t242546;
(void)({ const Value t242586 = global(NM(2281), SITE(156005)); ({ const Value t242587[] = {TX(14129), e_96908}; invoke(t242586, NM(36), SITE(156006), t242587, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w17033(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17033(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 146531
Value w17109(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_97031 = c[0]; 
return ({ const Value t243136 = self; ({ const Value t243137[] = {k_97031}; invoke(t243136, NM(57), SITE(156392), t243137, uint32_t(1)); }); });
}
// function 146887
Value w17149(const Call& c) { (void)c;   const Value n3_97171 = c.fn->held_()[0];  Value m3_97172 = c[0]; Value kw_97173 = c[1]; Value i_97174 = c[2]; 
Value v_97175 = (truthy(n3_97171) ? Value(({ double t243526 = ((num(kw_97173) * 30000.0) / M_PI); (t243526 / (num(i_97174) * 100.0)); })) : kw_97173);
return ((less(i_97174, Value(3.0), 1) && less(v_97175, element(m3_97172, 1.0), 1)) ? listed({Value((num(i_97174) * 100.0)), v_97175}) : m3_97172);
}
// function 147144
Value w17157(const Call& c) { (void)c;   const Value X_97196 = c.fn->held_()[0];  Value a2_97278 = c[0]; 
return ({ const Value t243902[] = {get(a2_97278, NM(7), SITE(157072))}; call(X_97196, undefined, t243902, uint32_t(1)); });
}
// tube7 147402
Value f17176(Value way3_97419, double r4_97420, Value x_97403, Value k_97405) { Globals& G = *now_; 
(void)({ const Value t244269 = TX(82); set(x_97403, NM(157), t244269, SITE(157379)); t244269; });
(void)({ const Value t244270 = TX(82); set(x_97403, NM(156), t244270, SITE(157380)); t244270; });
for (Walk t244271(listed({listed({G.INK7_4469, Value(r4_97420)}), listed({TX(14180), Value((r4_97420 - 1.8))}), listed({TX(14181), Value((r4_97420 * 0.3))})})); t244271.next();) { const Value t244272 = listOf(t244271.now()); Value c2_97421 = element(t244272, 0.0); Value l_97422 = element(t244272, 1.0);
{
(void)({ const Value t244273 = c2_97421; set(x_97403, NM(158), t244273, SITE(157381)); t244273; });
(void)({ const Value t244274 = l_97422; set(x_97403, NM(162), t244274, SITE(157382)); t244274; });
(void)call(way3_97419, undefined, nullptr, uint32_t(0));
(void)({ const Value t244275 = x_97403; invoke(t244275, NM(163), SITE(157383), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t244276 = TX(666); set(x_97403, NM(157), t244276, SITE(157384)); t244276; });
(void)({ const Value t244277 = TX(14182); set(x_97403, NM(158), t244277, SITE(157385)); t244277; });
(void)({ const double t244278 = (r4_97420 - 2.0); set(x_97403, NM(162), Value(t244278), SITE(157386)); t244278; });
(void)({ const Value t244279 = x_97403; ({ const Value t244280[] = {listed({Value(1.0), Value(Jmax(2.4, (0.06 * num(k_97405))))})}; invoke(t244279, NM(1124), SITE(157387), t244280, uint32_t(1)); }); });
(void)call(way3_97419, undefined, nullptr, uint32_t(0));
(void)({ const Value t244281 = x_97403; invoke(t244281, NM(163), SITE(157388), nullptr, uint32_t(0)); });
(void)({ const Value t244282 = x_97403; ({ const Value t244283[] = {Value(array())}; invoke(t244282, NM(1124), SITE(157389), t244283, uint32_t(1)); }); });
return undefined;
}
// function 147913
Value w17210(const Call& c) { (void)c;     Value __97589 = c[0]; Value a2_97590 = c[1]; Value b_97591 = c[2]; Value c2_97592 = c[3]; 
return add(TX(1341), ({ const Value t244949 = ({ const Value t244947 = listed({a2_97590, b_97591, c2_97592}); ({ const Value t244948[] = {Value(function(w17211, "", 1, {}, 2))}; invoke(t244947, NM(16), SITE(157930), t244948, uint32_t(1)); }); }); ({ const Value t244950[] = {TX(2)}; invoke(t244949, NM(17), SITE(157931), t244950, uint32_t(1)); }); }));
}
// function 148192
Value w17255(const Call& c) { Globals& G = *now_; (void)c;   const Value X_97756 = c.fn->held_()[0]; const Value y_97744 = c.fn->held_()[1]; const double m3_97755 = num(c.fn->held_()[2]); const Value c2_97747 = c.fn->held_()[3]; const Value box10_97748 = c.fn->held_()[4]; const Value s2_97752 = c.fn->held_()[5];  const Value t245533 = listOf(c[0]); Value u_97837 = element(t245533, 0.0); Value v_97838 = element(t245533, 1.0); Value i_97839 = c[1]; 
Value a2_97840 = f17244(({ Value t245535 = ({ Value t245534 = get(G.TOWER3_3327, NM(83), SITE(158438)); add(t245534, get(G.TOWER3_3327, NM(101), SITE(158439))); }); add(t245535, Value((num(u_97837) * num(get(G.TOWER3_3327, NM(126), SITE(158440)))))); }), box10_97748, s2_97752, m3_97755); double b_97841 = (num(y_97744) - (num(({ Value t245536 = get(G.TOWER3_3327, NM(8), SITE(158441)); add(t245536, Value((num(v_97838) * num(get(G.TOWER3_3327, NM(126), SITE(158442)))))); })) * m3_97755));
if (truthy(i_97839)) { (void)({ const Value t245537 = c2_97747; ({ const Value t245538[] = {a2_97840, Value(b_97841)}; invoke(t245537, NM(165), SITE(158443), t245538, uint32_t(2)); }); });
 } else { (void)({ const Value t245539 = c2_97747; ({ const Value t245540[] = {a2_97840, Value(b_97841)}; invoke(t245539, NM(166), SITE(158444), t245540, uint32_t(2)); }); });
 }
return undefined;
}
// step 148943
Value w17342(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t246562 = c[0]; needObject(t246562); Value v_98332 = get(t246562, NM(167), SITE(159374)); Value dt_98333 = get(t246562, NM(2413), SITE(159375)); Value dock_98334 = get(t246562, NM(883), SITE(159376)); Value t246563 = get(t246562, NM(1866), SITE(159377)); if (t246563.undef()) t246563 = Value(0.0); Value gas_98335 = t246563; Value t246564 = get(t246562, NM(82), SITE(159378)); if (t246564.undef()) t246564 = Value(0.0); Value box10_98336 = t246564; Value t246565 = get(t246562, NM(35), SITE(159379)); if (t246565.undef()) t246565 = Value(1.0); Value gear_98337 = t246565; Value t246566 = get(t246562, NM(0), SITE(159380)); if (t246566.undef()) t246566 = Value(2000.0); Value rpm_98338 = t246566; Value t246567 = get(t246562, NM(1864), SITE(159381)); if (t246567.undef()) t246567 = Value(800.0); Value idle5_98339 = t246567; Value t246568 = get(t246562, NM(1845), SITE(159382)); if (t246568.undef()) t246568 = Value(6000.0); Value redline_98340 = t246568; Value t246569 = get(t246562, NM(2387), SITE(159383)); if (t246569.undef()) t246569 = Value(0.0); Value shifting_98341 = t246569; Value t246570 = get(t246562, NM(1691), SITE(159384)); if (t246570.undef()) t246570 = Value(false); Value stall3_98342 = t246570; Value t246571 = get(t246562, NM(2381), SITE(159385)); if (t246571.undef()) t246571 = Value(0.0); Value cruise_98343 = t246571; Value t246572 = get(t246562, NM(188), SITE(159386)); if (t246572.undef()) t246572 = Value(0.0); Value foot8_98344 = t246572; Value t246573 = get(t246562, NM(94), SITE(159387)); if (t246573.undef()) t246573 = Value(false); Value own8_98345 = t246573; Value t246574 = get(t246562, NM(926), SITE(159388)); if (t246574.undef()) t246574 = null; Value lead_98346 = t246574; 
Value i_98347 = ({ Value t246576; t246576 = ({ const Value t246577 = get(dock_98334, NM(441), SITE(159389)); if (t246577.none()) goto L246575; get(t246577, NM(522), SITE(159390)); }); L246575: t246576; }); Value going2_98348 = ({ const Value t246578 = get(dock_98334, NM(363), SITE(159391)); truthy(t246578) ? t246578 : get(dock_98334, NM(431), SITE(159392)); });
if ((!truthy(going2_98348) || !truthy(i_98347))) {
{
Value v0_98358 = (truthy(({ const Value t246579 = get(self, NM(101), SITE(159394)); !truthy(t246579) ? t246579 : Value(!truthy(get(self, NM(3790), SITE(159395)))); })) ? get(self, NM(1642), SITE(159393)) : Value(0.0));
if (truthy(({ const Value t246581 = ({ const Value t246580 = get(self, NM(101), SITE(159396)); truthy(t246580) ? t246580 : get(self, NM(1735), SITE(159397)); }); truthy(t246581) ? t246581 : get(self, NM(3789), SITE(159398)); }))) {
(void)({ const Value t246582 = self; invoke(t246582, NM(178), SITE(159399), nullptr, uint32_t(0)); });
}
return (((less(v0_98358, Value(0.0), 1) && less(gas_98335, Value(0.05), 0)) && less(foot8_98344, Value(0.05), 0)) ? made(SHAPE(2401), {Value(0.0), Value(0.0), Value(false), listed({TX(4737)}), v0_98358}) : null);
}
}
if (!equal(get(self, NM(3789), SITE(159400)), i_98347)) {
{
(void)({ const Value t246583 = self; invoke(t246583, NM(178), SITE(159401), nullptr, uint32_t(0)); });
(void)({ const Value t246584 = i_98347; set(self, NM(3789), t246584, SITE(159402)); t246584; });
}
}
Value act5_98349 = Value(array());
if (less(dt_98333, Value(0.0), 1)) {
{
(void)({ const Value t246585 = self; const Value t246587 = get(t246585, NM(122), SITE(159403)); const Value t246588 = add(t246587, dt_98333); set(t246585, NM(122), t246588, SITE(159404)); t246588; });
(void)({ const Value t246589 = self; const Value t246591 = get(t246589, NM(856), SITE(159405)); const Value t246592 = add(t246591, dt_98333); set(t246589, NM(856), t246592, SITE(159406)); t246592; });
if (looseEqual(get(self, NM(1200), SITE(159407)), null)) {
{
(void)({ const Value t246593 = v_98332; set(self, NM(1200), t246593, SITE(159408)); t246593; });
(void)({ const double t246594 = 0.0; set(self, NM(856), Value(t246594), SITE(159409)); t246594; });
}
} else {
if (less(get(self, NM(856), SITE(159410)), Value(0.25), 1)) {
{
(void)({ const Value t246595 = self; const Value t246597 = get(t246595, NM(2437), SITE(159411)); const Value t246598 = add(t246597, Value((({ Value t246601 = ({ const Value t246599[] = {Value(({ double t246600 = (num(get(self, NM(1200), SITE(159412))) - num(v_98332)); (t246600 / num(get(self, NM(856), SITE(159413)))); })), Value((-12.0)), Value(12.0)}; call(G.clamp24_4511, undefined, t246599, uint32_t(3)); }); (num(t246601) - num(get(self, NM(2437), SITE(159414)))); }) * 0.6))); set(t246595, NM(2437), t246598, SITE(159415)); t246598; });
(void)({ const Value t246602 = v_98332; set(self, NM(1200), t246602, SITE(159416)); t246602; });
(void)({ const double t246603 = 0.0; set(self, NM(856), Value(t246603), SITE(159417)); t246603; });
if (truthy(shifting_98341)) {
{
}
} else {
if (less(v_98332, Value(5.0), 0)) {
{
if (truthy(({ const Value t246607 = ({ const bool t246604 = (less(v_98332, Value(0.4), 1) && less(get(self, NM(96), SITE(159418)), Value(0.003), 1)); !t246604 ? Value(t246604) : get(self, NM(2273), SITE(159419)); }); !truthy(t246607) ? t246607 : Value(({ Value t246606 = get(self, NM(2437), SITE(159420)); less(t246606, Value((num(({ const Value t246605 = get(self, NM(2314), SITE(159421)); truthy(t246605) ? t246605 : Value(0.0); })) - 1.0)), 0); })); }))) {
(void)({ const double t246609 = Jmin(0.6, ({ Value t246608 = get(self, NM(135), SITE(159422)); (num(t246608) * (less(get(self, NM(96), SITE(159423)), Value(0.25), 1) ? 1.12 : 1.25)); })); set(self, NM(135), Value(t246609), SITE(159424)); t246609; });
}
}
} else {
if ((less(get(self, NM(96), SITE(159425)), Value(0.008), 0) && less(get(self, NM(236), SITE(159426)), Value(0.02), 0))) {
{
(void)({ const Value t246610 = self; const Value t246612 = get(t246610, NM(3788), SITE(159427)); const Value t246613 = add(t246612, Value((({ Value t246615 = ({ const Value t246614[] = {get(self, NM(2437), SITE(159428)), Value(0.0), Value(9.0)}; call(G.clamp24_4511, undefined, t246614, uint32_t(3)); }); (num(t246615) - num(get(self, NM(3788), SITE(159429)))); }) * 0.5))); set(t246610, NM(3788), t246613, SITE(159430)); t246613; });
(void)({ const Value t246616 = v_98332; set(self, NM(3791), t246616, SITE(159431)); t246616; });
}
} else {
if ((less(get(self, NM(96), SITE(159432)), Value(0.015), 1) && ({ Value t246619 = get(self, NM(2437), SITE(159433)); less(t246619, add(({ const Value t246617 = self; ({ const Value t246618[] = {v_98332}; invoke(t246617, NM(490), SITE(159434), t246618, uint32_t(1)); }); }), Value(0.3)), 1); }))) {
(void)({ const Value t246620 = self; const Value t246622 = get(t246620, NM(135), SITE(159435)); const Value t246623 = add(t246622, Value((({ Value t246629 = ({ const Value t246624[] = {Value(({ Value t246628 = get(self, NM(96), SITE(159436)); (num(t246628) / ({ Value t246627 = get(self, NM(2437), SITE(159437)); (num(t246627) - num(({ const Value t246625 = self; ({ const Value t246626[] = {v_98332}; invoke(t246625, NM(490), SITE(159438), t246626, uint32_t(1)); }); }))); })); })), Value(0.012), Value(0.16)}; call(G.clamp24_4511, undefined, t246624, uint32_t(3)); }); (num(t246629) - num(get(self, NM(135), SITE(159439)))); }) * 0.25))); set(t246620, NM(135), t246623, SITE(159440)); t246623; });
} else {
if (less(get(self, NM(96), SITE(159441)), Value(0.03), 1)) {
(void)({ const double t246634 = ({ double t246633 = (truthy(({ const Value t246632 = get(self, NM(2273), SITE(159443)); !truthy(t246632) ? t246632 : Value(({ Value t246631 = get(self, NM(2437), SITE(159444)); less(t246631, Value((num(({ const Value t246630 = get(self, NM(2314), SITE(159445)); truthy(t246630) ? t246630 : Value(0.0); })) - 0.5)), 0); })); })) ? 0.5 : Jmax(0.16, num(get(self, NM(135), SITE(159442))))); Jmin(t246633, (num(get(self, NM(135), SITE(159446))) * 1.15)); }); set(self, NM(135), Value(t246634), SITE(159447)); t246634; });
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
if (truthy(get(self, NM(1735), SITE(159448)))) {
return null;
}
Value left_98350 = get(get(dock_98334, NM(441), SITE(159449)), NM(12), SITE(159450)); double gate3_98351 = ((num(left_98350) - num(get(G.STOP_674, NM(100), SITE(159451)))) + 6.0); Value inside12_98352 = ({ const Value t246635 = get(dock_98334, NM(431), SITE(159452)); truthy(t246635) ? t246635 : Value((gate3_98351 < 0.0)); });
if (less(v_98332, Value((-0.3)), 0)) {
return null;
}
double a2_98353 = ({ double t246636 = (num(v_98332) * num(v_98332)); (t246636 / (2.0 * Jmax(0.25, (num(left_98350) - 0.2)))); }); double a3_98354 = (truthy(({ const Value t246639 = lead_98346; !truthy(t246639) ? t246639 : Value(less(get(lead_98346, NM(167), SITE(159456)), v_98332, 0)); })) ? Jmin(3.5, ({ double t246638 = ({ double t246637 = Jpow((num(v_98332) - num(get(lead_98346, NM(167), SITE(159453)))), 2.0); (t246637 / (2.0 * Jmax(0.5, (num(get(lead_98346, NM(217), SITE(159454))) - 3.0)))); }); (t246638 + (less(get(lead_98346, NM(217), SITE(159455)), Value(3.0), 0) ? 1.0 : 0.0)); })) : 0.0); double need3_98355 = Jmax(a2_98353, a3_98354); bool push_98356 = less(gas_98335, Value(0.05), 1);
if (truthy(({ const Value t246640 = inside12_98352; !truthy(t246640) ? t246640 : Value(!truthy(get(self, NM(3790), SITE(159457)))); }))) {
{
(void)({ const bool t246641 = true; set(self, NM(3790), Value(t246641), SITE(159458)); t246641; });
(void)({ const bool t246642 = less(gas_98335, Value(0.05), 1); set(self, NM(1444), Value(t246642), SITE(159459)); t246642; });
(void)({ const bool t246643 = less(foot8_98344, Value(0.05), 1); set(self, NM(2849), Value(t246643), SITE(159460)); t246643; });
}
}
if (less(foot8_98344, Value(0.05), 0)) {
(void)({ const bool t246644 = false; set(self, NM(2849), Value(t246644), SITE(159461)); t246644; });
}
if (less(gas_98335, Value(0.05), 0)) {
(void)({ const bool t246645 = false; set(self, NM(1444), Value(t246645), SITE(159462)); t246645; });
} else {
if (truthy(({ const Value t246647 = ({ const Value t246646 = inside12_98352; !truthy(t246646) ? t246646 : Value(!truthy(get(self, NM(1444), SITE(159463)))); }); !truthy(t246647) ? t246647 : Value(less(gas_98335, Value(0.25), 1)); }))) {
(void)({ const bool t246648 = true; set(self, NM(1735), Value(t246648), SITE(159464)); t246648; });
}
}
if (truthy(get(self, NM(1735), SITE(159465)))) {
{
(void)({ const bool t246649 = false; set(self, NM(101), Value(t246649), SITE(159466)); t246649; });
(void)({ const double t246650 = 0.0; set(self, NM(96), Value(t246650), SITE(159467)); t246650; });
return null;
}
}
if (!truthy(get(self, NM(101), SITE(159468)))) {
{
if ((truthy(inside12_98352) ? ((a2_98353 > (push_98356 ? G.MOST15_4510 : 9.5)) && (a3_98354 < G.EASY_4508)) : (push_98356 && (a3_98354 < G.EASY_4508)))) {
return null;
}
if (((need3_98355 < (truthy(({ const Value t246651 = inside12_98352; truthy(t246651) ? t246651 : Value((a3_98354 >= G.EASY_4508)); })) ? G.EASY_4508 : G.FIRM_4509)) || less(v_98332, Value(0.5), 0))) {
{
if ((((((!truthy(get(self, NM(1379), SITE(159469))) && less(gas_98335, Value(0.05), 0)) && less(foot8_98344, Value(0.05), 0)) && !less(cruise_98343, Value(0.0), 1)) && less(v_98332, Value(6.0), 1)) && less(gear_98337, Value(0.0), 1))) {
{
(void)({ const bool t246652 = true; set(self, NM(1379), Value(t246652), SITE(159470)); t246652; });
return made(SHAPE(2402), {Value(0.0), Value(0.0), Value(false), listed({TX(2868)})});
}
}
return null;
}
}
(void)({ const bool t246653 = true; set(self, NM(101), Value(t246653), SITE(159471)); t246653; });
(void)({ const Value t246654 = cruise_98343; set(self, NM(1642), t246654, SITE(159472)); t246654; });
(void)({ const double t246655 = 0.0; set(self, NM(96), Value(t246655), SITE(159473)); t246655; });
(void)({ const Value t246656 = gas_98335; set(self, NM(236), t246656, SITE(159474)); t246656; });
(void)({ const Value t246657 = act5_98349; ({ const Value t246658[] = {TX(4894)}; invoke(t246657, NM(2), SITE(159475), t246658, uint32_t(1)); }); });
}
}
if ((!truthy(inside12_98352) && (push_98356 ? (a3_98354 < 1.0) : (need3_98355 < 1.0)))) {
{
(void)({ const bool t246660 = ({ const bool t246659 = false; set(self, NM(1379), Value(t246659), SITE(159476)); t246659; }); set(self, NM(101), Value(t246660), SITE(159477)); t246660; });
(void)({ const double t246661 = 0.0; set(self, NM(96), Value(t246661), SITE(159478)); t246661; });
return null;
}
}
if (truthy(({ const Value t246664 = ({ const Value t246663 = ({ const Value t246662 = own8_98345; !truthy(t246662) ? t246662 : inside12_98352; }); !truthy(t246663) ? t246663 : Value(!truthy(get(self, NM(2849), SITE(159479)))); }); !truthy(t246664) ? t246664 : Value(less(foot8_98344, Value(0.15), 1)); }))) {
(void)({ const bool t246665 = true; set(self, NM(1735), Value(t246665), SITE(159480)); t246665; });
}
if (truthy(get(self, NM(1735), SITE(159481)))) {
{
(void)({ const bool t246666 = false; set(self, NM(101), Value(t246666), SITE(159482)); t246666; });
(void)({ const double t246667 = 0.0; set(self, NM(96), Value(t246667), SITE(159483)); t246667; });
return null;
}
}
Value wait_98357 = ({ const Value t246671 = ({ const Value t246669 = lead_98346; !truthy(t246669) ? t246669 : Value(({ Value t246668 = get(lead_98346, NM(217), SITE(159484)); less(t246668, Value((4.0 + (num(v_98332) * 0.9))), 0); })); }); !truthy(t246671) ? t246671 : Value(({ Value t246670 = get(lead_98346, NM(167), SITE(159485)); less(t246670, add(v_98332, Value(1.0)), 0); })); });
if (truthy(({ const bool t246672 = less(v_98332, Value(0.12), 0); !t246672 ? Value(t246672) : lead_98346; }))) {
{
(void)({ const double t246673 = (less(get(lead_98346, NM(217), SITE(159486)), Value(3.5), 0) ? 0.3 : 0.0); set(self, NM(96), Value(t246673), SITE(159487)); t246673; });
(void)({ const double t246675 = (less(get(lead_98346, NM(217), SITE(159489)), Value(3.5), 0) ? 0.0 : Jmin(0.35, num(({ Value t246674 = get(self, NM(236), SITE(159488)); add(t246674, Value((num(dt_98333) * 0.35))); })))); set(self, NM(236), Value(t246675), SITE(159490)); t246675; });
}
} else {
if (less(v_98332, Value(0.12), 0)) {
{
(void)({ const double t246676 = 0.4; set(self, NM(96), Value(t246676), SITE(159491)); t246676; });
if (!truthy(get(self, NM(2823), SITE(159492)))) {
{
(void)({ const bool t246677 = true; set(self, NM(2823), Value(t246677), SITE(159493)); t246677; });
(void)({ const Value t246678 = act5_98349; ({ const Value t246679[] = {(truthy(({ const bool t246681 = equal(box10_98336, Value(2.0)); t246681 ? Value(t246681) : ({ const Value t246680 = box10_98336; !truthy(t246680) ? t246680 : stall3_98342; }); })) ? TX(14216) : TX(2)), TX(8377)}; invoke(t246678, NM(2), SITE(159494), t246679, uint32_t(2)); }); });
}
}
}
} else {
{
double want_98359 = ({ const double t246682 = (less(left_98350, Value(0.4), 0) ? 2.3 : (less(v_98332, Value(2.6), 0) ? Jmin(3.2, need3_98355) : (less(v_98332, Value(6.0), 0) ? Jmin(5.6, need3_98355) : need3_98355))); set(self, NM(2314), Value(t246682), SITE(159495)); t246682; });
Value b_98360 = ((want_98359 < 0.6) ? Value(0.0) : ({ const Value t246683[] = {Value(({ double t246686 = (want_98359 - (0.8 * num(({ const Value t246684 = self; ({ const Value t246685[] = {v_98332}; invoke(t246684, NM(490), SITE(159496), t246685, uint32_t(1)); }); })))); (t246686 * num(get(self, NM(135), SITE(159497)))); }))}; call(G.clamp24_4511, undefined, t246683, uint32_t(1)); })); double slow5_98361 = (num(dt_98333) * ((want_98359 > 5.0) ? 4.0 : 1.3));
(void)({ const Value t246687 = self; const Value t246689 = get(t246687, NM(96), SITE(159498)); const Value t246690 = add(t246689, ({ const Value t246691[] = {Value((num(b_98360) - num(get(self, NM(96), SITE(159499))))), Value((-Jmax(slow5_98361, ((less(v_98332, Value(4.0), 0) && less(get(self, NM(2437), SITE(159500)), Value((want_98359 + 0.8)), 1)) ? (num(dt_98333) * 4.0) : 0.0)))), Value(slow5_98361)}; call(G.clamp24_4511, undefined, t246691, uint32_t(3)); })); set(t246687, NM(96), t246690, SITE(159501)); t246690; });
(void)({ const Value t246693 = ((std::fabs((num(b_98360) - num(get(self, NM(96), SITE(159503))))) < 0.04) ? add(({ const Value t246692 = get(self, NM(179), SITE(159502)); truthy(t246692) ? t246692 : Value(0.0); }), dt_98333) : Value(0.0)); set(self, NM(179), t246693, SITE(159504)); t246693; });
(void)({ const bool t246694 = less(get(self, NM(179), SITE(159505)), Value(0.3), 1); set(self, NM(2273), Value(t246694), SITE(159506)); t246694; });
double more7_98362 = ((num(get(self, NM(2437), SITE(159507))) - want_98359) - 0.2);
if (truthy(wait_98357)) {
(void)({ const double t246696 = Jmax(0.0, ({ Value t246695 = get(self, NM(236), SITE(159508)); (num(t246695) - (num(dt_98333) * 2.5)); })); set(self, NM(236), Value(t246696), SITE(159509)); t246696; });
} else {
if (truthy(({ const Value t246698 = ({ const Value t246697 = inside12_98352; !truthy(t246697) ? t246697 : Value(less(left_98350, Value(30.0), 1)); }); !truthy(t246698) ? t246698 : Value(less(v_98332, Value(Jmin(8.5, std::sqrt((1.6 * (num(left_98350) - 14.0))))), 0)); }))) {
(void)({ const Value t246701 = ({ const Value t246699[] = {({ Value t246700 = get(self, NM(236), SITE(159510)); add(t246700, Value((num(dt_98333) * (less(get(self, NM(2437), SITE(159511)), Value((-1.0)), 0) ? (-0.4) : 0.35)))); }), Value(0.0), Value(0.5)}; call(G.clamp24_4511, undefined, t246699, uint32_t(3)); }); set(self, NM(236), t246701, SITE(159512)); t246701; });
} else {
if ((less(v_98332, Value(2.2), 0) && less(left_98350, Value(2.5), 1))) {
(void)({ const Value t246704 = ({ const Value t246702[] = {({ Value t246703 = get(self, NM(236), SITE(159513)); add(t246703, Value((num(dt_98333) * 0.35))); }), Value(0.0), Value(0.35)}; call(G.clamp24_4511, undefined, t246702, uint32_t(3)); }); set(self, NM(236), t246704, SITE(159514)); t246704; });
} else {
if ((less(left_98350, Value(4.0), 0) || less(get(self, NM(96), SITE(159515)), Value(0.03), 1))) {
(void)({ const double t246706 = Jmax(0.0, ({ Value t246705 = get(self, NM(236), SITE(159516)); (num(t246705) - (num(dt_98333) * 2.5)); })); set(self, NM(236), Value(t246706), SITE(159517)); t246706; });
} else {
if (!truthy(shifting_98341)) {
(void)({ const Value t246710 = ({ const Value t246707[] = {({ Value t246709 = get(self, NM(236), SITE(159518)); add(t246709, Value((num(dt_98333) * num(({ const Value t246708[] = {Value((more7_98362 * 0.3)), Value((-0.9)), Value(0.5)}; call(G.clamp24_4511, undefined, t246708, uint32_t(3)); }))))); }), Value(0.0), Value(0.9)}; call(G.clamp24_4511, undefined, t246707, uint32_t(3)); }); set(self, NM(236), t246710, SITE(159519)); t246710; });
}
}
}
}
}
if (truthy(({ const Value t246715 = ({ const Value t246713 = ({ const Value t246712 = ({ const Value t246711 = box10_98336; !truthy(t246711) ? t246711 : Value(less(gear_98337, Value(1.0), 1)); }); !truthy(t246712) ? t246712 : Value(!truthy(shifting_98341)); }); !truthy(t246713) ? t246713 : Value(less(get(self, NM(122), SITE(159520)), Value(0.45), 1)); }); !truthy(t246715) ? t246715 : Value(less(rpm_98338, Value(({ double t246714 = (num(idle5_98339) * 1.7); Jmax(t246714, (num(redline_98340) * 0.24)); })), 0)); }))) {
{
(void)({ const double t246716 = 0.0; set(self, NM(122), Value(t246716), SITE(159521)); t246716; });
(void)({ const Value t246717 = act5_98349; ({ const Value t246718[] = {TX(2724)}; invoke(t246717, NM(2), SITE(159522), t246718, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t246722 = ({ const Value t246721 = ({ const bool t246720 = equal(box10_98336, Value(2.0)); t246720 ? Value(t246720) : ({ const Value t246719 = box10_98336; !truthy(t246719) ? t246719 : stall3_98342; }); }); !truthy(t246721) ? t246721 : Value(less(v_98332, Value(3.0), 0)); }); !truthy(t246722) ? t246722 : Value(less(gear_98337, Value(0.0), 1)); }))) {
(void)({ const Value t246723 = act5_98349; ({ const Value t246724[] = {TX(14216)}; invoke(t246723, NM(2), SITE(159523), t246724, uint32_t(1)); }); });
}
}
}
}
return made(SHAPE(2402), {get(self, NM(96), SITE(159524)), ((less(v_98332, Value(0.12), 0) && !truthy(lead_98346)) ? Value(0.0) : get(self, NM(236), SITE(159525))), Value(true), ({ const Value t246725 = act5_98349; ({ const Value t246726[] = {global(NM(501), SITE(159526))}; invoke(t246725, NM(52), SITE(159527), t246726, uint32_t(1)); }); })});
}
// function 149343
Value w17368(const Call& c) { (void)c;   const Value s0_98472 = c.fn->held_()[0]; const Value type_98469 = c.fn->held_()[1];  Value i_98479 = c[0]; 
return Value((({ Value t247093 = get(i_98479, NM(77), SITE(159876)); less(t247093, Value((num(s0_98472) - 400.0)), 1); }) && ((equal(get(i_98479, NM(56), SITE(159877)), TX(316)) || equal(get(i_98479, NM(56), SITE(159878)), TX(52))) || (equal(type_98469, TX(495)) && equal(get(i_98479, NM(56), SITE(159879)), TX(47))))));
}
// guide 149833
Value w17418(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far7_98615 = c[0]; 
if (equal(({ const Value t247794 = ({ Value t247791; t247791 = ({ const Value t247793 = get(({ const Value t247792 = get(self, NM(3526), SITE(160797)); invoke(t247792, NM(3808), SITE(160798), nullptr, uint32_t(0)); }), NM(2327), SITE(160799)); if (t247793.none()) goto L247790; get(t247793, NM(79), SITE(160800)); }); L247790: t247791; }); !t247794.none() ? t247794 : Value(1.0); }), Value(2.0))) {
return null;
}
bool auto3_98616 = !truthy(({ Value t247796; t247796 = ({ const Value t247797 = get(self, NM(3811), SITE(160801)); if (t247797.none()) goto L247795; get(t247797, NM(1735), SITE(160802)); }); L247795: t247796; })); Value D9_98617 = get(self, NM(883), SITE(160803)); Value f3_98618 = get(self, NM(441), SITE(160804)); Value n3_98619 = get(self, NM(79), SITE(160805)); Value fresh4_98620 = ({ const Value t247800 = n3_98619; !truthy(t247800) ? t247800 : Value(({ double t247799 = ({ Value t247798 = get(self, NM(123), SITE(160806)); (num(t247798) - num(get(n3_98619, NM(122), SITE(160807)))); }); less(Value(t247799), get(n3_98619, NM(151), SITE(160808)), 0); })); }); Value booked_98621 = ({ const Value t247802 = ({ const Value t247801 = get(D9_98617, NM(363), SITE(160809)); !truthy(t247801) ? t247801 : Value(!truthy(get(D9_98617, NM(431), SITE(160810)))); }); !truthy(t247802) ? t247802 : Value(!equal(get(f3_98618, NM(520), SITE(160811)), TX(13966))); }); bool rest5_98622 = equal(({ Value t247804; t247804 = ({ const Value t247805 = get(f3_98618, NM(522), SITE(160812)); if (t247805.none()) goto L247803; get(t247805, NM(56), SITE(160813)); }); L247803: t247804; }), TX(41)); Value key7_98623 = (rest5_98622 ? TX(14232) : TX(14233));
Value k_98625 = (truthy(booked_98621) ? TX(14234) : (truthy(({ const Value t247806 = fresh4_98620; !truthy(t247806) ? t247806 : Value(!equal(get(n3_98619, NM(135), SITE(160815)), TX(2415))); })) ? get(n3_98619, NM(135), SITE(160814)) : TX(2)));
if (!truthy(k_98625)) {
return null;
}
Value next3_98626 = (equal(k_98625, TX(203)) ? ({ const Value t247807 = get(self, NM(119), SITE(160816)); ({ const Value t247808[] = {get(self, NM(1755), SITE(160817)), TX(40)}; invoke(t247807, NM(398), SITE(160818), t247808, uint32_t(2)); }); }) : (equal(k_98625, TX(14231)) ? ({ const Value t247809 = get(self, NM(119), SITE(160819)); ({ const Value t247810[] = {add(get(n3_98619, NM(100), SITE(160820)), Value(1.0)), get(n3_98619, NM(56), SITE(160821))}; invoke(t247809, NM(398), SITE(160822), t247810, uint32_t(2)); }); }) : null));
if (equal(k_98625, TX(14231))) {
return f17419(glue({TX(14235), (truthy(next3_98626) ? glue({TX(14236), ({ const Value t247811[] = {Value(({ double t247813 = ({ Value t247812 = get(next3_98626, NM(77), SITE(160823)); (num(t247812) - num(get(G.STOP_674, NM(100), SITE(160824)))); }); (t247813 - num(get(self, NM(1755), SITE(160825)))); }))}; call(far7_98615, undefined, t247811, uint32_t(1)); }), TX(14237)}) : TX(14238))}), TX(4967), undefined, rest5_98622, n3_98619);
}
if (truthy(({ const Value t247815 = ({ const Value t247814 = booked_98621; !truthy(t247814) ? t247814 : fresh4_98620; }); !truthy(t247815) ? t247815 : Value(equal(get(n3_98619, NM(135), SITE(160826)), TX(2415))); }))) {
return f17419(glue({TX(14239), key7_98623, TX(14240)}), TX(2786), undefined, rest5_98622, n3_98619);
}
if (equal(k_98625, TX(14234))) {
return f17419(glue({TX(14241), ({ const Value t247816[] = {get(f3_98618, NM(3787), SITE(160827))}; call(far7_98615, undefined, t247816, uint32_t(1)); }), (truthy(({ Value t247818; t247818 = ({ const Value t247819 = get(self, NM(3815), SITE(160828)); if (t247819.none()) goto L247817; get(t247819, NM(97), SITE(160829)); }); L247817: t247818; })) ? TX(14242) : TX(2))}), TX(2786), undefined, rest5_98622, n3_98619);
}
return (equal(k_98625, TX(1422)) ? f17419(glue({TX(14243), (auto3_98616 ? (rest5_98622 ? TX(14244) : TX(14245)) : (rest5_98622 ? TX(14246) : TX(14247)))}), TX(2786), Value(false), rest5_98622, n3_98619) : (equal(k_98625, TX(3235)) ? f17419(TX(14248), TX(2), undefined, rest5_98622, n3_98619) : f17419(glue({TX(14249), (truthy(next3_98626) ? glue({TX(14250), ({ const Value t247820[] = {Value(({ Value t247821 = get(next3_98626, NM(77), SITE(160830)); (num(t247821) - num(get(self, NM(1755), SITE(160831)))); }))}; call(far7_98615, undefined, t247820, uint32_t(1)); })}) : TX(14251))}), TX(2), undefined, rest5_98622, n3_98619)));
}
// shine 149932
Value w17427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(258), SITE(161048))) ? (less(get(get(self, NM(258), SITE(161043)), NM(450), SITE(161044)), Value(0.3), 1) || less(get(get(self, NM(258), SITE(161045)), NM(428), SITE(161046)), Value(0.05), 1)) : !!truthy(get(self, NM(203), SITE(161047)))));
}
// lines 151645
Value w17587(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14471)}), listed({TX(3169), TX(14472), TX(14473)}), listed({TX(14385), TX(14474), TX(14475)}), listed({TX(3169), TX(14476), TX(14477)}), listed({TX(2886), TX(14478), TX(14479)}), listed({TX(3169), TX(14480), TX(6407)}), listed({TX(2), TX(14481)}), listed({TX(3169), TX(14482), TX(14483)}), listed({TX(3169), TX(14484), TX(14473)})});
}
// with 152225
Value w17755(const Call& c) { (void)c;      
return made(SHAPE(2450), {TX(15131)});
}
// function 153427
Value w17988(const Call& c) { (void)c;     Value q2_99675 = c[0]; 
return Value(less(get(q2_99675, NM(8), SITE(163126)), Value(2000.0), 0));
}
// function 153427
Value w17993(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99680 = c[0]; 
return ({ const Value t250071 = ({ const Value t250070[] = {q2_99680}; call(G.q4_4769, undefined, t250070, uint32_t(1)); }); !truthy(t250071) ? t250071 : get(q2_99680, NM(122), SITE(163134)); });
}
// ok 153614
Value w18069(const Call& c) { (void)c;     Value s2_99754 = c[0]; 
return ({ const Value t250193 = get(s2_99754, NM(1391), SITE(163240)); ({ const Value t250194[] = {Value(function(w18070, "", 1, {s2_99754}, 2))}; invoke(t250193, NM(55), SITE(163241), t250194, uint32_t(1)); }); });
}
// function 154634
Value w18226(const Call& c) { Globals& G = *now_; (void)c;     Value i_100118 = c[0]; 
return element(G.T3_4620, i_100118);
}
// fits3 155685
Value f18284(Value x_100242, Value refs_100238, Value s2_100234) { 
return ({ const Value t251874 = get(get(x_100242, NM(554), SITE(164626)), NM(910), SITE(164627)); truthy(t251874) ? t251874 : ({ const Value t251872 = refs_100238; ({ const Value t251873[] = {Value(function(w18285, "", 1, {s2_100234, x_100242}, 2))}; invoke(t251872, NM(55), SITE(164628), t251873, uint32_t(1)); }); }); });
}
Value w18284(const Call& c) { (void)c; const Value refs_100238 = c.fn->held_()[0]; const Value s2_100234 = c.fn->held_()[1]; return Value(f18284(c[0], refs_100238, s2_100234)); }
// function 155765
Value w18320(const Call& c) { (void)c;   const Value k_100330 = c.fn->held_()[0];  Value d_100331 = c[0]; 
return Value(equal(element(d_100331, 0.0), k_100330));
}
// function 155778
Value w18340(const Call& c) { Globals& G = *now_; (void)c;     Value c3_100362 = c[0]; 
return ({ const Value t252441[] = {c3_100362}; call(G.winterCar_4843, undefined, t252441, uint32_t(1)); });
}
// function 155809
Value w18363(const Call& c) { (void)c;     Value p_100406 = c[0]; 
return element(made(SHAPE(2535), {TX(13968), TX(4902), TX(16027)}), p_100406);
}
// function 155809
Value w18366(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100367 = c.fn->held_()[0]; const Value f3_100408 = c.fn->held_()[1]; const Value gone2_100371 = c.fn->held_()[2];  Value h4_100409 = c[0]; 
return ({ const Value t252767[] = {({ Value t252769 = ({ const Value t252768[] = {get(c2_100367, NM(110), SITE(165519)), f3_100408}; call(G.finalName_4800, undefined, t252768, uint32_t(2)); }); add(t252769, (equal(h4_100409, TX(2880)) ? TX(2) : TX(16028))); }), listed({TX(4532), get(c2_100367, NM(49), SITE(165520)), f3_100408, h4_100409}), made(SHAPE(716), {({ const Value t252770[] = {get(c2_100367, NM(110), SITE(165521)), h4_100409}; call(G.finalPrice_4798, undefined, t252770, uint32_t(2)); }), Value((equal(h4_100409, TX(2880)) ? 1.0 : 0.0)), ({ const Value t252771[] = {c2_100367, f3_100408, h4_100409}; call(G.finalNote_4801, undefined, t252771, uint32_t(3)); }), gone2_100371})}; call(G.ch_4861, undefined, t252767, uint32_t(3)); });
}
// function 155845
Value w18383(const Call& c) { (void)c;   const Value c2_100434 = c.fn->held_()[0]; const Value now4_100435 = c.fn->held_()[1]; const Value s2_100432 = c.fn->held_()[2];  Value p_100439 = c[0]; Value n3_100440 = c[1]; 
return f18382(n3_100440, get(p_100439, NM(115), SITE(165612)), c2_100434, now4_100435, s2_100432);
}
// function 155848
Value w18388(const Call& c) { Globals& G = *now_; (void)c;     Value a2_100448 = c[0]; Value b_100449 = c[1]; 
return Value(({ Value t252880 = get(element(G.CARS4_4615, a2_100448), NM(2016), SITE(165625)); (num(t252880) - num(get(element(G.CARS4_4615, b_100449), NM(2016), SITE(165626)))); }));
}
// function 155857
Value w18399(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100456 = c.fn->held_()[0];  Value f3_100468 = c[0]; 
return get(({ const Value t252990[] = {f3_100468, get(c2_100456, NM(110), SITE(165776))}; call(G.faultOf_4647, undefined, t252990, uint32_t(2)); }), NM(64), SITE(165777));
}
// pumping 156286
Value w18498(const Call& c) { Globals& G = *now_; (void)c;      
return G.pumping_4901;
}
// mixc13 156456
Value w18500(const Call& c) { (void)c;     Value a2_100695 = c[0]; Value b_100696 = c[1]; Value u_100697 = c[2]; 
return ({ const Value t253688 = a2_100695; ({ const Value t253689[] = {Value(function(w18501, "", 2, {b_100696, u_100697}, 2))}; invoke(t253688, NM(16), SITE(166644), t253689, uint32_t(1)); }); });
}
// lift 157515
Value w18645(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift4_4987;
}
// function 157822
Value w18684(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101102 = c[0]; 
return ({ const Value t254691[] = {p2_101102}; call(G.star2_4973, undefined, t254691, uint32_t(1)); });
}
// function 158187
Value w18707(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_101175 = c.fn->held_()[0]; const Value G16_101174 = c.fn->held_()[1];  Value p2_101181 = c[0]; 
(void)({ const Value t254916 = p2_101181; ({ const Value t254917[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t254916, NM(315), SITE(167651), t254917, uint32_t(3)); }); });
(void)({ const Value t254918[] = {p2_101181, add(up6_101175, get(G16_101174, NM(528), SITE(167652)))}; call(G.boxstand_1507, undefined, t254918, uint32_t(2)); });
return undefined;
}
// function 158249
Value w18714(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101193 = c[0]; 
Value d_101194 = ({ const Value t254929[] = {({ const Value t254930 = get(get(c2_101193, NM(77), SITE(167659)), NM(102), SITE(167660)); !t254930.none() ? t254930 : Value(14.0); })}; call(G.dayOf4_4888, undefined, t254929, uint32_t(1)); });
if (truthy(({ const bool t254931 = less(d_101194, Value(0.5), 0); t254931 ? Value(t254931) : get(get(c2_101193, NM(77), SITE(167661)), NM(488), SITE(167662)); }))) {
return undefined;
}
Value x_101195 = get(c2_101193, NM(7), SITE(167663)); Value w_101196 = get(get(get(c2_101193, NM(633), SITE(167664)), NM(53), SITE(167665)), NM(3927), SITE(167666)); Value a2_101197 = ({ const Value t254932 = c2_101193; ({ const Value t254933[] = {add(get(w_101196, NM(7), SITE(167667)), Value(0.1))}; invoke(t254932, NM(83), SITE(167668), t254933, uint32_t(1)); }); }); Value b_101198 = ({ const Value t254934 = c2_101193; ({ const Value t254935[] = {({ Value t254936 = get(w_101196, NM(7), SITE(167669)); add(t254936, get(w_101196, NM(4), SITE(167670))); })}; invoke(t254934, NM(83), SITE(167671), t254935, uint32_t(1)); }); }); double Y_101199 = ({ Value t254939 = get(get(c2_101193, NM(2206), SITE(167672)), NM(88), SITE(167673)); (num(t254939) - ({ Value t254938 = ({ Value t254937 = get(w_101196, NM(8), SITE(167674)); add(t254937, get(w_101196, NM(182), SITE(167675))); }); (num(t254938) * num(get(get(c2_101193, NM(2206), SITE(167676)), NM(135), SITE(167677)))); })); }); Value k_101200 = get(get(c2_101193, NM(2206), SITE(167678)), NM(135), SITE(167679));
(void)({ const Value t254940 = glue({TX(16342), Value((0.12 * num(d_101194))), TX(21)}); set(x_101195, NM(25), t254940, SITE(167680)); t254940; });
(void)({ const Value t254941 = x_101195; invoke(t254941, NM(159), SITE(167681), nullptr, uint32_t(0)); });
(void)({ const Value t254942 = x_101195; ({ const Value t254943[] = {a2_101197, Value(Y_101199)}; invoke(t254942, NM(166), SITE(167682), t254943, uint32_t(2)); }); });
(void)({ const Value t254944 = x_101195; ({ const Value t254945[] = {b_101198, Value(Y_101199)}; invoke(t254944, NM(165), SITE(167683), t254945, uint32_t(2)); }); });
(void)({ const Value t254946 = x_101195; ({ const Value t254947[] = {add(b_101198, Value((1.7 * num(k_101200)))), get(get(c2_101193, NM(2206), SITE(167684)), NM(8), SITE(167685))}; invoke(t254946, NM(165), SITE(167686), t254947, uint32_t(2)); }); });
(void)({ const Value t254948 = x_101195; ({ const Value t254949[] = {add(a2_101197, Value((1.2 * num(k_101200)))), get(get(c2_101193, NM(2206), SITE(167687)), NM(8), SITE(167688))}; invoke(t254948, NM(165), SITE(167689), t254949, uint32_t(2)); }); });
(void)({ const Value t254950 = x_101195; invoke(t254950, NM(164), SITE(167690), nullptr, uint32_t(0)); });
(void)({ const Value t254951 = x_101195; invoke(t254951, NM(161), SITE(167691), nullptr, uint32_t(0)); });
{ double n3_101201 = 0.0;
for (; (n3_101201 < 18.0); (n3_101201 = (n3_101201 + 1.0))) {
{
const Value t254954 = listOf(({ Value t254953 = get(c2_101193, NM(122), SITE(167692)); f59(t254953, Value(0.02), Value(n3_101201), Value(11.0)); })); Value u_101202 = element(t254954, 0.0); Value r_101203 = element(t254954, 1.0);
(void)({ const Value t254955 = glue({TX(16204), Value((0.6 * std::sin((num(u_101202) * M_PI)))), TX(21)}); set(x_101195, NM(25), t254955, SITE(167693)); t254955; });
(void)({ const Value t254956 = x_101195; ({ const Value t254957[] = {({ Value t254961 = ({ const Value t254958[] = {a2_101197, add(b_101198, Value((1.3 * num(k_101200)))), ({ const Value t254959[] = {Value(1.0)}; call(r_101203, undefined, t254959, uint32_t(1)); })}; call(G.mix22_4947, undefined, t254958, uint32_t(3)); }); add(t254961, Value(((std::sin(({ double t254960 = (num(get(c2_101193, NM(122), SITE(167694))) * 0.3); (t254960 + n3_101201); })) * 0.06) * num(k_101200)))); }), ({ const Value t254962[] = {Value(Y_101199), get(get(c2_101193, NM(2206), SITE(167695)), NM(8), SITE(167696)), u_101202}; call(G.mix22_4947, undefined, t254962, uint32_t(3)); }), Value(1.2), Value(1.2)}; invoke(t254956, NM(44), SITE(167697), t254957, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 158296
Value w18728(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101226 = c.fn->held_()[0];  Value p_101227 = c[0]; 
return ({ const Value t255029[] = {p_101227, get(c2_101226, NM(122), SITE(167749)), made(SHAPE(2575), {get(get(c2_101226, NM(77), SITE(167750)), NM(363), SITE(167751))})}; call(G.lathe_4970, undefined, t255029, uint32_t(3)); });
}
// function 158708
Value w18823(const Call& c) { (void)c;     Value c2_101463 = c[0]; 
return Value((less(({ const Value t255615 = get(c2_101463, NM(1901), SITE(168210)); truthy(t255615) ? t255615 : Value(1.0); }), Value(4.0), 0) || less(get(c2_101463, NM(1901), SITE(168211)), Value(18.0), 1)));
}
// function 159894
Value w18956(const Call& c) { (void)c;   const double o_101713 = num(c.fn->held_()[0]); const Value t_101711 = c.fn->held_()[1]; const Value s2_101710 = c.fn->held_()[2];  Value p_101716 = c[0]; 
return ({ const Value t256349 = p_101716; ({ const Value t256350[] = {Value(0.0), Value(0.0), Value(function(w18957, "", 1, {Value(o_101713)}, 2)), Value(({ double t256353 = (0.02 * std::sin((num(t_101711) * 0.8))); (t256353 + ({ double t256352 = (num(({ const Value t256351 = get(s2_101710, NM(2194), SITE(168740)); truthy(t256351) ? t256351 : Value(0.0); })) * 0.2); (t256352 * std::sin((num(t_101711) * 5.0))); })); }))}; invoke(t256349, NM(431), SITE(168741), t256350, uint32_t(4)); }); });
}
// function 159931
Value w18971(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101741 = c.fn->held_()[0];  Value p_101742 = c[0]; 
(void)({ const Value t256415[] = {p_101742, made(SHAPE(570), {TX(16514)})}; call(G.radio_1537, undefined, t256415, uint32_t(2)); });
if (truthy(get(get(c2_101741, NM(77), SITE(168804)), NM(2332), SITE(168805)))) {
{ double n3_101743 = 0.0;
for (; (n3_101743 < 3.0); (n3_101743 = (n3_101743 + 1.0))) {
{
const Value t256418 = listOf(({ Value t256417 = get(c2_101741, NM(122), SITE(168806)); f59(t256417, Value(0.4), Value(n3_101743), Value(9.0)); })); Value f3_101744 = element(t256418, 0.0); Value r_101745 = element(t256418, 1.0);
(void)({ const Value t256419 = p_101742; ({ const Value t256420[] = {(less(({ const Value t256421[] = {Value(1.0)}; call(r_101745, undefined, t256421, uint32_t(1)); }), Value(0.5), 0) ? TX(16515) : TX(16516)), Value(({ double t256424 = (0.08 + (num(({ const Value t256422[] = {Value(2.0)}; call(r_101745, undefined, t256422, uint32_t(1)); })) * 0.16)); (t256424 + (0.05 * std::sin(({ double t256423 = (num(get(c2_101741, NM(122), SITE(168807))) * 2.0); (t256423 + n3_101743); })))); })), Value((0.24 + (num(f3_101744) * 0.4))), Value(0.11), glue({TX(16517), Value((0.8 * std::sin((num(f3_101744) * M_PI)))), TX(21)})}; invoke(t256419, NM(122), SITE(168808), t256420, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 159946
Value w18974(const Call& c) { (void)c;     Value c2_101749 = c[0]; 
return ({ const Value t256438 = c2_101749; ({ const Value t256439[] = {TX(4188), Value(function(w18975, "", 1, {c2_101749}, 2))}; invoke(t256438, NM(2212), SITE(168822), t256439, uint32_t(2)); }); });
}
// function 160168
Value w19012(const Call& c) { (void)c;   const Value x_101846 = c.fn->held_()[0];  Value p_101850 = c[0]; 
return ({ const Value t256725 = p_101850; ({ const Value t256726[] = {Value((num(x_101846) - 0.56)), Value(0.0), Value(function(w19013, "", 1, {}, 2))}; invoke(t256725, NM(431), SITE(169055), t256726, uint32_t(3)); }); });
}
// function 160239
Value w19040(const Call& c) { (void)c;      
return Value(1.0);
}
// function 160519
Value w19072(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101985 = c[0]; 
return ({ const Value t257218[] = {p3_101985, Value(1.0)}; call(G.lying_1505, undefined, t257218, uint32_t(2)); });
}
// function 160735
Value w19106(const Call& c) { Globals& G = *now_; (void)c;   const Value what_102106 = c.fn->held_()[0]; const Value t_102103 = c.fn->held_()[1];  Value p2_102111 = c[0]; 
(void)({ const Value t257533[] = {p2_102111, listed({Value(0.0), Value(0.0)}), listed({Value((-0.2)), Value((-0.32))})}; call(G.chain_1523, undefined, t257533, uint32_t(3)); });
(void)({ const Value t257534[] = {p2_102111, listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((-0.32))})}; call(G.chain_1523, undefined, t257534, uint32_t(3)); });
(void)({ const Value t257535 = p2_102111; ({ const Value t257536[] = {Value(0.0), Value((-1.38)), Value(function(w19107, "", 1, {what_102106}, 2)), Value((0.04 * std::sin((num(t_102103) * 2.2))))}; invoke(t257535, NM(431), SITE(169536), t257536, uint32_t(4)); }); });
return undefined;
}
// function 160785
Value w19125(const Call& c) { (void)c;   const Value who4_102157 = c.fn->held_()[0];  Value l_102165 = c[0]; Value n3_102166 = c[1]; 
return listed({Value((1.6 + (num(n3_102166) * 3.4))), who4_102157, l_102165});
}
// function 161396
Value w19177(const Call& c) { Globals& G = *now_; (void)c;   const Value col_102276 = c.fn->held_()[0]; const Value q2_102275 = c.fn->held_()[1]; const Value down5_102277 = c.fn->held_()[2];  Value x_102278 = c[0]; Value V3_102279 = c[1]; Value X_102280 = c[2]; 
Value k_102281 = get(V3_102279, NM(135), SITE(169700)); Value c2_102282 = ({ const Value t257839[] = {col_102276}; call(G.rgb9_5138, undefined, t257839, uint32_t(1)); }); Value gx_102283 = ({ const Value t257840[] = {Value(({ Value t257841 = get(q2_102275, NM(7), SITE(169701)); (num(t257841) - G.GAP4_5136); }))}; call(X_102280, undefined, t257840, uint32_t(1)); }); double y_102284 = ({ Value t257842 = get(V3_102279, NM(8), SITE(169702)); (num(t257842) - (num(get(q2_102275, NM(8), SITE(169703))) * num(k_102281))); }); Value tx_102285 = ({ const Value t257843[] = {get(q2_102275, NM(7), SITE(169704))}; call(X_102280, undefined, t257843, uint32_t(1)); }); double h4_102286 = ((G.FAN_5137 / 2.0) * num(k_102281)); Value g_102287 = ({ const Value t257844 = x_102278; ({ const Value t257845[] = {gx_102283, Value(0.0), tx_102285, Value(0.0)}; invoke(t257844, NM(265), SITE(169705), t257845, uint32_t(4)); }); });
(void)({ const Value t257846 = g_102287; ({ const Value t257847[] = {Value(0.0), f19178(0.9, c2_102282)}; invoke(t257846, NM(43), SITE(169706), t257847, uint32_t(2)); }); });
(void)({ const Value t257848 = g_102287; ({ const Value t257849[] = {Value(0.25), f19178(0.42, c2_102282)}; invoke(t257848, NM(43), SITE(169707), t257849, uint32_t(2)); }); });
(void)({ const Value t257850 = g_102287; ({ const Value t257851[] = {Value(1.0), f19178(0.1, c2_102282)}; invoke(t257850, NM(43), SITE(169708), t257851, uint32_t(2)); }); });
(void)({ const Value t257852 = g_102287; set(x_102278, NM(25), t257852, SITE(169709)); t257852; });
(void)({ const Value t257853 = x_102278; invoke(t257853, NM(159), SITE(169710), nullptr, uint32_t(0)); });
(void)({ const Value t257854 = x_102278; ({ const Value t257855[] = {gx_102283, Value((y_102284 - (0.008 * num(k_102281))))}; invoke(t257854, NM(166), SITE(169711), t257855, uint32_t(2)); }); });
(void)({ const Value t257856 = x_102278; ({ const Value t257857[] = {tx_102285, Value((y_102284 - h4_102286))}; invoke(t257856, NM(165), SITE(169712), t257857, uint32_t(2)); }); });
(void)({ const Value t257858 = x_102278; ({ const Value t257859[] = {add(tx_102285, Value((0.035 * num(k_102281)))), Value(y_102284), tx_102285, Value((y_102284 + h4_102286))}; invoke(t257858, NM(212), SITE(169713), t257859, uint32_t(4)); }); });
(void)({ const Value t257860 = x_102278; ({ const Value t257861[] = {gx_102283, Value((y_102284 + (0.008 * num(k_102281))))}; invoke(t257860, NM(165), SITE(169714), t257861, uint32_t(2)); }); });
(void)({ const Value t257862 = x_102278; invoke(t257862, NM(164), SITE(169715), nullptr, uint32_t(0)); });
(void)({ const Value t257863 = x_102278; invoke(t257863, NM(161), SITE(169716), nullptr, uint32_t(0)); });
{ double n3_102290 = 0.0;
for (; (n3_102290 < 7.0); (n3_102290 = (n3_102290 + 1.0))) {
{
Value u_102291 = ({ Value t257865 = get(q2_102275, NM(122), SITE(169717)); f58(t257865, 1.5, n3_102290, Value(7.0), undefined); }); double r_102292 = ((0.06 + (0.2 * num(u_102291))) * num(k_102281)); double s2_102293 = std::sin((n3_102290 * 2.7));
(void)({ Value t257866 = add(tx_102285, Value((((0.02 - (num(u_102291) * 0.34)) + (0.1 * s2_102293)) * num(k_102281)))); double t257867 = (y_102284 + (((s2_102293 * 0.16) + (truthy(down5_102277) ? (num(u_102291) * num(add(get(q2_102275, NM(8), SITE(169718)), Value(0.1)))) : ((-num(u_102291)) * 0.18))) * num(k_102281))); f1760(x_102278, t257866, Value(t257867), Value(r_102292), Value(r_102292), c2_102282, Value((0.24 * (1.0 - num(u_102291))))); });
}
} }
return undefined;
}
// S21 161567
Value w19181(const Call& c) { Globals& G = *now_; (void)c;     Value t_102304 = c[0]; Value a2_102305 = c[1]; Value b_102306 = c[2]; 
return ({ const Value t257889[] = {Value(({ double t257890 = (num(t_102304) - num(a2_102305)); (t257890 / (num(b_102306) - num(a2_102305))); }))}; call(G.ease18_5144, undefined, t257889, uint32_t(1)); });
}
// takes 163065
Value w19372(const Call& c) { Globals& G = *now_; (void)c;     Value I2_102796 = c[0]; Value k_102797 = c[1]; 
return (truthy(element(G.NAMES12_5206, k_102797)) ? ({ const Value t259047 = element(G.NAMES12_5206, k_102797); ({ const Value t259048[] = {Value(function(w19373, "", 1, {I2_102796}, 2))}; invoke(t259047, NM(52), SITE(170699), t259048, uint32_t(1)); }); }) : ({ const Value t259051 = ({ const Value t259049 = global(NM(50), SITE(170700)); ({ const Value t259050[] = {I2_102796}; invoke(t259049, NM(442), SITE(170701), t259050, uint32_t(1)); }); }); ({ const Value t259052[] = {Value(function(w19374, "", 1, {k_102797}, 2))}; invoke(t259051, NM(52), SITE(170702), t259052, uint32_t(1)); }); }));
}
// load 163115
static Sleeper g19382(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value c2_102808 = c[0]; Value room8_102809 = c[1]; Value only2_102810 = c[2]; 
Box* miss_102819 = box();
Value get_102811 = Value(function(w19383, "get", 2, {}, 2)); Value I2_102812 = ({ const Value t259115 = self; Value t259114 = get(t259115, NM(3964), SITE(170774)); if (!truthy(t259114)) { t259114 = get((co_await Wait{({ const Value t259116[] = {add(get(self, NM(3963), SITE(170776)), TX(16721)), TX(16722)}; call(get_102811, undefined, t259116, uint32_t(2)); })}), NM(3577), SITE(170777)); set(t259115, NM(3964), t259114, SITE(170775)); } t259114; }); Value mine5_102814 = (truthy(only2_102810) ? ({ const Value t259118 = ({ Arr* t259117 = array(1); spread(t259117, only2_102810); Value{t259117}; }); ({ const Value t259119[] = {Value(function(w19386, "", 1, {I2_102812}, 2))}; invoke(t259118, NM(472), SITE(170778), t259119, uint32_t(1)); }); }) : ({ const Value t259120 = global(NM(50), SITE(170779)); ({ const Value t259121[] = {I2_102812}; invoke(t259120, NM(442), SITE(170780), t259121, uint32_t(1)); }); })); Value s2_102815 = get(self, NM(121), SITE(170781)); Value new__102816 = Value(function(w19387, "new_", 1, {self}, 2));
Value l_102817 = ({ const Value t259123 = ({ const Value t259122[] = {mine5_102814}; call(new__102816, undefined, t259122, uint32_t(1)); }); ({ const Value t259124[] = {Value(function(w19389, "", 2, {I2_102812}, 2))}; invoke(t259123, NM(67), SITE(170782), t259124, uint32_t(1)); }); }); Value put6_102818 = Value(function(w19390, "put6", 2, {c2_102808, Value(reinterpret_cast<uint64_t>(miss_102819), 0), self}, 2));
miss_102819->v = Value(0.0);
Value some2_102820 = Value(function(w19391, "some2", 0, {l_102817, c2_102808, get_102811, put6_102818, Value(reinterpret_cast<uint64_t>(miss_102819), 0), self}, 2));
(void)(co_await Wait{({ const Value t259125 = global(NM(2949), SITE(170783)); ({ const Value t259126[] = {listed({call(some2_102820, undefined, nullptr, uint32_t(0)), call(some2_102820, undefined, nullptr, uint32_t(0)), call(some2_102820, undefined, nullptr, uint32_t(0))})}; invoke(t259125, NM(270), SITE(170784), t259126, uint32_t(1)); }); })});
Value theirs_102821 = ({ const Value t259129 = (truthy(only2_102810) ? ({ Arr* t259127 = array(1); spread(t259127, only2_102810); Value{t259127}; }) : ({ const Value t259128 = element(G.NEEDS_5205, room8_102809); truthy(t259128) ? t259128 : Value(array()); })); ({ const Value t259130[] = {Value(function(w19392, "", 1, {I2_102812}, 2))}; invoke(t259129, NM(52), SITE(170785), t259130, uint32_t(1)); }); });
if (truthy(({ const Value t259132 = ({ const Value t259131 = lengthOf(theirs_102821, SITE(170786)); !truthy(t259131) ? t259131 : Value(!truthy(get(s2_102815, NM(1879), SITE(170787)))); }); !truthy(t259132) ? t259132 : get(s2_102815, NM(570), SITE(170788)); }))) {
(void)(co_await Wait{({ const Value t259133 = s2_102815; ({ const Value t259134[] = {({ const Value t259135 = get(s2_102815, NM(78), SITE(170789)); !t259135.none() ? t259135 : TX(35); })}; invoke(t259133, NM(570), SITE(170790), t259134, uint32_t(1)); }); })});
}
for (Walk t259136(({ const Value t259137[] = {({ const Value t259138 = theirs_102821; ({ const Value t259139[] = {Value(function(w19393, "", 1, {s2_102815}, 2))}; invoke(t259138, NM(472), SITE(170791), t259139, uint32_t(1)); }); })}; call(new__102816, undefined, t259137, uint32_t(1)); })); t259136.next();) { Value n3_102841 = t259136.now();
if (equal(get(self, NM(1964), SITE(170792)), c2_102808)) {
{
Value b_102842 = (co_await Wait{({ const Value t259140 = s2_102815; ({ const Value t259141[] = {n3_102841}; invoke(t259140, NM(1208), SITE(170793), t259141, uint32_t(1)); }); })});
(void)({ const Value t259142[] = {n3_102841, ({ const Value t259147 = b_102842; !truthy(t259147) ? t259147 : (co_await Wait{({ const Value t259145 = f19384(({ const Value t259143 = b_102842; ({ const Value t259144[] = {Value(0.0)}; invoke(t259143, NM(211), SITE(170794), t259144, uint32_t(1)); }); }), c2_102808); ({ const Value t259146[] = {Value(function(w19394, "", 0, {}, 2))}; invoke(t259145, NM(2596), SITE(170795), t259146, uint32_t(1)); }); })}); })}; call(put6_102818, undefined, t259142, uint32_t(2)); });
}
} else {
(void)({ const Value t259148 = get(self, NM(2102), SITE(170796)); ({ const Value t259149[] = {n3_102841}; invoke(t259148, NM(496), SITE(170797), t259149, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t259150 = miss_102819->v; !truthy(t259150) ? t259150 : Value(equal(get(self, NM(1964), SITE(170798)), c2_102808)); }))) {
throw Thrown{({ const Value t259151[] = {add(miss_102819->v, TX(16723))}; construct(global(NM(1491), SITE(170799)), t259151, uint32_t(1)); })};
}
co_return undefined;
}
Value w19382(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19382(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 163832
Value w19495(const Call& c) { (void)c;   const Value G16_103091 = c.fn->held_()[0]; const double up6_103099 = num(c.fn->held_()[1]);  Value p2_103151 = c[0]; 
return f5301(p2_103151, G16_103091, Value(up6_103099), Value(true));
}
// function 163879
Value w19498(const Call& c) { (void)c;   const Value f3_103168 = c.fn->held_()[0];  Value p2_103169 = c[0]; 
return ({ const Value t260537 = p2_103169; ({ const Value t260538[] = {TX(1391), Value(0.0), Value(0.0), Value((0.13 + (0.07 * num(f3_103168)))), glue({TX(16517), Value((1.0 - num(f3_103168))), TX(21)})}; invoke(t260537, NM(122), SITE(172162), t260538, uint32_t(5)); }); });
}
// function 163974
Value w19514(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103246 = c[0]; 
(void)({ const Value t260717[] = {p2_103246}; call(G.brick_1557, undefined, t260717, uint32_t(1)); });
(void)({ const Value t260718 = p2_103246; ({ const Value t260719[] = {Value(0.04), Value(0.065), Value(function(w19515, "", 1, {}, 2))}; invoke(t260718, NM(431), SITE(172378), t260719, uint32_t(3)); }); });
return undefined;
}
// function 164961
Value w19692(const Call& c) { (void)c;   const Value look7_103648 = c.fn->held_()[0]; const Value m3_103647 = c.fn->held_()[1]; const Value T4_103649 = c.fn->held_()[2];  Value x_103650 = c[0]; Value k_103651 = c[1]; 
return f523(x_103650, Value(0.0), Value(0.0), k_103651, ({ Obj* t261767 = object(3); copyInto(t261767, look7_103648); copyInto(t261767, m3_103647); t261767->put(NM(123), T4_103649); Value{t261767}; }));
}
// function 164981
Value w19699(const Call& c) { Globals& G = *now_; (void)c;   const Value p_103684 = c.fn->held_()[0]; const Value r_103688 = c.fn->held_()[1]; const Value a2_103686 = c.fn->held_()[2]; const Value y_103687 = c.fn->held_()[3];   
(void)({ const Value t261807 = get(p_103684, NM(7), SITE(173286)); invoke(t261807, NM(159), SITE(173287), nullptr, uint32_t(0)); });
{ double i_103689 = 0.0;
for (; (i_103689 <= 28.0); (i_103689 = (i_103689 + 1.0))) {
{
double e_103690 = ({ double t261809 = (i_103689 / 28.0); (t261809 * num(G.TAU81_5283)); }); double q2_103691 = (num(r_103688) * ({ double t261810 = (1.0 + (0.12 * std::sin(num(add(Value((e_103690 * 3.0)), a2_103686))))); (t261810 + (0.07 * std::sin(((e_103690 * 5.0) + (num(r_103688) * 9.0))))); }));
(void)({ const Value t261811 = get(p_103684, NM(7), SITE(173288)); ({ const Value t261812[] = {add(a2_103686, Value((std::cos(e_103690) * q2_103691))), add(y_103687, Value(((std::sin(e_103690) * q2_103691) * 0.13)))}; invoke(t261811, NM(165), SITE(173289), t261812, uint32_t(2)); }); });
}
} }
(void)({ const Value t261813 = get(p_103684, NM(7), SITE(173290)); invoke(t261813, NM(164), SITE(173291), nullptr, uint32_t(0)); });
(void)({ const Value t261814 = TX(16855); set(get(p_103684, NM(7), SITE(173292)), NM(25), t261814, SITE(173293)); t261814; });
(void)({ const Value t261815 = get(p_103684, NM(7), SITE(173294)); invoke(t261815, NM(161), SITE(173295), nullptr, uint32_t(0)); });
return undefined;
}
// lay 166422
Value w19857(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_104456 = c[0]; Value z_104457 = c[1]; Value f3_104458 = c[2]; Value t263948 = c[3]; if (t263948.undef()) t263948 = Value(0.0); Value dx_104459 = t263948; Value t263949 = c[4]; if (t263949.undef()) t263949 = Value(0.0); Value dy_104460 = t263949; 
const Value t263950 = self; needObject(t263950); Value x_104461 = get(t263950, NM(7), SITE(174914)); Value L3_104462 = get(t263950, NM(171), SITE(174915)); Value k_104463 = get(L3_104462, NM(135), SITE(174916)); Value cx_104464 = add((equal(Value(kindOf(n3_104456)), TX(1754)) ? element(get(L3_104462, NM(1058), SITE(174917)), n3_104456) : element(n3_104456, 0.0)), dx_104459); Value cy_104465 = add((equal(Value(kindOf(n3_104456)), TX(1754)) ? get(L3_104462, NM(1057), SITE(174918)) : element(n3_104456, 1.0)), dy_104460); double sh3_104466 = ({ double t263953 = ({ double t263952 = ({ double t263951 = G.F5_5345; (t263951 * ((num(get(self, NM(4), SITE(174919))) / 2.0) - num(cx_104464))); }); (t263952 / Jmax(60.0, (num(cy_104465) - num(get(L3_104462, NM(2466), SITE(174920)))))); }); (t263953 * num(get(L3_104462, NM(639), SITE(174921)))); });
(void)({ const Value t263954 = x_104461; invoke(t263954, NM(31), SITE(174922), nullptr, uint32_t(0)); });
(void)({ const Value t263955 = x_104461; ({ const Value t263956[] = {k_104463, Value(0.0), Value((num(k_104463) * sh3_104466)), Value(({ double t263957 = (-num(k_104463)); (t263957 * G.F5_5345); })), cx_104464, Value((num(cy_104465) - ({ double t263958 = (num(z_104457) * num(k_104463)); (t263958 * G.UP2_5346); })))}; invoke(t263955, NM(1499), SITE(174923), t263956, uint32_t(6)); }); });
(void)({ const Value t263960 = ({ const Value t263959 = TX(82); set(x_104461, NM(157), t263959, SITE(174924)); t263959; }); set(x_104461, NM(156), t263960, SITE(174925)); t263960; });
(void)({ const Value t263961[] = {({ const Value t263962[] = {x_104461, k_104463}; construct(G.Pen5_5338, t263962, uint32_t(2)); })}; call(f3_104458, undefined, t263961, uint32_t(1)); });
(void)({ const Value t263963 = x_104461; invoke(t263963, NM(38), SITE(174926), nullptr, uint32_t(0)); });
return undefined;
}
// function 166632
Value w19911(const Call& c) { (void)c;     Value a2_104652 = c[0]; Value q2_104653 = c[1]; 
return add(a2_104652, element(q2_104653, 1.0));
}
// put 167161
Value w19973(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_104850 = c[0]; 
(void)({ const Value t264892 = get(self, NM(82), SITE(175572)); ({ const Value t264893[] = {TX(4822), get(d_104850, NM(37), SITE(175573))}; invoke(t264892, NM(2356), SITE(175574), t264893, uint32_t(2)); }); });
if (({ Value t264897 = ({ Value t264895; t264895 = ({ const Value t264896 = get(self, NM(217), SITE(175575)); if (t264896.none()) goto L264894; get(t264896, NM(193), SITE(175576)); }); L264894: t264895; }); equal(t264897, get(d_104850, NM(193), SITE(175577))); })) {
{
(void)({ const Value t264898 = d_104850; set(self, NM(217), t264898, SITE(175578)); t264898; });
return undefined;
}
}
(void)({ const Value t264899 = self; ({ const Value t264900[] = {d_104850, ({ Value t264901 = lengthOf(get(d_104850, NM(2276), SITE(175579)), SITE(175580)); f5982(t264901, get(d_104850, NM(3157), SITE(175581))); }), Value(true)}; invoke(t264899, NM(1188), SITE(175582), t264900, uint32_t(3)); }); });
return undefined;
}
// phood 168134
Value w20113(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105420 = c[0]; 
return made(SHAPE(2740), {Value(10.6), Value(8.2), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER4_5440, listed({listed({Value(0.3), TX(1144), Value((-9.0)), Value(0.5)}), listed({Value(3.0), TX(1144), Value((-10.0)), Value(0.5)}), listed({Value(4.6), TX(1132), Value((-12.0)), Value(0.6)}), listed({Value(6.4), TX(709), Value((-13.0)), Value(0.6)})}), Value(function(w20114, "back", 3, {}, 2)), Value(function(w20115, "live", 2, {}, 2))});
}
// function 168477
Value w20174(const Call& c) { (void)c;   Box* i_105564 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value a2_105562 = c.fn->held_()[1];  Value p2_105565 = c[0]; 
(void)({ const Value t266700 = p2_105565; ({ const Value t266701[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(0.0)}), listed({Value(0.1), Value(0.22)})}), ({ Value t266703 = listed({TX(16544), TX(4073), TX(17449), TX(17450)}); element(t266703, Jmod(double(i32(num(({ Value t266702 = i_105564->v; add(t266702, Value((num(a2_105562) * 3.0))); }))) | i32(0.0)), 4.0)); }), Value(0.0)}; invoke(t266700, NM(221), SITE(176398), t266701, uint32_t(3)); }); });
return undefined;
}
// function 169601
Value w20333(const Call& c) { Globals& G = *now_; (void)c;   const Value post2_106089 = c.fn->held_()[0]; const Value q2_106088 = c.fn->held_()[1]; const Value d_106091 = c.fn->held_()[2];  Value p2_106092 = c[0]; 
(void)({ const Value t267966 = p2_106092; ({ const Value t267967[] = {Value(0.0), Value(0.0), Value(0.26), Value(0.36), TX(17591), G.INK21_5468, Value(0.002), Value(0.0015)}; invoke(t267966, NM(126), SITE(177052), t267967, uint32_t(8)); }); });
(void)({ const Value t267968[] = {p2_106092, TX(17654), Value(0.03), Value(0.31), Value(0.03), TX(5572)}; call(G.hand5_5512, undefined, t267968, uint32_t(6)); });
(void)({ const Value t267969[] = {p2_106092, TX(676), Value(0.03), Value(0.265), Value(0.03), TX(5572)}; call(G.hand5_5512, undefined, t267969, uint32_t(6)); });
(void)({ const Value t267970[] = {p2_106092, TX(17655), Value(0.03), Value(0.22), Value(0.03), TX(5572)}; call(G.hand5_5512, undefined, t267970, uint32_t(6)); });
(void)({ const Value t267971[] = {p2_106092, TX(17656), Value(0.03), Value(0.175), Value(0.03), TX(5572)}; call(G.hand5_5512, undefined, t267971, uint32_t(6)); });
if (truthy(post2_106089)) {
(void)({ const Value t267972 = p2_106092; ({ const Value t267973[] = {listed({listed({Value(0.025), Value(0.182)}), listed({Value(0.17), Value(0.19)})}), TX(5572), Value(0.002)}; invoke(t267972, NM(183), SITE(177053), t267973, uint32_t(3)); }); });
}
if (equal(get(q2_106088, NM(919), SITE(177054)), TX(2965))) {
(void)({ const Value t267974 = p2_106092; ({ const Value t267975[] = {listed({listed({Value(0.025), Value(0.318)}), listed({Value(0.1), Value(0.324)})}), TX(3823), Value(0.0025)}; invoke(t267974, NM(183), SITE(177055), t267975, uint32_t(3)); }); });
}
Value n3_106093 = ({ Value t267977 = made(SHAPE(2445), {TX(14778), TX(14780), TX(17657)}); element(t267977, ({ const Value t267976 = get(q2_106088, NM(919), SITE(177056)); truthy(t267976) ? t267976 : get(d_106091, NM(3865), SITE(177057)); })); });
if (truthy(n3_106093)) {
(void)({ const Value t267978[] = {p2_106092, n3_106093, Value(0.03), Value(0.115), Value(0.036), TX(3823)}; call(G.hand5_5512, undefined, t267978, uint32_t(6)); });
}
(void)({ const Value t267979[] = {p2_106092, Value(0.13), Value(0.345), TX(337)}; call(G.magnet_5513, undefined, t267979, uint32_t(4)); });
return undefined;
}
// live 169751
Value w20359(const Call& c) { (void)c;     Value p_106149 = c[0]; Value t_106150 = c[1]; Value q2_106151 = c[2]; 
(void)({ const Value t268192 = p_106149; ({ const Value t268193[] = {Value(3.5), Value(0.0), Value(function(w20360, "", 1, {q2_106151}, 2))}; invoke(t268192, NM(431), SITE(177143), t268193, uint32_t(3)); }); });
(void)({ const Value t268194 = q2_106151; ({ const Value t268195[] = {p_106149, t_106150, TX(2453), Value(4.95), made(SHAPE(2786), {Value(1.0), TX(866), Value(1.0), Value(0.0)}), Value(0.47)}; invoke(t268194, NM(1977), SITE(177144), t268195, uint32_t(6)); }); });
return undefined;
}
// there 170177
Value w20435(const Call& c) { (void)c;      
return f6005(2.0);
}
// salt 170256
Value w20444(const Call& c) { (void)c;      
return made(SHAPE(2822), {Value(7.4), Value(0.7), listed({Value(252.0), Value(246.0), Value(236.0)}), listed({listed({Value(1.0), TX(4726), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w20445, "back", 3, {}, 2)), Value(function(w20446, "live", 3, {}, 2))});
}
// live 170509
Value w20483(const Call& c) { Globals& G = *now_; (void)c;     Value p_106470 = c[0]; Value t_106471 = c[1]; Value q3_106472 = c[2]; 
bool right_106473 = equal(get(q3_106472, NM(919), SITE(177558)), TX(9)); double y_106474 = (num(get(q3_106472, NM(200), SITE(177559))) / 2.0); Value u_106475 = (right_106473 ? ({ const Value t269154[] = {q3_106472, t_106471, Value(0.9), Value(1.4)}; call(G.since_5516, undefined, t269154, uint32_t(4)); }) : Value(0.0)); double mn_106476 = (47.0 - (7.0 * num(u_106475))); double r_106477 = 0.235;
(void)({ const Value t269155 = p_106470; ({ const Value t269156[] = {Value(0.38), Value(0.3), Value(0.2), Value(0.1)}; invoke(t269155, NM(315), SITE(177560), t269156, uint32_t(4)); }); });
(void)({ const Value t269157[] = {p_106470, Value(0.38), Value(y_106474), Value(r_106477), Value(9.0), Value(mn_106476), made(SHAPE(2770), {TX(17296), (truthy(get(q3_106472, NM(523), SITE(177561))) ? Value(12.0) : add(t_106471, Value(4.0)))})}; call(G.clockface_5487, undefined, t269157, uint32_t(7)); });
(void)({ const Value t269158 = p_106470; ({ const Value t269159[] = {Value(0.3), Value((y_106474 + 0.1)), Value(0.1), Value(0.05), TX(7049), Value(0.0)}; invoke(t269158, NM(216), SITE(177562), t269159, uint32_t(6)); }); });
double a2_106478 = ((mn_106476 * num(G.TAU86_5467)) / 60.0);
if (right_106473) {
(void)({ double t269163 = ((0.38 + ((num(({ const Value t269160[] = {Value(a2_106478)}; call(G.sin11_5471, undefined, t269160, uint32_t(1)); })) * r_106477) * 0.55)) + 0.157); double t269164 = ((y_106474 + ((num(({ const Value t269161[] = {Value(a2_106478)}; call(G.cos10_5472, undefined, t269161, uint32_t(1)); })) * r_106477) * 0.55)) - 0.115); f5993(p_106470, TX(470), Value(t269163), Value(t269164), Value((-0.62)), 1.05, ({ Obj* t269162 = object(2); copyInto(t269162, get(G.CUFF_5520, NM(2059), SITE(177563))); t269162->put(NM(114), Value((-1.0))); Value{t269162}; })); });
} else {
(void)({ const Value t269165[] = {p_106470, t_106471, Value(0.66), Value((y_106474 + 0.16)), Value(0.1), Value(0.9)}; call(G.moth_5465, undefined, t269165, uint32_t(6)); });
}
return undefined;
}
// function 170784
Value w20545(const Call& c) { Globals& G = *now_; (void)c;     Value p_106668 = c[0]; Value w_106669 = c[1]; Value h4_106670 = c[2]; Value q3_106671 = c[3]; 
(void)({ const Value t269651[] = {p_106668, w_106669, h4_106670, ({ Obj* t269652 = object(4); copyInto(t269652, G.NIGHTFIELD_5510); t269652->put(NM(8), Value(0.62)); t269652->put(NM(135), Value(0.34)); t269652->put(NM(412), Value(0.0)); Value{t269652}; })}; call(G.FAR13_5519, undefined, t269651, uint32_t(4)); });
Value f3_106672 = ({ const Value t269656 = ({ Value t269654; t269654 = ({ const Value t269655 = get(q3_106671, NM(302), SITE(177786)); if (t269655.none()) goto L269653; get(t269655, NM(181), SITE(177787)); }); L269653: t269654; }); truthy(t269656) ? t269656 : Value(object()); });
(void)({ const Value t269657[] = {p_106668, w_106669, Value((num(h4_106670) * 0.5)), TX(17950), TX(17951), Value(110.0), Value(0.2)}; call(G.grass2_5476, undefined, t269657, uint32_t(7)); });
if (truthy(get(f3_106672, NM(74), SITE(177788)))) {
{
(void)({ const Value t269658[] = {p_106668, Value((-0.1)), Value(0.5), Value((num(h4_106670) * 0.34)), Value(object())}; call(G.rail2_5481, undefined, t269658, uint32_t(5)); });
(void)({ const Value t269659 = p_106668; ({ const Value t269660[] = {glue({TX(17952), Value(((num(h4_106670) * 0.34) + 0.34)), TX(17953), Value(((num(h4_106670) * 0.34) + 0.2)), TX(17954), Value(((num(h4_106670) * 0.34) + 0.34)), TX(1622), Value(((num(h4_106670) * 0.34) + 0.64)), TX(17953), Value(((num(h4_106670) * 0.34) + 0.5)), TX(4433), Value(((num(h4_106670) * 0.34) + 0.64)), TX(3696)}), ({ const Value t269661 = p_106668; ({ const Value t269662[] = {Value(0.0), Value(((num(h4_106670) * 0.34) + 0.2)), Value(0.0), Value(((num(h4_106670) * 0.34) + 0.64)), listed({Value(0.0), TX(4719)}), listed({Value(0.45), TX(4720)}), listed({Value(1.0), TX(1625)})}; invoke(t269661, NM(236), SITE(177789), t269662, uint32_t(7)); }); }), G.INK21_5468, Value(0.004)}; invoke(t269659, NM(217), SITE(177790), t269660, uint32_t(4)); }); });
(void)({ const Value t269663[] = {p_106668, Value(1.5), Value(2.1), Value((num(h4_106670) * 0.34)), Value(object())}; call(G.rail2_5481, undefined, t269663, uint32_t(5)); });
}
} else {
{
(void)({ const Value t269664[] = {p_106668, Value((-0.1)), Value(0.4), Value((num(h4_106670) * 0.34)), made(SHAPE(1037), {Value(1.0)})}; call(G.rail2_5481, undefined, t269664, uint32_t(5)); });
(void)({ const Value t269665 = p_106668; ({ const Value t269666[] = {Value(0.4), Value(((num(h4_106670) * 0.34) + 0.5)), Value(function(w20546, "", 1, {}, 2)), Value((-0.8))}; invoke(t269665, NM(431), SITE(177791), t269666, uint32_t(4)); }); });
(void)({ const Value t269667[] = {p_106668, Value(1.72), Value(2.1), Value((num(h4_106670) * 0.34)), made(SHAPE(1037), {Value(1.0)})}; call(G.rail2_5481, undefined, t269667, uint32_t(5)); });
}
}
return undefined;
}
// function 171100
Value w20610(const Call& c) { Globals& G = *now_; (void)c;   const Value u_106873 = c.fn->held_()[0]; const Value v_106874 = c.fn->held_()[1];  Value p2_106875 = c[0]; 
if (less(u_106873, Value(0.0), 1)) {
(void)({ const Value t270140 = p2_106875; ({ const Value t270141[] = {(less(u_106873, Value(0.4), 0) ? listed({listed({Value(0.225), Value(0.165)}), listed({({ const Value t270142[] = {Value(0.225), Value(0.24), Value((num(u_106873) / 0.4))}; call(G.mix39_5470, undefined, t270142, uint32_t(3)); }), ({ const Value t270143[] = {Value(0.165), Value(0.145), Value((num(u_106873) / 0.4))}; call(G.mix39_5470, undefined, t270143, uint32_t(3)); })})}) : listed({listed({Value(0.225), Value(0.165)}), listed({Value(0.24), Value(0.145)}), listed({({ const Value t270144[] = {Value(0.24), Value(0.278), Value(((num(u_106873) - 0.4) / 0.6))}; call(G.mix39_5470, undefined, t270144, uint32_t(3)); }), ({ const Value t270145[] = {Value(0.145), Value(0.2), Value(((num(u_106873) - 0.4) / 0.6))}; call(G.mix39_5470, undefined, t270145, uint32_t(3)); })})})), TX(17761), Value(0.0055)}; invoke(t270140, NM(183), SITE(178021), t270141, uint32_t(3)); }); });
}
(void)({ const Value t270146 = p2_106875; ({ const Value t270147[] = {Value(0.0), Value(0.0), Value((0.3 * num(v_106874))), Value(0.09), Value(function(w20611, "", 1, {}, 2))}; invoke(t270146, NM(290), SITE(178022), t270147, uint32_t(5)); }); });
return undefined;
}
// sweet 171125
Value w20616(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106892 = c[0]; 
return ({ const Value t270180[] = {Value(0.8), Value(0.0), Value(function(w20617, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(240.0), Value(230.0), Value(210.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4403), Value((-4.0)), Value(0.5)})}), Value(function(w20618, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t270180, uint32_t(4)); });
}
// talk 171365
Value w20667(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_107026 = c[0]; Value t_107027 = c[1]; 
return Value((equal(get(self, NM(909), SITE(178242)), who4_107026) && less(t_107027, get(self, NM(871), SITE(178243)), 0)));
}
// function 172211
Value w20811(const Call& c) { (void)c;     Value g_107335 = c[0]; 
return Value(equal(get(g_107335, NM(56), SITE(179801)), TX(866)));
}
// function 172259
Value w20838(const Call& c) { (void)c;     Value g_107386 = c[0]; 
return get(g_107386, NM(1953), SITE(179957));
}
// function 172298
Value w20854(const Call& c) { (void)c;      
return TX(2);
}
// function 172335
Value w20869(const Call& c) { (void)c;     Value l_107472 = c[0]; 
return Value(equal(get(l_107472, NM(1019), SITE(180157)), TX(3025)));
}
// function 172353
Value w20888(const Call& c) { Globals& G = *now_; (void)c;     Value r_107500 = c[0]; 
return glue({TX(18342), (truthy(element(r_107500, 3.0)) ? TX(633) : TX(2)), TX(18356), element(r_107500, 0.0), TX(2701), ({ const Value t272377[] = {element(r_107500, 1.0)}; call(G.h3_5544, undefined, t272377, uint32_t(1)); }), TX(2701), element(r_107500, 2.0), TX(2702)});
}
// hall4 172422
Value w20910(const Call& c) { (void)c;     Value t272601 = c[0]; if (t272601.undef()) t272601 = TX(2); Value where_107546 = t272601; 
return (truthy(({ const Value t272604 = regex(TX(18394), ""); ({ const Value t272605[] = {where_107546}; invoke(t272604, NM(210), SITE(180459), t272605, uint32_t(1)); }); })) ? TX(2886) : (truthy(({ const Value t272602 = regex(TX(18393), ""); ({ const Value t272603[] = {where_107546}; invoke(t272602, NM(210), SITE(180458), t272603, uint32_t(1)); }); })) ? TX(2884) : TX(2848)));
}
// under11 172579
Value w20936(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S36_5584, NM(1784), SITE(180542))) ? TX(2) : ({ const Value t272714 = ({ Value t272712; t272712 = get(({ const Value t272713 = G.place8_5587; if (t272713.none()) goto L272711; get(t272713, NM(364), SITE(180540)); }), NM(193), SITE(180541)); L272711: t272712; }); truthy(t272714) ? t272714 : TX(2); }));
}
// race 174319
Value w21200(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t274289 = 2.0; set(G.S36_5584, NM(337), Value(t274289), SITE(182090)); t274289; });
(void)f6012(TX(2), Value(true));
(void)({ const Value t274290[] = {made(SHAPE(2901), {Value(2.0), TX(4750), Value(1.0), Value(0.0)})}; call(G.put5_5816, undefined, t274290, uint32_t(1)); });
(void)({ const double t274291 = 0.0; set(G.strip4_5576, NM(1738), Value(t274291), SITE(182091)); t274291; });
(void)f6025();
(void)f6017(undefined);
return undefined;
}
// safely 175565
Value w21370(const Call& c) { Globals& G = *now_; (void)c;     Value f3_108049 = c[0]; 
{ try {
(void)call(f3_108049, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t274998) { (void)t274998; Value e_108050 = t274998.v;
(void)({ const Value t274999 = G.report_205; ({ const Value t275000[] = {TX(18966), ({ const Value t275001 = get(e_108050, NM(1492), SITE(182730)); truthy(t275001) ? t275001 : e_108050; })}; invoke(t274999, NM(2600), SITE(182731), t275000, uint32_t(2)); }); });
if (!truthy(({ const Value t275002 = G.told4_5882; ({ const Value t275003[] = {get(e_108050, NM(2597), SITE(182732))}; invoke(t275002, NM(57), SITE(182733), t275003, uint32_t(1)); }); }))) {
{
(void)({ const Value t275004 = G.told4_5882; ({ const Value t275005[] = {get(e_108050, NM(2597), SITE(182734))}; invoke(t275004, NM(232), SITE(182735), t275005, uint32_t(1)); }); });
(void)({ const Value t275006 = global(NM(2281), SITE(182736)); ({ const Value t275007[] = {({ const Value t275008 = get(e_108050, NM(1492), SITE(182737)); truthy(t275008) ? t275008 : e_108050; })}; invoke(t275006, NM(2601), SITE(182738), t275007, uint32_t(1)); }); });
}
}
for (Walk t275009(listed({G.tour_5829, G.strip4_5576, G.stage_5577})); t275009.next();) { Value q2_108051 = t275009.now();
{ double i_108052 = 0.0;
for (; (i_108052 < 40.0); (i_108052 = (i_108052 + 1.0))) {
(void)({ Value t275012; t275012 = ({ const Value t275014 = ({ const Value t275013 = get(q2_108051, NM(77), SITE(182739)); if (t275013.none()) goto L275011; get(t275013, NM(7), SITE(182740)); }); if (t275014.none()) goto L275011; const Value t275015 = get(t275014, NM(38), SITE(182741)); if (t275015.none()) goto L275011; call(t275015, t275014, nullptr, uint32_t(0)); }); L275011: t275012; });
} }
}
} }
return undefined;
}
// ask2 175755
Value f21380(Box* t0_108061, Box* every_108063, Box* id_108062, Box* ask2_108064) { Globals& G = *now_; 
Value n3_108065 = ({ const Value t275062 = global(NM(1028), SITE(182806)); invoke(t275062, NM(939), SITE(182807), nullptr, uint32_t(0)); }); double dt_108066 = Jmin(0.1, ((num(n3_108065) - num(t0_108061->v)) / 1000.0));
(void)(t0_108061->v = n3_108065);
if (truthy(({ const Value t275063 = get(G.S36_5584, NM(930), SITE(182808)); !truthy(t275063) ? t275063 : Value(!truthy(get(global(NM(5), SITE(182809)), NM(952), SITE(182810)))); }))) {
{
(void)({ const Value t275064 = G.pad2_5854; ({ const Value t275065[] = {Value(dt_108066)}; invoke(t275064, NM(4076), SITE(182811), t275065, uint32_t(1)); }); });
if (truthy(get(G.pad2_5854, NM(101), SITE(182812)))) {
{
(void)call(G.footwork_5814, undefined, nullptr, uint32_t(0));
(void)({ Value t275069 = G.rum_5853; ({ const Value t275068 = ({ const Value t275067 = ({ Value t275066 = G.POWER2_4563; element(t275066, get(get(G.S36_5584, NM(2360), SITE(182813)), NM(3306), SITE(182814))); }); !t275067.none() ? t275067 : Value(1.0); }); set(t275069, NM(1394), t275068, SITE(182815)); t275068; }); });
bool road6_108068 = equal(get(G.S36_5584, NM(1019), SITE(182816)), TX(2787));
(void)({ const Value t275070 = G.rum_5853; ({ const Value t275071[] = {get(G.host3_5565, NM(939), SITE(182817)), Value(dt_108066), made(SHAPE(2914), {({ const Value t275074 = get(G.S36_5584, NM(2337), SITE(182818)); !truthy(t275074) ? t275074 : ({ const Value t275072 = listed({TX(2787), TX(38), TX(2201)}); ({ const Value t275073[] = {get(G.S36_5584, NM(322), SITE(182819))}; invoke(t275072, NM(277), SITE(182820), t275073, uint32_t(1)); }); }); }), (road6_108068 ? get(G.tour_5829, NM(1973), SITE(182821)) : null)})}; invoke(t275070, NM(397), SITE(182822), t275071, uint32_t(3)); }); });
if (truthy(({ const bool t275075 = road6_108068; !t275075 ? Value(t275075) : get(G.tour_5829, NM(1973), SITE(182823)); }))) {
(void)({ const bool t275076 = false; set(get(G.tour_5829, NM(1973), SITE(182824)), NM(293), Value(t275076), SITE(182825)); t275076; });
}
}
}
}
}
double e_108067 = (truthy(({ const Value t275077 = get(G.pad2_5854, NM(101), SITE(182826)); !truthy(t275077) ? t275077 : Value(!truthy(get(global(NM(5), SITE(182827)), NM(952), SITE(182828)))); })) ? 8.0 : 250.0);
if (!equal(Value(e_108067), every_108063->v)) {
{
(void)({ const Value t275078[] = {id_108062->v}; call(global(NM(2335), SITE(182829)), undefined, t275078, uint32_t(1)); });
(void)(id_108062->v = ({ const Value t275079[] = {ask2_108064->v, (every_108063->v = Value(e_108067))}; call(global(NM(2338), SITE(182830)), undefined, t275079, uint32_t(2)); }));
}
}
return undefined;
}
Value w21380(const Call& c) { (void)c; Box* t0_108061 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* every_108063 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* id_108062 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ask2_108064 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f21380(t0_108061, every_108063, id_108062, ask2_108064)); }
void endOf16() {}
extern const Place PLACES16[] = {{(const void*)f74, "shadows.js:21 light"},
{(const void*)f167, "form.js:49 lit2"},
{(const void*)w269, "window.js:22 function"},
{(const void*)w287, "germanyland.js:128 function"},
{(const void*)w301, "road.js:10 function"},
{(const void*)w307, "road.js:64 trend"},
{(const void*)f489, "roadcars.js:131 r"},
{(const void*)f653, "fauna.js:126 kin"},
{(const void*)w684, "fauna.js:199 function"},
{(const void*)w697, "fauna.js:278 function"},
{(const void*)f847, "restplace.js:23 run9"},
{(const void*)f857, "restplace.js:38 warm15"}, {(const void*)w857, "restplace.js:38 warm15"},
{(const void*)w1084, "stationlocal.js:161 function"},
{(const void*)w1129, "stationwild.js:24 function"},
{(const void*)w1152, "stationwild.js:33 function"},
{(const void*)g1288, "stationrest.js:62 function"}, {(const void*)w1288, "stationrest.js:62 function"},
{(const void*)w1506, "africabeasts.js:102 function"},
{(const void*)f1677, "carart.js:1432 disc"},
{(const void*)w1690, "carart.js:1473 function"},
{(const void*)f1726, "clouds.js:185 spot6"},
{(const void*)f1760, "weatherview.js:14 soft3"}, {(const void*)w1760, "weatherview.js:14 soft3"},
{(const void*)w1866, "roadpaint.js:48 function"},
{(const void*)w1899, "roadpaint.js:74 function"},
{(const void*)f1928, "roadpaint.js:105 lit6"},
{(const void*)f2070, "roadview.js:445 box_"}, {(const void*)w2070, "roadview.js:445 box_"},
{(const void*)f2094, "roadview.js:498 pt"},
{(const void*)f2126, "roadview.js:587 stones"},
{(const void*)f2171, "roadview.js:661 shadow3"},
{(const void*)w2214, "roadview.js:744 function"},
{(const void*)w2297, "roadview.js:312 function"},
{(const void*)w2342, "roadview.js:787 function"},
{(const void*)w2364, "alpsvillage.js:34 function"},
{(const void*)f2369, "alpsvillage.js:42 h4"},
{(const void*)f2410, "nevadaview.js:101 relief"},
{(const void*)f2555, "nevadasights.js:168 X"},
{(const void*)w2700, "africamarket.js:91 function"},
{(const void*)w2843, "africaplaces.js:42 function"},
{(const void*)f3023, "moonplace.js:50 roofAt"},
{(const void*)w3032, "moontown.js:141 fig"},
{(const void*)f3148, "mooncity.js:143 hauliers"},
{(const void*)f3164, "mooncity.js:175 r"},
{(const void*)f3268, "moonlockview.js:51 live"},
{(const void*)w3435, "japantokyo.js:61 function"},
{(const void*)f3482, "japantokyo.js:161 r"},
{(const void*)w3490, "japantokyo.js:164 function"},
{(const void*)w3552, "japantowns.js:23 function"},
{(const void*)f3559, "japantowns.js:31 posthouse"},
{(const void*)w3630, "japanroad.js:21 function"},
{(const void*)f3737, "borewall.js:8 pool4"},
{(const void*)f3742, "borewall.js:11 wx"},
{(const void*)f3802, "fans.js:31 css12"},
{(const void*)f3827, "sites.js:312 each4"},
{(const void*)f3861, "sites.js:344 tape2"},
{(const void*)w3929, "form3.js:28 function"},
{(const void*)w3983, "form3.js:151 function"},
{(const void*)w4029, "form3.js:131 function"},
{(const void*)f4175, "meet.js:41 foot8"},
{(const void*)f4181, "meet.js:61 disc"},
{(const void*)w4266, "tokyo.js:35 function"},
{(const void*)f4302, "wetland.js:14 q2"},
{(const void*)w4311, "wetland.js:27 function"},
{(const void*)f4425, "solid.js:61 W8"}, {(const void*)w4425, "solid.js:61 W8"},
{(const void*)w4523, "solid.js:131 function"},
{(const void*)w4531, "solid.js:137 function"},
{(const void*)w4533, "solid.js:137 function"},
{(const void*)w4557, "traffic.js:27 function"},
{(const void*)f4598, "traffic.js:377 digs"},
{(const void*)w4650, "moonview.js:28 function"},
{(const void*)f4692, "sides.js:14 roof3"},
{(const void*)f4698, "fork.js:14 dim12"},
{(const void*)w4794, "radio.js:25 function"},
{(const void*)w4815, "builder.js:31 function"},
{(const void*)w4975, "career.js:75 function"},
{(const void*)w5067, "career.js:520 function"},
{(const void*)w5252, "shoprudy.js:31 function"},
{(const void*)w5275, "shoprudy.js:39 function"},
{(const void*)f5324, "shopunder.js:11 lying3"},
{(const void*)w5327, "shopunder.js:19 function"},
{(const void*)w5406, "shopollie.js:94 function"},
{(const void*)w5414, "shopollie.js:131 function"},
{(const void*)f5480, "shophome.js:13 plan7"}, {(const void*)w5480, "shophome.js:13 plan7"},
{(const void*)w5519, "shophome.js:64 function"},
{(const void*)f5600, "shopshed.js:162 pushed"},
{(const void*)w5623, "shopshed.js:193 function"},
{(const void*)w5675, "shopshed.js:254 function"},
{(const void*)f5743, "shoppaint.js:32 sheet10"}, {(const void*)w5743, "shoppaint.js:32 sheet10"},
{(const void*)w5763, "shopacts.js:18 at"},
{(const void*)w5768, "shopacts.js:23 function"},
{(const void*)w5868, "shoplife.js:73 function"},
{(const void*)w5897, "shopdeal.js:74 at"},
{(const void*)w5899, "shopdeal.js:77 function"},
{(const void*)w5970, "shopbig.js:78 function"},
{(const void*)w6003, "storyart.js:152 function"},
{(const void*)f6023, "main.js:77 keepWear"}, {(const void*)w6023, "main.js:77 keepWear"},
{(const void*)w6026, "main.js:94 function"},
{(const void*)f6030, "main.js:99 tryOut"},
{(const void*)f6033, "main.js:108 newRun"},
{(const void*)f6055, "main.js:328 rulesChanged"},
{(const void*)w6056, "main.js:329 function"},
{(const void*)f6085, "main.js:535 free3"},
{(const void*)w6118, "clocks.js:1 under"},
{(const void*)w6177, "draw.js:125 function"},
{(const void*)w6362, "dials2.js:269 back"},
{(const void*)w6438, "dials2.js:443 back"},
{(const void*)w6442, "swaps.js:9 alias"},
{(const void*)w6455, "dials.js:30 amp"},
{(const void*)w6509, "dials.js:128 function"},
{(const void*)w6648, "dials.js:402 live"},
{(const void*)w6769, "clocks.js:22 v"},
{(const void*)w6910, "report.js:23 fault"},
{(const void*)w6974, "roadshape.js:45 wantOf"},
{(const void*)w7173, "germanyview.js:83 mirror2"},
{(const void*)w7221, "germanchurches.js:38 draw"},
{(const void*)w7244, "germanydom.js:21 function"},
{(const void*)w7281, "germanydom.js:93 oldmarket"},
{(const void*)w7380, "alpsview.js:148 skiers"},
{(const void*)f7449, "germanysights.js:102 pil"},
{(const void*)w7488, "germanyland.js:6 lakes"},
{(const void*)w7497, "germanyland.js:17 sandstone"},
{(const void*)w7515, "germanyland.js:45 stacks"},
{(const void*)w7581, "germanyregions.js:23 species"},
{(const void*)w7620, "germanylittles.js:50 beergarden"},
{(const void*)w7665, "europe.js:14 heather"},
{(const void*)w7685, "road.js:5 area2"},
{(const void*)w7747, "roadhorn.js:20 quick"},
{(const void*)w7749, "roadhorn.js:26 yard"},
{(const void*)w7794, "roadfast.js:50 function"},
{(const void*)w7819, "roadfast.js:81 drop3"},
{(const void*)w7858, "roadclose.js:92 halts"},
{(const void*)w7913, "roadroom.js:66 m3"},
{(const void*)w7924, "roadhand.js:19 rail"},
{(const void*)w7982, "traffic.js:20 usual"},
{(const void*)w7990, "traffic.js:29 thin"},
{(const void*)w8043, "figure.js:11 wait"},
{(const void*)w8145, "figure.js:115 swat"},
{(const void*)w8164, "figure.js:135 steady"},
{(const void*)w8165, "figure.js:136 torque"},
{(const void*)w8217, "roadbeasts.js:28 ready2"},
{(const void*)w8227, "nature.js:6 lin"},
{(const void*)w8253, "roadside.js:58 runs"},
{(const void*)w8290, "roadyard.js:48 into"},
{(const void*)w8310, "stationroom.js:5 ease3"},
{(const void*)w8319, "stationroom.js:24 step"},
{(const void*)w8328, "stationroom.js:26 function"},
{(const void*)g8559, "stationplays.js:115 function"}, {(const void*)w8559, "stationplays.js:115 function"},
{(const void*)w8605, "stationlife.js:61 flap"},
{(const void*)w8756, "stationlife.js:246 function"},
{(const void*)w8757, "stationlife.js:247 disc"},
{(const void*)w8834, "roadsky.js:51 draw"},
{(const void*)w8857, "roadherd.js:17 function"},
{(const void*)w9190, "roadage.js:157 function"},
{(const void*)w9470, "weatherview.js:127 look"},
{(const void*)w9701, "light.js:31 function"},
{(const void*)w9727, "light.js:196 halfOf2"},
{(const void*)w9743, "roadview.js:44 valley"},
{(const void*)w9761, "roadview.js:95 cuts"},
{(const void*)w9777, "roadview.js:116 scrub"},
{(const void*)w9797, "roadview.js:142 liveOf"},
{(const void*)w9849, "alpssights.js:71 function"},
{(const void*)w9898, "alpsvillage.js:30 X"},
{(const void*)w9902, "alpsvillage.js:32 function"},
{(const void*)w9929, "alpsland.js:8 jags"},
{(const void*)w9944, "alpsland.js:20 function"},
{(const void*)w9972, "alpsland.js:88 wet3"},
{(const void*)w10030, "alpslittles.js:43 cheesefire"},
{(const void*)w10078, "alps.js:65 larch"},
{(const void*)w10139, "nevadaview.js:139 cars"},
{(const void*)w10208, "nevadaview.js:272 vultures"},
{(const void*)w10345, "nevadaregions.js:47 function"},
{(const void*)w10431, "nevadasights.js:62 fountains"},
{(const void*)w10533, "nevadalittles.js:14 tint"},
{(const void*)w10612, "nevadalittles.js:116 aspencarving"},
{(const void*)f10629, "nevadalittles.js:134 R3"},
{(const void*)w10759, "africaplants.js:3 set5"},
{(const void*)w10760, "africaplants.js:3 function"},
{(const void*)f10772, "africaplants.js:16 h4"},
{(const void*)w10842, "africalittles.js:19 walkOf"},
{(const void*)w10849, "africalittles.js:31 gnus"},
{(const void*)w10921, "africalittles.js:81 handcart"},
{(const void*)w10926, "africalittles.js:85 nightgrill"},
{(const void*)w11002, "africaview.js:61 tea"},
{(const void*)w11232, "asiaview.js:273 function"},
{(const void*)f11274, "asiaview.js:338 H6"},
{(const void*)w11304, "asiaview.js:420 function"},
{(const void*)w11312, "asiaplaces.js:8 PT"},
{(const void*)w11409, "asiaplaces.js:241 latex"},
{(const void*)f11458, "africaplaces.js:134 w"},
{(const void*)w11519, "africaplaces.js:203 penguins"},
{(const void*)w11596, "africa.js:120 species"},
{(const void*)w11632, "asiabazaar.js:21 function"},
{(const void*)w11718, "asia.js:71 species"},
{(const void*)w11778, "floridaview.js:137 pier"},
{(const void*)w11936, "floridaplaces.js:13 folkAt"},
{(const void*)w11937, "floridaplaces.js:14 glass"},
{(const void*)w11939, "floridaplaces.js:17 body"},
{(const void*)w12126, "floridacity.js:25 at"},
{(const void*)w12162, "florida.js:45 species"},
{(const void*)w12265, "moonstamp.js:30 text"},
{(const void*)w12333, "moontown.js:50 bed"},
{(const void*)w12415, "mooncity.js:16 domePlace"},
{(const void*)w12471, "mooncity.js:244 get"},
{(const void*)w12473, "mooncity.js:244 set"},
{(const void*)w12489, "moonlockview.js:16 base5"},
{(const void*)w12530, "moonlockview.js:125 function"},
{(const void*)w12589, "moonrest.js:11 doors"},
{(const void*)w12830, "japantowns.js:12 function"},
{(const void*)w12861, "japanplaces.js:29 greenhouses"},
{(const void*)w12904, "japanplaces.js:69 waterwheel"},
{(const void*)w13039, "japanlittles.js:120 squiddry"},
{(const void*)w13077, "japancars.js:34 pumpAt"},
{(const void*)w13220, "gallery.js:6 function"},
{(const void*)w13285, "sites.js:7 dim6"},
{(const void*)f13471, "stop.js:12 d"},
{(const void*)w13477, "backs.js:7 florida"},
{(const void*)w13551, "moon.js:51 function"},
{(const void*)f13639, "moon.js:130 cross5"},
{(const void*)w13746, "moon.js:182 free"},
{(const void*)w13835, "houses.js:8 function"},
{(const void*)w13971, "scene.js:63 function"},
{(const void*)w13990, "scene.js:99 function"},
{(const void*)w14120, "scene.js:194 plant"},
{(const void*)w14123, "scene.js:197 function"},
{(const void*)w14142, "scene.js:222 sg"},
{(const void*)w14308, "solid.js:157 turnOf2"},
{(const void*)w14391, "traffic.js:182 nose"},
{(const void*)w14513, "traffic.js:401 back"},
{(const void*)w14582, "traffic.js:505 nose"},
{(const void*)w14583, "traffic.js:508 first"},
{(const void*)w14601, "traffic.js:542 flat7"},
{(const void*)w14608, "traffic.js:556 rear"},
{(const void*)w14629, "traffic.js:601 nose"},
{(const void*)w14673, "traffic.js:657 lid"},
{(const void*)w14680, "traffic.js:663 nose"},
{(const void*)w14696, "traffic.js:675 back"},
{(const void*)w14755, "eight.js:507 draw"},
{(const void*)w14847, "young.js:418 dash"},
{(const void*)w14913, "street.js:145 bonnet"},
{(const void*)w14935, "street.js:325 rear"},
{(const void*)w15123, "cars2.js:190 function"},
{(const void*)w15235, "hoods.js:90 draw"},
{(const void*)w15443, "moonview.js:86 moves"},
{(const void*)w15548, "hall.js:7 after"},
{(const void*)w15667, "room.js:27 high"},
{(const void*)w15743, "eight.js:74 after"},
{(const void*)w15855, "glass.js:21 function"},
{(const void*)w15873, "heat.js:12 function"},
{(const void*)w15900, "scene.js:128 look"},
{(const void*)w15903, "scene.js:131 waveBoth"},
{(const void*)w16039, "scene.js:609 function"},
{(const void*)w16056, "scene.js:639 function"},
{(const void*)w16610, "surroundlife.js:202 function"},
{(const void*)w16650, "surround.js:39 function"},
{(const void*)w16673, "surround.js:62 function"},
{(const void*)w16699, "surround.js:90 function"},
{(const void*)w16811, "surround.js:213 worth"},
{(const void*)w16824, "surround.js:227 call"},
{(const void*)w16914, "station.js:126 function"},
{(const void*)w16923, "station.js:133 function"},
{(const void*)w16941, "station.js:155 function"},
{(const void*)w17000, "radio.js:40 step"},
{(const void*)g17033, "announcer.js:54 load"}, {(const void*)w17033, "announcer.js:54 load"},
{(const void*)w17109, "announcer.js:117 function"},
{(const void*)w17149, "stage.js:75 function"},
{(const void*)w17157, "stage.js:107 function"},
{(const void*)f17176, "stage.js:143 tube7"},
{(const void*)w17210, "venue.js:43 function"},
{(const void*)w17255, "venue.js:109 function"},
{(const void*)w17342, "roadaid.js:14 step"},
{(const void*)w17368, "tour.js:26 function"},
{(const void*)w17418, "tour.js:119 guide"},
{(const void*)w17427, "tour.js:156 shine"},
{(const void*)w17587, "story.js:87 lines"},
{(const void*)w17755, "story.js:376 with"},
{(const void*)w17988, "career.js:407 function"},
{(const void*)w17993, "career.js:407 function"},
{(const void*)w18069, "career.js:499 ok"},
{(const void*)w18226, "career.js:687 function"},
{(const void*)f18284, "career.js:963 fits3"}, {(const void*)w18284, "career.js:963 fits3"},
{(const void*)w18320, "career.js:1001 function"},
{(const void*)w18340, "career.js:1007 function"},
{(const void*)w18363, "career.js:1020 function"},
{(const void*)w18366, "career.js:1020 function"},
{(const void*)w18383, "career.js:1036 function"},
{(const void*)w18388, "career.js:1039 function"},
{(const void*)w18399, "career.js:1044 function"},
{(const void*)w18498, "shoprudy.js:1 pumping"},
{(const void*)w18500, "shopyard.js:4 mixc13"},
{(const void*)w18645, "shopollie.js:1 lift"},
{(const void*)w18684, "shopollie.js:36 function"},
{(const void*)w18707, "shopollie.js:85 function"},
{(const void*)w18714, "shopollie.js:101 function"},
{(const void*)w18728, "shopollie.js:106 function"},
{(const void*)w18823, "shopollie.js:192 function"},
{(const void*)w18956, "shophome.js:89 function"},
{(const void*)w18971, "shophome.js:95 function"},
{(const void*)w18974, "shophome.js:97 function"},
{(const void*)w19012, "shophome.js:135 function"},
{(const void*)w19040, "shophome.js:146 function"},
{(const void*)w19072, "shopshed.js:54 function"},
{(const void*)w19106, "shopshed.js:94 function"},
{(const void*)w19125, "shopshed.js:109 function"},
{(const void*)w19177, "shoppaint.js:22 function"},
{(const void*)w19181, "shopacts.js:8 S21"},
{(const void*)w19372, "shopsound.js:18 takes"},
{(const void*)g19382, "shopsound.js:29 load"}, {(const void*)w19382, "shopsound.js:29 load"},
{(const void*)w19495, "shop.js:92 function"},
{(const void*)w19498, "shop.js:96 function"},
{(const void*)w19514, "shop.js:112 function"},
{(const void*)w19692, "firstplaces.js:12 function"},
{(const void*)w19699, "firstplaces.js:17 function"},
{(const void*)w19857, "firstevening.js:161 lay"},
{(const void*)w19911, "tin.js:16 function"},
{(const void*)w19973, "lastweek.js:25 put"},
{(const void*)w20113, "weekcard.js:124 phood"},
{(const void*)w20174, "weekcard.js:164 function"},
{(const void*)w20333, "storyart.js:91 function"},
{(const void*)w20359, "storyart.js:101 live"},
{(const void*)w20435, "storyart.js:137 there"},
{(const void*)w20444, "storyart.js:142 salt"},
{(const void*)w20483, "storyart.js:171 live"},
{(const void*)w20545, "storyart.js:195 function"},
{(const void*)w20610, "storyart.js:216 function"},
{(const void*)w20616, "storyart.js:219 sweet"},
{(const void*)w20667, "storyart.js:254 talk"},
{(const void*)w20811, "careerview.js:178 function"},
{(const void*)w20838, "careerview.js:199 function"},
{(const void*)w20854, "careerview.js:217 function"},
{(const void*)w20869, "careerview.js:243 function"},
{(const void*)w20888, "careerview.js:252 function"},
{(const void*)w20910, "storyvoice.js:13 hall4"},
{(const void*)w20936, "main.js:38 under11"},
{(const void*)w21200, "main.js:407 race"},
{(const void*)w21370, "main.js:622 safely"},
{(const void*)f21380, "main.js:657 ask2"}, {(const void*)w21380, "main.js:657 ask2"},
{(const void*)endOf16, nullptr}};
extern const size_t PLACED16 = sizeof PLACES16 / sizeof(Place);
