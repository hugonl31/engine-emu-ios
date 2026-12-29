#include "game.hpp"
// at11 8299
Value f111(Value g_6999, double u_7000) { Globals& G = *now_; 
double j_7001 = ({ double t1055 = (num(lengthOf(g_6999, SITE(692))) - 2.0); Jmin(t1055, double(i32((u_7000 * (num(lengthOf(g_6999, SITE(693))) - 1.0))) | i32(0.0))); }); double v_7002 = ((u_7000 * (num(lengthOf(g_6999, SITE(694))) - 1.0)) - j_7001);
return listed({({ const Value t1056[] = {element(element(g_6999, j_7001), 0.0), element(element(g_6999, (j_7001 + 1.0)), 0.0), Value(v_7002)}; call(G.mix_26, undefined, t1056, uint32_t(3)); }), ({ const Value t1057[] = {element(element(g_6999, j_7001), 1.0), element(element(g_6999, (j_7001 + 1.0)), 1.0), Value(v_7002)}; call(G.mix_26, undefined, t1057, uint32_t(3)); })});
}
// r 11111
Value f201(double n3_7871, Value o_7852) { Globals& G = *now_; 
return ({ const Value t2896[] = {get(o_7852, NM(72), SITE(1852)), Value(n3_7871)}; call(G.hash_29, undefined, t2896, uint32_t(2)); });
}
// shopfront 14708
Value f239(Value K_8179, Value P14_8180, double w_8181, double sign4_8182, Value r_8183) { Globals& G = *now_; 
const Value t3615 = K_8179; needObject(t3615); Value L2_8184 = get(t3615, NM(190), SITE(2338)); Value css11_8185 = get(t3615, NM(188), SITE(2339)); Value mixc12_8186 = get(t3615, NM(189), SITE(2340)); Value t_8187 = element(G.STREET_475, Jmod((Jmod(sign4_8182, 15.0) + 15.0), 15.0)); double open__8188 = ({ Value t3621 = ({ const Value t3616 = L2_8184; ({ const Value t3617[] = {({ const Value t3618[] = {Value(14.0)}; call(r_8183, undefined, t3618, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t3616, NM(171), SITE(2341), t3617, uint32_t(4)); }); }); (num(t3621) * ((({ Value t3620 = get(K_8179, NM(68), SITE(2342)); less(t3620, add(Value(21.0), ({ const Value t3619[] = {Value(15.0)}; call(r_8183, undefined, t3619, uint32_t(1)); })), 1); }) || less(get(K_8179, NM(68), SITE(2343)), Value(6.0), 0)) ? 0.25 : 1.0)); }); Value q2_8189 = ({ Value t3623 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(70.0), Value(72.0), Value(78.0)}), listed({Value(196.0), Value(150.0), Value(60.0)})}); element(t3623, double(i32((num(({ const Value t3622[] = {Value(16.0)}; call(r_8183, undefined, t3622, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t3624 = P14_8180; ({ const Value t3625[] = {Value(0.3), Value(0.3), Value((w_8181 - 0.6)), Value(2.7), ({ const Value t3626[] = {({ const Value t3627[] = {({ const Value t3628 = L2_8184; ({ const Value t3629[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t3628, NM(229), SITE(2344), t3629, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(176.0)}), Value((0.8 * open__8188))}; call(mixc12_8186, undefined, t3627, uint32_t(3)); })}; call(css11_8185, undefined, t3626, uint32_t(1)); })}; invoke(t3624, NM(204), SITE(2345), t3625, uint32_t(5)); }); });
(void)({ const Value t3630 = P14_8180; ({ const Value t3631[] = {listed({listed({listed({Value((w_8181 * 0.34)), Value(0.3)}), listed({Value((w_8181 * 0.34)), Value(3.0)})}), listed({listed({Value((w_8181 * 0.7)), Value(0.3)}), listed({Value((w_8181 * 0.7)), Value(3.0)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t3630, NM(205), SITE(2346), t3631, uint32_t(3)); }); });
(void)({ const Value t3632 = P14_8180; ({ const Value t3633[] = {Value(((w_8181 * 0.7) + 0.1)), Value(0.1), Value(0.95), Value(2.5), listed({Value(84.0), Value(74.0), Value(66.0)})}; invoke(t3632, NM(204), SITE(2347), t3633, uint32_t(5)); }); });
(void)({ const Value t3634 = P14_8180; ({ const Value t3635[] = {Value((-0.1)), Value(3.0), Value((w_8181 + 0.2)), Value(1.25), q2_8189}; invoke(t3634, NM(204), SITE(2348), t3635, uint32_t(5)); }); });
(void)({ const Value t3636 = P14_8180; ({ const Value t3637[] = {t_8187, Value((w_8181 / 2.0)), Value(3.18), Value(Jmin(1.12, (((w_8181 * 0.9) / num(lengthOf(t_8187, SITE(2349)))) * 1.9))), (less(get(L2_8184, NM(179), SITE(2350)), Value(0.1), 1) ? listed({Value(255.0), Value(232.0), Value(196.0)}) : listed({Value(240.0), Value(236.0), Value(224.0)}))}; invoke(t3636, NM(60), SITE(2351), t3637, uint32_t(5)); }); });
(void)({ const Value t3638 = P14_8180; ({ const Value t3639[] = {Value((w_8181 / 2.0)), Value(1.6), Value((w_8181 * 0.6)), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.22 * open__8188))}; invoke(t3638, NM(219), SITE(2352), t3639, uint32_t(5)); }); });
return undefined;
}
// trend 16651
Value w257(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_8389 = c.fn->held_()[0]; const Value Ha_8323 = c.fn->held_()[1]; const double a2_8391 = num(c.fn->held_()[2]); const Value Hb_8324 = c.fn->held_()[3]; const Value L2_8322 = c.fn->held_()[4]; const double b_8392 = num(c.fn->held_()[5]);  Value x2_8394 = c[0]; 
return ({ Value t4233 = add(V3_8389, Value(({ double t4230 = (num(Ha_8323) - num(V3_8389)); (t4230 * (1.0 - num(({ const Value t4229[] = {x2_8394, Value(0.0), Value(a2_8391)}; call(G.ease_28, undefined, t4229, uint32_t(3)); })))); }))); add(t4233, Value(({ double t4232 = (num(Hb_8324) - num(V3_8389)); (t4232 * (1.0 - num(({ const Value t4231[] = {Value((num(L2_8322) - num(x2_8394))), Value(0.0), Value(b_8392)}; call(G.ease_28, undefined, t4231, uint32_t(3)); })))); }))); });
}
// function 16940
Value w297(const Call& c) { Globals& G = *now_; (void)c;   const Value r_8320 = c.fn->held_()[0]; const Value R3_8319 = c.fn->held_()[1];  Value q2_8574 = c[0]; Value i_8575 = c[1]; 
if (truthy(({ const Value t4401 = i_8575; !truthy(t4401) ? t4401 : ({ const Value t4399 = r_8320; ({ const Value t4400[] = {Value((num(get(R3_8319, NM(441), SITE(2805))) * 0.5))}; invoke(t4399, NM(403), SITE(2806), t4400, uint32_t(1)); }); }); }))) {
(void)({ const Value t4402 = global(NM(2), SITE(2807)); ({ const Value t4403[] = {q2_8574, G.GRAVEL_523}; invoke(t4402, NM(400), SITE(2808), t4403, uint32_t(2)); }); });
}
return undefined;
}
// joints 16610
Value f332(Value j_8687, Box* levels_8261, Box* wished_8274, Box* REG_8253, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250) { 
return f311(levels_8261->v, j_8687, Value(function(w333, "", 0, {j_8687, Value(reinterpret_cast<uint64_t>(wished_8274), 0), Value(reinterpret_cast<uint64_t>(REG_8253), 0), Value(reinterpret_cast<uint64_t>(journeys9_8260), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8254), 0), Value(reinterpret_cast<uint64_t>(seed2_8250), 0)}, 2)), 8.0);
}
// kindOf 17731
Value f418(Value k_9097, Value rear2_9098) { Globals& G = *now_; if (missing(rear2_9098)) rear2_9098 = TX(26); 
Value id_9099 = add(k_9097, rear2_9098);
Value q2_9100 = ({ const Value t5245 = G.kinds_579; ({ const Value t5246[] = {id_9099}; invoke(t5245, NM(147), SITE(3445), t5246, uint32_t(1)); }); });
if (!truthy(q2_9100)) {
{
Value p_9101 = (truthy(element(G.JOINT_577, k_9097)) ? ({ const Value t5247 = G.JOINT_577; const Value t5248 = element(t5247, k_9097); ({ const Value t5249[] = {({ const Value t5250 = rear2_9098; truthy(t5250) ? t5250 : TX(235); })}; call(t5248, t5247, t5249, uint32_t(1)); }); }) : listed({element(G.CARS_574, k_9097)})); Value nose_9102 = get(element(p_9101, 0.0), NM(507), SITE(3446)); Value back4_9103 = (truthy(element(p_9101, 1.0)) ? ({ Value t5251 = element(get(element(p_9101, 0.0), NM(409), SITE(3447)), 0.0); add(t5251, get(element(p_9101, 1.0), NM(508), SITE(3448))); }) : get(element(p_9101, 0.0), NM(508), SITE(3449)));
(void)({ const Value t5252 = G.kinds_579; ({ const Value t5253[] = {id_9099, (q2_9100 = made(SHAPE(67), {p_9101, Value((num(nose_9102) - num(back4_9103))), Value((num(add(nose_9102, back4_9103)) / 2.0)), ({ const Value t5254 = global(NM(39), SITE(3450)); ({ Arr* t5255 = array(1); spread(t5255, ({ const Value t5256 = p_9101; ({ const Value t5257[] = {Value(function(w419, "", 1, {}, 2))}; invoke(t5256, NM(41), SITE(3451), t5257, uint32_t(1)); }); })); const Value t5255r = invoke(t5254, NM(252), SITE(3452), t5255->a, uint32_t(t5255->n)); keep(t5255); t5255r; }); }), element(p_9101, 0.0)}))}; invoke(t5252, NM(150), SITE(3453), t5253, uint32_t(2)); }); });
}
}
return q2_9100;
}
// ticket 22497
Value w554(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
return ({ double t7205 = (num(y_9751) - 0.02); f494(x_9750, Value(t7205), 0.08, 0.13, ({ const Value t7204[] = {TX(385)}; call(tint4_9742, undefined, t7204, uint32_t(1)); }), undefined, area5_9745); });
}
// hat 22502
Value w556(const Call& c) { (void)c;   const Value area5_9745 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value o_9748 = c.fn->held_()[4];   
return ({ const Value t7210[] = {listed({listed({Value((num(x_9750) - 0.1)), add(y_9751, Value(0.02))}), listed({add(x_9750, Value(0.16)), add(y_9751, Value(0.02))}), listed({add(x_9750, Value(0.1)), Value((num(y_9751) - 0.1))}), listed({Value((num(x_9750) - 0.04)), Value((num(y_9751) - 0.1))})}), ({ const Value t7211[] = {({ const Value t7212 = get(o_9748, NM(121), SITE(4839)); truthy(t7212) ? t7212 : TX(345); })}; call(tint4_9742, undefined, t7211, uint32_t(1)); })}; call(area5_9745, undefined, t7210, uint32_t(2)); });
}
// function 23245
Value w604(const Call& c) { (void)c;     Value l_10043 = c[0]; 
return Value(!truthy(get(l_10043, NM(305), SITE(5320))));
}
// head5 23259
Value f605(double X_10044, double Y_10045, Value N8_9891, Value ha_9892, double hs_9889) { Globals& G = *now_; 
return listed({({ Value t8172 = element(N8_9891, 0.0); add(t8172, Value((({ double t8171 = (X_10044 * num(({ const Value t8169[] = {ha_9892}; call(G.cos3_689, undefined, t8169, uint32_t(1)); }))); (t8171 - (Y_10045 * num(({ const Value t8170[] = {ha_9892}; call(G.sin3_688, undefined, t8170, uint32_t(1)); })))); }) * hs_9889))); }), ({ Value t8176 = element(N8_9891, 1.0); add(t8176, Value((({ double t8175 = (X_10044 * num(({ const Value t8173[] = {ha_9892}; call(G.sin3_688, undefined, t8173, uint32_t(1)); }))); (t8175 + (Y_10045 * num(({ const Value t8174[] = {ha_9892}; call(G.cos3_689, undefined, t8174, uint32_t(1)); })))); }) * hs_9889))); })});
}
// function 23381
Value w614(const Call& c) { (void)c;   Box* c2_9824 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_9830 = c.fn->held_()[1];   
(void)({ const Value t8320 = c2_9824->v; ({ const Value t8321[] = {get(q2_9830, NM(766), SITE(5400))}; invoke(t8320, NM(136), SITE(5401), t8321, uint32_t(1)); }); });
if (truthy(get(q2_9830, NM(16), SITE(5402)))) {
{
(void)f613(q2_9830, c2_9824);
(void)({ const Value t8322 = c2_9824->v; invoke(t8322, NM(136), SITE(5403), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 26589
Value w717(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_10876 = c.fn->held_()[0]; const Value p_10881 = c.fn->held_()[1]; const Value T4_10871 = c.fn->held_()[2]; const Value css11_10878 = c.fn->held_()[3]; const Value I2_10893 = c.fn->held_()[4]; const Value n3_10883 = c.fn->held_()[5]; const Value r_10891 = c.fn->held_()[6]; const Value heap5_10919 = c.fn->held_()[7]; const Value c2_10877 = c.fn->held_()[8]; const Value G14_10890 = c.fn->held_()[9];   
Value V3_11005 = ({ const Value t11745[] = {get(G.IN_865, NM(836), SITE(7516))}; call(box10_10876, undefined, t11745, uint32_t(1)); }); const Value t11746 = listOf(get(p_10881, NM(398), SITE(7517))); Value x_11006 = element(t11746, 0.0); Value e_11007 = element(t11746, 1.0); double w_11008 = (num(e_11007) - num(x_11006));
(void)({ const Value t11747 = V3_11005; ({ const Value t11748[] = {x_11006, Value(0.0), Value(w_11008), Value(1.32), f700(listed({Value(176.0), Value(170.0), Value(156.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11747, NM(227), SITE(7518), t11748, uint32_t(5)); }); });
(void)f713(V3_11005, add(x_11006, Value(0.03)), 0.1, (w_11008 - 0.06), 1.18, 3.0, Value(90.0), undefined, r_10891, heap5_10919);
(void)f710(MISSING, heap5_10919, c2_10877, G14_10890, css11_10878, I2_10893, T4_10871, n3_10883);
(void)({ const Value t11749 = V3_11005; ({ const Value t11750[] = {({ const Value t11751 = listed({Value(0.1), Value(0.49), Value(0.89)}); ({ const Value t11752[] = {Value(function(w718, "", 1, {x_11006, Value(w_11008)}, 2))}; invoke(t11751, NM(41), SITE(7519), t11752, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t11749, NM(205), SITE(7520), t11750, uint32_t(3)); }); });
(void)({ const Value t11753 = V3_11005; ({ const Value t11754[] = {Value((num(x_11006) - 0.04)), Value(1.32), Value((w_11008 + 0.08)), Value(0.06), f700(get(T4_10871, NM(833), SITE(7521)), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11753, NM(227), SITE(7522), t11754, uint32_t(6)); }); });
return undefined;
}
// lines 26817
Value w744(const Call& c) { (void)c; Value self = c.self;  const Value c2_11127 = c.fn->held_()[0]; const Value css11_11129 = c.fn->held_()[1]; const Value mixc12_11130 = c.fn->held_()[2]; const Value line8_11135 = c.fn->held_()[3];  Value p_11159 = c[0]; Value t11963 = c[1]; if (t11963.undef()) t11963 = Value(0.8); Value w_11160 = t11963; Value t11964 = c[2]; if (t11964.undef()) t11964 = Value(0.7); Value al_11161 = t11964; Value col_11162 = c[3]; 
(void)({ const Value t11965 = c2_11127; invoke(t11965, NM(132), SITE(7675), nullptr, uint32_t(0)); });
for (Walk t11966(p_11159); t11966.next();) { Value l_11163 = t11966.now();
(void)({ const Value t11967 = l_11163; ({ const Value t11968[] = {Value(function(w745, "", 2, {c2_11127, self}, 2))}; invoke(t11967, NM(12), SITE(7676), t11968, uint32_t(1)); }); });
}
(void)({ const Value t11972 = ({ const Value t11969[] = {({ const Value t11971 = col_11162; truthy(t11971) ? t11971 : ({ const Value t11970[] = {line8_11135, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc12_11130, undefined, t11970, uint32_t(3)); }); }), al_11161}; call(css11_11129, undefined, t11969, uint32_t(2)); }); set(c2_11127, NM(131), t11972, SITE(7677)); t11972; });
(void)({ const Value t11973 = w_11160; set(c2_11127, NM(135), t11973, SITE(7678)); t11973; });
(void)({ const Value t11974 = c2_11127; invoke(t11974, NM(136), SITE(7679), nullptr, uint32_t(0)); });
return undefined;
}
// fill 27635
Value f807(Value list4_11465, Value col_11466, double al_11467, Value c2_11420, Value K_11414, Value X_11428, Value Y_11429, double T4_11425, Value css11_11421) { if (missing(al_11467)) al_11467 = 1.0; 
if ((!truthy(({ Value t12642; t12642 = ({ const Value t12643 = list4_11465; if (t12643.none()) goto L12641; lengthOf(t12643, SITE(8140)); }); L12641: t12642; })) || (al_11467 < 0.02))) {
return undefined;
}
(void)({ const Value t12644 = c2_11420; invoke(t12644, NM(132), SITE(8141), nullptr, uint32_t(0)); });
for (Walk t12645(list4_11465); t12645.next();) { Value q2_11468 = t12645.now();
(void)({ const Value t12646 = K_11414; ({ const Value t12647[] = {c2_11420, q2_11468, X_11428, Y_11429, Value(T4_11425)}; invoke(t12646, NM(242), SITE(8142), t12647, uint32_t(5)); }); });
}
(void)({ const Value t12649 = ({ const Value t12648[] = {col_11466, Value(al_11467)}; call(css11_11421, undefined, t12648, uint32_t(2)); }); set(c2_11420, NM(49), t12649, SITE(8143)); t12649; });
(void)({ const Value t12650 = c2_11420; invoke(t12650, NM(134), SITE(8144), nullptr, uint32_t(0)); });
return undefined;
}
// function 28040
Value w825(const Call& c) { (void)c;   const Value S37_11558 = c.fn->held_()[0];  Value a2_11564 = c[0]; Value i_11565 = c[1]; 
return ({ const Value t13133 = a2_11564; ({ const Value t13134[] = {Value(({ Value t13135 = add(get(S37_11558, NM(0), SITE(8343)), Value(2.4)); (num(t13135) - (num(i_11565) * 1.5)); })), get(a2_11564, NM(74), SITE(8344)), made(SHAPE(169), {Value(0.95)})}; invoke(t13133, NM(886), SITE(8345), t13134, uint32_t(3)); }); });
}
// function 28210
static Sleeper g852(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_11627 = c.fn->held_()[0]; const Value S37_11621 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t13494 = a2_11627; ({ const Value t13495[] = {TX(936), ({ const Value t13496 = S37_11621; ({ const Value t13497[] = {Value(8.0), Value(14.0)}; invoke(t13496, NM(86), SITE(8581), t13497, uint32_t(2)); }); })}; invoke(t13494, NM(890), SITE(8582), t13495, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13498 = a2_11627; ({ const Value t13499[] = {Value(1.0)}; invoke(t13498, NM(892), SITE(8583), t13499, uint32_t(1)); }); })});
co_return undefined;
}
Value w852(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g852(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28287
Value w872(const Call& c) { (void)c;     Value S38_11662 = c[0]; 
return ({ Obj* t13690 = object(9); copyInto(t13690, ({ const Value t13691 = S38_11662; ({ const Value t13692[] = {TX(653)}; invoke(t13691, NM(877), SITE(8704), t13692, uint32_t(1)); }); })); t13690->put(NM(115), Value(9.0)); t13690->put(NM(116), TX(951)); t13690->put(NM(102), TX(952)); t13690->put(NM(103), TX(952)); t13690->put(NM(626), TX(953)); t13690->put(NM(632), Value(1.0)); t13690->put(NM(112), Value(0.0)); t13690->put(NM(113), Value(0.0)); Value{t13690}; });
}
// function 28447
Value w902(const Call& c) { (void)c;     Value S37_11716 = c[0]; 
return ({ Obj* t14020 = object(4); copyInto(t14020, ({ const Value t14021 = S37_11716; ({ const Value t14022[] = {({ const Value t14023 = S37_11716; ({ const Value t14024[] = {TX(653), TX(867), TX(699)}; invoke(t14023, NM(887), SITE(8924), t14024, uint32_t(3)); }); })}; invoke(t14021, NM(877), SITE(8925), t14022, uint32_t(1)); }); })); t14020->put(NM(113), Value(1.0)); t14020->put(NM(112), Value(1.0)); t14020->put(NM(631), Value(1.0)); Value{t14020}; });
}
// function 29065
static Sleeper g1003(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_11923 = c.fn->held_()[0]; const Value i_11931 = c.fn->held_()[1]; const Value a2_11930 = c.fn->held_()[2]; const Value p_11928 = c.fn->held_()[3]; const Value d_11929 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t15376 = S37_11923; ({ const Value t15377[] = {({ double t15380 = (0.12 * num(i_11931)); add(Value(t15380), ({ const Value t15378 = S37_11923; ({ const Value t15379[] = {Value(0.0), Value(0.2)}; invoke(t15378, NM(86), SITE(9870), t15379, uint32_t(2)); }); })); })}; invoke(t15376, NM(822), SITE(9871), t15377, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t15381 = a2_11930; ({ const Value t15382[] = {p_11928, d_11929}; invoke(t15381, NM(890), SITE(9872), t15382, uint32_t(2)); }); })});
co_return undefined;
}
Value w1003(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1003(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// takeAway 29199
static Sleeper g1022(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11971 = c[0]; Value c2_11972 = c[1]; Value l_11973 = c[2]; Value v_11974 = c[3]; 
(void)(co_await Each{({ const Value t15614 = S37_11971; ({ Arr* t15615 = array(2); spread(t15615, ({ const Value t15616 = l_11973; ({ const Value t15617[] = {Value(function(w1023, "", 2, {S37_11971, v_11974}, 2))}; invoke(t15616, NM(41), SITE(10022), t15617, uint32_t(1)); }); })); t15615->push(({ const Value t15618 = Value(function(w1025, "", 0, {c2_11972, v_11974}, 0)); call(t15618, undefined, nullptr, uint32_t(0)); })); const Value t15615r = invoke(t15614, NM(232), SITE(10023), t15615->a, uint32_t(t15615->n)); keep(t15615); t15615r; }); })});
(void)({ const Value t15619 = S37_11971; ({ const Value t15620[] = {TX(1047), Value((-12.0)), v_11974}; invoke(t15619, NM(870), SITE(10024), t15620, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15621 = c2_11972; ({ const Value t15622[] = {TX(716), Value(3.5), made(SHAPE(92), {TX(46)})}; invoke(t15621, NM(890), SITE(10025), t15622, uint32_t(3)); }); })});
(void)({ const Value t15623 = S37_11971; ({ const Value t15624[] = {TX(1048), Value((-18.0)), c2_11972}; invoke(t15623, NM(870), SITE(10026), t15624, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15625 = v_11974; ({ const Value t15626[] = {c2_11972, Value(0.2)}; invoke(t15625, NM(899), SITE(10027), t15626, uint32_t(2)); }); })});
(void)({ const Value t15627 = v_11974; invoke(t15627, NM(900), SITE(10028), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t15628 = S37_11971; ({ const Value t15629[] = {Value(1.4)}; invoke(t15628, NM(822), SITE(10029), t15629, uint32_t(1)); }); })});
if (!truthy(get(v_11974, NM(26), SITE(10030)))) {
(void)({ const Value t15631 = ({ const Value t15630[] = {S37_11971, TX(1043), v_11974, made(SHAPE(203), {Value(1.5)})}; call(G.ride2_924, undefined, t15630, uint32_t(4)); }); set(v_11974, NM(26), t15631, SITE(10031)); t15631; });
}
(void)({ const Value t15632 = S37_11971; ({ const Value t15633[] = {TX(718), Value((-12.0)), v_11974}; invoke(t15632, NM(870), SITE(10032), t15633, uint32_t(3)); }); });
(void)({ const Value t15634 = v_11974; invoke(t15634, NM(901), SITE(10033), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1022(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1022(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29244
Value w1029(const Call& c) { (void)c;     Value a2_11987 = c[0]; 
return Value(({ const Value t15795 = a2_11987; const Value t15797 = get(t15795, NM(0), SITE(10113)); const double t15798 = (num(t15797) - 1.6); set(t15795, NM(0), Value(t15798), SITE(10114)); t15798; }));
}
// function 29298
Value w1041(const Call& c) { (void)c;     Value b_12006 = c[0]; 
return ({ const Value t15930 = b_12006; ({ const Value t15931[] = {TX(712), Value(2.5)}; invoke(t15930, NM(890), SITE(10195), t15931, uint32_t(2)); }); });
}
// function 29605
Value w1073(const Call& c) { (void)c;   const Value S37_12089 = c.fn->held_()[0];  Value r_12094 = c[0]; Value i_12095 = c[1]; 
return ({ const Value t16613 = r_12094; ({ const Value t16614[] = {Value(({ double t16615 = (num(get(S37_12089, NM(0), SITE(10684))) - 0.3); (t16615 - (num(i_12095) * 0.5)); })), Value((num(get(S37_12089, NM(74), SITE(10685))) - 0.06)), made(SHAPE(169), {Value(1.0)})}; invoke(t16613, NM(886), SITE(10686), t16614, uint32_t(3)); }); });
}
// function 30095
Value w1121(const Call& c) { (void)c;   const Value S37_12193 = c.fn->held_()[0];  Value b_12205 = c[0]; 
return ({ const Value t17608 = Value(function(w1122, "", 0, {b_12205, S37_12193}, 0)); call(t17608, undefined, nullptr, uint32_t(0)); });
}
// each 30538
static Sleeper g1173(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12312 = c[0]; Value l_12313 = c[1]; 
Value a2_12314 = ({ const Value t18417 = S37_12312; ({ const Value t18418[] = {l_12313}; invoke(t18417, NM(887), SITE(11913), t18418, uint32_t(1)); }); });
(void)({ const Value t18419 = S37_12312; ({ const Value t18420[] = {TX(1034), Value((-26.0)), a2_12314}; invoke(t18419, NM(870), SITE(11914), t18420, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18421 = a2_12314; ({ const Value t18422[] = {TX(991), Value(2.0)}; invoke(t18421, NM(890), SITE(11915), t18422, uint32_t(2)); }); })});
co_return undefined;
}
Value w1173(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1173(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30717
Value w1199(const Call& c) { (void)c;     Value a2_12381 = c[0]; 
return ({ const Value t18811 = a2_12381; invoke(t18811, NM(892), SITE(12161), nullptr, uint32_t(0)); });
}
// O2 31172
Value f1251(Value id_12543, double r_12544, Value o_12545, Value f3_12546, Value P14_12539) { 
return ({ const Value t19757[] = {id_12543, Value(r_12544), ({ Obj* t19758 = object(5); t19758->put(NM(868), listed({TX(40)})); t19758->put(NM(291), Value(1.0)); t19758->put(NM(885), Value(1.0)); t19758->put(NM(463), Value(true)); copyInto(t19758, o_12545); Value{t19758}; }), f3_12546}; call(P14_12539, undefined, t19757, uint32_t(4)); });
}
// pee 31591
static Sleeper g1298(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12681 = c[0]; Value d_12682 = c[1]; Value t20726 = c[2]; if (t20726.undef()) t20726 = ({ const Value t20727 = S37_12681; ({ const Value t20728[] = {Value(0.4)}; invoke(t20727, NM(571), SITE(13394), t20728, uint32_t(1)); }); }); Value girl_12683 = t20726; 
(void)({ const bool t20729 = true; set(d_12682, NM(891), Value(t20729), SITE(13395)); t20729; });
if (truthy(girl_12683)) {
(void)({ const double t20730 = 0.8; set(d_12682, NM(728), Value(t20730), SITE(13396)); t20730; });
} else {
(void)({ const bool t20731 = true; set(d_12682, NM(939), Value(t20731), SITE(13397)); t20731; });
}
(void)({ const Value t20732 = S37_12681; ({ const Value t20733[] = {TX(1187), Value((-30.0)), d_12682, Value(0.4)}; invoke(t20732, NM(870), SITE(13398), t20733, uint32_t(4)); }); });
Value secs_12684 = ({ const Value t20734 = S37_12681; ({ const Value t20735[] = {Value(2.2), Value(5.0)}; invoke(t20734, NM(86), SITE(13399), t20735, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20736 = S37_12681; ({ const Value t20737[] = {Value((num(secs_12684) * 0.4))}; invoke(t20736, NM(822), SITE(13400), t20737, uint32_t(1)); }); })});
(void)({ const Value t20738 = S37_12681; ({ const Value t20739[] = {TX(976), Value(({ Value t20740 = get(d_12682, NM(0), SITE(13401)); (num(t20740) - (num(get(d_12682, NM(85), SITE(13402))) * 0.3)); })), add(get(d_12682, NM(74), SITE(13403)), Value(0.05)), Value(90.0), made(SHAPE(184), {({ const Value t20741 = S37_12681; ({ const Value t20742[] = {Value(0.18), Value(0.4)}; invoke(t20741, NM(86), SITE(13404), t20742, uint32_t(2)); }); })})}; invoke(t20738, NM(901), SITE(13405), t20739, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t20743 = S37_12681; ({ const Value t20744[] = {Value((num(secs_12684) * 0.6))}; invoke(t20743, NM(822), SITE(13406), t20744, uint32_t(1)); }); })});
(void)({ const double t20745 = 0.0; set(d_12682, NM(728), Value(t20745), SITE(13407)); t20745; });
(void)({ const bool t20746 = false; set(d_12682, NM(939), Value(t20746), SITE(13408)); t20746; });
(void)({ const bool t20747 = false; set(d_12682, NM(891), Value(t20747), SITE(13409)); t20747; });
co_return undefined;
}
Value w1298(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1298(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pickup 31615
static Sleeper g1300(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12689 = c[0]; Value o_12690 = c[1]; Value p_12691 = c[2]; Value t20765 = c[3]; if (t20765.undef()) t20765 = ({ const Value t20766 = S37_12689; ({ const Value t20767[] = {Value(0.8)}; invoke(t20766, NM(571), SITE(13424), t20767, uint32_t(1)); }); }); Value polite_12692 = t20765; 
if (!truthy(polite_12692)) {
{
(void)(co_await Each{({ const Value t20768 = o_12690; ({ const Value t20769[] = {TX(47), Value(1.2), made(SHAPE(171), {Value((-num(get(o_12690, NM(85), SITE(13425)))))})}; invoke(t20768, NM(890), SITE(13426), t20769, uint32_t(3)); }); })});
co_return Value(false);
}
}
(void)(co_await Each{({ const Value t20770 = o_12690; ({ const Value t20771[] = {Value(({ Value t20772 = get(p_12691, NM(0), SITE(13427)); (num(t20772) - (0.3 * num(get(o_12690, NM(85), SITE(13428))))); })), add(get(p_12691, NM(74), SITE(13429)), Value(0.05))}; invoke(t20770, NM(886), SITE(13430), t20771, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20773 = o_12690; ({ const Value t20774[] = {TX(770), Value(1.8), made(SHAPE(259), {TX(308), TX(353)})}; invoke(t20773, NM(890), SITE(13431), t20774, uint32_t(3)); }); })});
(void)({ const double t20775 = 0.0; set(p_12691, NM(903), Value(t20775), SITE(13432)); t20775; });
(void)({ const double t20776 = 1.0; set(o_12690, NM(117), Value(t20776), SITE(13433)); t20776; });
(void)({ const Value t20777 = TX(353); set(o_12690, NM(118), t20777, SITE(13434)); t20777; });
co_return Value(true);
}
Value w1300(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1300(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// visit 31685
static Sleeper g1304(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12711 = c[0]; Value car3_12712 = c[1]; 
Value N8_12713 = get(S37_12711, NM(907), SITE(13475)); Value work2_12714 = ({ const Value t20835 = listed({TX(1267), TX(927), TX(1268), TX(1269), TX(1270)}); ({ const Value t20836[] = {get(get(car3_12712, NM(192), SITE(13476)), NM(107), SITE(13477))}; invoke(t20835, NM(241), SITE(13478), t20836, uint32_t(1)); }); }); Value who4_12715 = (truthy(({ const Value t20843 = work2_12714; !truthy(t20843) ? t20843 : ({ const Value t20841 = S37_12711; ({ const Value t20842[] = {Value(0.6)}; invoke(t20841, NM(571), SITE(13481), t20842, uint32_t(1)); }); }); })) ? ({ const Value t20837 = S37_12711; ({ const Value t20838[] = {TX(660), TX(670), TX(968)}; invoke(t20837, NM(887), SITE(13479), t20838, uint32_t(3)); }); }) : ({ const Value t20839 = S37_12711; ({ const Value t20840[] = {TX(653), TX(867), TX(653), TX(867), TX(16), TX(652), TX(699), TX(893)}; invoke(t20839, NM(887), SITE(13480), t20840, uint32_t(8)); }); })); Value d_12716 = ({ const Value t20844 = car3_12712; ({ const Value t20845[] = {who4_12715}; invoke(t20844, NM(892), SITE(13482), t20845, uint32_t(1)); }); }); Value others_12717 = (((equal(get(get(car3_12712, NM(192), SITE(13484)), NM(107), SITE(13485)), TX(1271)) || equal(get(get(car3_12712, NM(192), SITE(13486)), NM(107), SITE(13487)), TX(1272))) || equal(get(get(car3_12712, NM(192), SITE(13488)), NM(107), SITE(13489)), TX(1143))) ? Value(0.0) : ({ const Value t20846 = S37_12711; ({ const Value t20847[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0), Value(2.0)}; invoke(t20846, NM(887), SITE(13483), t20847, uint32_t(7)); }); })); Value more7_12718 = Value(array());
{ double i_12721 = 0.0;
for (; less(Value(i_12721), others_12717, 0); (i_12721 = (i_12721 + 1.0))) {
(void)({ const Value t20849 = more7_12718; ({ const Value t20850[] = {({ const Value t20851 = S37_12711; ({ const Value t20852[] = {({ const Value t20853[] = {S37_12711, car3_12712, Value(i_12721), d_12716}; call(G.rider2_5353, undefined, t20853, uint32_t(4)); })}; invoke(t20851, NM(283), SITE(13490), t20852, uint32_t(1)); }); })}; invoke(t20849, NM(5), SITE(13491), t20850, uint32_t(1)); }); });
} }
if (truthy(({ const Value t20857 = ({ const Value t20856 = ({ const Value t20854 = S37_12711; ({ const Value t20855[] = {Value(0.22)}; invoke(t20854, NM(571), SITE(13492), t20855, uint32_t(1)); }); }); !truthy(t20856) ? t20856 : Value(!truthy(work2_12714)); }); !truthy(t20857) ? t20857 : Value(!truthy(get(get(S37_12711, NM(839), SITE(13493)), NM(885), SITE(13494)))); }))) {
(void)({ const Value t20858 = more7_12718; ({ const Value t20859[] = {({ const Value t20860 = S37_12711; ({ const Value t20861[] = {({ const Value t20862[] = {S37_12711, car3_12712}; call(G.walkies_5354, undefined, t20862, uint32_t(2)); })}; invoke(t20860, NM(283), SITE(13495), t20861, uint32_t(1)); }); })}; invoke(t20858, NM(5), SITE(13496), t20859, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t20863 = d_12716; ({ const Value t20864[] = {({ const Value t20865 = S37_12711; ({ const Value t20866[] = {TX(711), TX(1035), TX(47), TX(48)}; invoke(t20865, NM(887), SITE(13497), t20866, uint32_t(4)); }); }), ({ const Value t20867 = S37_12711; ({ const Value t20868[] = {Value(1.0), Value(3.0)}; invoke(t20867, NM(86), SITE(13498), t20868, uint32_t(2)); }); })}; invoke(t20863, NM(890), SITE(13499), t20864, uint32_t(2)); }); })});
Value X_12719 = add(get(car3_12712, NM(508), SITE(13500)), Value(0.5)); Value F6_12720 = (less(get(car3_12712, NM(74), SITE(13503)), Value(18.0), 1) ? get(car3_12712, NM(77), SITE(13501)) : get(car3_12712, NM(77), SITE(13502)));
if (!equal(get(get(S37_12711, NM(897), SITE(13504)), NM(9), SITE(13505)), TX(18))) {
{
(void)(co_await Each{({ const Value t20869 = d_12716; ({ const Value t20870[] = {X_12719, F6_12720}; invoke(t20869, NM(886), SITE(13506), t20870, uint32_t(2)); }); })});
(void)({ const double t20871 = (-1.0); set(d_12716, NM(85), Value(t20871), SITE(13507)); t20871; });
(void)(co_await Each{({ const Value t20872 = d_12716; ({ const Value t20873[] = {TX(638), Value(1.5)}; invoke(t20872, NM(890), SITE(13508), t20873, uint32_t(2)); }); })});
Value T4_12722 = ({ const Value t20874 = S37_12711; ({ const Value t20875[] = {Value(16.0), Value(44.0)}; invoke(t20874, NM(86), SITE(13509), t20875, uint32_t(2)); }); });
if (truthy(({ const Value t20876 = S37_12711; ({ const Value t20877[] = {Value(0.3)}; invoke(t20876, NM(571), SITE(13510), t20877, uint32_t(1)); }); }))) {
{
Value t0_12723 = get(S37_12711, NM(93), SITE(13511));
(void)(co_await Each{({ const Value t20878 = d_12716; ({ const Value t20879[] = {Value((num(get(car3_12712, NM(330), SITE(13512))) - 0.8)), F6_12720}; invoke(t20878, NM(886), SITE(13513), t20879, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20880[] = {S37_12711, d_12716, car3_12712}; call(G.wash_5350, undefined, t20880, uint32_t(3)); })});
(void)(co_await Each{({ const Value t20881 = S37_12711; ({ const Value t20882[] = {Value(function(w1305, "", 0, {S37_12711, t0_12723, T4_12722}, 2)), Value(60.0)}; invoke(t20881, NM(903), SITE(13514), t20882, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t20883 = S37_12711; ({ const Value t20884[] = {Value(0.2)}; invoke(t20883, NM(571), SITE(13515), t20884, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t20885 = d_12716; ({ const Value t20886[] = {TX(638), Value((num(T4_12722) * 0.4)), made(SHAPE(92), {TX(1063)})}; invoke(t20885, NM(890), SITE(13516), t20886, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20887 = d_12716; ({ const Value t20888[] = {Value((num(get(car3_12712, NM(330), SITE(13517))) - 0.4)), F6_12720}; invoke(t20887, NM(886), SITE(13518), t20888, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20889[] = {S37_12711, d_12716, car3_12712}; call(G.oil_5351, undefined, t20889, uint32_t(3)); })});
}
} else {
(void)(co_await Each{({ const Value t20890 = d_12716; ({ const Value t20891[] = {TX(638), T4_12722, made(SHAPE(260), {TX(1063), Value(60.0)})}; invoke(t20890, NM(890), SITE(13519), t20891, uint32_t(3)); }); })});
}
}
if (truthy(({ const Value t20892 = S37_12711; ({ const Value t20893[] = {Value(0.12)}; invoke(t20892, NM(571), SITE(13520), t20893, uint32_t(1)); }); }))) {
{
(void)({ const Value t20894 = S37_12711; ({ const Value t20895[] = {TX(967), Value((-22.0)), d_12716}; invoke(t20894, NM(870), SITE(13521), t20895, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20896 = d_12716; ({ const Value t20897[] = {TX(907), Value(2.2)}; invoke(t20896, NM(890), SITE(13522), t20897, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t20898 = S37_12711; ({ const Value t20899[] = {Value(0.1)}; invoke(t20898, NM(571), SITE(13523), t20899, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t20900 = d_12716; ({ const Value t20901[] = {TX(667), Value(2.0)}; invoke(t20900, NM(890), SITE(13524), t20901, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t20902 = S37_12711; ({ const Value t20903[] = {Value(0.75)}; invoke(t20902, NM(571), SITE(13525), t20903, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t20904 = d_12716; ({ const Value t20905[] = {({ const Value t20906 = S37_12711; ({ const Value t20907[] = {Value(9.0), Value(34.0)}; invoke(t20906, NM(86), SITE(13526), t20907, uint32_t(2)); }); })}; invoke(t20904, NM(331), SITE(13527), t20905, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20908[] = {S37_12711, d_12716, car3_12712}; call(G.bought_5352, undefined, t20908, uint32_t(3)); })});
}
}
}
} else {
if (truthy(({ const Value t20909 = S37_12711; ({ const Value t20910[] = {Value(0.5)}; invoke(t20909, NM(571), SITE(13528), t20910, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20911 = d_12716; ({ const Value t20912[] = {({ const Value t20913 = S37_12711; ({ const Value t20914[] = {Value(14.0), Value(40.0)}; invoke(t20913, NM(86), SITE(13529), t20914, uint32_t(2)); }); })}; invoke(t20911, NM(331), SITE(13530), t20912, uint32_t(1)); }); })});
} else {
(void)(co_await Each{({ const Value t20915[] = {S37_12711, d_12716, ({ const Value t20916 = S37_12711; ({ const Value t20917[] = {Value(20.0), Value(60.0)}; invoke(t20916, NM(86), SITE(13531), t20917, uint32_t(2)); }); })}; call(G.idle_5347, undefined, t20915, uint32_t(3)); })});
}
}
(void)(co_await Each{({ const Value t20918 = S37_12711; ({ const Value t20919[] = {Value(function(w1306, "", 0, {more7_12718}, 2)), Value(150.0)}; invoke(t20918, NM(903), SITE(13532), t20919, uint32_t(2)); }); })});
if (truthy(({ const Value t20920 = S37_12711; ({ const Value t20921[] = {Value(0.15)}; invoke(t20920, NM(571), SITE(13533), t20921, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t20922 = d_12716; ({ const Value t20923[] = {Value((num(get(car3_12712, NM(508), SITE(13534))) - 0.5)), F6_12720}; invoke(t20922, NM(886), SITE(13535), t20923, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20924 = d_12716; ({ const Value t20925[] = {TX(746), Value(1.6)}; invoke(t20924, NM(890), SITE(13536), t20925, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20926 = d_12716; ({ const Value t20927[] = {TX(743), Value(1.5)}; invoke(t20926, NM(890), SITE(13537), t20927, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t20928 = car3_12712; ({ const Value t20929[] = {d_12716}; invoke(t20928, NM(899), SITE(13538), t20929, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20930 = S37_12711; ({ const Value t20931[] = {Value(1.0)}; invoke(t20930, NM(822), SITE(13539), t20931, uint32_t(1)); }); })});
(void)({ const Value t20932 = car3_12712; invoke(t20932, NM(900), SITE(13540), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t20933 = S37_12711; ({ const Value t20934[] = {Value(1.4)}; invoke(t20933, NM(822), SITE(13541), t20934, uint32_t(1)); }); })});
(void)({ const Value t20935 = car3_12712; invoke(t20935, NM(901), SITE(13542), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1304(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1304(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33026
static Sleeper g1333(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12834 = c[0]; 
Value r_12835 = ({ const Value t21591 = S37_12834; ({ const Value t21592[] = {TX(1260), Value((num(element(get(S37_12834, NM(288), SITE(13948)), 0.0)) - 2.0)), get(S37_12834, NM(74), SITE(13949)), made(SHAPE(171), {Value(1.0)})}; invoke(t21591, NM(895), SITE(13950), t21592, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21593 = S37_12834; ({ const Value t21594[] = {r_12835, get(S37_12834, NM(0), SITE(13951)), Value(0.9)}; invoke(t21593, NM(937), SITE(13952), t21594, uint32_t(3)); }); })});
Box* t_12836 = box(Value(0.0));
(void)({ const Value t21595 = S37_12834; ({ const Value t21596[] = {({ const Value t21597 = Value(function(w1334, "", 0, {r_12835, Value(reinterpret_cast<uint64_t>(t_12836), 0), S37_12834}, 0)); call(t21597, undefined, nullptr, uint32_t(0)); })}; invoke(t21595, NM(283), SITE(13953), t21596, uint32_t(1)); }); });
Value a2_12837 = ({ const Value t21598 = S37_12834; ({ const Value t21599[] = {TX(660), TX(32)}; invoke(t21598, NM(888), SITE(13954), t21599, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21600 = a2_12837; ({ const Value t21601[] = {add(get(S37_12834, NM(0), SITE(13955)), Value(0.9)), get(S37_12834, NM(74), SITE(13956)), G.slow2_948}; invoke(t21600, NM(886), SITE(13957), t21601, uint32_t(3)); }); })});
(void)({ const double t21602 = (-1.0); set(a2_12837, NM(85), Value(t21602), SITE(13958)); t21602; });
(void)(co_await Each{({ const Value t21603 = a2_12837; ({ const Value t21604[] = {TX(743), Value(2.5)}; invoke(t21603, NM(890), SITE(13959), t21604, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21605 = a2_12837; ({ const Value t21606[] = {TX(1096), Value(5.0)}; invoke(t21605, NM(890), SITE(13960), t21606, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21607 = a2_12837; ({ const Value t21608[] = {TX(969), Value(2.0)}; invoke(t21607, NM(890), SITE(13961), t21608, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21609 = a2_12837; ({ const Value t21610[] = {TX(1128), Value(1.6)}; invoke(t21609, NM(890), SITE(13962), t21610, uint32_t(2)); }); })});
(void)({ const bool t21611 = true; set(r_12835, NM(445), Value(t21611), SITE(13963)); t21611; });
(void)(co_await Each{({ const Value t21612 = S37_12834; ({ const Value t21613[] = {({ const Value t21614 = S37_12834; ({ const Value t21615[] = {r_12835, add(element(get(S37_12834, NM(288), SITE(13964)), 1.0), Value(2.0)), Value(1.5)}; invoke(t21614, NM(937), SITE(13965), t21615, uint32_t(3)); }); }), ({ const Value t21616 = Value(function(w1335, "", 0, {a2_12837}, 0)); call(t21616, undefined, nullptr, uint32_t(0)); })}; invoke(t21612, NM(232), SITE(13966), t21613, uint32_t(2)); }); })});
(void)({ const bool t21617 = true; set(r_12835, NM(896), Value(t21617), SITE(13967)); t21617; });
co_return undefined;
}
Value w1333(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1333(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// beside2 33464
Value f1401(Value L2_13026, Value a2_13027, Value x_13028, Value z_13029, Value sit2_13030) { Globals& G = *now_; if (missing(sit2_13030)) sit2_13030 = Value(false); 
const Value t22409 = listOf(({ const Value t22408 = f1387(a2_13027); truthy(t22408) ? t22408 : listed({Value(0.2), Value(0.15)}); })); Value w_13031 = element(t22409, 0.0); Value d_13032 = element(t22409, 1.0);
Value first3_13034 = f1402(x_13028, z_13029, L2_13026, a2_13027, sit2_13030, w_13031, d_13032);
if (!truthy(first3_13034)) {
return listed({x_13028, z_13029});
}
if ((equal(get(first3_13034, NM(18), SITE(14513)), TX(1316)) && !truthy(get(a2_13027, NM(914), SITE(14514))))) {
return listed({x_13028, z_13029});
}
Value P14_13035 = get(L2_13026, NM(897), SITE(14515)); double top2_13036 = (equal(get(P14_13035, NM(9), SITE(14516)), TX(18)) ? 27.8 : 24.2); double away3_13037 = ({ const double t22410 = Jsign((num(get(a2_13027, NM(0), SITE(14517))) - num(x_13028))); truthy(t22410) ? t22410 : 1.0; });
if (equal(get(first3_13034, NM(18), SITE(14518)), TX(641))) {
return f1401(L2_13026, a2_13027, x_13028, Value(24.45), sit2_13030);
}
for (Walk t22411(listed({Value(0.3), Value(0.5), Value(0.7), Value(0.95), Value(1.2), Value(1.5), Value(1.9), Value(2.4)})); t22411.next();) { Value r_13041 = t22411.now();
for (Walk t22412(listed({listed({Value(away3_13037), Value(0.0)}), listed({Value((-away3_13037)), Value(0.0)}), listed({Value((away3_13037 * 0.7)), Value((-0.45))}), listed({Value(((-away3_13037) * 0.7)), Value((-0.45))}), listed({Value((away3_13037 * 0.7)), Value(0.4)}), listed({Value(((-away3_13037) * 0.7)), Value(0.4)}), listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(0.5)})})); t22412.next();) { const Value t22413 = listOf(t22412.now()); Value u_13042 = element(t22413, 0.0); Value v_13043 = element(t22413, 1.0);
{
Value X_13044 = add(x_13028, Value((num(u_13042) * num(r_13041)))); Value Z5_13045 = add(z_13029, Value((num(v_13043) * num(r_13041))));
if ((less(Z5_13045, ({ const Value t22414[] = {Value(top2_13036), z_13029}; call(G.max7_957, undefined, t22414, uint32_t(2)); }), 1) || less(Z5_13045, Value(9.7), 0))) {
continue;
}
if ((((!truthy(f1402(X_13044, Z5_13045, L2_13026, a2_13027, sit2_13030, w_13031, d_13032)) && !truthy(({ const Value t22415 = L2_13026; ({ const Value t22416[] = {X_13044, Z5_13045, X_13044, add(Z5_13045, Value(9.0))}; invoke(t22415, NM(909), SITE(14519), t22416, uint32_t(4)); }); }))) && !truthy(({ const Value t22417 = L2_13026; ({ const Value t22418[] = {X_13044, Z5_13045}; invoke(t22417, NM(949), SITE(14520), t22418, uint32_t(2)); }); }))) && !truthy(({ const Value t22419[] = {L2_13026, X_13044, Z5_13045}; call(G.ours_970, undefined, t22419, uint32_t(3)); })))) {
return listed({X_13044, Z5_13045});
}
}
}
}
return listed({x_13028, z_13029});
}
// function 37592
Value w1470(const Call& c) { (void)c;     Value a2_13601 = c[0]; 
return listed({element(a2_13601, 0.0), element(a2_13601, 1.0), add(element(a2_13601, 1.0), Value(4.0))});
}
// moto 41086
Value f1531(Value st4_14147) { Globals& G = *now_; 
const Value t24780 = listOf(({ const Value t24778 = ({ const Value t24776 = ({ const Value t24774 = st4_14147; ({ const Value t24775[] = {Value(5.0)}; invoke(t24774, NM(187), SITE(16237), t24775, uint32_t(1)); }); }); ({ const Value t24777[] = {TX(1381)}; invoke(t24776, NM(45), SITE(16238), t24777, uint32_t(1)); }); }); ({ const Value t24779[] = {Value(function(w1532, "", 1, {}, 2))}; invoke(t24778, NM(41), SITE(16239), t24779, uint32_t(1)); }); })); Value a2_14148 = element(t24780, 0.0); Value rim4_14149 = element(t24780, 1.0); Value disc_14150 = element(t24780, 2.0); Value hub2_14151 = element(t24780, 3.0); Value laced_14152 = ({ const Value t24781 = a2_14148; ({ const Value t24782[] = {TX(1391)}; invoke(t24781, NM(325), SITE(16240), t24782, uint32_t(1)); }); }); double n3_14153 = (truthy(laced_14152) ? num(element(({ const Value t24783 = a2_14148; ({ const Value t24784[] = {TX(183)}; invoke(t24783, NM(45), SITE(16241), t24784, uint32_t(1)); }); }), 1.0)) : 0.0); Value plate5_14154 = construct(global(NM(342), SITE(16242)), nullptr, uint32_t(0)); Value hole3_14155 = construct(global(NM(342), SITE(16243)), nullptr, uint32_t(0)); const Value t24788 = listOf(({ const Value t24786 = ({ const Value t24785 = hub2_14151; truthy(t24785) ? t24785 : TX(1392); }); ({ const Value t24787[] = {TX(25)}; invoke(t24786, NM(45), SITE(16244), t24787, uint32_t(1)); }); })); Value hr_14156 = element(t24788, 0.0); Value t24789 = element(t24788, 1.0); if (t24789.undef()) t24789 = TX(1393); Value hm_14157 = t24789; Value p_14158 = construct(global(NM(342), SITE(16245)), nullptr, uint32_t(0)); Value q2_14159 = construct(global(NM(342), SITE(16246)), nullptr, uint32_t(0));
if (truthy(laced_14152)) {
{ double i_14161 = 0.0;
for (; (i_14161 < n3_14153); (i_14161 = (i_14161 + 1.0))) {
{
double t_14162 = (({ double t24791 = i_14161; (t24791 * G.TAU21_1091); }) / n3_14153); double g_14163 = ((Jmod(i_14161, 4.0) < 2.0) ? 1.0 : (-1.0)); double h4_14164 = 0.2; double b_14165 = (t_14162 + (g_14163 * 0.98));
(void)({ const Value t24792 = p_14158; ({ const Value t24793[] = {Value((h4_14164 * std::cos(b_14165))), Value((h4_14164 * std::sin(b_14165)))}; invoke(t24792, NM(139), SITE(16247), t24793, uint32_t(2)); }); });
(void)({ const Value t24794 = p_14158; ({ const Value t24795[] = {Value((0.95 * std::cos(t_14162))), Value((0.95 * std::sin(t_14162)))}; invoke(t24794, NM(138), SITE(16248), t24795, uint32_t(2)); }); });
if ((Jmod(i_14161, 4.0) == 0.0)) {
{
(void)({ const Value t24796 = q2_14159; ({ const Value t24797[] = {Value((0.1 * std::cos(t_14162))), Value((0.1 * std::sin(t_14162)))}; invoke(t24796, NM(139), SITE(16249), t24797, uint32_t(2)); }); });
(void)({ const Value t24798 = q2_14159; ({ const Value t24799[] = {Value((0.95 * std::cos(t_14162))), Value((0.95 * std::sin(t_14162)))}; invoke(t24798, NM(138), SITE(16250), t24799, uint32_t(2)); }); });
}
}
}
} }
} else {
{
(void)({ const Value t24800 = plate5_14154; ({ const Value t24801[] = {Value(1.0), Value(0.0)}; invoke(t24800, NM(139), SITE(16251), t24801, uint32_t(2)); }); });
(void)({ const Value t24802 = plate5_14154; ({ const Value t24803[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1091)}; invoke(t24802, NM(146), SITE(16252), t24803, uint32_t(5)); }); });
(void)({ const Value t24804 = plate5_14154; invoke(t24804, NM(137), SITE(16253), nullptr, uint32_t(0)); });
(void)f1506(plate5_14154, hole3_14155, element(({ const Value t24807 = ({ const Value t24805 = a2_14148; ({ const Value t24806[] = {Value(5.0)}; invoke(t24805, NM(187), SITE(16254), t24806, uint32_t(1)); }); }); ({ const Value t24808[] = {TX(470)}; invoke(t24807, NM(45), SITE(16255), t24808, uint32_t(1)); }); }), 0.0), Value(true));
(void)f1506(p_14158, q2_14159, ({ const Value t24809 = a2_14148; ({ const Value t24810[] = {Value(5.0)}; invoke(t24809, NM(187), SITE(16256), t24810, uint32_t(1)); }); }), Value(true));
}
}
return ({ const Value t24811 = global(NM(2), SITE(16257)); ({ const Value t24812[] = {listed({p_14158, q2_14159, Value(0.0)}), made(SHAPE(292), {made(SHAPE(293), {laced_14152, Value(n3_14153), plate5_14154, ({ const Value t24814 = ({ const Value t24813[] = {rim4_14149}; call(global(NM(1045), SITE(16258)), undefined, t24813, uint32_t(1)); }); truthy(t24814) ? t24814 : Value(1.6); }), element(({ const Value t24816 = ({ const Value t24815 = rim4_14149; truthy(t24815) ? t24815 : TX(26); }); ({ const Value t24817[] = {TX(25)}; invoke(t24816, NM(45), SITE(16259), t24817, uint32_t(1)); }); }), 1.0), (truthy(disc_14150) ? ({ const Value t24820 = ({ const Value t24818 = disc_14150; ({ const Value t24819[] = {TX(25)}; invoke(t24818, NM(45), SITE(16260), t24819, uint32_t(1)); }); }); ({ const Value t24821[] = {global(NM(1012), SITE(16261))}; invoke(t24820, NM(41), SITE(16262), t24821, uint32_t(1)); }); }) : null), Value(num(hr_14156)), hm_14157})})}; invoke(t24811, NM(400), SITE(16263), t24812, uint32_t(2)); }); });
}
// function 41136
Value w1537(const Call& c) { (void)c;   const Value p_14171 = c.fn->held_()[0]; const double H5_14174 = num(c.fn->held_()[1]); const Value q2_14169 = c.fn->held_()[2];  const Value t24861 = listOf(c[0]); Value x_14187 = element(t24861, 0.0); Value y_14188 = element(t24861, 1.0); Value r_14189 = element(t24861, 2.0); Value i_14190 = c[1]; 
return ({ const Value t24862 = p_14171; ({ const Value t24863[] = {add(x_14187, Value((num(r_14189) * std::cos((f1536(i_14190, q2_14169) + H5_14174))))), add(y_14188, Value((num(r_14189) * std::sin((f1536(i_14190, q2_14169) + H5_14174)))))}; invoke(t24862, NM(138), SITE(16279), t24863, uint32_t(2)); }); });
}
// parts2 41164
Value f1538(Value i_14195) { Globals& G = *now_; 
if (truthy(element(G.cache_1118, i_14195))) {
return element(G.cache_1118, i_14195);
}
Value d_14196 = element(G.D3_1098, i_14195); Value a2_14197 = element(G.ART_1119, i_14195); Value ax2_14198 = get(a2_14197, NM(552), SITE(16280)); Value voids_14199 = construct(global(NM(342), SITE(16281)), nullptr, uint32_t(0)); Value c2_14201 = made(SHAPE(294), {voids_14199}); Value V3_14202 = ({ const Value t24864[] = {i_14195, d_14196}; call(G.ventsOf_1084, undefined, t24864, uint32_t(2)); }); Value E2_14203 = f1480(i_14195, d_14196);
for (Keys t24865(get(E2_14203, NM(892), SITE(16282))); t24865.next();) { Value k_14207 = t24865.now();
(void)({ Value t24870 = get(V3_14202, NM(892), SITE(16286)); ({ const Value t24869 = ({ const Value t24866[] = {({ Arr* t24867 = array(2); spread(t24867, ({ const Value t24868 = element(get(V3_14202, NM(892), SITE(16283)), k_14207); truthy(t24868) ? t24868 : Value(array()); })); spread(t24867, element(get(E2_14203, NM(892), SITE(16284)), k_14207)); Value{t24867}; })}; construct(global(NM(428), SITE(16285)), t24866, uint32_t(1)); }); put(t24870, k_14207, t24869); t24869; }); });
}
(void)({ const Value t24873 = ({ const Value t24871 = get(E2_14203, NM(1017), SITE(16287)); ({ const Value t24872[] = {Value(function(w1540, "", 1, {ax2_14198}, 2))}; invoke(t24871, NM(41), SITE(16288), t24872, uint32_t(1)); }); }); set(c2_14201, NM(1017), t24873, SITE(16289)); t24873; });
(void)({ const Value t24874 = get(E2_14203, NM(1013), SITE(16290)); set(c2_14201, NM(1013), t24874, SITE(16291)); t24874; });
(void)({ const Value t24875 = ({ const Value t24880 = listed({({ const Value t24879[] = {get(d_14196, NM(1016), SITE(16294)), get(get(V3_14202, NM(892), SITE(16295)), NM(1016), SITE(16296))}; call(G.without_1085, undefined, t24879, uint32_t(2)); }), get(d_14196, NM(1024), SITE(16297))}); ({ const Value t24881[] = {Value(function(w1541, "", 1, {ax2_14198}, 2))}; invoke(t24880, NM(41), SITE(16298), t24881, uint32_t(1)); }); }); const Value t24876 = listOf(t24875); ({ const Value t24877 = element(t24876, 0.0); set(c2_14201, NM(1047), t24877, SITE(16292)); t24877; }); ({ const Value t24878 = element(t24876, 1.0); set(c2_14201, NM(1048), t24878, SITE(16293)); t24878; }); t24875; });
if (truthy(lengthOf(get(V3_14202, NM(156), SITE(16299)), SITE(16300)))) {
(void)({ const Value t24884 = ({ const Value t24882 = get(V3_14202, NM(156), SITE(16301)); ({ const Value t24883[] = {Value(function(w1544, "", 1, {ax2_14198}, 2))}; invoke(t24882, NM(41), SITE(16302), t24883, uint32_t(1)); }); }); set(c2_14201, NM(1049), t24884, SITE(16303)); t24884; });
}
(void)({ const Value t24886 = ({ const Value t24885[] = {get(d_14196, NM(892), SITE(16304)), ax2_14198, voids_14199}; call(G.make3_1103, undefined, t24885, uint32_t(3)); }); set(c2_14201, NM(892), t24886, SITE(16305)); t24886; });
for (Walk t24887(listed({TX(643), TX(1394), TX(1395), TX(1396), TX(1397), TX(1398), TX(761), TX(142), TX(1399), TX(1400), TX(1401), TX(1402), TX(1403), TX(1404), TX(771), TX(1405), TX(1406), TX(1407), TX(1408), TX(1409), TX(1410), TX(1411), TX(1412), TX(22), TX(1413), TX(1414), TX(1415), TX(1416)})); t24887.next();) { Value k_14224 = t24887.now();
(void)({ const Value t24889 = f1539((truthy(element(get(V3_14202, NM(892), SITE(16307)), k_14224)) ? ({ const Value t24888[] = {element(d_14196, k_14224), element(get(V3_14202, NM(892), SITE(16306)), k_14224)}; call(G.without_1085, undefined, t24888, uint32_t(2)); }) : element(d_14196, k_14224)), ax2_14198); put(c2_14201, k_14224, t24889); t24889; });
}
Value K_14204 = ({ const Value t24890[] = {i_14195}; call(G.kindsOf_1035, undefined, t24890, uint32_t(1)); }); Value S37_14205 = ({ const Value t24891 = made(SHAPE(295), {Value(array()), Value(array()), Value(array())}); set(c2_14201, NM(1003), t24891, SITE(16308)); t24891; });
for (Walk t24892(listed({listed({TX(1397), TX(476)}), listed({TX(1395), TX(1417)}), listed({TX(1396), TX(555)})})); t24892.next();) { const Value t24893 = listOf(t24892.now()); Value k_14225 = element(t24893, 0.0); Value z_14226 = element(t24893, 1.0);
{
Value real3_14227 = Value(array());
(void)({ const Value t24901 = ({ const Value t24899 = ({ const Value t24897 = ({ const Value t24894 = Value(array()); ({ const Value t24895[] = {({ const Value t24896 = element(d_14196, k_14225); truthy(t24896) ? t24896 : Value(array()); })}; invoke(t24894, NM(360), SITE(16309), t24895, uint32_t(1)); }); }); ({ const Value t24898[] = {Value(function(w1547, "", 1, {}, 2))}; invoke(t24897, NM(447), SITE(16310), t24898, uint32_t(1)); }); }); ({ const Value t24900[] = {Value(function(w1548, "", 1, {}, 2))}; invoke(t24899, NM(4), SITE(16311), t24900, uint32_t(1)); }); }); ({ const Value t24902[] = {Value(function(w1549, "", 2, {V3_14202, k_14225, K_14204, z_14226, d_14196, real3_14227, ax2_14198, S37_14205}, 2))}; invoke(t24901, NM(12), SITE(16312), t24902, uint32_t(1)); }); });
(void)({ const Value t24903 = (truthy(lengthOf(real3_14227, SITE(16313))) ? f1539(real3_14227, ax2_14198) : null); put(S37_14205, k_14225, t24903); t24903; });
}
}
{
Value F6_14237 = ({ const Value t24904[] = {i_14195}; call(G.formsOf_1042, undefined, t24904, uint32_t(1)); });
(void)({ const Value t24909 = ({ const Value t24907 = ({ const Value t24905 = F6_14237; ({ const Value t24906[] = {Value(function(w1554, "", 1, {}, 2))}; invoke(t24905, NM(4), SITE(16314), t24906, uint32_t(1)); }); }); ({ const Value t24908[] = {Value(function(w1555, "", 1, {ax2_14198}, 2))}; invoke(t24907, NM(41), SITE(16315), t24908, uint32_t(1)); }); }); set(S37_14205, NM(1004), t24909, SITE(16316)); t24909; });
(void)({ const Value t24910 = (truthy(lengthOf(f1551(TX(1418), F6_14237), SITE(16317))) ? f1539(f1551(TX(1418), F6_14237), ax2_14198) : null); set(S37_14205, NM(267), t24910, SITE(16318)); t24910; });
(void)({ const Value t24911 = (truthy(lengthOf(f1551(TX(1419), F6_14237), SITE(16319))) ? f1539(f1551(TX(1419), F6_14237), ax2_14198) : null); set(S37_14205, NM(1052), t24911, SITE(16320)); t24911; });
}
if (truthy(get(d_14196, NM(538), SITE(16321)))) {
(void)({ const Value t24918 = ({ const Value t24912 = global(NM(2), SITE(16322)); ({ const Value t24913[] = {({ const Value t24916 = ({ const Value t24914 = global(NM(2), SITE(16323)); ({ const Value t24915[] = {get(d_14196, NM(538), SITE(16324))}; invoke(t24914, NM(3), SITE(16325), t24915, uint32_t(1)); }); }); ({ const Value t24917[] = {Value(function(w1556, "", 1, {}, 2))}; invoke(t24916, NM(41), SITE(16326), t24917, uint32_t(1)); }); })}; invoke(t24912, NM(1053), SITE(16327), t24913, uint32_t(1)); }); }); set(c2_14201, NM(538), t24918, SITE(16328)); t24918; });
}
for (Walk t24919(listed({TX(1420), TX(1421), TX(1422), TX(1423)})); t24919.next();) { Value k_14247 = t24919.now();
(void)({ const Value t24921 = ({ const Value t24920[] = {element(d_14196, k_14247), ax2_14198}; call(G.kitOf2_1106, undefined, t24920, uint32_t(2)); }); put(c2_14201, k_14247, t24921); t24921; });
}
if (truthy(element(G.MOTOR_1105, i_14195))) {
{
const Value t24922 = listOf(element(G.MOTOR_1105, i_14195)); Value a3_14248 = element(t24922, 0.0); Value b_14249 = element(t24922, 1.0); Value e_14250 = element(t24922, 2.0); Value f3_14251 = element(t24922, 3.0);
for (Walk t24923(listed({TX(1420), TX(1421), TX(1422)})); t24923.next();) { Value k_14252 = t24923.now();
for (Walk t24924(({ const Value t24925 = element(c2_14201, k_14252); truthy(t24925) ? t24925 : Value(array()); })); t24924.next();) { Value q2_14253 = t24924.now();
(void)({ const bool t24926 = ((((!equal(get(q2_14253, NM(1054), SITE(16329)), TX(1424)) && less(element(get(q2_14253, NM(766), SITE(16330)), 0.0), a3_14248, 3)) && less(element(get(q2_14253, NM(766), SITE(16331)), 1.0), b_14249, 3)) && less(element(get(q2_14253, NM(766), SITE(16332)), 2.0), e_14250, 2)) && less(element(get(q2_14253, NM(766), SITE(16333)), 3.0), f3_14251, 2)); set(q2_14253, NM(387), Value(t24926), SITE(16334)); t24926; });
}
}
}
}
(void)({ const Value t24929 = ({ const Value t24927 = ax2_14198; ({ const Value t24928[] = {Value(function(w1557, "", 1, {}, 2))}; invoke(t24927, NM(41), SITE(16335), t24928, uint32_t(1)); }); }); set(c2_14201, NM(1055), t24929, SITE(16336)); t24929; });
return ({ const Value t24930 = c2_14201; put(G.cache_1118, i_14195, t24930); t24930; });
}
// function 41552
Value w1583(const Call& c) { (void)c;   const Value g_14425 = c.fn->held_()[0]; const Value l_14426 = c.fn->held_()[1]; const Value tone3_14273 = c.fn->held_()[2];  Value h4_14427 = c[0]; Value n3_14428 = c[1]; 
return ({ const Value t25588 = g_14425; ({ const Value t25589[] = {Value((num(n3_14428) / (num(lengthOf(l_14426, SITE(16920))) - 1.0))), ({ const Value t25590[] = {h4_14427}; call(tone3_14273, undefined, t25590, uint32_t(1)); })}; invoke(t25588, NM(226), SITE(16921), t25589, uint32_t(2)); }); });
}
// ring5 41680
Value f1588(double r0_14452, double r12_14453, Value f3_14454, Value ctx_14255) { Globals& G = *now_; 
(void)({ const Value t25765 = ctx_14255; invoke(t25765, NM(132), SITE(17081), nullptr, uint32_t(0)); });
(void)({ const Value t25766 = ctx_14255; ({ const Value t25767[] = {Value(0.0), Value(0.0), Value(r12_14453), Value(0.0), Value(G.TAU21_1091)}; invoke(t25766, NM(146), SITE(17082), t25767, uint32_t(5)); }); });
if (truthy(r0_14452)) {
{
(void)({ const Value t25768 = ctx_14255; ({ const Value t25769[] = {Value(r0_14452), Value(0.0)}; invoke(t25768, NM(139), SITE(17083), t25769, uint32_t(2)); }); });
(void)({ const Value t25770 = ctx_14255; ({ const Value t25771[] = {Value(0.0), Value(0.0), Value(r0_14452), Value(0.0), Value(G.TAU21_1091), Value(true)}; invoke(t25770, NM(146), SITE(17084), t25771, uint32_t(6)); }); });
}
}
(void)({ const Value t25772 = f3_14454; set(ctx_14255, NM(49), t25772, SITE(17085)); t25772; });
(void)({ const Value t25773 = ctx_14255; ({ const Value t25774[] = {TX(194)}; invoke(t25773, NM(134), SITE(17086), t25774, uint32_t(1)); }); });
return undefined;
}
// slabs 43753
Value f1688(Value K_15160, Value R3_15161, Value a2_15162, Value b_15163, Value calm2_15164, Value near11_15165, Value far6_15166) { Globals& G = *now_; 
const Value t27399 = K_15160; needObject(t27399); Value c2_15167 = get(t27399, NM(99), SITE(18148)); Value PX_15168 = get(t27399, NM(260), SITE(18149)); Value PY_15169 = get(t27399, NM(261), SITE(18150)); Value world_15170 = get(t27399, NM(90), SITE(18151)); Value css11_15171 = get(t27399, NM(188), SITE(18152)); Value BLACK22_15172 = get(t27399, NM(993), SITE(18153)); Value H5_15173 = get(world_15170, NM(338), SITE(18154)); Value Q_15174 = ({ const Value t27400 = world_15170; ({ const Value t27401[] = {Value((num(add(a2_15162, b_15163)) / 2.0))}; invoke(t27400, NM(87), SITE(18155), t27401, uint32_t(1)); }); });
(void)({ const Value t27402 = c2_15167; invoke(t27402, NM(132), SITE(18156), nullptr, uint32_t(0)); });
{ double l_15175 = 1.0;
for (; ({ double t27404 = l_15175; less(Value(t27404), add(get(Q_15174, NM(86), SITE(18157)), Value(0.5)), 0); }); (l_15175 = (l_15175 + 1.0))) {
(void)({ const Value t27405[] = {K_15160, R3_15161, Value(({ double t27407 = G.OURS_33; (t27407 + ({ double t27406 = G.LANE_32; (t27406 * (l_15175 - 0.5)); })); })), Value(function(w1689, "", 1, {R3_15161, a2_15162, b_15163}, 2))}; call(G.path2_1174, undefined, t27405, uint32_t(4)); });
} }
(void)({ const Value t27409 = ({ const Value t27408[] = {BLACK22_15172, Value(0.28)}; call(css11_15171, undefined, t27408, uint32_t(2)); }); set(c2_15167, NM(131), t27409, SITE(18158)); t27409; });
(void)({ const double t27410 = 0.8; set(c2_15167, NM(135), Value(t27410), SITE(18159)); t27410; });
(void)({ const Value t27411 = c2_15167; invoke(t27411, NM(136), SITE(18160), nullptr, uint32_t(0)); });
if (less(calm2_15164, Value(0.03), 1)) {
{
(void)({ const Value t27412 = c2_15167; invoke(t27412, NM(132), SITE(18161), nullptr, uint32_t(0)); });
{ double X_15178 = (std::ceil((num(a2_15162) / 5.0)) * 5.0);
for (; less(Value(X_15178), b_15163, 2); (void)(X_15178 = (X_15178 + 5.0))) {
{
Value n3_15179 = ({ const Value t27414[] = {Value(X_15178)}; call(near11_15165, undefined, t27414, uint32_t(1)); }); Value e_15180 = ({ const Value t27415[] = {Value(X_15178)}; call(far6_15166, undefined, t27415, uint32_t(1)); }); Value y_15181 = ({ const Value t27416[] = {Value(X_15178)}; call(H5_15173, undefined, t27416, uint32_t(1)); });
(void)({ const Value t27417 = c2_15167; ({ const Value t27418[] = {({ const Value t27419[] = {Value(X_15178), n3_15179}; call(PX_15168, undefined, t27419, uint32_t(2)); }), ({ const Value t27420[] = {y_15181, n3_15179}; call(PY_15169, undefined, t27420, uint32_t(2)); })}; invoke(t27417, NM(139), SITE(18162), t27418, uint32_t(2)); }); });
(void)({ const Value t27421 = c2_15167; ({ const Value t27422[] = {({ const Value t27423[] = {Value(X_15178), e_15180}; call(PX_15168, undefined, t27423, uint32_t(2)); }), ({ const Value t27424[] = {y_15181, e_15180}; call(PY_15169, undefined, t27424, uint32_t(2)); })}; invoke(t27421, NM(138), SITE(18163), t27422, uint32_t(2)); }); });
}
} }
(void)({ const Value t27426 = ({ const Value t27425[] = {BLACK22_15172, Value((0.52 * num(calm2_15164)))}; call(css11_15171, undefined, t27425, uint32_t(2)); }); set(c2_15167, NM(131), t27426, SITE(18164)); t27426; });
(void)({ const double t27427 = 1.15; set(c2_15167, NM(135), Value(t27427), SITE(18165)); t27427; });
(void)({ const Value t27428 = c2_15167; invoke(t27428, NM(136), SITE(18166), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// light4 43836
Value f1701(Value q2_15291, Value mixc12_15255, Value L2_15256) { 
return ({ const Value t27651[] = {get(L2_15256, NM(195), SITE(18305)), ({ const Value t27652 = L2_15256; ({ const Value t27653[] = {q2_15291}; invoke(t27652, NM(229), SITE(18306), t27653, uint32_t(1)); }); }), Value(0.75)}; call(mixc12_15255, undefined, t27651, uint32_t(3)); });
}
// function 44204
Value w1765(const Call& c) { Globals& G = *now_; (void)c;     Value p_15574 = c[0]; 
return ({ const Value t28045[] = {p_15574, Value(72.0)}; call(G.cells_1191, undefined, t28045, uint32_t(2)); });
}
// is 45223
Value f1786(Value k_16150, Value R3_16116) { 
return (truthy(get(R3_16116, NM(1191), SITE(18926))) ? ({ const Value t29105 = R3_16116; ({ const Value t29106[] = {k_16150}; invoke(t29105, NM(1191), SITE(18925), t29106, uint32_t(1)); }); }) : Value((truthy(element(R3_16116, k_16150)) ? 1.0 : 0.0)));
}
// hourAt 46480
Value f1816(Value tz_16514, Value when_16515) { if (missing(when_16515)) when_16515 = construct(global(NM(486), SITE(19355)), nullptr, uint32_t(0)); 
{ try {
Value p_16516 = ({ const Value t29574 = global(NM(2), SITE(19356)); ({ const Value t29575[] = {({ const Value t29579 = ({ const Value t29577 = ({ const Value t29576[] = {TX(1610), made(SHAPE(323), {tz_16514, TX(1611), TX(1611), TX(1612)})}; construct(get(global(NM(1269), SITE(19357)), NM(1270), SITE(19358)), t29576, uint32_t(2)); }); ({ const Value t29578[] = {when_16515}; invoke(t29577, NM(1271), SITE(19359), t29578, uint32_t(1)); }); }); ({ const Value t29580[] = {Value(function(w1817, "", 1, {}, 2))}; invoke(t29579, NM(41), SITE(19360), t29580, uint32_t(1)); }); })}; invoke(t29574, NM(1053), SITE(19361), t29575, uint32_t(1)); }); });
return Value(({ double t29581 = num(get(p_16516, NM(68), SITE(19362))); (t29581 + (num(get(p_16516, NM(1267), SITE(19363))) / 60.0)); }));
}
 catch (Thrown& t29573) { (void)t29573; 
return ({ Value t29584 = ({ const Value t29582 = when_16515; invoke(t29582, NM(1272), SITE(19364), nullptr, uint32_t(0)); }); add(t29584, Value((num(({ const Value t29583 = when_16515; invoke(t29583, NM(1273), SITE(19365), nullptr, uint32_t(0)); })) / 60.0))); });
} }
}
// function 50960
Value w1919(const Call& c) { (void)c;     Value R3_17745 = c[0]; 
return get(R3_17745, NM(1386), SITE(21334));
}
// trees2 51156
Value f1931(Value n3_17821, Value z_17822, Box* f3_17114, Box* dz_17106, Box* s2_17116, Box* carX_17120, Value box10_17094, Box* right_17124, Box* smear_17187, Box* WX_17147, Box* land_17111, Value world_17095, Box* RG_17107, Box* blocked_17235, Value st4_17096, Box* PX_17125, Box* PY_17126, Box* bot_17123, Box* bare6_17137, Box* GOLDS_17172, Box* L2_17146, Box* SUN2_17148, Box* SOFT7_17149, Box* onGround_17152, Box* seaNow_17211, Box* CASTS_17150, Box* LEAFS2_17171, Box* autumn2_17136, Box* c2_17093, Box* tone3_17186, Box* frost_17176, Box* ground4_17179, Box* mo_17100, Box* airy2_17184, Box* sunD_17130, Box* white2_17140, Box* line8_17182, Box* yh_17122, Box* H0_17119, Box* ROW6_17151, Box* snowy7_17175, Box* here3_17117, Box* tunnels_17231, Box* stations_17232, Box* sunX_17131, Box* w_17098) { Globals& G = *now_; 
Value slot_17823 = element(G.SLOT_1417, n3_17821); double m3_17824 = (num(f3_17114->v) / num(add(z_17822, dz_17106->v))); double a2_17825 = std::floor(({ double t33176 = ((num(s2_17116->v) - (((num(carX_17120->v) - num(get(box10_17094, NM(0), SITE(21475)))) + 40.0) / m3_17824)) / num(slot_17823)); (t33176 - (14.0 / num(slot_17823))); })); double b_17826 = std::ceil(({ double t33177 = (num(add(s2_17116->v, Value((((num(right_17124->v) - num(carX_17120->v)) + 40.0) / m3_17824)))) / num(slot_17823)); (t33177 + (14.0 / num(slot_17823))); })); double blur3_17827 = (num(smear_17187->v) * m3_17824); bool close3_17828 = less(z_17822, Value(100.0), 0); Value sets2_17829 = ({ const Value t33179 = G.drawRoad_5452; Value t33178 = get(t33179, NM(1388), SITE(21476)); if (!truthy(t33178)) { t33178 = construct(global(NM(369), SITE(21478)), nullptr, uint32_t(0)); set(t33179, NM(1388), t33178, SITE(21477)); } t33178; }); Value strip4_17830 = (truthy(WX_17147->v) ? get(WX_17147->v, NM(1175), SITE(21479)) : Value(0.0)); Value bald_17831 = ({ const Value t33181 = G.drawRoad_5452; Value t33180 = get(t33181, NM(630), SITE(21480)); if (!truthy(t33180)) { t33180 = construct(global(NM(369), SITE(21482)), nullptr, uint32_t(0)); set(t33181, NM(630), t33180, SITE(21481)); } t33180; });
for (Walk t33182(({ const Value t33183 = sets2_17829; invoke(t33183, NM(1114), SITE(21483), nullptr, uint32_t(0)); })); t33182.next();) { Value q2_17836 = t33182.now();
(void)({ const double t33184 = 0.0; set(q2_17836, NM(7), Value(t33184), SITE(21484)); t33184; });
}
for (Walk t33185(({ const Value t33186 = bald_17831; invoke(t33186, NM(1114), SITE(21485), nullptr, uint32_t(0)); })); t33185.next();) { Value q2_17837 = t33185.now();
(void)({ const double t33187 = 0.0; set(q2_17837, NM(7), Value(t33187), SITE(21486)); t33187; });
}
bool any2_17832 = false;
Value wood4_17833 = element(({ const Value t33189 = land_17111->v; Value t33188 = get(t33189, NM(866), SITE(21487)); if (!truthy(t33188)) { t33188 = ({ const Value t33190 = G.Z3_1380; ({ const Value t33191[] = {Value(function(w1932, "", 0, {}, 2))}; invoke(t33190, NM(41), SITE(21489), t33191, uint32_t(1)); }); }); set(t33189, NM(866), t33188, SITE(21488)); } t33188; }), n3_17821); Value grow3_17834 = Value(function(w1933, "grow3", 1, {world_17095, n3_17821, slot_17823, Value(reinterpret_cast<uint64_t>(RG_17107), 0), Value(close3_17828), z_17822, Value(reinterpret_cast<uint64_t>(land_17111), 0), Value(reinterpret_cast<uint64_t>(blocked_17235), 0), Value(reinterpret_cast<uint64_t>(tunnels_17231), 0), Value(reinterpret_cast<uint64_t>(stations_17232), 0)}, 2));
if (truthy(get(st4_17096, NM(1389), SITE(21490)))) {
return grow3_17834;
}
{ double i_17854 = a2_17825;
for (; (i_17854 <= b_17826); (i_17854 = (i_17854 + 1.0))) {
{
double at11_17855 = double(i32(i_17854) & i32(511.0));
if (({ Value t33193 = element(get(wood4_17833, NM(78), SITE(21491)), at11_17855); !equal(t33193, Value(i_17854)); })) {
{
(void)({ Value t33195 = get(wood4_17833, NM(78), SITE(21492)); ({ const double t33194 = i_17854; put(t33195, Value(at11_17855), Value(t33194)); t33194; }); });
(void)({ Value t33197 = get(wood4_17833, NM(141), SITE(21493)); ({ const Value t33196 = f1933(Value(i_17854), world_17095, n3_17821, slot_17823, RG_17107, close3_17828, z_17822, land_17111, blocked_17235, tunnels_17231, stations_17232); put(t33197, Value(at11_17855), t33196); t33196; }); });
}
}
Value o_17856 = element(get(wood4_17833, NM(141), SITE(21494)), at11_17855);
if (!truthy(o_17856)) {
continue;
}
const Value t33198 = o_17856; needObject(t33198); Value X_17857 = get(t33198, NM(76), SITE(21495)); Value H5_17858 = get(t33198, NM(176), SITE(21496)); Value name_17859 = get(t33198, NM(18), SITE(21497)); Value j_17860 = get(t33198, NM(327), SITE(21498)); double tall_17861 = (num(get(o_17856, NM(401), SITE(21499))) * m3_17824); Value l_17862 = ({ const Value t33201 = ({ const bool t33200 = (tall_17861 > 40.0); !t33200 ? Value(t33200) : ({ Value t33199 = G.SHAPES2_1415; element(t33199, add(name_17859, TX(89))); }); }); truthy(t33201) ? t33201 : element(G.SHAPES2_1415, name_17859); }); Value sh2_17863 = element(l_17862, std::floor(({ Value t33202 = get(o_17856, NM(887), SITE(21500)); (num(t33202) * num(lengthOf(l_17862, SITE(21501)))); }))); Value px3_17864 = f2094(X_17857, z_17822, carX_17120, s2_17116, f3_17114, dz_17106); double py2_17865 = (f2095(H5_17858, z_17822, yh_17122, H0_17119, f3_17114, dz_17106) + 1.5);
if (((less(Value((py2_17865 - tall_17861)), bot_17123->v, 1) || less(px3_17864, Value((num(get(box10_17094, NM(0), SITE(21502))) - tall_17861)), 0)) || less(px3_17864, add(right_17124->v, Value(tall_17861)), 1))) {
continue;
}
Value lost2_17866 = (truthy(({ const Value t33206 = ({ const bool t33205 = (less(strip4_17830, Value(0.0), 1) && less(bare6_17137->v, Value(0.5), 2)); !t33205 ? Value(t33205) : element(GOLDS_17172->v, name_17859); }); !truthy(t33206) ? t33206 : Value(!equal(name_17859, TX(77))); })) ? ({ const Value t33203[] = {Value(((num(strip4_17830) - (0.8 * num(({ const Value t33204[] = {get(world_17095, NM(72), SITE(21503)), Value(598.0), Value(i_17854)}; call(G.hash_29, undefined, t33204, uint32_t(3)); })))) / 0.16))}; call(G.clamp_25, undefined, t33203, uint32_t(1)); }) : Value(0.0)); double b2_17867 = (less(lost2_17866, Value(0.0), 1) ? Jround((num(lost2_17866) * 10.0)) : 0.0);
(void)(any2_17832 = true);
if (truthy(({ const double t33207 = b2_17867; !truthy(t33207) ? Value(t33207) : Value(less(z_17822, Value(500.0), 0)); }))) {
{
Value q3_17870 = ({ const Value t33208 = bald_17831; ({ const Value t33209[] = {name_17859}; invoke(t33208, NM(147), SITE(21504), t33209, uint32_t(1)); }); });
if (!truthy(q3_17870)) {
(void)({ const Value t33210 = bald_17831; ({ const Value t33211[] = {name_17859, (q3_17870 = Value(array()))}; invoke(t33210, NM(150), SITE(21505), t33211, uint32_t(2)); }); });
}
(void)({ const Value t33212 = q3_17870; ({ const Value t33213[] = {sh2_17863, px3_17864, Value(py2_17865), Value(tall_17861), Value(i_17854)}; invoke(t33212, NM(5), SITE(21506), t33213, uint32_t(5)); }); });
}
}
if (((b2_17867 > 9.0) && less(z_17822, Value(500.0), 0))) {
continue;
}
Value key7_17868 = add(name_17859, ({ const Value t33214 = global(NM(1390), SITE(21507)); ({ const Value t33215[] = {add(add(Value(48.0), j_17860), Value((3.0 * b2_17867)))}; invoke(t33214, NM(1391), SITE(21508), t33215, uint32_t(1)); }); }));
Value q2_17869 = ({ const Value t33216 = sets2_17829; ({ const Value t33217[] = {key7_17868}; invoke(t33216, NM(147), SITE(21509), t33217, uint32_t(1)); }); });
if (!truthy(q2_17869)) {
(void)({ const Value t33218 = sets2_17829; ({ const Value t33219[] = {key7_17868, (q2_17869 = Value(array()))}; invoke(t33218, NM(150), SITE(21510), t33219, uint32_t(2)); }); });
}
(void)({ const Value t33220 = q2_17869; ({ const Value t33221[] = {({ const Value t33226 = ({ const Value t33225 = ({ const bool t33223 = less(Value(tall_17861), ({ const Value t33222 = get(sh2_17863, NM(1392), SITE(21511)); truthy(t33222) ? t33222 : Value(11.0); }), 0); !t33223 ? Value(t33223) : get(sh2_17863, NM(305), SITE(21512)); }); truthy(t33225) ? t33225 : ({ const bool t33224 = (tall_17861 < 62.0); !t33224 ? Value(t33224) : get(sh2_17863, NM(523), SITE(21513)); }); }); truthy(t33226) ? t33226 : sh2_17863; }), px3_17864, Value(py2_17865), Value(tall_17861), Value(i_17854)}; invoke(t33220, NM(5), SITE(21514), t33221, uint32_t(5)); }); });
}
} }
if (!any2_17832) {
return f1928(n3_17821, z_17822, CASTS_17150, c2_17093, ROW6_17151, L2_17146, SUN2_17148, SOFT7_17149, PX_17125, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119);
}
Value stems_17835 = get(get(world_17095, NM(62), SITE(21515)), NM(865), SITE(21516));
if (((less(get(L2_17146->v, NM(222), SITE(21517)), Value(0.02), 1) && less(z_17822, Value(700.0), 0)) && !truthy(get(st4_17096, NM(1311), SITE(21518))))) {
for (Walk t33227(({ const Value t33228 = sets2_17829; invoke(t33228, NM(1114), SITE(21519), nullptr, uint32_t(0)); })); t33227.next();) { Value l_17871 = t33227.now();
{ double i_17872 = 0.0;
for (; ({ double t33230 = i_17872; less(Value(t33230), lengthOf(l_17871, SITE(21520)), 0); }); (void)(i_17872 = (i_17872 + 5.0))) {
{
Value T5_17873 = element(l_17871, (i_17872 + 3.0)); Value o_17874 = ({ Value t33231 = get(wood4_17833, NM(141), SITE(21521)); element(t33231, double(i32(num(element(l_17871, (i_17872 + 4.0)))) & i32(511.0))); });
if (less(T5_17873, Value(3.0), 1)) {
{
Value k2_17875 = ({ Value t33235 = f58(element(l_17871, i_17872)); double t33236 = (7.0 - num(dz_17106->v)); double t33237 = (truthy(({ const Value t33232 = seaNow_17211->v; !truthy(t33232) ? t33232 : Value(less(z_17822, Value(300.0), 0)); })) ? 5.0 : 1000000000.0); f64(SUN2_17148->v, SOFT7_17149->v, o_17874, onGround_17152->v, z_17822, T5_17873, m3_17824, t33235, t33236, t33237, (truthy(({ const Value t33234 = ({ const bool t33233 = less(bare6_17137->v, Value(0.5), 1); !t33233 ? Value(t33233) : element(GOLDS_17172->v, get(o_17874, NM(18), SITE(21522))); }); !truthy(t33234) ? t33234 : Value(!equal(get(o_17874, NM(18), SITE(21523)), TX(77))); })) ? 0.55 : 1.0)); });
(void)({ const Value t33238 = CASTS_17150->v; ({ const Value t33239[] = {made(SHAPE(13), {get(k2_17875, NM(175), SITE(21524)), get(k2_17875, NM(82), SITE(21525))})}; invoke(t33238, NM(5), SITE(21526), t33239, uint32_t(1)); }); });
}
}
}
} }
}
}
(void)f1928(n3_17821, z_17822, CASTS_17150, c2_17093, ROW6_17151, L2_17146, SUN2_17148, SOFT7_17149, PX_17125, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119);
for (Walk t33240(bald_17831); t33240.next();) { const Value t33241 = listOf(t33240.now()); Value name_17876 = element(t33241, 0.0); Value l_17877 = element(t33241, 1.0);
if (truthy(lengthOf(l_17877, SITE(21527)))) {
(void)f1956(l_17877, name_17876, z_17822, blur3_17827, tone3_17186, L2_17146, c2_17093, WX_17147, frost_17176, ground4_17179, snowy7_17175, white2_17140, airy2_17184, st4_17096, here3_17117);
}
}
for (Walk t33242(sets2_17829); t33242.next();) { const Value t33243 = listOf(t33242.now()); Value key7_17878 = element(t33243, 0.0); Value l_17879 = element(t33243, 1.0);
{
if (!truthy(lengthOf(l_17879, SITE(21528)))) {
continue;
}
Value name_17880 = ({ const Value t33244 = key7_17878; ({ const Value t33245[] = {Value(0.0), Value((-1.0))}; invoke(t33244, NM(187), SITE(21529), t33245, uint32_t(2)); }); }); double code_17881 = (num(({ const Value t33246 = key7_17878; ({ const Value t33247[] = {Value((num(lengthOf(key7_17878, SITE(21530))) - 1.0))}; invoke(t33246, NM(122), SITE(21531), t33247, uint32_t(1)); }); })) - 48.0); double j_17882 = Jmod(code_17881, 3.0); double thin2_17883 = (1.0 - (double(i32((code_17881 / 3.0)) | i32(0.0)) * (less(z_17822, Value(500.0), 0) ? 0.1 : 0.07))); Value g_17884 = element(GOLDS_17172->v, name_17880); Value base9_17885 = ({ const Value t33248 = element(LEAFS2_17171->v, name_17880); truthy(t33248) ? t33248 : get(LEAFS2_17171->v, NM(40), SITE(21532)); }); Value naked_17886 = ({ const Value t33257 = ({ const Value t33256 = g_17884; !truthy(t33256) ? t33256 : ({ const bool t33255 = less(bare6_17137->v, Value(0.5), 1); t33255 ? Value(t33255) : ({ const Value t33254 = get(get(world_17095, NM(62), SITE(21533)), NM(1306), SITE(21534)); !truthy(t33254) ? t33254 : Value((({ Value t33253 = ({ const Value t33249 = global(NM(39), SITE(21535)); ({ Arr* t33250 = array(1); spread(t33250, base9_17885); const Value t33250r = invoke(t33249, NM(252), SITE(21536), t33250->a, uint32_t(t33250->n)); keep(t33250); t33250r; }); }); (num(t33253) - num(({ const Value t33251 = global(NM(39), SITE(21537)); ({ Arr* t33252 = array(1); spread(t33252, base9_17885); const Value t33252r = invoke(t33251, NM(251), SITE(21538), t33252->a, uint32_t(t33252->n)); keep(t33252); t33252r; }); }))); }) < 32.0)); }); }); }); !truthy(t33257) ? t33257 : Value(!equal(name_17880, TX(77))); }); Value leaf4_17887 = (truthy(g_17884) ? ({ const Value t33258[] = {({ const Value t33259[] = {base9_17885, g_17884, Value((num(autumn2_17136->v) * (0.35 + (0.32 * j_17882))))}; call(G.mixc_1313, undefined, t33259, uint32_t(3)); }), listed({Value(96.0), Value(84.0), Value(70.0)}), Value((num(bare6_17137->v) * 0.8))}; call(G.mixc_1313, undefined, t33258, uint32_t(3)); }) : base9_17885); double u_17888 = (0.86 + (0.14 * j_17882)); Value day17_17889 = ({ const Value t33260 = L2_17146->v; ({ const Value t33261[] = {listed({Value((num(element(leaf4_17887, 0.0)) * u_17888)), Value((num(element(leaf4_17887, 1.0)) * u_17888)), Value((num(element(leaf4_17887, 2.0)) * u_17888))})}; invoke(t33260, NM(229), SITE(21539), t33261, uint32_t(1)); }); });
if (truthy(({ const Value t33262 = naked_17886; !truthy(t33262) ? t33262 : Value(less(z_17822, Value(500.0), 0)); }))) {
{
(void)f1956(l_17879, name_17880, z_17822, blur3_17827, tone3_17186, L2_17146, c2_17093, WX_17147, frost_17176, ground4_17179, snowy7_17175, white2_17140, airy2_17184, st4_17096, here3_17117);
continue;
}
}
(void)({ const double t33263 = thin2_17883; set(c2_17093->v, NM(151), Value(t33263), SITE(21540)); t33263; });
Value paint4_17890 = ({ const Value t33264[] = {f2114(z_17822, f2110((truthy(naked_17886) ? ({ const Value t33265[] = {day17_17889, ground4_17179->v, Value(0.35)}; call(G.mixc_1313, undefined, t33265, uint32_t(3)); }) : day17_17889), Value(0.45), snowy7_17175, white2_17140), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), get(L2_17146->v, NM(62), SITE(21541)), Value((0.5 * (1.0 - num(get(L2_17146->v, NM(223), SITE(21542))))))}; call(G.mixc_1313, undefined, t33264, uint32_t(3)); }); Value soft9_17891 = (truthy(({ const Value t33268 = mo_17100->v; !truthy(t33268) ? t33268 : Value(less(z_17822, Value(200.0), 0)); })) ? ({ const Value t33266 = mo_17100->v; ({ const Value t33267[] = {Value(m3_17824)}; invoke(t33266, NM(59), SITE(21543), t33267, uint32_t(1)); }); }) : Value(0.0));
if (less(soft9_17891, Value(1.5), 1)) {
{
if (truthy(WX_17147->v)) {
(void)(G.BEND_1423 = ({ const Value t33269 = WX_17147->v; ({ const Value t33270[] = {carX_17120->v, Value(0.0), name_17880}; invoke(t33269, NM(411), SITE(21544), t33270, uint32_t(3)); }); }));
}
(void)({ const Value t33271[] = {c2_17093->v, G.css_1312, G.poly_1424, l_17879, soft9_17891, paint4_17890, name_17880}; call(G.soften_85, undefined, t33271, uint32_t(7)); });
}
} else {
{
double tk_17892 = ((less(z_17822, Value(1200.0), 0) && (blur3_17827 < 12.0)) ? ({ double t33272 = (num(get(L2_17146->v, NM(1288), SITE(21545))) * (1.0 - (blur3_17827 / 12.0))); (t33272 * (1.0 - (0.6 * f2112(z_17822, st4_17096, here3_17117)))); }) : 0.0); bool own9_17893 = less(z_17822, Value(1200.0), 0);
if ((tk_17892 > 0.02)) {
{
(void)f1934(0.0, undefined, c2_17093, l_17879, tk_17892, WX_17147, name_17880, blur3_17827, sunX_17131, w_17098);
(void)({ Value t33279 = c2_17093->v; ({ const Value t33278 = ({ const Value t33273[] = {({ const Value t33274[] = {paint4_17890, ({ const Value t33275[] = {({ const Value t33276 = L2_17146->v; ({ const Value t33277[] = {leaf4_17887}; invoke(t33276, NM(180), SITE(21546), t33277, uint32_t(1)); }); }), get(L2_17146->v, NM(207), SITE(21547)), Value(0.68)}; call(G.mixc_1313, undefined, t33275, uint32_t(3)); }), Value((0.25 + (0.72 * tk_17892)))}; call(G.mixc_1313, undefined, t33274, uint32_t(3)); })}; call(G.css_1312, undefined, t33273, uint32_t(1)); }); set(t33279, NM(49), t33278, SITE(21548)); t33278; }); });
(void)({ const Value t33280[] = {Value(function(w1935, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; call(G.plain_308, undefined, t33280, uint32_t(1)); });
}
}
(void)({ Value t33285 = c2_17093->v; ({ const Value t33284 = ({ const Value t33281[] = {((tk_17892 > 0.002) ? ({ const Value t33282[] = {paint4_17890, get(L2_17146->v, NM(62), SITE(21549)), Value(((0.5 * tk_17892) * (1.0 - num(({ const Value t33283[] = {Value(std::fabs(num(sunD_17130->v))), Value(0.5), Value(1.4)}; call(G.ease_28, undefined, t33283, uint32_t(3)); })))))}; call(G.mixc_1313, undefined, t33282, uint32_t(3)); }) : paint4_17890)}; call(G.css_1312, undefined, t33281, uint32_t(1)); }); set(t33285, NM(49), t33284, SITE(21550)); t33284; }); });
(void)f1934(1.0, Value(!own9_17893), c2_17093, l_17879, tk_17892, WX_17147, name_17880, blur3_17827, sunX_17131, w_17098);
(void)({ const Value t33286[] = {Value(function(w1936, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; call(G.plain_308, undefined, t33286, uint32_t(1)); });
if (own9_17893) {
{
(void)f1934(2.0, undefined, c2_17093, l_17879, tk_17892, WX_17147, name_17880, blur3_17827, sunX_17131, w_17098);
if (((less(z_17822, Value(700.0), 0) && !truthy(({ const Value t33287 = get(element(l_17879, 0.0), NM(583), SITE(21551)); !truthy(t33287) ? t33287 : Value(less(soft9_17891, Value(1.5), 2)); }))) && !truthy(({ Value t33289; t33289 = ({ const Value t33290 = stems_17835; if (t33290.none()) goto L33288; element(t33290, name_17880); }); L33288: t33289; })))) {
(void)f1934(1.0, undefined, c2_17093, l_17879, tk_17892, WX_17147, name_17880, blur3_17827, sunX_17131, w_17098);
}
}
}
}
}
if (truthy(({ const bool t33291 = ((less(white2_17140->v, Value(0.2), 1) && less(z_17822, Value(300.0), 0)) && (blur3_17827 < 14.0)); !t33291 ? Value(t33291) : get(element(l_17879, 0.0), NM(201), SITE(21552)); }))) {
{
(void)({ Value t33296 = c2_17093->v; ({ const Value t33295 = ({ const Value t33292[] = {({ const Value t33293[] = {get(L2_17146->v, NM(62), SITE(21553)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t33294 = (0.2 + (0.16 * num(get(L2_17146->v, NM(291), SITE(21554))))); (t33294 + (0.64 * num(get(L2_17146->v, NM(223), SITE(21555))))); }))}; call(G.mixc_1313, undefined, t33293, uint32_t(3)); }), Value((0.85 * num(white2_17140->v)))}; call(G.css_1312, undefined, t33292, uint32_t(2)); }); set(t33296, NM(49), t33295, SITE(21556)); t33295; }); });
(void)f1940(l_17879, Value(function(w1937, "", 1, {l_17879, Value(reinterpret_cast<uint64_t>(WX_17147), 0), name_17880, Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2)), undefined, c2_17093);
}
}
if (truthy(({ const Value t33298 = ({ const Value t33297 = get(element(l_17879, 0.0), NM(583), SITE(21557)); !truthy(t33297) ? t33297 : Value(less(z_17822, Value(900.0), 0)); }); !truthy(t33298) ? t33298 : Value(less(soft9_17891, Value(1.5), 2)); }))) {
{
(void)({ Value t33309 = c2_17093->v; ({ const Value t33308 = ({ const Value t33299[] = {({ const Value t33300[] = {f2114(z_17822, ({ const Value t33301 = L2_17146->v; ({ const Value t33302[] = {({ const Value t33306 = ({ Value t33304; t33304 = ({ const Value t33305 = get(get(world_17095, NM(62), SITE(21558)), NM(866), SITE(21559)); if (t33305.none()) goto L33303; element(t33305, name_17880); }); L33303: t33304; }); truthy(t33306) ? t33306 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; invoke(t33301, NM(229), SITE(21560), t33302, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), get(L2_17146->v, NM(62), SITE(21561)), Value((0.5 * (1.0 - num(get(L2_17146->v, NM(223), SITE(21562))))))}; call(G.mixc_1313, undefined, t33300, uint32_t(3)); }), Value((1.0 - (0.5 * num(({ const Value t33307[] = {Value((blur3_17827 / 20.0))}; call(G.clamp_25, undefined, t33307, uint32_t(1)); })))))}; call(G.css_1312, undefined, t33299, uint32_t(2)); }); set(t33309, NM(49), t33308, SITE(21563)); t33308; }); });
(void)({ Value t33313 = Value(function(w1938, "", 1, {l_17879, Value(reinterpret_cast<uint64_t>(WX_17147), 0), name_17880, Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(blur3_17827)}, 2)); f1940(l_17879, t33313, Value((less(z_17822, Value(700.0), 0) && !truthy(({ Value t33311; t33311 = ({ const Value t33312 = stems_17835; if (t33312.none()) goto L33310; element(t33312, name_17880); }); L33310: t33311; })))), c2_17093); });
}
}
if (truthy(({ const Value t33318 = ({ const Value t33317 = ({ Value t33315; t33315 = ({ const Value t33316 = stems_17835; if (t33316.none()) goto L33314; element(t33316, name_17880); }); L33314: t33315; }); !truthy(t33317) ? t33317 : Value(less(z_17822, Value(500.0), 0)); }); !truthy(t33318) ? t33318 : Value(less((less(soft9_17891, Value(1.5), 1) ? soft9_17891 : Value(blur3_17827)), Value(14.0), 0)); }))) {
{
(void)({ Value t33324 = c2_17093->v; ({ const Value t33323 = ({ const Value t33319[] = {({ const Value t33320[] = {f2114(z_17822, f2110(({ const Value t33321 = L2_17146->v; ({ const Value t33322[] = {element(stems_17835, name_17880)}; invoke(t33321, NM(229), SITE(21564), t33322, uint32_t(1)); }); }), Value(0.3), snowy7_17175, white2_17140), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), get(L2_17146->v, NM(62), SITE(21565)), Value((0.5 * (1.0 - num(get(L2_17146->v, NM(223), SITE(21566))))))}; call(G.mixc_1313, undefined, t33320, uint32_t(3)); })}; call(G.css_1312, undefined, t33319, uint32_t(1)); }); set(t33324, NM(49), t33323, SITE(21567)); t33323; }); });
(void)f1940(l_17879, Value(function(w1939, "", 1, {l_17879, name_17880, Value(reinterpret_cast<uint64_t>(WX_17147), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2)), Value(1.0), c2_17093);
}
}
if (less(z_17822, Value(700.0), 0)) {
{
(void)({ Value t33330 = c2_17093->v; ({ const Value t33329 = ({ const Value t33325[] = {({ const Value t33326[] = {line8_17182->v, day17_17889, Value((0.3 * num(get(L2_17146->v, NM(223), SITE(21568)))))}; call(G.mixc_1313, undefined, t33326, uint32_t(3)); }), Value(({ double t33328 = ((close3_17828 ? 0.42 : 0.3) * (1.0 - num(({ const Value t33327[] = {Value(((less(soft9_17891, Value(1.5), 1) ? (num(soft9_17891) * 1.6) : blur3_17827) / 16.0))}; call(G.clamp_25, undefined, t33327, uint32_t(1)); })))); (t33328 * (1.0 - f2112(z_17822, st4_17096, here3_17117))); }))}; call(G.css_1312, undefined, t33325, uint32_t(2)); }); set(t33330, NM(131), t33329, SITE(21569)); t33329; }); });
(void)({ const double t33331 = 0.8; set(c2_17093->v, NM(135), Value(t33331), SITE(21570)); t33331; });
(void)({ const Value t33332 = c2_17093->v; invoke(t33332, NM(136), SITE(21571), nullptr, uint32_t(0)); });
}
}
if (((less(z_17822, Value(480.0), 0) && less(soft9_17891, Value(1.5), 2)) && (blur3_17827 < 20.0))) {
(void)f1943(l_17879, name_17880, paint4_17890, leaf4_17887, z_17822, (1.0 - num(({ const Value t33333[] = {Value(((blur3_17827 - 5.0) / 15.0))}; call(G.clamp_25, undefined, t33333, uint32_t(1)); }))), c2_17093, L2_17146, airy2_17184, WX_17147, st4_17096, here3_17117);
}
if ((((less(z_17822, Value(100.0), 0) && less(({ Value t33334 = get(L2_17146->v, NM(246), SITE(21572)); add(t33334, get(L2_17146->v, NM(222), SITE(21573))); }), Value(0.02), 1)) && (blur3_17827 < 9.0)) && (((equal(name_17880, TX(70)) || equal(name_17880, TX(1628))) || equal(name_17880, TX(77))) || equal(name_17880, TX(95))))) {
{
(void)({ const Value t33335 = c2_17093->v; invoke(t33335, NM(132), SITE(21574), nullptr, uint32_t(0)); });
{ double i_17910 = 0.0;
for (; ({ double t33337 = i_17910; less(Value(t33337), lengthOf(l_17879, SITE(21575)), 0); }); (void)(i_17910 = (i_17910 + 5.0))) {
{
Value T5_17911 = element(l_17879, (i_17910 + 3.0));
if (truthy(WX_17147->v)) {
(void)(G.BEND_1423 = ({ const Value t33338 = WX_17147->v; ({ const Value t33339[] = {element(l_17879, (i_17910 + 1.0)), element(l_17879, (i_17910 + 4.0)), name_17880}; invoke(t33338, NM(411), SITE(21576), t33339, uint32_t(3)); }); }));
}
(void)({ const Value t33340[] = {c2_17093->v, element(l_17879, i_17910), ({ Value t33342 = element(l_17879, (i_17910 + 1.0)); add(t33342, Value(({ double t33341 = (num(T5_17911) * 0.055); (t33341 * num(get(L2_17146->v, NM(77), SITE(21577)))); }))); }), Value(({ Value t33343 = element(l_17879, (i_17910 + 2.0)); (num(t33343) - (num(T5_17911) * 0.27)); })), Value((num(T5_17911) * 0.66)), Value(0.92)}; call(G.poly_1424, undefined, t33340, uint32_t(6)); });
}
} }
(void)({ Value t33350 = c2_17093->v; ({ const Value t33349 = ({ const Value t33344[] = {({ const Value t33345[] = {({ const Value t33346 = L2_17146->v; ({ const Value t33347[] = {leaf4_17887}; invoke(t33346, NM(180), SITE(21578), t33347, uint32_t(1)); }); }), get(L2_17146->v, NM(207), SITE(21579)), Value(0.16)}; call(G.mixc_1313, undefined, t33345, uint32_t(3)); }), Value(((0.4 * ({ Value t33348 = get(L2_17146->v, NM(222), SITE(21580)); Jmax(num(t33348), (0.6 * num(get(L2_17146->v, NM(246), SITE(21581))))); })) * (1.0 - (blur3_17827 / 9.0))))}; call(G.css_1312, undefined, t33344, uint32_t(2)); }); set(t33350, NM(49), t33349, SITE(21582)); t33349; }); });
(void)({ const Value t33351 = c2_17093->v; invoke(t33351, NM(134), SITE(21583), nullptr, uint32_t(0)); });
}
}
}
}
(void)(G.BEND_1423 = Value(0.0));
(void)({ const double t33352 = 1.0; set(c2_17093->v, NM(151), Value(t33352), SITE(21584)); t33352; });
return undefined;
}
Value w1931(const Call& c) { (void)c; Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_17094 = c.fn->held_()[4]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_17147 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_17095 = c.fn->held_()[9]; Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* blocked_17235 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st4_17096 = c.fn->held_()[12]; Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GOLDS_17172 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* SUN2_17148 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* SOFT7_17149 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* onGround_17152 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* CASTS_17150 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* LEAFS2_17171 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* mo_17100 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunD_17130 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* ROW6_17151 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* snowy7_17175 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* tunnels_17231 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* stations_17232 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* w_17098 = reinterpret_cast<Box*>(c.fn->held_()[43].b); return Value(f1931(c[0], c[1], f3_17114, dz_17106, s2_17116, carX_17120, box10_17094, right_17124, smear_17187, WX_17147, land_17111, world_17095, RG_17107, blocked_17235, st4_17096, PX_17125, PY_17126, bot_17123, bare6_17137, GOLDS_17172, L2_17146, SUN2_17148, SOFT7_17149, onGround_17152, seaNow_17211, CASTS_17150, LEAFS2_17171, autumn2_17136, c2_17093, tone3_17186, frost_17176, ground4_17179, mo_17100, airy2_17184, sunD_17130, white2_17140, line8_17182, yh_17122, H0_17119, ROW6_17151, snowy7_17175, here3_17117, tunnels_17231, stations_17232, sunX_17131, w_17098)); }
// rope2 53499
Value f2092(Value u_19044, double W6_19045, Value col_19046, double al_19047, Box* c2_17093, double n3_19042, Value xa_19040, Value xb_19041, Box* PX_17125, double z_18925, Box* PY_17126, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Value world_17095, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
(void)({ const Value t36668 = c2_17093->v; invoke(t36668, NM(132), SITE(23507), nullptr, uint32_t(0)); });
{ double i_19048 = 0.0;
for (; (i_19048 <= n3_19042); (i_19048 = (i_19048 + 1.0))) {
{
Value X_19049 = add(xa_19040, Value((({ double t36670 = (num(xb_19041) - num(xa_19040)); (t36670 * i_19048); }) / n3_19042)));
(void)({ const Value t36671 = c2_17093->v; const Value t36672 = element(t36671, (truthy(i_19048) ? TX(87) : TX(88))); ({ const Value t36673[] = {f2094(X_19049, Value(z_18925), carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(add(Value(f2091(X_19049, world_17095)), u_19044), Value(z_18925), yh_17122, H0_17119, f3_17114, dz_17106))}; call(t36672, t36671, t36673, uint32_t(2)); }); });
}
} }
(void)({ Value t36676 = c2_17093->v; ({ const Value t36675 = ({ const Value t36674[] = {col_19046, Value(al_19047)}; call(G.css_1312, undefined, t36674, uint32_t(2)); }); set(t36676, NM(131), t36675, SITE(23508)); t36675; }); });
(void)({ const double t36677 = W6_19045; set(c2_17093->v, NM(135), Value(t36677), SITE(23509)); t36677; });
(void)({ const Value t36678 = c2_17093->v; invoke(t36678, NM(136), SITE(23510), nullptr, uint32_t(0)); });
return undefined;
}
// turn4 49873
Value f2093(Value key7_19067, Value rate_19068, Box* gone__17109) { 
return ({ const Value t36679 = gone__17109->v; ({ const Value t36680[] = {key7_19067, rate_19068}; invoke(t36679, NM(335), SITE(23511), t36680, uint32_t(2)); }); });
}
Value w2093(const Call& c) { (void)c; Box* gone__17109 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2093(c[0], c[1], gone__17109)); }
// get 49913
Value w2122(const Call& c) { (void)c;   Box* moves_19111 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_19111->v = Value(true));
return time_17108->v;
}
// low_ 56927
Value f2266(double b_19936, Value feet2_19930, Value Rw_19929, Value K_19911, Value n3_19912, Value z_19913) { 
Value v_19937 = ({ const Value t38181 = feet2_19930; ({ const Value t38182[] = {Value(b_19936)}; invoke(t38181, NM(147), SITE(24547), t38182, uint32_t(1)); }); });
if (({ Value t38183 = v_19937; equal(t38183, ({ 0.0; undefined; })); })) {
{
(void)(v_19937 = Value(1000000000.0));
{ double e_19938 = (-40.0);
for (; (e_19938 <= 40.0); (void)(e_19938 = (e_19938 + 5.0))) {
(void)(v_19937 = Value(({ Value t38188 = v_19937; Jmin(num(t38188), num(({ Value t38187 = get(Rw_19929, NM(155), SITE(24548)); element(t38187, ({ const Value t38185 = get(K_19911, NM(62), SITE(24549)); ({ const Value t38186[] = {n3_19912, get(K_19911, NM(154), SITE(24550)), Value(((b_19936 * 32.0) + e_19938))}; invoke(t38185, NM(1345), SITE(24551), t38186, uint32_t(3)); }); })); }))); })));
} }
(void)({ const Value t38189 = feet2_19930; ({ const Value t38190[] = {Value(b_19936), (v_19937 = Value(({ Value t38194 = add(get(K_19911, NM(574), SITE(24552)), Value(3.0)); Jmax(num(t38194), ({ Value t38193 = get(K_19911, NM(258), SITE(24553)); Jmin(num(t38193), num(({ const Value t38191 = K_19911; ({ const Value t38192[] = {v_19937, z_19913}; invoke(t38191, NM(261), SITE(24554), t38192, uint32_t(2)); }); }))); })); })))}; invoke(t38189, NM(150), SITE(24555), t38190, uint32_t(2)); }); });
}
}
return v_19937;
}
// at11 57017
Value f2273(Value x_20001, Value Y_19979, Value x02_19976, Value SP_19978, Value N8_19975) { Globals& G = *now_; 
return element(Y_19979, ({ const Value t38282[] = {Value(Jround(((num(x_20001) - num(x02_19976)) / num(SP_19978)))), Value(0.0), Value((num(N8_19975) - 1.0))}; call(G.clamp_25, undefined, t38282, uint32_t(3)); }));
}
// h4 58713
Value f2337(double q2_20505, Value K_20488, Value o_20492) { Globals& G = *now_; 
return ({ const Value t39225[] = {get(get(K_20488, NM(90), SITE(25180)), NM(72), SITE(25181)), Value((763.0 + q2_20505)), get(o_20492, NM(78), SITE(25182)), get(o_20492, NM(86), SITE(25183))}; call(G.hash_29, undefined, t39225, uint32_t(4)); });
}
// function 58941
Value w2363(const Call& c) { Globals& G = *now_; (void)c;   const Value W6_20624 = c.fn->held_()[0]; const Value H5_20625 = c.fn->held_()[1]; const double s2_20626 = num(c.fn->held_()[2]);  Value K2_20632 = c[0]; Value P15_20633 = c[1]; 
Value L2_20634 = get(K2_20632, NM(190), SITE(25328)); Value c2_20635 = get(K2_20632, NM(99), SITE(25329)); double a3_20636 = (num(W6_20624) * 0.1); double w2_20637 = (num(W6_20624) * 0.56); double b_20638 = 3.0; double h4_20639 = (num(H5_20625) - 1.0); Value C3_20640 = ({ const Value t39462[] = {K2_20632, Value(Jmod(s2_20626, 13.0)), Value(9.0)}; call(G.hue_1652, undefined, t39462, uint32_t(3)); }); Value D9_20641 = ({ const Value t39463[] = {K2_20632, Value(Jmod((s2_20626 + 5.0), 13.0)), Value(7.0)}; call(G.hue_1652, undefined, t39463, uint32_t(3)); }); double lum2_20642 = (0.3 + (0.7 * num(get(L2_20634, NM(179), SITE(25330)))));
(void)({ const Value t39464 = P15_20633; ({ const Value t39465[] = {Value(a3_20636), Value(b_20638), Value(w2_20637), Value(h4_20639), listed({Value(34.0), Value(34.0), Value(44.0)})}; invoke(t39464, NM(204), SITE(25331), t39465, uint32_t(5)); }); });
(void)({ const Value t39466 = c2_20635; invoke(t39466, NM(54), SITE(25332), nullptr, uint32_t(0)); });
(void)({ const Value t39467 = P15_20633; ({ const Value t39468[] = {listed({listed({Value((a3_20636 + 0.4)), Value((b_20638 + 0.4))}), listed({Value(((a3_20636 + w2_20637) - 0.4)), Value((b_20638 + 0.4))}), listed({Value(((a3_20636 + w2_20637) - 0.4)), Value(((b_20638 + h4_20639) - 0.4))}), listed({Value((a3_20636 + 0.4)), Value(((b_20638 + h4_20639) - 0.4))})})}; invoke(t39467, NM(202), SITE(25333), t39468, uint32_t(1)); }); });
(void)({ const Value t39469 = c2_20635; invoke(t39469, NM(254), SITE(25334), nullptr, uint32_t(0)); });
{ double e_20643 = 0.0;
for (; (e_20643 < 5.0); (e_20643 = (e_20643 + 1.0))) {
{
double u_20644 = (0.5 + (0.5 * std::sin(({ double t39472 = (({ Value t39471 = get(K2_20632, NM(94), SITE(25335)); (num(t39471) * (0.23 + (0.05 * e_20643))); }) + s2_20626); (t39472 + (e_20643 * 1.9)); })))); double v_20645 = (0.5 + (0.5 * std::sin((({ double t39473 = (num(get(K2_20632, NM(94), SITE(25336))) * 0.19); (t39473 + (e_20643 * 2.3)); }) + s2_20626)))); double R3_20646 = (h4_20639 * (0.5 + (0.16 * e_20643))); Value g_20647 = ({ const Value t39474 = c2_20635; ({ const Value t39475[] = {({ const Value t39476 = P15_20633; ({ const Value t39477[] = {Value((a3_20636 + (w2_20637 * u_20644)))}; invoke(t39476, NM(76), SITE(25337), t39477, uint32_t(1)); }); }), ({ const Value t39478 = P15_20633; ({ const Value t39479[] = {Value((b_20638 + (h4_20639 * v_20645)))}; invoke(t39478, NM(198), SITE(25338), t39479, uint32_t(1)); }); }), Value(0.0), ({ const Value t39480 = P15_20633; ({ const Value t39481[] = {Value((a3_20636 + (w2_20637 * u_20644)))}; invoke(t39480, NM(76), SITE(25339), t39481, uint32_t(1)); }); }), ({ const Value t39482 = P15_20633; ({ const Value t39483[] = {Value((b_20638 + (h4_20639 * v_20645)))}; invoke(t39482, NM(198), SITE(25340), t39483, uint32_t(1)); }); }), Value((R3_20646 * num(get(P15_20633, NM(191), SITE(25341)))))}; invoke(t39474, NM(236), SITE(25342), t39475, uint32_t(6)); }); });
(void)({ const Value t39484 = g_20647; ({ const Value t39485[] = {Value(0.0), ({ const Value t39486 = K2_20632; ({ const Value t39487[] = {(truthy(double(i32(e_20643) & i32(1.0))) ? C3_20640 : D9_20641), Value((0.8 * lum2_20642))}; invoke(t39486, NM(188), SITE(25343), t39487, uint32_t(2)); }); })}; invoke(t39484, NM(226), SITE(25344), t39485, uint32_t(2)); }); });
(void)({ const Value t39488 = g_20647; ({ const Value t39489[] = {Value(1.0), ({ const Value t39490 = K2_20632; ({ const Value t39491[] = {(truthy(double(i32(e_20643) & i32(1.0))) ? C3_20640 : D9_20641), Value(0.0)}; invoke(t39490, NM(188), SITE(25345), t39491, uint32_t(2)); }); })}; invoke(t39488, NM(226), SITE(25346), t39489, uint32_t(2)); }); });
(void)({ const Value t39492 = g_20647; set(c2_20635, NM(49), t39492, SITE(25347)); t39492; });
(void)({ const Value t39493 = c2_20635; ({ const Value t39494[] = {({ const Value t39495 = P15_20633; ({ const Value t39496[] = {Value(a3_20636)}; invoke(t39495, NM(76), SITE(25348), t39496, uint32_t(1)); }); }), ({ const Value t39497 = P15_20633; ({ const Value t39498[] = {Value((b_20638 + h4_20639))}; invoke(t39497, NM(198), SITE(25349), t39498, uint32_t(1)); }); }), Value((w2_20637 * num(get(P15_20633, NM(191), SITE(25350))))), Value((h4_20639 * num(get(P15_20633, NM(191), SITE(25351)))))}; invoke(t39493, NM(235), SITE(25352), t39494, uint32_t(4)); }); });
}
} }
(void)({ const Value t39499 = P15_20633; ({ const Value t39500[] = {element(listed({TX(1773), TX(1774), TX(1775), TX(1776), TX(1777), TX(1778)}), Jmod(s2_20626, 6.0)), Value((a3_20636 + (w2_20637 / 2.0))), Value((b_20638 + (h4_20639 * 0.34))), Value(Jmin((h4_20639 * 0.44), (w2_20637 / 6.0))), listed({Value(250.0), Value(246.0), Value(236.0)}), TX(34), Value(0.92)}; invoke(t39499, NM(60), SITE(25353), t39500, uint32_t(7)); }); });
(void)({ const Value t39501 = c2_20635; invoke(t39501, NM(61), SITE(25354), nullptr, uint32_t(0)); });
if (less(get(L2_20634, NM(179), SITE(25355)), Value(0.02), 1)) {
(void)({ const Value t39502[] = {K2_20632, ({ const Value t39503 = P15_20633; ({ const Value t39504[] = {Value((a3_20636 + (w2_20637 / 2.0)))}; invoke(t39503, NM(76), SITE(25356), t39504, uint32_t(1)); }); }), ({ const Value t39505 = P15_20633; ({ const Value t39506[] = {Value((b_20638 + (h4_20639 / 2.0)))}; invoke(t39505, NM(198), SITE(25357), t39506, uint32_t(1)); }); }), Value(((w2_20637 * 0.8) * num(get(P15_20633, NM(191), SITE(25358))))), C3_20640, Value((0.2 * num(get(L2_20634, NM(179), SITE(25359)))))}; call(G.glow_1570, undefined, t39502, uint32_t(6)); });
}
return undefined;
}
// function 64700
Value w2463(const Call& c) { (void)c;   const Value cl_21304 = c.fn->held_()[0];  Value e_21311 = c[0]; 
return ({ const Value t41053[] = {({ const Value t41054 = cl_21304; ({ const Value t41055[] = {e_21311, add(e_21311, Value(2.0))}; invoke(t41054, NM(187), SITE(26289), t41055, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(26288)), undefined, t41053, uint32_t(2)); });
}
// function 67113
Value w2535(const Call& c) { (void)c;     Value v_21871 = c[0]; 
return Value((num(v_21871) * 0.8));
}
// function 67706
Value w2565(const Call& c) { (void)c;   const Value c2_22003 = c.fn->held_()[0];  Value p_22038 = c[0]; Value i_22039 = c[1]; 
return ({ const Value t42526 = c2_22003; const Value t42527 = element(t42526, (truthy(i_22039) ? TX(87) : TX(88))); ({ const Value t42528[] = {element(p_22038, 0.0), element(p_22038, 1.0)}; call(t42527, t42526, t42528, uint32_t(2)); }); });
}
// at11 69573
Value f2621(double e_22519, double id_22482, Value time_22481) { Globals& G = *now_; 
return listed({Value(((-1.05) + (1.05 * (num(({ const Value t43573[] = {Value(id_22482), Value(e_22519)}; call(G.hash_29, undefined, t43573, uint32_t(2)); })) - 0.5)))), Value(({ double t43575 = (num(add(Value(2.35), ({ const Value t43574[] = {Value(id_22482), Value(e_22519), Value(2.0)}; call(G.hash_29, undefined, t43574, uint32_t(3)); }))) - 0.3); (t43575 + (0.03 * std::sin(((num(time_22481) * 4.0) + e_22519)))); }))});
}
// r 70502
Value f2682(Value n3_23129, Value world_23103, Box* i_23123) { Globals& G = *now_; 
return ({ const Value t44899[] = {get(world_23103, NM(72), SITE(28569)), add(Value(2450.0), n3_23129), i_23123->v}; call(G.hash_29, undefined, t44899, uint32_t(3)); });
}
Value w2682(const Call& c) { (void)c; const Value world_23103 = c.fn->held_()[0]; Box* i_23123 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2682(c[0], world_23103, i_23123)); }
// ok2 76067
bool f2750(double X_23730, Value K_23706) { Globals& G = *now_; 
return less(({ const Value t46126[] = {K_23706, Value(X_23730), TX(1903)}; call(G.share3_2178, undefined, t46126, uint32_t(3)); }), Value(0.6), 1);
}
// function 77100
Value w2762(const Call& c) { (void)c;   const Value c2_23909 = c.fn->held_()[0]; const Value P14_23901 = c.fn->held_()[1]; const Value a2_23902 = c.fn->held_()[2]; const Value h4_23903 = c.fn->held_()[3];  const Value t46439 = listOf(c[0]); Value x_23911 = element(t46439, 0.0); Value y_23912 = element(t46439, 1.0); Value i_23913 = c[1]; 
return ({ const Value t46440 = c2_23909; const Value t46441 = element(t46440, (truthy(i_23913) ? TX(87) : TX(88))); ({ const Value t46442[] = {({ const Value t46443 = P14_23901; ({ const Value t46444[] = {add(a2_23902, Value((num(x_23911) * num(h4_23903))))}; invoke(t46443, NM(76), SITE(29494), t46444, uint32_t(1)); }); }), ({ const Value t46445 = P14_23901; ({ const Value t46446[] = {Value((num(y_23912) * num(h4_23903)))}; invoke(t46445, NM(198), SITE(29495), t46446, uint32_t(1)); }); })}; call(t46441, t46440, t46442, uint32_t(2)); }); });
}
// boards8 78427
Value f2812(Value K_24280, Value n3_24281, Value z_24282, Value i0_24283, Value N8_24284, Value x02_24285, Value dx_24286, Value SP_24287, Value Y_24288) { Globals& G = *now_; 
const Value t47198 = K_24280; needObject(t47198); Value c2_24289 = get(t47198, NM(99), SITE(29916)); Value css11_24290 = get(t47198, NM(188), SITE(29917)); Value mixc12_24291 = get(t47198, NM(189), SITE(29918)); Value L2_24292 = get(t47198, NM(190), SITE(29919)); Value tone3_24293 = get(t47198, NM(248), SITE(29920)); Value world_24294 = get(t47198, NM(90), SITE(29921)); Value f3_24295 = get(t47198, NM(154), SITE(29922)); Value dz_24296 = get(t47198, NM(249), SITE(29923)); Value PX_24297 = get(t47198, NM(260), SITE(29924)); Value PY_24298 = get(t47198, NM(261), SITE(29925)); double m3_24299 = (num(f3_24295) / num(add(z_24282, dz_24296))); double F6_24300 = 260.0; Value sd_24301 = get(world_24294, NM(72), SITE(29926)); double D9_24302 = (less(z_24282, Value(200.0), 1) ? 5.0 : 2.6); double a2_24304 = std::floor(((num(i0_24283) * num(dx_24286)) / D9_24302)); double b_24305 = std::ceil(((num(add(i0_24283, N8_24284)) * num(dx_24286)) / D9_24302));
for (Walk t47199(listed({Value(1.0), Value(0.0)})); t47199.next();) { Value pale2_24307 = t47199.now();
{
Value post2_24308 = Value(array()); Value rail2_24309 = Value(array());
{ double i_24311 = a2_24304;
for (; (i_24311 < b_24305); (i_24311 = (i_24311 + 1.0))) {
{
double X_24312 = (i_24311 * D9_24302); double j_24313 = std::floor((X_24312 / F6_24300));
if (((((!equal(Value((less(({ const Value t47201[] = {sd_24301, add(Value(1770.0), n3_24281), Value(j_24313)}; call(G.hash_29, undefined, t47201, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 0.0)), pale2_24307) || less(({ const Value t47202[] = {sd_24301, add(Value(1773.0), n3_24281), Value(j_24313)}; call(G.hash_29, undefined, t47202, uint32_t(3)); }), Value(0.9), 1)) || less(({ const Value t47203[] = {K_24280, Value(X_24312), TX(1920)}; call(G.share4_2247, undefined, t47203, uint32_t(3)); }), Value(0.6), 0)) || (less(z_24282, Value(130.0), 0) && !truthy(({ const Value t47204 = K_24280; ({ const Value t47205[] = {Value(X_24312), Value(24.0)}; invoke(t47204, NM(269), SITE(29927), t47205, uint32_t(2)); }); })))) || less(({ const Value t47206 = get(K_24280, NM(62), SITE(29928)); ({ const Value t47207[] = {Value(X_24312), z_24282}; invoke(t47206, NM(270), SITE(29929), t47207, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
Value x_24314 = ({ const Value t47208[] = {Value(X_24312), z_24282}; call(PX_24297, undefined, t47208, uint32_t(2)); }); Value y_24315 = f2813(X_24312, PY_24298, K_24280, z_24282);
if ((less(x_24314, Value((num(get(get(K_24280, NM(204), SITE(29930)), NM(0), SITE(29931))) - 20.0)), 0) || less(x_24314, add(get(K_24280, NM(264), SITE(29932)), Value(20.0)), 1))) {
continue;
}
(void)({ const Value t47209 = post2_24308; ({ const Value t47210[] = {listed({x_24314, y_24315})}; invoke(t47209, NM(5), SITE(29933), t47210, uint32_t(1)); }); });
if ((less(({ const Value t47211[] = {sd_24301, add(Value(1776.0), n3_24281), Value(double(i32(i_24311) >> (u32(5.0) & 31)))}; call(G.hash_29, undefined, t47211, uint32_t(3)); }), Value(0.06), 0) || (!truthy(({ const Value t47212 = K_24280; ({ const Value t47213[] = {Value((X_24312 + D9_24302)), Value(24.0)}; invoke(t47212, NM(269), SITE(29934), t47213, uint32_t(2)); }); })) && less(z_24282, Value(130.0), 0)))) {
continue;
}
(void)({ const Value t47214 = rail2_24309; ({ const Value t47215[] = {listed({x_24314, y_24315, ({ const Value t47216[] = {Value((X_24312 + D9_24302)), z_24282}; call(PX_24297, undefined, t47216, uint32_t(2)); }), f2813((X_24312 + D9_24302), PY_24298, K_24280, z_24282)})}; invoke(t47214, NM(5), SITE(29935), t47215, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(post2_24308, SITE(29936)))) {
continue;
}
Value col_24310 = ({ const Value t47217[] = {({ const Value t47218[] = {z_24282, ({ const Value t47219 = L2_24292; ({ const Value t47220[] = {(truthy(pale2_24307) ? listed({Value(238.0), Value(238.0), Value(232.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)}))}; invoke(t47219, NM(229), SITE(29937), t47220, uint32_t(1)); }); })}; call(tone3_24293, undefined, t47218, uint32_t(2)); }), get(L2_24292, NM(62), SITE(29938)), Value((0.1 + (0.4 * (1.0 - num(get(L2_24292, NM(223), SITE(29939)))))))}; call(mixc12_24291, undefined, t47217, uint32_t(3)); });
(void)({ const Value t47221 = c2_24289; invoke(t47221, NM(132), SITE(29940), nullptr, uint32_t(0)); });
for (Walk t47222(rail2_24309); t47222.next();) { const Value t47223 = listOf(t47222.now()); Value x_24316 = element(t47223, 0.0); Value y_24317 = element(t47223, 1.0); Value x2_24318 = element(t47223, 2.0); Value y2_24319 = element(t47223, 3.0);
for (Walk t47224((less(z_24282, Value(200.0), 1) ? listed({Value(0.6), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t47224.next();) { Value h4_24320 = t47224.now();
{
(void)({ const Value t47225 = c2_24289; ({ const Value t47226[] = {x_24316, Value((num(y_24317) - (num(h4_24320) * m3_24299)))}; invoke(t47225, NM(139), SITE(29941), t47226, uint32_t(2)); }); });
(void)({ const Value t47227 = c2_24289; ({ const Value t47228[] = {x2_24318, Value((num(y2_24319) - (num(h4_24320) * m3_24299)))}; invoke(t47227, NM(138), SITE(29942), t47228, uint32_t(2)); }); });
}
}
}
(void)({ const Value t47230 = ({ const Value t47229[] = {col_24310, Value(0.95)}; call(css11_24290, undefined, t47229, uint32_t(2)); }); set(c2_24289, NM(131), t47230, SITE(29943)); t47230; });
(void)({ const double t47231 = Jmax(0.8, (0.15 * m3_24299)); set(c2_24289, NM(135), Value(t47231), SITE(29944)); t47231; });
(void)({ const Value t47232 = c2_24289; invoke(t47232, NM(136), SITE(29945), nullptr, uint32_t(0)); });
(void)({ const Value t47233 = c2_24289; invoke(t47233, NM(132), SITE(29946), nullptr, uint32_t(0)); });
for (Walk t47234(post2_24308); t47234.next();) { const Value t47235 = listOf(t47234.now()); Value x_24321 = element(t47235, 0.0); Value y_24322 = element(t47235, 1.0);
{
(void)({ const Value t47236 = c2_24289; ({ const Value t47237[] = {x_24321, y_24322}; invoke(t47236, NM(139), SITE(29947), t47237, uint32_t(2)); }); });
(void)({ const Value t47238 = c2_24289; ({ const Value t47239[] = {x_24321, Value((num(y_24322) - (1.5 * m3_24299)))}; invoke(t47238, NM(138), SITE(29948), t47239, uint32_t(2)); }); });
}
}
(void)({ const double t47240 = Jmax(0.9, (0.14 * m3_24299)); set(c2_24289, NM(135), Value(t47240), SITE(29949)); t47240; });
(void)({ const Value t47241 = c2_24289; invoke(t47241, NM(136), SITE(29950), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// park2 80410
Value f2841(Value K_24593, Value b_24594) { Globals& G = *now_; 
Value sd_24595 = get(get(K_24593, NM(90), SITE(30286)), NM(72), SITE(30287)); double X02_24596 = (num(b_24594) * G.BLOCK_2272); Value mat5_24598 = ({ const Value t48033[] = {K_24593}; call(G.near6_1913, undefined, t48033, uint32_t(1)); });
(void)({ const Value t48034[] = {K_24593, TX(1949), Value(((X02_24596 + 40.0) + (60.0 * num(f2842(1.0, sd_24595, b_24594))))), Value(90.0), Value(double(i32(num(add(sd_24595, b_24594))) & i32(4095.0)))}; call(G.small6_2281, undefined, t48034, uint32_t(5)); });
if (truthy(({ const Value t48036 = ({ const Value t48035[] = {K_24593}; call(G.fair2_2282, undefined, t48035, uint32_t(1)); }); !truthy(t48036) ? t48036 : Value(less(get(get(K_24593, NM(91), SITE(30288)), NM(70), SITE(30289)), Value(17.0), 1)); }))) {
{
(void)({ const Value t48037[] = {K_24593, TX(1950), Value(((X02_24596 + 24.0) + (20.0 * num(f2842(2.0, sd_24595, b_24594))))), Value(96.0), Value(double(i32(num(add(sd_24595, Value((num(b_24594) * 3.0))))) & i32(4095.0)))}; call(G.small6_2281, undefined, t48037, uint32_t(5)); });
(void)({ const Value t48038[] = {K_24593, TX(1950), Value(((X02_24596 + 104.0) + (16.0 * num(f2842(3.0, sd_24595, b_24594))))), Value(98.0), Value(double(i32(num(add(sd_24595, Value((num(b_24594) * 5.0))))) & i32(4095.0)))}; call(G.small6_2281, undefined, t48038, uint32_t(5)); });
(void)({ const Value t48039[] = {K_24593, TX(1951), Value(((X02_24596 + 72.0) + (8.0 * num(f2842(4.0, sd_24595, b_24594))))), Value(84.0), Value(double(i32(num(add(sd_24595, Value((num(b_24594) * 7.0))))) & i32(4095.0)))}; call(G.small6_2281, undefined, t48039, uint32_t(5)); });
}
}
double z_24599 = 63.0; double m3_24600 = ({ Value t48040 = get(K_24593, NM(154), SITE(30290)); (num(t48040) / num(add(Value(z_24599), get(K_24593, NM(249), SITE(30291))))); }); Value P14_24601 = ({ const Value t48041[] = {K_24593, ({ const Value t48042 = K_24593; ({ const Value t48043[] = {Value(X02_24596), Value(z_24599)}; invoke(t48042, NM(260), SITE(30292), t48043, uint32_t(2)); }); }), add(({ const Value t48044 = K_24593; ({ const Value t48045[] = {({ const Value t48046 = get(K_24593, NM(90), SITE(30293)); ({ const Value t48047[] = {Value((X02_24596 + 72.0))}; invoke(t48046, NM(338), SITE(30294), t48047, uint32_t(1)); }); }), Value(z_24599)}; invoke(t48044, NM(261), SITE(30295), t48045, uint32_t(2)); }); }), Value(1.0)), Value(m3_24600), ({ const Value t48048 = K_24593; ({ const Value t48049[] = {get(K_24593, NM(195), SITE(30296)), Value(0.6)}; invoke(t48048, NM(188), SITE(30297), t48049, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t48041, uint32_t(5)); });
(void)({ const double t48050 = 0.9; set(get(K_24593, NM(99), SITE(30298)), NM(135), Value(t48050), SITE(30299)); t48050; });
double n3_24602 = 24.0; Value l_24603 = Value(array()); Value u_24604 = Value(array());
{ double e_24606 = 0.0;
for (; (e_24606 <= n3_24602); (e_24606 = (e_24606 + 1.0))) {
{
double x_24607 = (4.0 + (({ double t48052 = (G.BLOCK_2272 - 8.0); (t48052 * e_24606); }) / n3_24602));
(void)({ const Value t48053 = l_24603; ({ const Value t48054[] = {listed({Value(x_24607), Value((0.75 + (0.12 * std::sin((e_24606 * 1.7)))))})}; invoke(t48053, NM(5), SITE(30300), t48054, uint32_t(1)); }); });
(void)({ const Value t48055 = u_24604; ({ const Value t48056[] = {listed({Value(x_24607), Value(0.0)})}; invoke(t48055, NM(5), SITE(30301), t48056, uint32_t(1)); }); });
}
} }
(void)({ const Value t48057 = P14_24601; ({ const Value t48058[] = {({ Arr* t48059 = array(2); spread(t48059, l_24603); spread(t48059, ({ const Value t48060 = u_24604; invoke(t48060, NM(177), SITE(30302), nullptr, uint32_t(0)); })); Value{t48059}; }), ({ const Value t48061[] = {listed({Value(232.0), Value(214.0), Value(186.0)})}; call(mat5_24598, undefined, t48061, uint32_t(1)); })}; invoke(t48057, NM(203), SITE(30303), t48058, uint32_t(2)); }); });
(void)({ const Value t48062 = P14_24601; ({ const Value t48063[] = {listed({l_24603}), ({ const Value t48064[] = {listed({Value(242.0), Value(236.0), Value(222.0)})}; call(mat5_24598, undefined, t48064, uint32_t(1)); }), Value(1.4)}; invoke(t48062, NM(205), SITE(30304), t48063, uint32_t(3)); }); });
{ double e_24608 = 0.0;
for (; (e_24608 < 19.0); (e_24608 = (e_24608 + 1.0))) {
{
double x_24609 = (6.0 + (134.0 * num(({ const Value t48066[] = {sd_24595, b_24594, Value((e_24608 + 9.0))}; call(G.hash_29, undefined, t48066, uint32_t(3)); })))); Value k_24610 = ({ const Value t48067[] = {sd_24595, b_24594, Value((e_24608 + 30.0))}; call(G.hash_29, undefined, t48067, uint32_t(3)); });
(void)({ double t48069 = (less(k_24610, Value(0.16), 0) ? 2.6 : (8.0 + (6.0 * num(k_24610)))); double t48070 = double(i32(num(add(Value((e_24608 * 5.0)), b_24594))) & i32(1023.0)); Value t48071 = ({ const Value t48068[] = {G.LEAF3_2269}; call(mat5_24598, undefined, t48068, uint32_t(1)); }); f2761(K_24593, P14_24601, Value(x_24609), Value(t48069), Value(t48070), t48071, (less(k_24610, Value(0.16), 0) ? TX(1952) : (less(k_24610, Value(0.7), 0) ? TX(1905) : TX(1906)))); });
}
} }
if (truthy(({ const Value t48072[] = {K_24593}; call(G.fair2_2282, undefined, t48072, uint32_t(1)); }))) {
{ double e_24611 = 0.0;
for (; (e_24611 < 14.0); (e_24611 = (e_24611 + 1.0))) {
{
double a2_24612 = ((X02_24596 + 8.0) + (128.0 * num(({ const Value t48074[] = {sd_24595, b_24594, Value((e_24611 + 50.0))}; call(G.hash_29, undefined, t48074, uint32_t(3)); })))); double v_24613 = (Jmod(({ double t48077 = ({ Value t48076 = get(K_24593, NM(94), SITE(30305)); (num(t48076) * num(add(Value(1.0), ({ const Value t48075[] = {Value(e_24611), b_24594}; call(G.hash_29, undefined, t48075, uint32_t(2)); })))); }); (t48077 + (40.0 * e_24611)); }), 60.0) - 30.0); double go4_24614 = Jmod(e_24611, 3.0);
(void)({ const Value t48078 = K_24593; ({ const Value t48079[] = {Value((a2_24612 + (truthy(go4_24614) ? (v_24613 * (truthy(double(i32(e_24611) & i32(1.0))) ? 1.0 : (-1.0))) : 0.0))), Value(60.5), ({ Obj* t48080 = object(6); copyInto(t48080, ({ const Value t48081 = K_24593; ({ const Value t48082[] = {Value(double(i32(({ double t48083 = (num(b_24594) * 9.0); (t48083 + e_24611); })) & i32(4095.0)))}; invoke(t48081, NM(323), SITE(30306), t48082, uint32_t(1)); }); })); t48080->put(NM(85), Value((truthy(double(i32(e_24611) & i32(1.0))) ? 1.0 : (-1.0)))); t48080->put(NM(79), (truthy(go4_24614) ? Value(({ Value t48084 = get(K_24593, NM(94), SITE(30307)); (num(t48084) * (4.0 + Jmod(e_24611, 3.0))); })) : ({ 0.0; undefined; }))); t48080->put(NM(84), (truthy(go4_24614) ? ({ 0.0; undefined; }) : TX(847))); t48080->put(NM(512), (truthy(go4_24614) ? ({ 0.0; undefined; }) : TX(1025))); t48080->put(NM(115), Value(((Jmod(e_24611, 4.0) == 0.0) ? 2.0 : 0.0))); Value{t48080}; })}; invoke(t48078, NM(96), SITE(30308), t48079, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t48085 = P14_24601; ({ const Value t48086[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(2.5)}), listed({Value(63.0), Value(2.5)}), listed({Value(63.0), Value(0.0)})}), listed({listed({Value(65.0), Value(0.0)}), listed({Value(65.0), Value(1.7)}), listed({Value(68.0), Value(1.7)}), listed({Value(68.0), Value(0.0)})})}), ({ const Value t48087[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_24598, undefined, t48087, uint32_t(1)); }), Value(1.6)}; invoke(t48085, NM(205), SITE(30309), t48086, uint32_t(3)); }); });
(void)({ const Value t48088 = P14_24601; ({ const Value t48089[] = {listed({listed({listed({Value(92.0), Value(0.0)}), listed({Value(92.0), Value(2.3)}), listed({Value(92.5), Value(2.3)})})}), ({ const Value t48090[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_24598, undefined, t48090, uint32_t(1)); }), Value(1.4)}; invoke(t48088, NM(205), SITE(30310), t48089, uint32_t(3)); }); });
(void)({ const Value t48091 = P14_24601; ({ const Value t48092[] = {Value(96.0), Value(0.9), Value(2.2), Value(1.5), ({ const Value t48093[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_24598, undefined, t48093, uint32_t(1)); })}; invoke(t48091, NM(204), SITE(30311), t48092, uint32_t(5)); }); });
(void)({ const Value t48094 = P14_24601; ({ const Value t48095[] = {listed({listed({listed({Value(97.1), Value(0.0)}), listed({Value(97.1), Value(0.9)})})}), get(P14_24601, NM(196), SITE(30312)), Value(1.2)}; invoke(t48094, NM(205), SITE(30313), t48095, uint32_t(3)); }); });
(void)({ const Value t48096 = P14_24601; ({ const Value t48097[] = {TX(1953), Value(97.1), Value(1.35), Value(0.7)}; invoke(t48096, NM(60), SITE(30314), t48097, uint32_t(4)); }); });
return undefined;
}
// tree 83182
Value w2884(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_24874 = c.fn->held_()[0]; const double X_24876 = num(c.fn->held_()[1]); const double z_24877 = num(c.fn->held_()[2]);  Value x_24907 = c[0]; Value dz_24908 = c[1]; Value w_24909 = c[2]; Value h4_24910 = c[3]; Value sd_24911 = c[4]; 
return ({ const Value t48780 = U2_24874; ({ const Value t48781[] = {TX(243), add(Value(X_24876), x_24907), add(Value(z_24877), dz_24908), w_24909, h4_24910, sd_24911, get(G.TOWER2_2374, NM(221), SITE(30812))}; invoke(t48780, NM(904), SITE(30813), t48781, uint32_t(7)); }); });
}
// function 83874
Value w2952(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_25307 = c.fn->held_()[0]; const double X_25383 = num(c.fn->held_()[1]); const double z_25385 = num(c.fn->held_()[2]); const double sd_25386 = num(c.fn->held_()[3]); const Value seen2_25305 = c.fn->held_()[4]; const Value K_25295 = c.fn->held_()[5]; const Value Q_25296 = c.fn->held_()[6];   
return f2937(TX(1967), Value(X_25383), Value(z_25385), Value(3.0), Value(3.0), Value(Jmod(sd_25386, 3.0)), G.KIOSK_2438, seen2_25305, K_25295, Q_25296);
}
// y 84523
Value f3027(double X_25832, double h4_25833, Value K_25816, Value Q_25817, double z_25818) { 
return ({ const Value t51102 = K_25816; ({ const Value t51103[] = {add(({ const Value t51104 = Q_25817; ({ const Value t51105[] = {Value(X_25832)}; invoke(t51104, NM(336), SITE(32212), t51105, uint32_t(1)); }); }), Value(h4_25833)), Value(z_25818)}; invoke(t51102, NM(261), SITE(32213), t51103, uint32_t(2)); }); });
}
// function 89340
Value w3279(const Call& c) { (void)c;   const Value css11_27713 = c.fn->held_()[0]; const Value mixc12_27714 = c.fn->held_()[1]; const Value tone3_27715 = c.fn->held_()[2]; const Value z_27703 = c.fn->held_()[3]; const Value L2_27712 = c.fn->held_()[4]; const double dim6_27721 = num(c.fn->held_()[5]);  Value q2_27733 = c[0]; 
return ({ const Value t55117[] = {({ const Value t55118[] = {({ const Value t55119[] = {z_27703, ({ const Value t55120 = L2_27712; ({ const Value t55121[] = {q2_27733}; invoke(t55120, NM(229), SITE(34791), t55121, uint32_t(1)); }); })}; call(tone3_27715, undefined, t55119, uint32_t(2)); }), get(L2_27712, NM(62), SITE(34792)), Value(dim6_27721)}; call(mixc12_27714, undefined, t55118, uint32_t(3)); })}; call(css11_27713, undefined, t55117, uint32_t(1)); });
}
// flats_ 89689
Value f3306(Value K_27981, Value P14_27982, Value a2_27983, Value w_27984, Value s2_27985, Value X_27986, Value fl_27987, Value Z5_27988) { Globals& G = *now_; if (missing(Z5_27988)) Z5_27988 = Value(G.FZ_2692); 
const Value t55717 = K_27981; needObject(t55717); Value L2_27989 = get(t55717, NM(190), SITE(35039)); Value f3_27990 = ({ const Value t55718[] = {K_27981}; call(G.near6_1913, undefined, t55718, uint32_t(1)); }); double h4_27992 = 2.95; double g_27993 = 3.6; double top2_27994 = (g_27993 + (num(fl_27987) * h4_27992)); Value ti_27995 = ({ Value t55719 = listed({listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(188.0), Value(172.0), Value(156.0)}), listed({Value(214.0), Value(212.0), Value(204.0)}), listed({Value(172.0), Value(150.0), Value(130.0)}), listed({Value(196.0), Value(200.0), Value(200.0)})}); element(t55719, double(i32((num(f3307(1.0, s2_27985)) * 5.0)) | i32(0.0))); }); double n3_27996 = Jmax(2.0, double(i32((num(w_27984) / 3.4)) | i32(0.0))); bool fine_27997 = ((less(get(get(K_27981, NM(91), SITE(35040)), NM(69), SITE(35041)), Value(0.05), 0) && less(get(L2_27989, NM(223), SITE(35042)), Value(0.4), 1)) && less(({ const Value t55720[] = {K_27981}; call(G.hourOf_2628, undefined, t55720, uint32_t(1)); }), Value(15.5), 0));
(void)({ const Value t55721[] = {K_27981, P14_27982, X_27986, a2_27983, w_27984, Value(top2_27994), Z5_27988, Value(11.0), ({ const Value t55722[] = {({ const Value t55723 = ti_27995; ({ const Value t55724[] = {Value(function(w3308, "", 1, {}, 2))}; invoke(t55723, NM(41), SITE(35043), t55724, uint32_t(1)); }); })}; call(f3_27990, undefined, t55722, uint32_t(1)); })}; call(G.flank2_2700, undefined, t55721, uint32_t(9)); });
(void)({ const Value t55725 = P14_27982; ({ const Value t55726[] = {a2_27983, Value(0.0), w_27984, Value(top2_27994), ({ const Value t55727[] = {ti_27995}; call(f3_27990, undefined, t55727, uint32_t(1)); })}; invoke(t55725, NM(204), SITE(35044), t55726, uint32_t(5)); }); });
(void)({ const Value t55728[] = {K_27981, P14_27982, add(a2_27983, Value(0.2)), Value(g_27993), Value((num(w_27984) - 0.4)), Value((num(fl_27987) * h4_27992)), Value((n3_27996 * 2.0)), fl_27987, s2_27985, made(SHAPE(512), {Value(0.82), Value(0.62), Value(0.55)})}; call(G.panes4_2646, undefined, t55728, uint32_t(10)); });
Value rail2_27998 = ({ const Value t55729[] = {({ const Value t55730 = ti_27995; ({ const Value t55731[] = {Value(function(w3309, "", 1, {}, 2))}; invoke(t55730, NM(41), SITE(35045), t55731, uint32_t(1)); }); })}; call(f3_27990, undefined, t55729, uint32_t(1)); });
{ double e_28002 = 0.0;
for (; less(Value(e_28002), fl_27987, 0); (e_28002 = (e_28002 + 1.0))) {
{
(void)({ const Value t55733 = P14_27982; ({ const Value t55734[] = {add(a2_27983, Value(0.1)), Value(((g_27993 + (e_28002 * h4_27992)) + 0.08)), Value((num(w_27984) - 0.2)), Value(0.92), rail2_27998, Value(false)}; invoke(t55733, NM(204), SITE(35046), t55734, uint32_t(6)); }); });
if (less(get(P14_27982, NM(191), SITE(35047)), Value(5.0), 1)) {
{ double k_28003 = 0.0;
for (; (k_28003 < n3_27996); (k_28003 = (k_28003 + 1.0))) {
{
Value v_28004 = ({ const Value t55736[] = {s2_27985, Value(e_28002), Value((k_28003 + 9.0))}; call(G.hash_29, undefined, t55736, uint32_t(3)); });
if ((fine_27997 && less(v_28004, Value(0.22), 0))) {
(void)({ const Value t55737 = P14_27982; ({ const Value t55738[] = {({ Value t55739 = add(a2_27983, Value(0.4)); add(t55739, Value(((k_28003 * num(w_27984)) / n3_27996))); }), Value(((g_27993 + (e_28002 * h4_27992)) + 0.2)), Value(((num(w_27984) / n3_27996) * 0.5)), Value(0.9), ({ const Value t55740[] = {({ const Value t55741[] = {listed({listed({Value(232.0), Value(206.0), Value(206.0)}), listed({Value(206.0), Value(218.0), Value(232.0)}), listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(214.0), Value(196.0), Value(160.0)})}), Value((num(v_28004) * 4.5))}; call(G.pickOf2_2694, undefined, t55741, uint32_t(2)); })}; call(f3_27990, undefined, t55740, uint32_t(1)); }), Value(false)}; invoke(t55737, NM(204), SITE(35048), t55738, uint32_t(6)); }); });
} else {
if (less(v_28004, Value(0.8), 1)) {
(void)({ const Value t55742 = P14_27982; ({ const Value t55743[] = {({ Value t55744 = add(a2_27983, Value(0.3)); add(t55744, Value((((k_28003 + 0.6) * num(w_27984)) / n3_27996))); }), Value(((g_27993 + (e_28002 * h4_27992)) + 1.02)), Value(0.7), Value(0.5), ({ const Value t55745[] = {listed({Value(216.0), Value(216.0), Value(210.0)})}; call(f3_27990, undefined, t55745, uint32_t(1)); }), Value(false)}; invoke(t55742, NM(204), SITE(35049), t55743, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
(void)({ const Value t55746 = P14_27982; ({ const Value t55747[] = {({ const Value t55750 = ({ const Value t55748 = global(NM(126), SITE(35050)); ({ const Value t55749[] = {made(SHAPE(9), {Value((n3_27996 + 1.0))}), Value(function(w3310, "", 2, {a2_27983, w_27984, Value(n3_27996), Value(g_27993), Value(top2_27994)}, 2))}; invoke(t55748, NM(127), SITE(35051), t55749, uint32_t(2)); }); }); ({ const Value t55751[] = {({ const Value t55752 = global(NM(126), SITE(35052)); ({ const Value t55753[] = {made(SHAPE(9), {fl_27987}), Value(function(w3311, "", 2, {a2_27983, Value(g_27993), Value(h4_27992), w_27984}, 2))}; invoke(t55752, NM(127), SITE(35053), t55753, uint32_t(2)); }); })}; invoke(t55750, NM(360), SITE(35054), t55751, uint32_t(1)); }); }), ({ const Value t55754[] = {K_27981, Value(0.22)}; call(G.shade7_2647, undefined, t55754, uint32_t(2)); }), Value(0.7)}; invoke(t55746, NM(205), SITE(35055), t55747, uint32_t(3)); }); });
(void)({ const Value t55755 = P14_27982; ({ const Value t55756[] = {Value((num(a2_27983) - 0.05)), Value(top2_27994), add(w_27984, Value(0.1)), Value(0.5), ({ const Value t55757[] = {({ const Value t55758 = ti_27995; ({ const Value t55759[] = {Value(function(w3312, "", 1, {}, 2))}; invoke(t55758, NM(41), SITE(35056), t55759, uint32_t(1)); }); })}; call(f3_27990, undefined, t55757, uint32_t(1)); })}; invoke(t55755, NM(204), SITE(35057), t55756, uint32_t(5)); }); });
if (less(f3307(2.0, s2_27985), Value(0.5), 0)) {
(void)({ const Value t55760 = P14_27982; ({ const Value t55761[] = {add(a2_27983, Value((num(w_27984) * 0.3))), Value((top2_27994 + 0.5)), Value(2.6), Value(2.1), ({ const Value t55762[] = {listed({Value(190.0), Value(192.0), Value(188.0)})}; call(f3_27990, undefined, t55762, uint32_t(1)); })}; invoke(t55760, NM(204), SITE(35058), t55761, uint32_t(5)); }); });
}
if (less(f3307(3.0, s2_27985), Value(0.5), 0)) {
{
(void)({ Value t55763 = add(a2_27983, Value(0.2)); double t55764 = (num(w_27984) * 0.5); f3290(K_27981, P14_27982, t55763, t55764, g_27993, add(s2_27985, Value(5.0)), X_27986, undefined); });
(void)({ const Value t55765 = P14_27982; ({ const Value t55766[] = {add(a2_27983, Value((num(w_27984) * 0.56))), Value(0.0), Value((num(w_27984) * 0.4)), Value((g_27993 - 0.6)), ({ const Value t55767 = K_27981; ({ const Value t55768[] = {({ const Value t55769 = K_27981; ({ const Value t55770[] = {({ const Value t55771 = L2_27989; ({ const Value t55772[] = {listed({Value(110.0), Value(104.0), Value(96.0)})}; invoke(t55771, NM(229), SITE(35059), t55772, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.7 * num(({ const Value t55773[] = {K_27981}; call(G.eve3_2639, undefined, t55773, uint32_t(1)); }))))}; invoke(t55769, NM(189), SITE(35060), t55770, uint32_t(3)); }); })}; invoke(t55767, NM(188), SITE(35061), t55768, uint32_t(1)); }); })}; invoke(t55765, NM(204), SITE(35062), t55766, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t55774 = P14_27982; ({ const Value t55775[] = {add(a2_27983, Value(0.2)), Value(0.0), Value((num(w_27984) - 0.4)), Value((g_27993 - 0.3)), ({ const Value t55776[] = {({ const Value t55777 = ti_27995; ({ const Value t55778[] = {Value(function(w3313, "", 1, {}, 2))}; invoke(t55777, NM(41), SITE(35063), t55778, uint32_t(1)); }); })}; call(f3_27990, undefined, t55776, uint32_t(1)); })}; invoke(t55774, NM(204), SITE(35064), t55775, uint32_t(5)); }); });
(void)({ const Value t55779 = P14_27982; ({ const Value t55780[] = {add(a2_27983, Value((num(w_27984) * 0.4))), Value(0.0), Value((num(w_27984) * 0.2)), Value(2.5), ({ const Value t55781 = K_27981; ({ const Value t55782[] = {({ const Value t55783 = K_27981; ({ const Value t55784[] = {({ const Value t55785 = L2_27989; ({ const Value t55786[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t55785, NM(229), SITE(35065), t55786, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.85 * num(({ const Value t55787[] = {K_27981}; call(G.eve3_2639, undefined, t55787, uint32_t(1)); }))))}; invoke(t55783, NM(189), SITE(35066), t55784, uint32_t(3)); }); })}; invoke(t55781, NM(188), SITE(35067), t55782, uint32_t(1)); }); })}; invoke(t55779, NM(204), SITE(35068), t55780, uint32_t(5)); }); });
{ double e_28011 = 0.0;
for (; (e_28011 < 3.0); (e_28011 = (e_28011 + 1.0))) {
(void)({ const Value t55789 = P14_27982; ({ const Value t55790[] = {({ const Value t55791[] = {Value(({ double t55792 = (num(s2_27985) * 3.0); (t55792 + e_28011); })), add(a2_27983, Value((num(w_27984) * (0.1 + (0.12 * e_28011))))), Value(0.5), Value(0.7), Value(0.5), Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t55791, uint32_t(7)); }), ({ const Value t55793[] = {listed({Value(80.0), Value(112.0), Value(62.0)})}; call(f3_27990, undefined, t55793, uint32_t(1)); }), Value(false)}; invoke(t55789, NM(203), SITE(35069), t55790, uint32_t(3)); }); });
} }
}
}
return undefined;
}
Value w3306(const Call& c) { (void)c;  return Value(f3306(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// templegate 91012
Value f3430(Value K_28835, Value i_28836, Value T4_28837) { Globals& G = *now_; 
Value P14_28838 = ({ const Value t58069[] = {K_28835, T4_28837}; call(G.at6_2743, undefined, t58069, uint32_t(2)); }); Value f3_28839 = ({ const Value t58070[] = {K_28835}; call(G.near6_1913, undefined, t58070, uint32_t(1)); }); Value s2_28840 = get(i_28836, NM(72), SITE(36124));
(void)({ const Value t58071[] = {K_28835, P14_28838, listed({listed({Value((-13.0)), Value(12.0), TX(2187)}), listed({Value(12.0), Value(14.0), TX(2187)}), listed({Value((-18.0)), Value(9.0), TX(2150)}), listed({Value(18.0), Value(12.0), TX(2187)}), listed({Value(9.0), Value(7.0), TX(2150)})}), s2_28840}; call(G.trees_2748, undefined, t58071, uint32_t(4)); });
for (Walk t58072(listed({Value((-1.0)), Value(1.0)})); t58072.next();) { Value d_28841 = t58072.now();
{
(void)({ const Value t58073 = P14_28838; ({ const Value t58074[] = {Value(((num(d_28841) * 14.0) - 8.0)), Value(0.0), Value(16.0), Value(2.1), ({ const Value t58075[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(f3_28839, undefined, t58075, uint32_t(1)); })}; invoke(t58073, NM(204), SITE(36125), t58074, uint32_t(5)); }); });
(void)({ const Value t58076 = P14_28838; ({ const Value t58077[] = {listed({listed({Value(((num(d_28841) * 14.0) - 8.3)), Value(2.0)}), listed({Value(((num(d_28841) * 14.0) - 7.9)), Value(2.7)}), listed({Value(((num(d_28841) * 14.0) + 7.9)), Value(2.7)}), listed({Value(((num(d_28841) * 14.0) + 8.3)), Value(2.0)})}), ({ const Value t58078[] = {element(G.TILE5_2731, 1.0)}; call(f3_28839, undefined, t58078, uint32_t(1)); })}; invoke(t58076, NM(203), SITE(36126), t58077, uint32_t(2)); }); });
}
}
(void)({ double t58083 = (9.0 + (3.0 * num(({ const Value t58079 = T4_28837; ({ const Value t58080[] = {Value(1.0)}; invoke(t58079, NM(97), SITE(36127), t58080, uint32_t(1)); }); })))); f3390(K_28835, P14_28838, 0.0, t58083, made(SHAPE(539), {s2_28840, ({ Value t58082 = listed({TX(2188), TX(2189), TX(2190)}); element(t58082, ({ const Value t58081[] = {s2_28840, Value(3.0)}; call(G.mod2_2693, undefined, t58081, uint32_t(2)); })); })})); });
for (Walk t58084(listed({Value((-1.0)), Value(1.0)})); t58084.next();) { Value d_28842 = t58084.now();
(void)({ const Value t58085[] = {K_28835, P14_28838, Value((num(d_28842) * 8.0)), Value(2.0)}; call(G.lantern_2737, undefined, t58085, uint32_t(4)); });
}
(void)G.komainu_2738;
return undefined;
}
Value w3430(const Call& c) { (void)c;  return Value(f3430(c[0], c[1], c[2])); }
// put5 95897
Value f3533(Value p_29626, double nx_29627, double nz_29628, double h4_29629, Value c2_29630, Value V3_29612) { 
return ({ const Value t59953 = V3_29612; ({ const Value t59954[] = {element(p_29626, 0.0), element(p_29626, 1.0), element(p_29626, 2.0), Value(nx_29627), Value(nz_29628), Value(h4_29629), c2_29630}; invoke(t59953, NM(5), SITE(37092), t59954, uint32_t(7)); }); });
}
// apart2 97946
Value f3577(Value l_30027) { 
Value box10_30028 = ({ const Value t60860 = l_30027; ({ const Value t60861[] = {Value(function(w3578, "", 1, {}, 2))}; invoke(t60860, NM(41), SITE(37823), t60861, uint32_t(1)); }); }); double G14_30030 = 0.05;
Value by2_30032 = ({ const Value t60866 = ({ const Value t60864 = ({ const Value t60862 = l_30027; ({ const Value t60863[] = {Value(function(w3582, "", 2, {}, 2))}; invoke(t60862, NM(41), SITE(37824), t60863, uint32_t(1)); }); }); ({ const Value t60865[] = {Value(function(w3583, "", 1, {l_30027}, 2))}; invoke(t60864, NM(4), SITE(37825), t60865, uint32_t(1)); }); }); ({ const Value t60867[] = {Value(function(w3584, "", 2, {l_30027}, 2))}; invoke(t60866, NM(21), SITE(37826), t60867, uint32_t(1)); }); });
(void)({ const Value t60868 = by2_30032; ({ const Value t60869[] = {Value(function(w3585, "", 2, {l_30027, by2_30032, Value(G14_30030), box10_30028}, 2))}; invoke(t60868, NM(12), SITE(37827), t60869, uint32_t(1)); }); });
return undefined;
}
// settle 98685
Value f3698(Value sc_30618, Value i_30619, Value out7_30620, Value p_30621, Value what_30622, Value swim2_30623) { Globals& G = *now_; 
Value f3_30624 = get(i_30619, NM(355), SITE(38664)); Value c2_30625 = get(i_30619, NM(1653), SITE(38665)); Value sg_30626 = get(i_30619, NM(77), SITE(38666)); Value q2_30627 = get(i_30619, NM(524), SITE(38667)); Value H5_30628 = ({ const Value t61823[] = {what_30622}; call(G.hintOf_3015, undefined, t61823, uint32_t(1)); }); Value edge5_30629 = (less(sg_30626, Value(0.0), 0) ? get(p_30621, NM(1628), SITE(38668)) : get(p_30621, NM(1655), SITE(38669)));
(void)f3694(f3_30624);
double wide3_30630 = ({ double t61824 = (-num(get(f3_30624, NM(297), SITE(38670)))); Jmax(t61824, num(get(f3_30624, NM(597), SITE(38671)))); }); Value z0_30631 = (less(sg_30626, Value(0.0), 0) ? add(Value(30.0), get(p_30621, NM(1628), SITE(38672))) : Value(35.6));
Value off3_30632 = Value(Jmax(2.5, (num(get(q2_30627, NM(74), SITE(38673))) - num(z0_30631))));
double room7_30633 = Jmax(4.0, (num(off3_30632) - 3.0));
Box* phi_30634 = box(({ const Value t61825 = get(H5_30628, NM(335), SITE(38674)); !t61825.none() ? t61825 : Value(0.62); }));
if (((wide3_30630 * std::sin(num(phi_30634->v))) > room7_30633)) {
(void)(phi_30634->v = Value(std::asin(num(({ const Value t61826[] = {Value((room7_30633 / wide3_30630))}; call(G.clamp_25, undefined, t61826, uint32_t(1)); })))));
}
if (less(sg_30626, Value(0.0), 0)) {
for (Walk t61827(({ const Value t61832 = ({ Value t61829; t61829 = ({ const Value t61830 = get(sc_30618, NM(1037), SITE(38675)); if (t61830.none()) goto L61828; ({ const Value t61831[] = {Value((num(get(i_30619, NM(76), SITE(38676))) - 60.0)), add(get(i_30619, NM(76), SITE(38677)), Value(60.0))}; invoke(t61830, NM(173), SITE(38678), t61831, uint32_t(2)); }); }); L61828: t61829; }); truthy(t61832) ? t61832 : Value(array()); })); t61827.next();) { Value l_30658 = t61827.now();
{
bool back4_30659 = ({ Value t61833 = get(l_30658, NM(74), SITE(38679)); less(t61833, get(q2_30627, NM(74), SITE(38680)), 1); }); double gap3_30660 = (({ double t61835 = std::fabs(({ Value t61834 = get(l_30658, NM(74), SITE(38681)); (num(t61834) - num(get(q2_30627, NM(74), SITE(38682)))); })); (t61835 - num(get(l_30658, NM(263), SITE(38683)))); }) - 2.0);
while ((less(phi_30634->v, Value(0.05), 1) && less(({ const Value t61836 = global(NM(39), SITE(38684)); ({ Arr* t61837 = array(1); spread(t61837, ({ const Value t61838 = get(f3_30624, NM(156), SITE(38685)); ({ const Value t61839[] = {Value(function(w3699, "", 1, {Value(reinterpret_cast<uint64_t>(phi_30634), 0), Value(back4_30659)}, 2))}; invoke(t61838, NM(41), SITE(38686), t61839, uint32_t(1)); }); })); const Value t61837r = invoke(t61836, NM(252), SITE(38687), t61837->a, uint32_t(t61837->n)); keep(t61837); t61837r; }); }), Value(gap3_30660), 1))) {
(void)(phi_30634->v = Value((num(phi_30634->v) * 0.7)));
}
if ((back4_30659 && less(phi_30634->v, Value(0.05), 2))) {
{
Value o_30662 = add(({ double t61840 = (num(get(l_30658, NM(74), SITE(38688))) - num(z0_30631)); add(Value(t61840), get(l_30658, NM(263), SITE(38689))); }), Value(3.0)); Value h4_30663 = ({ const Value t61841 = sc_30618; ({ const Value t61842[] = {get(i_30619, NM(76), SITE(38690)), add(({ Value t61843 = get(l_30658, NM(74), SITE(38691)); add(t61843, get(l_30658, NM(263), SITE(38692))); }), Value(14.0))}; invoke(t61841, NM(37), SITE(38693), t61842, uint32_t(2)); }); });
if (equal(({ const Value t61844 = sc_30618; ({ const Value t61845[] = {get(i_30619, NM(76), SITE(38694)), add(({ Value t61846 = get(l_30658, NM(74), SITE(38695)); add(t61846, get(l_30658, NM(263), SITE(38696))); }), Value(14.0)), h4_30663}; invoke(t61844, NM(1439), SITE(38697), t61845, uint32_t(3)); }); }), null)) {
(void)(off3_30632 = o_30662);
} else {
{
Value k_30664 = ({ const Value t61847[] = {Value((gap3_30660 / num(({ const Value t61848 = global(NM(39), SITE(38698)); ({ Arr* t61849 = array(1); spread(t61849, ({ const Value t61850 = get(f3_30624, NM(156), SITE(38699)); ({ const Value t61851[] = {Value(function(w3700, "", 1, {}, 2))}; invoke(t61850, NM(41), SITE(38700), t61851, uint32_t(1)); }); })); const Value t61849r = invoke(t61848, NM(252), SITE(38701), t61849->a, uint32_t(t61849->n)); keep(t61849); t61849r; }); })))), Value(0.1), Value(1.0)}; call(G.clamp_25, undefined, t61847, uint32_t(3)); });
if (!truthy(get(f3_30624, NM(739), SITE(38702)))) {
for (Walk t61852(get(f3_30624, NM(156), SITE(38703))); t61852.next();) { Value s2_30666 = t61852.now();
{
(void)({ const Value t61853 = s2_30666; const Value t61855 = get(t61853, NM(169), SITE(38704)); const double t61856 = (num(t61855) * num(k_30664)); set(t61853, NM(169), Value(t61856), SITE(38705)); t61856; });
(void)({ const Value t61857 = s2_30666; const Value t61859 = get(t61857, NM(827), SITE(38706)); const double t61860 = (num(t61859) * num(k_30664)); set(t61857, NM(827), Value(t61860), SITE(38707)); t61860; });
}
}
}
(void)({ const bool t61861 = true; set(f3_30624, NM(739), Value(t61861), SITE(38708)); t61861; });
}
}
}
}
}
}
}
double cs2_30635 = std::cos(num(phi_30634->v)); double sn_30636 = std::sin(num(phi_30634->v));
double near11_30639 = (-1000000000.0);
for (Walk t61862(get(f3_30624, NM(156), SITE(38709))); t61862.next();) { Value s2_30671 = t61862.now();
for (Walk t61863(listed({get(s2_30671, NM(297), SITE(38710)), get(s2_30671, NM(597), SITE(38711))})); t61863.next();) { Value x_30672 = t61863.now();
for (Walk t61864(listed({get(s2_30671, NM(169), SITE(38712)), ({ Value t61865 = get(s2_30671, NM(169), SITE(38713)); add(t61865, get(s2_30671, NM(827), SITE(38714))); })})); t61864.next();) { Value b_30673 = t61864.now();
(void)(near11_30639 = ({ double t61867 = near11_30639; Jmax(t61867, ({ double t61866 = (-num(sg_30626)); (t61866 * f3702(x_30672, b_30673, sn_30636, sg_30626, cs2_30635)); })); }));
}
}
}
for (Walk t61868(get(f3_30624, NM(1379), SITE(38715))); t61868.next();) { Value l_30674 = t61868.now();
for (Walk t61869(listed({element(l_30674, 0.0), element(l_30674, 2.0)})); t61869.next();) { Value x_30675 = t61869.now();
(void)(near11_30639 = ({ double t61871 = near11_30639; Jmax(t61871, ({ double t61870 = (-num(sg_30626)); (t61870 * f3702(x_30675, element(l_30674, 4.0), sn_30636, sg_30626, cs2_30635)); })); }));
}
}
double free4_30640 = 2.8;
{ double x_30676 = (-24.0);
for (; (x_30676 <= 24.0); (void)(x_30676 = (x_30676 + 8.0))) {
(void)(free4_30640 = ({ double t61884 = free4_30640; double t61885 = (truthy(({ Value t61874; t61874 = ({ const Value t61875 = get(sc_30618, NM(77), SITE(38716)); if (t61875.none()) goto L61873; ({ const Value t61876[] = {({ Value t61877 = get(i_30619, NM(76), SITE(38717)); add(t61877, Value(x_30676)); }), sg_30626}; invoke(t61875, NM(480), SITE(38718), t61876, uint32_t(2)); }); }); L61873: t61874; })) ? 4.2 : 0.0); Jmax(Jmax(t61884, t61885), num(add(({ const Value t61883 = ({ Value t61879; t61879 = ({ const Value t61880 = get(sc_30618, NM(77), SITE(38719)); if (t61880.none()) goto L61878; ({ const Value t61881[] = {({ Value t61882 = get(i_30619, NM(76), SITE(38720)); add(t61882, Value(x_30676)); }), sg_30626}; invoke(t61880, NM(1352), SITE(38721), t61881, uint32_t(2)); }); }); L61878: t61879; }); truthy(t61883) ? t61883 : Value(0.0); }), Value(0.9)))); }));
} }
double lat2_30641 = (num(sg_30626) * num(add(edge5_30629, Value(({ Value t61887 = off3_30632; Jmax(num(t61887), ({ double t61886 = near11_30639; (t61886 + free4_30640); })); }))))); Value l0_30642 = ({ const Value t61888[] = {p_30621, Value(lat2_30641)}; call(G.bow2_2864, undefined, t61888, uint32_t(2)); }); Value X_30643 = ({ Value t61889 = get(p_30621, NM(0), SITE(38722)); add(t61889, Value((num(get(p_30621, NM(99), SITE(38723))) * num(l0_30642)))); }); Value Z5_30644 = ({ Value t61890 = get(p_30621, NM(74), SITE(38724)); add(t61890, Value((num(get(p_30621, NM(86), SITE(38725))) * num(l0_30642)))); }); Value fx2_30645 = get(p_30621, NM(86), SITE(38726)); double fz_30646 = (-num(get(p_30621, NM(99), SITE(38727)))); Value rx_30647 = get(p_30621, NM(99), SITE(38728)); Value rz_30648 = get(p_30621, NM(86), SITE(38729));
Value ex_30649 = listed({Value(({ double t61891 = ((less(sg_30626, Value(0.0), 0) ? cs2_30635 : (-cs2_30635)) * num(fx2_30645)); (t61891 + (sn_30636 * num(rx_30647))); })), Value(({ double t61892 = ((less(sg_30626, Value(0.0), 0) ? cs2_30635 : (-cs2_30635)) * fz_30646); (t61892 + (sn_30636 * num(rz_30648))); }))}); Value eb_30650 = listed({Value(({ double t61893 = ((less(sg_30626, Value(0.0), 0) ? (-cs2_30635) : cs2_30635) * num(rx_30647)); (t61893 + (sn_30636 * num(fx2_30645))); })), Value((((less(sg_30626, Value(0.0), 0) ? (-cs2_30635) : cs2_30635) * num(rz_30648)) + (sn_30636 * fz_30646)))});
Value lots_30652 = construct(global(NM(369), SITE(38730)), nullptr, uint32_t(0));
for (Walk t61894(get(f3_30624, NM(156), SITE(38731))); t61894.next();) { Value s2_30682 = t61894.now();
if (!truthy(get(s2_30682, NM(1108), SITE(38732)))) {
{
Value e_30683 = ({ const Value t61895 = lots_30652; ({ const Value t61896[] = {get(s2_30682, NM(1654), SITE(38733))}; invoke(t61895, NM(147), SITE(38734), t61896, uint32_t(1)); }); });
if (!truthy(e_30683)) {
(void)({ const Value t61897 = lots_30652; ({ const Value t61898[] = {get(s2_30682, NM(1654), SITE(38735)), (e_30683 = listed({Value(1000000000.0), Value((-1000000000.0))}))}; invoke(t61897, NM(150), SITE(38736), t61898, uint32_t(2)); }); });
}
for (Walk t61899(listed({Value(0.0), Value(0.5), Value(1.0)})); t61899.next();) { Value u_30684 = t61899.now();
for (Walk t61900(listed({Value(0.0), Value(0.5), Value(1.0)})); t61900.next();) { Value v_30685 = t61900.now();
{
Value h4_30686 = ({ Value t61903 = ({ const Value t61901[] = {get(s2_30682, NM(297), SITE(38737)), get(s2_30682, NM(597), SITE(38738)), u_30684}; call(G.mix_26, undefined, t61901, uint32_t(3)); }); f3703(t61903, ({ Value t61902 = get(s2_30682, NM(169), SITE(38739)); add(t61902, Value((num(get(s2_30682, NM(827), SITE(38740))) * num(v_30685)))); }), swim2_30623, i_30619, lat2_30641, sc_30618, out7_30620, sg_30626, cs2_30635, sn_30636); });
(void)({ Value t61905 = e_30683; ({ const double t61904 = Jmin(num(element(e_30683, 0.0)), num(h4_30686)); put(t61905, Value(0.0), Value(t61904)); t61904; }); });
(void)({ Value t61907 = e_30683; ({ const double t61906 = Jmax(num(element(e_30683, 1.0)), num(h4_30686)); put(t61907, Value(1.0), Value(t61906)); t61906; }); });
}
}
}
}
}
}
for (Walk t61908(({ const Value t61909 = lots_30652; invoke(t61909, NM(1114), SITE(38741), nullptr, uint32_t(0)); })); t61908.next();) { Value e_30687 = t61908.now();
{
(void)({ const double t61912 = ({ Value t61911 = element(e_30687, 1.0); (num(t61911) - Jmin(0.6, (({ Value t61910 = element(e_30687, 1.0); (num(t61910) - num(element(e_30687, 0.0))); }) * 0.3))); }); put(e_30687, Value(2.0), Value(t61912)); t61912; });
}
}

Value sa_30655 = f3705(4.0, 0.0, swim2_30623, i_30619, lat2_30641, sc_30618, out7_30620, sg_30626, cs2_30635, sn_30636); Value sb_30656 = f3705(0.0, 4.0, swim2_30623, i_30619, lat2_30641, sc_30618, out7_30620, sg_30626, cs2_30635, sn_30636); Value lean5_30657 = listed({Value(({ double t61913 = (num(element(ex_30649, 0.0)) * num(sa_30655)); (t61913 + (num(element(eb_30650, 0.0)) * num(sb_30656))); })), Value(({ double t61914 = (num(element(ex_30649, 1.0)) * num(sa_30655)); (t61914 + (num(element(eb_30650, 1.0)) * num(sb_30656))); }))});
return made(SHAPE(560), {Value(std::fabs(lat2_30641)), Value(near11_30639), phi_30634->v, Value(lat2_30641), ex_30649, eb_30650, lean5_30657, listed({rx_30647, rz_30648}), Value(function(w3706, "body", 1, {lots_30652, out7_30620, ex_30649, eb_30650, H5_30628, swim2_30623, i_30619, Value(lat2_30641), sc_30618, sg_30626, Value(cs2_30635), Value(sn_30636), X_30643, Z5_30644}, 2)), Value(function(w3708, "sheet", 3, {f3_30624, lots_30652, out7_30620, X_30643, ex_30649, eb_30650, Z5_30644, swim2_30623, i_30619, Value(lat2_30641), sc_30618, sg_30626, Value(cs2_30635), Value(sn_30636)}, 2))});
}
// draw 101993
Value w3869(const Call& c) { (void)c;   const Value o_31659 = c.fn->held_()[0]; const Value p_31665 = c.fn->held_()[1]; const Value K_31660 = c.fn->held_()[2];  Value c2_31685 = c[0]; Value k_31686 = c[1]; 
return ({ Value t63389 = ({ Obj* t63387 = object(21); copyInto(t63387, get(o_31659, NM(80), SITE(39621))); t63387->put(NM(107), get(o_31659, NM(9), SITE(39622))); t63387->put(NM(525), get(o_31659, NM(525), SITE(39623))); t63387->put(NM(81), Value(0.0)); t63387->put(NM(85), Value(1.0)); t63387->put(NM(248), Value(function(w3870, "tone", 1, {}, 2))); t63387->put(NM(195), f3867(p_31665, 0.5)); t63387->put(NM(528), TX(1535)); t63387->put(NM(161), f3867(p_31665, 0.3)); t63387->put(NM(134), p_31665); t63387->put(NM(530), ({ const Value t63388 = get(o_31659, NM(1694), SITE(39624)); truthy(t63388) ? t63388 : p_31665; })); t63387->put(NM(179), TX(2293)); t63387->put(NM(228), TX(2294)); t63387->put(NM(32), Value(1.1)); t63387->put(NM(206), Value(false)); t63387->put(NM(510), Value(false)); t63387->put(NM(543), Value(false)); t63387->put(NM(541), Value(false)); t63387->put(NM(505), Value(0.0)); t63387->put(NM(94), Value(0.0)); t63387->put(NM(292), Value(0.0)); Value{t63387}; }); Value t63390 = Value(function(w3871, "", 1, {K_31660, k_31686}, 2)); Value t63391 = Value(function(w3872, "", 1, {k_31686}, 2)); double t63392 = (100.0 * num(k_31686)); f427(c2_31685, t63389, t63390, t63391, t63392, Value(function(w3873, "", 0, {}, 2))); });
}
// four2 102616
Value f3997(Value q2_32398, Value k_32399, Value n4_32400, Value uv_32401, double m4_32402, Value out__32001, Value shine3_31999, Value V3_31802, Value len_31766) { if (missing(m4_32402)) m4_32402 = 0.0; 
for (Walk t64553((truthy(({ const Value t64554[] = {element(q2_32398, 0.0), element(q2_32398, 1.0), element(q2_32398, 2.0), n4_32400}; call(out__32001, undefined, t64554, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t64553.next();) { Value i_32403 = t64553.now();
(void)({ Value t64556 = element(q2_32398, i_32403); Value t64557 = (truthy(uv_32401) ? ({ const Value t64555[] = {element(q2_32398, i_32403)}; call(uv_32401, undefined, t64555, uint32_t(1)); }) : (equal(k_32399, Value(5.0)) ? shine3_31999 : listed({Value(0.0), Value(0.0)}))); f3917(t64556, t64557, (equal(k_32399, Value(5.0)) ? Value(0.0) : k_32399), m4_32402, n4_32400, V3_31802, len_31766); });
}
return undefined;
}
// bump2 102813
Value w4037(const Call& c) { Globals& G = *now_; (void)c;     Value P14_32570 = c[0]; Value y02_32571 = c[1]; Value y12_32572 = c[2]; Value kind3_32573 = c[3]; Value w_32574 = c[4]; Value t64705 = c[5]; if (t64705.undef()) t64705 = Value((num(w_32574) - 3.0)); Value w0_32575 = t64705; Value t64706 = c[6]; if (t64706.undef()) t64706 = Value(0.0); Value b_32576 = t64706; 
Value d_32577 = ({ const Value t64707[] = {y02_32571, w0_32575, y12_32572, w_32574, Value(Jmin(4.0, ((num(y12_32572) - num(y02_32571)) / 3.0))), Value(0.0), b_32576}; call(G.pan_3164, undefined, t64707, uint32_t(7)); }); const Value t64708 = listOf(element(G.COLB_3175, kind3_32573)); Value lo_32578 = element(t64708, 0.0); Value hi_32579 = element(t64708, 1.0);
if (!equal(kind3_32573, TX(1430))) {
(void)({ const Value t64709 = P14_32570; ({ const Value t64710[] = {d_32577, lo_32578}; invoke(t64709, NM(154), SITE(40270), t64710, uint32_t(2)); }); });
}
(void)({ const Value t64711 = P14_32570; ({ const Value t64712[] = {d_32577, y02_32571, add(y12_32572, b_32576), (equal(kind3_32573, TX(1407)) ? listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.35), TX(1408), Value(0.1)}), listed({Value(0.55), hi_32579, Value(0.9)}), listed({Value(0.8), hi_32579, Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.8)})}) : listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(0.6), hi_32579, Value(0.0)}), listed({Value(1.0), hi_32579, Value((equal(kind3_32573, TX(1430)) ? 0.3 : 0.75))})}))}; invoke(t64711, NM(192), SITE(40271), t64712, uint32_t(4)); }); });
if (!equal(kind3_32573, TX(1430))) {
(void)({ const Value t64713 = P14_32570; ({ const Value t64714[] = {d_32577, Value((-num(w_32574))), w_32574, listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.1), TX(1408), Value(0.0)}), listed({Value(0.9), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t64713, NM(1708), SITE(40272), t64714, uint32_t(4)); }); });
}
(void)({ const Value t64715 = P14_32570; ({ const Value t64716[] = {d_32577, Value(0.45), TX(1408), Value(0.5)}; invoke(t64715, NM(156), SITE(40273), t64716, uint32_t(4)); }); });
return undefined;
}
// function 125857
Value w4131(const Call& c) { Globals& G = *now_; (void)c;     Value n3_33077 = c[0]; 
return Value(Jround(num(({ const Value t66217[] = {n3_33077, Value(0.0), Value(255.0)}; call(G.clamp14_3694, undefined, t66217, uint32_t(3)); }))));
}
// function 126406
Value w4140(const Call& c) { Globals& G = *now_; (void)c;   const Value C3_33173 = c.fn->held_()[0];  Value p2_33179 = c[0]; 
(void)({ const Value t66386 = p2_33179; ({ const Value t66387[] = {Value((-0.05)), Value(0.18), Value(0.1), Value(0.3), C3_33173}; invoke(t66386, NM(97), SITE(41124), t66387, uint32_t(5)); }); });
{ double e_33180 = 0.0;
for (; (e_33180 < 5.0); (e_33180 = (e_33180 + 1.0))) {
(void)({ const Value t66389 = p2_33179; ({ const Value t66390[] = {listed({listed({Value((-0.06)), Value((0.22 + (e_33180 * 0.05)))}), listed({Value(0.06), Value((0.22 + (e_33180 * 0.05)))})}), G.BLACK21_3714, Value(0.008)}; invoke(t66389, NM(156), SITE(41125), t66390, uint32_t(3)); }); });
} }
return undefined;
}
// function 139472
Value w4276(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_34007 = c.fn->held_()[0];  Value k_34013 = c[0]; 
return Value(({ Value t68132 = get(element(G.KITS_161, k_34013), NM(31), SITE(42355)); equal(t68132, get(c2_34007, NM(78), SITE(42356))); }));
}
// function 139288
Value w4337(const Call& c) { (void)c;   const Value c2_34177 = c.fn->held_()[0];  Value g_34179 = c[0]; 
return Value(({ Value t68596 = get(g_34179, NM(898), SITE(42811)); !equal(t68596, get(c2_34177, NM(1), SITE(42812))); }));
}
// rnd4 139531
double f4367(Value s2_34232) { 
(void)({ const double t68729 = double(i32(num(add(get(s2_34232, NM(97), SITE(42938)), Value(1831565813.0)))) | i32(0.0)); set(s2_34232, NM(97), Value(t68729), SITE(42939)); t68729; });
double t_34233 = ({ double t68731 = ({ Value t68730 = get(s2_34232, NM(97), SITE(42940)); double(i32(num(t68730)) ^ i32(double(u32(num(get(s2_34232, NM(97), SITE(42941)))) >> (u32(15.0) & 31)))); }); Jimul(t68731, double(i32(1.0) | i32(num(get(s2_34232, NM(97), SITE(42942)))))); });
(void)(t_34233 = ({ double t68735 = ({ double t68734 = t_34233; (t68734 + ({ double t68733 = ({ double t68732 = t_34233; double(i32(t68732) ^ i32(double(u32(t_34233) >> (u32(7.0) & 31)))); }); Jimul(t68733, double(i32(61.0) | i32(t_34233))); })); }); double(i32(t68735) ^ i32(t_34233)); }));
return (double(u32(({ double t68736 = t_34233; double(i32(t68736) ^ i32(double(u32(t_34233) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0);
}
// clear 140449
Value f4460(Value p_34588, Value car3_34576) { 
return ({ const Value t69888 = ({ const Value t69886 = get(car3_34576, NM(1801), SITE(43919)); ({ const Value t69887[] = {Value(function(w4461, "", 1, {p_34588}, 2))}; invoke(t69886, NM(4), SITE(43920), t69887, uint32_t(1)); }); }); set(car3_34576, NM(1801), t69888, SITE(43921)); t69888; });
}
// eventsNow 141348
Value f4468(Value s2_34609) { Globals& G = *now_; 
Value out7_34610 = Value(array());
if ((!truthy(get(s2_34609, NM(1888), SITE(43976))) && !truthy(get(s2_34609, NM(1889), SITE(43977))))) {
{
(void)({ const Value t69950 = out7_34610; ({ const Value t69951[] = {TX(3024), TX(3025)}; invoke(t69950, NM(5), SITE(43978), t69951, uint32_t(2)); }); });
(void)({ const Value t69952 = get(s2_34609, NM(1825), SITE(43979)); ({ const Value t69953[] = {Value(function(w4469, "", 2, {out7_34610}, 2))}; invoke(t69952, NM(12), SITE(43980), t69953, uint32_t(1)); }); });
}
}
if (truthy(get(s2_34609, NM(1889), SITE(43981)))) {
return out7_34610;
}
if ((equal(get(s2_34609, NM(1789), SITE(43982)), Value(1.0)) && equal(get(s2_34609, NM(368), SITE(43983)), Value(1.0)))) {
(void)({ const Value t69954 = out7_34610; ({ const Value t69955[] = {TX(2997)}; invoke(t69954, NM(5), SITE(43984), t69955, uint32_t(1)); }); });
}
for (Walk t69956(({ const Value t69957[] = {get(s2_34609, NM(1789), SITE(43985))}; call(G.SATURDAY_4178, undefined, t69957, uint32_t(1)); })); t69956.next();) { Value k_34613 = t69956.now();
{
if (equal(k_34613, TX(511))) {
(void)({ const Value t69958 = out7_34610; ({ Arr* t69959 = array(1); spread(t69959, ({ const Value t69962 = ({ const Value t69960 = global(NM(2), SITE(43986)); ({ const Value t69961[] = {G.CLASSES_4169}; invoke(t69960, NM(415), SITE(43987), t69961, uint32_t(1)); }); }); ({ const Value t69963[] = {Value(function(w4470, "", 1, {}, 2))}; invoke(t69962, NM(41), SITE(43988), t69963, uint32_t(1)); }); })); const Value t69959r = invoke(t69958, NM(5), SITE(43989), t69959->a, uint32_t(t69959->n)); keep(t69959); t69959r; }); });
}
if (equal(k_34613, TX(2925))) {
(void)({ const Value t69964 = out7_34610; ({ Arr* t69965 = array(1); spread(t69965, ({ const Value t69970 = ({ const Value t69968 = ({ const Value t69966 = global(NM(2), SITE(43990)); ({ const Value t69967[] = {G.GROUPS2_4171}; invoke(t69966, NM(415), SITE(43991), t69967, uint32_t(1)); }); }); ({ const Value t69969[] = {Value(function(w4471, "", 1, {s2_34609}, 2))}; invoke(t69968, NM(4), SITE(43992), t69969, uint32_t(1)); }); }); ({ const Value t69971[] = {Value(function(w4473, "", 1, {}, 2))}; invoke(t69970, NM(41), SITE(43993), t69971, uint32_t(1)); }); })); const Value t69965r = invoke(t69964, NM(5), SITE(43994), t69965->a, uint32_t(t69965->n)); keep(t69965); t69965r; }); });
}
if (equal(k_34613, TX(2796))) {
(void)({ const Value t69972 = out7_34610; ({ const Value t69973[] = {TX(2796)}; invoke(t69972, NM(5), SITE(43995), t69973, uint32_t(1)); }); });
}
if (equal(k_34613, TX(3002))) {
(void)({ const Value t69974 = out7_34610; ({ const Value t69975[] = {TX(3002)}; invoke(t69974, NM(5), SITE(43996), t69975, uint32_t(1)); }); });
}
if (truthy(({ const bool t69976 = equal(k_34613, TX(2278)); !t69976 ? Value(t69976) : get(s2_34609, NM(1420), SITE(43997)); }))) {
(void)({ const Value t69977 = out7_34610; ({ const Value t69978[] = {add(TX(3026), get(s2_34609, NM(1420), SITE(43998)))}; invoke(t69977, NM(5), SITE(43999), t69978, uint32_t(1)); }); });
}
if ((equal(k_34613, TX(3027)) && less(get(s2_34609, NM(18), SITE(44000)), Value(45.0), 3))) {
(void)({ const Value t69979 = out7_34610; ({ const Value t69980[] = {TX(3028)}; invoke(t69979, NM(5), SITE(44001), t69980, uint32_t(1)); }); });
}
if (equal(k_34613, TX(3009))) {
(void)({ const Value t69981 = out7_34610; ({ const Value t69982[] = {TX(3029), TX(3030)}; invoke(t69981, NM(5), SITE(44002), t69982, uint32_t(2)); }); });
}
if ((equal(k_34613, TX(2934)) && less(get(s2_34609, NM(18), SITE(44003)), Value(50.0), 3))) {
(void)({ const Value t69983 = out7_34610; ({ const Value t69984[] = {add(TX(3031), ({ const Value t69985[] = {s2_34609}; call(G.guestFor_4309, undefined, t69985, uint32_t(1)); }))}; invoke(t69983, NM(5), SITE(44004), t69984, uint32_t(1)); }); });
}
}
}
return out7_34610;
}
// function 143247
Value w4647(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35158 = c.fn->held_()[0];  Value p2_35226 = c[0]; 
return ({ const Value t72192[] = {p2_35226, made(SHAPE(752), {get(s2_35158, NM(2035), SITE(46078))})}; call(G.drum_3747, undefined, t72192, uint32_t(2)); });
}
// function 144259
Value w4736(const Call& c) { (void)c;     Value q2_35554 = c[0]; 
return listed({get(q2_35554, NM(1), SITE(46484)), q2_35554});
}
// function 146867
Value w4937(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_36197 = c.fn->held_()[0];  Value p2_36199 = c[0]; 
if (equal(n3_36197, Value(0.0))) {
(void)({ const Value t74806 = p2_36199; ({ const Value t74807[] = {({ const Value t74808 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t74809[] = {Value(function(w4938, "", 1, {}, 2))}; invoke(t74808, NM(41), SITE(47525), t74809, uint32_t(1)); }); }), TX(2428), G.INK14_4563, Value(0.004)}; invoke(t74806, NM(571), SITE(47526), t74807, uint32_t(4)); }); });
}
if (equal(n3_36197, Value(1.0))) {
{
(void)({ const Value t74810 = p2_36199; ({ const Value t74811[] = {Value(0.0), Value(0.0), Value(0.022), TX(2403), G.INK14_4563, Value(0.004)}; invoke(t74810, NM(80), SITE(47527), t74811, uint32_t(6)); }); });
(void)({ const Value t74812 = p2_36199; ({ const Value t74813[] = {Value(0.0), Value(0.0), Value(0.009), TX(4060), Value(0.0)}; invoke(t74812, NM(80), SITE(47528), t74813, uint32_t(5)); }); });
}
}
if (equal(n3_36197, Value(2.0))) {
{
(void)({ const Value t74814 = p2_36199; ({ const Value t74815[] = {Value(0.0), Value(0.0), Value(0.022), TX(2427), G.INK14_4563, Value(0.004)}; invoke(t74814, NM(80), SITE(47529), t74815, uint32_t(6)); }); });
(void)({ const Value t74816 = p2_36199; ({ const Value t74817[] = {listed({listed({Value((-0.015)), Value((-0.008))}), listed({Value(0.015), Value(0.008)})}), TX(4063), Value(0.007)}; invoke(t74816, NM(156), SITE(47530), t74817, uint32_t(3)); }); });
}
}
if (equal(n3_36197, Value(3.0))) {
{
(void)({ const Value t74818 = p2_36199; ({ const Value t74819[] = {Value(0.0), Value(0.0), Value(0.013), TX(4061), G.INK14_4563, Value(0.004)}; invoke(t74818, NM(80), SITE(47531), t74819, uint32_t(6)); }); });
for (Walk t74820(listed({Value((-1.0)), Value(1.0)})); t74820.next();) { Value d_36201 = t74820.now();
(void)({ const Value t74821 = p2_36199; ({ const Value t74822[] = {Value((num(d_36201) * 0.026)), Value(0.005), Value(0.016), Value(0.01), TX(4062), G.INK14_4563, Value(0.004)}; invoke(t74821, NM(586), SITE(47532), t74822, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 147377
Value w4953(const Call& c) { (void)c;   const Value X_36240 = c.fn->held_()[0];  Value p_36247 = c[0]; 
return ({ const Value t74977 = p_36247; ({ const Value t74978[] = {X_36240, Value(0.12), Value(function(w4954, "", 1, {}, 2))}; invoke(t74977, NM(404), SITE(47597), t74978, uint32_t(3)); }); });
}
// function 147468
Value w4980(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36298 = c.fn->held_()[0]; const Value t2_36291 = c.fn->held_()[1]; const Value G14_36284 = c.fn->held_()[2]; const Value z_36290 = c.fn->held_()[3]; const Value P14_36283 = c.fn->held_()[4];  Value p_36304 = c[0]; 
if (less(t_36298, add(t2_36291, Value(0.7)), 1)) {
(void)({ const Value t75173[] = {p_36304, G14_36284}; call(G.wiper_4583, undefined, t75173, uint32_t(2)); });
}
if (less(t_36298, Value((num(get(z_36290, NM(93), SITE(47702))) - 1.5)), 1)) {
(void)({ const Value t75174 = p_36304; ({ const Value t75175[] = {Value((num(get(P14_36283, NM(156), SITE(47703))) - 0.5)), Value(1.06), Value(function(w4981, "", 1, {}, 2))}; invoke(t75174, NM(404), SITE(47704), t75175, uint32_t(3)); }); });
}
return undefined;
}
// function 147579
Value w4998(const Call& c) { (void)c;     Value p2_36377 = c[0]; 
return ({ const Value t75276 = p2_36377; ({ const Value t75277[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.0), Value(0.06)}), listed({Value(0.1), Value(0.02)})}), TX(2393), Value(0.035)}; invoke(t75276, NM(215), SITE(47780), t75277, uint32_t(3)); }); });
}
// at 147714
Value w5048(const Call& c) { Globals& G = *now_; (void)c;   const double hit2_36525 = num(c.fn->held_()[0]); const Value d_36529 = c.fn->held_()[1]; const Value P14_36523 = c.fn->held_()[2]; const Value G14_36524 = c.fn->held_()[3];  Value t_36533 = c[0]; 
Value dx_36534 = f5046(t_36533, hit2_36525); double push_36535 = ({ Value t75493 = ({ const Value t75491[] = {t_36533, Value(hit2_36525), Value((hit2_36525 + 0.3))}; call(G.S19_4564, undefined, t75491, uint32_t(3)); }); (num(t75493) * (1.0 - (0.25 * num(({ const Value t75492[] = {t_36533, Value((hit2_36525 + 0.3)), Value((hit2_36525 + 0.8))}; call(G.S19_4564, undefined, t75492, uint32_t(3)); }))))); }); Value M6_36536 = ({ const Value t75496 = listed({({ const Value t75494 = d_36529; ({ const Value t75495[] = {t_36533}; invoke(t75494, NM(6), SITE(47943), t75495, uint32_t(1)); }); })}); ({ const Value t75497[] = {global(NM(476), SITE(47944))}; invoke(t75496, NM(4), SITE(47945), t75497, uint32_t(1)); }); });
if (truthy(element(M6_36536, 0.0))) {
{
if ((({ Value t75498 = get(element(M6_36536, 0.0), NM(79), SITE(47946)); equal(t75498, ({ 0.0; undefined; })); }) && less(t_36533, Value(8.0), 0))) {
(void)({ const Value t75499 = TX(926); set(element(M6_36536, 0.0), NM(10), t75499, SITE(47947)); t75499; });
(void)({ const Value t75500 = TX(4130); set(element(M6_36536, 0.0), NM(121), t75500, SITE(47948)); t75500; });
}
}
}
Value a2_36537 = ({ Value t75501 = listed({listed({Value(0.0), add(get(P14_36523, NM(264), SITE(47949)), Value(0.5)), TX(48)}), listed({Value(4.4), add(get(P14_36523, NM(264), SITE(47950)), Value(0.5)), TX(48)}), listed({Value(6.6), add(get(P14_36523, NM(99), SITE(47951)), Value(0.9)), TX(769)}), listed({Value(9.0), add(get(P14_36523, NM(99), SITE(47952)), Value(0.9)), TX(770)}), listed({Value(10.4), add(get(P14_36523, NM(99), SITE(47953)), Value(0.4)), TX(769)})}); f4697(t_36533, TX(2511), t75501, made(SHAPE(171), {Value((-1.0))})); }); Value b_36538 = ({ Value t75502 = listed({listed({Value(0.0), add(get(P14_36523, NM(264), SITE(47954)), Value(1.2)), TX(48)}), listed({Value(5.0), add(get(P14_36523, NM(264), SITE(47955)), Value(1.2)), TX(48)}), listed({Value(7.4), add(get(P14_36523, NM(99), SITE(47956)), Value(2.0)), TX(1096)}), listed({Value(10.0), add(get(P14_36523, NM(99), SITE(47957)), Value(2.0)), TX(770)})}); f4697(t_36533, TX(4131), t75502, made(SHAPE(171), {Value((-1.0))})); }); Value r_36539 = ({ Value t75503 = listed({listed({Value(0.0), Value((num(get(P14_36523, NM(37), SITE(47958))) - 0.6)), TX(48)}), listed({Value(6.2), Value((num(get(P14_36523, NM(37), SITE(47959))) - 0.6)), TX(48)}), listed({Value(7.4), add(get(P14_36523, NM(156), SITE(47960)), Value(0.35)), TX(743)}), listed({Value(8.9), add(get(P14_36523, NM(156), SITE(47961)), Value(0.35)), TX(769)}), listed({Value(9.8), add(get(P14_36523, NM(156), SITE(47962)), Value(0.35)), TX(969)}), listed({Value(10.6), add(get(P14_36523, NM(156), SITE(47963)), Value(0.35)), TX(743)})}); f4697(t_36533, TX(2596), t75503, made(SHAPE(171), {Value(1.0)})); });
if (less(t_36533, Value(10.2), 1)) {
(void)({ const double t75504 = 1.0; set(r_36539, NM(631), Value(t75504), SITE(47964)); t75504; });
}
if ((({ Value t75505 = get(r_36539, NM(79), SITE(47965)); equal(t75505, ({ 0.0; undefined; })); }) || less(t_36533, Value(6.3), 1))) {
(void)({ const Value t75506 = TX(2596); set(r_36539, NM(351), t75506, SITE(47966)); t75506; });
}
return made(SHAPE(833), {made(SHAPE(834), {dx_36534, Value((num(dx_36534) / 0.33)), Value((num(dx_36534) / 0.33)), Value(0.0), Value(false)}), ({ const Value t75508 = ({ Arr* t75507 = array(4); spread(t75507, M6_36536); t75507->push(a2_36537); t75507->push(b_36538); t75507->push(r_36539); Value{t75507}; }); ({ const Value t75509[] = {Value(function(w5049, "", 1, {P14_36523}, 2))}; invoke(t75508, NM(4), SITE(47967), t75509, uint32_t(1)); }); }), listed({Value(function(w5050, "", 1, {P14_36523, Value(push_36535)}, 2))}), listed({Value(function(w5051, "", 1, {P14_36523, Value(push_36535), t_36533}, 2))}), Value(function(w5054, "fx", 2, {Value(hit2_36525), t_36533, G14_36524, P14_36523}, 2))});
}
// at 148324
Value w5191(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_37057 = c.fn->held_()[0]; const double mx_37064 = num(c.fn->held_()[1]); const double F6_37061 = num(c.fn->held_()[2]); const double y02_37063 = num(c.fn->held_()[3]); const double X_37062 = num(c.fn->held_()[4]); const Value HITS_37065 = c.fn->held_()[5]; const double up6_37060 = num(c.fn->held_()[6]); const bool lift6_37059 = truthy(c.fn->held_()[7]);  Value t_37066 = c[0]; 
Value down5_37067 = ({ const Value t76468[] = {t_37066, Value(0.75), Value(1.3)}; call(G.S21_4622, undefined, t76468, uint32_t(3)); }); Value u_37068 = ({ const Value t76469[] = {t_37066, Value(1.8), Value(2.7)}; call(G.S21_4622, undefined, t76469, uint32_t(3)); }); Value m3_37069 = ({ Value t76470 = get(c2_37057, NM(877), SITE(48560)); Value t76471 = listed({listed({Value(0.0), Value(mx_37064), TX(1402), made(SHAPE(92), {TX(3648)})}), listed({Value(0.75), Value(mx_37064), TX(3792)}), listed({Value(1.7), Value(mx_37064), TX(1402)}), listed({Value(2.8), Value(mx_37064), TX(1402), made(SHAPE(92), {TX(3642)})})}); f4697(t_37066, t76470, t76471, made(SHAPE(877), {Value((-1.0)), Value(F6_37061)})); }); Value y_37070 = (less(t_37066, Value(1.7), 0) ? ({ const Value t76472[] = {Value(y02_37063), Value((F6_37061 + 0.02)), Value(Jpow(num(({ const Value t76473[] = {Value(((num(t_37066) - 0.75) / 0.53))}; call(G.clamp39_4619, undefined, t76473, uint32_t(1)); })), 2.0))}; call(G.mix26_4618, undefined, t76472, uint32_t(3)); }) : ({ const Value t76474[] = {Value((F6_37061 + 1.0)), Value(y02_37063), u_37068}; call(G.mix26_4618, undefined, t76474, uint32_t(3)); }));
if (truthy(({ const Value t76475[] = {t_37066, Value(1.7), Value(2.8)}; call(G.on8_4623, undefined, t76475, uint32_t(3)); }))) {
(void)({ Value t76476 = add(y_37070, Value(0.06)); f4698(m3_37069, Value((X_37062 + 0.35)), t76476, made(SHAPE(766), {Value(1.0)})); });
} else {
if (less(t_37066, Value(0.75), 0)) {
(void)f4698(m3_37069, Value((X_37062 + 0.4)), Value((Jmin((y02_37063 - 0.02), (F6_37061 + 1.86)) - num(({ const Value t76477[] = {t_37066, HITS_37065, Value(0.16)}; call(G.blow2_4403, undefined, t76477, uint32_t(3)); })))), undefined);
} else {
if (less(t_37066, Value(2.8), 1)) {
(void)f4698(m3_37069, Value((X_37062 + 0.4)), Value((Jmin((y02_37063 + 0.05), (F6_37061 + 1.9)) + (0.035 * num(({ const Value t76478[] = {t_37066, Value(2.82)}; call(G.swing2_4399, undefined, t76478, uint32_t(2)); }))))), undefined);
}
}
}
return made(SHAPE(878), {made(SHAPE(235), {Value(up6_37060)}), Value(up6_37060), Value(!lift6_37059), listed({m3_37069}), listed({Value(function(w5192, "", 1, {t_37066, Value(X_37062), y_37070, down5_37067, HITS_37065, Value(F6_37061)}, 2))})});
}
// at 148379
Value w5206(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_37101 = c.fn->held_()[0]; const double mx_37104 = num(c.fn->held_()[1]); const double wx_37105 = num(c.fn->held_()[2]); const double wy_37106 = num(c.fn->held_()[3]); const bool cage_37107 = truthy(c.fn->held_()[4]);  Value t_37108 = c[0]; 
Value arc2_37109 = ({ const Value t76555 = ({ const Value t76553[] = {t_37108, Value(0.5), Value(1.5)}; call(G.on8_4623, undefined, t76553, uint32_t(3)); }); truthy(t76555) ? t76555 : ({ const Value t76554[] = {t_37108, Value(1.8), Value(3.0)}; call(G.on8_4623, undefined, t76554, uint32_t(3)); }); }); double f3_37110 = (truthy(arc2_37109) ? (0.55 + (0.45 * std::fabs(({ double t76556 = std::sin((num(t_37108) * 91.0)); (t76556 * std::sin(((num(t_37108) * 57.0) + 1.0))); })))) : 0.0); Value m3_37111 = ({ Value t76557 = get(c2_37101, NM(877), SITE(48601)); Value t76558 = listed({listed({Value(0.0), Value(mx_37104), TX(1996), made(SHAPE(891), {TX(4233), Value(1.0)})}), listed({Value(3.2), Value(mx_37104), TX(1996), made(SHAPE(92), {TX(3642)})}), listed({Value(4.1), Value(mx_37104), TX(3644)})}); f4697(t_37108, t76557, t76558, made(SHAPE(171), {Value(1.0)})); });
if (less(t_37108, Value(3.2), 0)) {
(void)f4698(m3_37111, Value((wx_37105 - 0.16)), Value(((wy_37106 + 0.02) + (0.012 * std::sin((num(t_37108) * 21.0))))), undefined);
} else {
(void)f4698(m3_37111, Value((wx_37105 - 0.14)), Value(((wy_37106 + 0.03) + (0.04 * num(({ const Value t76559[] = {Value(Jmin(num(t_37108), 4.1)), Value(3.27)}; call(G.swing2_4399, undefined, t76559, uint32_t(2)); }))))), undefined);
}
return made(SHAPE(892), {made(SHAPE(893), {Value(1.0), ({ const Value t76560[] = {Value((num(t_37108) / 3.0))}; call(G.clamp39_4619, undefined, t76560, uint32_t(1)); }), Value(cage_37107), Value(f3_37110)}), listed({m3_37111}), made(SHAPE(894), {Value(wx_37105), Value(wy_37106), Value(f3_37110)}), Value(function(w5207, "fx", 3, {arc2_37109, Value(wx_37105), Value(wy_37106), t_37108}, 2))});
}
// function 151054
Value w5300(const Call& c) { (void)c;     Value q2_37534 = c[0]; 
return get(q2_37534, NM(93), SITE(49181));
}
// function 151124
Value w5317(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37594 = c.fn->held_()[0];  Value a3_37611 = c[0]; 
return ({ const Value t77410[] = {t_37594, a3_37611, add(a3_37611, Value(0.16))}; call(G.on11_4735, undefined, t77410, uint32_t(3)); });
}
// function 156088
Value w5363(const Call& c) { (void)c;   const Value t_37782 = c.fn->held_()[0];  Value r_37789 = c[0]; Value g_37790 = c[1]; 
return Value(({ double t77761 = (num(r_37789) * num(get(t_37782, NM(1998), SITE(49518)))); (t77761 * num(({ const Value t77760 = element(get(t_37782, NM(2168), SITE(49519)), g_37790); !t77760.none() ? t77760 : Value(1.0); }))); }));
}
// tryOut 156245
Value f5378() { Globals& G = *now_; 
(void)f5377(undefined);
if (truthy(({ const bool t77929 = (!truthy(get(G.S36_4966, NM(2197), SITE(49756))) || !truthy(get(G.S36_4966, NM(2198), SITE(49757)))); t77929 ? Value(t77929) : get(G.S36_4966, NM(2158), SITE(49758)); }))) {
return undefined;
}
Value t0_37817 = ({ const Value t77930 = global(NM(997), SITE(49759)); invoke(t77930, NM(907), SITE(49760), nullptr, uint32_t(0)); });
Box* ran2_37818 = box(Value(0.0)); Box* key7_37819 = box(Value(false));
(void)({ const Value t77931 = G.host3_4947; ({ const Value t77932[] = {TX(4351), made(SHAPE(55), {Value(true)})}; invoke(t77931, NM(2174), SITE(49761), t77932, uint32_t(2)); }); });
(void)({ const Value t77933 = G.host3_4947; ({ const Value t77934[] = {TX(2552), made(SHAPE(946), {Value(72.0), Value(0.0)})}; invoke(t77933, NM(2174), SITE(49762), t77934, uint32_t(2)); }); });
(void)(G.trial_4987 = ({ const Value t77935[] = {Value(function(w5379, "", 0, {t0_37817, Value(reinterpret_cast<uint64_t>(ran2_37818), 0), Value(reinterpret_cast<uint64_t>(key7_37819), 0)}, 2)), Value(60.0)}; call(global(NM(2199), SITE(49763)), undefined, t77935, uint32_t(2)); }));
return undefined;
}
// function 87
Value w5463(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_38054 = c[0]; 
return ({ const Value t79392 = self; ({ const Value t79393[] = {TX(4625), ({ const Value t79397 = ({ Value t79395; t79395 = ({ const Value t79396 = get(e_38054, NM(2316), SITE(51374)); if (t79396.none()) goto L79394; get(t79396, NM(1458), SITE(51375)); }); L79394: t79395; }); truthy(t79397) ? t79397 : glue({get(e_38054, NM(2312), SITE(51376)), TX(183), get(e_38054, NM(2317), SITE(51377)), TX(102), get(e_38054, NM(2318), SITE(51378))}); })}; invoke(t79392, NM(2315), SITE(51379), t79393, uint32_t(2)); }); });
}
// function 108
Value w5468(const Call& c) { (void)c;     Value r_38058 = c[0]; 
return ({ const Value t79414 = r_38058; invoke(t79414, NM(1221), SITE(51394), nullptr, uint32_t(0)); });
}
// constructor 664
Value w5542(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t79947 = null; set(self, NM(107), t79947, SITE(51841)); t79947; });
(void)({ const Value t79948 = made(SHAPE(51), {Value(0.0), Value(0.0)}); set(self, NM(601), t79948, SITE(51842)); t79948; });
(void)({ const Value t79949 = made(SHAPE(51), {Value(0.0), Value(0.0)}); set(self, NM(766), t79949, SITE(51843)); t79949; });
(void)({ const Value t79950 = made(SHAPE(51), {Value(0.0), Value(0.0)}); set(self, NM(190), t79950, SITE(51844)); t79950; });
(void)({ const Value t79951 = made(SHAPE(51), {Value(0.0), Value(0.0)}); set(self, NM(296), t79951, SITE(51845)); t79951; });
(void)({ const Value t79952 = made(SHAPE(51), {Value(0.0), Value(0.0)}); set(self, NM(616), t79952, SITE(51846)); t79952; });
(void)({ const Value t79953 = Value(array()); set(self, NM(156), t79953, SITE(51847)); t79953; });
(void)({ const Value t79954 = self; invoke(t79954, NM(2359), SITE(51848), nullptr, uint32_t(0)); });
return self;
}
// trailOf 890
Value w5556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_38403 = c[0]; Value o_38404 = c[1]; Value x_38405 = c[2]; Value y_38406 = c[3]; Value m3_38407 = c[4]; Value lit6_38408 = c[5]; 
if (((less(get(o_38404, NM(11), SITE(52137)), Value(8.0), 1) && less(get(o_38404, NM(141), SITE(52138)), Value(14.0), 1)) && less(get(get(K_38403, NM(91), SITE(52139)), NM(463), SITE(52140)), Value(0.3), 0))) {
(void)({ const Value t80289 = self; ({ const Value t80290[] = {K_38403, Value(({ Value t80292 = get(o_38404, NM(81), SITE(52141)); (num(t80292) - (({ Value t80291 = get(o_38404, NM(85), SITE(52142)); (num(t80291) * num(get(o_38404, NM(11), SITE(52143)))); }) * 0.5)); })), Value(({ Value t80293 = get(o_38404, NM(141), SITE(52144)); (num(t80293) * num(get(o_38404, NM(85), SITE(52145)))); })), Value(5.0), Value(({ double t80294 = (num(get(K_38403, NM(154), SITE(52146))) / num(m3_38407)); (t80294 - num(get(K_38403, NM(249), SITE(52147)))); })), Value(0.5)}; invoke(t80289, NM(2368), SITE(52148), t80290, uint32_t(6)); }); });
}
const Value t80295 = K_38403; needObject(t80295); Value c2_38409 = get(t80295, NM(99), SITE(52149)); Value css11_38410 = get(t80295, NM(188), SITE(52150)); Value L2_38411 = get(t80295, NM(190), SITE(52151));
if (((!truthy(lit6_38408) || !truthy(get(self, NM(1427), SITE(52152)))) || less(get(L2_38411, NM(179), SITE(52153)), Value(0.25), 0))) {
return undefined;
}
double rel_38412 = ({ Value t80297 = get(K_38403, NM(1373), SITE(52154)); (num(t80297) - ({ Value t80296 = get(o_38404, NM(85), SITE(52155)); (num(t80296) * num(get(o_38404, NM(141), SITE(52156)))); })); }); Value l_38413 = ({ const Value t80298[] = {Value(((rel_38412 * num(get(self, NM(1427), SITE(52157)))) * num(m3_38407))), Value((-170.0)), Value(170.0)}; call(G.clamp_25, undefined, t80298, uint32_t(3)); });
if ((std::fabs(num(l_38413)) < 5.0)) {
return undefined;
}
double a2_38414 = ({ double t80300 = Jmin(0.75, num(get(L2_38411, NM(179), SITE(52158)))); (t80300 * num(({ const Value t80299[] = {Value((std::fabs(num(l_38413)) / 24.0)), Value(0.3), Value(1.0)}; call(G.clamp_25, undefined, t80299, uint32_t(3)); }))); });
for (Walk t80301((less(get(o_38404, NM(85), SITE(52162)), Value(0.0), 1) ? listed({listed({Value((-0.49)), get(K_38403, NM(1295), SITE(52159)), Value(1.6)})}) : listed({listed({Value(0.49), get(K_38403, NM(1293), SITE(52160)), Value(2.0)}), listed({Value((-0.49)), get(K_38403, NM(1295), SITE(52161)), Value(1.4)})}))); t80301.next();) { const Value t80302 = listOf(t80301.now()); Value e_38415 = element(t80302, 0.0); Value col_38416 = element(t80302, 1.0); Value w_38417 = element(t80302, 2.0);
(void)({ const Value t80303 = self; ({ const Value t80304[] = {c2_38409, css11_38410, add(x_38405, Value((({ double t80305 = (num(get(o_38404, NM(85), SITE(52163))) * num(e_38415)); (t80305 * num(get(o_38404, NM(11), SITE(52164)))); }) * num(m3_38407)))), Value((num(y_38406) - (0.72 * num(m3_38407)))), l_38413, col_38416, Value((a2_38414 * (less(e_38415, Value(0.0), 1) ? 0.8 : 1.0))), w_38417}; invoke(t80303, NM(195), SITE(52165), t80304, uint32_t(8)); }); });
}
return undefined;
}
// function 2330
Value w5724(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_39294 = c.fn->held_()[0];  Value f3_39299 = c[0]; Value i_39300 = c[1]; 
return ({ const Value t82240 = p_39294; ({ Arr* t82241 = array(6); spread(t82241, element(get(self, NM(176), SITE(53760)), i_39300)); t82241->push(Value(20.0)); t82241->push(Value((-125.0))); t82241->push(Value(125.0)); t82241->push(f3_39299); t82241->push(TX(4915)); const Value t82241r = invoke(t82240, NM(2436), SITE(53761), t82241->a, uint32_t(t82241->n)); keep(t82241); t82241r; }); });
}
// T4 3639
Value f5825(double x_40052, double a2_40053, Value hot3_40054, bool big3_40055, Value clk2_39110, Value p_40042, Value Y_40045) { 
Value g_40056 = ({ const Value t84201[] = {Value(a2_40053)}; call(clk2_39110, undefined, t84201, uint32_t(1)); }); double c2_40057 = std::cos(num(g_40056)); double s2_40058 = std::sin(num(g_40056)); double q2_40059 = (big3_40055 ? 41.4 : 43.6);
(void)({ const Value t84202 = p_40042; ({ const Value t84203[] = {(truthy(hot3_40054) ? TX(5293) : Y_40045), Value((big3_40055 ? 3.2 : 2.0)), Value((x_40052 + (c2_40057 * 48.6))), Value((8.0 + (s2_40058 * 48.6))), Value((x_40052 + (c2_40057 * q2_40059))), Value((8.0 + (s2_40058 * q2_40059)))}; invoke(t84202, NM(195), SITE(54890), t84203, uint32_t(6)); }); });
return undefined;
}
// major 5913
Value w5987(const Call& c) { (void)c;     Value r_41075 = c[0]; 
return Value((less(r_41075, Value(3300.0), 2) ? 1000.0 : 0.0));
}
// front 5940
Value w5990(const Call& c) { (void)c;     Value p_41085 = c[0]; Value S37_41086 = c[1]; 
Value a2_41087 = ({ const Value t86794 = p_41085; ({ const Value t86795[] = {S37_41086, get(S37_41086, NM(1067), SITE(56497))}; invoke(t86794, NM(1353), SITE(56498), t86795, uint32_t(2)); }); }); double c2_41088 = std::cos(num(a2_41087)); double s2_41089 = std::sin(num(a2_41087));
(void)({ const Value t86796 = p_41085; ({ const Value t86797[] = {TX(5649), Value(3.4), Value((c2_41088 * 75.0)), Value(((-11.0) + (s2_41089 * 75.0))), Value((c2_41088 * 86.0)), Value(((-11.0) + (s2_41089 * 86.0)))}; invoke(t86796, NM(195), SITE(56499), t86797, uint32_t(6)); }); });
return undefined;
}
// back 6239
Value w6009(const Call& c) { (void)c; Value self = c.self;    Value p_41218 = c[0]; Value S37_41219 = c[1]; 
Value x_41220 = get(p_41218, NM(0), SITE(56747));
(void)({ const Value t87203 = p_41218; ({ const Value t87204[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null}; invoke(t87203, NM(204), SITE(56748), t87204, uint32_t(6)); }); });
(void)({ const Value t87205 = p_41218; ({ const Value t87206[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(3.6)}; invoke(t87205, NM(2454), SITE(56749), t87206, uint32_t(5)); }); });
(void)({ const Value t87207 = p_41218; ({ const Value t87208[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null, TX(5529), Value(1.4)}; invoke(t87207, NM(204), SITE(56750), t87208, uint32_t(8)); }); });
for (Walk t87209(listed({listed({Value((-131.0)), Value((-89.0))}), listed({Value(131.0), Value((-89.0))}), listed({Value((-131.0)), Value(89.0)}), listed({Value(131.0), Value(89.0)})})); t87209.next();) { const Value t87210 = listOf(t87209.now()); Value a2_41222 = element(t87210, 0.0); Value b_41223 = element(t87210, 1.0);
(void)({ const Value t87211 = p_41218; ({ const Value t87212[] = {a2_41222, b_41223, Value(4.4), Value((num(a2_41222) * num(b_41223)))}; invoke(t87211, NM(2446), SITE(56751), t87212, uint32_t(4)); }); });
}

(void)f6010(113.0, TX(4804), TX(5744), x_41220);
(void)({ const Value t87213 = x_41220; invoke(t87213, NM(54), SITE(56752), nullptr, uint32_t(0)); });
(void)({ const Value t87214 = x_41220; ({ const Value t87215[] = {Value(0.0), Value(2.0)}; invoke(t87214, NM(153), SITE(56753), t87215, uint32_t(2)); }); });
(void)({ const Value t87216 = x_41220; ({ const Value t87217[] = {Value(0.94), Value(0.94)}; invoke(t87216, NM(128), SITE(56754), t87217, uint32_t(2)); }); });
(void)f6010(113.0, ({ const Value t87218 = p_41218; ({ const Value t87219[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(74.0), TX(5745), TX(5746)}; invoke(t87218, NM(1031), SITE(56755), t87219, uint32_t(6)); }); }), undefined, x_41220);
(void)({ const Value t87220 = x_41220; invoke(t87220, NM(61), SITE(56756), nullptr, uint32_t(0)); });
(void)({ const Value t87221 = self; ({ const Value t87222[] = {p_41218, S37_41219, Value(function(w6011, "", 0, {}, 2))}; invoke(t87221, NM(146), SITE(56757), t87222, uint32_t(3)); }); });
(void)({ const Value t87223 = p_41218; ({ const Value t87224[] = {S37_41219, get(S37_41219, NM(1067), SITE(56758)), get(S37_41219, NM(252), SITE(56759)), Value(98.6), Value(2.0), TX(5747)}; invoke(t87223, NM(869), SITE(56760), t87224, uint32_t(6)); }); });
(void)({ const Value t87225 = p_41218; ({ const Value t87226[] = {S37_41219, Value(67.0), Value(14.0), TX(5747), made(SHAPE(1086), {made(SHAPE(995), {Value(0.56), Value(0.13), Value(0.5)}), Value(((({ Value t87227 = get(S37_41219, NM(252), SITE(56761)); (num(t87227) / num(get(S37_41219, NM(2452), SITE(56762)))); }) > 13.0) ? 2.0 : 1.0))})}; invoke(t87225, NM(2432), SITE(56763), t87226, uint32_t(5)); }); });
for (Walk t87228(listed({Value((-1.0)), Value(1.0)})); t87228.next();) { Value m3_41227 = t87228.now();
(void)({ const Value t87229 = p_41218; ({ const Value t87230[] = {TX(5747), Value(1.2), Value((num(m3_41227) * 25.0)), Value(12.0), Value((num(m3_41227) * 25.0)), Value(47.0)}; invoke(t87229, NM(195), SITE(56764), t87230, uint32_t(6)); }); });
}
(void)({ const Value t87231 = p_41218; ({ const Value t87232[] = {TX(5747), Value(1.2), Value((-100.0)), Value(51.0), Value(100.0), Value(51.0)}; invoke(t87231, NM(195), SITE(56765), t87232, uint32_t(6)); }); });
(void)({ const Value t87233 = p_41218; ({ const Value t87234[] = {TX(5748), Value((-86.0)), Value(60.5), Value(8.0), TX(5747), made(SHAPE(1061), {TX(5235), Value(700.0)})}; invoke(t87233, NM(565), SITE(56766), t87234, uint32_t(6)); }); });
(void)({ const Value t87235 = p_41218; ({ const Value t87236[] = {TX(5749), Value(20.0), Value(60.5), Value(8.0), TX(5747), made(SHAPE(1061), {TX(5235), Value(700.0)})}; invoke(t87235, NM(565), SITE(56767), t87236, uint32_t(6)); }); });
for (Walk t87237(listed({listed({Value((-93.0)), TX(5750)}), listed({Value((-31.0)), TX(5751)}), listed({Value(31.0), TX(5752)}), listed({Value(93.0), TX(5753)})})); t87237.next();) { const Value t87238 = listOf(t87237.now()); Value px3_41228 = element(t87238, 0.0); Value s2_41229 = element(t87238, 1.0);
{
(void)({ const Value t87239 = p_41218; ({ const Value t87240[] = {Value((num(px3_41228) - 14.0)), Value(82.0), Value(28.0), Value(11.0), Value(1.0), TX(5754)}; invoke(t87239, NM(204), SITE(56768), t87240, uint32_t(6)); }); });
(void)({ const double t87241 = 0.9; set(get(p_41218, NM(0), SITE(56769)), NM(151), Value(t87241), SITE(56770)); t87241; });
(void)({ const Value t87242 = p_41218; ({ const Value t87243[] = {s2_41229, px3_41228, Value(87.8), Value(8.0), TX(5755), made(SHAPE(1052), {TX(5235), Value(700.0), Value(25.0), Value(6.0)})}; invoke(t87242, NM(565), SITE(56771), t87243, uint32_t(6)); }); });
(void)({ const double t87244 = 1.0; set(get(p_41218, NM(0), SITE(56772)), NM(151), Value(t87244), SITE(56773)); t87244; });
}
}
return undefined;
}
// strandkorb 9958
Value w6274(const Call& c) { Globals& G = *now_; (void)c;     Value K_42480 = c[0]; Value q2_42481 = c[1]; Value T4_42482 = c[2]; 
if (less(get(get(K_42480, NM(91), SITE(58973)), NM(70), SITE(58974)), Value(9.0), 0)) {
return undefined;
}
double n3_42483 = (5.0 + double(i32((num(({ const Value t90206 = T4_42482; ({ const Value t90207[] = {Value(1.0)}; invoke(t90206, NM(97), SITE(58975), t90207, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_42484 = 0.0;
for (; (e_42484 < n3_42483); (e_42484 = (e_42484 + 1.0))) {
{
Value X_42485 = ({ Value t90211 = ({ Value t90209 = get(T4_42482, NM(76), SITE(58976)); add(t90209, Value(((e_42484 - (n3_42483 / 2.0)) * 4.4))); }); add(t90211, Value((2.0 * num(({ const Value t90210[] = {get(q2_42481, NM(78), SITE(58977)), Value(e_42484)}; call(G.hash_29, undefined, t90210, uint32_t(2)); }))))); }); const Value t90214 = listOf(({ const Value t90212 = T4_42482; ({ const Value t90213[] = {X_42485}; invoke(t90212, NM(6), SITE(58978), t90213, uint32_t(1)); }); })); Value x_42486 = element(t90214, 0.0); Value y_42487 = element(t90214, 1.0); double m3_42488 = (num(get(T4_42482, NM(191), SITE(58979))) * 1.1); Value P14_42489 = ({ const Value t90215[] = {K_42480, x_42486, y_42487, Value(m3_42488), get(T4_42482, NM(196), SITE(58980)), Value((less(({ const Value t90216[] = {get(q2_42481, NM(78), SITE(58981)), Value(e_42484), Value(1.0)}; call(G.hash_29, undefined, t90216, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_333, undefined, t90215, uint32_t(6)); }); Value stripe_42490 = ({ Value t90218 = listed({listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(182.0), Value(70.0), Value(58.0)}), listed({Value(72.0), Value(128.0), Value(98.0)}), listed({Value(204.0), Value(164.0), Value(74.0)})}); element(t90218, double(i32((num(({ const Value t90217[] = {get(q2_42481, NM(78), SITE(58982)), Value(e_42484), Value(2.0)}; call(G.hash_29, undefined, t90217, uint32_t(3)); })) * 4.0)) | i32(0.0))); });
(void)({ const double t90219 = 0.8; set(get(K_42480, NM(99), SITE(58983)), NM(135), Value(t90219), SITE(58984)); t90219; });
(void)({ const Value t90220 = P14_42489; ({ const Value t90221[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.75)), Value(0.8)}), listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value(0.4), Value(0.55)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t90222 = T4_42482; ({ const Value t90223[] = {listed({Value(222.0), Value(214.0), Value(190.0)})}; invoke(t90222, NM(134), SITE(58985), t90223, uint32_t(1)); }); })}; invoke(t90220, NM(203), SITE(58986), t90221, uint32_t(2)); }); });
(void)({ const Value t90224 = P14_42489; ({ const Value t90225[] = {listed({listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value((-0.3)), Value(1.2)})}), ({ const Value t90226 = T4_42482; ({ const Value t90227[] = {stripe_42490}; invoke(t90226, NM(134), SITE(58987), t90227, uint32_t(1)); }); })}; invoke(t90224, NM(203), SITE(58988), t90225, uint32_t(2)); }); });
}
} }
return undefined;
}
// draw 10202
Value w6297(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42605 = c[0]; Value r_42606 = c[1]; Value s2_42607 = c[2]; 
Value q2_42608 = (less(({ const Value t90600[] = {Value(1.0)}; call(r_42606, undefined, t90600, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_352 : G.SAND_349);
(void)({ const Value t90601 = P14_42605; ({ const Value t90602[] = {Value(1.0), Value((-2.0)), Value(21.0), Value(11.0), q2_42608}; invoke(t90601, NM(204), SITE(59150), t90602, uint32_t(5)); }); });
(void)({ const Value t90603 = P14_42605; ({ const Value t90604[] = {listed({listed({Value(0.4), Value(8.7)}), listed({Value(1.6), Value(18.6)}), listed({Value(20.4), Value(18.6)}), listed({Value(22.6), Value(8.7)})}), ({ const Value t90605 = P14_42605; ({ const Value t90606[] = {G.TILE2_356}; invoke(t90605, NM(209), SITE(59151), t90606, uint32_t(1)); }); })}; invoke(t90603, NM(203), SITE(59152), t90604, uint32_t(2)); }); });
(void)({ const Value t90607[] = {P14_42605, ({ const Value t90608 = global(NM(126), SITE(59153)); ({ const Value t90609[] = {made(SHAPE(9), {Value(4.0)}), Value(function(w6298, "", 2, {}, 2))}; invoke(t90608, NM(127), SITE(59154), t90609, uint32_t(2)); }); }), G.DARK_365}; call(G.gothic_364, undefined, t90607, uint32_t(3)); });
(void)({ const Value t90610[] = {P14_42605, Value(3.7), Value(2.4), Value(4.0), Value(4.8), Value(1.6), Value(4.0), s2_42607, Value(0.3)}; call(G.win_359, undefined, t90610, uint32_t(9)); });
(void)({ const Value t90611 = P14_42605; ({ const Value t90612[] = {listed({listed({Value(21.2), Value(7.6)}), listed({Value(21.2), Value((-2.0))}), listed({Value(25.0), Value((-2.0))}), listed({Value(25.0), Value(4.6)}), listed({Value(23.0), Value(6.6)})}), q2_42608}; invoke(t90611, NM(203), SITE(59155), t90612, uint32_t(2)); }); });
(void)({ const Value t90613 = P14_42605; ({ const Value t90614[] = {listed({listed({Value(20.8), Value(7.4)}), listed({Value(22.8), Value(7.2)}), listed({Value(25.4), Value(4.6)}), listed({Value(25.4), Value(4.2)}), listed({Value(21.0), Value(7.0)})}), ({ const Value t90615 = P14_42605; ({ const Value t90616[] = {G.TILE2_356}; invoke(t90615, NM(209), SITE(59156), t90616, uint32_t(1)); }); })}; invoke(t90613, NM(203), SITE(59157), t90614, uint32_t(2)); }); });
(void)({ const Value t90617 = P14_42605; ({ const Value t90618[] = {Value(22.4), Value((-2.0)), Value(1.5), Value(2.6), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t90617, NM(204), SITE(59158), t90618, uint32_t(5)); }); });
(void)({ const Value t90619 = P14_42605; ({ const Value t90620[] = {Value(3.4), Value(17.0), Value(2.8), Value(5.0), listed({Value(96.0), Value(100.0), Value(106.0)})}; invoke(t90619, NM(204), SITE(59159), t90620, uint32_t(5)); }); });
(void)({ const Value t90621[] = {P14_42605, Value(3.4), Value(21.8), Value(2.8), Value(7.6), G.SLATE2_355, Value(0.3)}; call(G.tri_358, undefined, t90621, uint32_t(7)); });
(void)({ const Value t90622[] = {P14_42605, Value(4.8), Value(29.2), Value(1.8)}; call(G.cross_360, undefined, t90622, uint32_t(4)); });
return undefined;
}
// css_ 11732
Value w6425(const Call& c) { Globals& G = *now_; (void)c;     Value K_43391 = c[0]; Value a2_43392 = c[1]; 
return ({ const Value t92557 = K_43391; ({ const Value t92558[] = {({ const Value t92559[] = {K_43391, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((num(a2_43392) * num(({ const Value t92560 = get(K_43391, NM(190), SITE(60487)); ({ const Value t92561[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t92560, NM(171), SITE(60488), t92561, uint32_t(4)); }); }))))}; call(G.lamp_416, undefined, t92559, uint32_t(3)); })}; invoke(t92557, NM(188), SITE(60489), t92558, uint32_t(1)); }); });
}
// bavfarm 13275
Value w6507(const Call& c) { (void)c;     Value K_44082 = c[0]; Value i_44083 = c[1]; Value T4_44084 = c[2]; 
Value P14_44085 = f89(K_44082, T4_44084, made(SHAPE(1144), {Value(1.0), Value((less(({ const Value t94836 = T4_44084; ({ const Value t94837[] = {Value(1.0)}; invoke(t94836, NM(97), SITE(62124), t94837, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood4_44086 = ({ Value t94840 = listed({listed({Value(110.0), Value(78.0), Value(54.0)}), listed({Value(92.0), Value(68.0), Value(50.0)})}); element(t94840, double(i32((num(({ const Value t94838 = T4_44084; ({ const Value t94839[] = {Value(2.0)}; invoke(t94838, NM(97), SITE(62125), t94839, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); Value white2_44087 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t94841 = P14_44085; ({ const Value t94842[] = {Value(8.0), Value((-0.3)), Value(32.0), Value(6.2), Value(5.0), white2_44087, listed({Value(128.0), Value(82.0), Value(64.0)}), Value(0.0), Value(1.2)}; invoke(t94841, NM(123), SITE(62126), t94842, uint32_t(9)); }); });
(void)({ const Value t94843 = P14_44085; ({ const Value t94844[] = {Value(20.0), Value(2.8), Value(20.0), Value(3.4), wood4_44086}; invoke(t94843, NM(204), SITE(62127), t94844, uint32_t(5)); }); });
(void)({ const Value t94845 = P14_44085; ({ const Value t94846[] = {Value(26.0), Value((-0.2)), Value(4.4), Value(3.6), listed({Value(84.0), Value(62.0), Value(46.0)})}; invoke(t94845, NM(204), SITE(62128), t94846, uint32_t(5)); }); });
(void)({ const Value t94847 = P14_44085; ({ const Value t94848[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value((-0.3))})}), white2_44087}; invoke(t94847, NM(203), SITE(62129), t94848, uint32_t(2)); }); });
(void)({ const Value t94849 = P14_44085; ({ const Value t94850[] = {listed({listed({Value(0.0), Value(5.6)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(5.6)})}), wood4_44086}; invoke(t94849, NM(203), SITE(62130), t94850, uint32_t(2)); }); });
(void)({ const Value t94851 = P14_44085; ({ const Value t94852[] = {Value(1.4), Value(1.0), Value(5.0), Value(2.0), Value(2.7), Value(2.7), Value(1.1), Value(1.3), get(i_44083, NM(72), SITE(62131)), made(SHAPE(25), {listed({Value(84.0), Value(116.0), Value(92.0)})})}; invoke(t94851, NM(214), SITE(62132), t94852, uint32_t(10)); }); });
(void)({ const Value t94853 = P14_44085; ({ const Value t94854[] = {Value((-0.7)), Value(3.1), Value(16.4), Value(0.9), wood4_44086}; invoke(t94853, NM(204), SITE(62133), t94854, uint32_t(5)); }); });
if ((less(get(get(K_44082, NM(190), SITE(62134)), NM(223), SITE(62135)), Value(0.1), 1) && less(get(K_44082, NM(300), SITE(62136)), Value(0.3), 0))) {
(void)({ const Value t94855 = P14_44085; ({ const Value t94856[] = {Value((-0.6)), Value(4.0), Value(16.2), Value(0.34), ({ Value t94859 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(208.0), Value(86.0), Value(116.0)})}); element(t94859, double(i32((num(({ const Value t94857 = T4_44084; ({ const Value t94858[] = {Value(4.0)}; invoke(t94857, NM(97), SITE(62137), t94858, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }), Value(false)}; invoke(t94855, NM(204), SITE(62138), t94856, uint32_t(6)); }); });
}
(void)({ const Value t94860 = P14_44085; ({ const Value t94861[] = {listed({listed({Value((-1.6)), Value(5.7)}), listed({Value(7.5), Value(9.9)}), listed({Value(16.6), Value(5.7)}), listed({Value(16.6), Value(6.2)}), listed({Value(7.5), Value(10.6)}), listed({Value((-1.6)), Value(6.2)})}), ({ const Value t94862 = P14_44085; ({ const Value t94863[] = {listed({Value(128.0), Value(82.0), Value(64.0)})}; invoke(t94862, NM(209), SITE(62139), t94863, uint32_t(1)); }); })}; invoke(t94860, NM(203), SITE(62140), t94861, uint32_t(2)); }); });
(void)({ const Value t94864 = P14_44085; ({ const Value t94865[] = {Value(6.9), Value(10.3), Value(1.2), Value(1.4), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t94864, NM(204), SITE(62141), t94865, uint32_t(5)); }); });
(void)({ const Value t94866 = P14_44085; ({ const Value t94867[] = {listed({listed({Value(6.6), Value(11.6)}), listed({Value(7.5), Value(12.6)}), listed({Value(8.4), Value(11.6)})}), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t94866, NM(203), SITE(62142), t94867, uint32_t(2)); }); });
(void)({ const Value t94868 = P14_44085; ({ const Value t94869[] = {Value((-7.0)), Value(0.0), Value(12.0), TX(70), Value(Jmod(num(get(i_44083, NM(72), SITE(62143))), 6.0))}; invoke(t94868, NM(221), SITE(62144), t94869, uint32_t(5)); }); });
if (less(({ const Value t94870 = T4_44084; ({ const Value t94871[] = {Value(5.0)}; invoke(t94870, NM(97), SITE(62145), t94871, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_44088 = 0.0;
for (; (e_44088 < 5.0); (e_44088 = (e_44088 + 1.0))) {
(void)({ const Value t94873 = P14_44085; ({ const Value t94874[] = {Value((43.0 + (e_44088 * 1.6))), Value(0.0), Value(1.4), Value(1.4), listed({Value(206.0), Value(212.0), Value(206.0)})}; invoke(t94873, NM(204), SITE(62146), t94874, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 13894
Value w6546(const Call& c) { Globals& G = *now_; (void)c;     Value K_44435 = c[0]; Value i_44436 = c[1]; Value T4_44437 = c[2]; 
Value g_44438 = ({ const Value t95982 = K_44435; ({ const Value t95983[] = {Value(0.5), get(T4_44437, NM(191), SITE(62803))}; invoke(t95982, NM(349), SITE(62804), t95983, uint32_t(2)); }); }); double m3_44439 = (num(get(T4_44437, NM(191), SITE(62805))) * num(g_44438)); double n3_44440 = (9.0 + double(i32((num(({ const Value t95984 = T4_44437; ({ const Value t95985[] = {Value(1.0)}; invoke(t95984, NM(97), SITE(62806), t95985, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value type_44441 = ({ const Value t95986[] = {K_44435, i_44436}; call(G.regionAt_440, undefined, t95986, uint32_t(2)); }); Value l_44442 = Value(array());
{ double e_44446 = 0.0;
for (; (e_44446 < n3_44440); (e_44446 = (e_44446 + 1.0))) {
{
double back4_44447 = double(i32(e_44446) & i32(1.0)); double a2_44448 = ({ double t95990 = ((e_44446 - (n3_44440 / 2.0)) * 10.5); (t95990 + (4.0 * (num(({ const Value t95988 = T4_44437; ({ const Value t95989[] = {Value(2.0), Value(e_44446)}; invoke(t95988, NM(97), SITE(62807), t95989, uint32_t(2)); }); })) - 0.5))); });
if (((!truthy(back4_44447) && (a2_44448 > (-14.0))) && (a2_44448 < 24.0))) {
continue;
}
(void)({ const Value t95991 = l_44442; ({ const Value t95992[] = {listed({Value(a2_44448), Value((truthy(back4_44447) ? 3.4 : 0.0)), Value(e_44446)})}; invoke(t95991, NM(5), SITE(62808), t95992, uint32_t(1)); }); });
}
} }
(void)({ const Value t95993 = l_44442; ({ const Value t95994[] = {Value(function(w6547, "", 2, {}, 2))}; invoke(t95993, NM(21), SITE(62809), t95994, uint32_t(1)); }); });
Value P14_44443 = f89(K_44435, T4_44437, made(SHAPE(1143), {g_44438})); Value P1_44444 = f89(K_44435, T4_44437, made(SHAPE(1140), {g_44438, Value(1.6)})); Value house7_44445 = Value(function(w6548, "house7", 1, {K_44435, T4_44437, Value(m3_44439), i_44436}, 2));
(void)({ const Value t95995 = P14_44443; ({ const Value t95996[] = {listed({listed({Value((((-n3_44440) * 5.6) - 14.0)), Value((-2.0))}), listed({Value(((-n3_44440) * 5.6)), Value(3.6)}), listed({Value((n3_44440 * 5.6)), Value(3.6)}), listed({Value(((n3_44440 * 5.6) + 16.0)), Value((-2.0))})}), get(T4_44437, NM(1106), SITE(62810)), Value(false)}; invoke(t95995, NM(203), SITE(62811), t95996, uint32_t(3)); }); });
(void)({ const Value t95997 = P14_44443; ({ const Value t95998[] = {Value((((-n3_44440) * 5.4) - 4.0)), Value(1.0), Value(12.0), TX(70), Value(Jmod(num(get(i_44436, NM(72), SITE(62812))), 5.0))}; invoke(t95997, NM(221), SITE(62813), t95998, uint32_t(5)); }); });
for (Walk t95999(l_44442); t95999.next();) { Value q2_44454 = t95999.now();
if (truthy(element(q2_44454, 1.0))) {
(void)({ const Value t96000[] = {q2_44454}; call(house7_44445, undefined, t96000, uint32_t(1)); });
}
}
{ double e_44455 = 0.0;
for (; (e_44455 < 3.0); (e_44455 = (e_44455 + 1.0))) {
(void)({ const Value t96002 = P14_44443; ({ const Value t96003[] = {Value(({ double t96006 = (((-n3_44440) * 4.0) + ((e_44455 * n3_44440) * 3.7)); (t96006 + (6.0 * num(({ const Value t96004 = T4_44437; ({ const Value t96005[] = {Value(7.0), Value(e_44455)}; invoke(t96004, NM(97), SITE(62814), t96005, uint32_t(2)); }); })))); })), Value(2.0), Value((9.0 + (4.0 * num(({ const Value t96007 = T4_44437; ({ const Value t96008[] = {Value(8.0), Value(e_44455)}; invoke(t96007, NM(97), SITE(62815), t96008, uint32_t(2)); }); }))))), TX(70), Value(({ double t96009 = e_44455; (t96009 + Jmod(num(get(i_44436, NM(72), SITE(62816))), 4.0)); }))}; invoke(t96002, NM(221), SITE(62817), t96003, uint32_t(5)); }); });
} }
(void)({ const Value t96010 = P1_44444; ({ const Value t96011[] = {Value((-6.0)), Value(function(w6549, "", 0, {P1_44444, i_44436, type_44441}, 2))}; invoke(t96010, NM(200), SITE(62818), t96011, uint32_t(2)); }); });
for (Walk t96012(l_44442); t96012.next();) { Value q2_44456 = t96012.now();
if (!truthy(element(q2_44456, 1.0))) {
(void)({ const Value t96013[] = {q2_44456}; call(house7_44445, undefined, t96013, uint32_t(1)); });
}
}
(void)({ const Value t96014 = P14_44443; ({ const Value t96015[] = {Value(((n3_44440 * 5.4) + 3.0)), Value(0.0), Value(10.0), TX(70), Value(3.0)}; invoke(t96014, NM(221), SITE(62819), t96015, uint32_t(5)); }); });
return undefined;
}
// lookOf 14551
Value w6619(const Call& c) { Globals& G = *now_; (void)c;     Value w_44896 = c[0]; Value X_44897 = c[1]; Value i_44898 = c[2]; 
Value c2_44899 = ({ const Value t97050 = w_44896; ({ const Value t97051[] = {X_44897}; invoke(t97050, NM(64), SITE(63417), t97051, uint32_t(1)); }); }); Value own8_44900 = ({ Value t97052 = G.LOOK_464; element(t97052, get(c2_44899, NM(67), SITE(63418))); });
if (truthy(own8_44900)) {
return own8_44900;
}
Value q2_44901 = get(({ const Value t97056 = ({ const Value t97053 = w_44896; ({ const Value t97054[] = {(less(X_44897, Value((num(({ Value t97055 = get(c2_44899, NM(324), SITE(63421)); add(t97055, get(c2_44899, NM(82), SITE(63422))); })) / 2.0)), 0) ? Value((num(get(c2_44899, NM(324), SITE(63419))) - 1.0)) : add(get(c2_44899, NM(82), SITE(63420)), Value(1.0)))}; invoke(t97053, NM(64), SITE(63423), t97054, uint32_t(1)); }); }); truthy(t97056) ? t97056 : Value(object()); }), NM(67), SITE(63424));
return (less(({ const Value t97058[] = {get(w_44896, NM(72), SITE(63425)), Value(1730.0), i_44898}; call(G.hash_29, undefined, t97058, uint32_t(3)); }), Value(0.3), 0) ? TX(157) : ({ const Value t97057 = element(G.LOOK_464, q2_44901); truthy(t97057) ? t97057 : TX(157); }));
}
// species 15207
Value w6658(const Call& c) { (void)c;     Value r_44997 = c[0]; 
return (less(r_44997, Value(0.8), 0) ? listed({TX(70), Value(11.0), Value(20.0)}) : listed({TX(77), Value(1.0), Value(3.0)}));
}
// function 15702
Value w6700(const Call& c) { (void)c;     Value e_45239 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_45239) * 0.4))), Value((8.7 + (0.1 * double(i32(num(e_45239)) & i32(1.0)))))}), listed({Value(((-0.6) + (num(e_45239) * 0.45))), Value(9.5)})});
}
// free 21133
Value w7030(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46958 = c[0]; 
Value r_46959 = ({ const Value t102672 = self; ({ const Value t102673[] = {o_46958, Value(1.0), G.F2_651}; invoke(t102672, NM(351), SITE(68759), t102673, uint32_t(3)); }); });
return Value((less(get(r_46959, NM(330), SITE(68760)), Value(4.0), 1) && ({ Value t102675 = get(r_46959, NM(508), SITE(68761)); less(t102675, Value((6.0 + (Jmax(0.0, ({ Value t102674 = get(r_46959, NM(2594), SITE(68762)); (num(t102674) - num(get(o_46958, NM(141), SITE(68763)))); })) * 3.0))), 1); })));
}
// build 22869
Value w7196(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47330 = c[0]; 
if (truthy(get(q2_47330, NM(1220), SITE(69181)))) {
return q2_47330;
}
(void)({ const Value t103383 = ({ const Value t103381[] = {({ const Value t103382[] = {get(q2_47330, NM(31), SITE(69182)), Value(0.55)}; call(G.smooth_703, undefined, t103382, uint32_t(2)); })}; call(G.P4_704, undefined, t103381, uint32_t(1)); }); set(q2_47330, NM(766), t103383, SITE(69183)); t103383; });
if (truthy(get(q2_47330, NM(744), SITE(69184)))) {
{
Value l_47331 = Value(array()); Value n3_47332 = lengthOf(get(q2_47330, NM(31), SITE(69185)), SITE(69186));
{ double i_47334 = 0.0;
for (; less(Value(i_47334), n3_47332, 0); (i_47334 = (i_47334 + 1.0))) {
{
Value a2_47335 = ({ Value t103385 = get(q2_47330, NM(31), SITE(69187)); element(t103385, i_47334); }); Value b_47336 = ({ Value t103386 = get(q2_47330, NM(31), SITE(69188)); element(t103386, Jmod((i_47334 + 1.0), num(n3_47332))); }); Value d_47337 = ({ const Value t103387[] = {Value(({ Value t103388 = element(b_47336, 0.0); (num(t103388) - num(element(a2_47335, 0.0))); })), Value(({ Value t103389 = element(b_47336, 1.0); (num(t103389) - num(element(a2_47335, 1.0))); }))}; call(G.hypot3_695, undefined, t103387, uint32_t(2)); }); Value k_47338 = ({ const Value t103390[] = {Value(1.0), Value(Jround((num(d_47337) / (0.115 / (less(get(q2_47330, NM(744), SITE(69189)), Value(0.8), 1) ? 1.0 : 1.2)))))}; call(G.max3_691, undefined, t103390, uint32_t(2)); });
{ double e_47339 = 0.0;
for (; less(Value(e_47339), k_47338, 0); (e_47339 = (e_47339 + 1.0))) {
(void)({ const Value t103392 = l_47331; ({ const Value t103393[] = {listed({({ const Value t103394[] = {element(a2_47335, 0.0), element(b_47336, 0.0), Value((e_47339 / num(k_47338)))}; call(G.mix_26, undefined, t103394, uint32_t(3)); }), ({ const Value t103395[] = {element(a2_47335, 1.0), element(b_47336, 1.0), Value((e_47339 / num(k_47338)))}; call(G.mix_26, undefined, t103395, uint32_t(3)); })})}; invoke(t103392, NM(5), SITE(69190), t103393, uint32_t(1)); }); });
} }
}
} }
Value s2_47333 = glue({TX(2295), ({ const Value t103396 = element(element(l_47331, 0.0), 0.0); ({ const Value t103397[] = {Value(3.0)}; invoke(t103396, NM(145), SITE(69191), t103397, uint32_t(1)); }); }), TX(183), ({ const Value t103398 = element(element(l_47331, 0.0), 1.0); ({ const Value t103399[] = {Value(3.0)}; invoke(t103398, NM(145), SITE(69192), t103399, uint32_t(1)); }); })});
{ double i_47340 = 0.0;
for (; ({ double t103401 = i_47340; less(Value(t103401), lengthOf(l_47331, SITE(69193)), 0); }); (i_47340 = (i_47340 + 1.0))) {
{
Value a2_47341 = element(l_47331, i_47340); Value b_47342 = element(l_47331, ({ double t103402 = (i_47340 + 1.0); Jmod(t103402, num(lengthOf(l_47331, SITE(69194)))); })); double r_47343 = (num(({ const Value t103403[] = {Value(({ Value t103404 = element(b_47342, 0.0); (num(t103404) - num(element(a2_47341, 0.0))); })), Value(({ Value t103405 = element(b_47342, 1.0); (num(t103405) - num(element(a2_47341, 1.0))); }))}; call(G.hypot3_695, undefined, t103403, uint32_t(2)); })) * 0.62);
(void)(s2_47333 = ({ Value t103414 = s2_47333; add(t103414, glue({TX(6188), ({ const Value t103406 = Value(r_47343); ({ const Value t103407[] = {Value(3.0)}; invoke(t103406, NM(145), SITE(69195), t103407, uint32_t(1)); }); }), TX(183), ({ const Value t103408 = Value(r_47343); ({ const Value t103409[] = {Value(3.0)}; invoke(t103408, NM(145), SITE(69196), t103409, uint32_t(1)); }); }), TX(6189), ({ const Value t103410 = element(b_47342, 0.0); ({ const Value t103411[] = {Value(3.0)}; invoke(t103410, NM(145), SITE(69197), t103411, uint32_t(1)); }); }), TX(183), ({ const Value t103412 = element(b_47342, 1.0); ({ const Value t103413[] = {Value(3.0)}; invoke(t103412, NM(145), SITE(69198), t103413, uint32_t(1)); }); })})); }));
}
} }
(void)({ const Value t103416 = ({ const Value t103415[] = {add(s2_47333, TX(3404))}; call(G.P4_704, undefined, t103415, uint32_t(1)); }); set(q2_47330, NM(766), t103416, SITE(69199)); t103416; });
}
}
(void)({ const Value t103419 = ({ const Value t103417[] = {({ const Value t103418[] = {get(q2_47330, NM(156), SITE(69200)), Value(0.55)}; call(G.smooth_703, undefined, t103418, uint32_t(2)); })}; call(G.P4_704, undefined, t103417, uint32_t(1)); }); set(q2_47330, NM(176), t103419, SITE(69201)); t103419; });
return ({ ({ const bool t103420 = true; set(q2_47330, NM(1220), Value(t103420), SITE(69202)); t103420; }); (q2_47330); });
}
// function 27132
Value w7375(const Call& c) { (void)c;   const Value g_48003 = c.fn->held_()[0]; const Value lane3_47990 = c.fn->held_()[1];  Value q2_48004 = c[0]; 
return Value(((((!equal(q2_48004, g_48003) && equal(get(q2_48004, NM(493), SITE(70506)), lane3_47990)) && less(get(q2_48004, NM(93), SITE(70507)), Value(0.0), 3)) && ({ Value t105159 = get(q2_48004, NM(81), SITE(70508)); less(t105159, get(g_48003, NM(81), SITE(70509)), 1); })) && ({ Value t105160 = get(q2_48004, NM(81), SITE(70510)); less(t105160, get(g_48003, NM(882), SITE(70511)), 0); })));
}
// function 27910
static Sleeper g7439(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_48248 = c.fn->held_()[0]; const Value kind3_48247 = c.fn->held_()[1]; Value S37_48249 = c[0]; 
Value m3_48250 = ({ const Value t106108 = S37_48249; ({ const Value t106109[] = {({ const Value t106110 = get(o_48248, NM(877), SITE(71423)); truthy(t106110) ? t106110 : TX(665); }), ({ const Value t106111 = S37_48249; ({ const Value t106112[] = {TX(35), TX(32)}; invoke(t106111, NM(887), SITE(71424), t106112, uint32_t(2)); }); })}; invoke(t106108, NM(888), SITE(71425), t106109, uint32_t(2)); }); }); Value d_48251 = ({ const Value t106113 = S37_48249; ({ const Value t106114[] = {kind3_48247, m3_48250, ({ Obj* t106115 = object(1); copyInto(t106115, ({ const Value t106118 = get(o_48248, NM(199), SITE(71426)); !truthy(t106118) ? t106118 : made(SHAPE(474), {({ const Value t106116 = S37_48249; ({ const Value t106117[] = {get(o_48248, NM(199), SITE(71427))}; invoke(t106116, NM(887), SITE(71428), t106117, uint32_t(1)); }); })}); })); Value{t106115}; })}; invoke(t106113, NM(889), SITE(71429), t106114, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t106119 = m3_48250; ({ const Value t106120[] = {get(S37_48249, NM(0), SITE(71430)), get(S37_48249, NM(74), SITE(71431)), made(SHAPE(169), {({ const Value t106121 = get(o_48248, NM(141), SITE(71432)); truthy(t106121) ? t106121 : Value(1.0); })})}; invoke(t106119, NM(886), SITE(71433), t106120, uint32_t(3)); }); })});
(void)({ const Value t106122 = TX(47); set(m3_48250, NM(84), t106122, SITE(71434)); t106122; });
(void)(co_await Each{({ const Value t106123[] = {S37_48249, d_48251, Value(2.0)}; call(G.sniff_5342, undefined, t106123, uint32_t(3)); })});
if (truthy(get(o_48248, NM(870), SITE(71435)))) {
(void)({ const Value t106124 = S37_48249; ({ const Value t106125[] = {({ const Value t106126 = S37_48249; ({ const Value t106127[] = {get(o_48248, NM(870), SITE(71436))}; invoke(t106126, NM(887), SITE(71437), t106127, uint32_t(1)); }); }), Value((-20.0)), d_48251}; invoke(t106124, NM(870), SITE(71438), t106125, uint32_t(3)); }); });
}
if (truthy(get(o_48248, NM(727), SITE(71439)))) {
{
(void)({ const bool t106128 = true; set(d_48251, NM(891), Value(t106128), SITE(71440)); t106128; });
(void)({ const double t106129 = 1.0; set(d_48251, NM(727), Value(t106129), SITE(71441)); t106129; });
(void)(co_await Each{({ const Value t106130 = S37_48249; ({ const Value t106131[] = {({ const Value t106132 = S37_48249; ({ const Value t106133[] = {Value(5.0), Value(10.0)}; invoke(t106132, NM(86), SITE(71442), t106133, uint32_t(2)); }); })}; invoke(t106130, NM(822), SITE(71443), t106131, uint32_t(1)); }); })});
(void)({ const double t106134 = 0.0; set(d_48251, NM(727), Value(t106134), SITE(71444)); t106134; });
}
}
if (truthy(({ const Value t106135 = S37_48249; ({ const Value t106136[] = {Value(0.6)}; invoke(t106135, NM(571), SITE(71445), t106136, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t106137[] = {S37_48249, d_48251}; call(G.pee_5343, undefined, t106137, uint32_t(2)); })});
}
if (truthy(({ const Value t106138 = S37_48249; ({ const Value t106139[] = {Value(0.35)}; invoke(t106138, NM(571), SITE(71446), t106139, uint32_t(1)); }); }))) {
{
Value p_48252 = (co_await Each{({ const Value t106140[] = {S37_48249, d_48251, Value(0.6)}; call(G.poo_5344, undefined, t106140, uint32_t(3)); })});
(void)({ const Value t106141 = TX(48); set(m3_48250, NM(84), t106141, SITE(71447)); t106141; });
(void)(co_await Each{({ const Value t106142[] = {S37_48249, m3_48250, p_48252}; call(G.pickup_5345, undefined, t106142, uint32_t(3)); })});
}
}
(void)({ const bool t106143 = false; set(d_48251, NM(891), Value(t106143), SITE(71448)); t106143; });
(void)({ const Value t106144 = TX(48); set(m3_48250, NM(84), t106144, SITE(71449)); t106144; });
if (truthy(({ const Value t106145 = S37_48249; ({ const Value t106146[] = {Value(0.5)}; invoke(t106145, NM(571), SITE(71450), t106146, uint32_t(1)); }); }))) {
{
Value k_48253 = ({ const Value t106147 = S37_48249; ({ const Value t106148[] = {({ const Value t106149 = S37_48249; ({ const Value t106150[] = {TX(925), TX(702), TX(699)}; invoke(t106149, NM(887), SITE(71451), t106150, uint32_t(3)); }); })}; invoke(t106147, NM(888), SITE(71452), t106148, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t106151 = k_48253; ({ const Value t106152[] = {add(get(S37_48249, NM(0), SITE(71453)), Value(1.3)), get(S37_48249, NM(74), SITE(71454))}; invoke(t106151, NM(886), SITE(71455), t106152, uint32_t(2)); }); })});
(void)({ const double t106153 = (-1.0); set(k_48253, NM(85), Value(t106153), SITE(71456)); t106153; });
(void)(co_await Each{({ const Value t106154 = S37_48249; ({ const Value t106155[] = {({ const Value t106156 = k_48253; ({ const Value t106157[] = {TX(452), Value(2.0)}; invoke(t106156, NM(890), SITE(71457), t106157, uint32_t(2)); }); }), ({ const Value t106158 = m3_48250; ({ const Value t106159[] = {TX(743), Value(2.0)}; invoke(t106158, NM(890), SITE(71458), t106159, uint32_t(2)); }); })}; invoke(t106154, NM(232), SITE(71459), t106155, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106160 = k_48253; ({ const Value t106161[] = {TX(770), Value(5.0)}; invoke(t106160, NM(890), SITE(71460), t106161, uint32_t(2)); }); })});
if (truthy(({ const Value t106162 = S37_48249; ({ const Value t106163[] = {Value(0.4)}; invoke(t106162, NM(571), SITE(71461), t106163, uint32_t(1)); }); }))) {
(void)({ const Value t106164 = S37_48249; ({ const Value t106165[] = {TX(939), Value((-20.0)), k_48253}; invoke(t106164, NM(870), SITE(71462), t106165, uint32_t(3)); }); });
}
(void)({ const Value t106166 = S37_48249; ({ const Value t106167[] = {({ const Value t106168 = k_48253; invoke(t106168, NM(892), SITE(71463), nullptr, uint32_t(0)); })}; invoke(t106166, NM(283), SITE(71464), t106167, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t106169 = m3_48250; ({ const Value t106170[] = {Value((equal(get(m3_48250, NM(127), SITE(71465)), TX(35)) ? 1.0 : (-1.0))), made(SHAPE(169), {({ const Value t106171 = get(o_48248, NM(141), SITE(71466)); truthy(t106171) ? t106171 : Value(1.0); })})}; invoke(t106169, NM(892), SITE(71467), t106170, uint32_t(2)); }); })});
co_return undefined;
}
Value w7439(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7439(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// group 27977
Value w7450(const Call& c) { (void)c;     Value S37_48278 = c[0]; Value who4_48279 = c[1]; Value n3_48280 = c[2]; Value t106278 = c[3]; if (t106278.undef()) t106278 = TX(35); Value from3_48281 = t106278; Value t106279 = c[4]; if (t106279.undef()) t106279 = Value(0.9); Value gap3_48282 = t106279; 
return ({ const Value t106280 = global(NM(126), SITE(71534)); ({ const Value t106281[] = {made(SHAPE(9), {n3_48280}), Value(function(w7451, "", 2, {S37_48278, who4_48279, from3_48281, gap3_48282}, 2))}; invoke(t106280, NM(127), SITE(71535), t106281, uint32_t(2)); }); });
}
// function 32515
static Sleeper g7527(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48500 = c[0]; 
Value n3_48501 = ({ const Value t107738 = S37_48500; ({ const Value t107739[] = {Value(2.0), Value(3.0)}; invoke(t107738, NM(887), SITE(72586), t107739, uint32_t(2)); }); }); Value l_48502 = Value(array());
{ double i_48503 = 0.0;
for (; less(Value(i_48503), n3_48501, 0); (i_48503 = (i_48503 + 1.0))) {
{
Value a2_48504 = ({ const Value t107741 = S37_48500; ({ const Value t107742[] = {({ const Value t107743 = S37_48500; ({ const Value t107744[] = {TX(699), TX(867), TX(653)}; invoke(t107743, NM(887), SITE(72587), t107744, uint32_t(3)); }); }), TX(35)}; invoke(t107741, NM(888), SITE(72588), t107742, uint32_t(2)); }); });
(void)({ const Value t107745 = a2_48504; const Value t107747 = get(t107745, NM(0), SITE(72589)); const double t107748 = (num(t107747) - (i_48503 * 0.8)); set(t107745, NM(0), Value(t107748), SITE(72590)); t107748; });
(void)({ const Value t107749 = l_48502; ({ const Value t107750[] = {a2_48504}; invoke(t107749, NM(5), SITE(72591), t107750, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t107751 = S37_48500; ({ Arr* t107752 = array(1); spread(t107752, ({ const Value t107753 = l_48502; ({ const Value t107754[] = {Value(function(w7528, "", 2, {S37_48500}, 2))}; invoke(t107753, NM(41), SITE(72592), t107754, uint32_t(1)); }); })); const Value t107752r = invoke(t107751, NM(232), SITE(72593), t107752->a, uint32_t(t107752->n)); keep(t107752); t107752r; }); })});
(void)({ const Value t107755 = l_48502; ({ const Value t107756[] = {Value(function(w7529, "", 1, {}, 2))}; invoke(t107755, NM(12), SITE(72594), t107756, uint32_t(1)); }); });
{ double i_48508 = 0.0;
for (; (i_48508 < 3.0); (i_48508 = (i_48508 + 1.0))) {
{
(void)(co_await Each{({ const Value t107758 = S37_48500; ({ Arr* t107759 = array(2); t107759->push(({ const Value t107760 = element(l_48502, 0.0); ({ const Value t107761[] = {TX(972), Value(2.6), made(SHAPE(92), {TX(46)})}; invoke(t107760, NM(890), SITE(72595), t107761, uint32_t(3)); }); })); spread(t107759, ({ const Value t107764 = ({ const Value t107762 = l_48502; ({ const Value t107763[] = {Value(1.0)}; invoke(t107762, NM(187), SITE(72596), t107763, uint32_t(1)); }); }); ({ const Value t107765[] = {Value(function(w7530, "", 1, {S37_48500}, 2))}; invoke(t107764, NM(41), SITE(72597), t107765, uint32_t(1)); }); })); const Value t107759r = invoke(t107758, NM(232), SITE(72598), t107759->a, uint32_t(t107759->n)); keep(t107759); t107759r; }); })});
if (truthy(({ const Value t107766 = S37_48500; ({ const Value t107767[] = {Value(0.5)}; invoke(t107766, NM(571), SITE(72599), t107767, uint32_t(1)); }); }))) {
(void)({ const Value t107768 = S37_48500; ({ const Value t107769[] = {TX(914), Value((-20.0)), element(l_48502, 0.0)}; invoke(t107768, NM(870), SITE(72600), t107769, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t107770 = element(l_48502, 0.0); ({ const Value t107771[] = {TX(46), Value(3.0), made(SHAPE(92), {TX(46)})}; invoke(t107770, NM(890), SITE(72601), t107771, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107772 = S37_48500; ({ Arr* t107773 = array(1); spread(t107773, ({ const Value t107774 = l_48502; ({ const Value t107775[] = {Value(function(w7531, "", 1, {}, 2))}; invoke(t107774, NM(41), SITE(72602), t107775, uint32_t(1)); }); })); const Value t107773r = invoke(t107772, NM(232), SITE(72603), t107773->a, uint32_t(t107773->n)); keep(t107773); t107773r; }); })});
co_return undefined;
}
Value w7527(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7527(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// own3 33450
Value w7576(const Call& c) { (void)c;     Value a2_48637 = c[0]; Value b_48638 = c[1]; 
return Value(({ Value t108562 = get(a2_48637, NM(616), SITE(73161)); equal(t108562, get(b_48638, NM(616), SITE(73162))); }));
}
// direct 34367
Value w7680(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_48969 = c[0]; 
Value N8_48970 = get(self, NM(469), SITE(74188)); Value R3_48971 = get(self, NM(1274), SITE(74189)); Value E2_48972 = get(self, NM(455), SITE(74190)); Value G14_48973 = get(self, NM(1370), SITE(74191)); double k_48975 = std::sqrt(num(E2_48972));
Value M6_48976 = get(self, NM(1909), SITE(74192));
if ((!truthy(M6_48976) || (({ const Value t109681 = M6_48976; const Value t109683 = get(t109681, NM(93), SITE(74193)); const double t109684 = (num(t109683) - num(dt_48969)); set(t109681, NM(93), Value(t109684), SITE(74194)); t109684; }) < 0.0))) {
(void)(M6_48976 = ({ const Value t109686 = (truthy(({ const Value t109685 = M6_48976; !truthy(t109685) ? t109685 : Value(!truthy(get(M6_48976, NM(726), SITE(74195)))); })) ? made(SHAPE(1335), {Value(true), Value((f7681(35.0, 100.0, R3_48971) / k_48975))}) : made(SHAPE(1336), {Value(false), Value((f7681(60.0, 150.0, R3_48971) * k_48975)), Value((less(E2_48972, Value(0.3), 0) ? 1.0 : ((less(E2_48972, Value(0.8), 1) && less(call(R3_48971, undefined, nullptr, uint32_t(0)), Value(0.22), 0)) ? 3.0 : 2.0)))})); set(self, NM(1909), t109686, SITE(74196)); t109686; }));
}
{ double i_48982 = 1.0;
for (; (i_48982 < 4.0); (i_48982 = (i_48982 + 1.0))) {
(void)({ const Value t109688 = N8_48970; const Value t109689 = Value(i_48982); const Value t109690 = element(t109688, t109689); const double t109691 = (num(t109690) - (num(dt_48969) * (0.4 + (0.6 * num(E2_48972))))); put(t109688, t109689, Value(t109691)); t109691; });
} }
Value on13_48977 = ({ const Value t109692 = self; invoke(t109692, NM(2131), SITE(74197), nullptr, uint32_t(0)); }); bool full_48978 = (less(on13_48977, get(self, NM(565), SITE(74198)), 3) || ({ Value t109694 = ({ const Value t109693 = self; invoke(t109693, NM(1747), SITE(74199), nullptr, uint32_t(0)); }); less(t109694, Value((2.0 + (5.0 * num(E2_48972)))), 1); }));
(void)({ const Value t109695 = self; const Value t109697 = get(t109695, NM(267), SITE(74200)); const double t109698 = (num(t109697) - (num(dt_48969) * (truthy(on13_48977) ? 1.0 : 1.7))); set(t109695, NM(267), Value(t109698), SITE(74201)); t109698; });
(void)({ const double t109699 = (3.1 / Jpow(num(E2_48972), 0.8)); set(G14_48973, NM(498), Value(t109699), SITE(74202)); t109699; });
(void)({ const double t109700 = (less(E2_48972, Value(0.7), 1) ? 3.0 : 2.0); set(G14_48973, NM(929), Value(t109700), SITE(74203)); t109700; });
(void)({ const bool t109701 = (full_48978 || less(get(self, NM(267), SITE(74204)), Value(0.0), 1)); set(G14_48973, NM(2242), Value(t109701), SITE(74205)); t109701; });
if (truthy(({ const Value t109702 = get(G14_48973, NM(2242), SITE(74206)); truthy(t109702) ? t109702 : get(G14_48973, NM(2524), SITE(74207)); }))) {
return undefined;
}
Value odd3_48979 = ({ const Value t109703 = get(self, NM(2645), SITE(74208)); ({ const Value t109704[] = {Value(function(w7682, "", 1, {}, 2))}; invoke(t109703, NM(8), SITE(74209), t109704, uint32_t(1)); }); });
{ double r_48984 = 3.0;
for (; (r_48984 >= 0.0); (r_48984 = (r_48984 - 1.0))) {
{
if (truthy(({ const Value t109708 = ({ const double t109706 = r_48984; !truthy(t109706) ? Value(t109706) : Value(less(element(N8_48970, r_48984), Value(0.0), 1)); }); truthy(t109708) ? t109708 : ({ const bool t109707 = (r_48984 > 1.0); !t109707 ? Value(t109707) : odd3_48979; }); }))) {
continue;
}
Value p_48985 = ({ const Value t109709 = self; ({ const Value t109710[] = {Value(r_48984)}; invoke(t109709, NM(887), SITE(74210), t109710, uint32_t(1)); }); });
if (!truthy(p_48985)) {
{
if (truthy(r_48984)) {
(void)({ const double t109711 = 6.0; put(N8_48970, Value(r_48984), Value(t109711)); t109711; });
}
continue;
}
}
if (truthy(r_48984)) {
(void)({ double t109714 = r_48984; ({ const Value t109713 = ({ Value t109712 = listed({Value(0.0), Value(f7681(110.0, 230.0, R3_48971)), Value(f7681(290.0, 560.0, R3_48971)), Value(f7681(760.0, 1300.0, R3_48971))}); element(t109712, r_48984); }); put(N8_48970, Value(t109714), t109713); t109713; }); });
}
(void)({ const double t109715 = ((truthy(get(M6_48976, NM(726), SITE(74211))) ? f7681(25.0, 65.0, R3_48971) : f7681(13.0, 40.0, R3_48971)) / k_48975); set(self, NM(267), Value(t109715), SITE(74212)); t109715; });
(void)({ const bool t109716 = true; set(G14_48973, NM(2242), Value(t109716), SITE(74213)); t109716; });
(void)({ const Value t109717 = self; ({ const Value t109718[] = {p_48985, get(p_48985, NM(794), SITE(74214))}; invoke(t109717, NM(857), SITE(74215), t109718, uint32_t(2)); }); });
return undefined;
}
} }
(void)({ const double t109719 = 5.0; set(self, NM(267), Value(t109719), SITE(74216)); t109719; });
return undefined;
}
// function 34670
Value w7749(const Call& c) { (void)c;   const Value c2_49190 = c.fn->held_()[0]; const Value X_49192 = c.fn->held_()[1]; const Value Y_49193 = c.fn->held_()[2]; const Value x_49186 = c.fn->held_()[3]; const Value m3_49188 = c.fn->held_()[4]; const Value d_49191 = c.fn->held_()[5]; const Value y_49187 = c.fn->held_()[6];  const Value t110221 = listOf(c[0]); Value u_49205 = element(t110221, 0.0); Value v_49206 = element(t110221, 1.0); Value i_49207 = c[1]; 
return ({ const Value t110222 = c2_49190; const Value t110223 = element(t110222, (truthy(i_49207) ? TX(87) : TX(88))); ({ const Value t110224[] = {f7745(u_49205, x_49186, m3_49188, d_49191), Value(f7746(v_49206, y_49187, m3_49188))}; call(t110223, t110222, t110224, uint32_t(2)); }); });
}
// step 35140
Value w7820(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_49748 = c[0]; 
double dt_49749 = (({ Value t110975 = get(self, NM(94), SITE(75045)); equal(t110975, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t110974 = get(st4_49748, NM(94), SITE(75043)); (num(t110974) - num(get(self, NM(94), SITE(75044)))); })); bool jump_49750 = (((({ Value t110976 = get(self, NM(94), SITE(75046)); equal(t110976, ({ 0.0; undefined; })); }) || (dt_49749 < 0.0)) || (dt_49749 > 2.0)) || ({ double t110979 = std::fabs(({ double t110978 = ({ Value t110977 = get(st4_49748, NM(81), SITE(75047)); (num(t110977) - num(get(self, NM(81), SITE(75048)))); }); (t110978 - (num(get(st4_49748, NM(141), SITE(75049))) * dt_49749)); })); (t110979 > (60.0 + std::fabs(num(get(st4_49748, NM(141), SITE(75050)))))); }));
(void)({ const Value t110980 = get(st4_49748, NM(94), SITE(75051)); set(self, NM(94), t110980, SITE(75052)); t110980; });
(void)({ const Value t110981 = get(st4_49748, NM(81), SITE(75053)); set(self, NM(81), t110981, SITE(75054)); t110981; });
if (jump_49750) {
{
(void)({ const double t110982 = 0.0; set(get(self, NM(156), SITE(75055)), NM(7), Value(t110982), SITE(75056)); t110982; });
(void)({ const double t110984 = Jmod(std::fabs(({ double t110983 = (Jround(num(get(st4_49748, NM(81), SITE(75057)))) * 13.0); (t110983 + Jround(num(get(st4_49748, NM(94), SITE(75058))))); })), 1000000.0); set(self, NM(86), Value(t110984), SITE(75059)); t110984; });
(void)({ const double t110986 = (4.0 * num(({ const Value t110985 = self; invoke(t110985, NM(1274), SITE(75060), nullptr, uint32_t(0)); }))); set(self, NM(822), Value(t110986), SITE(75061)); t110986; });
if (less(({ const Value t110987 = self; invoke(t110987, NM(1274), SITE(75062), nullptr, uint32_t(0)); }), Value(0.75), 0)) {
(void)({ const Value t110988 = self; ({ const Value t110989[] = {st4_49748, Value(true)}; invoke(t110988, NM(2619), SITE(75063), t110989, uint32_t(2)); }); });
}
}
}
(void)({ const Value t110990 = self; const Value t110992 = get(t110990, NM(822), SITE(75064)); const double t110993 = (num(t110992) - num(({ const Value t110994[] = {Value(dt_49749), Value(0.0), Value(2.0)}; call(G.clamp_25, undefined, t110994, uint32_t(3)); }))); set(t110990, NM(822), Value(t110993), SITE(75065)); t110993; });
if (less(get(self, NM(822), SITE(75066)), Value(0.0), 0)) {
{
(void)({ const Value t110997 = ({ const Value t110995[] = {Value(6.0), Value(46.0), Value(Jpow(num(({ const Value t110996 = self; invoke(t110996, NM(1274), SITE(75067), nullptr, uint32_t(0)); })), 1.4))}; call(G.mix_26, undefined, t110995, uint32_t(3)); }); set(self, NM(822), t110997, SITE(75068)); t110997; });
(void)({ const Value t110998 = self; ({ const Value t110999[] = {st4_49748, Value(false)}; invoke(t110998, NM(2619), SITE(75069), t110999, uint32_t(2)); }); });
}
}
{ double i_49751 = (num(lengthOf(get(self, NM(156), SITE(75070)), SITE(75071))) - 1.0);
for (; (i_49751 >= 0.0); (i_49751 = (i_49751 - 1.0))) {
{
Value g_49752 = ({ Value t111001 = get(self, NM(156), SITE(75072)); element(t111001, i_49751); });
(void)({ const Value t111002 = g_49752; const Value t111004 = get(t111002, NM(93), SITE(75073)); const Value t111005 = add(t111004, ({ const Value t111006[] = {Value(dt_49749), Value(0.0), Value(2.0)}; call(G.clamp_25, undefined, t111006, uint32_t(3)); })); set(t111002, NM(93), t111005, SITE(75074)); t111005; });
double blow3_49753 = (equal(get(get(g_49752, NM(956), SITE(75076)), NM(957), SITE(75077)), TX(6315)) ? 0.0 : ((-num(({ const Value t111007 = get(st4_49748, NM(237), SITE(75075)); truthy(t111007) ? t111007 : Value(0.0); }))) / 0.72));
if (less(get(g_49752, NM(93), SITE(75078)), Value(150.0), 1)) {
(void)({ const Value t111008 = g_49752; const Value t111010 = get(t111008, NM(141), SITE(75079)); const double t111011 = (num(t111010) * (1.0 + (0.02 * num(({ const Value t111012[] = {Value(dt_49749), Value(0.0), Value(2.0)}; call(G.clamp_25, undefined, t111012, uint32_t(3)); }))))); set(t111008, NM(141), Value(t111011), SITE(75080)); t111011; });
}
if (truthy(get(get(g_49752, NM(956), SITE(75081)), NM(959), SITE(75082)))) {
{
double c2_49755 = ((({ Value t111013 = get(g_49752, NM(93), SITE(75083)); less(t111013, get(g_49752, NM(404), SITE(75084)), 1); }) && ({ Value t111014 = get(g_49752, NM(93), SITE(75085)); less(t111014, get(g_49752, NM(892), SITE(75086)), 0); })) ? 1.0 : 0.0);
(void)({ const Value t111015 = g_49752; const Value t111017 = get(t111015, NM(99), SITE(75087)); const Value t111018 = add(t111017, ({ const Value t111019[] = {Value((c2_49755 - num(get(g_49752, NM(99), SITE(75088))))), Value(((-dt_49749) * 0.5)), Value((dt_49749 * 0.5))}; call(G.clamp_25, undefined, t111019, uint32_t(3)); })); set(t111015, NM(99), t111018, SITE(75089)); t111018; });
(void)({ const Value t111020 = g_49752; const Value t111022 = get(t111020, NM(76), SITE(75090)); const Value t111023 = add(t111022, Value(((({ double t111025 = ({ Value t111024 = get(g_49752, NM(141), SITE(75091)); (num(t111024) * num(get(g_49752, NM(85), SITE(75092)))); }); (t111025 * (1.0 - num(get(g_49752, NM(99), SITE(75093))))); }) + blow3_49753) * dt_49749))); set(t111020, NM(76), t111023, SITE(75094)); t111023; });
(void)({ const Value t111026 = g_49752; const Value t111028 = get(t111026, NM(100), SITE(75095)); const Value t111029 = add(t111028, Value(({ double t111032 = ({ double t111031 = ({ double t111030 = (num(get(g_49752, NM(99), SITE(75096))) * dt_49749); (t111030 * num(get(g_49752, NM(141), SITE(75097)))); }); (t111031 / num(get(g_49752, NM(65), SITE(75098)))); }); (t111032 * num(get(g_49752, NM(505), SITE(75099)))); }))); set(t111026, NM(100), t111029, SITE(75100)); t111029; });
}
} else {
(void)({ const Value t111033 = g_49752; const Value t111035 = get(t111033, NM(76), SITE(75101)); const Value t111036 = add(t111035, Value((({ double t111040 = (({ Value t111037 = get(g_49752, NM(141), SITE(75102)); (num(t111037) * num(get(g_49752, NM(85), SITE(75103)))); }) + blow3_49753); (t111040 + (truthy(get(get(g_49752, NM(956), SITE(75108)), NM(335), SITE(75109))) ? (4.0 * std::sin(num(({ double t111039 = ({ Value t111038 = get(g_49752, NM(93), SITE(75104)); (num(t111038) * num(get(get(g_49752, NM(956), SITE(75105)), NM(335), SITE(75106)))); }); add(Value(t111039), get(g_49752, NM(2361), SITE(75107))); })))) : 0.0)); }) * dt_49749))); set(t111033, NM(76), t111036, SITE(75110)); t111036; });
}
double x_49754 = ({ double t111042 = ({ Value t111041 = get(g_49752, NM(76), SITE(75111)); (num(t111041) - num(get(st4_49748, NM(81), SITE(75112)))); }); (t111042 / num(get(g_49752, NM(74), SITE(75113)))); });
(void)({ const Value t111043 = g_49752; const Value t111045 = get(t111043, NM(176), SITE(75114)); const Value t111046 = add(t111045, Value((num(get(g_49752, NM(614), SITE(75115))) * dt_49749))); set(t111043, NM(176), t111046, SITE(75116)); t111046; });
if (less(get(g_49752, NM(614), SITE(75117)), Value(0.4), 1)) {
(void)({ const Value t111047 = g_49752; const Value t111049 = get(t111047, NM(614), SITE(75118)); const double t111050 = (num(t111049) - (dt_49749 * 0.25)); set(t111047, NM(614), Value(t111050), SITE(75119)); t111050; });
}
if ((less(Value(x_49754), add(({ Value t111052 = get(st4_49748, NM(264), SITE(75120)); add(t111052, Value(({ Value t111051 = get(g_49752, NM(705), SITE(75121)); (num(t111051) / num(get(g_49752, NM(74), SITE(75122)))); }))); }), Value(1.2)), 1) || (x_49754 < (({ double t111054 = (-num(get(st4_49748, NM(37), SITE(75123)))); (t111054 - ({ Value t111053 = get(g_49752, NM(705), SITE(75124)); (num(t111053) / num(get(g_49752, NM(74), SITE(75125)))); })); }) - 1.2)))) {
(void)({ const Value t111055 = get(self, NM(156), SITE(75126)); ({ const Value t111056[] = {Value(i_49751), Value(1.0)}; invoke(t111055, NM(284), SITE(75127), t111056, uint32_t(2)); }); });
}
}
} }
return self;
}
// function 36397
Value w7863(const Call& c) { (void)c;   const Value q2_49992 = c.fn->held_()[0]; const Value a2_49997 = c.fn->held_()[1]; const Value b_49998 = c.fn->held_()[2]; const Value K_49976 = c.fn->held_()[3]; const double T4_50003 = num(c.fn->held_()[4]);  Value x_50006 = c[0]; Value y_50007 = c[1]; 
return Value(({ double t111885 = f7862(x_50006, q2_49992, a2_49997, b_49998, K_49976, T4_50003); (t111885 - f7862(y_50007, q2_49992, a2_49997, b_49998, K_49976, T4_50003)); }));
}
// HAT 41122
Value w7951(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t112597 = G.hat_1109; if (t112597.none()) { t112597 = ({ const Value t112598[] = {TX(6412)}; call(G.make3_1103, undefined, t112598, uint32_t(1)); }); G.hat_1109 = t112597; } t112597; });
}
// function 43553
Value w8090(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_51020 = c[0]; Value u_51021 = c[1]; 
return (less(u_51021, Value(0.6), 0) ? Value(0.0) : ({ const Value t113842 = ({ const Value t113840 = self; ({ const Value t113841[] = {X_51020, Value((-1.0)), Value(0.0)}; invoke(t113840, NM(493), SITE(76896), t113841, uint32_t(3)); }); }); !t113842.none() ? t113842 : Value(0.0); }));
}
// function 44538
Value w8133(const Call& c) { Globals& G = *now_; (void)c;   const Value lean5_51289 = c.fn->held_()[0]; const Value s2_51288 = c.fn->held_()[1]; const Value ph_51286 = c.fn->held_()[2]; const Value C3_51291 = c.fn->held_()[3]; const double reach5_51292 = num(c.fn->held_()[4]);  Value x_51294 = c[0]; Value y_51295 = c[1]; 
Value X_51296 = add(x_51294, Value((num(lean5_51289) * (num(y_51295) - 0.82)))); Value m3_51297 = ({ const Value t114203[] = {add(Value((num(X_51296) * 0.7)), s2_51288), Value(({ double t114204 = (num(y_51295) * 0.22); (t114204 + (num(ph_51286) * 0.05)); }))}; call(G.fb_1196, undefined, t114203, uint32_t(2)); }); Value n1_51298 = ({ const Value t114205[] = {add(Value((num(X_51296) * 1.6)), s2_51288), Value(({ double t114206 = (num(y_51295) * 0.13); (t114206 + (num(ph_51286) * 0.09)); }))}; call(G.fb_1196, undefined, t114205, uint32_t(2)); }); Value n22_51299 = ({ const Value t114207[] = {add(Value((num(X_51296) * 4.1)), s2_51288), Value(({ double t114208 = (num(y_51295) * 0.18); (t114208 + (num(ph_51286) * 0.14)); }))}; call(G.fb_1196, undefined, t114207, uint32_t(2)); }); Value b_51300 = ({ const Value t114209[] = {Value(({ double t114210 = (num(x_51294) * 1.9); (t114210 + (num(s2_51288) * 3.0)); })), Value(({ double t114211 = (num(y_51295) * 3.1); (t114211 + (num(ph_51286) * 0.04)); }))}; call(G.fb_1196, undefined, t114209, uint32_t(2)); }); Value b2_51301 = ({ const Value t114212[] = {add(Value((num(x_51294) * 5.2)), s2_51288), Value(({ double t114213 = (num(y_51295) * 7.3); (t114213 + (num(ph_51286) * 0.06)); }))}; call(G.fb_1196, undefined, t114212, uint32_t(2)); });
double v_51302 = 0.0; double cap3_51303 = 0.0;
for (Walk t114214(C3_51291); t114214.next();) { const Value t114215 = listOf(t114214.now()); Value c2_51306 = element(t114215, 0.0); Value w_51307 = element(t114215, 1.0); Value k_51308 = element(t114215, 2.0);
{
double d_51309 = ({ double t114216 = (num(X_51296) - num(c2_51306)); (t114216 / (num(w_51307) * (1.45 - (0.45 * num(y_51295))))); }); double e_51310 = ({ double t114217 = (num(x_51294) - num(c2_51306)); (t114217 / (num(w_51307) * 2.3)); }); double h4_51311 = ({ double t114219 = ({ double t114218 = (num(y_51295) - 0.845); (t114218 - (0.03 * num(b_51300))); }); (t114219 / (less(y_51295, Value(0.845), 1) ? 0.1 : (0.055 + (0.03 * num(b2_51301))))); });
(void)(v_51302 = ({ double t114220 = v_51302; Jmax(t114220, (num(k_51308) * std::exp((((-d_51309) * d_51309) * 1.2)))); }));
(void)(cap3_51303 = ({ double t114221 = cap3_51303; Jmax(t114221, (num(k_51308) * std::exp(((((-e_51310) * e_51310) * 1.6) - (h4_51311 * h4_51311))))); }));
}
}
(void)(v_51302 = ({ double t114225 = v_51302; (t114225 * num(({ const Value t114222[] = {Value(({ double t114224 = ({ double t114223 = (1.0 + (0.55 * num(m3_51297))); (t114223 + (0.3 * num(n1_51298))); }); (t114224 + (0.1 * num(n22_51299))); }))}; call(G.clamp_25, undefined, t114222, uint32_t(1)); }))); }));
Value foot7_51304 = ((reach5_51292 > 0.0) ? ({ const Value t114226[] = {y_51295, Value((reach5_51292 * (0.6 + (0.8 * num(add(Value(0.5), n1_51298)))))), Value((reach5_51292 + 0.34))}; call(G.ease_28, undefined, t114226, uint32_t(3)); }) : Value((0.55 + (0.45 * num(({ const Value t114227[] = {y_51295, Value(0.0), Value(0.45)}; call(G.ease_28, undefined, t114227, uint32_t(3)); })))))); double up6_51305 = (1.0 - num(({ const Value t114228[] = {y_51295, Value(0.8), Value(0.9)}; call(G.ease_28, undefined, t114228, uint32_t(3)); })));
(void)(cap3_51303 = ({ Value t114233 = ({ const Value t114229[] = {Value(({ double t114231 = ({ double t114230 = cap3_51303; (t114230 + (0.35 * num(b_51300))); }); (t114231 + (0.14 * num(b2_51301))); })), Value(0.22), Value(0.8)}; call(G.ease_28, undefined, t114229, uint32_t(3)); }); (num(t114233) * num(({ const Value t114232[] = {Value(cap3_51303), Value(0.02), Value(0.2)}; call(G.ease_28, undefined, t114232, uint32_t(3)); }))); }));
(void)(G.A_1198 = Value(({ double t114235 = (((0.62 * num(({ const Value t114234[] = {Value(v_51302), Value(0.0), Value(1.05)}; call(G.ease_28, undefined, t114234, uint32_t(3)); }))) * num(foot7_51304)) * up6_51305); Jmax(t114235, (0.92 * cap3_51303)); })));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = ({ const Value t114236[] = {Value(({ double t114238 = ({ double t114237 = (0.1 + ((0.62 * v_51302) * up6_51305)); (t114237 + (0.55 * cap3_51303)); }); (t114238 + (0.08 * num(n22_51299))); }))}; call(G.clamp_25, undefined, t114236, uint32_t(1)); }));
return undefined;
}
// relight 45506
static Sleeper g8197(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
for (Walk t114983(({ Arr* t114984 = array(1); spread(t114984, ({ const Value t114985 = get(self, NM(413), SITE(77274)); invoke(t114985, NM(1114), SITE(77275), nullptr, uint32_t(0)); })); Value{t114984}; })); t114983.next();) { Value q2_51815 = t114983.now();
{
if ((((!truthy(get(q2_51815, NM(100), SITE(77276))) || !truthy(get(q2_51815, NM(642), SITE(77277)))) || ({ Value t114986 = get(q2_51815, NM(2676), SITE(77278)); !equal(t114986, get(self, NM(86), SITE(77279))); })) || !truthy(get(q2_51815, NM(233), SITE(77280))))) {
continue;
}
(void)({ const Value t114987 = made(SHAPE(1405), {q2_51815, Value(0.0)}); set(self, NM(2669), t114987, SITE(77281)); t114987; });
(void)({ const Value t114988 = self; ({ const Value t114989[] = {q2_51815}; invoke(t114988, NM(196), SITE(77282), t114989, uint32_t(1)); }); });
Value h4_51816 = get(self, NM(1640), SITE(77283)); Value now3_51817 = ({ Arr* t114990 = array(6); spread(t114990, ({ const Value t114991 = get(self, NM(2672), SITE(77284)); ({ const Value t114992[] = {Value(function(w8198, "", 2, {}, 2))}; invoke(t114991, NM(4), SITE(77285), t114992, uint32_t(1)); }); })); t114990->push(Value((90.0 * num(get(h4_51816, NM(1148), SITE(77286)))))); t114990->push(Value((90.0 * num(get(h4_51816, NM(1149), SITE(77287)))))); t114990->push(Value((90.0 * num(get(h4_51816, NM(1150), SITE(77288)))))); t114990->push(Value((200.0 * num(get(h4_51816, NM(590), SITE(77289)))))); t114990->push(Value((200.0 * num(get(h4_51816, NM(1151), SITE(77290)))))); Value{t114990}; });
if (truthy(({ const Value t114997 = ({ const Value t114994 = get(q2_51815, NM(2678), SITE(77291)); !truthy(t114994) ? t114994 : Value(({ Value t114993 = get(get(q2_51815, NM(2678), SITE(77292)), NM(266), SITE(77293)); equal(t114993, get(q2_51815, NM(100), SITE(77294))); })); }); !truthy(t114997) ? t114997 : ({ const Value t114995 = now3_51817; ({ const Value t114996[] = {Value(function(w8199, "", 2, {q2_51815}, 2))}; invoke(t114995, NM(268), SITE(77295), t114996, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t114998 = null; set(self, NM(2669), t114998, SITE(77296)); t114998; });
continue;
}
}
(void)({ const Value t114999 = now3_51817; set(q2_51815, NM(2678), t114999, SITE(77297)); t114999; });
(void)({ const Value t115000 = get(q2_51815, NM(100), SITE(77298)); set(now3_51817, NM(266), t115000, SITE(77299)); t115000; });
Value img_51818 = ({ const Value t115001 = self; ({ const Value t115002[] = {q2_51815}; invoke(t115001, NM(666), SITE(77300), t115002, uint32_t(1)); }); });
if (truthy(img_51818)) {
{
(void)({ const Value t115003[] = {get(q2_51815, NM(100), SITE(77301)), get(q2_51815, NM(169), SITE(77302)), Value(0.0), get(img_51818, NM(594), SITE(77303)), get(self, NM(2672), SITE(77304)), get(self, NM(1640), SITE(77305)), Value(0.0), Value(({ Value t115004 = get(q2_51815, NM(581), SITE(77306)); (num(t115004) * num(get(q2_51815, NM(1160), SITE(77307)))); }))}; call(G.tint3_5413, undefined, t115003, uint32_t(8)); });
(void)({ const Value t115005 = self; ({ const Value t115006[] = {q2_51815, made(SHAPE(1406), {q2_51815, img_51818, get(get(self, NM(2669), SITE(77308)), NM(86), SITE(77309)), Value(0.0)})}; invoke(t115005, NM(1003), SITE(77310), t115006, uint32_t(2)); }); });
}
}
(void)({ const Value t115007 = null; set(self, NM(2669), t115007, SITE(77311)); t115007; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w8197(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8197(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// field 46102
Value w8221(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_51930 = c[0]; Value s2_51931 = c[1]; Value t_51932 = c[2]; Value o_51933 = c[3]; Value F6_51934 = c[4]; 
Value n1_51935 = ({ const Value t115346[] = {get(self, NM(72), SITE(77692)), Value(111.0), Value(({ double t115347 = (num(t_51932) * 0.31); (t115347 + (num(s2_51931) / 61000.0)); }))}; call(G.noise_30, undefined, t115346, uint32_t(3)); }); Value n22_51936 = ({ const Value t115348[] = {get(self, NM(72), SITE(77693)), Value(112.0), Value(({ double t115349 = (num(t_51932) * 0.23); (t115349 - (num(s2_51931) / 83000.0)); }))}; call(G.noise_30, undefined, t115348, uint32_t(3)); }); Value n3_51937 = ({ const Value t115350[] = {get(self, NM(72), SITE(77694)), Value(113.0), Value(({ double t115351 = (num(t_51932) * 0.37); (t115351 + (num(s2_51931) / 47000.0)); }))}; call(G.noise_30, undefined, t115350, uint32_t(3)); });
if (equal(name_51930, TX(6423))) {
{
(void)({ const Value t115352 = get(o_51933, NM(159), SITE(77695)); set(F6_51934, NM(159), t115352, SITE(77696)); t115352; });
(void)({ const Value t115353 = get(o_51933, NM(799), SITE(77697)); set(F6_51934, NM(69), t115353, SITE(77698)); t115353; });
(void)({ const Value t115354 = get(o_51933, NM(337), SITE(77699)); set(F6_51934, NM(337), t115354, SITE(77700)); t115354; });
(void)({ const Value t115355 = get(o_51933, NM(70), SITE(77701)); set(F6_51934, NM(70), t115355, SITE(77702)); t115355; });
(void)({ const Value t115356 = get(o_51933, NM(285), SITE(77703)); set(F6_51934, NM(237), t115356, SITE(77704)); t115356; });
(void)({ const Value t115357 = get(o_51933, NM(85), SITE(77705)); set(F6_51934, NM(85), t115357, SITE(77706)); t115357; });
(void)({ const double t115362 = ({ const double t115361 = ({ const double t115360 = ({ const double t115359 = ({ const double t115358 = 0.0; set(F6_51934, NM(423), Value(t115358), SITE(77707)); t115358; }); set(F6_51934, NM(1307), Value(t115359), SITE(77708)); t115359; }); set(F6_51934, NM(2682), Value(t115360), SITE(77709)); t115360; }); set(F6_51934, NM(163), Value(t115361), SITE(77710)); t115361; }); set(F6_51934, NM(1260), Value(t115362), SITE(77711)); t115362; });
(void)({ const Value t115364 = ({ const Value t115363[] = {Value(((num(get(o_51933, NM(285), SITE(77712))) - 4.0) / 9.0))}; call(G.clamp_25, undefined, t115363, uint32_t(1)); }); set(F6_51934, NM(1261), t115364, SITE(77713)); t115364; });
(void)({ const double t115365 = ((less(get(o_51933, NM(799), SITE(77715)), Value(0.75), 1) && less(get(o_51933, NM(70), SITE(77716)), Value(7.0), 1)) ? (0.67 * (num(get(o_51933, NM(799), SITE(77714))) - 0.55)) : 0.0); set(F6_51934, NM(1170), Value(t115365), SITE(77717)); t115365; });
double h4_51940 = Jmod(num(t_51932), 24.0); double early2_51941 = ({ Value t115368 = ({ const Value t115366[] = {Value(h4_51940), Value(2.5), Value(5.0)}; call(G.ease_28, undefined, t115366, uint32_t(3)); }); (num(t115368) * (1.0 - num(({ const Value t115367[] = {Value(h4_51940), Value(8.2), Value(10.5)}; call(G.ease_28, undefined, t115367, uint32_t(3)); })))); });
(void)({ const double t115382 = (((early2_51941 > 0.0) && less(get(o_51933, NM(799), SITE(77726)), Value(0.1), 0)) ? ({ double t115381 = ({ double t115379 = ({ double t115376 = ((truthy(({ Value t115370; t115370 = ({ const Value t115372 = ({ const Value t115371 = get(get(self, NM(62), SITE(77718)), NM(365), SITE(77719)); if (t115371.none()) goto L115369; element(t115371, get(o_51933, NM(348), SITE(77720))); }); if (t115372.none()) goto L115369; get(t115372, NM(453), SITE(77721)); }); L115369: t115370; })) ? 0.0 : 0.8) * early2_51941); (t115376 * num(({ const Value t115373[] = {({ const Value t115374[] = {get(self, NM(72), SITE(77722)), Value(91.0), Value(({ double t115375 = (num(s2_51931) / 7000.0); (t115375 + (std::floor((num(t_51932) / 24.0)) * 3.7)); }))}; call(G.noise_30, undefined, t115374, uint32_t(3)); }), Value(0.1), Value(0.55)}; call(G.ease_28, undefined, t115373, uint32_t(3)); }))); }); (t115379 * (1.0 - num(({ const Value t115377[] = {({ const Value t115378 = get(o_51933, NM(726), SITE(77723)); !t115378.none() ? t115378 : get(o_51933, NM(285), SITE(77724)); }), Value(3.5), Value(6.0)}; call(G.ease_28, undefined, t115377, uint32_t(3)); })))); }); (t115381 * (1.0 - num(({ const Value t115380[] = {get(o_51933, NM(159), SITE(77725)), Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t115380, uint32_t(3)); })))); }) : 0.0); set(F6_51934, NM(1154), Value(t115382), SITE(77727)); t115382; });
Value c2_51942 = get(o_51933, NM(159), SITE(77728)); Value w_51943 = get(o_51933, NM(799), SITE(77729));
(void)({ const Value t115386 = ({ const Value t115383[] = {Value(({ double t115385 = ({ double t115384 = ((num(c2_51942) * 1.25) - 0.3); (t115384 + (0.2 * num(n1_51935))); }); (t115385 + (0.5 * num(w_51943))); }))}; call(G.clamp_25, undefined, t115383, uint32_t(1)); }); set(F6_51934, NM(1258), t115386, SITE(77730)); t115386; });
(void)({ const Value t115391 = ({ const Value t115387[] = {Value(({ double t115390 = (num(c2_51942) * 0.8); (t115390 + ({ double t115389 = (0.25 * num(n22_51936)); (t115389 * num(({ const Value t115388[] = {c2_51942, Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t115388, uint32_t(3)); }))); })); }))}; call(G.clamp_25, undefined, t115387, uint32_t(1)); }); set(F6_51934, NM(1259), t115391, SITE(77731)); t115391; });
(void)({ const Value t115394 = ({ const Value t115392[] = {Value(({ double t115393 = (0.42 + (0.75 * num(n3_51937))); (t115393 * (1.0 - (0.8 * num(w_51943)))); }))}; call(G.clamp_25, undefined, t115392, uint32_t(1)); }); set(F6_51934, NM(158), t115394, SITE(77732)); t115394; });
(void)({ const Value t115400 = ({ const Value t115395[] = {Value(({ double t115399 = ({ double t115396 = (1.12 - (0.95 * num(c2_51942))); (t115396 - (0.3 * num(w_51943))); }); (t115399 + ({ double t115398 = (0.3 * num(n22_51936)); (t115398 * num(({ const Value t115397[] = {c2_51942, Value(0.1), Value(0.4)}; call(G.ease_28, undefined, t115397, uint32_t(3)); }))); })); }))}; call(G.clamp_25, undefined, t115395, uint32_t(1)); }); set(F6_51934, NM(440), t115400, SITE(77733)); t115400; });
(void)({ const Value t115406 = ({ const Value t115401[] = {Value(({ double t115405 = ({ double t115402 = (1.05 - (0.8 * num(c2_51942))); (t115402 - (0.35 * num(w_51943))); }); (t115405 + ({ double t115404 = (0.55 * num(n1_51935)); (t115404 * num(({ const Value t115403[] = {c2_51942, Value(0.15), Value(0.5)}; call(G.ease_28, undefined, t115403, uint32_t(3)); }))); })); }))}; call(G.clamp_25, undefined, t115401, uint32_t(1)); }); set(F6_51934, NM(267), t115406, SITE(77734)); t115406; });
return F6_51934;
}
}
if (equal(name_51930, TX(6422))) {
{
Value q2_51944 = get(self, NM(2675), SITE(77735)); Value w_51945 = get(q2_51944, NM(69), SITE(77736)); double c2_51946 = ({ Value t115408 = get(q2_51944, NM(816), SITE(77737)); double t115409 = (0.92 * num(({ const Value t115407[] = {w_51945, Value(0.0), Value(0.22)}; call(G.ease_28, undefined, t115407, uint32_t(3)); }))); Jmax(Jmax(num(t115408), t115409), (0.5 * num(get(q2_51944, NM(1187), SITE(77738))))); });
(void)({ const double t115410 = c2_51946; set(F6_51934, NM(159), Value(t115410), SITE(77739)); t115410; });
(void)({ const Value t115411 = w_51945; set(F6_51934, NM(69), t115411, SITE(77740)); t115411; });
(void)({ const double t115412 = (0.12 * c2_51946); set(F6_51934, NM(337), Value(t115412), SITE(77741)); t115412; });
(void)({ const Value t115413 = get(o_51933, NM(70), SITE(77742)); set(F6_51934, NM(70), t115413, SITE(77743)); t115413; });
(void)({ const double t115414 = (30.0 * Jpow(num(get(q2_51944, NM(237), SITE(77744))), 1.4)); set(F6_51934, NM(237), Value(t115414), SITE(77745)); t115414; });
(void)({ const double t115417 = ({ double t115416 = (258.0 + (34.0 * num(({ const Value t115415[] = {get(self, NM(72), SITE(77746)), Value(92.0), Value((num(get(self, NM(94), SITE(77747))) / 420.0))}; call(G.noise_30, undefined, t115415, uint32_t(3)); })))); (t115416 * G.RAD5_1259); }); set(F6_51934, NM(85), Value(t115417), SITE(77748)); t115417; });
(void)({ const double t115421 = ({ const double t115420 = ({ const double t115419 = ({ const double t115418 = 0.0; set(F6_51934, NM(1307), Value(t115418), SITE(77749)); t115418; }); set(F6_51934, NM(2682), Value(t115419), SITE(77750)); t115419; }); set(F6_51934, NM(163), Value(t115420), SITE(77751)); t115420; }); set(F6_51934, NM(1260), Value(t115421), SITE(77752)); t115421; });
(void)({ const double t115425 = ({ Value t115424 = ({ const Value t115422[] = {get(F6_51934, NM(237), SITE(77753)), Value(25.0), Value(34.0)}; call(G.ease_28, undefined, t115422, uint32_t(3)); }); (num(t115424) * num(({ const Value t115423[] = {w_51945, Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t115423, uint32_t(3)); }))); }); set(F6_51934, NM(423), Value(t115425), SITE(77754)); t115425; });
(void)({ const Value t115427 = ({ const Value t115426[] = {Value(((num(get(F6_51934, NM(237), SITE(77755))) - 4.0) / 14.0))}; call(G.clamp_25, undefined, t115426, uint32_t(1)); }); set(F6_51934, NM(1261), t115427, SITE(77756)); t115427; });
(void)({ const Value t115428 = get(q2_51944, NM(1187), SITE(77757)); set(F6_51934, NM(1170), t115428, SITE(77758)); t115428; });
(void)({ const double t115429 = (0.95 * Jpow(num(get(q2_51944, NM(1154), SITE(77759))), 1.7)); set(F6_51934, NM(1154), Value(t115429), SITE(77760)); t115429; });
(void)({ const Value t115431 = ({ const Value t115430[] = {Value((((c2_51946 * 1.25) - 0.3) + (0.5 * num(w_51945))))}; call(G.clamp_25, undefined, t115430, uint32_t(1)); }); set(F6_51934, NM(1258), t115431, SITE(77761)); t115431; });
(void)({ const Value t115433 = ({ const Value t115432[] = {Value((c2_51946 * 0.8))}; call(G.clamp_25, undefined, t115432, uint32_t(1)); }); set(F6_51934, NM(1259), t115433, SITE(77762)); t115433; });
(void)({ const Value t115436 = ({ const Value t115434[] = {Value(({ double t115435 = (0.42 + (0.4 * num(n3_51937))); (t115435 * (1.0 - (0.8 * num(w_51945)))); }))}; call(G.clamp_25, undefined, t115434, uint32_t(1)); }); set(F6_51934, NM(158), t115436, SITE(77763)); t115436; });
(void)({ const Value t115438 = ({ const Value t115437[] = {Value(((1.12 - (0.95 * c2_51946)) - (0.3 * num(w_51945))))}; call(G.clamp_25, undefined, t115437, uint32_t(1)); }); set(F6_51934, NM(440), t115438, SITE(77764)); t115438; });
(void)({ const Value t115440 = ({ const Value t115439[] = {Value(((1.05 - (0.8 * c2_51946)) - (0.35 * num(w_51945))))}; call(G.clamp_25, undefined, t115439, uint32_t(1)); }); set(F6_51934, NM(267), t115440, SITE(77765)); t115440; });
return F6_51934;
}
}
Value p_51938 = (equal(name_51930, TX(6424)) ? ({ const Value t115441 = get(self, NM(757), SITE(77766)); truthy(t115441) ? t115441 : get(G.P9_1266, NM(2697), SITE(77767)); }) : element(G.P9_1266, name_51930));
for (Walk t115442(G.KEYS_1269); t115442.next();) { Value k_51947 = t115442.now();
(void)({ const Value t115444 = ({ const Value t115443 = element(p_51938, k_51947); truthy(t115443) ? t115443 : Value(0.0); }); put(F6_51934, k_51947, t115444); t115444; });
}
{
Value l_51948 = (equal(name_51930, TX(6424)) ? null : element(G.LAYERS_1267, name_51930));
if (truthy(l_51948)) {
{
(void)({ const Value t115445 = element(l_51948, 0.0); set(F6_51934, NM(1258), t115445, SITE(77768)); t115445; });
(void)({ const Value t115448 = ({ const Value t115446[] = {Value(({ Value t115447 = element(l_51948, 1.0); (num(t115447) * (1.0 + (0.3 * num(n22_51936)))); }))}; call(G.clamp_25, undefined, t115446, uint32_t(1)); }); set(F6_51934, NM(1259), t115448, SITE(77769)); t115448; });
(void)({ const Value t115451 = ({ const Value t115449[] = {Value(({ Value t115450 = element(l_51948, 2.0); (num(t115450) * (1.0 + (1.1 * num(n3_51937)))); }))}; call(G.clamp_25, undefined, t115449, uint32_t(1)); }); set(F6_51934, NM(158), t115451, SITE(77770)); t115451; });
(void)({ const Value t115455 = ({ const Value t115452[] = {({ Value t115454 = element(l_51948, 3.0); add(t115454, Value(({ double t115453 = (0.22 * num(n22_51936)); (t115453 * num(element(l_51948, 1.0))); }))); })}; call(G.clamp_25, undefined, t115452, uint32_t(1)); }); set(F6_51934, NM(440), t115455, SITE(77771)); t115455; });
(void)({ const Value t115460 = ({ const Value t115456[] = {({ Value t115459 = element(l_51948, 4.0); add(t115459, Value(({ double t115458 = ({ double t115457 = (0.4 * num(n1_51935)); (t115457 * Jmin(1.0, (3.0 * num(element(l_51948, 4.0))))); }); (t115458 * (less(element(l_51948, 0.0), Value(0.3), 1) ? 1.0 : 0.1)); }))); })}; call(G.clamp_25, undefined, t115456, uint32_t(1)); }); set(F6_51934, NM(267), t115460, SITE(77772)); t115460; });
}
} else {
if (equal(({ Value t115462 = ({ Value t115461 = get(F6_51934, NM(1258), SITE(77773)); add(t115461, get(F6_51934, NM(1259), SITE(77774))); }); add(t115462, get(F6_51934, NM(158), SITE(77775))); }), Value(0.0))) {
{
(void)({ const Value t115463 = get(F6_51934, NM(159), SITE(77776)); set(F6_51934, NM(1258), t115463, SITE(77777)); t115463; });
}
}
}
}
(void)({ const Value t115465 = ({ const Value t115464 = get(p_51938, NM(337), SITE(77778)); !t115464.none() ? t115464 : Value((0.12 * num(get(F6_51934, NM(159), SITE(77779))))); }); set(F6_51934, NM(337), t115465, SITE(77780)); t115465; });
Value T4_51939 = (equal(name_51930, TX(6424)) ? ({ Value t115468 = get(p_51938, NM(70), SITE(77781)); add(t115468, Value((0.0065 * ({ Value t115467 = ({ const Value t115466 = get(p_51938, NM(1262), SITE(77782)); !t115466.none() ? t115466 : Value(500.0); }); (num(t115467) - num(get(o_51933, NM(338), SITE(77783)))); })))); }) : get(o_51933, NM(70), SITE(77784)));
if (!equal(name_51930, TX(6424))) {
{
if ((({ Value t115469 = get(p_51938, NM(874), SITE(77785)); !equal(t115469, ({ 0.0; undefined; })); }) && ({ Value t115470 = T4_51939; less(t115470, get(p_51938, NM(874), SITE(77786)), 1); }))) {
(void)(T4_51939 = Value(({ Value t115472 = get(p_51938, NM(874), SITE(77787)); Jmax(num(t115472), ({ Value t115471 = T4_51939; (num(t115471) - num(get(p_51938, NM(881), SITE(77788)))); })); })));
}
if ((({ Value t115473 = get(p_51938, NM(1735), SITE(77789)); !equal(t115473, ({ 0.0; undefined; })); }) && ({ Value t115474 = T4_51939; less(t115474, get(p_51938, NM(1735), SITE(77790)), 0); }))) {
(void)(T4_51939 = Value(({ Value t115476 = get(p_51938, NM(1735), SITE(77791)); Jmin(num(t115476), num(({ Value t115475 = T4_51939; add(t115475, get(p_51938, NM(614), SITE(77792))); }))); })));
}
if ((({ Value t115477 = get(p_51938, NM(2503), SITE(77793)); !equal(t115477, ({ 0.0; undefined; })); }) && ({ Value t115478 = T4_51939; less(t115478, get(p_51938, NM(2503), SITE(77794)), 0); }))) {
(void)(T4_51939 = Value(({ Value t115479 = get(p_51938, NM(2503), SITE(77795)); Jmin(num(t115479), num(add(T4_51939, Value(10.0)))); })));
}
}
}
(void)({ const Value t115480 = T4_51939; set(F6_51934, NM(70), t115480, SITE(77796)); t115480; });
(void)({ const Value t115484 = ({ const Value t115483 = get(p_51938, NM(85), SITE(77797)); !t115483.none() ? t115483 : Value(({ double t115482 = (258.0 + (34.0 * num(({ const Value t115481[] = {get(self, NM(72), SITE(77798)), Value(92.0), Value((num(get(self, NM(94), SITE(77799))) / 420.0))}; call(G.noise_30, undefined, t115481, uint32_t(3)); })))); (t115482 * G.RAD5_1259); })); }); set(F6_51934, NM(85), t115484, SITE(77800)); t115484; });
if (truthy(get(p_51938, NM(1573), SITE(77801)))) {
{
Value q2_51949 = ({ const Value t115485[] = {Value(({ double t115489 = (num(({ const Value t115486[] = {get(self, NM(72), SITE(77802)), Value(93.0), Value(({ Value t115487 = add(s2_51931, Value((num(get(self, NM(94), SITE(77803))) * 9.0))); (num(t115487) / num(get(p_51938, NM(1573), SITE(77804)))); }))}; call(G.noise_30, undefined, t115486, uint32_t(3)); })) * 0.8); (t115489 + (num(({ const Value t115488[] = {get(self, NM(72), SITE(77805)), Value(94.0), Value((num(s2_51931) / (num(get(p_51938, NM(1573), SITE(77806))) * 0.3)))}; call(G.noise_30, undefined, t115488, uint32_t(3)); })) * 0.3)); })), Value((-0.45)), Value(0.25)}; call(G.ease_28, undefined, t115485, uint32_t(3)); });
(void)({ const Value t115490 = F6_51934; const Value t115492 = get(t115490, NM(69), SITE(77807)); const double t115493 = (num(t115492) * (0.12 + (0.88 * num(q2_51949)))); set(t115490, NM(69), Value(t115493), SITE(77808)); t115493; });
(void)({ const Value t115494 = F6_51934; const Value t115496 = get(t115494, NM(1260), SITE(77809)); const double t115497 = (num(t115496) * num((less(q2_51949, Value(0.6), 1) ? Value(1.0) : ({ const Value t115498[] = {q2_51949, Value(0.3), Value(0.6)}; call(G.ease_28, undefined, t115498, uint32_t(3)); })))); set(t115494, NM(1260), Value(t115497), SITE(77810)); t115497; });
}
}
if (truthy(get(F6_51934, NM(1154), SITE(77811)))) {
(void)({ const Value t115499 = F6_51934; const Value t115501 = get(t115499, NM(1154), SITE(77812)); const double t115502 = (num(t115501) * num(({ const Value t115503[] = {Value(({ double t115506 = (0.78 + (0.34 * num(({ const Value t115504[] = {get(self, NM(72), SITE(77813)), Value(95.0), Value((num(s2_51931) / 900.0))}; call(G.noise_30, undefined, t115504, uint32_t(3)); })))); (t115506 + (0.3 * num(({ const Value t115505[] = {get(self, NM(72), SITE(77814)), Value(96.0), Value((num(s2_51931) / 260.0))}; call(G.noise_30, undefined, t115505, uint32_t(3)); })))); }))}; call(G.clamp_25, undefined, t115503, uint32_t(1)); }))); set(t115499, NM(1154), Value(t115502), SITE(77815)); t115502; });
}
if (equal(name_51930, TX(6427))) {
{
Value e_51950 = get(self, NM(772), SITE(77816));
(void)({ const Value t115507 = F6_51934; const Value t115509 = get(t115507, NM(237), SITE(77817)); const double t115510 = (num(t115509) * num(({ const Value t115511[] = {Value(1.0), Value(0.07), e_51950}; call(G.mix_26, undefined, t115511, uint32_t(3)); }))); set(t115507, NM(237), Value(t115510), SITE(77818)); t115510; });
(void)({ const Value t115512 = F6_51934; const Value t115514 = get(t115512, NM(69), SITE(77819)); const double t115515 = (num(t115514) * (1.0 - num(e_51950))); set(t115512, NM(69), Value(t115515), SITE(77820)); t115515; });
(void)({ const Value t115517 = ({ const Value t115516[] = {Value(1.0), Value(0.32), e_51950}; call(G.mix_26, undefined, t115516, uint32_t(3)); }); set(F6_51934, NM(159), t115517, SITE(77821)); t115517; });
(void)({ const Value t115519 = ({ const Value t115518[] = {get(F6_51934, NM(1258), SITE(77822)), Value(0.2), e_51950}; call(G.mix_26, undefined, t115518, uint32_t(3)); }); set(F6_51934, NM(1258), t115519, SITE(77823)); t115519; });
(void)({ const Value t115521 = ({ const Value t115520[] = {get(F6_51934, NM(1259), SITE(77824)), Value(0.2), e_51950}; call(G.mix_26, undefined, t115520, uint32_t(3)); }); set(F6_51934, NM(1259), t115521, SITE(77825)); t115521; });
(void)({ const Value t115523 = ({ const Value t115522[] = {get(F6_51934, NM(158), SITE(77826)), Value(0.5), e_51950}; call(G.mix_26, undefined, t115522, uint32_t(3)); }); set(F6_51934, NM(158), t115523, SITE(77827)); t115523; });
(void)({ const Value t115525 = ({ const Value t115524[] = {get(F6_51934, NM(440), SITE(77828)), Value(0.8), e_51950}; call(G.mix_26, undefined, t115524, uint32_t(3)); }); set(F6_51934, NM(440), t115525, SITE(77829)); t115525; });
(void)({ const Value t115527 = ({ const Value t115526[] = {get(F6_51934, NM(267), SITE(77830)), Value(0.1), e_51950}; call(G.mix_26, undefined, t115526, uint32_t(3)); }); set(F6_51934, NM(267), t115527, SITE(77831)); t115527; });
(void)({ const Value t115528 = F6_51934; const Value t115530 = get(t115528, NM(1261), SITE(77832)); const double t115531 = (num(t115530) * (1.0 - num(e_51950))); set(t115528, NM(1261), Value(t115531), SITE(77833)); t115531; });
if (({ Value t115532 = get(self, NM(1143), SITE(77834)); less(t115532, Value((G.EYE3_1281 + 100.0)), 1); })) {
(void)({ const Value t115533 = F6_51934; const Value t115535 = get(t115533, NM(85), SITE(77835)); const Value t115536 = add(t115535, Value(M_PI)); set(t115533, NM(85), t115536, SITE(77836)); t115536; });
}
}
}
return F6_51934;
}
// function 47414
Value w8319(const Call& c) { (void)c;   const double tip2_52454 = num(c.fn->held_()[0]); const double H5_52451 = num(c.fn->held_()[1]); const double N8_52461 = num(c.fn->held_()[2]);  Value __52474 = c[0]; Value i_52475 = c[1]; 
return Value((tip2_52454 + ((H5_52451 - tip2_52454) * Jpow((num(i_52475) / N8_52461), 1.35))));
}
// pass 47503
Value w8326(const Call& c) { (void)c;     Value a2_52528 = c[0]; Value G14_52529 = c[1]; Value run9_52530 = c[2]; 
double p_52531 = (num(a2_52528) - (num(run9_52530) / num(G14_52529))); double j_52532 = std::floor(p_52531);
return listed({Value(((p_52531 - j_52532) * num(G14_52529))), Value(j_52532)});
}
// function 47700
Value w8345(const Call& c) { (void)c;     Value v_52635 = c[0]; 
return Value((num(v_52635) / 100.0));
}
// liveOf 49797
Value w8498(const Call& c) { Globals& G = *now_; (void)c;     Value w_53912 = c[0]; 
return ({ const Value t120034[] = {w_53912}; call(G.landOf_1420, undefined, t120034, uint32_t(1)); });
}
// isola 54020
Value w8526(const Call& c) { Globals& G = *now_; (void)c;     Value K_54117 = c[0]; Value i_54118 = c[1]; Value T4_54119 = c[2]; 
Value R3_54120 = ({ const Value t120505[] = {K_54117}; call(G.river3_1442, undefined, t120505, uint32_t(1)); });
if (!truthy(R3_54120)) {
return undefined;
}
Value B8_54121 = ({ const Value t120506[] = {get(K_54117, NM(90), SITE(81617)), get(i_54118, NM(81), SITE(81618))}; call(G.far2_345, undefined, t120506, uint32_t(2)); }); double z_54122 = Jmin(470.0, (num(B8_54121) * (0.5 + (0.14 * num(({ const Value t120507 = T4_54119; ({ const Value t120508[] = {Value(6.0)}; invoke(t120507, NM(97), SITE(81619), t120508, uint32_t(1)); }); }))))));
if ((less(B8_54121, Value(420.0), 0) || ({ Value t120511 = ({ const Value t120509 = get(K_54117, NM(62), SITE(81620)); ({ const Value t120510[] = {get(i_54118, NM(81), SITE(81621)), Value(z_54122)}; invoke(t120509, NM(6), SITE(81622), t120510, uint32_t(2)); }); }); less(t120511, Value((num(get(R3_54120, NM(395), SITE(81623))) - 1.0)), 1); }))) {
return undefined;
}
double m3_54123 = ({ Value t120512 = get(K_54117, NM(154), SITE(81624)); (num(t120512) / num(add(Value(z_54122), get(K_54117, NM(249), SITE(81625))))); }); Value P14_54124 = ({ const Value t120513[] = {K_54117, ({ Obj* t120514 = object(4); copyInto(t120514, T4_54119); t120514->put(NM(76), ({ const Value t120515 = K_54117; ({ const Value t120516[] = {get(i_54118, NM(81), SITE(81626)), Value(z_54122)}; invoke(t120515, NM(260), SITE(81627), t120516, uint32_t(2)); }); })); t120514->put(NM(33), ({ const Value t120517 = K_54117; ({ const Value t120518[] = {get(R3_54120, NM(395), SITE(81628)), Value(z_54122)}; invoke(t120517, NM(261), SITE(81629), t120518, uint32_t(2)); }); })); t120514->put(NM(191), Value(m3_54123)); Value{t120514}; }), made(SHAPE(1437), {Value((less(({ const Value t120519 = T4_54119; ({ const Value t120520[] = {Value(1.0)}; invoke(t120519, NM(97), SITE(81630), t120520, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.8)})}; call(G.kit2_1453, undefined, t120513, uint32_t(3)); });
(void)({ const Value t120521 = P14_54124; ({ const Value t120522[] = {listed({listed({Value((-122.0)), Value((-1.0))}), listed({Value((-116.0)), Value(3.0)}), listed({Value(116.0), Value(3.0)}), listed({Value(124.0), Value((-1.0))})}), G.STONE2_1445}; invoke(t120521, NM(203), SITE(81631), t120522, uint32_t(2)); }); });
(void)({ const Value t120523 = P14_54124; ({ const Value t120524[] = {Value((-106.0)), Value(3.0), Value(84.0), Value(17.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t120523, NM(204), SITE(81632), t120524, uint32_t(5)); }); });
(void)({ const Value t120525 = P14_54124; ({ const Value t120526[] = {Value((-103.0)), Value(5.0), Value(17.0), Value(3.0), Value(4.8), Value(5.0), Value(1.7), Value(2.8), get(i_54118, NM(72), SITE(81633))}; invoke(t120525, NM(214), SITE(81634), t120526, uint32_t(9)); }); });
(void)({ const Value t120527 = P14_54124; ({ const Value t120528[] = {listed({listed({Value((-108.0)), Value(20.0)}), listed({Value((-103.0)), Value(24.0)}), listed({Value((-26.0)), Value(24.0)}), listed({Value((-20.0)), Value(20.0)})}), ({ const Value t120529 = P14_54124; ({ const Value t120530[] = {G.TERRA_1444}; invoke(t120529, NM(209), SITE(81635), t120530, uint32_t(1)); }); })}; invoke(t120527, NM(203), SITE(81636), t120528, uint32_t(2)); }); });
(void)({ const Value t120531 = P14_54124; ({ const Value t120532[] = {Value((-72.0)), Value(20.0), Value(16.0), Value(9.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t120531, NM(204), SITE(81637), t120532, uint32_t(5)); }); });
(void)({ const Value t120533 = P14_54124; ({ const Value t120534[] = {listed({listed({Value((-74.0)), Value(29.0)}), listed({Value((-64.0)), Value(35.0)}), listed({Value((-54.0)), Value(29.0)})}), ({ const Value t120535 = P14_54124; ({ const Value t120536[] = {G.TERRA_1444}; invoke(t120535, NM(209), SITE(81638), t120536, uint32_t(1)); }); })}; invoke(t120533, NM(203), SITE(81639), t120534, uint32_t(2)); }); });
{ double e_54125 = 0.0;
for (; (e_54125 < 5.0); (e_54125 = (e_54125 + 1.0))) {
(void)({ const Value t120538 = P14_54124; ({ const Value t120539[] = {Value((20.0 + (e_54125 * 8.0))), Value((3.0 + (e_54125 * 5.0))), Value((84.0 - (e_54125 * 16.0))), Value(5.0), (truthy(double(i32(e_54125) & i32(1.0))) ? listed({Value(128.0), Value(148.0), Value(96.0)}) : listed({Value(214.0), Value(206.0), Value(188.0)}))}; invoke(t120538, NM(204), SITE(81640), t120539, uint32_t(5)); }); });
} }
{ double e_54126 = 0.0;
for (; (e_54126 < 9.0); (e_54126 = (e_54126 + 1.0))) {
if (!(e_54126 == 4.0)) {
(void)({ const Value t120541[] = {P14_54124, Value((24.0 + (e_54126 * 9.4))), Value((6.0 + (({ double t120542 = e_54126; Jmin(t120542, (8.0 - e_54126)); }) * 5.0))), Value(9.0), Value(e_54126)}; call(G.cypress_1451, undefined, t120541, uint32_t(5)); });
}
} }
(void)({ const Value t120543 = P14_54124; ({ const Value t120544[] = {Value(56.0), Value(28.0), Value(12.0), Value(7.0), listed({Value(214.0), Value(206.0), Value(188.0)})}; invoke(t120543, NM(204), SITE(81641), t120544, uint32_t(5)); }); });
(void)({ const Value t120545 = P14_54124; ({ const Value t120546[] = {Value((-10.0)), Value(3.0), Value(17.0), TX(70), Value(1.0)}; invoke(t120545, NM(221), SITE(81642), t120546, uint32_t(5)); }); });
(void)({ const Value t120547 = P14_54124; ({ const Value t120548[] = {Value(4.0), Value(3.0), Value(20.0), TX(70), Value(2.0)}; invoke(t120547, NM(221), SITE(81643), t120548, uint32_t(5)); }); });
(void)({ const Value t120549 = P14_54124; ({ const Value t120550[] = {Value(12.0), Value(3.0), Value(14.0), TX(70), Value(4.0)}; invoke(t120549, NM(221), SITE(81644), t120550, uint32_t(5)); }); });
(void)({ const Value t120551 = P14_54124; ({ const Value t120552[] = {listed({listed({Value((-106.0)), Value(3.0)}), listed({Value((-106.0)), Value(20.0)}), listed({Value((-22.0)), Value(20.0)}), listed({Value((-22.0)), Value(3.0)})}), Value(0.4), Value(0.1)}; invoke(t120551, NM(212), SITE(81645), t120552, uint32_t(3)); }); });
(void)({ const Value t120553[] = {K_54117, P14_54124, Value((-116.0)), Value(118.0), Value(12.0)}; call(G.mirror_273, undefined, t120553, uint32_t(5)); });
return undefined;
}
// X 54753
Value w8598(const Call& c) { Globals& G = *now_; (void)c;   const Value i_54621 = c.fn->held_()[0]; const double d_54622 = num(c.fn->held_()[1]); const Value sd_54623 = c.fn->held_()[2];  Value z_54624 = c[0]; 
return ({ Value t121905 = ({ Value t121901 = get(i_54621, NM(81), SITE(82501)); add(t121901, Value(((d_54622 * (num(z_54624) - 70.0)) * 0.1))); }); add(t121905, Value(({ double t121904 = (34.0 * std::sin(({ double t121902 = ((num(z_54624) - 70.0) / 150.0); (t121902 + Jmod(num(sd_54623), 6.0)); }))); (t121904 * num(({ const Value t121903[] = {Value(((num(z_54624) - 70.0) / 260.0))}; call(G.clamp_25, undefined, t121903, uint32_t(1)); }))); }))); });
}
// function 54983
Value w8617(const Call& c) { (void)c;     Value __54713 = c[0]; Value e_54714 = c[1]; 
return listed({listed({Value(((-4.6) + (num(e_54714) * 0.24))), Value(0.0)}), listed({Value(((-4.4) + (num(e_54714) * 0.22))), Value(1.7)})});
}
// has 55198
Value w8659(const Call& c) { (void)c;     Value R3_54907 = c[0]; 
return get(R3_54907, NM(2761), SITE(82896));
}
// milkbench 55927
Value w8731(const Call& c) { Globals& G = *now_; (void)c;     Value K_55178 = c[0]; Value q2_55179 = c[1]; Value T4_55180 = c[2]; 
Value P14_55181 = f89(K_55178, T4_55180, undefined);
(void)({ const Value t123099 = P14_55181; ({ const Value t123100[] = {Value((-1.6)), Value(0.65), Value(3.2), Value(0.14), listed({Value(140.0), Value(106.0), Value(74.0)})}; invoke(t123099, NM(204), SITE(83253), t123100, uint32_t(5)); }); });
(void)({ const Value t123101 = P14_55181; ({ const Value t123102[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.65)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.65)})})}), get(P14_55181, NM(196), SITE(83254)), Value(1.2)}; invoke(t123101, NM(205), SITE(83255), t123102, uint32_t(3)); }); });
{ double e_55182 = 0.0;
for (; (e_55182 < 3.0); (e_55182 = (e_55182 + 1.0))) {
{
(void)({ const Value t123104 = P14_55181; ({ const Value t123105[] = {Value(((-1.4) + (e_55182 * 0.75))), Value(0.79), Value(0.5), Value(0.62), listed({Value(178.0), Value(184.0), Value(188.0)})}; invoke(t123104, NM(215), SITE(83256), t123105, uint32_t(5)); }); });
(void)({ const Value t123106 = P14_55181; ({ const Value t123107[] = {Value(((-1.27) + (e_55182 * 0.75))), Value(1.4), Value(0.24), Value(0.2), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t123106, NM(204), SITE(83257), t123107, uint32_t(5)); }); });
}
} }
(void)({ const Value t123108 = P14_55181; ({ const Value t123109[] = {Value(0.95), Value(0.8), Value(0.5), Value(0.5), listed({Value(92.0), Value(116.0), Value(84.0)})}; invoke(t123108, NM(204), SITE(83258), t123109, uint32_t(5)); }); });
(void)({ const Value t123110[] = {P14_55181, TX(6596), Value(0.2), Value(1.75), Value(0.55), listed({Value(120.0), Value(86.0), Value(56.0)}), Value(0.79)}; call(G.board3_1542, undefined, t123110, uint32_t(7)); });
return undefined;
}
// box 56597
Value w8795(const Call& c) { (void)c; Value self = c.self;    Value a2_55420 = c[0]; Value b_55421 = c[1]; Value w_55422 = c[2]; Value h4_55423 = c[3]; Value f3_55424 = c[4]; Value s2_55425 = c[5]; 
(void)({ const Value t123656 = self; ({ const Value t123657[] = {listed({listed({a2_55420, b_55421}), listed({add(a2_55420, w_55422), b_55421}), listed({add(a2_55420, w_55422), add(b_55421, h4_55423)}), listed({a2_55420, add(b_55421, h4_55423)})}), f3_55424, s2_55425}; invoke(t123656, NM(203), SITE(83590), t123657, uint32_t(3)); }); });
return undefined;
}
// glow 56622
Value w8798(const Call& c) { (void)c;     Value K_55438 = c[0]; Value x_55439 = c[1]; Value y_55440 = c[2]; Value r_55441 = c[3]; Value col_55442 = c[4]; Value a2_55443 = c[5]; 
if (less(a2_55443, Value(0.02), 0)) {
return undefined;
}
const Value t123675 = K_55438; needObject(t123675); Value c2_55444 = get(t123675, NM(99), SITE(83603)); Value g_55445 = ({ const Value t123676 = c2_55444; ({ const Value t123677[] = {x_55439, y_55440, Value(0.0), x_55439, y_55440, r_55441}; invoke(t123676, NM(236), SITE(83604), t123677, uint32_t(6)); }); });
(void)({ const Value t123678 = g_55445; ({ const Value t123679[] = {Value(0.0), ({ const Value t123680 = K_55438; ({ const Value t123681[] = {col_55442, a2_55443}; invoke(t123680, NM(188), SITE(83605), t123681, uint32_t(2)); }); })}; invoke(t123678, NM(226), SITE(83606), t123679, uint32_t(2)); }); });
(void)({ const Value t123682 = g_55445; ({ const Value t123683[] = {Value(0.4), ({ const Value t123684 = K_55438; ({ const Value t123685[] = {col_55442, Value((num(a2_55443) * 0.34))}; invoke(t123684, NM(188), SITE(83607), t123685, uint32_t(2)); }); })}; invoke(t123682, NM(226), SITE(83608), t123683, uint32_t(2)); }); });
(void)({ const Value t123686 = g_55445; ({ const Value t123687[] = {Value(1.0), ({ const Value t123688 = K_55438; ({ const Value t123689[] = {col_55442, Value(0.0)}; invoke(t123688, NM(188), SITE(83609), t123689, uint32_t(2)); }); })}; invoke(t123686, NM(226), SITE(83610), t123687, uint32_t(2)); }); });
(void)({ const Value t123690 = g_55445; set(c2_55444, NM(49), t123690, SITE(83611)); t123690; });
(void)({ const Value t123691 = c2_55444; ({ const Value t123692[] = {Value((num(x_55439) - num(r_55441))), Value((num(y_55440) - num(r_55441))), Value((num(r_55441) * 2.0)), Value((num(r_55441) * 2.0))}; invoke(t123691, NM(235), SITE(83612), t123692, uint32_t(4)); }); });
return undefined;
}
// function 57865
Value w8903(const Call& c) { (void)c;     Value a2_56057 = c[0]; 
return listed({listed({a2_56057, Value(0.0)}), listed({add(a2_56057, Value(0.1)), Value(0.34)}), listed({add(a2_56057, Value(0.3)), Value(0.4)})});
}
// function 58300
Value w8941(const Call& c) { (void)c;     Value a2_56273 = c[0]; 
return listed({listed({a2_56273, Value(0.0)}), listed({a2_56273, Value(2.7)})});
}
// palmtree 58432
Value w8973(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56428 = c[0]; 
double lean5_56429 = ((num(({ const Value t126350[] = {s2_56428, Value(1.0)}; call(G.hash_29, undefined, t126350, uint32_t(2)); })) - 0.5) * 0.06); Value m3_56430 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value(((lean5_56429 * 0.4) - 0.01)), Value(0.5)}), listed({Value((lean5_56429 - 0.009)), Value(0.9)}), listed({Value((lean5_56429 + 0.009)), Value(0.9)}), listed({Value(((lean5_56429 * 0.4) + 0.01)), Value(0.5)}), listed({Value(0.015), Value(0.0)})}), ({ const Value t126351[] = {s2_56428, Value(lean5_56429), Value(0.865), Value(0.024), Value(0.05), Value(8.0), Value(0.9)}; call(G.blob_1634, undefined, t126351, uint32_t(7)); })});
{ double e_56432 = 0.0;
for (; (e_56432 < 13.0); (e_56432 = (e_56432 + 1.0))) {
{
double a2_56433 = ((-2.05) + ((4.1 * e_56432) / 12.0)); double L2_56434 = (0.115 * (0.86 + (0.28 * num(({ const Value t126353[] = {s2_56428, Value(e_56432), Value(4.0)}; call(G.hash_29, undefined, t126353, uint32_t(3)); }))))); double x_56435 = (lean5_56429 + (std::sin(a2_56433) * L2_56434)); double y_56436 = (0.915 + ((std::cos(a2_56433) * L2_56434) * 0.8));
(void)({ const Value t126354 = m3_56430; ({ const Value t126355[] = {listed({listed({Value(lean5_56429), Value(0.925)}), listed({add(({ const Value t126356[] = {Value(lean5_56429), Value(x_56435), Value(0.55)}; call(G.mix_26, undefined, t126356, uint32_t(3)); }), Value(0.012)), add(({ const Value t126357[] = {Value(0.925), Value(y_56436), Value(0.5)}; call(G.mix_26, undefined, t126357, uint32_t(3)); }), Value(0.016))}), listed({Value(x_56435), Value(y_56436)}), listed({Value((num(({ const Value t126358[] = {Value(lean5_56429), Value(x_56435), Value(0.55)}; call(G.mix_26, undefined, t126358, uint32_t(3)); })) - 0.012)), Value((num(({ const Value t126359[] = {Value(0.925), Value(y_56436), Value(0.5)}; call(G.mix_26, undefined, t126359, uint32_t(3)); })) - 0.012))})})}; invoke(t126354, NM(5), SITE(85250), t126355, uint32_t(1)); }); });
}
} }
Value g_56431 = ({ const Value t126360[] = {m3_56430}; call(G.group5_1636, undefined, t126360, uint32_t(1)); });
(void)({ const Value t126361 = listed({element(m3_56430, 0.0)}); set(g_56431, NM(583), t126361, SITE(85251)); t126361; });
return g_56431;
}
// ridge2 59716
Value w9048(const Call& c) { Globals& G = *now_; (void)c;     Value sd_56632 = c[0]; Value k_56633 = c[1]; Value x_56634 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t126674[] = {sd_56632, k_56633, x_56634}; call(G.noise_30, undefined, t126674, uint32_t(3)); })))));
}
// natbridge 60455
Value w9109(const Call& c) { Globals& G = *now_; (void)c;     Value K_56953 = c[0]; Value i_56954 = c[1]; Value T4_56955 = c[2]; 
Value m3_56956 = get(T4_56955, NM(191), SITE(85809)); Value P14_56957 = ({ const Value t127316[] = {K_56953, T4_56955, made(SHAPE(1148), {({ const Value t127317 = K_56953; ({ const Value t127318[] = {Value(0.8), m3_56956}; invoke(t127317, NM(349), SITE(85810), t127318, uint32_t(2)); }); }), Value((less(({ const Value t127319 = T4_56955; ({ const Value t127320[] = {Value(1.0)}; invoke(t127319, NM(97), SITE(85811), t127320, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t127316, uint32_t(3)); }); Value c2_56958 = get(K_56953, NM(99), SITE(85812)); Value out7_56959 = listed({listed({Value((-104.0)), Value((-40.0))}), listed({Value((-88.0)), Value(8.0)}), listed({Value((-74.0)), Value(30.0)}), listed({Value((-52.0)), Value(40.0)}), listed({Value((-20.0)), Value(45.0)}), listed({Value(16.0), Value(44.0)}), listed({Value(48.0), Value(47.0)}), listed({Value(72.0), Value(38.0)}), listed({Value(90.0), Value(16.0)}), listed({Value(106.0), Value((-40.0))})}); Value hole3_56960 = listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-36.0)), Value(10.0)}), listed({Value((-38.0)), Value((-40.0))})}); Value g_56961 = ({ const Value t127321[] = {K_56953}; call(G.dusk_1595, undefined, t127321, uint32_t(1)); });
(void)({ const Value t127322 = c2_56958; invoke(t127322, NM(132), SITE(85813), nullptr, uint32_t(0)); });
(void)({ const Value t127323 = out7_56959; ({ const Value t127324[] = {Value(function(w9110, "", 2, {c2_56958, P14_56957}, 2))}; invoke(t127323, NM(12), SITE(85814), t127324, uint32_t(1)); }); });
(void)({ const Value t127325 = hole3_56960; ({ const Value t127326[] = {Value(function(w9111, "", 1, {c2_56958, P14_56957}, 2))}; invoke(t127325, NM(12), SITE(85815), t127326, uint32_t(1)); }); });
(void)({ const Value t127327 = c2_56958; invoke(t127327, NM(137), SITE(85816), nullptr, uint32_t(0)); });
(void)({ const Value t127332 = ({ const Value t127328 = P14_56957; ({ const Value t127329[] = {({ const Value t127330 = K_56953; ({ const Value t127331[] = {G.RED6_1719, listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.3 * num(g_56961)))}; invoke(t127330, NM(189), SITE(85817), t127331, uint32_t(3)); }); })}; invoke(t127328, NM(199), SITE(85818), t127329, uint32_t(1)); }); }); set(c2_56958, NM(49), t127332, SITE(85819)); t127332; });
(void)({ const Value t127333 = c2_56958; invoke(t127333, NM(134), SITE(85820), nullptr, uint32_t(0)); });
(void)({ const double t127334 = 0.9; set(c2_56958, NM(135), Value(t127334), SITE(85821)); t127334; });
(void)({ const Value t127335 = c2_56958; invoke(t127335, NM(136), SITE(85822), nullptr, uint32_t(0)); });
(void)({ const Value t127336 = c2_56958; invoke(t127336, NM(54), SITE(85823), nullptr, uint32_t(0)); });
(void)({ const Value t127337 = c2_56958; invoke(t127337, NM(254), SITE(85824), nullptr, uint32_t(0)); });
{ double e_56965 = 0.0;
for (; (e_56965 < 7.0); (e_56965 = (e_56965 + 1.0))) {
{
double b_56966 = ((-4.0) + (e_56965 * 7.4));
(void)({ const Value t127339 = P14_56957; ({ const Value t127340[] = {listed({listed({Value((-106.0)), Value(b_56966)}), listed({Value((-40.0)), Value((b_56966 + 1.5))}), listed({Value(30.0), Value((b_56966 + 0.6))}), listed({Value(108.0), Value((b_56966 + 2.0))}), listed({Value(108.0), Value((b_56966 + 4.2))}), listed({Value(20.0), Value((b_56966 + 3.0))}), listed({Value((-50.0)), Value((b_56966 + 3.6))}), listed({Value((-106.0)), Value((b_56966 + 2.0))})}), ({ const Value t127341 = K_56953; ({ const Value t127342[] = {({ const Value t127343 = get(K_56953, NM(190), SITE(85825)); ({ const Value t127344[] = {(truthy(double(i32(e_56965) & i32(1.0))) ? listed({Value(226.0), Value(170.0), Value(132.0)}) : listed({Value(140.0), Value(70.0), Value(54.0)}))}; invoke(t127343, NM(229), SITE(85826), t127344, uint32_t(1)); }); }), Value((0.34 * (0.3 + (0.7 * num(get(get(K_56953, NM(190), SITE(85827)), NM(223), SITE(85828)))))))}; invoke(t127341, NM(188), SITE(85829), t127342, uint32_t(2)); }); }), Value(false)}; invoke(t127339, NM(203), SITE(85830), t127340, uint32_t(3)); }); });
}
} }
(void)({ const Value t127345 = P14_56957; ({ const Value t127346[] = {listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-20.0)), Value(40.0)}), listed({Value(20.0), Value(38.0)}), listed({Value(56.0), Value(30.0)}), listed({Value(62.0), Value((-40.0))})}), Value(0.26)}; invoke(t127345, NM(210), SITE(85831), t127346, uint32_t(2)); }); });
(void)({ const Value t127347 = c2_56958; invoke(t127347, NM(61), SITE(85832), nullptr, uint32_t(0)); });
(void)({ const Value t127348 = P14_56957; ({ const Value t127349[] = {listed({listed({Value((-150.0)), Value((-46.0))}), listed({Value((-112.0)), Value((-34.0))}), listed({Value((-88.0)), Value((-20.0))}), listed({Value((-66.0)), Value((-17.0))}), listed({Value((-48.0)), Value((-24.0))}), listed({Value((-34.0)), Value((-40.0))}), listed({Value((-30.0)), Value((-46.0))})}), ({ const Value t127350 = K_56953; ({ const Value t127351[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t127350, NM(245), SITE(85833), t127351, uint32_t(2)); }); }), Value(false)}; invoke(t127348, NM(203), SITE(85834), t127349, uint32_t(3)); }); });
(void)({ const Value t127352 = P14_56957; ({ const Value t127353[] = {listed({listed({Value(26.0), Value((-46.0))}), listed({Value(38.0), Value((-30.0))}), listed({Value(60.0), Value((-16.0))}), listed({Value(86.0), Value((-18.0))}), listed({Value(112.0), Value((-32.0))}), listed({Value(150.0), Value((-46.0))})}), ({ const Value t127354 = K_56953; ({ const Value t127355[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t127354, NM(245), SITE(85835), t127355, uint32_t(2)); }); }), Value(false)}; invoke(t127352, NM(203), SITE(85836), t127353, uint32_t(3)); }); });
{ double e_56967 = 0.0;
for (; (e_56967 < 5.0); (e_56967 = (e_56967 + 1.0))) {
(void)({ const Value t127357 = P14_56957; ({ const Value t127358[] = {Value(({ double t127360 = ((-34.0) + (e_56967 * 17.0)); (t127360 + (5.0 * num(({ const Value t127359[] = {get(i_56954, NM(72), SITE(85837)), Value(e_56967)}; call(G.hash_29, undefined, t127359, uint32_t(2)); })))); })), Value((-7.0)), Value((6.0 + (3.0 * num(({ const Value t127361[] = {get(i_56954, NM(72), SITE(85838)), Value(e_56967), Value(1.0)}; call(G.hash_29, undefined, t127361, uint32_t(3)); }))))), TX(70), Value(e_56967)}; invoke(t127357, NM(221), SITE(85839), t127358, uint32_t(5)); }); });
} }
return undefined;
}
// granitecape 61166
Value w9170(const Call& c) { Globals& G = *now_; (void)c;     Value K_57356 = c[0]; Value i_57357 = c[1]; Value T4_57358 = c[2]; 
Value o_57359 = ({ const Value t128554[] = {K_57356, i_57357, T4_57358, Value(10.0)}; call(G.across_1448, undefined, t128554, uint32_t(4)); });
if (!truthy(o_57359)) {
return undefined;
}
Value P14_57360 = ({ const Value t128555[] = {K_57356, get(o_57359, NM(798), SITE(86603)), made(SHAPE(1148), {Value(Jmax(1.0, (0.85 / num(get(get(o_57359, NM(798), SITE(86604)), NM(191), SITE(86605)))))), Value((less(({ const Value t128556 = T4_57358; ({ const Value t128557[] = {Value(1.0)}; invoke(t128556, NM(97), SITE(86606), t128557, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128555, uint32_t(3)); }); Value s2_57361 = get(i_57357, NM(72), SITE(86607));
(void)({ const Value t128558 = P14_57360; ({ const Value t128559[] = {listed({listed({Value((-80.0)), Value((-5.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-30.0)), Value(13.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(46.0), Value(8.0)}), listed({Value(74.0), Value((-5.0))})}), listed({Value(150.0), Value(146.0), Value(134.0)})}; invoke(t128558, NM(203), SITE(86608), t128559, uint32_t(2)); }); });
{ double e_57362 = 0.0;
for (; (e_57362 < 16.0); (e_57362 = (e_57362 + 1.0))) {
(void)({ const Value t128561[] = {K_57356, P14_57360, Value(({ double t128563 = ((-70.0) + (e_57362 * 9.0)); (t128563 + (4.0 * num(({ const Value t128562[] = {s2_57361, Value(e_57362)}; call(G.hash_29, undefined, t128562, uint32_t(2)); })))); })), Value(((-5.0) + ({ double t128565 = (9.0 * num(({ const Value t128564[] = {s2_57361, Value(e_57362), Value(1.0)}; call(G.hash_29, undefined, t128564, uint32_t(3)); }))); (t128565 * std::sin(((M_PI * e_57362) / 15.0))); }))), Value((10.0 + (8.0 * num(({ const Value t128566[] = {s2_57361, Value(e_57362), Value(2.0)}; call(G.hash_29, undefined, t128566, uint32_t(3)); }))))), Value((7.0 + (6.0 * num(({ const Value t128567[] = {s2_57361, Value(e_57362), Value(3.0)}; call(G.hash_29, undefined, t128567, uint32_t(3)); }))))), add(s2_57361, Value(e_57362)), listed({Value(206.0), Value(200.0), Value(188.0)})}; call(G.block2_1728, undefined, t128561, uint32_t(8)); });
} }
{ double e_57363 = 0.0;
for (; (e_57363 < 8.0); (e_57363 = (e_57363 + 1.0))) {
(void)({ const Value t128569 = P14_57360; ({ const Value t128570[] = {Value(((-40.0) + (e_57363 * 12.0))), Value((8.0 * std::sin(((M_PI * (e_57363 + 1.0)) / 9.0)))), Value((20.0 + (9.0 * num(({ const Value t128571[] = {s2_57361, Value(e_57363), Value(4.0)}; call(G.hash_29, undefined, t128571, uint32_t(3)); }))))), TX(90), Value(e_57363)}; invoke(t128569, NM(221), SITE(86609), t128570, uint32_t(5)); }); });
} }
(void)({ const Value t128572[] = {K_57356, P14_57360, Value((-72.0)), Value(70.0), Value(5.0), Value((-4.0))}; call(G.mirror_273, undefined, t128572, uint32_t(6)); });
return undefined;
}
// hoops 62171
Value w9287(const Call& c) { Globals& G = *now_; (void)c;     Value K_58028 = c[0]; Value q2_58029 = c[1]; Value T4_58030 = c[2]; 
Value P14_58031 = f89(K_58028, T4_58030, undefined); double u_58032 = Jmod((num(get(K_58028, NM(94), SITE(87642))) * 0.5), 1.0); Value a2_58033 = ({ const Value t130222[] = {Value((-1.6)), Value(2.3), ({ const Value t130223[] = {Value(u_58032), Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t130223, uint32_t(3)); })}; call(G.mix_26, undefined, t130222, uint32_t(3)); }); double b_58034 = ((u_58032 < 0.5) ? (1.6 + ({ double t130226 = (7.4 * num(({ const Value t130224[] = {Value(u_58032), Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t130224, uint32_t(3)); }))); (t130226 * (1.0 - (0.62 * num(({ const Value t130225[] = {Value(u_58032), Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t130225, uint32_t(3)); }))))); })) : ((std::fabs(std::cos(((u_58032 - 0.5) * 9.0))) * 2.7) * (1.4 - u_58032)));
(void)({ const Value t130227 = P14_58031; ({ const Value t130228[] = {listed({listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.1)})})}), get(P14_58031, NM(196), SITE(87643)), Value(1.6)}; invoke(t130227, NM(205), SITE(87644), t130228, uint32_t(3)); }); });
(void)({ const Value t130229 = P14_58031; ({ const Value t130230[] = {Value(2.8), Value(2.9), Value(0.14), Value(1.05), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t130229, NM(204), SITE(87645), t130230, uint32_t(5)); }); });
(void)({ const Value t130231 = P14_58031; ({ const Value t130232[] = {listed({listed({listed({Value(2.8), Value(3.05)}), listed({Value(2.25), Value(3.05)})}), listed({listed({Value(2.75), Value(3.0)}), listed({Value(2.62), Value(2.6)})}), listed({listed({Value(2.3), Value(3.0)}), listed({Value(2.42), Value(2.6)})})}), listed({Value(214.0), Value(96.0), Value(50.0)}), Value(1.3)}; invoke(t130231, NM(205), SITE(87646), t130232, uint32_t(3)); }); });
(void)({ const Value t130233 = P14_58031; ({ const Value t130234[] = {a2_58033, Value(b_58034), Value(0.13), listed({Value(214.0), Value(116.0), Value(54.0)}), Value(false)}; invoke(t130233, NM(207), SITE(87647), t130234, uint32_t(5)); }); });
(void)({ const Value t130235[] = {K_58028, q2_58029, Value((-2.0)), made(SHAPE(1530), {Value(1.0), ((u_58032 < 0.3) ? TX(940) : TX(48)), Value(0.9)})}; call(G.one4_1743, undefined, t130235, uint32_t(4)); });
(void)({ const Value t130236[] = {K_58028, q2_58029, Value(0.6), made(SHAPE(1528), {Value((-1.0)), Value(0.86), TX(608)}), Value(1.0)}; call(G.one4_1743, undefined, t130236, uint32_t(5)); });
return undefined;
}
// boatramp 62240
Value w9294(const Call& c) { Globals& G = *now_; (void)c;     Value K_58068 = c[0]; Value q2_58069 = c[1]; Value T4_58070 = c[2]; 
if (!truthy(({ const Value t130352[] = {K_58068, q2_58069}; call(G.byWater_1738, undefined, t130352, uint32_t(2)); }))) {
return undefined;
}
Value P14_58071 = f89(K_58068, T4_58070, undefined);
(void)({ const Value t130353[] = {K_58068, q2_58069, Value((-4.6)), TX(1267), Value(5.4), ({ Value t130354 = G.PAINT2_1747; element(t130354, Jmod(std::fabs(num(get(q2_58069, NM(78), SITE(87710)))), 7.0)); }), Value((-1.0))}; call(G.lying_1748, undefined, t130353, uint32_t(7)); });
(void)({ const Value t130355 = P14_58071; ({ const Value t130356[] = {listed({listed({listed({Value((-2.0)), Value(0.55)}), listed({Value(5.4), Value(0.5)})}), listed({listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.85)})}), listed({listed({Value(4.6), Value(0.5)}), listed({Value(4.6), Value(0.75)})})}), get(P14_58071, NM(196), SITE(87711)), Value(1.4)}; invoke(t130355, NM(205), SITE(87712), t130356, uint32_t(3)); }); });
(void)({ const Value t130357 = P14_58071; ({ const Value t130358[] = {Value(2.6), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t130357, NM(207), SITE(87713), t130358, uint32_t(4)); }); });
(void)({ const Value t130359 = P14_58071; ({ const Value t130360[] = {Value(3.4), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t130359, NM(207), SITE(87714), t130360, uint32_t(4)); }); });
(void)({ const Value t130361 = P14_58071; ({ const Value t130362[] = {listed({listed({Value(5.4), Value(0.7)}), listed({Value(5.6), Value(1.5)}), listed({Value(0.8), Value(1.55)}), listed({Value((-1.2)), Value(1.7)}), listed({Value(0.0), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t130361, NM(203), SITE(87715), t130362, uint32_t(2)); }); });
(void)({ const Value t130363 = P14_58071; ({ const Value t130364[] = {listed({listed({listed({Value(5.5), Value(1.15)}), listed({Value((-0.6)), Value(1.3)})})}), ({ Value t130365 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(50.0), Value(100.0), Value(150.0)})}); element(t130365, double(i32(num(get(q2_58069, NM(78), SITE(87716)))) & i32(1.0))); }), Value(Jmax(1.6, (0.2 * num(get(T4_58070, NM(191), SITE(87717))))))}; invoke(t130363, NM(205), SITE(87718), t130364, uint32_t(3)); }); });
(void)({ const Value t130366 = P14_58071; ({ const Value t130367[] = {listed({listed({Value(2.8), Value(1.55)}), listed({Value(2.5), Value(2.1)}), listed({Value(1.5), Value(1.6)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t130366, NM(203), SITE(87719), t130367, uint32_t(2)); }); });
(void)({ const Value t130368 = P14_58071; ({ const Value t130369[] = {Value(5.5), Value(0.8), Value(0.5), Value(0.9), listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t130368, NM(204), SITE(87720), t130369, uint32_t(5)); }); });
(void)({ const Value t130370[] = {K_58068, q2_58069, Value(7.2), made(SHAPE(1161), {Value((-1.0)), TX(940)})}; call(G.one4_1743, undefined, t130370, uint32_t(4)); });
(void)({ const Value t130371[] = {K_58068, q2_58069, Value((-8.0)), made(SHAPE(1493), {Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_1743, undefined, t130371, uint32_t(5)); });
return undefined;
}
// roadcyclists 62417
Value w9314(const Call& c) { Globals& G = *now_; (void)c;     Value K_58175 = c[0]; Value q2_58176 = c[1]; Value T4_58177 = c[2]; 
Value P14_58178 = f89(K_58175, T4_58177, undefined);
(void)({ const Value t130622 = P14_58178; ({ const Value t130623[] = {({ Arr* t130624 = array(2); t130624->push(listed({listed({Value((-3.6)), Value(0.96)}), listed({Value(3.2), Value(0.96)})})); spread(t130624, ({ const Value t130625 = listed({Value((-3.4)), Value((-1.2)), Value(1.0), Value(3.0)}); ({ const Value t130626[] = {Value(function(w9315, "", 1, {}, 2))}; invoke(t130625, NM(41), SITE(87872), t130626, uint32_t(1)); }); })); Value{t130624}; }), listed({Value(134.0), Value(108.0), Value(84.0)}), Value(Jmax(1.4, (0.09 * num(get(T4_58177, NM(191), SITE(87873))))))}; invoke(t130622, NM(205), SITE(87874), t130623, uint32_t(3)); }); });
{ double e_58180 = 0.0;
for (; (e_58180 < 3.0); (e_58180 = (e_58180 + 1.0))) {
{
double a2_58181 = ((-2.4) + (e_58180 * 2.2));
(void)({ const Value t130628 = P14_58178; ({ const Value t130629[] = {Value((a2_58181 - 0.5)), Value(0.34), Value(0.34), null}; invoke(t130628, NM(207), SITE(87875), t130629, uint32_t(4)); }); });
(void)({ const Value t130630 = P14_58178; ({ const Value t130631[] = {Value((a2_58181 + 0.5)), Value(0.34), Value(0.34), null}; invoke(t130630, NM(207), SITE(87876), t130631, uint32_t(4)); }); });
(void)({ const Value t130632 = P14_58178; ({ const Value t130633[] = {listed({listed({listed({Value((a2_58181 - 0.5)), Value(0.34)}), listed({Value((a2_58181 - 0.15)), Value(0.85)}), listed({Value((a2_58181 + 0.38)), Value(0.85)}), listed({Value((a2_58181 + 0.5)), Value(0.34)})}), listed({listed({Value((a2_58181 - 0.15)), Value(0.85)}), listed({Value(a2_58181), Value(0.32)}), listed({Value((a2_58181 + 0.38)), Value(0.85)})})}), ({ Value t130634 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(230.0), Value(180.0), Value(60.0)})}); element(t130634, e_58180); }), Value(1.4)}; invoke(t130632, NM(205), SITE(87877), t130633, uint32_t(3)); }); });
(void)({ const Value t130635 = P14_58178; ({ const Value t130636[] = {listed({listed({listed({Value((a2_58181 - 0.15)), Value(0.85)}), listed({Value((a2_58181 - 0.19)), Value(0.98)})}), listed({listed({Value((a2_58181 - 0.3)), Value(0.98)}), listed({Value((a2_58181 - 0.06)), Value(0.99)})}), listed({listed({Value((a2_58181 + 0.38)), Value(0.85)}), listed({Value((a2_58181 + 0.36)), Value(0.98)}), listed({Value((a2_58181 + 0.54)), Value(0.96)}), listed({Value((a2_58181 + 0.52)), Value(0.84)})})}), get(P14_58178, NM(196), SITE(87878)), Value(1.1)}; invoke(t130635, NM(205), SITE(87879), t130636, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t130637[] = {K_58175}; call(G.out4_1740, undefined, t130637, uint32_t(1)); }))) {
{
(void)({ const Value t130638[] = {K_58175, q2_58176, Value(4.0), made(SHAPE(1541), {Value((-1.0)), TX(606), Value(4.0), TX(7067), TX(6602)})}; call(G.one4_1743, undefined, t130638, uint32_t(4)); });
(void)({ const Value t130639[] = {K_58175, q2_58176, Value(4.9), made(SHAPE(1542), {Value((-1.0)), Value(4.0), TX(7068), TX(7069)}), Value(1.0)}; call(G.one4_1743, undefined, t130639, uint32_t(5)); });
(void)({ const Value t130640[] = {K_58175, q2_58176, Value((-4.0)), made(SHAPE(1543), {Value(1.0), TX(46), Value(4.0), TX(6117)}), Value(2.0)}; call(G.one4_1743, undefined, t130640, uint32_t(5)); });
}
}
return undefined;
}
// species 64076
Value w9447(const Call& c) { (void)c;     Value r_58950 = c[0]; 
return (less(r_58950, Value(0.4), 0) ? listed({TX(6942), Value(7.0), Value(12.0)}) : (less(r_58950, Value(0.7), 0) ? listed({TX(6761), Value(1.0), Value(2.0)}) : listed({TX(6762), Value(1.0), Value(2.0)})));
}
// function 64191
Value w9453(const Call& c) { (void)c;   const Value f3_58958 = c.fn->held_()[0];  Value __58959 = c[0]; Value i_58960 = c[1]; 
return ({ const Value t132628[] = {add(i_58960, Value(1.0))}; call(f3_58958, undefined, t132628, uint32_t(1)); });
}
// aloe 64404
Value w9510(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132928[] = {Value(6.0), G.aloe_1813}; call(G.set5_1792, undefined, t132928, uint32_t(2)); });
}
// springboks 64866
Value w9577(const Call& c) { Globals& G = *now_; (void)c;     Value K_59469 = c[0]; Value q2_59470 = c[1]; Value T4_59471 = c[2]; 
Value n3_59472 = ({ const Value t133330[] = {T4_59471, Value(1.0), Value(5.0), Value(12.0)}; call(G.some_1837, undefined, t133330, uint32_t(4)); });
(void)f2459(K_59469, q2_59470, T4_59471, TX(7182), n3_59472, 28.0, undefined);
double t_59473 = Jmod(num(({ double t133333 = (num(get(K_59469, NM(94), SITE(89398))) * 0.045); add(Value(t133333), ({ const Value t133331 = T4_59471; ({ const Value t133332[] = {Value(3.0)}; invoke(t133331, NM(97), SITE(89399), t133332, uint32_t(1)); }); })); })), 1.0);
if ((t_59473 < 0.3)) {
{ double j_59474 = 0.0;
for (; (j_59474 < 3.0); (j_59474 = (j_59474 + 1.0))) {
{
double d_59475 = (less(({ const Value t133335 = T4_59471; ({ const Value t133336[] = {Value(4.0)}; invoke(t133335, NM(97), SITE(89400), t133336, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double a2_59476 = (((t_59473 / 0.3) * 60.0) + (j_59474 * (-3.6))); double h4_59477 = std::fabs(std::sin(({ double t133337 = (num(get(K_59469, NM(94), SITE(89401))) * 3.6); (t133337 + j_59474); })));
if (((a2_59476 > 0.0) && (a2_59476 < 52.0))) {
(void)({ const Value t133338 = K_59469; ({ const Value t133339[] = {TX(7182), add(get(q2_59470, NM(81), SITE(89402)), Value((d_59475 * (a2_59476 - 26.0)))), Value((num(get(q2_59470, NM(74), SITE(89403))) - 1.0)), made(SHAPE(1584), {Value(d_59475), Value((1.5 * h4_59477)), ({ 0.0; undefined; })})}; invoke(t133338, NM(914), SITE(89404), t133339, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// domes 65614
Value w9674(const Call& c) { Globals& G = *now_; (void)c;     Value K_59995 = c[0]; Value i_59996 = c[1]; Value T4_59997 = c[2]; 
Value P14_59998 = ({ const Value t134963[] = {K_59995, i_59996, T4_59997}; call(G.at5_1856, undefined, t134963, uint32_t(3)); }); double n3_59999 = (3.0 + double(i32((num(({ const Value t134964 = T4_59997; ({ const Value t134965[] = {Value(1.0)}; invoke(t134964, NM(97), SITE(90469), t134965, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_60000 = 1.5;
{ double e_60001 = 0.0;
for (; (e_60001 < n3_59999); (e_60001 = (e_60001 + 1.0))) {
{
double x_60002 = ({ double t134969 = ((e_60001 - (n3_59999 / 2.0)) * 34.0); (t134969 + (10.0 * num(({ const Value t134967 = T4_59997; ({ const Value t134968[] = {Value((e_60001 + 4.0))}; invoke(t134967, NM(97), SITE(90470), t134968, uint32_t(1)); }); })))); }); double R3_60003 = ((6.0 + (5.0 * num(({ const Value t134970 = T4_59997; ({ const Value t134971[] = {Value((e_60001 + 9.0))}; invoke(t134970, NM(97), SITE(90471), t134971, uint32_t(1)); }); })))) * k_60000); Value l_60004 = Value(array());
{ double q2_60005 = 0.0;
for (; (q2_60005 <= 10.0); (q2_60005 = (q2_60005 + 1.0))) {
{
double a2_60006 = (M_PI * (1.0 - (q2_60005 / 10.0)));
(void)({ const Value t134973 = l_60004; ({ const Value t134974[] = {listed({Value((x_60002 + (std::cos(a2_60006) * R3_60003))), Value(((R3_60003 * 0.7) + (std::sin(a2_60006) * R3_60003)))})}; invoke(t134973, NM(5), SITE(90472), t134974, uint32_t(1)); }); });
}
} }
(void)({ const Value t134975 = P14_59998; ({ const Value t134976[] = {Value((x_60002 - (R3_60003 * 0.96))), Value((-4.0)), Value((R3_60003 * 1.92)), Value(((R3_60003 * 0.7) + 4.0)), ({ const Value t134977 = T4_59997; ({ const Value t134978[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t134977, NM(197), SITE(90473), t134978, uint32_t(1)); }); }), Value(false)}; invoke(t134975, NM(204), SITE(90474), t134976, uint32_t(6)); }); });
(void)({ const Value t134979 = P14_59998; ({ const Value t134980[] = {l_60004, ({ const Value t134981 = T4_59997; ({ const Value t134982[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t134981, NM(197), SITE(90475), t134982, uint32_t(1)); }); }), Value(false)}; invoke(t134979, NM(203), SITE(90476), t134980, uint32_t(3)); }); });
(void)({ const Value t134983 = P14_59998; ({ const Value t134984[] = {({ Arr* t134985 = array(4); t134985->push(listed({Value((x_60002 + (R3_60003 * 0.3))), Value((-4.0))})); t134985->push(listed({Value((x_60002 + (R3_60003 * 0.3))), Value((R3_60003 * 0.7))})); spread(t134985, ({ const Value t134986 = l_60004; ({ const Value t134987[] = {Value(function(w9675, "", 1, {Value(x_60002), Value(R3_60003)}, 2))}; invoke(t134986, NM(4), SITE(90477), t134987, uint32_t(1)); }); })); t134985->push(listed({Value((x_60002 + (R3_60003 * 0.96))), Value((-4.0))})); Value{t134985}; }), ({ const Value t134988[] = {K_59995}; call(G.SKIRT_1853, undefined, t134988, uint32_t(1)); }), Value(false)}; invoke(t134983, NM(203), SITE(90478), t134984, uint32_t(3)); }); });
(void)({ const Value t134989 = P14_59998; ({ const Value t134990[] = {listed({listed({listed({Value(x_60002), Value((R3_60003 * 0.75))}), listed({Value(x_60002), Value((R3_60003 * 1.7))})})}), ({ const Value t134991[] = {K_59995}; call(G.SKIRT_1853, undefined, t134991, uint32_t(1)); }), Value(0.8)}; invoke(t134989, NM(205), SITE(90479), t134990, uint32_t(3)); }); });
(void)({ const Value t134992[] = {K_59995, ({ const Value t134993 = get(K_59995, NM(190), SITE(90480)); ({ const Value t134994[] = {({ const Value t134995 = T4_59997; ({ const Value t134996[] = {Value((e_60001 + 30.0))}; invoke(t134995, NM(97), SITE(90481), t134996, uint32_t(1)); }); }), Value((-2.0)), Value((-4.0)), Value(1.5)}; invoke(t134993, NM(171), SITE(90482), t134994, uint32_t(4)); }); }), Value(function(w9676, "", 0, {P14_59998, Value(x_60002), Value(R3_60003), K_59995}, 2))}; call(G.show_1821, undefined, t134992, uint32_t(3)); });
}
} }
return undefined;
}
// pane3 67238
Value w9835(const Call& c) { Globals& G = *now_; (void)c;     Value K_60675 = c[0]; Value h4_60676 = c[1]; Value t137091 = c[2]; if (t137091.undef()) t137091 = G.WARM11_1907; Value col_60677 = t137091; 
return ({ const Value t137092 = K_60675; ({ const Value t137093[] = {({ const Value t137094 = K_60675; ({ const Value t137095[] = {({ const Value t137096 = K_60675; ({ const Value t137097[] = {({ const Value t137098 = get(K_60675, NM(190), SITE(91847)); ({ const Value t137099[] = {listed({Value(58.0), Value(64.0), Value(68.0)})}; invoke(t137098, NM(229), SITE(91848), t137099, uint32_t(1)); }); }), get(get(K_60675, NM(190), SITE(91849)), NM(62), SITE(91850)), Value(0.3)}; invoke(t137096, NM(189), SITE(91851), t137097, uint32_t(3)); }); }), col_60677, Value((0.92 * num(({ const Value t137100 = get(K_60675, NM(190), SITE(91852)); ({ const Value t137101[] = {h4_60676, Value(Jmod((num(h4_60676) * 7.31), 1.0))}; invoke(t137100, NM(231), SITE(91853), t137101, uint32_t(2)); }); }))))}; invoke(t137094, NM(189), SITE(91854), t137095, uint32_t(3)); }); })}; invoke(t137092, NM(188), SITE(91855), t137093, uint32_t(1)); }); });
}
// X 67240
Value f9837(Value a2_60687, Value x_60679, Value m3_60681, Value dir_60683) { 
return add(x_60679, Value(((num(a2_60687) * num(m3_60681)) * num(dir_60683))));
}
Value w9837(const Call& c) { (void)c; const Value x_60679 = c.fn->held_()[0]; const Value m3_60681 = c.fn->held_()[1]; const Value dir_60683 = c.fn->held_()[2]; return Value(f9837(c[0], x_60679, m3_60681, dir_60683)); }
// towering 67712
Value w9885(const Call& c) { Globals& G = *now_; (void)c;     Value sd_60922 = c[0]; Value X_60923 = c[1]; Value share6_60924 = c[2]; 
return Value(({ Value t137528 = ({ const Value t137527[] = {sd_60922, Value(1910.0), Value((num(X_60923) / 5200.0))}; call(G.noise_30, undefined, t137527, uint32_t(3)); }); less(t137528, Value(((1.0 - (2.0 * num(share6_60924))) * 0.42)), 1); }));
}
// shrinerock 68737
Value w9927(const Call& c) { Globals& G = *now_; (void)c;     Value K_61349 = c[0]; Value i_61350 = c[1]; Value T4_61351 = c[2]; 
Value P14_61352 = ({ const Value t138819[] = {K_61349, get(T4_61351, NM(76), SITE(92895)), add(get(T4_61351, NM(33), SITE(92896)), Value(2.0)), get(T4_61351, NM(191), SITE(92897)), get(T4_61351, NM(195), SITE(92898))}; call(G.pen4_1916, undefined, t138819, uint32_t(5)); }); const Value t138820 = T4_61351; needObject(t138820); Value r_61353 = get(t138820, NM(97), SITE(92899)); const Value t138821 = K_61349; needObject(t138821); Value c2_61354 = get(t138821, NM(99), SITE(92900));
(void)({ const double t138822 = 0.9; set(c2_61354, NM(135), Value(t138822), SITE(92901)); t138822; });
(void)({ const Value t138823 = P14_61352; ({ const Value t138824[] = {listed({listed({Value((-9.0)), Value((-2.0))}), listed({Value((-8.0)), Value(2.6)}), listed({Value((-5.6)), Value(3.4)}), listed({Value((-4.0)), Value(5.0)}), listed({Value((-1.0)), Value(5.4)}), listed({Value(2.0), Value(4.6)}), listed({Value(4.6), Value(4.8)}), listed({Value(7.0), Value(3.0)}), listed({Value(9.0), Value((-2.0))})}), ({ const Value t138825 = T4_61351; ({ const Value t138826[] = {listed({Value(140.0), Value(130.0), Value(112.0)})}; invoke(t138825, NM(197), SITE(92902), t138826, uint32_t(1)); }); })}; invoke(t138823, NM(203), SITE(92903), t138824, uint32_t(2)); }); });
(void)({ const Value t138827 = P14_61352; ({ const Value t138828[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-4.6)), Value(3.0)}), listed({Value((-3.0)), Value(4.0)})}), listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.6), Value(3.0)}), listed({Value(3.0), Value(4.0)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.6), Value(2.6)})})}), ({ const Value t138829 = K_61349; ({ const Value t138830[] = {G.BLACK10_1908, Value(0.3)}; invoke(t138829, NM(188), SITE(92904), t138830, uint32_t(2)); }); }), Value(0.9)}; invoke(t138827, NM(205), SITE(92905), t138828, uint32_t(3)); }); });
Value Q_61355 = ({ const Value t138831[] = {K_61349, ({ const Value t138832 = P14_61352; ({ const Value t138833[] = {Value((-1.0))}; invoke(t138832, NM(76), SITE(92906), t138833, uint32_t(1)); }); }), ({ const Value t138834 = P14_61352; ({ const Value t138835[] = {Value(5.2)}; invoke(t138834, NM(198), SITE(92907), t138835, uint32_t(1)); }); }), get(T4_61351, NM(191), SITE(92908)), get(T4_61351, NM(195), SITE(92909))}; call(G.pen4_1916, undefined, t138831, uint32_t(5)); });
(void)({ const Value t138836 = Q_61355; ({ const Value t138837[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.2), ({ const Value t138838 = T4_61351; ({ const Value t138839[] = {listed({Value(198.0), Value(84.0), Value(62.0)})}; invoke(t138838, NM(197), SITE(92910), t138839, uint32_t(1)); }); })}; invoke(t138836, NM(204), SITE(92911), t138837, uint32_t(5)); }); });
(void)({ const Value t138840 = Q_61355; ({ const Value t138841[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.7), ({ const Value t138842[] = {K_61349, Value(0.05), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t138842, uint32_t(3)); })}; invoke(t138840, NM(204), SITE(92912), t138841, uint32_t(5)); }); });
(void)({ const Value t138843 = Q_61355; ({ const Value t138844[] = {listed({listed({Value((-3.4)), Value(2.7)}), listed({Value((-2.4)), Value(2.1), Value((-1.6)), Value(3.9)}), listed({Value(1.6), Value(3.9)}), listed({Value(2.4), Value(2.1), Value(3.4), Value(2.7)}), listed({Value(2.4), Value(1.9)}), listed({Value((-2.4)), Value(1.9)})}), ({ const Value t138845 = T4_61351; ({ const Value t138846[] = {listed({Value(198.0), Value(144.0), Value(62.0)})}; invoke(t138845, NM(197), SITE(92913), t138846, uint32_t(1)); }); })}; invoke(t138843, NM(456), SITE(92914), t138844, uint32_t(2)); }); });
(void)({ const Value t138847[] = {K_61349, Q_61355, listed({listed({Value((-2.9)), Value(1.6)}), listed({Value(2.9), Value(1.6)})}), get(G.NEON3_1911, NM(1067), SITE(92915)), Value(1.0), Value(1.6)}; call(G.lampRow_1966, undefined, t138847, uint32_t(6)); });
(void)({ const Value t138848 = Q_61355; ({ const Value t138849[] = {listed({listed({listed({Value((-2.9)), Value(1.8)}), listed({Value((-2.9)), Value(2.5)})}), listed({listed({Value(2.9), Value(1.8)}), listed({Value(2.9), Value(2.5)})})}), get(T4_61351, NM(195), SITE(92916)), Value(0.8)}; invoke(t138848, NM(205), SITE(92917), t138849, uint32_t(3)); }); });
for (Walk t138850(listed({Value((-2.9)), Value(2.9)})); t138850.next();) { Value d_61356 = t138850.now();
(void)({ const Value t138851 = Q_61355; ({ const Value t138852[] = {d_61356, Value(1.6), Value(0.24), ({ const Value t138853 = T4_61351; ({ const Value t138854[] = {listed({Value(196.0), Value(58.0), Value(48.0)})}; invoke(t138853, NM(197), SITE(92918), t138854, uint32_t(1)); }); })}; invoke(t138851, NM(207), SITE(92919), t138852, uint32_t(4)); }); });
}
{ double e_61357 = 0.0;
for (; (e_61357 < 4.0); (e_61357 = (e_61357 + 1.0))) {
{
Value u_61358 = ({ Value t138856 = get(K_61349, NM(94), SITE(92920)); f45(t138856, 0.16, e_61357, Value(4.0), undefined); });
(void)({ Value t138865 = ({ const Value t138857 = Q_61355; ({ const Value t138858[] = {Value((0.6 + (std::sin(({ double t138859 = (num(u_61358) * 7.0); (t138859 + e_61357); })) * 0.4)))}; invoke(t138857, NM(76), SITE(92921), t138858, uint32_t(1)); }); }); Value t138866 = ({ const Value t138860 = Q_61355; ({ const Value t138861[] = {Value((0.8 + (num(u_61358) * 5.0)))}; invoke(t138860, NM(198), SITE(92922), t138861, uint32_t(1)); }); }); double t138867 = ({ double t138862 = (0.12 + (num(u_61358) * 0.6)); (t138862 * num(get(T4_61351, NM(191), SITE(92923)))); }); Value t138868 = ({ const Value t138863 = K_61349; ({ const Value t138864[] = {get(get(K_61349, NM(190), SITE(92924)), NM(238), SITE(92925)), G.WHITE12_1906, Value(0.3)}; invoke(t138863, NM(189), SITE(92926), t138864, uint32_t(3)); }); }); double t138869 = (0.38 * (1.0 - num(u_61358))); f52(c2_61354, t138865, t138866, t138867, t138868, Value(t138869), Value(e_61357)); });
}
} }
(void)({ const Value t138870 = P14_61352; ({ const Value t138871[] = {({ const Value t138872[] = {get(i_61350, NM(72), SITE(92927)), Value((-6.4)), Value(4.2), Value(2.6), Value(1.6), Value(13.0), Value(0.3)}; call(G.blob2_1930, undefined, t138872, uint32_t(7)); }), ({ const Value t138873 = T4_61351; ({ const Value t138874[] = {listed({Value(72.0), Value(104.0), Value(56.0)})}; invoke(t138873, NM(197), SITE(92928), t138874, uint32_t(1)); }); })}; invoke(t138870, NM(203), SITE(92929), t138871, uint32_t(2)); }); });
(void)({ const Value t138875 = P14_61352; ({ const Value t138876[] = {({ const Value t138877[] = {add(get(i_61350, NM(72), SITE(92930)), Value(1.0)), Value(5.4), Value(5.4), Value(2.2), Value(1.4), Value(13.0), Value(0.3)}; call(G.blob2_1930, undefined, t138877, uint32_t(7)); }), ({ const Value t138878 = T4_61351; ({ const Value t138879[] = {listed({Value(82.0), Value(114.0), Value(60.0)})}; invoke(t138878, NM(197), SITE(92931), t138879, uint32_t(1)); }); })}; invoke(t138875, NM(203), SITE(92932), t138876, uint32_t(2)); }); });
(void)({ r_61353; undefined; });
return undefined;
}
// noodles 68967
Value w9947(const Call& c) { Globals& G = *now_; (void)c;     Value K_61521 = c[0]; Value q2_61522 = c[1]; Value T4_61523 = c[2]; 
const Value t139356 = T4_61523; needObject(t139356); Value r_61524 = get(t139356, NM(97), SITE(93231)); Value m3_61525 = get(t139356, NM(191), SITE(93232)); Value P14_61526 = ({ const Value t139357[] = {K_61521, get(T4_61523, NM(0), SITE(93233)), get(T4_61523, NM(33), SITE(93234)), m3_61525, get(T4_61523, NM(196), SITE(93235))}; call(G.pen4_1916, undefined, t139357, uint32_t(5)); }); Value f3_61527 = get(T4_61523, NM(134), SITE(93236)); const Value t139358 = K_61521; needObject(t139358); Value c2_61528 = get(t139358, NM(99), SITE(93237)); Value L2_61529 = get(t139358, NM(190), SITE(93238)); Value time_61530 = get(t139358, NM(94), SITE(93239)); bool red_61531 = less(({ const Value t139359[] = {Value(1.0)}; call(r_61524, undefined, t139359, uint32_t(1)); }), Value(0.5), 0); Value st4_61532 = ({ const Value t139360[] = {(red_61531 ? listed({Value(186.0), Value(58.0), Value(48.0)}) : listed({Value(66.0), Value(116.0), Value(168.0)}))}; call(f3_61527, undefined, t139360, uint32_t(1)); });
(void)({ const Value t139361 = T4_61523; ({ const Value t139362[] = {get(T4_61523, NM(0), SITE(93240)), get(T4_61523, NM(33), SITE(93241)), Value(3.0)}; invoke(t139361, NM(281), SITE(93242), t139362, uint32_t(3)); }); });
(void)({ const double t139363 = 0.9; set(c2_61528, NM(135), Value(t139363), SITE(93243)); t139363; });
(void)({ const Value t139364 = P14_61526; ({ const Value t139365[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.5)})})}), ({ const Value t139366[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; call(f3_61527, undefined, t139366, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_61525))))}; invoke(t139364, NM(205), SITE(93244), t139365, uint32_t(3)); }); });
(void)({ const Value t139367[] = {K_61521, P14_61526, Value((-2.8)), Value(3.0), Value(2.35), ({ const Value t139368[] = {({ Value t139370 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(214.0), Value(170.0), Value(80.0)}), listed({Value(80.0), Value(130.0), Value(100.0)})}); element(t139370, double(i32((num(({ const Value t139369[] = {Value(2.0)}; call(r_61524, undefined, t139369, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(f3_61527, undefined, t139368, uint32_t(1)); })}; call(G.tarp2_1970, undefined, t139367, uint32_t(6)); });
(void)({ const Value t139371 = P14_61526; ({ const Value t139372[] = {Value((-2.3)), Value(0.0), Value(2.0), Value(0.85), ({ const Value t139373[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_61527, undefined, t139373, uint32_t(1)); })}; invoke(t139371, NM(204), SITE(93245), t139372, uint32_t(5)); }); });
(void)({ const Value t139374 = P14_61526; ({ const Value t139375[] = {Value((-2.3)), Value(0.85), Value(2.0), Value(0.55), ({ const Value t139376 = K_61521; ({ const Value t139377[] = {({ const Value t139378 = K_61521; ({ const Value t139379[] = {({ const Value t139380 = L2_61529; ({ const Value t139381[] = {listed({Value(150.0), Value(170.0), Value(176.0)})}; invoke(t139380, NM(229), SITE(93246), t139381, uint32_t(1)); }); }), G.WARM11_1907, Value((0.6 * num(get(L2_61529, NM(179), SITE(93247)))))}; invoke(t139378, NM(189), SITE(93248), t139379, uint32_t(3)); }); }), Value(0.6)}; invoke(t139376, NM(188), SITE(93249), t139377, uint32_t(2)); }); })}; invoke(t139374, NM(204), SITE(93250), t139375, uint32_t(5)); }); });
(void)({ const Value t139382 = P14_61526; ({ const Value t139383[] = {TX(7272), Value((-1.3)), Value(0.3), Value(0.38), ({ const Value t139384 = K_61521; ({ const Value t139385[] = {({ const Value t139386 = L2_61529; ({ const Value t139387[] = {listed({Value(176.0), Value(50.0), Value(40.0)})}; invoke(t139386, NM(229), SITE(93251), t139387, uint32_t(1)); }); })}; invoke(t139384, NM(188), SITE(93252), t139385, uint32_t(1)); }); })}; invoke(t139382, NM(60), SITE(93253), t139383, uint32_t(5)); }); });
(void)({ const Value t139388 = P14_61526; ({ const Value t139389[] = {listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.3)}), listed({Value((-1.3)), Value(1.3)}), listed({Value((-1.3)), Value(0.9)})}), ({ const Value t139390[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(f3_61527, undefined, t139390, uint32_t(1)); })}; invoke(t139388, NM(456), SITE(93254), t139389, uint32_t(2)); }); });
{ double e_61535 = 0.0;
for (; (e_61535 < 5.0); (e_61535 = (e_61535 + 1.0))) {
{
Value u_61536 = f45(time_61530, 0.22, e_61535, Value(5.0), undefined);
(void)({ Value t139399 = ({ const Value t139392 = P14_61526; ({ const Value t139393[] = {Value(((-1.65) + (0.3 * std::sin(({ double t139394 = (num(u_61536) * 5.0); (t139394 + e_61535); })))))}; invoke(t139392, NM(76), SITE(93255), t139393, uint32_t(1)); }); }); Value t139400 = ({ const Value t139395 = P14_61526; ({ const Value t139396[] = {Value((1.4 + (num(u_61536) * 1.7)))}; invoke(t139395, NM(198), SITE(93256), t139396, uint32_t(1)); }); }); double t139401 = ((0.14 + (num(u_61536) * 0.5)) * num(m3_61525)); Value t139402 = ({ const Value t139397 = K_61521; ({ const Value t139398[] = {get(L2_61529, NM(238), SITE(93257)), G.WHITE12_1906, Value(0.35)}; invoke(t139397, NM(189), SITE(93258), t139398, uint32_t(3)); }); }); double t139403 = (0.34 * (1.0 - num(u_61536))); f52(c2_61528, t139399, t139400, t139401, t139402, Value(t139403), Value(e_61535)); });
}
} }
(void)({ const Value t139404 = K_61521; ({ const Value t139405[] = {Value((num(get(q2_61522, NM(81), SITE(93259))) - 0.75)), add(get(q2_61522, NM(74), SITE(93260)), Value(0.3)), ({ Obj* t139406 = object(3); copyInto(t139406, ({ const Value t139407 = K_61521; ({ const Value t139408[] = {get(q2_61522, NM(78), SITE(93261))}; invoke(t139407, NM(323), SITE(93262), t139408, uint32_t(1)); }); })); t139406->put(NM(84), TX(608)); t139406->put(NM(85), Value((-1.0))); Value{t139406}; })}; invoke(t139404, NM(96), SITE(93263), t139405, uint32_t(3)); }); });
double h4_61533 = Jmod((Jmod(num(get(get(K_61521, NM(92), SITE(93264)), NM(93), SITE(93265))), 24.0) + 24.0), 24.0); bool eats_61534 = ((h4_61533 > 5.2) && (h4_61533 < 23.5));
for (Walk t139409(listed({Value(1.1), Value(3.1)})); t139409.next();) { Value a2_61537 = t139409.now();
{
(void)({ const Value t139410 = P14_61526; ({ const Value t139411[] = {Value((num(a2_61537) - 0.4)), Value(0.42), Value(0.8), Value(0.06), st4_61532}; invoke(t139410, NM(204), SITE(93266), t139411, uint32_t(5)); }); });
(void)({ const Value t139412 = P14_61526; ({ const Value t139413[] = {listed({listed({listed({Value((num(a2_61537) - 0.33)), Value(0.0)}), listed({Value((num(a2_61537) - 0.33)), Value(0.42)})}), listed({listed({add(a2_61537, Value(0.33)), Value(0.0)}), listed({add(a2_61537, Value(0.33)), Value(0.42)})})}), st4_61532, Value(Jmax(1.0, (0.06 * num(m3_61525))))}; invoke(t139412, NM(205), SITE(93267), t139413, uint32_t(3)); }); });
(void)({ const Value t139414 = P14_61526; ({ const Value t139415[] = {Value((num(a2_61537) - 0.1)), Value(0.52), Value(0.08), ({ const Value t139416[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_61527, undefined, t139416, uint32_t(1)); }), Value(false)}; invoke(t139414, NM(207), SITE(93268), t139415, uint32_t(5)); }); });
for (Walk t139417(listed({Value((-0.72)), Value(0.72)})); t139417.next();) { Value d_61538 = t139417.now();
{
(void)({ const Value t139418[] = {P14_61526, add(a2_61537, d_61538), st4_61532}; call(G.stool_1971, undefined, t139418, uint32_t(3)); });
if ((eats_61534 && less(({ const Value t139419[] = {get(q2_61522, NM(78), SITE(93269)), Value(double(i32((num(a2_61537) * 9.0)) | i32(0.0))), Value((less(d_61538, Value(0.0), 1) ? 1.0 : 0.0))}; call(G.hash_29, undefined, t139419, uint32_t(3)); }), Value(0.72), 0))) {
(void)({ const Value t139420 = K_61521; ({ const Value t139421[] = {({ Value t139422 = add(get(q2_61522, NM(81), SITE(93270)), a2_61537); add(t139422, Value((num(d_61538) * 1.08))); }), Value((num(get(q2_61522, NM(74), SITE(93271))) - 0.1)), ({ Obj* t139423 = object(4); copyInto(t139423, ({ const Value t139424 = K_61521; ({ const Value t139425[] = {Value(double(i32(num(({ Value t139427 = ({ Value t139426 = get(q2_61522, NM(78), SITE(93272)); add(t139426, Value((num(a2_61537) * 5.0))); }); add(t139427, Value((num(d_61538) * 3.0))); }))) | i32(0.0)))}; invoke(t139424, NM(323), SITE(93273), t139425, uint32_t(1)); }); })); t139423->put(NM(84), TX(847)); t139423->put(NM(85), Value((less(d_61538, Value(0.0), 0) ? 1.0 : (-1.0)))); t139423->put(NM(107), Value(0.86)); Value{t139423}; })}; invoke(t139420, NM(96), SITE(93274), t139421, uint32_t(3)); }); });
}
}
}
}
}
if (less(get(L2_61529, NM(179), SITE(93275)), Value(0.01), 1)) {
{
(void)({ const Value t139428[] = {K_61521, P14_61526, listed({listed({Value((-1.3)), Value(2.15)}), listed({Value(1.9), Value(2.5)})}), G.WARM11_1907, Value(1.0), Value(2.6)}; call(G.lampRow_1966, undefined, t139428, uint32_t(6)); });
(void)({ const Value t139429 = P14_61526; ({ const Value t139430[] = {listed({listed({listed({Value((-0.2)), Value(2.5)}), listed({Value(4.4), Value(2.6)})})}), get(T4_61523, NM(196), SITE(93276)), Value(0.7)}; invoke(t139429, NM(205), SITE(93277), t139430, uint32_t(3)); }); });
}
}
return undefined;
}
// function 71207
Value w10086(const Call& c) { (void)c;   const Value l_62591 = c.fn->held_()[0];  Value e_62604 = c[0]; 
return listed({listed({listed({Value((num(element(element(l_62591, e_62604), 0.0)) - 0.8)), Value((-0.6))}), listed({add(element(element(l_62591, e_62604), 0.0), Value(0.3)), add(element(element(l_62591, e_62604), 1.0), Value(1.2))})}), listed({listed({add(element(element(l_62591, e_62604), 0.0), Value(0.8)), Value((-0.6))}), listed({Value((num(element(element(l_62591, e_62604), 0.0)) - 0.3)), add(element(element(l_62591, e_62604), 1.0), Value(1.2))})})});
}
// hotsprings 72262
Value w10158(const Call& c) { Globals& G = *now_; (void)c;     Value K_63124 = c[0]; Value i_63125 = c[1]; Value T4_63126 = c[2]; 
Value P14_63127 = ({ const Value t143824[] = {K_63124, T4_63126, Value(1.0), Value(2.0)}; call(G.P02_2024, undefined, t143824, uint32_t(4)); }); const Value t143825 = K_63124; needObject(t143825); Value c2_63128 = get(t143825, NM(99), SITE(96034)); Value L2_63129 = get(t143825, NM(190), SITE(96035)); Value time_63130 = get(t143825, NM(94), SITE(96036)); const Value t143826 = T4_63126; needObject(t143826); Value r_63131 = get(t143826, NM(97), SITE(96037));
(void)({ const Value t143827 = P14_63127; ({ const Value t143828[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-24.0)), Value(0.9)}), listed({Value((-8.0)), Value(1.3)}), listed({Value(10.0), Value(1.1)}), listed({Value(26.0), Value(0.8)}), listed({Value(36.0), Value(0.0)})}), ({ const Value t143829 = T4_63126; ({ const Value t143830[] = {listed({Value(216.0), Value(206.0), Value(182.0)})}; invoke(t143829, NM(197), SITE(96038), t143830, uint32_t(1)); }); })}; invoke(t143827, NM(203), SITE(96039), t143828, uint32_t(2)); }); });
{ double e_63132 = 0.0;
for (; (e_63132 < 5.0); (e_63132 = (e_63132 + 1.0))) {
(void)({ const Value t143832 = P14_63127; ({ const Value t143833[] = {listed({listed({Value(((-26.0) + (e_63132 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_63132 * 12.0))), Value(1.0), Value(((-18.0) + (e_63132 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_63132 * 12.0))), Value(0.3), Value(((-26.0) + (e_63132 * 12.0))), Value(0.5)})}), ({ const Value t143834 = K_63124; ({ const Value t143835[] = {({ const Value t143836 = K_63124; ({ const Value t143837[] = {get(L2_63129, NM(238), SITE(96040)), ({ const Value t143838 = L2_63129; ({ const Value t143839[] = {listed({Value(96.0), Value(156.0), Value(160.0)})}; invoke(t143838, NM(229), SITE(96041), t143839, uint32_t(1)); }); }), Value(0.6)}; invoke(t143836, NM(189), SITE(96042), t143837, uint32_t(3)); }); })}; invoke(t143834, NM(188), SITE(96043), t143835, uint32_t(1)); }); })}; invoke(t143832, NM(456), SITE(96044), t143833, uint32_t(2)); }); });
} }
{ double j_63133 = 0.0;
for (; (j_63133 < 3.0); (j_63133 = (j_63133 + 1.0))) {
{
double x_63134 = ({ double t143842 = ((-20.0) + (j_63133 * 19.0)); (t143842 + (5.0 * num(({ const Value t143841[] = {Value(j_63133)}; call(r_63131, undefined, t143841, uint32_t(1)); })))); }); double p_63135 = (0.55 + (0.45 * std::sin(({ double t143843 = (num(time_63130) * (0.5 + (0.1 * j_63133))); (t143843 + (j_63133 * 2.0)); })))); double h4_63136 = ((2.4 + (3.4 * num(({ const Value t143844[] = {Value((j_63133 + 5.0))}; call(r_63131, undefined, t143844, uint32_t(1)); })))) * (0.5 + p_63135));
{ double e_63137 = 0.0;
for (; (e_63137 < 7.0); (e_63137 = (e_63137 + 1.0))) {
(void)({ const Value t143846 = P14_63127; ({ const Value t143847[] = {listed({listed({listed({Value(x_63134), Value(1.0)}), listed({Value((x_63134 + ((e_63137 - 3.0) * 0.22))), Value((h4_63136 * (1.0 - (std::fabs((e_63137 - 3.0)) * 0.13))))}), listed({Value((x_63134 + ((e_63137 - 3.0) * 0.42))), Value((h4_63136 * 0.5))})})}), ({ const Value t143848 = K_63124; ({ const Value t143849[] = {G.WHITE14_2019, Value(((0.5 * num(get(L2_63129, NM(223), SITE(96045)))) + 0.16))}; invoke(t143848, NM(188), SITE(96046), t143849, uint32_t(2)); }); }), Value(1.1)}; invoke(t143846, NM(205), SITE(96047), t143847, uint32_t(3)); }); });
} }
{ double e_63138 = 0.0;
for (; (e_63138 < 8.0); (e_63138 = (e_63138 + 1.0))) {
{
Value u_63139 = ({ double t143851 = e_63138; f45(time_63130, 0.11, t143851, Value(8.0), Value((j_63133 * 0.2))); });
(void)({ Value t143861 = ({ const Value t143852 = P14_63127; ({ const Value t143853[] = {Value((x_63134 + ((11.0 * num(u_63139)) * num(u_63139))))}; invoke(t143852, NM(76), SITE(96048), t143853, uint32_t(1)); }); }); Value t143862 = ({ const Value t143854 = P14_63127; ({ const Value t143855[] = {Value(((h4_63136 * 0.7) + (13.0 * num(u_63139))))}; invoke(t143854, NM(198), SITE(96049), t143855, uint32_t(1)); }); }); double t143863 = ({ double t143856 = (1.0 + (4.6 * num(u_63139))); (t143856 * num(get(T4_63126, NM(191), SITE(96050)))); }); Value t143864 = ({ const Value t143857 = K_63124; ({ const Value t143858[] = {get(L2_63129, NM(238), SITE(96051)), G.WHITE14_2019, Value((0.3 + (0.4 * num(get(L2_63129, NM(223), SITE(96052))))))}; invoke(t143857, NM(189), SITE(96053), t143858, uint32_t(3)); }); }); double t143865 = ({ double t143860 = (0.6 * (1.0 - num(u_63139))); (t143860 * num(({ const Value t143859[] = {u_63139, Value(0.0), Value(0.08)}; call(G.ease_28, undefined, t143859, uint32_t(3)); }))); }); f52(c2_63128, t143861, t143862, t143863, t143864, Value(t143865), Value(e_63138)); });
}
} }
}
} }
if ((less(({ const Value t143866[] = {K_63124, get(i_63125, NM(72), SITE(96054))}; call(G.day10_1819, undefined, t143866, uint32_t(2)); }), Value(0.4), 1) && less(get(T4_63126, NM(191), SITE(96055)), Value(2.0), 1))) {
{
(void)({ const Value t143867 = K_63124; ({ const Value t143868[] = {Value((num(get(i_63125, NM(81), SITE(96056))) - 29.0)), Value((num(get(i_63125, NM(74), SITE(96057))) - 1.5)), ({ Obj* t143869 = object(3); copyInto(t143869, ({ const Value t143870 = K_63124; ({ const Value t143871[] = {get(i_63125, NM(72), SITE(96058))}; invoke(t143870, NM(323), SITE(96059), t143871, uint32_t(1)); }); })); t143869->put(NM(10), TX(607)); t143869->put(NM(85), Value(1.0)); Value{t143869}; })}; invoke(t143867, NM(96), SITE(96060), t143868, uint32_t(3)); }); });
(void)({ const Value t143872 = K_63124; ({ const Value t143873[] = {Value((num(get(i_63125, NM(81), SITE(96061))) - 30.6)), Value((num(get(i_63125, NM(74), SITE(96062))) - 1.5)), ({ Obj* t143874 = object(2); copyInto(t143874, ({ const Value t143875 = K_63124; ({ const Value t143876[] = {add(get(i_63125, NM(72), SITE(96063)), Value(3.0))}; invoke(t143875, NM(323), SITE(96064), t143876, uint32_t(1)); }); })); t143874->put(NM(85), Value(1.0)); Value{t143874}; })}; invoke(t143872, NM(96), SITE(96065), t143873, uint32_t(3)); }); });
}
}
return undefined;
}
// function 72416
Value w10173(const Call& c) { (void)c;   const Value K_63239 = c.fn->held_()[0]; const Value i_63240 = c.fn->held_()[1];   
{ double e_63250 = 0.0;
for (; (e_63250 < 10.0); (e_63250 = (e_63250 + 1.0))) {
(void)({ double t144229 = ({ double t144225 = ({ double t144223 = (num(get(i_63240, NM(81), SITE(96244))) - 28.0); (t144223 + (e_63250 * 6.0)); }); (t144225 + (1.6 * std::sin(({ double t144224 = (num(get(K_63239, NM(94), SITE(96245))) * 0.13); (t144224 + (e_63250 * 2.0)); })))); }); double t144230 = (num(get(i_63240, NM(74), SITE(96246))) - 1.6); Value t144231 = ({ Value t144226 = get(i_63240, NM(72), SITE(96247)); add(t144226, Value(e_63250)); }); double t144232 = ((std::cos(({ double t144227 = (num(get(K_63239, NM(94), SITE(96248))) * 0.13); (t144227 + (e_63250 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f2732(K_63239, Value(t144229), Value(t144230), t144231, Value(t144232), (truthy(Jmod(e_63250, 3.0)) ? Value(({ double t144228 = (num(get(K_63239, NM(94), SITE(96249))) * 2.2); (t144228 + e_63250); })) : ({ 0.0; undefined; }))); });
} }
(void)({ const Value t144233 = K_63239; ({ const Value t144234[] = {TX(7193), add(get(i_63240, NM(81), SITE(96250)), Value(33.0)), Value((num(get(i_63240, NM(74), SITE(96251))) - 1.0)), made(SHAPE(1642), {Value((-1.0)), get(K_63239, NM(94), SITE(96252)), TX(7330)})}; invoke(t144233, NM(914), SITE(96253), t144234, uint32_t(4)); }); });
(void)({ const Value t144235 = K_63239; ({ const Value t144236[] = {TX(7193), add(get(i_63240, NM(81), SITE(96254)), Value(35.6)), Value((num(get(i_63240, NM(74), SITE(96255))) - 0.6)), made(SHAPE(1643), {Value(1.0), add(get(K_63239, NM(94), SITE(96256)), Value(2.0)), TX(7331), Value(0.8)})}; invoke(t144235, NM(914), SITE(96257), t144236, uint32_t(4)); }); });
return undefined;
}
// rockart 72691
Value w10200(const Call& c) { Globals& G = *now_; (void)c;     Value K_63448 = c[0]; Value i_63449 = c[1]; Value T4_63450 = c[2]; 
const Value t144916 = T4_63450; needObject(t144916); Value r_63451 = get(t144916, NM(97), SITE(96657)); Value P14_63452 = ({ const Value t144917[] = {K_63448, T4_63450, ({ const Value t144918[] = {T4_63450}; call(G.flip_2027, undefined, t144918, uint32_t(1)); }), Value(2.0)}; call(G.P02_2024, undefined, t144917, uint32_t(4)); }); Value st4_63453 = ({ const Value t144919 = T4_63450; ({ const Value t144920[] = {listed({Value(206.0), Value(172.0), Value(126.0)})}; invoke(t144919, NM(197), SITE(96658), t144920, uint32_t(1)); }); }); Value ochre_63454 = ({ const Value t144921 = T4_63450; ({ const Value t144922[] = {listed({Value(150.0), Value(70.0), Value(48.0)})}; invoke(t144921, NM(197), SITE(96659), t144922, uint32_t(1)); }); });
(void)({ const Value t144923 = P14_63452; ({ const Value t144924[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-22.0)), Value(5.0)}), listed({Value((-17.0)), Value(9.4)}), listed({Value((-8.0)), Value(12.0)}), listed({Value(3.0), Value(12.6)}), listed({Value(14.0), Value(10.8)}), listed({Value(21.0), Value(6.4)}), listed({Value(24.0), Value(0.0)})}), ({ const Value t144925 = T4_63450; ({ const Value t144926[] = {listed({Value(112.0), Value(122.0), Value(78.0)})}; invoke(t144925, NM(197), SITE(96660), t144926, uint32_t(1)); }); })}; invoke(t144923, NM(203), SITE(96661), t144924, uint32_t(2)); }); });
(void)({ const Value t144927 = P14_63452; ({ const Value t144928[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-19.0)), Value(4.4)}), listed({Value((-13.0)), Value(7.6)}), listed({Value((-2.0)), Value(9.0)}), listed({Value(10.0), Value(8.2)}), listed({Value(17.0), Value(5.0)}), listed({Value(18.0), Value(0.0)})}), st4_63453}; invoke(t144927, NM(203), SITE(96662), t144928, uint32_t(2)); }); });
(void)({ const Value t144929 = P14_63452; ({ const Value t144930[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(15.0), Value(0.0)})}), ({ const Value t144931 = T4_63450; ({ const Value t144932[] = {listed({Value(172.0), Value(134.0), Value(96.0)})}; invoke(t144931, NM(197), SITE(96663), t144932, uint32_t(1)); }); })}; invoke(t144929, NM(203), SITE(96664), t144930, uint32_t(2)); }); });
(void)({ const Value t144933 = P14_63452; ({ const Value t144934[] = {listed({listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(6.0), Value(4.3)}), listed({Value((-6.0)), Value(4.4)})}), ({ const Value t144935[] = {K_63448, Value(0.4)}; call(G.shade6_2026, undefined, t144935, uint32_t(2)); }), Value(false)}; invoke(t144933, NM(203), SITE(96665), t144934, uint32_t(3)); }); });
{ double e_63455 = 0.0;
for (; (e_63455 < 4.0); (e_63455 = (e_63455 + 1.0))) {
{
double a2_63456 = ((-9.6) + (e_63455 * 4.4)); double y_63457 = (2.2 + (0.5 * num(({ const Value t144937[] = {Value(e_63455)}; call(r_63451, undefined, t144937, uint32_t(1)); }))));
(void)({ const Value t144938 = P14_63452; ({ const Value t144939[] = {listed({listed({Value((a2_63456 - 1.0)), Value(y_63457)}), listed({Value((a2_63456 - 0.9)), Value((y_63457 + 0.7)), Value((0.0 + a2_63456)), Value((y_63457 + 0.7))}), listed({Value((a2_63456 + 0.7)), Value((y_63457 + 0.8)), Value((a2_63456 + 1.0)), Value((y_63457 + 1.2))}), listed({Value((a2_63456 + 1.4)), Value((y_63457 + 1.0)), Value((a2_63456 + 1.0)), Value((y_63457 + 0.8))}), listed({Value((a2_63456 + 0.8)), Value((y_63457 + 0.2)), Value((a2_63456 + 0.7)), Value(y_63457)})}), ochre_63454}; invoke(t144938, NM(456), SITE(96666), t144939, uint32_t(2)); }); });
(void)({ const Value t144940 = P14_63452; ({ const Value t144941[] = {listed({listed({listed({Value((a2_63456 - 0.8)), Value(y_63457)}), listed({Value((a2_63456 - 0.9)), Value((y_63457 - 0.8))})}), listed({listed({Value((a2_63456 - 0.6)), Value(y_63457)}), listed({Value((a2_63456 - 0.5)), Value((y_63457 - 0.8))})}), listed({listed({Value((a2_63456 + 0.5)), Value(y_63457)}), listed({Value((a2_63456 + 0.4)), Value((y_63457 - 0.8))})}), listed({listed({Value((a2_63456 + 0.7)), Value(y_63457)}), listed({Value((a2_63456 + 0.8)), Value((y_63457 - 0.8))})}), listed({listed({Value((a2_63456 + 1.1)), Value((y_63457 + 1.2))}), listed({Value((a2_63456 + 0.8)), Value((y_63457 + 1.7))})})}), ochre_63454, Value(Jmax(1.0, (0.1 * num(get(T4_63450, NM(191), SITE(96667))))))}; invoke(t144940, NM(205), SITE(96668), t144941, uint32_t(3)); }); });
}
} }
{ double e_63458 = 0.0;
for (; (e_63458 < 3.0); (e_63458 = (e_63458 + 1.0))) {
{
double a2_63459 = (9.0 + e_63458);
(void)({ const Value t144943 = P14_63452; ({ const Value t144944[] = {listed({listed({listed({Value(a2_63459), Value(1.2)}), listed({Value((a2_63459 + 0.2)), Value(1.9)}), listed({Value((a2_63459 + 0.5)), Value(1.2)})}), listed({listed({Value((a2_63459 + 0.2)), Value(1.9)}), listed({Value((a2_63459 + 0.3)), Value(2.6)})}), listed({listed({Value((a2_63459 - 0.3)), Value(2.2)}), listed({Value((a2_63459 + 0.9)), Value(2.4)})})}), ochre_63454, Value(Jmax(1.0, (0.1 * num(get(T4_63450, NM(191), SITE(96669))))))}; invoke(t144943, NM(205), SITE(96670), t144944, uint32_t(3)); }); });
}
} }
{ double e_63460 = 0.0;
for (; (e_63460 < 5.0); (e_63460 = (e_63460 + 1.0))) {
(void)({ const Value t144946 = P14_63452; ({ const Value t144947[] = {({ const Value t144948[] = {({ Value t144949 = get(i_63449, NM(72), SITE(96671)); add(t144949, Value(e_63460)); }), Value(((-21.0) + (e_63460 * 10.0))), Value(1.0), Value(2.0), Value(1.2), Value(11.0), Value(0.3)}; call(G.blob2_1930, undefined, t144948, uint32_t(7)); }), ({ const Value t144950 = T4_63450; ({ const Value t144951[] = {listed({Value(98.0), Value(116.0), Value(66.0)})}; invoke(t144950, NM(197), SITE(96672), t144951, uint32_t(1)); }); }), Value(false)}; invoke(t144946, NM(203), SITE(96673), t144947, uint32_t(3)); }); });
} }
if ((less(({ const Value t144952[] = {K_63448, get(i_63449, NM(72), SITE(96674))}; call(G.day10_1819, undefined, t144952, uint32_t(2)); }), Value(0.4), 1) && less(get(T4_63450, NM(191), SITE(96675)), Value(3.0), 1))) {
{
(void)({ const Value t144953 = K_63448; ({ const Value t144954[] = {Value(({ Value t144955 = get(i_63449, NM(81), SITE(96676)); (num(t144955) - (num(get(P14_63452, NM(85), SITE(96677))) * 13.0)); })), Value((num(get(i_63449, NM(74), SITE(96678))) - 1.4)), ({ Obj* t144956 = object(3); copyInto(t144956, ({ const Value t144957 = K_63448; ({ const Value t144958[] = {get(i_63449, NM(72), SITE(96679))}; invoke(t144957, NM(323), SITE(96680), t144958, uint32_t(1)); }); })); t144956->put(NM(10), TX(915)); t144956->put(NM(85), get(P14_63452, NM(85), SITE(96681))); Value{t144956}; })}; invoke(t144953, NM(96), SITE(96682), t144954, uint32_t(3)); }); });
(void)({ const Value t144959 = K_63448; ({ const Value t144960[] = {Value(({ Value t144961 = get(i_63449, NM(81), SITE(96683)); (num(t144961) - (num(get(P14_63452, NM(85), SITE(96684))) * 14.6)); })), Value((num(get(i_63449, NM(74), SITE(96685))) - 1.4)), ({ Obj* t144962 = object(3); copyInto(t144962, ({ const Value t144963 = K_63448; ({ const Value t144964[] = {add(get(i_63449, NM(72), SITE(96686)), Value(1.0))}; invoke(t144963, NM(323), SITE(96687), t144964, uint32_t(1)); }); })); t144962->put(NM(10), TX(60)); t144962->put(NM(85), get(P14_63452, NM(85), SITE(96688))); Value{t144962}; })}; invoke(t144959, NM(96), SITE(96689), t144960, uint32_t(3)); }); });
}
}
return undefined;
}
// griot 72938
Value w10228(const Call& c) { Globals& G = *now_; (void)c;     Value K_63622 = c[0]; Value q2_63623 = c[1]; Value T4_63624 = c[2]; 
Value P14_63625 = ({ const Value t145400[] = {K_63622, get(T4_63624, NM(0), SITE(96992)), get(T4_63624, NM(33), SITE(96993)), get(T4_63624, NM(191), SITE(96994)), get(T4_63624, NM(196), SITE(96995))}; call(G.pen4_1916, undefined, t145400, uint32_t(5)); }); Value f3_63626 = get(T4_63624, NM(134), SITE(96996));
(void)({ const Value t145401 = K_63622; ({ const Value t145402[] = {get(q2_63623, NM(81), SITE(96997)), get(q2_63623, NM(74), SITE(96998)), ({ Obj* t145403 = object(4); copyInto(t145403, ({ const Value t145404 = K_63622; ({ const Value t145405[] = {get(q2_63623, NM(78), SITE(96999))}; invoke(t145404, NM(323), SITE(97000), t145405, uint32_t(1)); }); })); t145403->put(NM(84), TX(847)); t145403->put(NM(512), TX(1025)); t145403->put(NM(85), Value(1.0)); Value{t145403}; })}; invoke(t145401, NM(96), SITE(97001), t145402, uint32_t(3)); }); });
(void)({ const Value t145406 = P14_63625; ({ const Value t145407[] = {Value(0.46), Value(0.72), Value(0.27), ({ const Value t145408[] = {listed({Value(196.0), Value(142.0), Value(82.0)})}; call(f3_63626, undefined, t145408, uint32_t(1)); })}; invoke(t145406, NM(207), SITE(97002), t145407, uint32_t(4)); }); });
(void)({ const Value t145409 = P14_63625; ({ const Value t145410[] = {listed({listed({listed({Value(0.42), Value(0.7)}), listed({Value(0.3), Value(1.62)})})}), ({ const Value t145411[] = {listed({Value(112.0), Value(80.0), Value(56.0)})}; call(f3_63626, undefined, t145411, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(T4_63624, NM(191), SITE(97003))))))}; invoke(t145409, NM(205), SITE(97004), t145410, uint32_t(3)); }); });
if (less(get(T4_63624, NM(191), SITE(97005)), Value(5.0), 1)) {
(void)({ const Value t145412 = P14_63625; ({ const Value t145413[] = {listed({listed({listed({Value(0.5), Value(0.74)}), listed({Value(0.36), Value(1.4)})}), listed({listed({Value(0.54), Value(0.74)}), listed({Value(0.36), Value(1.52)})})}), ({ const Value t145414 = K_63622; ({ const Value t145415[] = {G.WHITE14_2019, Value(0.7)}; invoke(t145414, NM(188), SITE(97006), t145415, uint32_t(2)); }); }), Value(0.6)}; invoke(t145412, NM(205), SITE(97007), t145413, uint32_t(3)); }); });
}
{ double j_63627 = 0.0;
for (; (j_63627 < 4.0); (j_63627 = (j_63627 + 1.0))) {
(void)({ const Value t145417 = K_63622; ({ const Value t145418[] = {({ Value t145419 = add(get(q2_63623, NM(81), SITE(97008)), Value(1.8)); add(t145419, Value((j_63627 * 0.7))); }), ({ Value t145420 = get(q2_63623, NM(74), SITE(97009)); add(t145420, Value((double(i32(j_63627) & i32(1.0)) * 0.5))); }), ({ Obj* t145421 = object(4); copyInto(t145421, ({ const Value t145422 = K_63622; ({ const Value t145423[] = {({ Value t145424 = add(get(q2_63623, NM(78), SITE(97010)), Value(3.0)); add(t145424, Value(j_63627)); })}; invoke(t145422, NM(323), SITE(97011), t145423, uint32_t(1)); }); })); t145421->put(NM(107), Value((0.62 + (0.1 * Jmod(j_63627, 3.0))))); t145421->put(NM(85), Value((-1.0))); t145421->put(NM(84), ((std::sin(({ double t145425 = (num(get(K_63622, NM(94), SITE(97012))) * 3.0); (t145425 + j_63627); })) > 0.2) ? TX(940) : TX(48))); Value{t145421}; })}; invoke(t145417, NM(96), SITE(97013), t145418, uint32_t(3)); }); });
} }
return undefined;
}
// woolmules 72995
Value w10233(const Call& c) { Globals& G = *now_; (void)c;     Value K_63667 = c[0]; Value q2_63668 = c[1]; Value T4_63669 = c[2]; 
double dir_63670 = (less(({ const Value t145531 = T4_63669; ({ const Value t145532[] = {Value(1.0)}; invoke(t145531, NM(97), SITE(97092), t145532, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t145534 = listOf(({ const Value t145533[] = {K_63667, T4_63669, Value(0.9), Value(36.0)}; call(G.pace2_2052, undefined, t145533, uint32_t(4)); })); Value u_63671 = element(t145534, 0.0); Value a2_63672 = element(t145534, 1.0); Value f3_63673 = get(T4_63669, NM(134), SITE(97093));
(void)({ const Value t145535[] = {K_63667, a2_63672, Value(function(w10234, "", 0, {K_63667, q2_63668, Value(dir_63670), u_63671, T4_63669, f3_63673}, 2))}; call(G.faded_2053, undefined, t145535, uint32_t(3)); });
return undefined;
}
// school 73041
Value w10246(const Call& c) { Globals& G = *now_; (void)c;     Value e_63713 = c[0]; 
return ({ const Value t145615 = ({ const Value t145614[] = {e_63713}; call(G.dryDay2_2063, undefined, t145614, uint32_t(1)); }); !truthy(t145615) ? t145615 : Value(less(get(e_63713, NM(289), SITE(97144)), Value(5.0), 1)); });
}
// species 73555
Value w10280(const Call& c) { (void)c;     Value r_63835 = c[0]; 
return (less(r_63835, Value(0.4), 0) ? listed({TX(1894), Value(4.0), Value(7.0)}) : (less(r_63835, Value(0.64), 0) ? listed({TX(1836), Value(5.0), Value(9.0)}) : (less(r_63835, Value(0.84), 0) ? listed({TX(7329), Value(7.0), Value(12.0)}) : listed({TX(1665), Value(0.8), Value(1.8)}))));
}
// species 74039
Value w10295(const Call& c) { (void)c;     Value r_63852 = c[0]; 
return (less(r_63852, Value(0.66), 0) ? listed({TX(1568), Value(0.4), Value(0.9)}) : (less(r_63852, Value(0.78), 0) ? listed({TX(7329), Value(5.0), Value(11.0)}) : (less(r_63852, Value(0.92), 0) ? listed({TX(1894), Value(2.0), Value(4.0)}) : listed({TX(95), Value(0.5), Value(1.6)}))));
}
// function 74355
Value w10308(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63874 = c.fn->held_()[0]; const Value x_63875 = c.fn->held_()[1]; const Value e_63876 = c.fn->held_()[2];   
if (less(({ const Value t145774 = S37_63874; ({ const Value t145775[] = {Value(70.0)}; invoke(t145774, NM(97), SITE(97179), t145775, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t145776[] = {get(S37_63874, NM(956), SITE(97180)), add(get(S37_63874, NM(76), SITE(97181)), x_63875), add(get(S37_63874, NM(74), SITE(97182)), Value(0.4)), Value(double(i32(num(add(get(S37_63874, NM(78), SITE(97183)), e_63876))) & i32(4095.0))), made(SHAPE(171), {Value((less(({ const Value t145777 = S37_63874; ({ const Value t145778[] = {Value(72.0)}; invoke(t145777, NM(97), SITE(97184), t145778, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_1959, undefined, t145776, uint32_t(5)); });
} else {
(void)({ const Value t145779 = S37_63874; ({ const Value t145780[] = {x_63875, made(SHAPE(1611), {Value((-0.4)), Value((less(({ const Value t145781 = S37_63874; ({ const Value t145782[] = {Value(72.0)}; invoke(t145781, NM(97), SITE(97185), t145782, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t145783 = S37_63874; ({ const Value t145784[] = {Value(71.0)}; invoke(t145783, NM(97), SITE(97186), t145784, uint32_t(1)); }); }), Value(0.5), 0) ? TX(608) : TX(48))}), e_63876}; invoke(t145779, NM(96), SITE(97187), t145780, uint32_t(3)); }); });
}
return undefined;
}
// kinds 74667
Value w10355(const Call& c) { Globals& G = *now_; (void)c;     Value R3_64017 = c[0]; 
return ({ Value t146230 = G.POOL_2105; element(t146230, (equal(get(R3_64017, NM(351), SITE(97465)), TX(16)) ? TX(26) : ({ const Value t146229 = get(R3_64017, NM(351), SITE(97463)); truthy(t146229) ? t146229 : (equal(get(R3_64017, NM(18), SITE(97464)), TX(7362)) ? TX(97) : TX(26)); }))); });
}
// function 79315
Value w10699(const Call& c) { (void)c;     Value x_66099 = c[0]; 
return listed({listed({x_66099, Value(0.0)}), listed({x_66099, Value(3.4)})});
}
// dockers 80235
Value w10800(const Call& c) { Globals& G = *now_; (void)c;     Value K_66785 = c[0]; Value q2_66786 = c[1]; Value T4_66787 = c[2]; 
Value P14_66788 = ({ const Value t154288[] = {K_66785, T4_66787}; call(G.S0_2259, undefined, t154288, uint32_t(2)); }); Value f3_66789 = get(T4_66787, NM(134), SITE(102088)); double u_66790 = (2.4 * std::sin((num(get(K_66785, NM(94), SITE(102089))) * 0.3)));
(void)({ const Value t154289 = P14_66788; ({ const Value t154290[] = {Value((u_66790 - 1.1)), Value(0.3), Value(1.9), Value(0.9), ({ const Value t154291[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; call(f3_66789, undefined, t154291, uint32_t(1)); })}; invoke(t154289, NM(204), SITE(102090), t154290, uint32_t(5)); }); });
(void)({ const Value t154292 = P14_66788; ({ const Value t154293[] = {listed({listed({listed({Value((u_66790 - 1.0)), Value(1.2)}), listed({Value((u_66790 - 0.9)), Value(2.2)}), listed({Value((u_66790 + 0.3)), Value(2.2)}), listed({Value((u_66790 + 0.5)), Value(1.2)})})}), ({ const Value t154294[] = {listed({Value(72.0), Value(72.0), Value(72.0)})}; call(f3_66789, undefined, t154294, uint32_t(1)); }), Value(1.4)}; invoke(t154292, NM(205), SITE(102091), t154293, uint32_t(3)); }); });
(void)({ const Value t154295[] = {K_66785, P14_66788, Value((u_66790 - 0.3)), Value(0.95), ({ const Value t154296[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_66789, undefined, t154296, uint32_t(1)); }), ({ const Value t154297[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_66789, undefined, t154297, uint32_t(1)); })}; call(G.body_2227, undefined, t154295, uint32_t(6)); });
(void)({ const Value t154298 = P14_66788; ({ const Value t154299[] = {listed({listed({listed({Value((u_66790 + 1.0)), Value(0.1)}), listed({Value((u_66790 + 1.0)), Value(2.4)})})}), ({ const Value t154300[] = {listed({Value(82.0), Value(82.0), Value(82.0)})}; call(f3_66789, undefined, t154300, uint32_t(1)); }), Value(1.7)}; invoke(t154298, NM(205), SITE(102092), t154299, uint32_t(3)); }); });
(void)({ const Value t154301 = P14_66788; ({ const Value t154302[] = {Value((u_66790 + 1.1)), Value(0.4), Value(1.4), Value(1.1), ({ const Value t154303[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_66789, undefined, t154303, uint32_t(1)); })}; invoke(t154301, NM(204), SITE(102093), t154302, uint32_t(5)); }); });
(void)({ const Value t154304 = P14_66788; ({ const Value t154305[] = {({ const Value t154306[] = {Value(double(i32(num(get(q2_66786, NM(78), SITE(102094)))) & i32(255.0))), Value((u_66790 + 1.8)), Value(1.6), Value(0.6), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_1930, undefined, t154306, uint32_t(7)); }), ({ const Value t154307[] = {listed({Value(206.0), Value(196.0), Value(84.0)})}; call(f3_66789, undefined, t154307, uint32_t(1)); })}; invoke(t154304, NM(203), SITE(102095), t154305, uint32_t(2)); }); });
for (Walk t154308(listed({Value((-0.7)), Value(0.5)})); t154308.next();) { Value a2_66791 = t154308.now();
(void)({ const Value t154309 = P14_66788; ({ const Value t154310[] = {add(Value(u_66790), a2_66791), Value(0.3), Value(0.3), ({ const Value t154311[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_66789, undefined, t154311, uint32_t(1)); })}; invoke(t154309, NM(207), SITE(102096), t154310, uint32_t(4)); }); });
}
{ double e_66792 = 0.0;
for (; (e_66792 < 3.0); (e_66792 = (e_66792 + 1.0))) {
(void)({ const Value t154313 = K_66785; ({ const Value t154314[] = {({ Value t154315 = add(get(q2_66786, NM(81), SITE(102097)), Value(5.0)); add(t154315, Value((e_66792 * 1.4))); }), get(q2_66786, NM(74), SITE(102098)), ({ Obj* t154316 = object(5); copyInto(t154316, ({ const Value t154317 = K_66785; ({ const Value t154318[] = {({ Value t154319 = get(q2_66786, NM(78), SITE(102099)); add(t154319, Value(e_66792)); })}; invoke(t154317, NM(323), SITE(102100), t154318, uint32_t(1)); }); })); t154316->put(NM(85), Value((truthy(double(i32(e_66792) & i32(1.0))) ? (-1.0) : 1.0))); t154316->put(NM(115), Value(1.0)); t154316->put(NM(116), ({ Value t154320 = listed({TX(7341), TX(7067), TX(7340)}); element(t154320, e_66792); })); t154316->put(NM(84), ((e_66792 == 1.0) ? TX(608) : TX(48))); Value{t154316}; })}; invoke(t154313, NM(96), SITE(102101), t154314, uint32_t(3)); }); });
} }
return undefined;
}
// function 80634
Value w10846(const Call& c) { (void)c;     Value e_66964 = c[0]; 
return Value((less(get(e_66964, NM(301), SITE(102289)), Value(90.0), 1) && less(get(e_66964, NM(301), SITE(102290)), Value(300.0), 0)));
}
// function 80817
Value w10856(const Call& c) { Globals& G = *now_; (void)c;     Value e_66973 = c[0]; 
return ({ const Value t154651 = ({ const Value t154650[] = {e_66973}; call(G.day15_2292, undefined, t154650, uint32_t(1)); }); !truthy(t154651) ? t154651 : Value(less(get(get(e_66973, NM(91), SITE(102297)), NM(70), SITE(102298)), Value(14.0), 1)); });
}
// function 81307
Value w10888(const Call& c) { (void)c;     Value e_67005 = c[0]; 
return Value(less(get(get(e_67005, NM(91), SITE(102333)), NM(69), SITE(102334)), Value(0.3), 0));
}
// airAt 81879
Value w10933(const Call& c) { Globals& G = *now_; (void)c;     Value w_67145 = c[0]; Value s2_67146 = c[1]; 
return Value(!!truthy(({ const Value t154882[] = {w_67145, s2_67146}; call(G.roofOver_2342, undefined, t154882, uint32_t(2)); })));
}
// css2 81935
Value w10943(const Call& c) { (void)c;     Value q2_67191 = c[0]; Value t154947 = c[1]; if (t154947.undef()) t154947 = Value(1.0); Value a2_67192 = t154947; 
return glue({TX(73), Value(double(i32(num(element(q2_67191, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_67191, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_67191, 2.0))) | i32(0.0))), TX(25), (less(a2_67192, Value(0.004), 0) ? Value(0.0) : ({ const Value t154948 = Value(num(a2_67192)); ({ const Value t154949[] = {Value(3.0)}; invoke(t154948, NM(145), SITE(102566), t154949, uint32_t(1)); }); })), TX(74)});
}
// a 83296
Value w11111(const Call& c) { (void)c;   const Value d_67984 = c.fn->held_()[0];  Value z_67987 = c[0]; 
return Value((({ Value t156642 = get(d_67984, NM(1027), SITE(103457)); (num(t156642) - f11110(z_67987, d_67984)); }) + 14.0));
}
// function 85736
Value w11202(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_68272 = c.fn->held_()[0]; const Value K_68271 = c.fn->held_()[1];   
Value s2_68273 = add(get(q2_68272, NM(169), SITE(103817)), Value(40.0));
{ double i_68274 = 0.0;
for (; (i_68274 < 1500.0); (i_68274 = (i_68274 + 1.0)), (void)(s2_68273 = add(s2_68273, Value(100.0)))) {
if (truthy(({ const Value t157258[] = {get(K_68271, NM(90), SITE(103818)), s2_68273}; call(G.roofOver_2342, undefined, t157258, uint32_t(2)); }))) {
return add(add(TX(7755), Value(Jmax(1.0, Jround((({ Value t157259 = s2_68273; (num(t157259) - num(get(q2_68272, NM(169), SITE(103819)))); }) / 1000.0))))), TX(7756));
}
} }
return TX(26);
}
// function 87045
Value w11287(const Call& c) { (void)c;   const Value s2_68788 = c.fn->held_()[0];  Value h4_68792 = c[0]; 
return Value((({ double t158766 = (num(s2_68788) - 170.0); less(Value(t158766), get(h4_68792, NM(100), SITE(104690)), 1); }) && ({ Value t158767 = add(s2_68788, Value(170.0)); less(t158767, get(h4_68792, NM(169), SITE(104691)), 0); })));
}
// function 87494
Value w11317(const Call& c) { (void)c;     Value __68907 = c[0]; Value e_68908 = c[1]; 
return Value((Jmod(num(e_68908), 2.0) == 0.0));
}
// samples 87843
Value w11347(const Call& c) { Globals& G = *now_; (void)c;     Value K_69154 = c[0]; Value q2_69155 = c[1]; Value T4_69156 = c[2]; 
Value P14_69157 = ({ const Value t159687[] = {K_69154, T4_69156}; call(G.small7_2575, undefined, t159687, uint32_t(2)); }); Value f3_69158 = get(T4_69156, NM(134), SITE(105270));
(void)({ const Value t159688 = T4_69156; ({ const Value t159689[] = {get(T4_69156, NM(0), SITE(105271)), get(T4_69156, NM(33), SITE(105272)), Value(1.0)}; invoke(t159688, NM(281), SITE(105273), t159689, uint32_t(3)); }); });
(void)({ const Value t159690 = P14_69157; ({ const Value t159691[] = {Value(0.9), Value(0.0), Value(1.0), Value(0.55), ({ const Value t159692[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_69158, undefined, t159692, uint32_t(1)); })}; invoke(t159690, NM(204), SITE(105274), t159691, uint32_t(5)); }); });
(void)({ const Value t159693 = P14_69157; ({ const Value t159694[] = {listed({listed({listed({Value(0.9), Value(0.55)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.7), Value(0.8)}), listed({Value(1.9), Value(0.55)})})})}; invoke(t159693, NM(205), SITE(105275), t159694, uint32_t(1)); }); });
(void)({ const Value t159695 = P14_69157; ({ const Value t159696[] = {listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.7), Value(0.5), Value(3.0), Value(0.46)}), listed({Value(3.4), Value(0.4), Value(3.4), Value(0.0)})}), ({ const Value t159697[] = {listed({Value(134.0), Value(130.0), Value(124.0)})}; call(f3_69158, undefined, t159697, uint32_t(1)); })}; invoke(t159695, NM(456), SITE(105276), t159696, uint32_t(2)); }); });
(void)({ const Value t159698[] = {K_69154, get(q2_69155, NM(81), SITE(105277)), get(q2_69155, NM(74), SITE(105278)), made(SHAPE(1746), {Value(1.0), TX(608), Value((-0.24)), ({ Value t159699 = G.HUE_2583; element(t159699, double(i32(num(get(q2_69155, NM(78), SITE(105279)))) & i32(3.0))); })})}; call(G.who_2584, undefined, t159698, uint32_t(4)); });
if (less(({ const Value t159700 = q2_69155; ({ const Value t159701[] = {Value(2.0)}; invoke(t159700, NM(97), SITE(105280), t159701, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t159702[] = {K_69154, add(get(q2_69155, NM(81), SITE(105281)), Value(5.0)), get(q2_69155, NM(74), SITE(105282)), made(SHAPE(1161), {Value((-1.0)), TX(940)})}; call(G.who_2584, undefined, t159702, uint32_t(4)); });
}
return undefined;
}
// B5 87995
Value w11360(const Call& c) { (void)c;     Value w_69206 = c[0]; Value d_69207 = c[1]; Value h4_69208 = c[2]; Value m3_69209 = restArgs(c, 3); 
return made(SHAPE(1636), {listed({w_69206, d_69207, h4_69208}), m3_69209});
}
// pen5 88295
Value w11377(const Call& c) { Globals& G = *now_; (void)c;     Value K_69272 = c[0]; Value x_69273 = c[1]; Value y_69274 = c[2]; Value m3_69275 = c[3]; Value ink_69276 = c[4]; Value dir_69277 = c[5]; 
Value P14_69278 = ({ const Value t159927[] = {K_69272, x_69273, y_69274, m3_69275, ({ const Value t159930 = ink_69276; !t159930.none() ? t159930 : ({ const Value t159928 = K_69272; ({ const Value t159929[] = {get(K_69272, NM(195), SITE(105397)), Value(0.6)}; invoke(t159928, NM(188), SITE(105398), t159929, uint32_t(2)); }); }); }), dir_69277}; call(G.pen4_1916, undefined, t159927, uint32_t(6)); });
(void)({ const Value t159931 = Value(function(w11378, "", 5, {m3_69275, K_69272, P14_69278}, 2)); set(P14_69278, NM(60), t159931, SITE(105399)); t159931; });
return P14_69278;
}
// rope 88501
Value w11422(const Call& c) { Globals& G = *now_; (void)c;     Value K_69477 = c[0]; Value P14_69478 = c[1]; Value a2_69479 = c[2]; Value b_69480 = c[3]; Value y_69481 = c[4]; Value sag_69482 = c[5]; Value t160286 = c[6]; if (t160286.undef()) t160286 = y_69481; Value y2_69483 = t160286; 
Value f3_69484 = ({ const Value t160287[] = {K_69477}; call(G.near6_1913, undefined, t160287, uint32_t(1)); });
(void)({ const Value t160288 = P14_69478; ({ const Value t160289[] = {listed({listed({a2_69479, y_69481}), listed({Value((num(add(a2_69479, b_69480)) / 2.0)), Value(({ double t160290 = (num(add(y_69481, y2_69483)) / 2.0); (t160290 - (num(sag_69482) * 2.0)); })), b_69480, y2_69483})}), null, ({ const Value t160291[] = {listed({Value(206.0), Value(186.0), Value(136.0)})}; call(f3_69484, undefined, t160291, uint32_t(1)); })}; invoke(t160288, NM(456), SITE(105581), t160289, uint32_t(3)); }); });
Value l_69485 = Value(array());
{ double i_69486 = 1.0;
for (; (i_69486 < 4.0); (i_69486 = (i_69486 + 1.0))) {
{
double u_69487 = (i_69486 / 4.0); Value x_69488 = ({ const Value t160293[] = {a2_69479, b_69480, Value(u_69487)}; call(G.mix_26, undefined, t160293, uint32_t(3)); }); double t_69489 = ({ Value t160295 = ({ const Value t160294[] = {y_69481, y2_69483, Value(u_69487)}; call(G.mix_26, undefined, t160294, uint32_t(3)); }); (num(t160295) - (((num(sag_69482) * 4.0) * u_69487) * (1.0 - u_69487))); }); double k_69490 = Jmin(0.5, ((num(b_69480) - num(a2_69479)) * 0.07));
(void)({ const Value t160296 = l_69485; ({ const Value t160297[] = {listed({listed({x_69488, Value(t_69489)}), listed({add(x_69488, Value((k_69490 * 0.4))), Value((t_69489 - (k_69490 * 0.5)))}), listed({Value((num(x_69488) - (k_69490 * 0.1))), Value((t_69489 - (k_69490 * 0.6)))}), listed({add(x_69488, Value((k_69490 * 0.4))), Value((t_69489 - (k_69490 * 1.2)))})})}; invoke(t160296, NM(5), SITE(105582), t160297, uint32_t(1)); }); });
}
} }
(void)({ const Value t160298 = P14_69478; ({ const Value t160299[] = {l_69485, ({ const Value t160300[] = {listed({Value(244.0), Value(242.0), Value(234.0)})}; call(f3_69484, undefined, t160300, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P14_69478, NM(191), SITE(105583))))))}; invoke(t160298, NM(205), SITE(105584), t160299, uint32_t(3)); }); });
return undefined;
}
// function 89850
Value w11501(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69919 = c.fn->held_()[0]; const Value P14_69920 = c.fn->held_()[1]; const Value G14_69923 = c.fn->held_()[2]; const double n3_69926 = num(c.fn->held_()[3]); const Value X_69924 = c.fn->held_()[4];   
return ({ const Value t160994[] = {K_69919, P14_69920, Value(0.0), Value((num(G14_69923) * 0.5)), Value(n3_69926), X_69924}; call(G.oldshop_2719, undefined, t160994, uint32_t(6)); });
}
// shoji 90376
Value w11513(const Call& c) { Globals& G = *now_; (void)c;     Value K_69951 = c[0]; Value P14_69952 = c[1]; Value a2_69953 = c[2]; Value b_69954 = c[3]; Value w_69955 = c[4]; Value h4_69956 = c[5]; Value n3_69957 = c[6]; Value s2_69958 = c[7]; Value wood4_69959 = c[8]; 
Value on13_69960 = ({ const Value t161012[] = {K_69951, ({ const Value t161013[] = {s2_69958, Value(3.0)}; call(G.hash_29, undefined, t161013, uint32_t(2)); }), Value(0.35)}; call(G.windows2_2640, undefined, t161012, uint32_t(3)); });
(void)({ const Value t161014 = P14_69952; ({ const Value t161015[] = {a2_69953, b_69954, w_69955, h4_69956, ({ const Value t161016 = K_69951; ({ const Value t161017[] = {({ const Value t161018 = K_69951; ({ const Value t161019[] = {({ const Value t161020 = get(K_69951, NM(190), SITE(105904)); ({ const Value t161021[] = {listed({Value(226.0), Value(220.0), Value(202.0)})}; invoke(t161020, NM(229), SITE(105905), t161021, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(148.0)}), Value((0.92 * num(on13_69960)))}; invoke(t161018, NM(189), SITE(105906), t161019, uint32_t(3)); }); })}; invoke(t161016, NM(188), SITE(105907), t161017, uint32_t(1)); }); })}; invoke(t161014, NM(204), SITE(105908), t161015, uint32_t(5)); }); });
if (less(get(P14_69952, NM(191), SITE(105909)), Value(2.4), 0)) {
return undefined;
}
Value l_69961 = Value(array());
{ double e_69962 = 0.0;
for (; less(Value(e_69962), n3_69957, 2); (e_69962 = (e_69962 + 1.0))) {
(void)({ const Value t161023 = l_69961; ({ const Value t161024[] = {listed({listed({add(a2_69953, Value(((num(w_69955) * e_69962) / num(n3_69957)))), b_69954}), listed({add(a2_69953, Value(((num(w_69955) * e_69962) / num(n3_69957)))), add(b_69954, h4_69956)})})}; invoke(t161023, NM(5), SITE(105910), t161024, uint32_t(1)); }); });
} }
{ double e_69963 = 1.0;
for (; (e_69963 < 3.0); (e_69963 = (e_69963 + 1.0))) {
(void)({ const Value t161026 = l_69961; ({ const Value t161027[] = {listed({listed({a2_69953, add(b_69954, Value(((num(h4_69956) * e_69963) / 3.0)))}), listed({add(a2_69953, w_69955), add(b_69954, Value(((num(h4_69956) * e_69963) / 3.0)))})})}; invoke(t161026, NM(5), SITE(105911), t161027, uint32_t(1)); }); });
} }
(void)({ const Value t161028 = P14_69952; ({ const Value t161029[] = {l_69961, wood4_69959, Value(Jmax(0.7, (0.06 * num(get(P14_69952, NM(191), SITE(105912))))))}; invoke(t161028, NM(205), SITE(105913), t161029, uint32_t(3)); }); });
if (less(on13_69960, Value(0.1), 1)) {
(void)({ const Value t161030[] = {K_69951, P14_69952, a2_69953, b_69954, w_69955, h4_69956, G.WARM21_2620, Value((0.22 * num(on13_69960)))}; call(G.halo4_2644, undefined, t161030, uint32_t(8)); });
}
return undefined;
}
// sobaya 91520
Value w11551(const Call& c) { Globals& G = *now_; (void)c;     Value K_70247 = c[0]; Value i_70248 = c[1]; Value T4_70249 = c[2]; 
Value P14_70250 = ({ const Value t161667[] = {K_70247, T4_70249}; call(G.at6_2743, undefined, t161667, uint32_t(2)); }); Value f3_70251 = ({ const Value t161668[] = {K_70247}; call(G.near6_1913, undefined, t161668, uint32_t(1)); }); Value s2_70252 = get(i_70248, NM(72), SITE(106255)); Value wood4_70253 = ({ const Value t161669[] = {({ Value t161671 = G.WOOD2_2732; element(t161671, ({ const Value t161670[] = {s2_70252, Value(3.0)}; call(G.mod2_2693, undefined, t161670, uint32_t(2)); })); })}; call(f3_70251, undefined, t161669, uint32_t(1)); }); Value t_70254 = ({ const Value t161672[] = {K_70247}; call(G.hourOf_2628, undefined, t161672, uint32_t(1)); }); bool open10_70255 = (less(t_70254, Value(10.5), 1) && less(t_70254, Value(20.5), 0));
(void)({ const Value t161673 = P14_70250; ({ const Value t161674[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.3), ({ const Value t161675[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(f3_70251, undefined, t161675, uint32_t(1)); })}; invoke(t161673, NM(204), SITE(106256), t161674, uint32_t(5)); }); });
(void)({ const Value t161676[] = {K_70247, P14_70250, Value((-6.4)), Value(0.6), Value(5.6), Value(1.9), wood4_70253, s2_70252}; call(G.lattice2_2736, undefined, t161676, uint32_t(8)); });
(void)({ const Value t161677[] = {K_70247, P14_70250, Value(3.0), Value(0.6), Value(3.6), Value(1.9), wood4_70253, add(s2_70252, Value(1.0))}; call(G.lattice2_2736, undefined, t161677, uint32_t(8)); });
(void)({ const Value t161678 = P14_70250; ({ const Value t161679[] = {Value((-0.2)), Value(0.0), Value(2.6), Value(2.4), ({ const Value t161680 = K_70247; ({ const Value t161681[] = {({ const Value t161682 = K_70247; ({ const Value t161683[] = {({ const Value t161684 = get(K_70247, NM(190), SITE(106257)); ({ const Value t161685[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; invoke(t161684, NM(229), SITE(106258), t161685, uint32_t(1)); }); }), G.WARM21_2620, Value((open10_70255 ? ((0.85 * num(({ const Value t161686[] = {K_70247}; call(G.eve3_2639, undefined, t161686, uint32_t(1)); }))) + 0.05) : 0.0))}; invoke(t161682, NM(189), SITE(106259), t161683, uint32_t(3)); }); })}; invoke(t161680, NM(188), SITE(106260), t161681, uint32_t(1)); }); })}; invoke(t161678, NM(204), SITE(106261), t161679, uint32_t(5)); }); });
if (open10_70255) {
(void)({ const Value t161687[] = {K_70247, P14_70250, Value((-0.4)), Value(2.6), Value(3.0), Value(0.9), listed({Value(40.0), Value(56.0), Value(104.0)}), TX(2075)}; call(G.noren_2653, undefined, t161687, uint32_t(8)); });
}
(void)({ const Value t161688[] = {K_70247, P14_70250, Value(0.0), Value(14.0), Value(3.2), Value(3.0), ({ const Value t161689[] = {(less(({ const Value t161692 = T4_70249; ({ const Value t161693[] = {Value(1.0)}; invoke(t161692, NM(97), SITE(106262), t161693, uint32_t(1)); }); }), Value(0.4), 0) ? G.THATCH2_2758 : ({ Value t161691 = G.TILE5_2731; element(t161691, ({ const Value t161690[] = {s2_70252, Value(3.0)}; call(G.mod2_2693, undefined, t161690, uint32_t(2)); })); }))}; call(f3_70251, undefined, t161689, uint32_t(1)); }), made(SHAPE(1759), {Value(1.2), Value(less(({ const Value t161694 = T4_70249; ({ const Value t161695[] = {Value(1.0)}; invoke(t161694, NM(97), SITE(106263), t161695, uint32_t(1)); }); }), Value(0.4), 0))})}; call(G.roof2_2648, undefined, t161688, uint32_t(8)); });
(void)({ const Value t161696[] = {K_70247, P14_70250, Value((-3.4)), Value(3.5), Value(6.8), Value(1.0), TX(2094), listed({Value(92.0), Value(64.0), Value(44.0)}), made(SHAPE(510), {Value((open10_70255 ? 0.6 : 0.0)), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate2_2645, undefined, t161696, uint32_t(9)); });
(void)({ const Value t161697[] = {K_70247, P14_70250, Value(11.0), Value(4.4), Value(2.6), Value(3.4), TX(2075), listed({Value(250.0), Value(246.0), Value(234.0)}), made(SHAPE(521), {Value(1.0), listed({Value(180.0), Value(40.0), Value(40.0)}), Value((open10_70255 ? 1.0 : 0.1))})}; call(G.pole_2749, undefined, t161697, uint32_t(9)); });
{ double e_70256 = 0.0;
for (; (e_70256 < 3.0); (e_70256 = (e_70256 + 1.0))) {
(void)({ double t161701 = ((-9.0) - (e_70256 * 1.3)); Value t161702 = ({ Value t161699 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(44.0), Value(84.0), Value(150.0)}), listed({Value(250.0), Value(246.0), Value(236.0)})}); element(t161699, e_70256); }); f3435(K_70247, P14_70250, t161701, 2.9, t161702, ({ Value t161700 = listed({TX(2075), TX(7808), TX(7809)}); element(t161700, e_70256); }), undefined); });
} }
(void)f3298(K_70247, P14_70250, Value(7.6), s2_70252, MISSING);
(void)({ const Value t161703[] = {K_70247, P14_70250, Value(3.0), Value(2.7), Value(0.6), Value(0.9), TX(7810), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value((open10_70255 ? 1.0 : 0.0))}; call(G.chochin_2652, undefined, t161703, uint32_t(10)); });
if (open10_70255) {
{
{ double e_70257 = 0.0;
for (; (e_70257 < 3.0); (e_70257 = (e_70257 + 1.0))) {
if (less(({ const Value t161705 = T4_70249; ({ const Value t161706[] = {Value((10.0 + e_70257))}; invoke(t161705, NM(97), SITE(106264), t161706, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t161707[] = {K_70247, Value(({ double t161708 = (num(get(i_70248, NM(81), SITE(106265))) - 8.0); (t161708 + (e_70257 * 6.0)); })), Value((num(get(i_70248, NM(74), SITE(106266))) - 3.4)), ({ Value t161710 = listed({TX(2109), TX(2110), TX(2203), TX(2112)}); element(t161710, ({ const Value t161709[] = {add(s2_70252, Value(e_70257)), Value(4.0)}; call(G.mod2_2693, undefined, t161709, uint32_t(2)); })); }), Value((truthy(double(i32(e_70257) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_70252, Value(e_70257))}; call(G.park3_2746, undefined, t161707, uint32_t(6)); });
}
} }
}
}
return undefined;
}
// zengarden 92076
Value w11604(const Call& c) { Globals& G = *now_; (void)c;     Value K_70655 = c[0]; Value i_70656 = c[1]; Value T4_70657 = c[2]; 
Value P14_70658 = ({ const Value t162978[] = {K_70655, T4_70657}; call(G.at6_2743, undefined, t162978, uint32_t(2)); }); Value f3_70659 = ({ const Value t162979[] = {K_70655}; call(G.near6_1913, undefined, t162979, uint32_t(1)); }); Value s2_70660 = get(i_70656, NM(72), SITE(106924));
(void)({ const Value t162980 = P14_70658; ({ const Value t162981[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t162982[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_70659, undefined, t162982, uint32_t(1)); })}; invoke(t162980, NM(204), SITE(106925), t162981, uint32_t(5)); }); });
(void)({ const Value t162983 = P14_70658; ({ const Value t162984[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t162985[] = {element(G.TILE5_2731, 0.0)}; call(f3_70659, undefined, t162985, uint32_t(1)); })}; invoke(t162983, NM(203), SITE(106926), t162984, uint32_t(2)); }); });
(void)({ const Value t162986[] = {K_70655, P14_70658, listed({listed({Value((-13.0)), Value(7.0), TX(2150)}), listed({Value((-4.0)), Value(8.0), TX(2111)}), listed({Value(9.0), Value(7.0), TX(2170)}), listed({Value(14.0), Value(9.0), TX(2111)})}), s2_70660}; call(G.trees_2748, undefined, t162986, uint32_t(4)); });
(void)({ const Value t162987 = P14_70658; ({ const Value t162988[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t162989[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_70659, undefined, t162989, uint32_t(1)); })}; invoke(t162987, NM(204), SITE(106927), t162988, uint32_t(5)); }); });
(void)({ const Value t162990 = P14_70658; ({ const Value t162991[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t162992[] = {element(G.TILE5_2731, 0.0)}; call(f3_70659, undefined, t162992, uint32_t(1)); })}; invoke(t162990, NM(203), SITE(106928), t162991, uint32_t(2)); }); });
(void)({ const Value t162993 = P14_70658; ({ const Value t162994[] = {listed({listed({Value((-15.0)), Value(0.3)}), listed({Value(15.0), Value(0.3)}), listed({Value(17.5), Value((-1.2))}), listed({Value((-17.5)), Value((-1.2))})}), ({ const Value t162995[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(f3_70659, undefined, t162995, uint32_t(1)); })}; invoke(t162993, NM(203), SITE(106929), t162994, uint32_t(2)); }); });
Value l_70661 = Value(array());
{ double e_70662 = 1.0;
for (; (e_70662 < 8.0); (e_70662 = (e_70662 + 1.0))) {
(void)({ const Value t162997 = l_70661; ({ const Value t162998[] = {listed({listed({Value(((-15.0) - (e_70662 * 0.31))), Value((0.3 - (e_70662 * 0.19)))}), listed({Value((15.0 + (e_70662 * 0.31))), Value((0.3 - (e_70662 * 0.19)))})})}; invoke(t162997, NM(5), SITE(106930), t162998, uint32_t(1)); }); });
} }
(void)({ const Value t162999 = P14_70658; ({ const Value t163000[] = {l_70661, ({ const Value t163001[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_70659, undefined, t163001, uint32_t(1)); }), Value(0.8)}; invoke(t162999, NM(205), SITE(106931), t163000, uint32_t(3)); }); });
for (Walk t163002(listed({listed({Value((-9.0)), Value((-0.3)), Value(1.3)}), listed({Value((-6.8)), Value((-0.5)), Value(0.7)}), listed({Value(1.0), Value((-0.2)), Value(0.9)}), listed({Value(2.4), Value((-0.4)), Value(1.3)}), listed({Value(9.6), Value((-0.5)), Value(1.0)}), listed({Value(11.3), Value((-0.3)), Value(0.6)})})); t163002.next();) { const Value t163003 = listOf(t163002.now()); Value a2_70663 = element(t163003, 0.0); Value b_70664 = element(t163003, 1.0); Value r_70665 = element(t163003, 2.0);
{
(void)({ const Value t163004 = P14_70658; ({ const Value t163005[] = {({ const Value t163006[] = {s2_70660, a2_70663, Value((num(b_70664) - 0.2)), Value((num(r_70665) * 1.5)), Value(0.28), Value(11.0), Value(0.1)}; call(G.blob2_1930, undefined, t163006, uint32_t(7)); }), ({ const Value t163007[] = {listed({Value(104.0), Value(124.0), Value(70.0)})}; call(f3_70659, undefined, t163007, uint32_t(1)); }), Value(false)}; invoke(t163004, NM(203), SITE(106932), t163005, uint32_t(3)); }); });
(void)({ const Value t163008 = P14_70658; ({ const Value t163009[] = {({ const Value t163010[] = {add(s2_70660, a2_70663), a2_70663, add(b_70664, Value((num(r_70665) * 0.4))), r_70665, Value((num(r_70665) * 0.9)), Value(8.0), Value(0.28)}; call(G.blob2_1930, undefined, t163010, uint32_t(7)); }), ({ const Value t163011[] = {listed({Value(122.0), Value(120.0), Value(112.0)})}; call(f3_70659, undefined, t163011, uint32_t(1)); })}; invoke(t163008, NM(203), SITE(106933), t163009, uint32_t(2)); }); });
}
}
return undefined;
}
// greensign 93334
Value w11733(const Call& c) { Globals& G = *now_; (void)c;     Value K_71504 = c[0]; Value q2_71505 = c[1]; Value T4_71506 = c[2]; 
Value P14_71507 = ({ const Value t165373[] = {K_71504, T4_71506}; call(G.at7_2782, undefined, t165373, uint32_t(2)); }); Value f3_71508 = ({ const Value t165374[] = {K_71504}; call(G.near6_1913, undefined, t165374, uint32_t(1)); }); Value W6_71509 = ({ const Value t165375[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_71508, undefined, t165375, uint32_t(1)); }); Value k_71510 = ({ const Value t165376[] = {get(q2_71505, NM(78), SITE(108277)), Value(3.0)}; call(G.mod2_2693, undefined, t165376, uint32_t(2)); }); const Value t165379 = listOf(({ Value t165378 = G.ROUTES_2796; element(t165378, ({ const Value t165377[] = {get(q2_71505, NM(78), SITE(108278)), Value(8.0)}; call(G.mod2_2693, undefined, t165377, uint32_t(2)); })); })); Value near1_71511 = element(t165379, 0.0); Value far1_71512 = element(t165379, 1.0); Value gap3_71513 = element(t165379, 2.0); double w_71514 = 4.6;
(void)({ const Value t165380 = P14_71507; ({ const Value t165381[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(5.4)})}), listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(5.4)})})}), ({ const Value t165382[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(f3_71508, undefined, t165382, uint32_t(1)); }), Value(Jmax(1.6, (0.14 * num(get(P14_71507, NM(191), SITE(108279))))))}; invoke(t165380, NM(205), SITE(108280), t165381, uint32_t(3)); }); });
(void)({ const Value t165383 = P14_71507; ({ const Value t165384[] = {Value(((-w_71514) / 2.0)), Value(2.7), Value(w_71514), Value(2.7), W6_71509}; invoke(t165383, NM(204), SITE(108281), t165384, uint32_t(5)); }); });
(void)({ const Value t165385 = P14_71507; ({ const Value t165386[] = {Value((((-w_71514) / 2.0) + 0.07)), Value(2.77), Value((w_71514 - 0.14)), Value(2.56), ({ const Value t165387 = K_71504; ({ const Value t165388[] = {({ const Value t165389 = K_71504; ({ const Value t165390[] = {({ const Value t165391 = get(K_71504, NM(190), SITE(108282)); ({ const Value t165392[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; invoke(t165391, NM(229), SITE(108283), t165392, uint32_t(1)); }); }), listed({Value(30.0), Value(150.0), Value(96.0)}), Value((0.5 * num(({ const Value t165393[] = {K_71504}; call(G.eve3_2639, undefined, t165393, uint32_t(1)); }))))}; invoke(t165389, NM(189), SITE(108284), t165390, uint32_t(3)); }); })}; invoke(t165387, NM(188), SITE(108285), t165388, uint32_t(1)); }); }), Value(false)}; invoke(t165385, NM(204), SITE(108286), t165386, uint32_t(6)); }); });
if (equal(k_71510, Value(2.0))) {
{
(void)({ const Value t165394 = P14_71507; ({ const Value t165395[] = {TX(7913), Value(0.0), Value(4.6), Value(0.46), W6_71509}; invoke(t165394, NM(60), SITE(108287), t165395, uint32_t(5)); }); });
(void)({ const Value t165396 = P14_71507; ({ const Value t165397[] = {TX(7914), Value(0.0), Value(3.9), Value(0.5), W6_71509}; invoke(t165396, NM(60), SITE(108288), t165397, uint32_t(5)); }); });
(void)({ const Value t165398 = listed({listed({TX(1424), Value(0.0)}), listed({TX(7915), Value(1.0)}), listed({TX(7916), Value(2.0)})}); ({ const Value t165399[] = {Value(function(w11734, "", 1, {P14_71507, W6_71509, f3_71508}, 2))}; invoke(t165398, NM(12), SITE(108289), t165399, uint32_t(1)); }); });
}
} else {
{ double e_71517 = 0.0;
for (; (e_71517 < 2.0); (e_71517 = (e_71517 + 1.0))) {
{
const Value t165402 = listOf(({ Value t165401 = G.PLACES4_2795; element(t165401, (truthy(e_71517) ? far1_71512 : near1_71511)); })); Value jp_71518 = element(t165402, 0.0); Value en_71519 = element(t165402, 1.0); double y_71520 = (4.36 - (e_71517 * 1.24));
(void)({ const Value t165403 = P14_71507; ({ const Value t165404[] = {jp_71518, Value((-2.0)), Value(y_71520), Value(0.66), W6_71509, TX(35)}; invoke(t165403, NM(60), SITE(108290), t165404, uint32_t(6)); }); });
(void)({ const Value t165405 = P14_71507; ({ const Value t165406[] = {en_71519, Value((-2.0)), Value((y_71520 - 0.34)), Value(0.26), W6_71509, TX(35)}; invoke(t165405, NM(60), SITE(108291), t165406, uint32_t(6)); }); });
(void)({ const Value t165407 = P14_71507; ({ const Value t165408[] = {add(Value(({ double t165410 = (8.0 + double(i32((num(({ const Value t165409[] = {get(q2_71505, NM(78), SITE(108292)), Value(8.0)}; call(G.hash_29, undefined, t165409, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t165410 + (e_71517 * num(gap3_71513))); })), TX(2549)), Value(2.05), Value(y_71520), Value(0.54), W6_71509, TX(32)}; invoke(t165407, NM(60), SITE(108293), t165408, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// function 93342
Value w11734(const Call& c) { (void)c;   const Value P14_71507 = c.fn->held_()[0]; const Value W6_71509 = c.fn->held_()[1]; const Value f3_71508 = c.fn->held_()[2];  const Value t165411 = listOf(c[0]); Value t_71515 = element(t165411, 0.0); Value e_71516 = element(t165411, 1.0); 
(void)({ const Value t165412 = P14_71507; ({ const Value t165413[] = {Value(((-1.2) + (num(e_71516) * 0.86))), Value(2.94), Value(0.72), Value(0.72), W6_71509}; invoke(t165412, NM(204), SITE(108294), t165413, uint32_t(5)); }); });
(void)({ const Value t165414 = P14_71507; ({ const Value t165415[] = {t_71515, Value(((-0.84) + (num(e_71516) * 0.86))), Value(3.08), Value(0.5), ({ const Value t165416[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; call(f3_71508, undefined, t165416, uint32_t(1)); })}; invoke(t165414, NM(60), SITE(108295), t165415, uint32_t(5)); }); });
return undefined;
}
// tools 96050
Value w11950(const Call& c) { (void)c;     Value sc_72531 = c[0]; Value L2_72532 = c[1]; Value at11_72533 = c[2]; Value out7_72534 = c[3]; 
Value a2_72535 = Value(function(w11951, "a2", 3, {sc_72531, out7_72534, at11_72533}, 2));
return made(SHAPE(1794), {a2_72535, Value(function(w11953, "flat", 5, {L2_72532, a2_72535, sc_72531, out7_72534, at11_72533}, 2)), Value(function(w11954, "box", 7, {L2_72532, a2_72535, sc_72531, out7_72534, at11_72533}, 2))});
}
// share5 96557
Value w12002(const Call& c) { Globals& G = *now_; (void)c;     Value t_72778 = c[0]; Value s2_72779 = c[1]; 
double v_72780 = G.BORE_2964;
for (Walk t167645(get(t_72778, NM(1348), SITE(109769))); t167645.next();) { Value h4_72781 = t167645.now();
(void)(v_72780 = ({ double t167651 = v_72780; Jmax(t167651, num(({ const Value t167646[] = {Value(G.BORE_2964), ({ Value t167647 = G.SHARE2_2963; element(t167647, get(h4_72781, NM(9), SITE(109770))); }), Value(({ Value t167650 = ({ const Value t167648[] = {Value((num(s2_72779) - num(get(h4_72781, NM(100), SITE(109771))))), Value((-26.0)), Value(60.0)}; call(G.ease_28, undefined, t167648, uint32_t(3)); }); (num(t167650) * num(({ const Value t167649[] = {Value((num(get(h4_72781, NM(169), SITE(109772))) - num(s2_72779))), Value((-26.0)), Value(60.0)}; call(G.ease_28, undefined, t167649, uint32_t(3)); }))); }))}; call(G.mix_26, undefined, t167646, uint32_t(3)); }))); }));
}
return Value(v_72780);
}
// function 96747
Value w12058(const Call& c) { (void)c;     Value f3_72990 = c[0]; 
return add(get(f3_72990, NM(1630), SITE(110046)), Value(0.8));
}
// Q 96933
Value f12104(Value x02_73252, Value x12_73253, double y02_73254, double y12_73255, Value col_73256, Value L2_73178, Value pt_73180, Value p_73249, Value s2_73250) { Globals& G = *now_; 
return ({ const Value t168438 = L2_73178; ({ const Value t168439[] = {({ const Value t168440[] = {p_73249, x02_73252, Value(y02_73254)}; call(pt_73180, undefined, t168440, uint32_t(3)); }), ({ const Value t168441[] = {p_73249, x12_73253, Value(y02_73254)}; call(pt_73180, undefined, t168441, uint32_t(3)); }), ({ const Value t168442[] = {p_73249, x12_73253, Value(y12_73255)}; call(pt_73180, undefined, t168442, uint32_t(3)); }), ({ const Value t168443[] = {p_73249, x02_73252, Value(y12_73255)}; call(pt_73180, undefined, t168443, uint32_t(3)); }), ({ const Value t168444[] = {col_73256, s2_73250}; call(G.dim3_2958, undefined, t168444, uint32_t(2)); }), Value(18.0)}; invoke(t168438, NM(1588), SITE(110207), t168439, uint32_t(6)); }); });
}
// A3 97172
Value f12184(Value d_73638, Value o_73639, Value y_73640, Value pt_73631, Value f3_73632, Value side7_73635, double last3_73633) { 
Value p_73641 = ({ const Value t168875[] = {f3_73632, Value((num(side7_73635) * (last3_73633 - num(o_73639)))), y_73640}; call(pt_73631, undefined, t168875, uint32_t(3)); });
return listed({({ Value t168876 = element(p_73641, 0.0); add(t168876, Value((num(get(f3_73632, NM(86), SITE(110495))) * num(d_73638)))); }), element(p_73641, 1.0), Value(({ Value t168877 = element(p_73641, 2.0); (num(t168877) - (num(get(f3_73632, NM(99), SITE(110496))) * num(d_73638))); }))});
}
// look 97369
Value w12227(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_73843 = (truthy(get(get(self, NM(524), SITE(110739)), NM(1547), SITE(110740))) ? (less(get(get(self, NM(524), SITE(110729)), NM(77), SITE(110730)), Value(0.0), 1) ? Value((num(get(get(self, NM(524), SITE(110725)), NM(100), SITE(110726))) - 20.0)) : add(get(get(self, NM(524), SITE(110727)), NM(169), SITE(110728)), Value(20.0))) : (({ Value t169139 = get(get(self, NM(524), SITE(110737)), NM(100), SITE(110738)); !equal(t169139, ({ 0.0; undefined; })); }) ? Value((num(({ Value t169138 = get(get(self, NM(524), SITE(110731)), NM(100), SITE(110732)); add(t169138, get(get(self, NM(524), SITE(110733)), NM(169), SITE(110734))); })) / 2.0)) : get(get(self, NM(524), SITE(110735)), NM(1027), SITE(110736)))); Value n3_73844 = ({ const Value t169140 = get(self, NM(1122), SITE(110741)); ({ const Value t169141[] = {s2_73843}; invoke(t169140, NM(2913), SITE(110742), t169141, uint32_t(1)); }); });
if ((std::fabs((num(n3_73844) - num(get(self, NM(86), SITE(110743))))) > 0.04)) {
{
(void)({ const Value t169142 = n3_73844; set(self, NM(86), t169142, SITE(110744)); t169142; });
if (truthy(get(self, NM(1765), SITE(110745)))) {
(void)({ const Value t169145 = ({ const Value t169143 = get(self, NM(83), SITE(110746)); ({ const Value t169144[] = {Value(function(w12228, "", 1, {}, 2))}; invoke(t169143, NM(4), SITE(110747), t169144, uint32_t(1)); }); }); set(self, NM(1599), t169145, SITE(110748)); t169145; });
}
}
}
return undefined;
}
// Y 97480
Value f12238(double y_73906, double h4_73886, double q2_73883, Value d_73880) { 
return add(Value(((h4_73886 - y_73906) / q2_73883)), get(d_73880, NM(1023), SITE(110902)));
}
// span5 97679
Value w12273(const Call& c) { Globals& G = *now_; (void)c;     Value p_74108 = c[0]; Value y_74109 = c[1]; 
double a2_74110 = 1000000000.0; double b_74111 = (-1000000000.0);
{ double i_74112 = 0.0; double j_74113 = (num(lengthOf(p_74108, SITE(111143))) - 1.0);
for (; ({ double t169541 = i_74112; less(Value(t169541), lengthOf(p_74108, SITE(111144)), 0); }); (void)(j_74113 = ({ const double t169539 = i_74112; i_74112 = (t169539 + 1.0); t169539; }))) {
{
const Value t169542 = listOf(element(p_74108, j_74113)); Value x02_74114 = element(t169542, 0.0); Value y02_74115 = element(t169542, 1.0); const Value t169543 = listOf(element(p_74108, i_74112)); Value x12_74116 = element(t169543, 0.0); Value y12_74117 = element(t169543, 1.0);
if (equal(y02_74115, y12_74117)) {
{
if (less(({ const Value t169544[] = {Value((num(y02_74115) - num(y_74109)))}; call(G.abs10_2978, undefined, t169544, uint32_t(1)); }), Value(0.01), 0)) {
{
(void)(a2_74110 = Jmin(Jmin(a2_74110, num(x02_74114)), num(x12_74116)));
(void)(b_74111 = Jmax(Jmax(b_74111, num(x02_74114)), num(x12_74116)));
}
}
continue;
}
}
double t_74118 = ({ double t169545 = (num(y_74109) - num(y02_74115)); (t169545 / (num(y12_74117) - num(y02_74115))); });
if (((t_74118 < 0.0) || (t_74118 > 1.0))) {
continue;
}
Value x_74119 = add(x02_74114, Value(((num(x12_74116) - num(x02_74114)) * t_74118)));
(void)(a2_74110 = Jmin(a2_74110, num(x_74119)));
(void)(b_74111 = Jmax(b_74111, num(x_74119)));
}
} }
return (({ double t169546 = a2_74110; (t169546 > b_74111); }) ? null : listed({Value(a2_74110), Value(b_74111)}));
}
// half 98101
Value w12289(const Call& c) { Globals& G = *now_; (void)c;     Value p_74167 = c[0]; Value a2_74168 = c[1]; Value b_74169 = c[2]; Value keep4_74170 = c[3]; 
Value out7_74171 = Value(array());
{ double i_74174 = 0.0; double j_74175 = (num(lengthOf(p_74167, SITE(111213))) - 1.0);
for (; ({ double t169648 = i_74174; less(Value(t169648), lengthOf(p_74167, SITE(111214)), 0); }); (void)(j_74175 = ({ const double t169646 = i_74174; i_74174 = (t169646 + 1.0); t169646; }))) {
{
double e_74176 = f12290(element(p_74167, j_74175), b_74169, a2_74168, keep4_74170); double f3_74177 = f12290(element(p_74167, i_74174), b_74169, a2_74168, keep4_74170);
if (!((e_74176 >= 0.0) == (f3_74177 >= 0.0))) {
{
double t_74178 = (e_74176 / (e_74176 - f3_74177));
(void)({ const Value t169649 = out7_74171; ({ const Value t169650[] = {listed({({ const Value t169651[] = {element(element(p_74167, j_74175), 0.0), element(element(p_74167, i_74174), 0.0), Value(t_74178)}; call(G.mix_26, undefined, t169651, uint32_t(3)); }), ({ const Value t169652[] = {element(element(p_74167, j_74175), 1.0), element(element(p_74167, i_74174), 1.0), Value(t_74178)}; call(G.mix_26, undefined, t169652, uint32_t(3)); })})}; invoke(t169649, NM(5), SITE(111215), t169650, uint32_t(1)); }); });
}
}
if ((f3_74177 >= 0.0)) {
(void)({ const Value t169653 = out7_74171; ({ const Value t169654[] = {element(p_74167, i_74174)}; invoke(t169653, NM(5), SITE(111216), t169654, uint32_t(1)); }); });
}
}
} }
return ((less(lengthOf(out7_74171, SITE(111217)), Value(2.0), 1) && less(({ const Value t169655[] = {({ const Value t169656[] = {out7_74171}; call(G.area4_2979, undefined, t169656, uint32_t(1)); })}; call(G.abs10_2978, undefined, t169655, uint32_t(1)); }), Value(0.001), 1)) ? out7_74171 : null);
}
// canopy2 99917
Value w12366(const Call& c) { (void)c;      
Value c2_74416 = ({ const Value t170211 = global(NM(30), SITE(111529)); ({ const Value t170212[] = {TX(303)}; invoke(t170211, NM(591), SITE(111530), t170212, uint32_t(1)); }); });
(void)({ const double t170214 = ({ const double t170213 = 256.0; set(c2_74416, NM(338), Value(t170213), SITE(111531)); t170213; }); set(c2_74416, NM(51), Value(t170214), SITE(111532)); t170214; });
Value x_74417 = ({ const Value t170215 = c2_74416; ({ const Value t170216[] = {TX(304)}; invoke(t170215, NM(592), SITE(111533), t170216, uint32_t(1)); }); }); double n3_74418 = 12.0;
{ double i_74420 = 0.0;
for (; (i_74420 < n3_74418); (i_74420 = (i_74420 + 1.0))) {
{
double a2_74421 = (((i_74420 / n3_74418) * M_PI) * 2.0); double b_74422 = ((((i_74420 + 1.0) / n3_74418) * M_PI) * 2.0);
(void)({ const Value t170218 = x_74417; invoke(t170218, NM(132), SITE(111534), nullptr, uint32_t(0)); });
(void)({ const Value t170219 = x_74417; ({ const Value t170220[] = {Value((128.0 + (std::cos(a2_74421) * 14.0))), Value((128.0 + (std::sin(a2_74421) * 14.0)))}; invoke(t170219, NM(139), SITE(111535), t170220, uint32_t(2)); }); });
(void)({ const Value t170221 = x_74417; ({ const Value t170222[] = {Value((128.0 + (std::cos(a2_74421) * 118.0))), Value((128.0 + (std::sin(a2_74421) * 118.0)))}; invoke(t170221, NM(138), SITE(111536), t170222, uint32_t(2)); }); });
double e_74423 = ((a2_74421 + b_74422) / 2.0);
(void)({ const Value t170223 = x_74417; ({ const Value t170224[] = {Value((128.0 + (std::cos(e_74423) * 110.0))), Value((128.0 + (std::sin(e_74423) * 110.0))), Value((128.0 + (std::cos(b_74422) * 118.0))), Value((128.0 + (std::sin(b_74422) * 118.0)))}; invoke(t170223, NM(322), SITE(111537), t170224, uint32_t(4)); }); });
(void)({ const Value t170225 = x_74417; ({ const Value t170226[] = {Value((128.0 + (std::cos(b_74422) * 14.0))), Value((128.0 + (std::sin(b_74422) * 14.0)))}; invoke(t170225, NM(138), SITE(111538), t170226, uint32_t(2)); }); });
(void)({ const Value t170227 = x_74417; invoke(t170227, NM(137), SITE(111539), nullptr, uint32_t(0)); });
(void)({ const Value t170228 = (truthy(double(i32(i_74420) & i32(1.0))) ? TX(7986) : TX(7987)); set(x_74417, NM(49), t170228, SITE(111540)); t170228; });
(void)({ const Value t170229 = x_74417; invoke(t170229, NM(134), SITE(111541), nullptr, uint32_t(0)); });
(void)({ const Value t170230 = TX(7988); set(x_74417, NM(131), t170230, SITE(111542)); t170230; });
(void)({ const double t170231 = 2.0; set(x_74417, NM(135), Value(t170231), SITE(111543)); t170231; });
(void)({ const Value t170232 = x_74417; invoke(t170232, NM(136), SITE(111544), nullptr, uint32_t(0)); });
}
} }
Value g_74419 = ({ const Value t170233 = x_74417; ({ const Value t170234[] = {Value(110.0), Value(96.0), Value(20.0), Value(128.0), Value(128.0), Value(120.0)}; invoke(t170233, NM(236), SITE(111545), t170234, uint32_t(6)); }); });
(void)({ const Value t170235 = g_74419; ({ const Value t170236[] = {Value(0.0), TX(1427)}; invoke(t170235, NM(226), SITE(111546), t170236, uint32_t(2)); }); });
(void)({ const Value t170237 = g_74419; ({ const Value t170238[] = {Value(1.0), TX(7989)}; invoke(t170237, NM(226), SITE(111547), t170238, uint32_t(2)); }); });
(void)({ const Value t170239 = TX(7990); set(x_74417, NM(273), t170239, SITE(111548)); t170239; });
(void)({ const Value t170240 = g_74419; set(x_74417, NM(49), t170240, SITE(111549)); t170240; });
(void)({ const Value t170241 = x_74417; ({ const Value t170242[] = {Value(0.0), Value(0.0), Value(256.0), Value(256.0)}; invoke(t170241, NM(235), SITE(111550), t170242, uint32_t(4)); }); });
(void)({ const Value t170243 = TX(98); set(x_74417, NM(273), t170243, SITE(111551)); t170243; });
(void)({ const Value t170244 = TX(7991); set(x_74417, NM(49), t170244, SITE(111552)); t170244; });
(void)({ const Value t170245 = x_74417; ({ const Value t170246[] = {Value(0.0), Value(0.0), Value(9.0), Value(9.0)}; invoke(t170245, NM(235), SITE(111553), t170246, uint32_t(4)); }); });
return c2_74416;
}
// quad 100024
Value w12372(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_74440 = c[0]; Value b_74441 = c[1]; Value c2_74442 = c[2]; Value d_74443 = c[3]; Value col_74444 = c[4]; Value t170298 = c[5]; if (t170298.undef()) t170298 = Value(3.0); Value k_74445 = t170298; Value t170299 = c[6]; if (t170299.undef()) t170299 = G.Z22_3124; Value wa_74446 = t170299; Value t170300 = c[7]; if (t170300.undef()) t170300 = G.Z22_3124; Value wb_74447 = t170300; Value t170301 = c[8]; if (t170301.undef()) t170301 = G.Z22_3124; Value wc2_74448 = t170301; Value t170302 = c[9]; if (t170302.undef()) t170302 = G.Z22_3124; Value wd_74449 = t170302; Value t170303 = c[10]; if (t170303.undef()) t170303 = col_74444; Value c22_74450 = t170303; 
(void)({ const Value t170304 = self; ({ Arr* t170305 = array(4); t170305->push(a2_74440); t170305->push(col_74444); t170305->push(k_74445); spread(t170305, wa_74446); const Value t170305r = invoke(t170304, NM(421), SITE(111598), t170305->a, uint32_t(t170305->n)); keep(t170305); t170305r; }); });
(void)({ const Value t170306 = self; ({ Arr* t170307 = array(4); t170307->push(b_74441); t170307->push(col_74444); t170307->push(k_74445); spread(t170307, wb_74447); const Value t170307r = invoke(t170306, NM(421), SITE(111599), t170307->a, uint32_t(t170307->n)); keep(t170307); t170307r; }); });
(void)({ const Value t170308 = self; ({ Arr* t170309 = array(4); t170309->push(c2_74442); t170309->push(c22_74450); t170309->push(k_74445); spread(t170309, wc2_74448); const Value t170309r = invoke(t170308, NM(421), SITE(111600), t170309->a, uint32_t(t170309->n)); keep(t170309); t170309r; }); });
(void)({ const Value t170310 = self; ({ Arr* t170311 = array(4); t170311->push(a2_74440); t170311->push(col_74444); t170311->push(k_74445); spread(t170311, wa_74446); const Value t170311r = invoke(t170310, NM(421), SITE(111601), t170311->a, uint32_t(t170311->n)); keep(t170311); t170311r; }); });
(void)({ const Value t170312 = self; ({ Arr* t170313 = array(4); t170313->push(c2_74442); t170313->push(c22_74450); t170313->push(k_74445); spread(t170313, wc2_74448); const Value t170313r = invoke(t170312, NM(421), SITE(111602), t170313->a, uint32_t(t170313->n)); keep(t170313); t170313r; }); });
(void)({ const Value t170314 = self; ({ Arr* t170315 = array(4); t170315->push(d_74443); t170315->push(c22_74450); t170315->push(k_74445); spread(t170315, wd_74449); const Value t170315r = invoke(t170314, NM(421), SITE(111603), t170315->a, uint32_t(t170315->n)); keep(t170315); t170315r; }); });
return undefined;
}
// rightAt 100129
Value w12386(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74487 = c[0]; Value z_74488 = c[1]; 
return ({ Value t170441 = get(self, NM(32), SITE(111741)); Value t170442 = get(self, NM(62), SITE(111742)); f679(t170441, t170442, X_74487, z_74488, get(self, NM(291), SITE(111743))); });
}
// right_ 100136
Value w12388(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74492 = c[0]; Value z_74493 = c[1]; 
Value H5_74494 = ({ const Value t170447 = get(self, NM(32), SITE(111748)); ({ const Value t170448[] = {X_74492}; invoke(t170447, NM(338), SITE(111749), t170448, uint32_t(1)); }); });
return (less(z_74493, Value(53.0), 3) ? ({ const Value t170449 = self; ({ const Value t170450[] = {X_74492, z_74493}; invoke(t170449, NM(2939), SITE(111750), t170450, uint32_t(2)); }); }) : (less(z_74493, Value(45.0), 2) ? Value((num(H5_74494) - 0.06)) : ({ const Value t170451[] = {H5_74494, ({ const Value t170452 = self; ({ const Value t170453[] = {X_74492, Value(53.0)}; invoke(t170452, NM(2939), SITE(111751), t170453, uint32_t(2)); }); }), Value(((num(z_74493) - 45.0) / 8.0))}; call(G.mix_26, undefined, t170451, uint32_t(3)); })));
}
// function 100336
Value w12427(const Call& c) { (void)c;   const double k2_74721 = num(c.fn->held_()[0]);  Value v_74722 = c[0]; 
return Value((num(v_74722) * k2_74721));
}
// w 100633
double f12484(Value X_74999, Value q2_74993) { Globals& G = *now_; 
return ({ Value t171457 = get(G.BAY_786, NM(263), SITE(112603)); (num(t171457) * ({ Value t171456 = ({ const Value t171452[] = {X_74999, get(q2_74993, NM(100), SITE(112604)), ({ Value t171453 = get(q2_74993, NM(100), SITE(112605)); add(t171453, get(G.BAY_786, NM(304), SITE(112606))); })}; call(G.ease_28, undefined, t171452, uint32_t(3)); }); Jmin(num(t171456), (1.0 - num(({ const Value t171454[] = {X_74999, Value(({ Value t171455 = get(q2_74993, NM(169), SITE(112607)); (num(t171455) - num(get(G.BAY_786, NM(304), SITE(112608)))); })), get(q2_74993, NM(169), SITE(112609))}; call(G.ease_28, undefined, t171454, uint32_t(3)); })))); })); });
}
// constructor 101241
Value w12582(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_75632 = c[0]; Value world_75633 = c[1]; 
(void)({ const Value t172681 = gl_75632; set(self, NM(278), t172681, SITE(113962)); t172681; });
(void)({ const Value t172682 = world_75633; set(self, NM(32), t172682, SITE(113963)); t172682; });
(void)({ const Value t172687 = ({ const Value t172685 = ({ const Value t172683 = global(NM(30), SITE(113964)); ({ const Value t172684[] = {TX(303)}; invoke(t172683, NM(591), SITE(113965), t172684, uint32_t(1)); }); }); ({ const Value t172686[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t172685, NM(592), SITE(113966), t172686, uint32_t(2)); }); }); set(self, NM(99), t172687, SITE(113967)); t172687; });
(void)({ const Value t172688 = Value(array()); set(self, NM(107), t172688, SITE(113968)); t172688; });
(void)({ const double t172689 = 0.0; set(self, NM(2457), Value(t172689), SITE(113969)); t172689; });
return self;
}
// function 102682
Value w12646(const Call& c) { (void)c;   const double g_75914 = num(c.fn->held_()[0]);  Value t_75915 = c[0]; 
return Value((num(t_75915) / g_75914));
}
// vents 103837
Value w12743(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76216 = c[0]; Value x02_76217 = c[1]; Value x12_76218 = c[2]; Value y02_76219 = c[3]; Value y12_76220 = c[4]; Value n3_76221 = c[5]; Value t174472 = c[6]; if (t174472.undef()) t174472 = TX(1408); Value col_76222 = t174472; 
Value d_76223 = ({ const Value t174473[] = {x02_76217, y02_76219, x12_76218, y12_76220, Value(1.5)}; call(G.bx_3162, undefined, t174473, uint32_t(5)); });
(void)({ const Value t174474 = P14_76216; ({ const Value t174475[] = {d_76223, TX(2304), Value(0.55)}; invoke(t174474, NM(154), SITE(114956), t174475, uint32_t(3)); }); });
{ double i_76224 = 0.0;
for (; less(Value(i_76224), n3_76221, 0); (i_76224 = (i_76224 + 1.0))) {
{
Value y_76225 = ({ const Value t174477[] = {({ const Value t174478[] = {y02_76219, y12_76220, Value(((i_76224 + 0.5) / num(n3_76221)))}; call(G.I_3160, undefined, t174478, uint32_t(3)); })}; call(G.N4_3159, undefined, t174477, uint32_t(1)); });
(void)({ const Value t174479 = P14_76216; ({ const Value t174480[] = {glue({TX(2295), add(x02_76217, Value(1.5)), TX(25), y_76225, TX(2296), Value((num(x12_76218) - 1.5)), TX(25), y_76225}), Value(1.3), col_76222, Value(0.9)}; invoke(t174479, NM(156), SITE(114957), t174480, uint32_t(4)); }); });
}
} }
return undefined;
}
// nose 104790
Value w12820(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76367 = c[0]; 
(void)({ Value t175645 = listed({Value(104.0), Value(63.0), Value(162.0), Value(56.0), Value(7.0), Value((-1.0)), Value(1.2)}); f4056(P14_76367, t175645, TX(32), made(SHAPE(1863), {Value(136.0), Value(29.0), Value(0.82)})); });
(void)({ Value t175647 = ({ const Value t175646[] = {listed({Value(46.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(71.0), Value(86.0), Value(4.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_3161, undefined, t175646, uint32_t(4)); }); f4036(P14_76367, t175647, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.4, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t175648 = P14_76367; ({ const Value t175649[] = {TX(1711), ({ const Value t175650[] = {Value(61.0), Value(56.0), Value(71.0), Value(61.0), Value(1.4)}; call(G.bx_3162, undefined, t175650, uint32_t(5)); })}; invoke(t175648, NM(217), SITE(115281), t175649, uint32_t(2)); }); });
(void)({ const Value t175651 = P14_76367; ({ const Value t175652[] = {({ const Value t175653[] = {Value((-42.0)), Value(72.0), Value(42.0), Value(84.0), Value(3.0)}; call(G.bx_3162, undefined, t175653, uint32_t(5)); }), Value(0.6), TX(2299), Value(0.6)}; invoke(t175651, NM(156), SITE(115282), t175652, uint32_t(4)); }); });
(void)({ const Value t175654[] = {P14_76367, ({ const Value t175655[] = {Value((-32.0)), Value(56.0), Value(32.0), Value(60.0), Value(1.4)}; call(G.bx_3162, undefined, t175655, uint32_t(5)); }), Value(56.0), Value(60.0)}; call(G.hole2_3187, undefined, t175654, uint32_t(4)); });
(void)({ const Value t175656[] = {P14_76367, Value(34.0), Value(53.0), TX(2318), Value(73.0), Value(64.0)}; call(G.bump2_5881, undefined, t175656, uint32_t(6)); });
(void)({ const Value t175657[] = {P14_76367, Value(44.0)}; call(G.keip_3233, undefined, t175657, uint32_t(2)); });
return undefined;
}
// nose 104943
Value w12830(const Call& c) { (void)c;   const Value q2_76393 = c.fn->held_()[0];  Value P14_76394 = c[0]; 
(void)({ Value t175751 = get(q2_76393, NM(81), SITE(115304)); f4061(P14_76394, t175751, get(q2_76393, NM(2439), SITE(115305))); });
return undefined;
}
// lamps 105555
Value w12873(const Call& c) { Globals& G = *now_; (void)c;     Value P15_76500 = c[0]; 
(void)({ Value t176292 = ({ const Value t176291[] = {listed({Value(56.0), Value(78.0), Value(4.0)}), listed({Value(84.0), Value(80.0), Value(5.0)}), listed({Value(87.0), Value(106.0), Value(7.0)}), listed({Value(60.0), Value(102.0), Value(4.0)})}; call(G.pp_3161, undefined, t176291, uint32_t(4)); }); f4036(P15_76500, t176292, Value(78.0), Value(106.0), Value(70.0), Value(91.0), 7.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t176293 = P15_76500; ({ const Value t176294[] = {TX(1711), ({ const Value t176295[] = {listed({Value(82.0), Value(80.0), Value(2.0)}), listed({Value(90.0), Value(82.0), Value(3.0)}), listed({Value(89.0), Value(106.0), Value(4.0)}), listed({Value(86.0), Value(104.0), Value(2.0)})}; call(G.pp_3161, undefined, t176295, uint32_t(4)); })}; invoke(t176293, NM(217), SITE(115473), t176294, uint32_t(2)); }); });
return undefined;
}
// nose 105908
Value w12903(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76578 = c[0]; 
{ double x_76579 = 14.0;
for (; (x_76579 < 116.0); (void)(x_76579 = (x_76579 + 25.0))) {
(void)({ const Value t176637 = P14_76578; ({ const Value t176638[] = {glue({TX(2295), Value(x_76579), TX(8204), ({ const Value t176639[] = {Value((x_76579 * 1.07))}; call(G.N4_3159, undefined, t176639, uint32_t(1)); }), TX(8205)}), Value(3.0), TX(1400), Value(0.8)}; invoke(t176637, NM(1709), SITE(115583), t176638, uint32_t(4)); }); });
} }
(void)({ const Value t176640 = P14_76578; ({ const Value t176641[] = {({ const Value t176642[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3162, undefined, t176642, uint32_t(5)); }), TX(1339)}; invoke(t176640, NM(154), SITE(115584), t176641, uint32_t(2)); }); });
return undefined;
}
// nose 106077
Value w12919(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76615 = c[0]; 
(void)({ const Value t176840 = P14_76615; ({ const Value t176841[] = {({ const Value t176842[] = {Value(100.0), Value(96.0), Value(108.0), Value(101.0), Value(1.0)}; call(G.bx_3162, undefined, t176842, uint32_t(5)); }), TX(1591)}; invoke(t176840, NM(169), SITE(115643), t176841, uint32_t(2)); }); });
(void)({ const Value t176843[] = {P14_76615, Value(60.0), Value(60.0)}; call(G.drawbar_3258, undefined, t176843, uint32_t(3)); });
return undefined;
}
// draw 108095
Value w13065(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77026 = c[0]; 
Value R3_77027 = ({ const Value t179561[] = {TX(8521)}; call(G.m_3292, undefined, t179561, uint32_t(1)); });
(void)({ const Value t179562 = P14_77026; ({ const Value t179563[] = {R3_77027, Value(3.3), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t179562, NM(156), SITE(116539), t179563, uint32_t(4)); }); });
(void)({ const Value t179564 = P14_77026; ({ const Value t179565[] = {R3_77027, Value(0.5), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t179564, NM(156), SITE(116540), t179565, uint32_t(4)); }); });
(void)({ const Value t179566 = P14_77026; ({ const Value t179567[] = {({ const Value t179568[] = {TX(8522)}; call(G.s_3291, undefined, t179568, uint32_t(1)); }), Value(3.5), TX(2304), Value(1.0)}; invoke(t179566, NM(156), SITE(116541), t179567, uint32_t(4)); }); });
(void)({ const Value t179569 = P14_77026; ({ const Value t179570[] = {({ const Value t179571[] = {TX(8523)}; call(G.s_3291, undefined, t179571, uint32_t(1)); }), TX(1408)}; invoke(t179569, NM(154), SITE(116542), t179570, uint32_t(2)); }); });
{ double i_77029 = (-2.0);
for (; (i_77029 < 3.0); (i_77029 = (i_77029 + 1.0))) {
(void)({ const Value t179573 = P14_77026; ({ const Value t179574[] = {({ const Value t179575[] = {Value((i_77029 * 2.6)), Value((20.6 - (std::fabs(i_77029) * 0.2))), Value(0.5)}; call(G.ring3_3294, undefined, t179575, uint32_t(3)); }), TX(22), Value(0.9)}; invoke(t179573, NM(154), SITE(116543), t179574, uint32_t(3)); }); });
} }
(void)({ const Value t179576 = P14_77026; ({ const Value t179577[] = {({ const Value t179578[] = {TX(8524)}; call(G.s_3291, undefined, t179578, uint32_t(1)); }), TX(2304)}; invoke(t179576, NM(169), SITE(116544), t179577, uint32_t(2)); }); });
(void)({ const Value t179579 = P14_77026; ({ const Value t179580[] = {({ const Value t179581[] = {TX(8525)}; call(G.s_3291, undefined, t179581, uint32_t(1)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t179579, NM(154), SITE(116545), t179580, uint32_t(2)); }); });
(void)({ const Value t179582 = P14_77026; ({ const Value t179583[] = {TX(8526), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.7)}; invoke(t179582, NM(156), SITE(116546), t179583, uint32_t(4)); }); });
Value H5_77028 = ({ const Value t179584[] = {TX(8527)}; call(G.m_3292, undefined, t179584, uint32_t(1)); });
(void)({ const Value t179585 = P14_77026; ({ const Value t179586[] = {H5_77028, listed({Value(36.0), Value(37.0), Value(39.0)})}; invoke(t179585, NM(154), SITE(116547), t179586, uint32_t(2)); }); });
(void)({ const Value t179587 = P14_77026; ({ const Value t179588[] = {H5_77028, Value((-9.0)), Value(8.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.4)})})}; invoke(t179587, NM(192), SITE(116548), t179588, uint32_t(4)); }); });
(void)({ const Value t179589 = P14_77026; ({ const Value t179590[] = {H5_77028, Value(0.35), TX(1408), Value(0.8)}; invoke(t179589, NM(156), SITE(116549), t179590, uint32_t(4)); }); });
(void)({ const Value t179591 = P14_77026; ({ const Value t179592[] = {({ const Value t179593[] = {Value(0.0), Value(0.2), Value(3.9)}; call(G.ring3_3294, undefined, t179593, uint32_t(3)); }), TX(1408)}; invoke(t179591, NM(154), SITE(116550), t179592, uint32_t(2)); }); });
(void)({ const Value t179594 = P14_77026; ({ const Value t179595[] = {({ const Value t179596[] = {Value(0.0), Value(0.2), Value(3.4)}; call(G.ring3_3294, undefined, t179596, uint32_t(3)); }), listed({Value(206.0), Value(170.0), Value(44.0)}), Value(0.9)}; invoke(t179594, NM(154), SITE(116551), t179595, uint32_t(3)); }); });
(void)({ const Value t179597 = P14_77026; ({ const Value t179598[] = {({ const Value t179599[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring3_3294, undefined, t179599, uint32_t(3)); }), TX(22)}; invoke(t179597, NM(154), SITE(116552), t179598, uint32_t(2)); }); });
(void)({ const Value t179600 = P14_77026; ({ const Value t179601[] = {({ const Value t179602[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring3_3294, undefined, t179602, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t179600, NM(156), SITE(116553), t179601, uint32_t(4)); }); });
(void)({ const Value t179603 = P14_77026; ({ const Value t179604[] = {({ const Value t179605[] = {Value(9.4), Value((-6.6)), Value(2.0)}; call(G.ring3_3294, undefined, t179605, uint32_t(3)); }), TX(1408)}; invoke(t179603, NM(154), SITE(116554), t179604, uint32_t(2)); }); });
(void)({ const Value t179606 = P14_77026; ({ const Value t179607[] = {({ const Value t179608[] = {TX(8528)}; call(G.s_3291, undefined, t179608, uint32_t(1)); }), TX(22)}; invoke(t179606, NM(154), SITE(116555), t179607, uint32_t(2)); }); });
(void)({ const Value t179609 = P14_77026; ({ const Value t179610[] = {({ const Value t179611[] = {Value(13.0), Value(2.8), Value(4.0), Value(2.2), Value(0.5)}; call(G.box4_3295, undefined, t179611, uint32_t(5)); }), TX(1408)}; invoke(t179609, NM(169), SITE(116556), t179610, uint32_t(2)); }); });
(void)({ const Value t179612 = P14_77026; ({ const Value t179613[] = {({ const Value t179614[] = {Value((-11.4)), Value((-5.4)), Value(1.1)}; call(G.ring3_3294, undefined, t179614, uint32_t(3)); }), TX(2318)}; invoke(t179612, NM(154), SITE(116557), t179613, uint32_t(2)); }); });
return undefined;
}
// function 109987
Value w13142(const Call& c) { (void)c;   const Value b_77576 = c.fn->held_()[0]; const double t_77577 = num(c.fn->held_()[1]);  Value q2_77578 = c[0]; Value i_77579 = c[1]; 
return add(q2_77578, Value(((num(element(b_77576, i_77579)) - num(q2_77578)) * t_77577)));
}
// back3 110045
Value w13155(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77647 = c[0]; Value d_77648 = c[1]; Value y02_77649 = c[2]; Value y12_77650 = c[3]; 
if (truthy(get(get(P14_77647, NM(80), SITE(117915)), NM(514), SITE(117916)))) {
return undefined;
}
(void)({ const Value t183561 = P14_77647; ({ const Value t183562[] = {d_77648, G.SUIT2_3333}; invoke(t183561, NM(154), SITE(117917), t183562, uint32_t(2)); }); });
(void)({ const Value t183563 = P14_77647; ({ const Value t183564[] = {d_77648, y02_77649, y12_77650, listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.5), TX(1408), Value(0.12)}), listed({Value(0.8), TX(1551), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t183563, NM(192), SITE(117918), t183564, uint32_t(4)); }); });
(void)({ const Value t183565 = P14_77647; ({ const Value t183566[] = {d_77648, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.2), TX(1408), Value(0.0)}), listed({Value(0.8), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.4)})})}; invoke(t183565, NM(1708), SITE(117919), t183566, uint32_t(4)); }); });
(void)({ const Value t183567 = P14_77647; ({ const Value t183568[] = {d_77648, Value(0.4), TX(1408), Value(0.6)}; invoke(t183567, NM(156), SITE(117920), t183568, uint32_t(4)); }); });
return undefined;
}
// bonnet 112525
Value w13251(const Call& c) { (void)c;     Value P14_78161 = c[0]; 
(void)({ const Value t188478 = P14_78161; ({ const Value t188479[] = {TX(10189), Value((-20.0)), Value((-11.4)), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), TX(1339)})})}; invoke(t188478, NM(192), SITE(119564), t188479, uint32_t(4)); }); });
(void)({ const Value t188480 = P14_78161; ({ const Value t188481[] = {TX(10190), Value(0.9), TX(1408), Value(1.0)}; invoke(t188480, NM(156), SITE(119565), t188481, uint32_t(4)); }); });
(void)({ const Value t188482 = P14_78161; ({ const Value t188483[] = {TX(10191), Value(0.9), TX(1408), Value(1.0)}; invoke(t188482, NM(156), SITE(119566), t188483, uint32_t(4)); }); });
return undefined;
}
// pillar 113994
Value w13325(const Call& c) { (void)c;     Value P14_78563 = c[0]; Value x02_78564 = c[1]; Value y02_78565 = c[2]; Value x12_78566 = c[3]; Value y12_78567 = c[4]; Value a2_78568 = c[5]; Value b_78569 = c[6]; Value t190976 = c[7]; if (t190976.undef()) t190976 = listed({Value(24.0), Value(26.0), Value(28.0)}); Value col_78570 = t190976; 
double m3_78571 = ({ double t190977 = (num(add(x02_78564, x12_78566)) / 2.0); (t190977 + ((num(x12_78566) - num(x02_78564)) * 0.08)); }); double h4_78572 = (num(add(y02_78565, y12_78567)) / 2.0); Value d_78573 = glue({TX(2295), Value((num(x02_78564) - (num(a2_78568) / 2.0))), TX(25), y02_78565, TX(8002), Value((m3_78571 - (num(add(a2_78568, b_78569)) / 4.0))), TX(25), Value(h4_78572), TX(183), Value((num(x12_78566) - (num(b_78569) / 2.0))), TX(25), y12_78567, TX(2296), add(x12_78566, Value((num(b_78569) / 2.0))), TX(25), y12_78567, TX(8002), Value((m3_78571 + (num(add(a2_78568, b_78569)) / 4.0))), TX(25), Value(h4_78572), TX(183), add(x02_78564, Value((num(a2_78568) / 2.0))), TX(25), y02_78565, TX(2297)}); double i_78574 = (less(x02_78564, x12_78566, 0) ? (-1.0) : 1.0);
(void)({ const Value t190978 = P14_78563; ({ const Value t190979[] = {d_78573, col_78570}; invoke(t190978, NM(154), SITE(120575), t190979, uint32_t(2)); }); });
(void)({ const Value t190980 = P14_78563; ({ const Value t190981[] = {glue({TX(2295), add(x02_78564, Value(((i_78574 * num(a2_78568)) / 2.0))), TX(25), y02_78565, TX(8002), Value((m3_78571 + ((i_78574 * num(add(a2_78568, b_78569))) / 4.0))), TX(25), Value(h4_78572), TX(183), add(x12_78566, Value(((i_78574 * num(b_78569)) / 2.0))), TX(25), y12_78567}), Value(0.6), listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.7)}; invoke(t190980, NM(156), SITE(120576), t190981, uint32_t(4)); }); });
return undefined;
}
// rear 114472
Value w13342(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78644 = c[0]; 
(void)({ const Value t191815 = P14_78644; ({ const Value t191816[] = {Value(67.6), Value(35.0), Value(20.8)}; invoke(t191815, NM(513), SITE(120898), t191816, uint32_t(3)); }); });
(void)({ const Value t191817 = P14_78644; ({ const Value t191818[] = {TX(10914), TX(1408)}; invoke(t191817, NM(154), SITE(120899), t191818, uint32_t(2)); }); });
(void)({ const Value t191819[] = {P14_78644, ({ const Value t191820[] = {G.S27_3422}; call(G.hull5_3400, undefined, t191820, uint32_t(1)); }), Value(80.0), Value(121.0), made(SHAPE(1889), {Value(0.45), Value(0.4)})}; call(G.shell3_3404, undefined, t191819, uint32_t(5)); });
(void)({ const Value t191821[] = {P14_78644, ({ const Value t191822[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull5_3400, undefined, t191822, uint32_t(1)); }), ({ const Value t191823[] = {listed({listed({Value(0.0), Value(100.0)}), listed({Value(36.0), Value(99.4)}), listed({Value(42.6), Value(100.2)}), listed({Value(44.6), Value(102.4)}), listed({Value(43.6), Value(107.0)}), listed({Value(40.4), Value(110.4)}), listed({Value(33.0), Value(112.6)}), listed({Value(0.0), Value(114.6)})})}; call(G.hull5_3400, undefined, t191823, uint32_t(1)); }), Value(99.0), Value(115.0), listed({listed({Value(16.0), Value(98.0), Value(17.0), Value(9.0)})})}; call(G.pane7_3405, undefined, t191821, uint32_t(6)); });
(void)({ const Value t191824 = P14_78644; ({ const Value t191825[] = {({ const Value t191826[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull5_3400, undefined, t191826, uint32_t(1)); }), Value(0.8), TX(1407), Value(0.85)}; invoke(t191824, NM(156), SITE(120900), t191825, uint32_t(4)); }); });
(void)({ const Value t191827 = P14_78644; ({ const Value t191828[] = {({ const Value t191829[] = {listed({listed({Value(0.0), Value(80.0)}), listed({Value(58.0), Value(79.0), Value(1.0)}), listed({Value(62.0), Value(88.0), Value(1.0)}), listed({Value(48.0), Value(95.0)}), listed({Value(0.0), Value(97.4)})})}; call(G.hull5_3400, undefined, t191829, uint32_t(1)); }), Value(80.0), Value(97.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.4), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t191827, NM(192), SITE(120901), t191828, uint32_t(4)); }); });
(void)({ const Value t191830 = P14_78644; ({ const Value t191831[] = {({ const Value t191832[] = {listed({listed({Value(0.0), Value(86.0)}), listed({Value(38.0), Value(85.0), Value(1.0)}), listed({Value(40.4), Value(94.0)}), listed({Value(38.0), Value(95.4)}), listed({Value(0.0), Value(96.6)})})}; call(G.hull5_3400, undefined, t191832, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t191830, NM(156), SITE(120902), t191831, uint32_t(4)); }); });
(void)({ const Value t191833 = P14_78644; ({ const Value t191834[] = {TX(10915), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t191833, NM(1710), SITE(120903), t191834, uint32_t(4)); }); });
(void)({ const Value t191835 = P14_78644; ({ const Value t191836[] = {({ const Value t191837[] = {Value((-53.0)), Value(90.4), Value(5.0), Value(2.4)}; call(G.el_3403, undefined, t191837, uint32_t(4)); }), TX(1408)}; invoke(t191835, NM(154), SITE(120904), t191836, uint32_t(2)); }); });
(void)({ const Value t191838 = P14_78644; ({ const Value t191839[] = {({ const Value t191840[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_3403, undefined, t191840, uint32_t(4)); }), TX(1407)}; invoke(t191838, NM(154), SITE(120905), t191839, uint32_t(2)); }); });
(void)({ const Value t191841 = P14_78644; ({ const Value t191842[] = {({ const Value t191843[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_3403, undefined, t191843, uint32_t(4)); }), Value(88.0), Value(93.0), listed({listed({Value(0.0), TX(2317)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t191841, NM(192), SITE(120906), t191842, uint32_t(4)); }); });
(void)({ const Value t191844 = P14_78644; ({ const Value t191845[] = {({ const Value t191846[] = {Value((-1.0)), Value(88.6), Value(2.0), Value(1.4), Value(0.5)}; call(G.rr_3402, undefined, t191846, uint32_t(5)); }), TX(1407)}; invoke(t191844, NM(154), SITE(120907), t191845, uint32_t(2)); }); });
(void)({ const Value t191847[] = {P14_78644, TX(10916), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1621), Value(0.0)}), listed({Value(0.45), TX(1621), Value(0.45)}), listed({Value(1.0), TX(1621), Value(0.75)})})}; call(G.side4_3408, undefined, t191847, uint32_t(5)); });
Value T4_78645 = listed({listed({Value(0.0), Value(41.0)}), listed({Value(42.0), Value(41.6)}), listed({Value(56.0), Value(45.0)}), listed({Value(63.4), Value(53.0)}), listed({Value(66.4), Value(63.0)}), listed({Value(66.0), Value(72.0)}), listed({Value(63.0), Value(79.4)}), listed({Value(56.0), Value(83.6)}), listed({Value(30.0), Value(86.0)}), listed({Value(0.0), Value(86.6)})}); Value I2_78646 = listed({listed({Value(0.0), Value(45.0)}), listed({Value(42.0), Value(45.6)}), listed({Value(53.0), Value(48.6)}), listed({Value(58.4), Value(55.0)}), listed({Value(60.0), Value(63.0)}), listed({Value(58.6), Value(69.6)}), listed({Value(54.0), Value(73.6)}), listed({Value(30.0), Value(76.4)}), listed({Value(0.0), Value(77.0)})});
(void)({ const Value t191848 = P14_78644; ({ const Value t191849[] = {({ const Value t191850[] = {T4_78645}; call(G.hull5_3400, undefined, t191850, uint32_t(1)); }), TX(1430)}; invoke(t191848, NM(154), SITE(120908), t191849, uint32_t(2)); }); });
(void)({ const Value t191851 = P14_78644; ({ const Value t191852[] = {({ const Value t191853[] = {T4_78645}; call(G.hull5_3400, undefined, t191853, uint32_t(1)); }), Value(41.0), Value(86.6), listed({listed({Value(0.0), TX(1400), Value(0.6)}), listed({Value(0.25), TX(1430), Value(0.0)}), listed({Value(0.8), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.75)})})}; invoke(t191851, NM(192), SITE(120909), t191852, uint32_t(4)); }); });
(void)({ const Value t191854 = P14_78644; ({ const Value t191855[] = {({ const Value t191856[] = {T4_78645}; call(G.hull5_3400, undefined, t191856, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.45)}; invoke(t191854, NM(156), SITE(120910), t191855, uint32_t(4)); }); });
(void)({ const Value t191857 = P14_78644; ({ const Value t191858[] = {({ const Value t191859[] = {I2_78646}; call(G.hull5_3400, undefined, t191859, uint32_t(1)); }), TX(1400)}; invoke(t191857, NM(154), SITE(120911), t191858, uint32_t(2)); }); });
(void)({ const Value t191860 = P14_78644; ({ const Value t191861[] = {({ const Value t191862[] = {I2_78646}; call(G.hull5_3400, undefined, t191862, uint32_t(1)); }), Value(45.0), Value(77.0), listed({listed({Value(0.0), TX(1430), Value(0.9)}), listed({Value(0.6), TX(1400), Value(0.3)}), listed({Value(0.86), TX(1621), Value(0.55)}), listed({Value(1.0), TX(1621), Value(0.95)})})}; invoke(t191860, NM(192), SITE(120912), t191861, uint32_t(4)); }); });
(void)({ const Value t191863 = P14_78644; ({ const Value t191864[] = {({ const Value t191865[] = {I2_78646}; call(G.hull5_3400, undefined, t191865, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.65)}; invoke(t191863, NM(156), SITE(120913), t191864, uint32_t(4)); }); });
for (Walk t191866(listed({Value(51.6)})); t191866.next();) { Value x_78647 = t191866.now();
{
(void)({ const Value t191867 = P14_78644; ({ const Value t191868[] = {({ const Value t191869[] = {x_78647, Value(65.6), Value(4.3)}; call(G.el_3403, undefined, t191869, uint32_t(3)); }), TX(1408)}; invoke(t191867, NM(169), SITE(120914), t191868, uint32_t(2)); }); });
(void)({ const Value t191870 = P14_78644; ({ const Value t191871[] = {({ const Value t191872[] = {x_78647, Value(65.6), Value(4.0)}; call(G.el_3403, undefined, t191872, uint32_t(3)); }), TX(1407)}; invoke(t191870, NM(169), SITE(120915), t191871, uint32_t(2)); }); });
(void)({ const Value t191873 = P14_78644; ({ const Value t191874[] = {TX(1711), ({ const Value t191875[] = {x_78647, Value(65.6), Value(3.2)}; call(G.el_3403, undefined, t191875, uint32_t(3)); })}; invoke(t191873, NM(217), SITE(120916), t191874, uint32_t(2)); }); });
(void)({ const Value t191876 = P14_78644; ({ const Value t191877[] = {({ const Value t191878[] = {x_78647, Value(57.0), Value(4.3)}; call(G.el_3403, undefined, t191878, uint32_t(3)); }), TX(1408)}; invoke(t191876, NM(169), SITE(120917), t191877, uint32_t(2)); }); });
(void)({ const Value t191879 = P14_78644; ({ const Value t191880[] = {({ const Value t191881[] = {x_78647, Value(57.0), Value(4.0)}; call(G.el_3403, undefined, t191881, uint32_t(3)); }), TX(1407)}; invoke(t191879, NM(169), SITE(120918), t191880, uint32_t(2)); }); });
(void)({ const Value t191882 = P14_78644; ({ const Value t191883[] = {TX(23), ({ const Value t191884[] = {x_78647, Value(57.0), Value(3.2)}; call(G.el_3403, undefined, t191884, uint32_t(3)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t191882, NM(217), SITE(120919), t191883, uint32_t(3)); }); });
for (Walk t191885(listed({Value(57.0), Value(65.6)})); t191885.next();) { Value y_78648 = t191885.now();
{
(void)({ const Value t191886 = P14_78644; ({ const Value t191887[] = {({ const Value t191888[] = {x_78647, y_78648, Value(1.9)}; call(G.el_3403, undefined, t191888, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.4)}; invoke(t191886, NM(1709), SITE(120920), t191887, uint32_t(4)); }); });
(void)({ const Value t191889 = P14_78644; ({ const Value t191890[] = {glue({TX(2295), Value((num(x_78647) - 2.0)), TX(25), add(y_78648, Value(1.0)), TX(8002), Value((num(x_78647) - 1.0)), TX(25), add(y_78648, Value(2.6)), TX(183), add(x_78647, Value(1.0)), TX(25), add(y_78648, Value(2.4)), TX(8002), Value((num(x_78647) - 0.6)), TX(25), add(y_78648, Value(1.6)), TX(183), Value((num(x_78647) - 2.0)), TX(25), add(y_78648, Value(1.0)), TX(2297)}), TX(1551), Value(0.5)}; invoke(t191889, NM(169), SITE(120921), t191890, uint32_t(3)); }); });
}
}
(void)({ const Value t191891 = P14_78644; ({ const Value t191892[] = {({ const Value t191893[] = {Value((num(x_78647) - 3.0)), Value(49.4), Value(6.0), Value(3.4), Value(0.4)}; call(G.rr_3402, undefined, t191893, uint32_t(5)); }), TX(1407)}; invoke(t191891, NM(169), SITE(120922), t191892, uint32_t(2)); }); });
(void)({ const Value t191894 = P14_78644; ({ const Value t191895[] = {({ const Value t191896[] = {Value((num(x_78647) - 2.5)), Value(49.9), Value(5.0), Value(2.4), Value(0.3)}; call(G.rr_3402, undefined, t191896, uint32_t(5)); }), listed({Value(170.0), Value(44.0), Value(26.0)})}; invoke(t191894, NM(169), SITE(120923), t191895, uint32_t(2)); }); });
}
}
(void)({ const Value t191897 = P14_78644; ({ const Value t191898[] = {Value(0.0), Value(58.6), Value(28.0), Value(20.0)}; invoke(t191897, NM(542), SITE(120924), t191898, uint32_t(4)); }); });
(void)({ const Value t191899 = P14_78644; ({ const Value t191900[] = {({ const Value t191901[] = {Value(5.0), Value(74.0), Value(1.7)}; call(G.el_3403, undefined, t191901, uint32_t(3)); }), TX(2317)}; invoke(t191899, NM(169), SITE(120925), t191900, uint32_t(2)); }); });
(void)({ const Value t191902 = P14_78644; ({ const Value t191903[] = {({ const Value t191904[] = {Value(5.0), Value(74.0), Value(1.2)}; call(G.el_3403, undefined, t191904, uint32_t(3)); }), TX(1551), Value(0.8)}; invoke(t191902, NM(169), SITE(120926), t191903, uint32_t(3)); }); });
(void)({ const Value t191905 = P14_78644; ({ const Value t191906[] = {TX(10917), TX(1408)}; invoke(t191905, NM(154), SITE(120927), t191906, uint32_t(2)); }); });
for (Walk t191907(listed({Value(41.0), Value(48.6)})); t191907.next();) { Value x_78649 = t191907.now();
{
(void)({ const Value t191908 = P14_78644; ({ const Value t191909[] = {x_78649, Value(33.6), Value(3.5)}; invoke(t191908, NM(709), SITE(120928), t191909, uint32_t(3)); }); });
(void)({ const Value t191910 = P14_78644; ({ const Value t191911[] = {({ const Value t191912[] = {x_78649, Value(33.6), Value(3.1)}; call(G.el_3403, undefined, t191912, uint32_t(3)); }), Value(0.7), TX(2336), Value(0.9)}; invoke(t191910, NM(1709), SITE(120929), t191911, uint32_t(4)); }); });
}
}
(void)({ const Value t191913 = P14_78644; ({ const Value t191914[] = {({ const Value t191915[] = {Value(0.0), Value(36.6), Value(2.6)}; call(G.el_3403, undefined, t191915, uint32_t(3)); }), Value(0.9), TX(2317), Value(1.0)}; invoke(t191913, NM(156), SITE(120930), t191914, uint32_t(4)); }); });
return undefined;
}
// rear 115528
Value w13379(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78883 = c[0]; 
(void)({ const Value t193629 = P14_78883; ({ const Value t193630[] = {Value(78.4), Value(33.9), Value(24.0)}; invoke(t193629, NM(513), SITE(121592), t193630, uint32_t(3)); }); });
(void)({ const Value t193631 = P14_78883; ({ const Value t193632[] = {TX(11246), TX(1408)}; invoke(t193631, NM(154), SITE(121593), t193632, uint32_t(2)); }); });
Value s2_78884 = TX(11247);
(void)({ const Value t193633 = P14_78883; ({ const Value t193634[] = {s2_78884, listed({Value(66.0), Value(66.0), Value(68.0)})}; invoke(t193633, NM(154), SITE(121594), t193634, uint32_t(2)); }); });
(void)({ const Value t193635 = P14_78883; ({ const Value t193636[] = {s2_78884, Value(20.8), Value(28.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.7)})})}; invoke(t193635, NM(192), SITE(121595), t193636, uint32_t(4)); }); });
(void)({ const Value t193637 = P14_78883; ({ const Value t193638[] = {s2_78884, Value(0.4), TX(1408), Value(0.8)}; invoke(t193637, NM(156), SITE(121596), t193638, uint32_t(4)); }); });
Value half5_78885 = listed({listed({Value(50.6), Value(25.0), Value(1.0)}), listed({Value(62.0), Value(25.0)}), listed({Value(76.0), Value(26.4)}), listed({Value(84.0), Value(29.4)}), listed({Value(88.8), Value(36.4)}), listed({Value(90.3), Value(46.0)}), listed({Value(90.75), Value(56.0)}), listed({Value(90.6), Value(66.0)}), listed({Value(88.4), Value(75.0)}), listed({Value(83.0), Value(82.0)}), listed({Value(75.4), Value(88.0)}), listed({Value(69.4), Value(97.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})}); Value o_78886 = ({ Arr* t193639 = array(7); t193639->push(listed({Value(0.0), Value(27.4)})); t193639->push(listed({Value(33.0), Value(27.4), Value(1.0)})); t193639->push(listed({Value(35.6), Value(30.8)})); t193639->push(listed({Value(42.0), Value(33.4)})); t193639->push(listed({Value(47.6), Value(31.2)})); t193639->push(listed({Value(50.0), Value(27.0)})); spread(t193639, half5_78885); Value{t193639}; });
(void)({ const Value t193640[] = {P14_78883, ({ const Value t193641[] = {o_78886}; call(G.hull5_3400, undefined, t193641, uint32_t(1)); }), Value(90.75), Value(131.5), made(SHAPE(1889), {Value(0.5), Value(0.4)})}; call(G.shell3_3404, undefined, t193640, uint32_t(5)); });
(void)({ const Value t193642[] = {P14_78883, TX(11248), Value(65.0), Value(91.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.5), TX(1339), Value(0.28)}), listed({Value(0.78), TX(1400), Value(0.12)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; call(G.side4_3408, undefined, t193642, uint32_t(5)); });
(void)({ const Value t193643 = P14_78883; ({ const Value t193644[] = {TX(11249), Value(0.5), TX(1339), Value(0.25)}; invoke(t193643, NM(156), SITE(121597), t193644, uint32_t(4)); }); });
Value g_78887 = ({ const Value t193645[] = {listed({listed({Value(0.0), Value(101.8)}), listed({Value(44.0), Value(102.0)}), listed({Value(49.4), Value(103.4)}), listed({Value(50.6), Value(107.0)}), listed({Value(49.4), Value(117.0)}), listed({Value(47.8), Value(123.4), Value(1.0)}), listed({Value(30.0), Value(125.4)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_3400, undefined, t193645, uint32_t(1)); });
(void)({ const Value t193646 = P14_78883; ({ const Value t193647[] = {g_78887, TX(1408)}; invoke(t193646, NM(154), SITE(121598), t193647, uint32_t(2)); }); });
Value q2_78888 = ({ const Value t193648[] = {listed({listed({Value(0.0), Value(103.0)}), listed({Value(43.6), Value(103.2)}), listed({Value(48.2), Value(104.4)}), listed({Value(49.4), Value(107.4)}), listed({Value(48.2), Value(116.6)}), listed({Value(46.8), Value(122.4), Value(1.0)}), listed({Value(30.0), Value(124.4)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_3400, undefined, t193648, uint32_t(1)); });
(void)({ const Value t193649 = P14_78883; ({ const Value t193650[] = {q2_78888, Value(103.0), Value(125.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t193649, NM(192), SITE(121599), t193650, uint32_t(4)); }); });
(void)({ const Value t193651 = P14_78883; ({ const Value t193652[] = {({ const Value t193653[] = {Value(12.0), Value(103.4), Value(22.0), Value(11.0), Value(4.0)}; call(G.rr_3402, undefined, t193653, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t193651, NM(169), SITE(121600), t193652, uint32_t(3)); }); });
{ double y_78892 = 105.0;
for (; (y_78892 < 123.0); (void)(y_78892 = (y_78892 + 1.7))) {
(void)({ const Value t193655 = P14_78883; ({ const Value t193656[] = {glue({TX(8515), Value(y_78892), TX(11250), Value(y_78892)}), Value(0.15), TX(1408), Value(0.4)}; invoke(t193655, NM(156), SITE(121601), t193656, uint32_t(4)); }); });
} }
(void)({ const Value t193657 = P14_78883; ({ const Value t193658[] = {TX(11251), TX(1408)}; invoke(t193657, NM(154), SITE(121602), t193658, uint32_t(2)); }); });
(void)({ const Value t193659 = P14_78883; ({ const Value t193660[] = {TX(11252), Value(0.4), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t193659, NM(156), SITE(121603), t193660, uint32_t(4)); }); });
(void)({ const Value t193661 = P14_78883; ({ const Value t193662[] = {({ const Value t193663[] = {Value((-0.8)), Value(125.4), Value(1.6), Value(2.0), Value(0.4)}; call(G.rr_3402, undefined, t193663, uint32_t(5)); }), TX(1408)}; invoke(t193661, NM(154), SITE(121604), t193662, uint32_t(2)); }); });
(void)({ const Value t193664 = P14_78883; ({ const Value t193665[] = {TX(11253), Value(0.45), TX(2299), Value(0.7)}; invoke(t193664, NM(1709), SITE(121605), t193665, uint32_t(4)); }); });
(void)({ const Value t193666 = P14_78883; ({ const Value t193667[] = {({ const Value t193668[] = {listed({listed({Value(0.0), Value(84.6)}), listed({Value(55.0), Value(83.0), Value(1.0)}), listed({Value(66.0), Value(98.0), Value(1.0)}), listed({Value(48.0), Value(100.6)}), listed({Value(0.0), Value(101.4)})})}; call(G.hull5_3400, undefined, t193668, uint32_t(1)); }), Value(83.0), Value(101.0), listed({listed({Value(0.0), TX(1400), Value(0.25)}), listed({Value(0.6), TX(1339), Value(0.15)}), listed({Value(0.75), TX(1339), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t193666, NM(192), SITE(121606), t193667, uint32_t(4)); }); });
(void)({ const Value t193669 = P14_78883; ({ const Value t193670[] = {TX(11254), Value(0.4), TX(1400), Value(0.5)}; invoke(t193669, NM(156), SITE(121607), t193670, uint32_t(4)); }); });
(void)({ const Value t193671 = P14_78883; ({ const Value t193672[] = {TX(11255), Value(0.9), TX(1408), Value(0.85)}; invoke(t193671, NM(156), SITE(121608), t193672, uint32_t(4)); }); });
(void)({ const Value t193673 = P14_78883; ({ const Value t193674[] = {TX(11256), Value(0.6), TX(1408), Value(0.8)}; invoke(t193673, NM(1709), SITE(121609), t193674, uint32_t(4)); }); });
Value t_78889 = TX(11257);
(void)({ const Value t193675 = P14_78883; ({ const Value t193676[] = {t_78889, listed({Value(70.0), Value(10.0), Value(14.0)})}; invoke(t193675, NM(169), SITE(121610), t193676, uint32_t(2)); }); });
(void)({ const Value t193677 = P14_78883; ({ const Value t193678[] = {TX(23), TX(11258), listed({Value(168.0), Value(22.0), Value(28.0)})}; invoke(t193677, NM(217), SITE(121611), t193678, uint32_t(3)); }); });
(void)({ const Value t193679 = P14_78883; ({ const Value t193680[] = {TX(142), TX(11259), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t193679, NM(217), SITE(121612), t193680, uint32_t(3)); }); });
(void)({ const Value t193681 = P14_78883; ({ const Value t193682[] = {TX(142), TX(11260), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t193681, NM(217), SITE(121613), t193682, uint32_t(3)); }); });
if (!truthy(({ const Value t193683[] = {P14_78883, TX(142)}; call(G.on2_3406, undefined, t193683, uint32_t(2)); }))) {
{
(void)({ const Value t193684 = P14_78883; ({ const Value t193685[] = {TX(11258), Value(79.0), Value(93.0), listed({listed({Value(0.0), listed({Value(255.0), Value(90.0), Value(80.0)}), Value(0.35)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.4)})})}; invoke(t193684, NM(1710), SITE(121614), t193685, uint32_t(4)); }); });
}
}
{ double i_78893 = 0.0;
for (; (i_78893 < 6.0); (i_78893 = (i_78893 + 1.0))) {
(void)({ const Value t193687 = P14_78883; ({ const Value t193688[] = {glue({TX(2295), Value((56.0 + (i_78893 * 1.6))), TX(25), Value((82.0 + (i_78893 * 1.7))), TX(2312), Value((60.0 + i_78893)), TX(25), Value((83.0 + (i_78893 * 1.4))), TX(183), Value((64.0 + (i_78893 * 0.4))), TX(25), Value((83.4 + (i_78893 * 1.3))), TX(183), Value((70.0 - (i_78893 * 0.3))), TX(25), Value((82.6 + (i_78893 * 1.4)))}), Value(0.22), listed({Value(70.0), Value(8.0), Value(12.0)}), Value(0.5)}; invoke(t193687, NM(1709), SITE(121615), t193688, uint32_t(4)); }); });
} }
(void)({ const Value t193689 = P14_78883; ({ const Value t193690[] = {t_78889, Value(0.4), TX(1408), Value(0.7)}; invoke(t193689, NM(1709), SITE(121616), t193690, uint32_t(4)); }); });
Value r_78890 = TX(11261);
(void)({ const Value t193691 = P14_78883; ({ const Value t193692[] = {r_78890, TX(1400), Value(0.55)}; invoke(t193691, NM(169), SITE(121617), t193692, uint32_t(3)); }); });
(void)({ const Value t193693 = P14_78883; ({ const Value t193694[] = {TX(11262), TX(1408)}; invoke(t193693, NM(169), SITE(121618), t193694, uint32_t(2)); }); });
(void)({ const Value t193695 = P14_78883; ({ const Value t193696[] = {TX(2329), TX(11263), listed({Value(128.0), Value(126.0), Value(116.0)})}; invoke(t193695, NM(217), SITE(121619), t193696, uint32_t(3)); }); });
(void)({ const Value t193697 = P14_78883; ({ const Value t193698[] = {TX(1711), TX(11264), listed({Value(146.0), Value(128.0), Value(104.0)})}; invoke(t193697, NM(217), SITE(121620), t193698, uint32_t(3)); }); });
for (Walk t193699(listed({Value(58.6), Value(62.4), Value(66.6)})); t193699.next();) { Value x_78894 = t193699.now();
(void)({ const Value t193700 = P14_78883; ({ const Value t193701[] = {glue({TX(2295), x_78894, TX(11265), x_78894, TX(11266)}), Value(0.25), listed({Value(66.0), Value(58.0), Value(46.0)}), Value(0.7)}; invoke(t193700, NM(1709), SITE(121621), t193701, uint32_t(4)); }); });
}
Value f3_78891 = TX(11267);
(void)({ const Value t193702 = P14_78883; ({ const Value t193703[] = {f3_78891, Value(52.4), Value(75.2), listed({listed({Value(0.0), TX(1339), Value(0.7)}), listed({Value(0.2), TX(1400), Value(0.15)}), listed({Value(0.7), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1621), Value(0.9)})})}; invoke(t193702, NM(192), SITE(121622), t193703, uint32_t(4)); }); });
(void)({ const Value t193704 = P14_78883; ({ const Value t193705[] = {f3_78891, Value(0.4), TX(2299), Value(0.6)}; invoke(t193704, NM(156), SITE(121623), t193705, uint32_t(4)); }); });
(void)({ const Value t193706 = P14_78883; ({ const Value t193707[] = {({ const Value t193708[] = {Value((-16.0)), Value(73.0), Value(32.0), Value(1.4), Value(0.5)}; call(G.rr_3402, undefined, t193708, uint32_t(5)); }), TX(1408)}; invoke(t193706, NM(154), SITE(121624), t193707, uint32_t(2)); }); });
(void)({ const Value t193709 = P14_78883; ({ const Value t193710[] = {Value(0.0), Value(63.8), Value(33.0), Value(16.4)}; invoke(t193709, NM(542), SITE(121625), t193710, uint32_t(4)); }); });
(void)({ const Value t193711 = P14_78883; ({ const Value t193712[] = {TX(11268), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t193711, NM(169), SITE(121626), t193712, uint32_t(2)); }); });
(void)({ const Value t193713 = P14_78883; ({ const Value t193714[] = {TX(11269), Value(0.5), TX(2299), Value(0.8)}; invoke(t193713, NM(1709), SITE(121627), t193714, uint32_t(4)); }); });
(void)({ const Value t193715 = P14_78883; ({ const Value t193716[] = {({ const Value t193717[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_3403, undefined, t193717, uint32_t(3)); }), listed({Value(52.0), Value(50.0), Value(48.0)})}; invoke(t193715, NM(169), SITE(121628), t193716, uint32_t(2)); }); });
(void)({ const Value t193718 = P14_78883; ({ const Value t193719[] = {({ const Value t193720[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_3403, undefined, t193720, uint32_t(3)); }), listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t193718, NM(169), SITE(121629), t193719, uint32_t(2)); }); });
(void)({ const Value t193721 = P14_78883; ({ const Value t193722[] = {({ const Value t193723[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_3403, undefined, t193723, uint32_t(3)); }), Value(20.0), Value(31.0), listed({listed({Value(0.0), listed({Value(90.0), Value(82.0), Value(70.0)}), Value(0.7)}), listed({Value(0.5), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.45)})})}; invoke(t193721, NM(1710), SITE(121630), t193722, uint32_t(4)); }); });
(void)({ const Value t193724 = P14_78883; ({ const Value t193725[] = {({ const Value t193726[] = {Value(41.8), Value(25.6), Value(4.4)}; call(G.el_3403, undefined, t193726, uint32_t(3)); }), TX(1408)}; invoke(t193724, NM(169), SITE(121631), t193725, uint32_t(2)); }); });
(void)({ const Value t193727 = P14_78883; ({ const Value t193728[] = {({ const Value t193729[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_3403, undefined, t193729, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t193727, NM(1709), SITE(121632), t193728, uint32_t(4)); }); });
(void)({ const Value t193730 = P14_78883; ({ const Value t193731[] = {TX(11270), Value(0.35), TX(2299), Value(0.4)}; invoke(t193730, NM(1709), SITE(121633), t193731, uint32_t(4)); }); });
return undefined;
}
// rear 115764
Value w13391(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78976 = c[0]; 
Value D9_78977 = ({ const Value t193996[] = {G.B36_3430}; call(G.sym_3368, undefined, t193996, uint32_t(1)); });
(void)({ const Value t193997 = P14_78976; ({ const Value t193998[] = {Value(75.0), Value(33.7), Value(19.4)}; invoke(t193997, NM(513), SITE(121735), t193998, uint32_t(3)); }); });
(void)({ const Value t193999[] = {P14_78976, Value(130.0), Value(14.0), Value(38.0)}; call(G.under5_3374, undefined, t193999, uint32_t(4)); });
(void)({ const Value t194000 = P14_78976; ({ const Value t194001[] = {({ const Value t194002[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box6_3371, undefined, t194002, uint32_t(5)); }), TX(2317)}; invoke(t194000, NM(169), SITE(121736), t194001, uint32_t(2)); }); });
(void)({ const Value t194003 = P14_78976; ({ const Value t194004[] = {({ const Value t194005[] = {Value(36.0), Value(31.4), Value(8.2), Value(3.8), Value(1.4)}; call(G.box6_3371, undefined, t194005, uint32_t(5)); }), TX(1408)}; invoke(t194003, NM(169), SITE(121737), t194004, uint32_t(2)); }); });
(void)({ const Value t194006 = P14_78976; ({ const Value t194007[] = {({ const Value t194008[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box6_3371, undefined, t194008, uint32_t(5)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t194006, NM(1709), SITE(121738), t194007, uint32_t(4)); }); });
(void)({ const Value t194009 = P14_78976; ({ const Value t194010[] = {D9_78977}; invoke(t194009, NM(154), SITE(121739), t194010, uint32_t(1)); }); });
(void)({ const Value t194011[] = {P14_78976, D9_78977, Value(97.3), Value(40.0), Value(135.1)}; call(G.round11_3372, undefined, t194011, uint32_t(5)); });
Value W6_78978 = TX(11313);
(void)({ const Value t194012 = P14_78976; ({ const Value t194013[] = {TX(11314), Value(92.0), Value(131.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.7), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.15)})})}; invoke(t194012, NM(1710), SITE(121740), t194013, uint32_t(4)); }); });
(void)({ const Value t194014 = P14_78976; ({ const Value t194015[] = {TX(11315), Value(0.6), TX(1400), Value(0.55)}; invoke(t194014, NM(1709), SITE(121741), t194015, uint32_t(4)); }); });
(void)({ const Value t194016[] = {P14_78976, W6_78978, TX(11316), Value(101.0), Value(125.0), listed({listed({Value(25.0), Value(107.0), Value(20.0), Value(8.6)})})}; call(G.pane6_3375, undefined, t194016, uint32_t(6)); });
(void)({ const Value t194017 = P14_78976; ({ const Value t194018[] = {W6_78978, Value(1.0), TX(1407), Value(0.95)}; invoke(t194017, NM(156), SITE(121742), t194018, uint32_t(4)); }); });
(void)({ const Value t194019 = P14_78976; ({ const Value t194020[] = {W6_78978, Value(0.3), TX(2299), Value(0.45)}; invoke(t194019, NM(156), SITE(121743), t194020, uint32_t(4)); }); });
Value L2_78979 = TX(11317);
(void)({ const Value t194021 = P14_78976; ({ const Value t194022[] = {L2_78979, Value(88.0), Value(100.0), listed({listed({Value(0.0), TX(1339), Value(0.55)}), listed({Value(0.4), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.2)})})}; invoke(t194021, NM(192), SITE(121744), t194022, uint32_t(4)); }); });
(void)({ const Value t194023 = P14_78976; ({ const Value t194024[] = {TX(11318), Value(0.5), TX(2299), Value(0.85)}; invoke(t194023, NM(1709), SITE(121745), t194024, uint32_t(4)); }); });
(void)({ const Value t194025 = P14_78976; ({ const Value t194026[] = {TX(11319), Value(84.0), Value(90.0), listed({listed({Value(0.0), TX(1400), Value(0.25)}), listed({Value(0.4), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t194025, NM(192), SITE(121746), t194026, uint32_t(4)); }); });
Value cap3_78980 = TX(11320);
(void)({ const Value t194027 = P14_78976; ({ const Value t194028[] = {cap3_78980, TX(1407)}; invoke(t194027, NM(154), SITE(121747), t194028, uint32_t(2)); }); });
(void)({ const Value t194029 = P14_78976; ({ const Value t194030[] = {cap3_78980, Value(0.4), TX(2299), Value(0.7)}; invoke(t194029, NM(156), SITE(121748), t194030, uint32_t(4)); }); });
(void)({ const Value t194031 = P14_78976; ({ const Value t194032[] = {TX(11321), Value(0.5), TX(2318), Value(0.8)}; invoke(t194031, NM(156), SITE(121749), t194032, uint32_t(4)); }); });

(void)({ const Value t194033 = P14_78976; ({ const Value t194034[] = {f13392(1.0), TX(1407)}; invoke(t194033, NM(154), SITE(121750), t194034, uint32_t(2)); }); });
(void)({ const Value t194035 = P14_78976; ({ const Value t194036[] = {f13392(1.1), Value(0.35), TX(2299), Value(0.7)}; invoke(t194035, NM(156), SITE(121751), t194036, uint32_t(4)); }); });
(void)({ const Value t194037 = P14_78976; ({ const Value t194038[] = {f13392(0.0), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t194037, NM(154), SITE(121752), t194038, uint32_t(2)); }); });
(void)({ const Value t194039 = P14_78976; ({ const Value t194040[] = {f13392(0.0), Value(65.0), Value(84.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.72), TX(1408), Value(0.1)}), listed({Value(0.8), listed({Value(120.0), Value(128.0), Value(134.0)}), Value(0.32)}), listed({Value(0.88), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t194039, NM(192), SITE(121753), t194040, uint32_t(4)); }); });

(void)({ const Value t194041 = P14_78976; ({ const Value t194042[] = {f13393(0.9), TX(1407)}; invoke(t194041, NM(169), SITE(121754), t194042, uint32_t(2)); }); });
(void)({ const Value t194043 = P14_78976; ({ const Value t194044[] = {f13393(1.0), Value(0.3), TX(2299), Value(0.8)}; invoke(t194043, NM(1709), SITE(121755), t194044, uint32_t(4)); }); });
(void)({ const Value t194045 = P14_78976; ({ const Value t194046[] = {f13393(0.1), TX(1408)}; invoke(t194045, NM(169), SITE(121756), t194046, uint32_t(2)); }); });
(void)({ const Value t194047 = P14_78976; ({ const Value t194048[] = {TX(23), f13393((-0.4)), listed({Value(134.0), Value(24.0), Value(26.0)})}; invoke(t194047, NM(217), SITE(121757), t194048, uint32_t(3)); }); });
(void)({ const Value t194049 = P14_78976; ({ const Value t194050[] = {TX(11322), Value(0.5), listed({Value(206.0), Value(150.0), Value(146.0)}), Value(0.75)}; invoke(t194049, NM(1709), SITE(121758), t194050, uint32_t(4)); }); });
{ double x_78987 = 18.0;
for (; (x_78987 < 80.0); (void)(x_78987 = (x_78987 + 2.4))) {
(void)({ const Value t194052 = P14_78976; ({ const Value t194053[] = {glue({TX(2295), Value(x_78987), TX(10542), Value(x_78987), TX(11323)}), Value(0.2), TX(8024), Value(0.5)}; invoke(t194052, NM(1709), SITE(121759), t194053, uint32_t(4)); }); });
} }
(void)({ const Value t194054 = P14_78976; ({ const Value t194055[] = {({ const Value t194056[] = {Value(0.0), Value(79.6), Value(1.6)}; call(G.ell_3370, undefined, t194056, uint32_t(3)); }), TX(2336)}; invoke(t194054, NM(154), SITE(121760), t194055, uint32_t(2)); }); });
(void)({ const Value t194057 = P14_78976; ({ const Value t194058[] = {({ const Value t194059[] = {Value(0.0), Value(79.6), Value(0.7)}; call(G.ell_3370, undefined, t194059, uint32_t(3)); }), TX(1408)}; invoke(t194057, NM(154), SITE(121761), t194058, uint32_t(2)); }); });
Value V3_78983 = ({ const Value t194060[] = {TX(11324)}; call(G.sym_3368, undefined, t194060, uint32_t(1)); });
(void)({ const Value t194061 = P14_78976; ({ const Value t194062[] = {V3_78983, TX(1430)}; invoke(t194061, NM(154), SITE(121762), t194062, uint32_t(2)); }); });
(void)({ const Value t194063 = P14_78976; ({ const Value t194064[] = {V3_78983, Value(36.0), Value(48.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.6), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t194063, NM(192), SITE(121763), t194064, uint32_t(4)); }); });
(void)({ const Value t194065 = P14_78976; ({ const Value t194066[] = {({ const Value t194067[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_3370, undefined, t194067, uint32_t(4)); }), TX(1407)}; invoke(t194065, NM(169), SITE(121764), t194066, uint32_t(2)); }); });
(void)({ const Value t194068 = P14_78976; ({ const Value t194069[] = {({ const Value t194070[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_3370, undefined, t194070, uint32_t(4)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t194068, NM(1709), SITE(121765), t194069, uint32_t(4)); }); });
(void)({ const Value t194071 = P14_78976; ({ const Value t194072[] = {({ const Value t194073[] = {Value(38.0), Value(41.2), Value(4.0), Value(3.0)}; call(G.ell_3370, undefined, t194073, uint32_t(4)); }), TX(2318)}; invoke(t194071, NM(169), SITE(121766), t194072, uint32_t(2)); }); });
(void)({ const Value t194074 = P14_78976; ({ const Value t194075[] = {TX(2329), ({ const Value t194076[] = {Value(38.0), Value(41.2), Value(3.6), Value(2.7)}; call(G.ell_3370, undefined, t194076, uint32_t(4)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t194074, NM(217), SITE(121767), t194075, uint32_t(3)); }); });
Value M6_78984 = ({ const Value t194077[] = {TX(11325)}; call(G.sym_3368, undefined, t194077, uint32_t(1)); });
(void)({ const Value t194078 = P14_78976; ({ const Value t194079[] = {M6_78984, TX(1407)}; invoke(t194078, NM(154), SITE(121768), t194079, uint32_t(2)); }); });
(void)({ const Value t194080 = P14_78976; ({ const Value t194081[] = {M6_78984, Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(2299), Value(0.8)}), listed({Value(0.2), TX(2318), Value(0.7)}), listed({Value(0.42), TX(2299), Value(0.4)}), listed({Value(0.56), TX(2318), Value(0.3)}), listed({Value(0.66), TX(1551), Value(0.75)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t194080, NM(192), SITE(121769), t194081, uint32_t(4)); }); });
(void)({ const Value t194082 = P14_78976; ({ const Value t194083[] = {M6_78984, Value(0.4), TX(2299), Value(0.8)}; invoke(t194082, NM(156), SITE(121770), t194083, uint32_t(4)); }); });
(void)({ const Value t194084 = P14_78976; ({ const Value t194085[] = {TX(11326), Value(0.4), TX(2299), Value(0.45)}; invoke(t194084, NM(1709), SITE(121771), t194085, uint32_t(4)); }); });
(void)({ const Value t194086 = P14_78976; ({ const Value t194087[] = {({ const Value t194088[] = {Value(0.0), Value(45.8), Value(32.0), Value(16.4), Value(0.8)}; call(G.box6_3371, undefined, t194088, uint32_t(5)); }), TX(1408)}; invoke(t194086, NM(154), SITE(121772), t194087, uint32_t(2)); }); });
(void)({ const Value t194089 = P14_78976; ({ const Value t194090[] = {Value(0.0), Value(45.8), Value(30.0), Value(14.6)}; invoke(t194089, NM(542), SITE(121773), t194090, uint32_t(4)); }); });
(void)({ const Value t194091 = P14_78976; ({ const Value t194092[] = {TX(11327), TX(1407)}; invoke(t194091, NM(169), SITE(121774), t194092, uint32_t(2)); }); });
(void)({ const Value t194093 = P14_78976; ({ const Value t194094[] = {TX(11328), Value(0.4), TX(2299), Value(0.7)}; invoke(t194093, NM(1709), SITE(121775), t194094, uint32_t(4)); }); });
(void)({ const Value t194095 = P14_78976; ({ const Value t194096[] = {TX(11329), Value(0.5), TX(2318), Value(0.7)}; invoke(t194095, NM(1709), SITE(121776), t194096, uint32_t(4)); }); });
return undefined;
}
// q2 115842
Value f13396(double d_78998) { 
return glue({TX(2295), Value((10.4 - d_78998)), TX(25), Value((65.6 - d_78998)), TX(2312), Value((10.4 - d_78998)), TX(25), Value((64.4 - d_78998)), TX(183), Value((11.0 - d_78998)), TX(25), Value((64.0 - d_78998)), TX(183), Value((12.4 - d_78998)), TX(25), Value((64.0 - d_78998)), TX(11369), Value((64.3 - d_78998)), TX(2312), Value((77.0 + d_78998)), TX(25), Value((64.4 - d_78998)), TX(183), Value((77.6 + d_78998)), TX(25), Value((65.4 - d_78998)), TX(183), Value((77.8 + d_78998)), TX(11370), Value((77.8 + d_78998)), TX(25), Value((76.8 + d_78998)), TX(183), Value((76.6 + d_78998)), TX(25), Value((77.4 + d_78998)), TX(11371), Value((77.6 + d_78998)), TX(11372), Value((78.0 + d_78998)), TX(2312), Value((11.0 - d_78998)), TX(25), Value((78.0 + d_78998)), TX(183), Value((10.4 - d_78998)), TX(25), Value((77.4 + d_78998)), TX(183), Value((10.4 - d_78998)), TX(25), Value((76.4 + d_78998)), TX(2297)});
}
// draw 119357
Value w13527(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79955 = c[0]; Value L2_79956 = c[1]; Value X_79957 = c[2]; 
(void)({ const Value t200738 = P14_79955; ({ const Value t200739[] = {({ const Value t200740[] = {Value(((-num(({ const Value t200741[] = {Value(4.0)}; call(X_79957, undefined, t200741, uint32_t(1)); }))) * 0.46)), Value(3.0), Value((num(({ const Value t200742[] = {Value(4.0)}; call(X_79957, undefined, t200742, uint32_t(1)); })) * 0.46)), Value(8.0), Value(2.0)}; call(G.box7_3488, undefined, t200740, uint32_t(5)); }), TX(1408), Value(0.92)}; invoke(t200738, NM(154), SITE(124166), t200739, uint32_t(3)); }); });
const Value t200744 = listOf(({ const Value t200743[] = {P14_79955, L2_79956, X_79957, made(SHAPE(1897), {Value(0.7), Value(0.5), Value(13.0), Value(22.0), Value(8.0), Value(10.0)})}; call(G.gap2_3483, undefined, t200743, uint32_t(4)); })); Value x_79958 = element(t200744, 0.0); Value y_79959 = element(t200744, 1.0);
(void)({ const Value t200745[] = {P14_79955, ({ const Value t200746[] = {Value((num(x_79958) * 1.46)), Value(0.0), Value((num(x_79958) * 1.5)), Value((num(y_79959) - 6.0)), Value(4.0)}; call(G.two5_3491, undefined, t200746, uint32_t(5)); }), Value(0.42), Value(2.2)}; call(G.fold_3485, undefined, t200745, uint32_t(4)); });
(void)({ const Value t200747[] = {P14_79955, Value((num(x_79958) * 1.42)), Value((num(x_79958) * 1.5)), Value(0.0), add(L2_79956, Value(20.0)), Value(7.0), Value(26.0), made(SHAPE(1892), {Value(3.0)})}; call(G.wing_3481, undefined, t200747, uint32_t(8)); });
(void)({ const Value t200748[] = {P14_79955, Value((num(x_79958) * 1.0)), Value((num(x_79958) * 0.98)), Value(8.0), add(L2_79956, Value(20.0)), Value(0.9), Value(12.0)}; call(G.swell_3480, undefined, t200748, uint32_t(7)); });
(void)({ const Value t200749[] = {P14_79955, ({ const Value t200750[] = {Value((num(x_79958) * 1.18)), Value(8.0), Value((num(x_79958) * 1.14)), Value((num(y_79959) - 6.0)), Value(3.0)}; call(G.two5_3491, undefined, t200750, uint32_t(5)); }), Value(3.0), Value(0.12)}; call(G.dim5_3482, undefined, t200749, uint32_t(4)); });
return undefined;
}
// car 120075
Value w13608(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_80337 = c[0]; 
(void)({ const Value t201726 = ({ const Value t201725 = self; Value t201724 = get(t201725, NM(1363), SITE(124594)); if (!truthy(t201724)) { t201724 = Value(array()); set(t201725, NM(1363), t201724, SITE(124595)); } t201724; }); ({ const Value t201727[] = {q2_80337}; invoke(t201726, NM(5), SITE(124596), t201727, uint32_t(1)); }); });
return undefined;
}
// paintSky 120081
Value w13610(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_80339 = c[0]; 
(void)({ const Value t201731 = self; ({ const Value t201732[] = {TX(1251), get(q2_80339, NM(86), SITE(124601)), ({ const Value t201733 = get(self, NM(287), SITE(124602)); ({ const Value t201734[] = {q2_80339}; invoke(t201733, NM(229), SITE(124603), t201734, uint32_t(1)); }); })}; invoke(t201731, NM(935), SITE(124604), t201732, uint32_t(3)); }); });
(void)({ const Value t201735 = get(self, NM(278), SITE(124605)); invoke(t201735, NM(514), SITE(124606), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 120417
Value w13649(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_80428 = c[0]; 
(void)({ const Value t202096 = gl_80428; set(self, NM(278), t202096, SITE(124956)); t202096; });
(void)({ const Value t202097 = construct(global(NM(369), SITE(124957)), nullptr, uint32_t(0)); set(self, NM(524), t202097, SITE(124958)); t202097; });
(void)({ const Value t202098 = Value(array()); set(self, NM(445), t202098, SITE(124959)); t202098; });
(void)({ const Value t202103 = ({ const Value t202101 = ({ const Value t202099 = global(NM(30), SITE(124960)); ({ const Value t202100[] = {TX(303)}; invoke(t202099, NM(591), SITE(124961), t202100, uint32_t(1)); }); }); ({ const Value t202102[] = {TX(304)}; invoke(t202101, NM(592), SITE(124962), t202102, uint32_t(1)); }); }); set(self, NM(99), t202103, SITE(124963)); t202103; });
(void)({ const Value t202105 = ({ const Value t202104[] = {Value(30.0)}; construct(global(NM(485), SITE(124964)), t202104, uint32_t(1)); }); set(self, NM(755), t202105, SITE(124965)); t202105; });
(void)({ const double t202106 = 0.0; set(self, NM(86), Value(t202106), SITE(124966)); t202106; });
return self;
}
// function 120689
Value w13682(const Call& c) { (void)c;     Value q2_80646 = c[0]; 
return Value(equal(get(q2_80646, NM(9), SITE(125319)), TX(138)));
}
// list 121197
Value w13726(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_80976 = c[0]; Value K_80977 = c[1]; Value st4_80978 = c[2]; Value s2_80979 = c[3]; 
Value at11_80980 = get(self, NM(6), SITE(125943)); Value out7_80981 = Value(array()); Value time_80982 = ({ const Value t203340 = get(st4_80978, NM(94), SITE(125944)); truthy(t203340) ? t203340 : Value(0.0); }); Value dt_80983 = ({ const Value t203341[] = {Value(0.1), ({ const Value t203342[] = {Value(0.0), Value((num(time_80982) - num(get(self, NM(94), SITE(125945)))))}; call(G.max12_3547, undefined, t203342, uint32_t(2)); })}; call(G.min11_3546, undefined, t203341, uint32_t(2)); });
(void)({ const Value t203343 = time_80982; set(self, NM(94), t203343, SITE(125946)); t203343; });
if (!truthy(at11_80980)) {
{
(void)({ const Value t203344 = get(self, NM(156), SITE(125947)); invoke(t203344, NM(149), SITE(125948), nullptr, uint32_t(0)); });
return out7_80981;
}
}
if (({ Value t203345 = get(self, NM(81), SITE(125949)); !equal(t203345, get(at11_80980, NM(81), SITE(125950))); })) {
{
(void)({ const Value t203346 = get(self, NM(156), SITE(125951)); invoke(t203346, NM(149), SITE(125952), nullptr, uint32_t(0)); });
(void)({ const Value t203347 = get(at11_80980, NM(81), SITE(125953)); set(self, NM(81), t203347, SITE(125954)); t203347; });
}
}
Value life_80984 = get(get(K_80977, NM(62), SITE(125955)), NM(839), SITE(125956)); const Value t203348 = A3_80976; needObject(t203348); Value T4_80985 = get(t203348, NM(1405), SITE(125957)); Value eye3_80986 = get(t203348, NM(772), SITE(125958)); Value w_80987 = get(t203348, NM(32), SITE(125959)); Value all6_80988 = ({ Arr* t203349 = array(2); spread(t203349, get(life_80984, NM(37), SITE(125960))); spread(t203349, ({ const Value t203350 = life_80984; invoke(t203350, NM(232), SITE(125961), nullptr, uint32_t(0)); })); Value{t203349}; }); Value seen2_80989 = construct(global(NM(428), SITE(125962)), nullptr, uint32_t(0));
for (Walk t203351(all6_80988); t203351.next();) { Value a2_80990 = t203351.now();
{
Value q2_80991 = ({ const Value t203352 = get(self, NM(156), SITE(125963)); ({ const Value t203353[] = {get(a2_80990, NM(1), SITE(125964))}; invoke(t203352, NM(147), SITE(125965), t203353, uint32_t(1)); }); }); Value inside9_80992 = ({ const Value t203356 = ({ const Value t203355 = ({ const Value t203354 = get(a2_80990, NM(404), SITE(125966)); truthy(t203354) ? t203354 : get(a2_80990, NM(919), SITE(125967)); }); truthy(t203355) ? t203355 : get(a2_80990, NM(896), SITE(125968)); }); truthy(t203356) ? t203356 : get(a2_80990, NM(945), SITE(125969)); });
(void)({ const Value t203357 = seen2_80989; ({ const Value t203358[] = {get(a2_80990, NM(1), SITE(125970))}; invoke(t203357, NM(432), SITE(125971), t203358, uint32_t(1)); }); });
if (!truthy(q2_80991)) {
{
if (truthy(inside9_80992)) {
continue;
}
const Value t203361 = listOf(({ const Value t203359 = self; ({ const Value t203360[] = {a2_80990}; invoke(t203359, NM(3036), SITE(125972), t203360, uint32_t(1)); }); })); Value x_80993 = element(t203361, 0.0); Value o_80994 = element(t203361, 1.0);
(void)({ const Value t203362 = get(self, NM(156), SITE(125973)); ({ const Value t203363[] = {get(a2_80990, NM(1), SITE(125974)), (q2_80991 = made(SHAPE(1930), {a2_80990, x_80993, o_80994, x_80993, o_80994, Value(0.0), ({ const Value t203364 = get(a2_80990, NM(85), SITE(125975)); truthy(t203364) ? t203364 : Value(1.0); })}))}; invoke(t203362, NM(150), SITE(125976), t203363, uint32_t(2)); }); });
}
}
(void)({ const Value t203365 = a2_80990; set(q2_80991, NM(100), t203365, SITE(125977)); t203365; });
(void)({ const Value t203366 = inside9_80992; set(q2_80991, NM(949), t203366, SITE(125978)); t203366; });
if (!truthy(inside9_80992)) {
(void)({ const Value t203367 = ({ const Value t203371 = self; ({ const Value t203372[] = {a2_80990}; invoke(t203371, NM(3036), SITE(125981), t203372, uint32_t(1)); }); }); const Value t203368 = listOf(t203367); ({ const Value t203369 = element(t203368, 0.0); set(q2_80991, NM(3037), t203369, SITE(125979)); t203369; }); ({ const Value t203370 = element(t203368, 1.0); set(q2_80991, NM(479), t203370, SITE(125980)); t203370; }); t203367; });
}
}
}
for (Walk t203373(get(self, NM(156), SITE(125982))); t203373.next();) { const Value t203374 = listOf(t203373.now()); Value id_80995 = element(t203374, 0.0); Value q2_80996 = element(t203374, 1.0);
{
Value a2_80997 = get(q2_80996, NM(100), SITE(125983));
if (!truthy(({ const Value t203375 = seen2_80989; ({ const Value t203376[] = {id_80995}; invoke(t203375, NM(10), SITE(125984), t203376, uint32_t(1)); }); }))) {
(void)({ const bool t203377 = true; set(q2_80996, NM(949), Value(t203377), SITE(125985)); t203377; });
}
double dx_80998 = ({ Value t203378 = get(q2_80996, NM(3037), SITE(125986)); (num(t203378) - num(get(q2_80996, NM(0), SITE(125987)))); }); double dz_80999 = ({ Value t203379 = get(q2_80996, NM(479), SITE(125988)); (num(t203379) - num(get(q2_80996, NM(80), SITE(125989)))); }); Value d_81000 = ({ const Value t203380[] = {Value(dx_80998), Value(dz_80999)}; call(G.hypot6_3545, undefined, t203380, uint32_t(2)); }); double pace5_81001 = (truthy(({ const Value t203383 = get(a2_80997, NM(904), SITE(125991)); truthy(t203383) ? t203383 : ({ const Value t203382 = get(a2_80997, NM(603), SITE(125992)); !truthy(t203382) ? t203382 : get(a2_80997, NM(914), SITE(125993)); }); })) ? 1000.0 : ({ double t203381 = (truthy(get(a2_80997, NM(304), SITE(125990))) ? 3.8 : 1.5); (t203381 * (less(d_81000, Value(7.0), 1) ? 1.7 : (less(d_81000, Value(2.5), 1) ? 1.25 : 1.0))); })); Value go4_81002 = ({ const Value t203384[] = {d_81000, Value((pace5_81001 * num(dt_80983)))}; call(G.min11_3546, undefined, t203384, uint32_t(2)); });
if (less(d_81000, Value(0.0001), 1)) {
{
(void)({ const Value t203385 = q2_80996; const Value t203387 = get(t203385, NM(0), SITE(125994)); const Value t203388 = add(t203387, Value(((dx_80998 / num(d_81000)) * num(go4_81002)))); set(t203385, NM(0), t203388, SITE(125995)); t203388; });
(void)({ const Value t203389 = q2_80996; const Value t203391 = get(t203389, NM(80), SITE(125996)); const Value t203392 = add(t203391, Value(((dz_80999 / num(d_81000)) * num(go4_81002)))); set(t203389, NM(80), t203392, SITE(125997)); t203392; });
}
}
(void)({ const Value t203393 = q2_80996; const Value t203395 = get(t203393, NM(1204), SITE(125998)); const Value t203396 = add(t203395, (truthy(get(a2_80997, NM(904), SITE(125999))) ? Value(0.0) : go4_81002)); set(t203393, NM(1204), t203396, SITE(126000)); t203396; });
Value moves_81003 = (less(dt_80983, Value(0.0), 1) ? Value(((num(go4_81002) / num(dt_80983)) > 0.25)) : get(q2_80996, NM(1914), SITE(126001)));
(void)({ const Value t203397 = moves_81003; set(q2_80996, NM(1914), t203397, SITE(126002)); t203397; });
if (truthy(({ const Value t203398 = get(q2_80996, NM(949), SITE(126003)); !truthy(t203398) ? t203398 : Value(((num(d_81000) - num(go4_81002)) < 0.05)); }))) {
{
(void)({ const Value t203399 = get(self, NM(156), SITE(126004)); ({ const Value t203400[] = {id_80995}; invoke(t203399, NM(471), SITE(126005), t203400, uint32_t(1)); }); });
continue;
}
}
Value X_81004 = ({ Value t203401 = get(at11_80980, NM(81), SITE(126006)); add(t203401, get(q2_80996, NM(0), SITE(126007))); }); Value lay2_81005 = (truthy(({ const Value t203402[] = {get(q2_80996, NM(0), SITE(126010)), Value(1.0)}; call(G.lat_821, undefined, t203402, uint32_t(2)); })) ? get(q2_80996, NM(80), SITE(126008)) : get(q2_80996, NM(80), SITE(126009))); Value p_81006 = ({ const Value t203403 = T4_80985; ({ const Value t203404[] = {X_81004, Value(object())}; invoke(t203403, NM(6), SITE(126011), t203404, uint32_t(2)); }); }); double c2_81007 = std::cos(num(get(p_81006, NM(100), SITE(126012)))); double n3_81008 = std::sin(num(get(p_81006, NM(100), SITE(126013)))); double ex_81009 = ({ Value t203406 = ({ Value t203405 = get(p_81006, NM(0), SITE(126014)); add(t203405, Value((c2_81007 * num(lay2_81005)))); }); (num(t203406) - num(element(eye3_80986, 0.0))); }); double ez_81010 = ({ Value t203408 = ({ Value t203407 = get(p_81006, NM(74), SITE(126015)); add(t203407, Value((n3_81008 * num(lay2_81005)))); }); (num(t203408) - num(element(eye3_80986, 2.0))); }); Value r_81011 = ({ const Value t203410 = ({ const Value t203409[] = {Value(ex_81009), Value(ez_81010)}; call(G.hypot6_3545, undefined, t203409, uint32_t(2)); }); truthy(t203410) ? t203410 : Value(1.0); });
Value mx_81012 = (truthy(moves_81003) ? Value(dx_80998) : ({ const Value t203411 = get(a2_80997, NM(85), SITE(126016)); truthy(t203411) ? t203411 : Value(1.0); })); double mo_81013 = (truthy(moves_81003) ? dz_80999 : 0.0); double wx_81014 = ((n3_81008 * num(mx_81012)) + (c2_81007 * mo_81013)); double wz_81015 = (((-c2_81007) * num(mx_81012)) + (n3_81008 * mo_81013)); double see3_81016 = (((wx_81014 * (-ez_81010)) + (wz_81015 * ex_81009)) / num(r_81011));
if (({ Value t203414 = ({ const Value t203412[] = {Value(see3_81016)}; call(G.abs11_3544, undefined, t203412, uint32_t(1)); }); less(t203414, Value((0.12 * num(({ const Value t203413[] = {mx_81012, Value(mo_81013)}; call(G.hypot6_3545, undefined, t203413, uint32_t(2)); })))), 1); })) {
(void)({ const Value t203416 = ({ const Value t203415[] = {Value(see3_81016)}; call(G.sign3_3548, undefined, t203415, uint32_t(1)); }); set(q2_80996, NM(85), t203416, SITE(126017)); t203416; });
}
Value walk4_81017 = (!truthy(moves_81003) ? ({ 0.0; undefined; }) : (truthy(get(a2_80997, NM(914), SITE(126022))) ? get(q2_80996, NM(1204), SITE(126018)) : Value(({ double t203420 = ({ double t203418 = ({ Value t203417 = get(q2_80996, NM(1204), SITE(126019)); (num(t203417) / (truthy(get(a2_80997, NM(304), SITE(126020))) ? 1.05 : 0.72)); }); (t203418 * num(G.PI9_3549)); }); (t203420 / num(({ const Value t203419 = get(a2_80997, NM(107), SITE(126021)); truthy(t203419) ? t203419 : Value(1.0); }))); })))); Value pose3_81018 = ((less(d_81000, Value(0.6), 1) && !truthy(get(a2_80997, NM(914), SITE(126024)))) ? TX(48) : get(a2_80997, NM(84), SITE(126023)));
Value B8_81019 = ({ const Value t203422 = get(a2_80997, NM(914), SITE(126025)); !truthy(t203422) ? t203422 : ({ Value t203421 = G.BEASTS_772; element(t203421, get(a2_80997, NM(914), SITE(126026))); }); }); Value k_81020 = ({ const Value t203423 = get(a2_80997, NM(107), SITE(126027)); truthy(t203423) ? t203423 : Value(1.0); }); Value air_81021 = (truthy(({ const Value t203424 = B8_81019; !truthy(t203424) ? t203424 : get(a2_80997, NM(603), SITE(126029)); })) ? get(a2_80997, NM(603), SITE(126028)) : Value(0.0)); double span6_81022 = (less(get(a2_80997, NM(550), SITE(126032)), Value(0.02), 1) ? (num(({ const Value t203429 = ({ Value t203426; t203426 = ({ const Value t203428 = ({ Value t203427 = G.FOWL_737; element(t203427, get(a2_80997, NM(914), SITE(126030))); }); if (t203428.none()) goto L203425; get(t203428, NM(142), SITE(126031)); }); L203425: t203426; }); truthy(t203429) ? t203429 : Value(0.0); })) * num(k_81020)) : 0.0); Value up6_81023 = (truthy(span6_81022) ? Value((((num(get(B8_81019, NM(401), SITE(126033))) * num(k_81020)) + (span6_81022 * 0.55)) + 0.1)) : (truthy(get(a2_80997, NM(904), SITE(126038))) ? ({ const Value t203430[] = {Value(2.4), Value((num(({ const Value t203431 = get(a2_80997, NM(263), SITE(126034)); truthy(t203431) ? t203431 : Value(0.0); })) * 0.8))}; call(G.max12_3547, undefined, t203430, uint32_t(2)); }) : (truthy(B8_81019) ? Value(((num(({ const Value t203432[] = {({ const Value t203433 = get(B8_81019, NM(969), SITE(126035)); truthy(t203433) ? t203433 : Value(0.0); }), Value((num(get(B8_81019, NM(401), SITE(126036))) * 1.35))}; call(G.max12_3547, undefined, t203432, uint32_t(2)); })) * num(k_81020)) + 0.3)) : ({ double t203435 = (2.55 * num(k_81020)); add(Value(t203435), ({ const Value t203434 = get(a2_80997, NM(603), SITE(126037)); truthy(t203434) ? t203434 : Value(0.0); })); })))); Value wide3_81024 = (truthy(span6_81022) ? ({ const Value t203436[] = {Value(((num(get(B8_81019, NM(401), SITE(126039))) * 2.4) * num(k_81020))), Value((span6_81022 * 1.2))}; call(G.max12_3547, undefined, t203436, uint32_t(2)); }) : (truthy(get(a2_80997, NM(904), SITE(126045))) ? ({ const Value t203437[] = {Value(3.0), Value((num(({ const Value t203438 = get(a2_80997, NM(263), SITE(126040)); truthy(t203438) ? t203438 : Value(0.0); })) * 1.2))}; call(G.max12_3547, undefined, t203437, uint32_t(2)); }) : Value((truthy(B8_81019) ? ((num(({ const Value t203439[] = {({ const Value t203440 = get(B8_81019, NM(263), SITE(126041)); truthy(t203440) ? t203440 : Value(0.0); }), get(B8_81019, NM(401), SITE(126042)), Value(0.5)}; call(G.max12_3547, undefined, t203439, uint32_t(3)); })) * 2.4) * num(k_81020)) : (truthy(({ const bool t203441 = equal(get(a2_80997, NM(10), SITE(126043)), TX(61)); t203441 ? Value(t203441) : get(a2_80997, NM(171), SITE(126044)); })) ? 3.0 : 2.3)))));
Value dir_81025 = get(q2_80996, NM(85), SITE(126046));
(void)({ const Value t203442 = out7_80981; ({ const Value t203443[] = {({ Obj* t203444 = object(10); t203444->put(NM(1), add(TX(2669), id_80995)); t203444->put(NM(76), X_81004); t203444->put(NM(80), lay2_81005); t203444->put(NM(2889), ({ Value t203445 = get(at11_80980, NM(81), SITE(126047)); add(t203445, get(a2_80997, NM(0), SITE(126048))); })); t203444->put(NM(2890), get(a2_80997, NM(74), SITE(126049))); t203444->put(NM(263), wide3_81024); t203444->put(NM(603), up6_81023); t203444->put(NM(730), Value((truthy(span6_81022) ? (0.25 + (span6_81022 * 0.3)) : 0.25))); copyInto(t203444, (truthy(air_81021) ? made(SHAPE(1762), {add(({ const Value t203446 = w_80987; ({ const Value t203447[] = {X_81004}; invoke(t203446, NM(338), SITE(126050), t203447, uint32_t(1)); }); }), air_81021)}) : Value(0.0))); t203444->put(NM(229), Value(function(w13727, "paint", 0, {life_80984, K_80977, a2_80997, dir_81025, air_81021, walk4_81017, pose3_81018}, 2))); Value{t203444}; })}; invoke(t203442, NM(5), SITE(126051), t203443, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t203448 = get(st4_80978, NM(414), SITE(126052)); !truthy(t203448) ? t203448 : Value(!equal(get(at11_80980, NM(9), SITE(126053)), TX(18))); }))) {
{
Value len_81026 = ({ const Value t203449 = get(st4_80978, NM(11), SITE(126054)); truthy(t203449) ? t203449 : Value(4.5); }); Value f3_81027 = f762(K_80977, at11_80980, get(st4_80978, NM(414), SITE(126055)), s2_80979, len_81026, Value(true));
if (truthy(f3_81027)) {
{
Value off3_81028 = ({ const Value t203450 = get(st4_80978, NM(820), SITE(126056)); truthy(t203450) ? t203450 : Value(9.0); });
(void)({ const Value t203451 = out7_80981; ({ const Value t203452[] = {made(SHAPE(1931), {TX(12614), Value(((num(s2_80979) - (num(len_81026) * 0.3)) + 0.55)), add(off3_81028, Value((num(({ const Value t203453[] = {Value((11.8 - num(off3_81028)))}; call(G.sign3_3548, undefined, t203453, uint32_t(1)); })) * 1.45))), Value(((num(s2_80979) - (num(len_81026) * 0.3)) + 0.55)), Value(17.35), Value(2.6), Value(2.3), Value(0.2), element(f3_81027, 1.0)})}; invoke(t203451, NM(5), SITE(126057), t203452, uint32_t(1)); }); });
}
}
}
}
return out7_80981;
}
// sure 121623
Value w13742(const Call& c) { Globals& G = *now_; (void)c;     Value o_81111 = c[0]; Value f3_81112 = c[1]; 
{ try {
return call(f3_81112, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t203709) { (void)t203709; Value e_81113 = t203709.v;
Value k_81114 = glue({get(o_81111, NM(107), SITE(126302))});
if (!truthy(({ const Value t203710 = G.told_3576; ({ const Value t203711[] = {k_81114}; invoke(t203710, NM(10), SITE(126303), t203711, uint32_t(1)); }); }))) {
{
(void)({ const Value t203712 = G.told_3576; ({ const Value t203713[] = {k_81114}; invoke(t203712, NM(432), SITE(126304), t203713, uint32_t(1)); }); });
(void)({ const Value t203714 = global(NM(2151), SITE(126305)); ({ const Value t203715[] = {TX(12634), k_81114, get(e_81113, NM(2312), SITE(126306))}; invoke(t203714, NM(58), SITE(126307), t203715, uint32_t(3)); }); });
}
}
return null;
} }
}
// write 123473
Value w13945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82206 = c[0]; Value s2_82207 = c[1]; Value x_82208 = c[2]; Value y_82209 = c[3]; Value h4_82210 = c[4]; Value col_82211 = c[5]; Value st4_82212 = c[6]; 
if (({ double t206562 = (num(h4_82210) * num(get(p_82206, NM(3120), SITE(128900)))); (t206562 < (G.LEAST_3603 * 0.98)); })) {
return Value(false);
}
if (truthy(({ const Value t206563 = regex(TX(12719), ""); ({ const Value t206564[] = {s2_82207}; invoke(t206563, NM(186), SITE(128901), t206564, uint32_t(1)); }); }))) {
(void)({ const Value t206565 = p_82206; ({ const Value t206566[] = {s2_82207, x_82208, y_82209, h4_82210, col_82211, st4_82212}; invoke(t206565, NM(2430), SITE(128902), t206566, uint32_t(6)); }); });
} else {
(void)({ const Value t206567 = p_82206; ({ const Value t206568[] = {s2_82207, x_82208, y_82209, h4_82210, col_82211}; invoke(t206567, NM(3037), SITE(128903), t206568, uint32_t(5)); }); });
}
(void)({ const Value t206569 = get(self, NM(1203), SITE(128904)); ({ const Value t206570[] = {listed({get(self, NM(6), SITE(128905)), s2_82207, x_82208, y_82209, Value((num(h4_82210) * num(get(p_82206, NM(3120), SITE(128906)))))})}; invoke(t206569, NM(5), SITE(128907), t206570, uint32_t(1)); }); });
return Value(true);
}
// sail 123918
Value w14013(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_82615 = c[0]; Value b_82616 = c[1]; Value t207381 = c[2]; if (t207381.undef()) t207381 = TX(2304); Value col_82617 = t207381; 
const Value t207383 = listOf(({ const Value t207382 = get(get(self, NM(524), SITE(129549)), NM(263), SITE(129550)); truthy(t207382) ? t207382 : listed({Value(9.0)}); })); Value wf_82618 = element(t207383, 0.0); double u_82619 = (num(add(element(get(get(self, NM(524), SITE(129551)), NM(161), SITE(129552)), 0.0), wf_82618)) - 0.5); Value fr_82620 = (truthy(get(get(self, NM(524), SITE(129555)), NM(230), SITE(129556))) ? element(get(get(self, NM(524), SITE(129553)), NM(230), SITE(129554)), 0.0) : Value(0.0)); double t_82621 = (num(b_82616) / ({ Value t207384 = element(get(get(self, NM(524), SITE(129557)), NM(38), SITE(129558)), 1.0); (num(t207384) - num(element(get(get(self, NM(524), SITE(129559)), NM(161), SITE(129560)), 1.0))); })); Value e_82622 = (truthy(get(self, NM(2414), SITE(129562))) ? ({ const Value t207385 = self; ({ const Value t207386[] = {Value(t_82621)}; invoke(t207385, NM(2414), SITE(129561), t207386, uint32_t(1)); }); }) : listed({Value(u_82619), Value(0.0)})); Value q2_82623 = listed({listed({add(Value(u_82619), fr_82620), Value((num(({ const Value t207387 = self; ({ const Value t207388[] = {add(Value(u_82619), fr_82620)}; invoke(t207387, NM(38), SITE(129563), t207388, uint32_t(1)); }); })) - 0.4)), Value(true)}), listed({add(add(Value(u_82619), fr_82620), a2_82615), Value((num(({ const Value t207389 = self; ({ const Value t207390[] = {add(add(Value(u_82619), fr_82620), a2_82615)}; invoke(t207389, NM(38), SITE(129564), t207390, uint32_t(1)); }); })) - 0.2)), Value(true)}), listed({add(add(element(e_82622, 0.0), fr_82620), Value(0.4)), element(e_82622, 1.0), Value(true)})}); Value d_82624 = ({ const Value t207391 = self; ({ const Value t207392[] = {q2_82623}; invoke(t207391, NM(571), SITE(129565), t207392, uint32_t(1)); }); });
(void)({ const Value t207393 = get(self, NM(601), SITE(129566)); ({ const Value t207394[] = {d_82624, col_82617}; invoke(t207393, NM(154), SITE(129567), t207394, uint32_t(2)); }); });
(void)({ const Value t207395 = get(self, NM(601), SITE(129568)); ({ const Value t207396[] = {d_82624, Value((num(get(self, NM(81), SITE(129569))) * u_82619)), Value(({ Value t207397 = get(self, NM(81), SITE(129570)); (num(t207397) * num(add(Value(u_82619), a2_82615))); })), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.12)})})}; invoke(t207395, NM(1708), SITE(129571), t207396, uint32_t(4)); }); });
(void)({ const Value t207398 = get(self, NM(601), SITE(129572)); ({ const Value t207399[] = {d_82624, Value(0.35), TX(1408), Value(0.8)}; invoke(t207398, NM(156), SITE(129573), t207399, uint32_t(4)); }); });
return undefined;
}
// seat2 125479
Value w14114(const Call& c) { Globals& G = *now_; (void)c;     Value i_82963 = c[0]; 
Value C3_82964 = ({ Value t209331; t209331 = ({ const Value t209332 = element(G.ENDS_3497, i_82963); if (t209332.none()) goto L209330; get(t209332, NM(3150), SITE(130512)); }); L209330: t209331; });
return Value((truthy(({ const bool t209333 = !truthy(C3_82964); t209333 ? Value(t209333) : get(element(G.ENDS_3497, i_82963), NM(605), SITE(130515)); })) ? 0.0 : (equal(get(C3_82964, NM(77), SITE(130514)), TX(35)) ? (-0.35) : (equal(get(C3_82964, NM(77), SITE(130513)), TX(32)) ? 0.35 : 0.0))));
}
// box 126029
Value w14189(const Call& c) { Globals& G = *now_; (void)c;      
return G.box8_3754;
}
// pegboard 126063
Value w14223(const Call& c) { Globals& G = *now_; (void)c;      
return G.pegboard_3743;
}
// vice 126076
Value w14236(const Call& c) { Globals& G = *now_; (void)c;      
return G.vice_3738;
}
// function 126320
Value w14270(const Call& c) { (void)c;   const Value col_83323 = c.fn->held_()[0];  Value p2_83324 = c[0]; 
(void)({ const Value t210029 = p2_83324; ({ const Value t210030[] = {TX(13002), col_83323}; invoke(t210029, NM(755), SITE(131121), t210030, uint32_t(2)); }); });
(void)({ const Value t210031 = p2_83324; ({ const Value t210032[] = {Value(0.0), Value(0.022), Value(0.009), TX(13003), Value(0.4)}; invoke(t210031, NM(80), SITE(131122), t210032, uint32_t(5)); }); });
(void)({ const Value t210033 = p2_83324; ({ const Value t210034[] = {Value(0.0), Value((-0.022)), Value(0.009), TX(13003), Value(0.4)}; invoke(t210033, NM(80), SITE(131123), t210034, uint32_t(5)); }); });
return undefined;
}
// hubclock 126803
Value w14319(const Call& c) { Globals& G = *now_; (void)c;     Value p_83492 = c[0]; Value d_83493 = c[1]; Value t210665 = c[2]; if (t210665.undef()) t210665 = Value(object()); Value s2_83494 = t210665; 
(void)({ const Value t210666 = p_83492; ({ const Value t210667[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t210668 = p_83492; ({ const Value t210669[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(13108)}), listed({Value(0.5), TX(2464)}), listed({Value(1.0), TX(2452)})}; invoke(t210668, NM(192), SITE(131462), t210669, uint32_t(7)); }); })}; invoke(t210666, NM(80), SITE(131463), t210667, uint32_t(4)); }); });
(void)({ const Value t210670 = p_83492; ({ const Value t210671[] = {Value(0.0), Value(0.0), Value(0.14), TX(2275)}; invoke(t210670, NM(80), SITE(131464), t210671, uint32_t(4)); }); });
double h4_83495 = ({ double t210674 = Jmod(num(({ const Value t210672 = d_83493; invoke(t210672, NM(1272), SITE(131465), nullptr, uint32_t(0)); })), 12.0); (t210674 + (num(({ const Value t210673 = d_83493; invoke(t210673, NM(1273), SITE(131466), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_83496 = ({ const Value t210675 = d_83493; invoke(t210675, NM(1273), SITE(131467), nullptr, uint32_t(0)); });
{ double n3_83502 = 0.0;
for (; (n3_83502 < 12.0); (n3_83502 = (n3_83502 + 1.0))) {
(void)({ const Value t210677 = p_83492; ({ const Value t210678[] = {listed({listed({Value((std::sin((({ double t210679 = n3_83502; (t210679 * G.TAU58_3700); }) / 12.0)) * 0.115)), Value((std::cos((({ double t210680 = n3_83502; (t210680 * G.TAU58_3700); }) / 12.0)) * 0.115))}), listed({Value((std::sin((({ double t210681 = n3_83502; (t210681 * G.TAU58_3700); }) / 12.0)) * 0.13)), Value((std::cos((({ double t210682 = n3_83502; (t210682 * G.TAU58_3700); }) / 12.0)) * 0.13))})}), G.INK5_3704, Value(0.008)}; invoke(t210677, NM(156), SITE(131468), t210678, uint32_t(3)); }); });
} }
(void)f14320((h4_83495 / 12.0), 0.07, 0.014, undefined, p_83492);
(void)f14320((num(m3_83496) / 60.0), 0.105, 0.01, undefined, p_83492);
(void)({ double t210683 = (num(get(s2_83494, NM(1695), SITE(131469))) / 60.0); f14320(t210683, 0.11, 0.005, G.RED16_3715, p_83492); });
return undefined;
}
// function 127121
Value w14365(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_83598 = c.fn->held_()[0]; const Value j_83600 = c.fn->held_()[1]; const Value o_83601 = c.fn->held_()[2];  Value p2_83602 = c[0]; 
(void)({ const Value t210954 = p2_83602; ({ const Value t210955[] = {Value((num(get(G14_83598, NM(509), SITE(131619))) - 0.2)), add(Value((0.38 - num(get(G14_83598, NM(97), SITE(131620))))), j_83600), Value(function(w14366, "", 1, {o_83601}, 2))}; invoke(t210954, NM(404), SITE(131621), t210955, uint32_t(3)); }); });
(void)({ const Value t210956 = p2_83602; ({ const Value t210957[] = {listed({listed({add(get(G14_83598, NM(509), SITE(131622)), Value(0.02)), Value((1.18 - num(get(G14_83598, NM(97), SITE(131623)))))}), listed({Value((num(get(G14_83598, NM(509), SITE(131624))) - 0.5)), Value((1.52 - num(get(G14_83598, NM(97), SITE(131625)))))})}), G.INK6_3773, Value(0.05)}; invoke(t210956, NM(156), SITE(131626), t210957, uint32_t(3)); }); });
(void)({ const Value t210958 = p2_83602; ({ const Value t210959[] = {listed({listed({add(get(G14_83598, NM(509), SITE(131627)), Value(0.02)), Value((1.18 - num(get(G14_83598, NM(97), SITE(131628)))))}), listed({Value((num(get(G14_83598, NM(509), SITE(131629))) - 0.5)), Value((1.52 - num(get(G14_83598, NM(97), SITE(131630)))))})}), TX(3950), Value(0.034)}; invoke(t210958, NM(156), SITE(131631), t210959, uint32_t(3)); }); });
return undefined;
}
// constructor 127861
Value w14451(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_83940 = c[0]; Value x_83941 = c[1]; Value layer_83942 = c[2]; 
(void)({ const Value t211630 = ({ const Value t211629 = element(G.LOOKS3_3849, what_83940); set(self, NM(799), t211629, SITE(131926)); t211629; }); set(self, NM(351), t211630, SITE(131927)); t211630; });
(void)({ const Value t211631 = what_83940; set(self, NM(140), t211631, SITE(131928)); t211631; });
(void)({ const Value t211633 = ({ const Value t211632[] = {Value((G.N7_3842 + 1.0))}; construct(global(NM(485), SITE(131929)), t211632, uint32_t(1)); }); set(self, NM(81), t211633, SITE(131930)); t211633; });
(void)({ const Value t211635 = ({ const Value t211634[] = {Value((G.N7_3842 + 1.0))}; construct(global(NM(485), SITE(131931)), t211634, uint32_t(1)); }); set(self, NM(80), t211635, SITE(131932)); t211635; });
(void)({ const Value t211637 = ({ const Value t211636[] = {Value((G.N7_3842 + 1.0))}; construct(global(NM(485), SITE(131933)), t211636, uint32_t(1)); }); set(self, NM(86), t211637, SITE(131934)); t211637; });
(void)({ const Value t211638 = x_83941; set(self, NM(0), t211638, SITE(131935)); t211638; });
(void)({ const double t211639 = 0.0; set(self, NM(33), Value(t211639), SITE(131936)); t211639; });
(void)({ const double t211640 = 0.0; set(self, NM(613), Value(t211640), SITE(131937)); t211640; });
(void)({ const Value t211641 = layer_83942; set(self, NM(2408), t211641, SITE(131938)); t211641; });
(void)({ const Value t211642 = TX(26); set(self, NM(10), t211642, SITE(131939)); t211642; });
(void)({ const bool t211643 = true; set(self, NM(1015), Value(t211643), SITE(131940)); t211643; });
(void)({ const Value t211644 = Value(array()); set(self, NM(524), t211644, SITE(131941)); t211644; });
(void)({ const double t211645 = (-1.0); set(self, NM(107), Value(t211645), SITE(131942)); t211645; });
(void)({ const double t211647 = ({ const double t211646 = 0.0; set(self, NM(1143), Value(t211646), SITE(131943)); t211646; }); set(self, NM(93), Value(t211647), SITE(131944)); t211647; });
(void)({ const bool t211648 = false; set(self, NM(825), Value(t211648), SITE(131945)); t211648; });
(void)({ const double t211650 = ({ const double t211649 = 0.0; set(self, NM(949), Value(t211649), SITE(131946)); t211649; }); set(self, NM(3170), Value(t211650), SITE(131947)); t211650; });
(void)({ const double t211652 = ({ const double t211651 = 0.0; set(self, NM(1732), Value(t211651), SITE(131948)); t211651; }); set(self, NM(1736), Value(t211652), SITE(131949)); t211652; });
(void)({ const Value t211653 = G.DO_3847; ({ const Value t211654[] = {get(self, NM(81), SITE(131950)), Value(0.0)}; invoke(t211653, NM(600), SITE(131951), t211654, uint32_t(2)); }); });
return self;
}
// burns 128639
Value w14492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84133 = c[0]; 
return Value(((!!truthy(get(self, NM(2003), SITE(132575))) && less(get(get(self, NM(2003), SITE(132576)), NM(1127), SITE(132577)), Value(0.55), 1)) && less(({ const Value t212287 = get(t_84133, NM(2243), SITE(132578)); !t212287.none() ? t212287 : Value(5.0); }), Value(0.05), 1)));
}
// function 128737
Value w14506(const Call& c) { (void)c;     Value s2_84229 = c[0]; 
(void)({ const bool t212685 = false; set(s2_84229, NM(1015), Value(t212685), SITE(132753)); t212685; });
(void)({ const Value t212686 = TX(2510); set(s2_84229, NM(10), t212686, SITE(132754)); t212686; });
return undefined;
}
// ease11 131067
Value w14656(const Call& c) { (void)c;     Value x_85436 = c[0]; 
return Value(({ double t216134 = (num(x_85436) * num(x_85436)); (t216134 * (3.0 - (2.0 * num(x_85436)))); }));
}
// mine2 131555
Value w14710(const Call& c) { Globals& G = *now_; (void)c;     Value id_85663 = c[0]; Value k_85664 = c[1]; 
return ({ const Value t216871 = ({ const Value t216867 = ({ const Value t216864 = k_85664; ({ const Value t216865[] = {({ const Value t216866[] = {id_85663}; call(G.pre_3929, undefined, t216866, uint32_t(1)); })}; invoke(t216864, NM(325), SITE(136732), t216865, uint32_t(1)); }); }); !truthy(t216867) ? t216867 : Value(!equal(k_85664, G.G13_3925)); }); !truthy(t216871) ? t216871 : ({ const Value t216870 = id_85663; truthy(t216870) ? t216870 : Value(!truthy(({ const Value t216868 = regex(TX(13314), ""); ({ const Value t216869[] = {k_85664}; invoke(t216868, NM(186), SITE(136733), t216869, uint32_t(1)); }); }))); }); });
}
// car 131850
Value w14753(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t217123 = get(self, NM(3283), SITE(136984)); ({ const Value t217124[] = {get(self, NM(78), SITE(136985)), TX(15)}; invoke(t217123, NM(3307), SITE(136986), t217124, uint32_t(2)); }); });
}
// side 131972
Value w14774(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t217380 = c[0]; if (t217380.undef()) t217380 = ({ const Value t217381 = get(self, NM(204), SITE(137254)); ({ const Value t217382[] = {TX(13438)}; invoke(t217381, NM(2232), SITE(137255), t217382, uint32_t(1)); }); }); Value el2_85804 = t217380; Value t217383 = c[1]; if (t217383.undef()) t217383 = get(self, NM(78), SITE(137256)); Value i_85805 = t217383; 
Value p_85806 = ({ const Value t217384 = el2_85804; !truthy(t217384) ? t217384 : f4207(el2_85804, i_85805, made(SHAPE(2059), {Value(50.0), Value(true), Value(function(w14775, "again", 0, {self}, 2))})); });
if (!truthy(p_85806)) {
return undefined;
}
const Value t217385 = p_85806; needObject(t217385); Value x_85807 = get(t217385, NM(0), SITE(137257)); Value k_85808 = get(t217385, NM(107), SITE(137258)); Value w_85809 = get(t217385, NM(32), SITE(137259)); Value h4_85810 = get(t217385, NM(155), SITE(137260)); Value a2_85811 = get(t217385, NM(100), SITE(137261)); Value q2_85812 = get(t217385, NM(524), SITE(137262)); Value l_85813 = get(t217385, NM(156), SITE(137263)); double x02_85814 = ({ double t217386 = ((num(w_85809) - ((num(q2_85812) - num(l_85813)) * num(k_85808))) / 2.0); (t217386 - (num(l_85813) * num(k_85808))); }); double y_85815 = (num(h4_85810) - 19.0); bool ft_85816 = less(get(G.U_107, NM(107), SITE(137264)), Value(1.0), 0);
(void)({ const Value t217387 = get(G.C_113, NM(1464), SITE(137265)); set(x_85807, NM(131), t217387, SITE(137266)); t217387; });
double A3_85818 = (x02_85814 + (num(get(element(get(a2_85811, NM(552), SITE(137267)), 0.0), NM(0), SITE(137268))) * num(k_85808))); double B8_85819 = (x02_85814 + (num(get(({ Value t217388 = get(a2_85811, NM(552), SITE(137269)); element(t217388, (num(lengthOf(get(a2_85811, NM(552), SITE(137270)), SITE(137271))) - 1.0)); }), NM(0), SITE(137272))) * num(k_85808)));
(void)({ const double t217389 = 1.0; set(x_85807, NM(135), Value(t217389), SITE(137273)); t217389; });
if ((B8_85819 > A3_85818)) {
{
(void)({ const Value t217390 = x_85807; invoke(t217390, NM(132), SITE(137274), nullptr, uint32_t(0)); });
for (Walk t217391(listed({Value(A3_85818), Value(B8_85819)})); t217391.next();) { Value p2_85824 = t217391.now();
{
(void)({ const Value t217392 = x_85807; ({ const Value t217393[] = {p2_85824, Value((y_85815 + 3.0))}; invoke(t217392, NM(139), SITE(137275), t217393, uint32_t(2)); }); });
(void)({ const Value t217394 = x_85807; ({ const Value t217395[] = {p2_85824, Value((y_85815 + 14.0))}; invoke(t217394, NM(138), SITE(137276), t217395, uint32_t(2)); }); });
}
}
(void)({ const Value t217396 = x_85807; ({ const Value t217397[] = {Value(A3_85818), Value((y_85815 + 9.0))}; invoke(t217396, NM(139), SITE(137277), t217397, uint32_t(2)); }); });
(void)({ const Value t217398 = x_85807; ({ const Value t217399[] = {Value(B8_85819), Value((y_85815 + 9.0))}; invoke(t217398, NM(138), SITE(137278), t217399, uint32_t(2)); }); });
(void)({ const Value t217400 = x_85807; invoke(t217400, NM(136), SITE(137279), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t217402 = ({ const Value t217401[] = {Value(12.0)}; call(G.F_114, undefined, t217401, uint32_t(1)); }); set(x_85807, NM(48), t217402, SITE(137280)); t217402; });
(void)({ const Value t217403 = TX(34); set(x_85807, NM(52), t217403, SITE(137281)); t217403; });
Value s2_85820 = f14776(Value(std::fabs(({ Value t217405 = get(({ Value t217404 = get(a2_85811, NM(552), SITE(137282)); element(t217404, (num(lengthOf(get(a2_85811, NM(552), SITE(137283)), SITE(137284))) - 1.0)); }), NM(0), SITE(137285)); (num(t217405) - num(get(element(get(a2_85811, NM(552), SITE(137286)), 0.0), NM(0), SITE(137287)))); }))), ft_85816); Value tw_85821 = add(get(({ const Value t217406 = x_85807; ({ const Value t217407[] = {s2_85820}; invoke(t217406, NM(50), SITE(137288), t217407, uint32_t(1)); }); }), NM(51), SITE(137289)), Value(10.0));
if ((B8_85819 > A3_85818)) {
{
(void)({ const Value t217408 = x_85807; ({ const Value t217409[] = {Value((((A3_85818 + B8_85819) / 2.0) - (num(tw_85821) / 2.0))), Value((y_85815 + 2.0)), tw_85821, Value(15.0)}; invoke(t217408, NM(1687), SITE(137290), t217409, uint32_t(4)); }); });
(void)({ const Value t217410 = get(G.C_113, NM(210), SITE(137291)); set(x_85807, NM(49), t217410, SITE(137292)); t217410; });
(void)({ const Value t217411 = x_85807; ({ const Value t217412[] = {s2_85820, Value(((A3_85818 + B8_85819) / 2.0)), Value((y_85815 + 13.0))}; invoke(t217411, NM(53), SITE(137293), t217412, uint32_t(3)); }); });
}
}
(void)({ const Value t217413 = get(G.C_113, NM(210), SITE(137294)); set(x_85807, NM(49), t217413, SITE(137295)); t217413; });
(void)({ const Value t217414 = TX(32); set(x_85807, NM(52), t217414, SITE(137296)); t217414; });
(void)({ const Value t217415 = x_85807; ({ const Value t217416[] = {glue({f14776(lengthOf(a2_85811, SITE(137297)), ft_85816), TX(13439)}), Value((num(w_85809) - 4.0)), Value(12.0)}; invoke(t217415, NM(53), SITE(137298), t217416, uint32_t(3)); }); });
(void)({ const Value t217417 = TX(35); set(x_85807, NM(52), t217417, SITE(137299)); t217417; });
Value c2_85822 = element(get(get(self, NM(3283), SITE(137300)), NM(1363), SITE(137301)), i_85805);
if (truthy(get(c2_85822, NM(368), SITE(137302)))) {
(void)({ const Value t217418 = x_85807; ({ const Value t217419[] = {get(c2_85822, NM(368), SITE(137303)), Value(4.0), Value(12.0)}; invoke(t217418, NM(53), SITE(137304), t217419, uint32_t(3)); }); });
}
return undefined;
}
// function 133320
Value w14975(const Call& c) { Globals& G = *now_; (void)c;     Value e_86282 = c[0]; 
return Value(({ Value t219616 = ({ const Value t219613[] = {e_86282, TX(13508), TX(1760)}; call(G.at9_3975, undefined, t219613, uint32_t(3)); }); (num(t219616) * ({ double t219615 = ({ double t219614 = (num(get(e_86282, NM(3414), SITE(139182))) * 1.5); (t219614 + (num(get(e_86282, NM(3415), SITE(139183))) * 1.2)); }); (t219615 + (0.12 * num(get(e_86282, NM(223), SITE(139184))))); })); }));
}
// function 133354
Value w15007(const Call& c) { (void)c;     Value e_86314 = c[0]; 
return Value((({ Value t219801 = ({ const Value t219797 = e_86314; ({ const Value t219798[] = {TX(13171), TX(44)}; invoke(t219797, NM(6), SITE(139275), t219798, uint32_t(2)); }); }); (num(t219801) * num(({ const Value t219799 = e_86314; ({ const Value t219800[] = {Value(0.0), Value(5.0)}; invoke(t219799, NM(350), SITE(139276), t219800, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133628
Value w15213(const Call& c) { (void)c;     Value e_86528 = c[0]; 
return Value((({ Value t221116 = ({ Value t221114 = ({ const Value t221110 = e_86528; ({ const Value t221111[] = {TX(44)}; invoke(t221110, NM(6), SITE(139925), t221111, uint32_t(1)); }); }); add(t221114, Value((0.4 * num(({ const Value t221112 = e_86528; ({ const Value t221113[] = {TX(185)}; invoke(t221112, NM(6), SITE(139926), t221113, uint32_t(1)); }); }))))); }); (num(t221116) * num(({ Value t221115 = get(e_86528, NM(223), SITE(139927)); add(t221115, Value((0.5 * num(get(e_86528, NM(3415), SITE(139928)))))); }))); }) * 0.8));
}
// function 133669
Value w15262(const Call& c) { Globals& G = *now_; (void)c;     Value e_86577 = c[0]; 
return Value(({ double t221483 = ({ double t221480 = ({ double t221479 = ({ double t221476 = ({ Value t221473 = ({ const Value t221470 = e_86577; ({ const Value t221471[] = {Value(198.0), Value(258.0), Value(8.0)}; invoke(t221470, NM(368), SITE(140119), t221471, uint32_t(3)); }); }); (num(t221473) * num(({ const Value t221472[] = {get(e_86577, NM(70), SITE(140120)), Value(23.0), Value(28.0)}; call(G.up4_3995, undefined, t221472, uint32_t(3)); }))); }); (t221476 * num(({ const Value t221474 = e_86577; ({ const Value t221475[] = {Value(2.0), Value(12.0)}; invoke(t221474, NM(350), SITE(140121), t221475, uint32_t(2)); }); }))); }); (t221479 * num(({ const Value t221477 = e_86577; ({ const Value t221478[] = {TX(1708), TX(168), TX(97)}; invoke(t221477, NM(6), SITE(140122), t221478, uint32_t(3)); }); }))); }); (t221480 * (equal(get(e_86577, NM(348), SITE(140123)), TX(13526)) ? 0.3 : 1.0)); }); (t221483 * num(({ const Value t221481 = e_86577; ({ const Value t221482[] = {Value(41.0)}; invoke(t221481, NM(24), SITE(140124), t221482, uint32_t(1)); }); }))); }));
}
// call 134505
Value w15373(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_86979 = c[0]; 
if ((less(get(self, NM(90), SITE(141555)), Value(0.004), 0) || !truthy(({ Value t223033 = get(self, NM(3327), SITE(141556)); element(t223033, get(q2_86979, NM(107), SITE(141557))); })))) {
return null;
}
double from3_86980 = ({ double t223036 = ({ Value t223034 = get(q2_86979, NM(0), SITE(141558)); (num(t223034) - num(get(get(self, NM(3463), SITE(141559)), NM(1680), SITE(141560)))); }); Value t223037 = get(q2_86979, NM(74), SITE(141561)); Jhypot({t223036, num(t223037), num(({ const Value t223035 = get(q2_86979, NM(155), SITE(141562)); truthy(t223035) ? t223035 : Value(0.0); }))}); });
return ({ const Value t223038 = self; ({ const Value t223039[] = {made(SHAPE(2121), {get(q2_86979, NM(107), SITE(141563)), get(q2_86979, NM(141), SITE(141564)), made(SHAPE(2122), {get(q2_86979, NM(0), SITE(141565)), get(q2_86979, NM(74), SITE(141566)), ({ const Value t223040 = get(q2_86979, NM(155), SITE(141567)); truthy(t223040) ? t223040 : Value(0.0); })}), ({ const Value t223041 = get(q2_86979, NM(2365), SITE(141568)); truthy(t223041) ? t223041 : Value(0.0); }), get(q2_86979, NM(3443), SITE(141569)), Value(Jmax(5.0, from3_86980)), Value(((-18.0) + (0.7 * (({ Value t223042 = get(q2_86979, NM(3443), SITE(141570)); Jmin(num(t223042), (46.0 + (0.5 * (num(get(q2_86979, NM(3443), SITE(141571))) - 46.0)))); }) - 45.0)))), Value(0.0), Value(0.0), ({ const Value t223043 = get(q2_86979, NM(1552), SITE(141572)); truthy(t223043) ? t223043 : Value(1.0); }), TX(2289), ({ const Value t223044 = get(q2_86979, NM(3359), SITE(141573)); truthy(t223044) ? t223044 : Value(1.0); }), ({ const Value t223045 = get(q2_86979, NM(442), SITE(141574)); truthy(t223045) ? t223045 : Value(0.0); }), Value((num(({ const Value t223046 = self; invoke(t223046, NM(1274), SITE(141575), nullptr, uint32_t(0)); })) * 99.0)), get(q2_86979, NM(127), SITE(141576))})}; invoke(t223038, NM(900), SITE(141577), t223039, uint32_t(1)); }); });
}
// function 134873
Value w15413(const Call& c) { (void)c;   const Value p_87125 = c.fn->held_()[0];  Value v2_87130 = c[0]; 
return ({ const bool t223597 = !equal(get(get(v2_87130, NM(571), SITE(142099)), NM(1960), SITE(142100)), TX(190)); !t223597 ? Value(t223597) : ({ const Value t223596 = f15412(p_87125); truthy(t223596) ? t223596 : Value(!truthy(f15412(get(v2_87130, NM(571), SITE(142101))))); }); });
}
// airs 135328
Value w15454(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_87322 = c[0]; 
Box* r_87323 = box(Value(271.0));

Value out7_87328 = Value(function(w15459, "out7", 1, {self}, 2));
Value air_87329 = f15456(7.0, Value(function(w15460, "", 2, {Value(reinterpret_cast<uint64_t>(r_87323), 0)}, 2)), c2_87322); Value dry6_87330 = f15456(11.3, Value(function(w15461, "", 2, {c2_87322, Value(reinterpret_cast<uint64_t>(r_87323), 0)}, 2)), c2_87322);
Value hi_87331 = f15457(TX(13483), 260.0, c2_87322); Value lo_87332 = f15457(TX(13482), 1150.0, c2_87322); Value split4_87333 = ({ const Value t224283 = c2_87322; ({ const Value t224284[] = {Value(2.0)}; invoke(t224283, NM(3504), SITE(142778), t224284, uint32_t(1)); }); }); Value join2_87334 = ({ const Value t224285 = c2_87322; ({ const Value t224286[] = {Value(2.0)}; invoke(t224285, NM(3393), SITE(142779), t224286, uint32_t(1)); }); }); Value l_87335 = f15458(c2_87322); Value R3_87336 = f15458(c2_87322);
(void)({ const Value t224287 = air_87329; ({ const Value t224288[] = {hi_87331}; invoke(t224287, NM(3386), SITE(142780), t224288, uint32_t(1)); }); });
(void)({ const Value t224289 = hi_87331; ({ const Value t224290[] = {lo_87332}; invoke(t224289, NM(3386), SITE(142781), t224290, uint32_t(1)); }); });
(void)({ const Value t224291 = lo_87332; ({ const Value t224292[] = {split4_87333}; invoke(t224291, NM(3386), SITE(142782), t224292, uint32_t(1)); }); });
(void)({ const Value t224293 = split4_87333; ({ const Value t224294[] = {l_87335, Value(0.0)}; invoke(t224293, NM(3386), SITE(142783), t224294, uint32_t(2)); }); });
(void)({ const Value t224295 = split4_87333; ({ const Value t224296[] = {R3_87336, Value(1.0)}; invoke(t224295, NM(3386), SITE(142784), t224296, uint32_t(2)); }); });
(void)({ const Value t224297 = l_87335; ({ const Value t224298[] = {join2_87334, Value(0.0), Value(0.0)}; invoke(t224297, NM(3386), SITE(142785), t224298, uint32_t(3)); }); });
(void)({ const Value t224299 = R3_87336; ({ const Value t224300[] = {join2_87334, Value(0.0), Value(1.0)}; invoke(t224299, NM(3386), SITE(142786), t224300, uint32_t(3)); }); });
(void)({ const Value t224301 = join2_87334; ({ const Value t224302[] = {get(self, NM(2012), SITE(142787))}; invoke(t224301, NM(3386), SITE(142788), t224302, uint32_t(1)); }); });
Value deep4_87337 = f15457(TX(13483), 42.0, c2_87322); Value deeper_87338 = f15457(TX(13482), 150.0, c2_87322); Value low9_87339 = ({ const Value t224303[] = {f15458(c2_87322)}; call(out7_87328, undefined, t224303, uint32_t(1)); });
(void)({ const Value t224304 = air_87329; ({ const Value t224305[] = {deep4_87337}; invoke(t224304, NM(3386), SITE(142789), t224305, uint32_t(1)); }); });
(void)({ const Value t224306 = deep4_87337; ({ const Value t224307[] = {deeper_87338}; invoke(t224306, NM(3386), SITE(142790), t224307, uint32_t(1)); }); });
(void)({ const Value t224308 = deeper_87338; ({ const Value t224309[] = {low9_87339}; invoke(t224308, NM(3386), SITE(142791), t224309, uint32_t(1)); }); });
Value top2_87340 = f15457(TX(13483), 1900.0, c2_87322); Value soft9_87341 = f15457(TX(13482), 6200.0, c2_87322); Value g_87342 = ({ const Value t224310[] = {f15458(c2_87322)}; call(out7_87328, undefined, t224310, uint32_t(1)); });
(void)({ const Value t224311 = dry6_87330; ({ const Value t224312[] = {top2_87340}; invoke(t224311, NM(3386), SITE(142792), t224312, uint32_t(1)); }); });
(void)({ const Value t224313 = top2_87340; ({ const Value t224314[] = {soft9_87341}; invoke(t224313, NM(3386), SITE(142793), t224314, uint32_t(1)); }); });
(void)({ const Value t224315 = soft9_87341; ({ const Value t224316[] = {g_87342}; invoke(t224315, NM(3386), SITE(142794), t224316, uint32_t(1)); }); });
return made(SHAPE(2144), {c2_87322, hi_87331, lo_87332, l_87335, R3_87336, low9_87339, g_87342});
}
// function 136159
Value w15567(const Call& c) { (void)c;     Value a2_87707 = c[0]; 
return get(a2_87707, NM(2408), SITE(143878));
}
// text 137347
Value w15651(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88340 = c[0]; Value s2_88341 = c[1]; Value px3_88342 = c[2]; Value py2_88343 = c[3]; Value col_88344 = c[4]; 
if (truthy(({ const Value t227104 = get(self, NM(956), SITE(145222)); !truthy(t227104) ? t227104 : Value(less(get(get(get(self, NM(956), SITE(145223)), NM(190), SITE(145224)), NM(223), SITE(145225)), Value(0.12), 1)); }))) {
{
(void)({ const double t227105 = 3.0; set(x_88340, NM(135), Value(t227105), SITE(145226)); t227105; });
(void)({ const Value t227106 = TX(70); set(x_88340, NM(129), t227106, SITE(145227)); t227106; });
(void)({ const Value t227107 = TX(2261); set(x_88340, NM(131), t227107, SITE(145228)); t227107; });
(void)({ const Value t227108 = x_88340; ({ const Value t227109[] = {s2_88341, px3_88342, py2_88343}; invoke(t227108, NM(1666), SITE(145229), t227109, uint32_t(3)); }); });
}
}
(void)({ const Value t227110 = col_88344; set(x_88340, NM(49), t227110, SITE(145230)); t227110; });
(void)({ const Value t227111 = x_88340; ({ const Value t227112[] = {s2_88341, px3_88342, py2_88343}; invoke(t227111, NM(53), SITE(145231), t227112, uint32_t(3)); }); });
return undefined;
}
// app 138850
Value w15807(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t229013; t229013 = ({ const Value t229015 = ({ const Value t229014 = get(global(NM(1080), SITE(147473)), NM(2293), SITE(147474)); if (t229014.none()) goto L229012; get(t229014, NM(2294), SITE(147475)); }); if (t229015.none()) goto L229012; get(t229015, NM(3588), SITE(147476)); }); L229012: t229013; });
}
// foreign 139640
Value w15846(const Call& c) { (void)c;     Value e_88983 = c[0]; Value car3_88984 = c[1]; 
return Value(!!truthy(({ const Value t229202 = ({ const Value t229201 = get(car3_88984, NM(1842), SITE(147600)); truthy(t229201) ? t229201 : ({ Value t229199; t229199 = ({ const Value t229200 = e_88983; if (t229200.none()) goto L229198; get(t229200, NM(14), SITE(147601)); }); L229198: t229199; }); }); truthy(t229202) ? t229202 : Value(!less(get(car3_88984, NM(1), SITE(147602)), Value(0.0), 3)); })));
}
// cap2 139728
Value w15860(const Call& c) { (void)c;     Value t_89003 = c[0]; 
return (truthy(t_89003) ? ({ Value t229243 = ({ const Value t229240 = element(t_89003, 0.0); invoke(t229240, NM(1525), SITE(147631), nullptr, uint32_t(0)); }); add(t229243, ({ const Value t229241 = t_89003; ({ const Value t229242[] = {Value(1.0)}; invoke(t229241, NM(187), SITE(147632), t229242, uint32_t(1)); }); })); }) : t_89003);
}
// function 140382
Value w15984(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89206 = c.fn->held_()[0];  Value c3_89208 = c[0]; 
return ({ const Value t229625 = ({ const Value t229624[] = {s2_89206, c3_89208}; call(G.fit_4281, undefined, t229624, uint32_t(2)); }); !truthy(t229625) ? t229625 : Value((f4383(c3_89208) > 1200.0)); });
}
// repay 140916
Value w16095(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89421 = c[0]; Value v_89422 = c[1]; 
(void)({ const Value t230358[] = {s2_89421}; call(G.free2_4290, undefined, t230358, uint32_t(1)); });
(void)({ const Value t230359[] = {get(s2_89421, NM(1851), SITE(148434)), TX(13969)}; call(G.need2_4289, undefined, t230359, uint32_t(2)); });
(void)(v_89422 = Value(({ double t230360 = num(v_89422); Jmin(t230360, std::ceil(num(get(get(s2_89421, NM(1851), SITE(148435)), NM(37), SITE(148436))))); })));
(void)({ const Value t230361[] = {s2_89421, v_89422}; call(G.cash_4292, undefined, t230361, uint32_t(2)); });
(void)f4379(s2_89421, Value((-num(v_89422))), TX(2793));
(void)({ const Value t230362 = get(s2_89421, NM(1851), SITE(148437)); const Value t230364 = get(t230362, NM(37), SITE(148438)); const double t230365 = (num(t230364) - num(v_89422)); set(t230362, NM(37), Value(t230365), SITE(148439)); t230365; });
if (less(get(get(s2_89421, NM(1851), SITE(148440)), NM(37), SITE(148441)), Value(0.0), 2)) {
{
(void)({ const Value t230366 = null; set(s2_89421, NM(1851), t230366, SITE(148442)); t230366; });
(void)({ const Value t230367[] = {s2_89421, TX(13970), TX(2606)}; call(G.note_4199, undefined, t230367, uint32_t(3)); });
}
}
return undefined;
}
// function 142414
Value w16248(const Call& c) { Globals& G = *now_; (void)c;     Value c3_89758 = c[0]; 
return ({ const Value t231629[] = {c3_89758}; call(G.winterCar_4329, undefined, t231629, uint32_t(1)); });
}
// longest 144032
Value w16509(const Call& c) { (void)c;     Value w_90360 = restArgs(c, 0); 
return ({ const Value t233440 = global(NM(39), SITE(151731)); ({ Arr* t233441 = array(1); spread(t233441, ({ const Value t233442 = w_90360; ({ const Value t233443[] = {Value(function(w16510, "", 1, {}, 2))}; invoke(t233442, NM(41), SITE(151732), t233443, uint32_t(1)); }); })); const Value t233441r = invoke(t233440, NM(252), SITE(151733), t233441->a, uint32_t(t233441->n)); keep(t233441); t233441r; }); });
}
// function 144366
Value w16572(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90448 = c[0]; 
return ({ const Value t233678[] = {p2_90448}; call(G.star2_4449, undefined, t233678, uint32_t(1)); });
}
// HALF 145261
Value w16714(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF6_4523);
}
// homeOf 145273
Value w16726(const Call& c) { Globals& G = *now_; (void)c;      
return G.homeOf_4525;
}
// function 146416
Value w16837(const Call& c) { (void)c;   const Value f3_91043 = c.fn->held_()[0];  Value c2_91044 = c[0]; 
if (!truthy(get(get(c2_91044, NM(601), SITE(153029)), NM(892), SITE(153030)))) {
(void)({ const Value t235306[] = {c2_91044}; call(f3_91043, undefined, t235306, uint32_t(1)); });
}
return undefined;
}
// function 146784
Value w16929(const Call& c) { (void)c;      
return Value(1.0);
}
// function 147207
Value w16986(const Call& c) { (void)c;   const double L2_91414 = num(c.fn->held_()[0]); const Value R3_91412 = c.fn->held_()[1];  Value p2_91418 = c[0]; 
{ double a2_91419 = (-0.3);
for (; (a2_91419 < L2_91414); (void)(a2_91419 = (a2_91419 + 0.7))) {
(void)({ const Value t236399 = p2_91418; ({ const Value t236400[] = {Value(a2_91419), Value((0.25 + (num(call(R3_91412, undefined, nullptr, uint32_t(0))) * 0.3))), Value(0.6), TX(14974), Value(0.0)}; invoke(t236399, NM(80), SITE(153795), t236400, uint32_t(5)); }); });
} }
(void)({ const Value t236401 = p2_91418; ({ const Value t236402[] = {Value(0.0), Value(0.0), Value(L2_91414), Value(0.45), TX(14975), Value(0.0)}; invoke(t236401, NM(97), SITE(153796), t236402, uint32_t(6)); }); });
{ double a2_91420 = 0.2;
for (; (a2_91420 < L2_91414); (void)(a2_91420 = (a2_91420 + 1.3))) {
(void)({ const Value t236404 = p2_91418; ({ const Value t236405[] = {Value(a2_91420), Value(0.3), Value(0.07), Value(0.62), TX(14976), Value(0.0)}; invoke(t236404, NM(97), SITE(153797), t236405, uint32_t(6)); }); });
} }
for (Walk t236406(listed({Value(0.5), Value(0.74)})); t236406.next();) { Value y_91421 = t236406.now();
(void)({ const Value t236407 = p2_91418; ({ const Value t236408[] = {listed({listed({Value(0.0), y_91421}), listed({Value(L2_91414), y_91421})}), TX(14928), Value(0.008)}; invoke(t236407, NM(156), SITE(153798), t236408, uint32_t(3)); }); });
}
(void)({ const Value t236409 = p2_91418; ({ const Value t236410[] = {Value((L2_91414 - 0.95)), Value(0.42), Value(function(w16987, "", 1, {}, 2))}; invoke(t236409, NM(404), SITE(153799), t236410, uint32_t(3)); }); });
return undefined;
}
// function 147308
Value w17003(const Call& c) { (void)c;   const Value G14_91476 = c.fn->held_()[0];  Value q2_91486 = c[0]; 
return Value((({ Value t236586 = element(q2_91486, 0.0); less(t236586, get(G14_91476, NM(507), SITE(153888)), 0); }) && less(element(q2_91486, 1.0), Value(0.6), 1)));
}
// function 147329
Value w17013(const Call& c) { (void)c;   const Value who4_91502 = c.fn->held_()[0];  Value l_91510 = c[0]; Value n3_91511 = c[1]; 
return listed({Value((1.6 + (num(n3_91511) * 3.4))), who4_91502, l_91510});
}
// turn 149434
Value w17251(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_92118 = c[0]; Value db5_92119 = c[1]; Value t_92120 = c[2]; Value len_92121 = c[3]; 
if (!truthy(get(p_92118, NM(3402), SITE(154941)))) {
return undefined;
}
Value d_92122 = ({ const Value t237957 = self; invoke(t237957, NM(1274), SITE(154942), nullptr, uint32_t(0)); });
(void)({ const Value t237958 = p_92118; ({ const Value t237959[] = {Value((num(db5_92119) - (5.0 * num(d_92122)))), t_92120}; invoke(t237958, NM(3401), SITE(154943), t237959, uint32_t(2)); }); });
{ Value q2_92123 = add(Value(0.5), ({ const Value t237963 = self; invoke(t237963, NM(1274), SITE(154945), nullptr, uint32_t(0)); }));
for (; less(q2_92123, len_92121, 0); (void)(q2_92123 = ({ Value t237961 = q2_92123; add(t237961, Value((0.8 + (1.2 * num(({ const Value t237960 = self; invoke(t237960, NM(1274), SITE(154944), nullptr, uint32_t(0)); })))))); }))) {
{
Value w_92124 = (less(({ const Value t237965 = self; invoke(t237965, NM(1274), SITE(154947), nullptr, uint32_t(0)); }), Value(0.35), 0) ? d_92122 : ({ const Value t237964 = self; invoke(t237964, NM(1274), SITE(154946), nullptr, uint32_t(0)); }));
(void)({ const Value t237966 = p_92118; ({ const Value t237967[] = {Value((num(db5_92119) - (5.0 * num(d_92122)))), add(t_92120, q2_92123)}; invoke(t237966, NM(3402), SITE(154948), t237967, uint32_t(2)); }); });
(void)({ const Value t237968 = p_92118; ({ const Value t237969[] = {Value((num(db5_92119) - (5.0 * num(w_92124)))), add(add(t_92120, q2_92123), Value(0.3))}; invoke(t237968, NM(3402), SITE(154949), t237969, uint32_t(2)); }); });
(void)(d_92122 = w_92124);
}
} }
return undefined;
}
// function 150518
Value w17403(const Call& c) { Globals& G = *now_; (void)c;     Value p2_92590 = c[0]; 
(void)({ const Value t239697[] = {p2_92590}; call(G.brick_3769, undefined, t239697, uint32_t(1)); });
(void)({ const Value t239698 = p2_92590; ({ const Value t239699[] = {Value(0.04), Value(0.065), Value(function(w17404, "", 1, {}, 2))}; invoke(t239698, NM(404), SITE(156690), t239699, uint32_t(3)); }); });
return undefined;
}
// function 150678
Value w17450(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_92669 = c.fn->held_()[0]; const Value next3_92666 = c.fn->held_()[1]; const Value id_92668 = c.fn->held_()[2]; const Value say5_92686 = c.fn->held_()[3];   
(void)({ const Value t240011 = self; ({ const Value t240012[] = {x_92669}; invoke(t240011, NM(899), SITE(156964), t240012, uint32_t(1)); }); });
(void)({ const Value t240013 = null; set(get(self, NM(331), SITE(156965)), NM(167), t240013, SITE(156966)); t240013; });
if (!truthy(({ const Value t240014 = self; ({ const Value t240015[] = {next3_92666, id_92668, Value(true)}; invoke(t240014, NM(421), SITE(156967), t240015, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t240016 = null; set(get(self, NM(331), SITE(156968)), NM(1904), t240016, SITE(156969)); t240016; });
(void)({ const Value t240017 = get(self, NM(331), SITE(156970)); ({ const Value t240018[] = {x_92669, say5_92686, Value(0.4)}; invoke(t240017, NM(3673), SITE(156971), t240018, uint32_t(3)); }); });
return undefined;
}
// on10 150738
Value w17457(const Call& c) { (void)c;     Value t_92698 = c[0]; Value a2_92699 = c[1]; Value b_92700 = c[2]; 
return Value((less(t_92698, a2_92699, 3) && less(t_92698, b_92700, 0)));
}
// function 151039
Value w17506(const Call& c) { (void)c;   const Value d_92822 = c.fn->held_()[0];  Value c2_92823 = c[0]; 
return f5271(c2_92823, d_92822);
}
// play 151245
Value w17531(const Call& c) { (void)c;   const Value d_92892 = c.fn->held_()[0];  Value c2_92893 = c[0]; 
return f5301(c2_92893, d_92892);
}
// sound 151361
Value w17551(const Call& c) { (void)c;   const Value snd_92931 = c.fn->held_()[0];  Value q2_92933 = restArgs(c, 0); 
return ({ Value t240520; t240520 = ({ const Value t240521 = snd_92931; if (t240521.none()) goto L240519; ({ Arr* t240522 = array(1); spread(t240522, q2_92933); const Value t240522r = invoke(t240521, NM(857), SITE(157396), t240522->a, uint32_t(t240522->n)); keep(t240522); t240522r; }); }); L240519: t240520; });
}
// st 151475
Value w17571(const Call& c) { Globals& G = *now_; (void)c;     Value t_92961 = c[0]; Value a2_92962 = c[1]; Value b_92963 = c[2]; 
return ({ const Value t240705[] = {Value(({ double t240706 = (num(t_92961) - num(a2_92962)); (t240706 / (num(b_92963) - num(a2_92962))); }))}; call(G.ease22_4761, undefined, t240705, uint32_t(1)); });
}
// live 151584
Value w17593(const Call& c) { (void)c;      
return undefined;
}
// base 151692
Value w17604(const Call& c) { Globals& G = *now_; (void)c;     Value p_93128 = c[0]; Value b_93129 = c[1]; 
Value R3_93130 = ({ const Value t240967[] = {Value(41.0)}; call(G.rng7_4763, undefined, t240967, uint32_t(1)); });
(void)({ const Value t240968[] = {p_93128, b_93129}; call(G.sky_4774, undefined, t240968, uint32_t(2)); });
(void)({ const Value t240969 = get(p_93128, NM(0), SITE(157655)); invoke(t240969, NM(132), SITE(157656), nullptr, uint32_t(0)); });
(void)({ const Value t240970 = get(p_93128, NM(0), SITE(157657)); ({ const Value t240971[] = {element(b_93129, 0.0), Value(0.0)}; invoke(t240970, NM(139), SITE(157658), t240971, uint32_t(2)); }); });
{ Value a2_93135 = element(b_93129, 0.0);
for (; ({ Value t240973 = a2_93135; less(t240973, add(element(b_93129, 1.0), Value(0.3)), 2); }); (void)(a2_93135 = add(a2_93135, Value(0.3)))) {
(void)({ const Value t240974 = get(p_93128, NM(0), SITE(157659)); ({ const Value t240975[] = {a2_93135, Value(({ double t240977 = ({ double t240976 = (1.9 + (0.5 * std::sin(((num(a2_93135) * 0.31) + 1.0)))); (t240976 + (0.16 * std::sin((num(a2_93135) * 1.3)))); }); (t240977 + (0.05 * num(call(R3_93130, undefined, nullptr, uint32_t(0))))); }))}; invoke(t240974, NM(138), SITE(157660), t240975, uint32_t(2)); }); });
} }
(void)({ const Value t240978 = get(p_93128, NM(0), SITE(157661)); ({ const Value t240979[] = {add(element(b_93129, 1.0), Value(0.3)), Value(0.0)}; invoke(t240978, NM(138), SITE(157662), t240979, uint32_t(2)); }); });
(void)({ const Value t240980 = get(p_93128, NM(0), SITE(157663)); invoke(t240980, NM(137), SITE(157664), nullptr, uint32_t(0)); });
(void)({ const Value t240981 = TX(15248); set(get(p_93128, NM(0), SITE(157665)), NM(49), t240981, SITE(157666)); t240981; });
(void)({ const Value t240982 = get(p_93128, NM(0), SITE(157667)); invoke(t240982, NM(134), SITE(157668), nullptr, uint32_t(0)); });
if (less(element(b_93129, 1.0), Value(9.0), 1)) {
(void)({ const Value t240983[] = {p_93128, Value(9.1), Value(0.0), Value(5.4), R3_93130}; call(G.tree4_4777, undefined, t240983, uint32_t(5)); });
}
if (less(element(b_93129, 0.0), Value((-7.5)), 0)) {
(void)({ const Value t240984[] = {p_93128, Value((-8.2)), Value(0.0), Value(6.0), R3_93130}; call(G.tree4_4777, undefined, t240984, uint32_t(5)); });
}
double A3_93131 = (-6.1); double B8_93132 = 7.3; double E2_93133 = 3.55;
(void)({ const Value t240985[] = {p_93128, Value(A3_93131), Value(G.FLOOR2_4790), Value((B8_93132 - A3_93131)), Value((E2_93133 - G.FLOOR2_4790)), Value(0.22), TX(15249), R3_93130, Value(0.3)}; call(G.planks2_4773, undefined, t240985, uint32_t(9)); });
(void)({ const Value t240986 = p_93128; ({ const Value t240987[] = {Value(A3_93131), Value(G.FLOOR2_4790), Value((B8_93132 - A3_93131)), Value(0.42), TX(15250), Value(0.0)}; invoke(t240986, NM(97), SITE(157669), t240987, uint32_t(6)); }); });
{ double a2_93136 = A3_93131;
for (; (a2_93136 < B8_93132); (void)(a2_93136 = ({ double t240988 = a2_93136; (t240988 + (0.4 + (0.2 * num(call(R3_93130, undefined, nullptr, uint32_t(0)))))); }))) {
(void)({ const Value t240990 = p_93128; ({ const Value t240991[] = {listed({listed({Value(a2_93136), Value(({ double t240992 = G.FLOOR2_4790; (t240992 + (less(call(R3_93130, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.0 : 0.2)); }))}), listed({Value(a2_93136), Value(({ double t240993 = G.FLOOR2_4790; (t240993 + (less(call(R3_93130, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.2 : 0.42)); }))})}), TX(15251), Value(0.016)}; invoke(t240990, NM(156), SITE(157670), t240991, uint32_t(3)); }); });
} }
(void)({ const Value t240994 = p_93128; ({ const Value t240995[] = {listed({listed({Value(A3_93131), Value((G.FLOOR2_4790 + 0.2))}), listed({Value(B8_93132), Value((G.FLOOR2_4790 + 0.2))})}), TX(15252), Value(0.014)}; invoke(t240994, NM(156), SITE(157671), t240995, uint32_t(3)); }); });
(void)({ const Value t240996 = p_93128; ({ const Value t240997[] = {listed({listed({Value((A3_93131 - 0.4)), Value((E2_93133 - 0.12))}), listed({Value((B8_93132 + 0.4)), Value((E2_93133 - 0.12))}), listed({Value((B8_93132 - 0.1)), Value(6.1)}), listed({Value((A3_93131 + 0.1)), Value(6.1)})}), TX(15253)}; invoke(t240996, NM(571), SITE(157672), t240997, uint32_t(2)); }); });
{ double y_93137 = E2_93133; double i_93138 = 0.0;
for (; (y_93137 < 6.05); (void)(y_93137 = (y_93137 + 0.24)), (i_93138 = (i_93138 + 1.0))) {
{
double q2_93139 = (((y_93137 - E2_93133) / 2.6) * 0.45);
(void)({ const Value t240999 = p_93128; ({ const Value t241000[] = {listed({listed({Value(((A3_93131 - 0.4) + q2_93139)), Value(y_93137)}), listed({Value(((B8_93132 + 0.4) - q2_93139)), Value(y_93137)})}), TX(15254), Value(0.02)}; invoke(t240999, NM(156), SITE(157673), t241000, uint32_t(3)); }); });
{ double a2_93140 = (((A3_93131 - 0.3) + q2_93139) + (double(i32(i_93138) & i32(1.0)) * 0.13));
for (; (a2_93140 < ((B8_93132 + 0.3) - q2_93139)); (void)(a2_93140 = (a2_93140 + 0.26))) {
if ((({ double t241002 = a2_93140; (t241002 > (num(element(b_93129, 0.0)) - 0.3)); }) && ({ double t241003 = a2_93140; less(Value(t241003), add(element(b_93129, 1.0), Value(0.3)), 0); }))) {
{
(void)({ const Value t241004 = p_93128; ({ const Value t241005[] = {listed({listed({Value(a2_93140), Value(y_93137)}), listed({Value(a2_93140), Value((y_93137 + 0.22))})}), TX(15255), Value(0.012)}; invoke(t241004, NM(156), SITE(157674), t241005, uint32_t(3)); }); });
if (less(call(R3_93130, undefined, nullptr, uint32_t(0)), Value(0.12), 0)) {
(void)({ const Value t241006 = p_93128; ({ const Value t241007[] = {Value((a2_93140 + 0.02)), Value((y_93137 + 0.02)), Value(0.22), Value(0.2), (less(call(R3_93130, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15256) : TX(15257)), Value(0.0)}; invoke(t241006, NM(97), SITE(157675), t241007, uint32_t(6)); }); });
}
}
}
} }
}
} }
(void)({ const Value t241008 = p_93128; ({ const Value t241009[] = {Value((A3_93131 - 0.45)), Value((E2_93133 - 0.2)), Value(((B8_93132 - A3_93131) + 0.9)), Value(0.1), TX(5031)}; invoke(t241008, NM(97), SITE(157676), t241009, uint32_t(5)); }); });
(void)({ const Value t241010 = p_93128; ({ const Value t241011[] = {listed({listed({Value((B8_93132 + 0.1)), Value((E2_93133 - 0.16))}), listed({Value((B8_93132 + 0.1)), Value(0.3)})}), TX(5031), Value(0.09)}; invoke(t241010, NM(215), SITE(157677), t241011, uint32_t(3)); }); });
if (less(element(b_93129, 1.0), Value(8.0), 1)) {
{
(void)({ const Value t241012 = p_93128; ({ const Value t241013[] = {Value((B8_93132 - 0.1)), Value((-0.3)), Value(0.75), Value(0.95), TX(15258), Value(1.0), Value(0.06)}; invoke(t241012, NM(97), SITE(157678), t241013, uint32_t(7)); }); });
for (Walk t241014(listed({Value(0.0), Value(0.32), Value(0.56)})); t241014.next();) { Value y_93141 = t241014.now();
(void)({ const Value t241015 = p_93128; ({ const Value t241016[] = {listed({listed({Value((B8_93132 - 0.1)), y_93141}), listed({Value((B8_93132 + 0.65)), y_93141})}), TX(15259), Value(0.03)}; invoke(t241015, NM(156), SITE(157679), t241016, uint32_t(3)); }); });
}
}
}
(void)({ const Value t241017 = p_93128; ({ const Value t241018[] = {Value(G.D0_4787), Value(G.FLOOR2_4790), Value(({ double t241019 = G.D1_4788; (t241019 - G.D0_4787); })), Value(({ double t241020 = G.DH_4789; (t241020 - G.FLOOR2_4790); })), TX(13176), Value(0.0)}; invoke(t241017, NM(97), SITE(157680), t241018, uint32_t(6)); }); });
(void)({ const Value t241021[] = {p_93128, Value(G.D0_4787), Value(0.3), Value(({ double t241022 = G.D1_4788; (t241022 - G.D0_4787); })), Value((G.DH_4789 - 0.3)), Value(0.19), TX(15260), R3_93130, Value(0.26)}; call(G.planks2_4773, undefined, t241021, uint32_t(9)); });
(void)({ const Value t241023 = p_93128; ({ const Value t241024[] = {Value(G.D0_4787), Value(G.FLOOR2_4790), Value(({ double t241025 = G.D1_4788; (t241025 - G.D0_4787); })), Value(0.48), ({ const Value t241026 = p_93128; ({ const Value t241027[] = {Value(0.0), Value(0.32), Value(0.0), Value(G.FLOOR2_4790), listed({Value(0.0), TX(15261)}), listed({Value(1.0), TX(15262)})}; invoke(t241026, NM(192), SITE(157681), t241027, uint32_t(6)); }); }), Value(0.0)}; invoke(t241023, NM(97), SITE(157682), t241024, uint32_t(6)); }); });
{ double i_93142 = 0.0;
for (; (i_93142 < 190.0); (i_93142 = (i_93142 + 1.0))) {
{
Value a2_93143 = ({ const Value t241029[] = {Value(G.D0_4787), Value(G.D1_4788), call(R3_93130, undefined, nullptr, uint32_t(0))}; call(G.mix31_4760, undefined, t241029, uint32_t(3)); }); double y_93144 = ({ double t241030 = G.FLOOR2_4790; (t241030 + (num(call(R3_93130, undefined, nullptr, uint32_t(0))) * 0.44)); }); double d_93145 = ((num(call(R3_93130, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5);
(void)({ const Value t241031 = p_93128; ({ const Value t241032[] = {listed({listed({a2_93143, Value(y_93144)}), listed({add(a2_93143, Value((0.13 * std::cos(d_93145)))), Value((y_93144 + (0.03 * std::sin((d_93145 * 5.0)))))})}), ({ Value t241033 = listed({TX(15263), TX(15264), TX(15265)}); element(t241033, double(i32((num(call(R3_93130, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.009)}; invoke(t241031, NM(156), SITE(157683), t241032, uint32_t(3)); }); });
}
} }
(void)({ const Value t241034 = p_93128; ({ const Value t241035[] = {Value(G.D0_4787), Value(1.86), Value(({ double t241036 = G.D1_4788; (t241036 - G.D0_4787); })), Value(0.13), TX(15266)}; invoke(t241034, NM(97), SITE(157684), t241035, uint32_t(5)); }); });
for (Walk t241037(listed({Value((-1.5)), Value(1.2)})); t241037.next();) { Value a2_93146 = t241037.now();
{
(void)({ const Value t241038 = p_93128; ({ const Value t241039[] = {a2_93146, Value(0.3), Value(0.15), Value(2.6), TX(15267)}; invoke(t241038, NM(97), SITE(157685), t241039, uint32_t(5)); }); });
(void)({ const Value t241040 = p_93128; ({ const Value t241041[] = {listed({listed({add(a2_93146, Value(0.15)), Value(1.9)}), listed({add(a2_93146, Value(0.6)), Value(2.6)})}), TX(15267), Value(0.1)}; invoke(t241040, NM(156), SITE(157686), t241041, uint32_t(3)); }); });
}
}
(void)({ const Value t241042 = p_93128; ({ const Value t241043[] = {Value((-2.45)), Value(1.99), Value(0.8), Value(0.05), TX(15268)}; invoke(t241042, NM(97), SITE(157687), t241043, uint32_t(5)); }); });
if (truthy(G.tins_3755)) { (void)({ const Value t241044 = p_93128; ({ const Value t241045[] = {Value((-2.4)), Value(2.04), Value(function(w17605, "", 1, {}, 2))}; invoke(t241044, NM(404), SITE(157688), t241045, uint32_t(3)); }); });
 }
(void)({ const Value t241046 = p_93128; ({ const Value t241047[] = {listed({listed({Value((-0.72)), Value(1.96)}), listed({Value((-0.72)), Value(1.25)})}), TX(15269), Value(0.035)}; invoke(t241046, NM(156), SITE(157689), t241047, uint32_t(3)); }); });
for (Walk t241048(listed({Value((-0.09)), Value((-0.03)), Value(0.03), Value(0.09)})); t241048.next();) { Value d_93148 = t241048.now();
(void)({ const Value t241049 = p_93128; ({ const Value t241050[] = {listed({listed({Value(((-0.72) + (num(d_93148) * 0.7))), Value(1.27)}), listed({add(Value((-0.72)), d_93148), Value(0.98)})}), TX(13028), Value(0.014)}; invoke(t241049, NM(156), SITE(157690), t241050, uint32_t(3)); }); });
}
(void)({ const Value t241051 = p_93128; ({ const Value t241052[] = {listed({listed({Value((-0.81)), Value(1.26)}), listed({Value((-0.63)), Value(1.26)})}), TX(13028), Value(0.022)}; invoke(t241051, NM(156), SITE(157691), t241052, uint32_t(3)); }); });
(void)({ const Value t241053 = p_93128; ({ const Value t241054[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU78_4757, TX(15270), Value(0.06)}; invoke(t241053, NM(146), SITE(157692), t241054, uint32_t(7)); }); });
(void)({ const Value t241055 = p_93128; ({ const Value t241056[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU78_4757, TX(13176), Value(0.03)}; invoke(t241055, NM(146), SITE(157693), t241056, uint32_t(7)); }); });
(void)({ const Value t241057 = p_93128; ({ const Value t241058[] = {Value(2.35), Value(2.22), Value(function(w17606, "", 1, {}, 2))}; invoke(t241057, NM(404), SITE(157694), t241058, uint32_t(3)); }); });

(void)f17607(2.72, 0.2, p_93128, R3_93130);
(void)f17607(2.82, 0.66, p_93128, R3_93130);
(void)f17607(1.95, 0.22, p_93128, R3_93130);
(void)({ const Value t241059 = p_93128; ({ const Value t241060[] = {Value((G.D0_4787 - 3.3)), Value((G.DH_4789 + 0.1)), Value((({ double t241061 = G.D1_4788; (t241061 - G.D0_4787); }) + 6.6)), Value(0.09), TX(12711)}; invoke(t241059, NM(97), SITE(157695), t241060, uint32_t(5)); }); });
for (Walk t241062(listed({listed({Value((G.D0_4787 - 3.25)), Value(3.15)}), listed({Value((G.D1_4788 + 0.1)), Value(3.15)})})); t241062.next();) { const Value t241063 = listOf(t241062.now()); Value a2_93156 = element(t241063, 0.0); Value w_93157 = element(t241063, 1.0);
{
(void)({ const Value t241064[] = {p_93128, a2_93156, Value((G.FLOOR2_4790 + 0.08)), w_93157, Value((G.DH_4789 - 0.02)), Value(0.24), TX(15271), R3_93130, Value(0.25)}; call(G.planks2_4773, undefined, t241064, uint32_t(9)); });
for (Walk t241065(listed({listed({Value(0.06), Value(0.16), Value((num(w_93157) - 0.06)), Value(1.42)}), listed({Value(0.06), Value(1.5), Value((num(w_93157) - 0.06)), Value(2.76)})})); t241065.next();) { const Value t241066 = listOf(t241065.now()); Value c2_93158 = element(t241066, 0.0); Value d_93159 = element(t241066, 1.0); Value e_93160 = element(t241066, 2.0); Value f3_93161 = element(t241066, 3.0);
(void)({ const Value t241067 = p_93128; ({ const Value t241068[] = {listed({listed({add(a2_93156, c2_93158), d_93159}), listed({add(a2_93156, e_93160), f3_93161})}), TX(15272), Value(0.11)}; invoke(t241067, NM(156), SITE(157696), t241068, uint32_t(3)); }); });
}
for (Walk t241069(listed({Value(0.02), Value(1.46), Value(2.78)})); t241069.next();) { Value y_93162 = t241069.now();
(void)({ const Value t241070 = p_93128; ({ const Value t241071[] = {a2_93156, Value((num(y_93162) - 0.05)), w_93157, Value(0.13), TX(15272), TX(15273), Value(0.0), Value(0.01)}; invoke(t241070, NM(97), SITE(157697), t241071, uint32_t(8)); }); });
}
for (Walk t241072(listed({Value(0.5), Value((num(w_93157) - 0.5))})); t241072.next();) { Value q2_93163 = t241072.now();
{
(void)({ const Value t241073 = p_93128; ({ const Value t241074[] = {Value((num(add(a2_93156, q2_93163)) - 0.03)), Value((G.DH_4789 - 0.08)), Value(0.06), Value(0.24), TX(3691)}; invoke(t241073, NM(97), SITE(157698), t241074, uint32_t(5)); }); });
(void)({ const Value t241075 = p_93128; ({ const Value t241076[] = {add(a2_93156, q2_93163), Value((G.DH_4789 + 0.16)), Value(0.07), TX(2404)}; invoke(t241075, NM(80), SITE(157699), t241076, uint32_t(4)); }); });
}
}
}
}
for (Walk t241077(listed({Value((G.D0_4787 - 0.1)), Value((G.D1_4788 - 0.04))})); t241077.next();) { Value a2_93164 = t241077.now();
(void)({ const Value t241078 = p_93128; ({ const Value t241079[] = {a2_93164, Value(G.FLOOR2_4790), Value(0.14), Value((G.DH_4789 + 0.16)), TX(15274)}; invoke(t241078, NM(97), SITE(157700), t241079, uint32_t(5)); }); });
}
(void)({ const Value t241080 = p_93128; ({ const Value t241081[] = {Value((G.D0_4787 - 0.1)), Value((G.DH_4789 - 0.02)), Value((({ double t241082 = G.D1_4788; (t241082 - G.D0_4787); }) + 0.2)), Value(0.14), TX(15274)}; invoke(t241080, NM(97), SITE(157701), t241081, uint32_t(5)); }); });
(void)({ const Value t241083[] = {p_93128, b_93129, Value(G.FLOOR2_4790), TX(15275), TX(15276), R3_93130, Value(20.0)}; call(G.wet5_4775, undefined, t241083, uint32_t(7)); });
for (Walk t241084(listed({Value((-0.62)), Value((-1.35)), Value((-2.3))})); t241084.next();) { Value y_93165 = t241084.now();
(void)({ const Value t241085 = p_93128; ({ const Value t241086[] = {({ const Value t241087 = global(NM(126), SITE(157702)); ({ const Value t241088[] = {made(SHAPE(9), {Value(24.0)}), Value(function(w17608, "", 2, {b_93129, y_93165}, 2))}; invoke(t241087, NM(127), SITE(157703), t241088, uint32_t(2)); }); }), TX(15277), Value(0.1)}; invoke(t241085, NM(156), SITE(157704), t241086, uint32_t(3)); }); });
}
(void)({ const Value t241089[] = {p_93128, listed({listed({Value((-1.3)), Value((-0.85)), Value(0.72)}), listed({Value(2.3), Value((-1.25)), Value(1.05)}), listed({Value((-5.0)), Value((-0.8)), Value(0.8)}), listed({Value(6.4), Value((-0.75)), Value(0.9)})})}; call(G.pools3_4776, undefined, t241089, uint32_t(2)); });
if (less(element(b_93129, 1.0), Value(9.0), 1)) {
{
(void)({ const Value t241090 = p_93128; ({ const Value t241091[] = {Value(8.75), Value((-0.35)), Value(function(w17609, "", 1, {}, 2))}; invoke(t241090, NM(404), SITE(157705), t241091, uint32_t(3)); }); });
}
}
if (less(element(b_93129, 0.0), Value((-7.0)), 0)) {
{
for (Walk t241092(listed({Value(0.35), Value(0.75), Value(1.1)})); t241092.next();) { Value y_93169 = t241092.now();
(void)({ const Value t241093 = p_93128; ({ const Value t241094[] = {Value((-10.6)), y_93169, Value(4.1), Value(0.08), TX(15278)}; invoke(t241093, NM(97), SITE(157706), t241094, uint32_t(5)); }); });
}
for (Walk t241095(listed({Value((-10.2)), Value((-8.6)), Value((-6.7))})); t241095.next();) { Value a2_93170 = t241095.now();
(void)({ const Value t241096 = p_93128; ({ const Value t241097[] = {a2_93170, Value((-0.2)), Value(0.12), Value(1.5), TX(15278)}; invoke(t241096, NM(97), SITE(157707), t241097, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 151933
Value w17634(const Call& c) { (void)c;     Value q2_93289 = c[0]; 
return ({ Value t241369 = get(q2_93289, NM(191), SITE(157860)); add(t241369, Value((num(lengthOf(get(q2_93289, NM(1353), SITE(157861)), SITE(157862))) * 0.28))); });
}
// function 152243
Value w17677(const Call& c) { (void)c;   const Value f3_93443 = c.fn->held_()[0];  Value __93444 = c[0]; Value i_93445 = c[1]; 
return ({ const Value t241816[] = {Value((num(i_93445) / 69.0))}; call(f3_93443, undefined, t241816, uint32_t(1)); });
}
// function 152523
Value w17708(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value L2_93514 = c.fn->held_()[0]; const bool low9_93511 = truthy(c.fn->held_()[1]); const double col_93513 = num(c.fn->held_()[2]); const Value h4_93509 = c.fn->held_()[3]; const double foot7_93515 = num(c.fn->held_()[4]);  Value id_93525 = c[0]; Value i_93526 = c[1]; 
Value s2_93527 = get(element(get(self, NM(3730), SITE(158549)), id_93525), NM(46), SITE(158550)); double y02_93528 = (num(get(L2_93514, NM(38), SITE(158551))) - (low9_93511 ? 2.0 : 8.0));
(void)({ const Value t242215 = global(NM(2), SITE(158552)); ({ const Value t242216[] = {s2_93527, made(SHAPE(2474), {add(Value(((num(i_93526) * col_93513) + 3.0)), TX(31)), add(Value((col_93513 - 6.0)), TX(31)), add(Value(y02_93528), TX(31)), add(Value((((num(h4_93509) - foot7_93515) - y02_93528) - 2.0)), TX(31)), (low9_93511 ? add(Value(({ double t242219 = ({ Value t242217 = element(get(L2_93514, NM(1027), SITE(158553)), i_93526); (num(t242217) - (num(i_93526) * col_93513)); }); (t242219 + ({ Value t242218 = element(listed({Value(0.1), Value(0.1), Value(0.114)}), i_93526); (num(t242218) * num(get(L2_93514, NM(107), SITE(158554)))); })); })), TX(31)) : TX(15402))})}; invoke(t242215, NM(400), SITE(158555), t242216, uint32_t(2)); }); });
return undefined;
}
// lamp 152906
Value w17739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t242840 = self; needObject(t242840); Value x_93777 = get(t242840, NM(0), SITE(159138)); Value L2_93778 = get(t242840, NM(190), SITE(159139)); Value T4_93779 = get(t242840, NM(798), SITE(159140)); Value q2_93780 = get(L2_93778, NM(217), SITE(159141)); double y_93781 = ({ Value t242843 = get(q2_93780, NM(33), SITE(159142)); (num(t242843) - ({ Value t242842 = get(get(self, NM(1305), SITE(159143)), NM(818), SITE(159144)); (num(t242842) * num(({ Value t242841 = get(q2_93780, NM(33), SITE(159145)); add(t242841, Value((num(get(q2_93780, NM(97), SITE(159146))) * 2.2))); }))); })); }); double a2_93782 = ({ double t242844 = (0.0042 * std::sin((num(T4_93779) * 0.71))); (t242844 + (0.0028 * std::sin(((num(T4_93779) * 0.43) + 1.3)))); }); Value p_93783 = ({ const Value t242845[] = {x_93777, get(q2_93780, NM(97), SITE(159147))}; construct(G.Pen5_4812, t242845, uint32_t(2)); });
if ((y_93781 < ((-num(get(q2_93780, NM(97), SITE(159148)))) * 1.9))) {
return undefined;
}
(void)({ const Value t242846 = x_93777; invoke(t242846, NM(54), SITE(159149), nullptr, uint32_t(0)); });
(void)({ const Value t242847 = x_93777; ({ const Value t242848[] = {get(q2_93780, NM(0), SITE(159150)), Value((-40.0))}; invoke(t242847, NM(153), SITE(159151), t242848, uint32_t(2)); }); });
(void)({ const Value t242849 = x_93777; ({ const Value t242850[] = {Value(a2_93782)}; invoke(t242849, NM(526), SITE(159152), t242850, uint32_t(1)); }); });
(void)({ const Value t242851 = p_93783; ({ const Value t242852[] = {Value(0.0), Value((y_93781 + 40.0)), Value(function(w17740, "", 1, {Value(y_93781), q2_93780}, 2))}; invoke(t242851, NM(6), SITE(159153), t242852, uint32_t(3)); }); });
(void)({ const Value t242853 = x_93777; invoke(t242853, NM(61), SITE(159154), nullptr, uint32_t(0)); });
return undefined;
}
// function 153143
Value w17794(const Call& c) { (void)c;   const Value keep4_93974 = c.fn->held_()[0];  Value q2_93980 = c[0]; 
return Value(!truthy(({ const Value t243222 = keep4_93974; ({ const Value t243223[] = {q2_93980}; invoke(t243222, NM(10), SITE(159351), t243223, uint32_t(1)); }); })));
}
// function 154431
Value w17966(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94654 = c[0]; 
return ({ const Value t244958[] = {p3_94654, made(SHAPE(787), {TX(2505)})}; call(G.mug_3744, undefined, t244958, uint32_t(2)); });
}
// function 154815
Value w18028(const Call& c) { Globals& G = *now_; (void)c;   Box* i_94825 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_94826 = c[0]; 
return ({ const Value t245386[] = {p3_94826, Value((0.2 + (0.035 * num(i_94825->v))))}; call(G.spanner_3742, undefined, t245386, uint32_t(2)); });
}
// live 154985
Value w18058(const Call& c) { Globals& G = *now_; (void)c;     Value p_94898 = c[0]; Value t_94899 = c[1]; 
(void)({ const Value t245634 = p_94898; ({ const Value t245635[] = {Value(3.35), Value(0.0), Value(function(w18059, "", 1, {}, 2))}; invoke(t245634, NM(404), SITE(160650), t245635, uint32_t(3)); }); });
(void)({ const Value t245636[] = {p_94898, Value(2.25), TX(15814), ({ Obj* t245637 = object(2); t245637->put(NM(93), t_94899); copyInto(t245637, (less(t_94899, Value(3.4), 0) ? made(SHAPE(532), {TX(743)}) : (less(t_94899, Value(5.8), 0) ? made(SHAPE(2485), {TX(452), made(SHAPE(1233), {listed({Value(0.5), Value(((-0.28) + (0.02 * num(({ const Value t245638[] = {Value((num(t_94899) * 3.0))}; call(G.sin9_4891, undefined, t245638, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.16)})}) : made(SHAPE(532), {TX(773)})))); Value{t245637}; })}; call(G.man2_4896, undefined, t245636, uint32_t(4)); });
(void)({ const Value t245639[] = {p_94898, Value(7.0), Value((-0.02)), Value(function(w18061, "", 2, {t_94899}, 2))}; call(G.px2_4769, undefined, t245639, uint32_t(4)); });
return undefined;
}
// function 155052
Value w18072(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94930 = c[0]; 
{ double i_94931 = 0.0;
for (; (i_94931 < 2.0); (i_94931 = (i_94931 + 1.0))) {
(void)({ const Value t245748 = p2_94930; ({ const Value t245749[] = {Value((-0.05)), Value((0.008 * i_94931)), Value(0.1), Value(0.01), TX(15828), G.INK21_4886, Value(0.0), Value(0.004)}; invoke(t245748, NM(97), SITE(160690), t245749, uint32_t(8)); }); });
} }
return undefined;
}
// function 155343
Value w18134(const Call& c) { (void)c;     Value c2_95079 = c[0]; 
return glue({TX(13322), ({ const Value t246134 = c2_95079; ({ const Value t246135[] = {Value(0.0)}; invoke(t246134, NM(122), SITE(160950), t246135, uint32_t(1)); }); }), TX(1371)});
}
// function 155921
Value w18267(const Call& c) { (void)c;     Value q2_95355 = c[0]; 
return element(q2_95355, 0.0);
}
// function 156549
Value w18345(const Call& c) { Globals& G = *now_; (void)c;     Value t_95476 = c[0]; Value k_95477 = c[1]; 
Value r_95478 = get(G.S36_4966, NM(304), SITE(162677));
if (truthy(({ const Value t247830 = ({ const Value t247829 = r_95478; !truthy(t247829) ? t247829 : Value(less(get(t_95476, NM(1681), SITE(162678)), Value(1.0), 3)); }); !truthy(t247830) ? t247830 : Value(less(get(t_95476, NM(1681), SITE(162679)), Value(3.0), 2)); }))) {
{
Value q2_95479 = ({ const Value t247832 = r_95478; Value t247831 = get(t247832, NM(3779), SITE(162680)); if (!truthy(t247831)) { t247831 = listed({({ const Value t247833[] = {get(r_95478, NM(950), SITE(162682)), Value(10.0), Value(3.0)}; construct(G.Tape_3949, t247833, uint32_t(3)); }), ({ const Value t247834[] = {get(r_95478, NM(28), SITE(162683)), Value(20.0), Value(0.0)}; construct(G.Tape_3949, t247834, uint32_t(3)); }), ({ const Value t247835[] = {get(r_95478, NM(1751), SITE(162684)), Value(20.0), Value(2.0)}; construct(G.Tape_3949, t247835, uint32_t(3)); })}); set(t247832, NM(3779), t247831, SITE(162681)); } t247831; });
(void)({ const Value t247836 = element(q2_95479, 0.0); ({ const Value t247837[] = {get(t_95476, NM(25), SITE(162685)), get(t_95476, NM(1680), SITE(162686)), Value(1400.0)}; invoke(t247836, NM(432), SITE(162687), t247837, uint32_t(3)); }); });
(void)({ const Value t247838 = element(q2_95479, 1.0); ({ const Value t247839[] = {get(t_95476, NM(25), SITE(162688)), get(t_95476, NM(28), SITE(162689)), Value(2800.0)}; invoke(t247838, NM(432), SITE(162690), t247839, uint32_t(3)); }); });
(void)({ const Value t247840 = element(q2_95479, 2.0); ({ const Value t247841[] = {get(t_95476, NM(25), SITE(162691)), get(t_95476, NM(517), SITE(162692)), Value(2800.0)}; invoke(t247840, NM(432), SITE(162693), t247841, uint32_t(3)); }); });
}
}
return undefined;
}
// pull 156763
Value w18366(const Call& c) { Globals& G = *now_; (void)c;     Value v_95499 = c[0]; 
(void)(G.handOn_5017 = Value(less(v_95499, Value(0.0), 1)));
(void)({ const Value t247928 = G.host3_4947; ({ const Value t247929[] = {TX(2552), made(SHAPE(946), {Value(70.0), v_95499})}; invoke(t247928, NM(2174), SITE(162785), t247929, uint32_t(2)); }); });
return undefined;
}
// weak 156896
Value w18388(const Call& c) { Globals& G = *now_; (void)c;      
return Value((({ Value t248019 = get(({ Value t248017 = G.cars5_4944; element(t248017, get(G.S36_4966, NM(78), SITE(162865))); }), NM(1741), SITE(162866)); (num(t248019) / num(get(get(({ Value t248018 = G.cars5_4944; element(t248018, get(G.S36_4966, NM(78), SITE(162867))); }), NM(1175), SITE(162868)), NM(2382), SITE(162869)))); }) < 0.04));
}
// function 157973
Value w18651(const Call& c) { (void)c;      
return f5420();
}
void endOf38() {}
extern const Place PLACES38[] = {{(const void*)f111, "germanykit.js:28 at11"},
{(const void*)f201, "alpsview.js:27 r"},
{(const void*)f239, "germanyland.js:132 shopfront"},
{(const void*)w257, "road.js:65 trend"},
{(const void*)w297, "road.js:146 function"},
{(const void*)f332, "road.js:42 joints"},
{(const void*)f418, "roadcars.js:72 kindOf"},
{(const void*)w554, "figure.js:197 ticket"},
{(const void*)w556, "figure.js:197 hat"},
{(const void*)w604, "fauna.js:182 function"},
{(const void*)f605, "fauna.js:183 head5"},
{(const void*)w614, "fauna.js:195 function"},
{(const void*)w717, "stationroom.js:97 function"},
{(const void*)w744, "roadstop.js:37 lines"},
{(const void*)f807, "restplace.js:60 fill"},
{(const void*)w825, "stationlocal.js:52 function"},
{(const void*)g852, "stationlocal.js:64 function"}, {(const void*)w852, "stationlocal.js:64 function"},
{(const void*)w872, "stationlocal.js:80 function"},
{(const void*)w902, "stationlocal.js:97 function"},
{(const void*)g1003, "stationlocal.js:159 function"}, {(const void*)w1003, "stationlocal.js:159 function"},
{(const void*)g1022, "stationwild.js:12 takeAway"}, {(const void*)w1022, "stationwild.js:12 takeAway"},
{(const void*)w1029, "stationwild.js:17 function"},
{(const void*)w1041, "stationwild.js:19 function"},
{(const void*)w1073, "stationwild.js:33 function"},
{(const void*)w1121, "stationwild.js:55 function"},
{(const void*)g1173, "stationrest.js:44 each"}, {(const void*)w1173, "stationrest.js:44 each"},
{(const void*)w1199, "stationrest.js:56 function"},
{(const void*)f1251, "stationmoonrest.js:13 O2"},
{(const void*)g1298, "stationplays.js:18 pee"}, {(const void*)w1298, "stationplays.js:18 pee"},
{(const void*)g1300, "stationplays.js:20 pickup"}, {(const void*)w1300, "stationplays.js:20 pickup"},
{(const void*)g1304, "stationplays.js:28 visit"}, {(const void*)w1304, "stationplays.js:28 visit"},
{(const void*)g1333, "stationmoon.js:19 function"}, {(const void*)w1333, "stationmoon.js:19 function"},
{(const void*)f1401, "stationway.js:42 beside2"},
{(const void*)w1470, "bodylight.js:34 function"},
{(const void*)f1531, "carart.js:1274 moto"},
{(const void*)w1537, "carart.js:1289 function"},
{(const void*)f1538, "carart.js:1295 parts2"},
{(const void*)w1583, "carart.js:1377 function"},
{(const void*)f1588, "carart.js:1391 ring5"},
{(const void*)f1688, "roadpaint.js:40 slabs"},
{(const void*)f1701, "roadpaint.js:57 light4"},
{(const void*)w1765, "cloudpaint.js:13 function"},
{(const void*)f1786, "clouds.js:54 is"},
{(const void*)f1816, "weather.js:176 hourAt"},
{(const void*)w1919, "roadview.js:347 function"},
{(const void*)f1931, "roadview.js:369 trees2"}, {(const void*)w1931, "roadview.js:369 trees2"},
{(const void*)f2092, "roadview.js:690 rope2"},
{(const void*)f2093, "roadview.js:147 turn4"}, {(const void*)w2093, "roadview.js:147 turn4"},
{(const void*)w2122, "roadview.js:172 get"},
{(const void*)f2266, "nevadaview.js:100 low_"},
{(const void*)f2273, "nevadaview.js:110 at11"},
{(const void*)f2337, "nevadaland.js:86 h4"},
{(const void*)w2363, "nevadaland.js:133 function"},
{(const void*)w2463, "africalittles.js:16 function"},
{(const void*)w2535, "africamarket.js:64 function"},
{(const void*)w2565, "asiaview.js:103 function"},
{(const void*)f2621, "asiaview.js:385 at11"},
{(const void*)f2682, "asiaplaces.js:139 r"}, {(const void*)w2682, "asiaplaces.js:139 r"},
{(const void*)f2750, "floridaview.js:91 ok2"},
{(const void*)w2762, "floridaview.js:214 function"},
{(const void*)f2812, "floridaplaces.js:78 boards8"},
{(const void*)f2841, "floridacity.js:27 park2"},
{(const void*)w2884, "moontown.js:142 tree"},
{(const void*)w2952, "mooncity.js:108 function"},
{(const void*)f3027, "mooncity.js:185 y"},
{(const void*)w3279, "japantokyo.js:57 function"},
{(const void*)f3306, "japantokyo.js:134 flats_"}, {(const void*)w3306, "japantokyo.js:134 flats_"},
{(const void*)f3430, "japansights.js:59 templegate"}, {(const void*)w3430, "japansights.js:59 templegate"},
{(const void*)f3533, "mend.js:14 put5"},
{(const void*)f3577, "form3.js:61 apart2"},
{(const void*)f3698, "houses.js:15 settle"},
{(const void*)w3869, "solid.js:11 draw"},
{(const void*)f3997, "solid.js:110 four2"},
{(const void*)w4037, "traffic.js:35 bump2"},
{(const void*)w4131, "fork.js:14 function"},
{(const void*)w4140, "shopthings.js:72 function"},
{(const void*)w4276, "builder.js:111 function"},
{(const void*)w4337, "builder.js:53 function"},
{(const void*)f4367, "career.js:18 rnd4"},
{(const void*)f4460, "career.js:494 clear"},
{(const void*)f4468, "career.js:625 eventsNow"},
{(const void*)w4647, "shoprudy.js:39 function"},
{(const void*)w4736, "shopollie.js:20 function"},
{(const void*)w4937, "shopshed.js:26 function"},
{(const void*)w4953, "shopshed.js:130 function"},
{(const void*)w4980, "shopshed.js:166 function"},
{(const void*)w4998, "shopshed.js:193 function"},
{(const void*)w5048, "shopshed.js:251 at"},
{(const void*)w5191, "shopacts.js:89 at"},
{(const void*)w5206, "shopacts.js:111 at"},
{(const void*)w5300, "shopdeal.js:115 function"},
{(const void*)w5317, "shopbig.js:33 function"},
{(const void*)w5363, "main.js:44 function"},
{(const void*)f5378, "main.js:92 tryOut"},
{(const void*)w5463, "report.js:17 function"},
{(const void*)w5468, "report.js:20 function"},
{(const void*)w5542, "motion.js:37 constructor"},
{(const void*)w5556, "motion.js:97 trailOf"},
{(const void*)w5724, "dials2.js:65 function"},
{(const void*)f5825, "dials2.js:339 T4"},
{(const void*)w5987, "dials.js:266 major"},
{(const void*)w5990, "dials.js:271 front"},
{(const void*)w6009, "dials.js:316 back"},
{(const void*)w6274, "germanyview.js:128 strandkorb"},
{(const void*)w6297, "germanchurches.js:40 draw"},
{(const void*)w6425, "alpsview.js:103 css_"},
{(const void*)w6507, "germanysights.js:81 bavfarm"},
{(const void*)w6546, "germanysights.js:149 function"},
{(const void*)w6619, "germanyland.js:98 lookOf"},
{(const void*)w6658, "germanyregions.js:48 species"},
{(const void*)w6700, "germanylittles.js:67 function"},
{(const void*)w7030, "traffic.js:140 free"},
{(const void*)w7196, "fauna.js:122 build"},
{(const void*)w7375, "roadstop.js:126 function"},
{(const void*)g7439, "stationlocal.js:29 function"}, {(const void*)w7439, "stationlocal.js:29 function"},
{(const void*)w7450, "stationlocal.js:39 group"},
{(const void*)g7527, "stationplays.js:101 function"}, {(const void*)w7527, "stationplays.js:101 function"},
{(const void*)w7576, "stationway.js:34 own3"},
{(const void*)w7680, "stationlife.js:163 direct"},
{(const void*)w7749, "stationlife.js:240 function"},
{(const void*)w7820, "roadsky.js:34 step"},
{(const void*)w7863, "roadherd.js:47 function"},
{(const void*)w7951, "carart.js:1283 HAT"},
{(const void*)w8090, "roadage.js:150 function"},
{(const void*)w8133, "cloudpaint.js:117 function"},
{(const void*)g8197, "clouds.js:143 relight"}, {(const void*)w8197, "clouds.js:143 relight"},
{(const void*)w8221, "weather.js:67 field"},
{(const void*)w8319, "wild.js:146 function"},
{(const void*)w8326, "weatherview.js:5 pass"},
{(const void*)w8345, "weatherview.js:63 function"},
{(const void*)w8498, "roadview.js:133 liveOf"},
{(const void*)w8526, "alpssights.js:37 isola"},
{(const void*)w8598, "alpsvillage.js:30 X"},
{(const void*)w8617, "alpsvillage.js:75 function"},
{(const void*)w8659, "alpsland.js:35 has"},
{(const void*)w8731, "alpslittles.js:51 milkbench"},
{(const void*)w8795, "nevadaview.js:14 box"},
{(const void*)w8798, "nevadaview.js:17 glow"},
{(const void*)w8903, "nevadaview.js:270 function"},
{(const void*)w8941, "nevadaview.js:340 function"},
{(const void*)w8973, "nevadaland.js:29 palmtree"},
{(const void*)w9048, "nevadacanyon.js:10 ridge2"},
{(const void*)w9109, "nevadasights.js:47 natbridge"},
{(const void*)w9170, "nevadasights.js:119 granitecape"},
{(const void*)w9287, "nevadalittles.js:96 hoops"},
{(const void*)w9294, "nevadalittles.js:103 boatramp"},
{(const void*)w9314, "nevadalittles.js:127 roadcyclists"},
{(const void*)w9447, "nevada.js:52 species"},
{(const void*)w9453, "africaplants.js:3 function"},
{(const void*)w9510, "africaplants.js:32 aloe"},
{(const void*)w9577, "africalittles.js:51 springboks"},
{(const void*)w9674, "africaview.js:44 domes"},
{(const void*)w9835, "asiaview.js:10 pane3"},
{(const void*)f9837, "asiaview.js:11 X"}, {(const void*)w9837, "asiaview.js:11 X"},
{(const void*)w9885, "asiaview.js:106 towering"},
{(const void*)w9927, "asiaview.js:281 shrinerock"},
{(const void*)w9947, "asiaview.js:306 noodles"},
{(const void*)w10086, "asiaplaces.js:214 function"},
{(const void*)w10158, "africaplaces.js:136 hotsprings"},
{(const void*)w10173, "africaplaces.js:152 function"},
{(const void*)w10200, "africaplaces.js:182 rockart"},
{(const void*)w10228, "africaplaces.js:221 griot"},
{(const void*)w10233, "africaplaces.js:229 woolmules"},
{(const void*)w10246, "africa.js:9 school"},
{(const void*)w10280, "africa.js:92 species"},
{(const void*)w10295, "africa.js:148 species"},
{(const void*)w10308, "asiabazaar.js:8 function"},
{(const void*)w10355, "asiabazaar.js:54 kinds"},
{(const void*)w10699, "floridaplaces.js:194 function"},
{(const void*)w10800, "floridaplaces.js:296 dockers"},
{(const void*)w10846, "florida.js:21 function"},
{(const void*)w10856, "florida.js:46 function"},
{(const void*)w10888, "florida.js:99 function"},
{(const void*)w10933, "moonplace.js:31 airAt"},
{(const void*)w10943, "moonstamp.js:5 css2"},
{(const void*)w11111, "mooncity.js:16 a"},
{(const void*)w11202, "moonlockview.js:62 function"},
{(const void*)w11287, "moonrest.js:48 function"},
{(const void*)w11317, "dreamview.js:109 function"},
{(const void*)w11347, "dreamview.js:155 samples"},
{(const void*)w11360, "dreamview.js:194 B5"},
{(const void*)w11377, "japankit.js:10 pen5"},
{(const void*)w11422, "japankit.js:80 rope"},
{(const void*)w11501, "japantokyo.js:155 function"},
{(const void*)w11513, "japantowns.js:6 shoji"},
{(const void*)w11551, "japanplaces.js:29 sobaya"},
{(const void*)w11604, "japanplaces.js:76 zengarden"},
{(const void*)w11733, "japanlittles.js:126 greensign"},
{(const void*)w11734, "japanlittles.js:126 function"},
{(const void*)w11950, "stop.js:11 tools"},
{(const void*)w12002, "moon.js:19 share5"},
{(const void*)w12058, "moon.js:67 function"},
{(const void*)f12104, "moon.js:105 Q"},
{(const void*)f12184, "moon.js:147 A3"},
{(const void*)w12227, "moon.js:178 look"},
{(const void*)f12238, "moon.js:195 Y"},
{(const void*)w12273, "form3.js:8 span5"},
{(const void*)w12289, "form3.js:84 half"},
{(const void*)w12366, "meet.js:78 canopy2"},
{(const void*)w12372, "scene.js:20 quad"},
{(const void*)w12386, "scene.js:36 rightAt"},
{(const void*)w12388, "scene.js:38 right_"},
{(const void*)w12427, "scene.js:82 function"},
{(const void*)f12484, "scene.js:137 w"},
{(const void*)w12582, "sky.js:9 constructor"},
{(const void*)w12646, "solid.js:126 function"},
{(const void*)w12743, "traffic.js:210 vents"},
{(const void*)w12820, "traffic.js:317 nose"},
{(const void*)w12830, "traffic.js:345 nose"},
{(const void*)w12873, "traffic.js:426 lamps"},
{(const void*)w12903, "traffic.js:471 nose"},
{(const void*)w12919, "traffic.js:500 nose"},
{(const void*)w13065, "eight.js:158 draw"},
{(const void*)w13142, "young.js:22 function"},
{(const void*)w13155, "young.js:36 back3"},
{(const void*)w13251, "street.js:89 bonnet"},
{(const void*)w13325, "icons.js:33 pillar"},
{(const void*)w13342, "icons.js:253 rear"},
{(const void*)w13379, "icons.js:667 rear"},
{(const void*)w13391, "cars3.js:41 rear"},
{(const void*)f13396, "cars3.js:69 q2"},
{(const void*)w13527, "hoods.js:36 draw"},
{(const void*)w13608, "maker.js:38 car"},
{(const void*)w13610, "maker.js:40 paintSky"},
{(const void*)w13649, "herd.js:8 constructor"},
{(const void*)w13682, "moonview.js:47 function"},
{(const void*)w13726, "yard.js:17 list"},
{(const void*)w13742, "others.js:21 sure"},
{(const void*)w13945, "clocks.js:256 write"},
{(const void*)w14013, "room.js:55 sail"},
{(const void*)w14114, "cab.js:10 seat2"},
{(const void*)w14189, "shopthings.js:1 box"},
{(const void*)w14223, "shopthings.js:1 pegboard"},
{(const void*)w14236, "shopthings.js:1 vice"},
{(const void*)w14270, "shopthings.js:48 function"},
{(const void*)w14319, "shopthings.js:120 hubclock"},
{(const void*)w14365, "shopwrecks.js:67 function"},
{(const void*)w14451, "scene.js:158 constructor"},
{(const void*)w14492, "scene.js:342 burns"},
{(const void*)w14506, "scene.js:382 function"},
{(const void*)w14656, "strip.js:4 ease11"},
{(const void*)w14710, "profile.js:4 mine2"},
{(const void*)w14753, "garage.js:45 car"},
{(const void*)w14774, "garage.js:76 side"},
{(const void*)w14975, "surroundlife.js:85 function"},
{(const void*)w15007, "surroundlife.js:118 function"},
{(const void*)w15213, "surround.js:124 function"},
{(const void*)w15262, "surround.js:165 function"},
{(const void*)w15373, "station.js:70 call"},
{(const void*)w15413, "station.js:145 function"},
{(const void*)w15454, "station.js:224 airs"},
{(const void*)w15567, "stage.js:60 function"},
{(const void*)w15651, "venue.js:75 text"},
{(const void*)w15807, "rumble.js:8 app"},
{(const void*)w15846, "career.js:77 foreign"},
{(const void*)w15860, "career.js:160 cap2"},
{(const void*)w15984, "career.js:451 function"},
{(const void*)w16095, "career.js:551 repay"},
{(const void*)w16248, "career.js:916 function"},
{(const void*)w16509, "shopway.js:28 longest"},
{(const void*)w16572, "shopollie.js:36 function"},
{(const void*)w16714, "shophome.js:1 HALF"},
{(const void*)w16726, "shophome.js:1 homeOf"},
{(const void*)w16837, "shophome.js:85 function"},
{(const void*)w16929, "shophome.js:146 function"},
{(const void*)w16986, "shopshed.js:83 function"},
{(const void*)w17003, "shopshed.js:101 function"},
{(const void*)w17013, "shopshed.js:109 function"},
{(const void*)w17251, "shopvoice.js:64 turn"},
{(const void*)w17403, "shop.js:112 function"},
{(const void*)w17450, "shopview.js:45 function"},
{(const void*)w17457, "shopdeal.js:6 on10"},
{(const void*)w17506, "shopdeal.js:105 function"},
{(const void*)w17531, "shopbig.js:61 play"},
{(const void*)w17551, "shopfilm.js:37 sound"},
{(const void*)w17571, "firstplaces.js:7 st"},
{(const void*)w17593, "firstplaces.js:36 live"},
{(const void*)w17604, "firstplaces.js:62 base"},
{(const void*)w17634, "firstplaces.js:117 function"},
{(const void*)w17677, "firstevening.js:29 function"},
{(const void*)w17708, "firstevening.js:83 function"},
{(const void*)w17739, "firstevening.js:153 lamp"},
{(const void*)w17794, "tin.js:16 function"},
{(const void*)w17966, "weekcard.js:99 function"},
{(const void*)w18028, "weekcard.js:139 function"},
{(const void*)w18058, "weekcard.js:163 live"},
{(const void*)w18072, "weekcard.js:168 function"},
{(const void*)w18134, "careerview.js:14 function"},
{(const void*)w18267, "careerview.js:225 function"},
{(const void*)w18345, "main.js:159 function"},
{(const void*)w18366, "main.js:213 pull"},
{(const void*)w18388, "main.js:231 weak"},
{(const void*)w18651, "main.js:430 function"},
{(const void*)endOf38, nullptr}};
extern const size_t PLACED38 = sizeof PLACES38 / sizeof(Place);
