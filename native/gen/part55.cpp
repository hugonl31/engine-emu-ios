#include "game.hpp"
// glows 10915
Value f110(Value q2_8417, Value soft9_8406) { 
Value f4_8418 = get(q2_8417, NM(27), SITE(793));
return ({ const bool t1128 = (!equal(Value(kindOf(f4_8418)), TX(112)) && !!truthy(f4_8418)); !t1128 ? Value(t1128) : ({ const Value t1127 = get(f4_8418, NM(240), SITE(794)); truthy(t1127) ? t1127 : ({ const Value t1125 = soft9_8406; ({ const Value t1126[] = {f4_8418}; invoke(t1125, NM(58), SITE(795), t1126, uint32_t(1)); }); }); }); });
}
Value w110(const Call& c) { (void)c; const Value soft9_8406 = c.fn->held_()[0]; return Value(f110(c[0], soft9_8406)); }
// run9 20427
double f327(Value h4_10253, Value V5_10249, Value R5_10175) { 
return Jmax(900.0, ({ double t5028 = (1.5 * std::fabs((num(h4_10253) - num(V5_10249)))); (t5028 / ((num(get(R5_10175, NM(251), SITE(3205))) / 100.0) * 0.7)); }));
}
// function 20621
Value w353(const Call& c) { (void)c;   const Value put7_10219 = c.fn->held_()[0]; Box* top3_10187 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value pins2_10379 = c.fn->held_()[2]; const Value high4_10205 = c.fn->held_()[3]; const Value humps_10203 = c.fn->held_()[4]; const double m3_10194 = num(c.fn->held_()[5]); const Value X_10192 = c.fn->held_()[6]; const Value E2_10200 = c.fn->held_()[7]; const Value H6_10198 = c.fn->held_()[8]; const Value G17_10199 = c.fn->held_()[9]; const Value c2_10174 = c.fn->held_()[10]; const Value items_10216 = c.fn->held_()[11];  Value o_10381 = c[0]; Value i_10382 = c[1]; 
return ({ Value t5192 = ({ Value t5184 = get(o_10381, NM(7), SITE(3275)); add(t5184, Value((num(get(o_10381, NM(59), SITE(3276))) / 2.0))); }); f342(TX(205), t5192, made(SHAPE(65), {Value((({ Value t5190 = get(o_10381, NM(7), SITE(3281)); less(t5190, top3_10187->v, 0); }) ? (num(lengthOf(({ const Value t5185 = pins2_10379; ({ const Value t5186[] = {Value(function(w354, "", 1, {Value(reinterpret_cast<uint64_t>(top3_10187), 0)}, 2))}; invoke(t5185, NM(53), SITE(3277), t5186, uint32_t(1)); }); }), SITE(3278))) - num(i_10382)) : ({ Value t5189 = add(i_10382, Value(1.0)); (num(t5189) - num(lengthOf(({ const Value t5187 = pins2_10379; ({ const Value t5188[] = {Value(function(w355, "", 1, {Value(reinterpret_cast<uint64_t>(top3_10187), 0)}, 2))}; invoke(t5187, NM(53), SITE(3279), t5188, uint32_t(1)); }); }), SITE(3280)))); }))), Value(Jround(num(element(f337(({ Value t5191 = get(o_10381, NM(7), SITE(3282)); add(t5191, Value((num(get(o_10381, NM(59), SITE(3283))) / 2.0))); }), humps_10203, m3_10194, X_10192, E2_10200, H6_10198, G17_10199), 0.0))))}), c2_10174, items_10216); });
}
// function 20361
Value w402(const Call& c) { (void)c;     Value a2_10552 = c[0]; Value b_10553 = c[1]; 
return add(a2_10552, b_10553);
}
// function 20406
Value w430(const Call& c) { (void)c;   const Value q2_10614 = c.fn->held_()[0];  Value o_10615 = c[0]; 
return Value((({ double t5447 = ({ Value t5446 = get(q2_10614, NM(129), SITE(3491)); (num(t5446) - num(get(o_10615, NM(129), SITE(3492)))); }); (t5447 - num(get(o_10615, NM(192), SITE(3493)))); }) > 120000.0));
}
// V5 21436
double f500(Value y_10993) { 
return (((num(y_10993) / 26.0) + 1.0) / 2.0);
}
// at15 21453
Value f501(double i_11015, double j_11016, double N8_11011, double M7_11012, Value m3_11013) { Globals& G = *now_; 
double a2_11017 = (((i_11015 / N8_11011) * 2.0) * M_PI); double b_11018 = (((j_11016 / M7_11012) - 0.5) * M_PI); double r_11019 = (truthy(Jmod(j_11016, M7_11012)) ? (0.9 + (0.16 * num(({ const Value t5932[] = {add(m3_11013, Value(3.0)), Value(Jmod(i_11015, N8_11011)), Value(j_11016)}; call(G.hash_260, undefined, t5932, uint32_t(3)); })))) : 1.0); double x_11020 = (std::cos(b_11018) * std::cos(a2_11017)); double z_11021 = (std::cos(b_11018) * std::sin(a2_11017)); double y_11022 = std::sin(b_11018);
return made(SHAPE(80), {listed({Value((num(m3_11013) * (27.0 + ((17.0 * r_11019) * x_11020)))), Value((107.0 + ((33.0 * y_11022) * (truthy(Jmod(j_11016, M7_11012)) ? 1.0 : 0.94)))), Value((16.0 + ((41.0 * r_11019) * z_11021)))}), ({ const Value t5933[] = {listed({Value(((num(m3_11013) * x_11020) / 15.0)), Value((y_11022 / 35.0)), Value((z_11021 / 41.0))})}; call(G.n1_873, undefined, t5933, uint32_t(1)); }), listed({Value(((0.5 + (((0.46 * z_11021) * (std::fabs(x_11020) + 0.5)) / 1.5)) + ((x_11020 > 0.0) ? 0.0 : 0.04))), Value((0.5 + (0.46 * y_11022)))})});
}
// at15 26187
Value f602(double i_11929, Value P15_11921, Value n3_11922) { 
return element(P15_11921, Jmax(0.0, Jmin((num(n3_11922) - 1.0), i_11929)));
}
// pool4 28534
Value f725(double px3_12741, double py2_12742, double rx_12743, double ry_12744, Value col_12745, double A3_12746, Value c2_12731) { Globals& G = *now_; 
if ((A3_12746 < 0.01)) {
return undefined;
}
(void)({ const Value t10096 = c2_12731; invoke(t10096, NM(35), SITE(6777), nullptr, uint32_t(0)); });
(void)({ const Value t10097 = c2_12731; ({ const Value t10098[] = {Value(px3_12741), Value(py2_12742)}; invoke(t10097, NM(201), SITE(6778), t10098, uint32_t(2)); }); });
(void)({ const Value t10099 = c2_12731; ({ const Value t10100[] = {Value(1.0), Value((ry_12744 / rx_12743))}; invoke(t10099, NM(176), SITE(6779), t10100, uint32_t(2)); }); });
Value g_12747 = ({ const Value t10101 = c2_12731; ({ const Value t10102[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_12743)}; invoke(t10101, NM(44), SITE(6780), t10102, uint32_t(6)); }); });
(void)({ const Value t10103 = g_12747; ({ const Value t10104[] = {Value(0.0), ({ const Value t10105[] = {col_12745, Value(A3_12746)}; call(G.rgba_1047, undefined, t10105, uint32_t(2)); })}; invoke(t10103, NM(45), SITE(6781), t10104, uint32_t(2)); }); });
(void)({ const Value t10106 = g_12747; ({ const Value t10107[] = {Value(0.45), ({ const Value t10108[] = {col_12745, Value((A3_12746 * 0.42))}; call(G.rgba_1047, undefined, t10108, uint32_t(2)); })}; invoke(t10106, NM(45), SITE(6782), t10107, uint32_t(2)); }); });
(void)({ const Value t10109 = g_12747; ({ const Value t10110[] = {Value(1.0), ({ const Value t10111[] = {col_12745, Value(0.0)}; call(G.rgba_1047, undefined, t10111, uint32_t(2)); })}; invoke(t10109, NM(45), SITE(6783), t10110, uint32_t(2)); }); });
(void)({ const Value t10112 = g_12747; set(c2_12731, NM(27), t10112, SITE(6784)); t10112; });
(void)({ const Value t10113 = c2_12731; ({ const Value t10114[] = {Value((-rx_12743)), Value((-rx_12743)), Value((rx_12743 * 2.0)), Value((rx_12743 * 2.0))}; invoke(t10113, NM(46), SITE(6785), t10114, uint32_t(4)); }); });
(void)({ const Value t10115 = c2_12731; invoke(t10115, NM(40), SITE(6786), nullptr, uint32_t(0)); });
return undefined;
}
// function 33299
Value w764(const Call& c) { (void)c;     Value q2_13209 = c[0]; 
return q2_13209;
}
// loot 33971
Value w836(const Call& c) { (void)c;   const Value disc_13331 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3]; const Value line9_13328 = c.fn->held_()[4]; const Value c2_13324 = c.fn->held_()[5]; const Value w_13325 = c.fn->held_()[6];   
(void)({ const Value t11914[] = {add(x_13335, Value(0.04)), Value((num(y_13336) - 0.2)), Value(0.17), ({ const Value t11915[] = {TX(709)}; call(tint4_13327, undefined, t11915, uint32_t(1)); })}; call(disc_13331, undefined, t11914, uint32_t(4)); });
(void)({ Value t11917 = listed({listed({add(x_13335, Value(0.02)), Value((num(y_13336) - 0.04))}), listed({add(x_13335, Value(0.06)), add(y_13336, Value(0.02))})}); f796(t11917, 0.05, ({ const Value t11916[] = {TX(709)}; call(tint4_13327, undefined, t11916, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
return undefined;
}
// function 36318
Value w960(const Call& c) { (void)c;   const Value base10_13996 = c.fn->held_()[0]; Box* c2_13986 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value body3_14020 = c.fn->held_()[2]; const Value fine_13999 = c.fn->held_()[3]; const double walks2_13992 = num(c.fn->held_()[4]);   
(void)({ const Value t14812 = base10_13996; set(c2_13986->v, NM(27), t14812, SITE(9671)); t14812; });
(void)({ const Value t14813 = c2_13986->v; ({ const Value t14814[] = {body3_14020}; invoke(t14813, NM(182), SITE(9672), t14814, uint32_t(1)); }); });
if (truthy(fine_13999)) {
{
Value g_14068 = ({ const Value t14815 = c2_13986->v; ({ const Value t14816[] = {Value(0.0), Value(0.46), Value(0.0), Value((truthy(walks2_13992) ? 0.24 : 0.0))}; invoke(t14815, NM(295), SITE(9673), t14816, uint32_t(4)); }); });
(void)({ const Value t14817 = g_14068; ({ const Value t14818[] = {Value(0.0), TX(908)}; invoke(t14817, NM(45), SITE(9674), t14818, uint32_t(2)); }); });
(void)({ const Value t14819 = g_14068; ({ const Value t14820[] = {Value(0.4), TX(828)}; invoke(t14819, NM(45), SITE(9675), t14820, uint32_t(2)); }); });
(void)({ const Value t14821 = g_14068; ({ const Value t14822[] = {Value(1.0), TX(909)}; invoke(t14821, NM(45), SITE(9676), t14822, uint32_t(2)); }); });
(void)({ const Value t14823 = g_14068; set(c2_13986->v, NM(27), t14823, SITE(9677)); t14823; });
(void)({ const Value t14824 = c2_13986->v; ({ const Value t14825[] = {body3_14020}; invoke(t14824, NM(182), SITE(9678), t14825, uint32_t(1)); }); });
}
}
return undefined;
}
// r 38068
Value w1009(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_14503 = c.fn->held_()[0];  Value l_14528 = restArgs(c, 0); 
return ({ Arr* t16525 = array(2); t16525->push(seed2_14503); spread(t16525, l_14528); const Value t16525r = call(G.hash2_1398, undefined, t16525->a, uint32_t(t16525->n)); keep(t16525); t16525r; });
}
// function 39048
Value w1087(const Call& c) { (void)c;   const Value K_14943 = c.fn->held_()[0]; const Value i_14944 = c.fn->held_()[1]; const Value B13_14969 = c.fn->held_()[2]; const Value T5_14961 = c.fn->held_()[3]; const Value look7_14958 = c.fn->held_()[4]; const Value me_14945 = c.fn->held_()[5];   
return f1090(K_14943, i_14944, B13_14969, T5_14961, look7_14958, me_14945);
}
// function 39056
Value w1089(const Call& c) { Globals& G = *now_; (void)c;   const Value world_14948 = c.fn->held_()[0]; const Value i_14944 = c.fn->held_()[1]; const Value K_14943 = c.fn->held_()[2]; const Value T5_14961 = c.fn->held_()[3]; const Value box10_14957 = c.fn->held_()[4]; const Value look7_14958 = c.fn->held_()[5]; const Value own9_14959 = c.fn->held_()[6]; const Value B13_14973 = c.fn->held_()[7];   
Value S37_14974 = ({ Value t17189 = G.SLABS_606; element(t17189, ({ const Value t17188[] = {get(get(world_14948, NM(79), SITE(11213)), NM(50), SITE(11214)), i_14944}; call(G.kindOf_641, undefined, t17188, uint32_t(2)); })); });
if (truthy(S37_14974)) { (void)f1036(K_14943, i_14944, S37_14974, T5_14961, box10_14957);
 } else { (void)({ const Value t17191 = ({ const Value t17190 = get(look7_14958, NM(279), SITE(11215)); truthy(t17190) ? t17190 : get(own9_14959, NM(279), SITE(11216)); }); ({ const Value t17192[] = {K_14943, i_14944, B13_14973, T5_14961, box10_14957}; call(t17191, undefined, t17192, uint32_t(5)); }); });
 }
return undefined;
}
// function 39943
Value w1146(const Call& c) { (void)c;     Value v_15271 = c[0]; 
return Value((num(v_15271) * 0.7));
}
// function 40322
static Sleeper g1166(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15353 = c[0]; 
Value v_15354 = (co_await Each{({ const Value t18368 = S37_15353; ({ const Value t18369[] = {made(SHAPE(237), {TX(1264), TX(639), Value((num(({ const Value t18370 = get(get(S37_15353, NM(1071), SITE(11881)), NM(1005), SITE(11882)); !t18370.none() ? t18370 : Value(0.0); })) - 5.0))})}; invoke(t18368, NM(1072), SITE(11883), t18369, uint32_t(1)); }); })});
if (!truthy(v_15354)) {
co_return undefined;
}
Value a2_15355 = ({ const Value t18371 = v_15354; ({ const Value t18372[] = {TX(996)}; invoke(t18371, NM(581), SITE(11884), t18372, uint32_t(1)); }); }); Value b_15356 = ({ const Value t18373 = v_15354; ({ const Value t18374[] = {TX(1219), Value(0.8)}; invoke(t18373, NM(581), SITE(11885), t18374, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18375 = S37_15353; ({ const Value t18376[] = {({ const Value t18377 = a2_15355; ({ const Value t18378[] = {Value((num(get(v_15354, NM(653), SITE(11886))) - 0.7)), get(v_15354, NM(115), SITE(11887))}; invoke(t18377, NM(1062), SITE(11888), t18378, uint32_t(2)); }); }), ({ const Value t18379 = b_15356; ({ const Value t18380[] = {add(get(v_15354, NM(387), SITE(11889)), Value(0.8)), get(v_15354, NM(115), SITE(11890))}; invoke(t18379, NM(1062), SITE(11891), t18380, uint32_t(2)); }); })}; invoke(t18375, NM(300), SITE(11892), t18376, uint32_t(2)); }); })});
(void)({ const double t18381 = 1.0; set(a2_15355, NM(145), Value(t18381), SITE(11893)); t18381; });
(void)({ const double t18382 = (-1.0); set(b_15356, NM(145), Value(t18382), SITE(11894)); t18382; });
(void)(co_await Each{({ const Value t18383 = S37_15353; ({ const Value t18384[] = {({ const Value t18385 = a2_15355; ({ const Value t18386[] = {TX(1112), Value(6.0)}; invoke(t18385, NM(1066), SITE(11895), t18386, uint32_t(2)); }); }), ({ const Value t18387 = b_15356; ({ const Value t18388[] = {TX(1015), Value(6.0), made(SHAPE(140), {TX(1104)})}; invoke(t18387, NM(1066), SITE(11896), t18388, uint32_t(3)); }); })}; invoke(t18383, NM(300), SITE(11897), t18384, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18389 = S37_15353; ({ const Value t18390[] = {({ const Value t18391 = a2_15355; ({ const Value t18392[] = {TX(1086), Value(3.0)}; invoke(t18391, NM(1066), SITE(11898), t18392, uint32_t(2)); }); }), ({ const Value t18393 = b_15356; ({ const Value t18394[] = {TX(800), Value(3.0)}; invoke(t18393, NM(1066), SITE(11899), t18394, uint32_t(2)); }); })}; invoke(t18389, NM(300), SITE(11900), t18390, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18395 = a2_15355; ({ const Value t18396[] = {TX(212), Value(4.0)}; invoke(t18395, NM(1066), SITE(11901), t18396, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18397[] = {S37_15353, a2_15355, b_15356, Value(8.0)}; call(G.chat_6633, undefined, t18397, uint32_t(4)); })});
(void)(co_await Each{({ const Value t18398 = S37_15353; ({ const Value t18399[] = {({ const Value t18400 = v_15354; ({ const Value t18401[] = {a2_15355}; invoke(t18400, NM(1073), SITE(11902), t18401, uint32_t(1)); }); }), ({ const Value t18402 = v_15354; ({ const Value t18403[] = {b_15356, Value(0.6)}; invoke(t18402, NM(1073), SITE(11903), t18403, uint32_t(2)); }); })}; invoke(t18398, NM(300), SITE(11904), t18399, uint32_t(2)); }); })});
(void)({ const Value t18404 = v_15354; invoke(t18404, NM(1074), SITE(11905), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18405 = S37_15353; ({ const Value t18406[] = {Value(1.5)}; invoke(t18405, NM(1001), SITE(11906), t18406, uint32_t(1)); }); })});
(void)({ const Value t18407 = v_15354; invoke(t18407, NM(1075), SITE(11907), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1166(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1166(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40676
static Sleeper g1237(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15493 = c[0]; 
Value s2_15494 = ({ const Value t19181 = S37_15493; ({ const Value t19182[] = {Value((-1.0)), Value(1.0)}; invoke(t19181, NM(1063), SITE(12416), t19182, uint32_t(2)); }); }); Value g_15495 = ({ const Value t19183 = S37_15493; ({ const Value t19184[] = {TX(1328), null, made(SHAPE(248), {(less(s2_15494, Value(0.0), 1) ? Value((num(element(get(S37_15493, NM(348), SITE(12417)), 0.0)) - 3.0)) : add(element(get(S37_15493, NM(348), SITE(12418)), 1.0), Value(3.0))), get(S37_15493, NM(139), SITE(12419)), ({ const Value t19185 = S37_15493; ({ const Value t19186[] = {Value(0.8), Value(1.1)}; invoke(t19185, NM(146), SITE(12420), t19186, uint32_t(2)); }); }), Value(3.0)})}; invoke(t19183, NM(1065), SITE(12421), t19184, uint32_t(3)); }); });
(void)({ const Value t19187 = s2_15494; set(g_15495, NM(145), t19187, SITE(12422)); t19187; });
(void)(co_await Each{({ const Value t19188 = g_15495; ({ const Value t19189[] = {Value(({ Value t19190 = get(S37_15493, NM(7), SITE(12423)); (num(t19190) - (num(s2_15494) * 0.8)); })), get(S37_15493, NM(139), SITE(12424)), made(SHAPE(229), {Value(0.45)})}; invoke(t19188, NM(1062), SITE(12425), t19189, uint32_t(3)); }); })});
Value a2_15496 = ({ const Value t19191 = S37_15493; ({ const Value t19192[] = {TX(1008), (less(s2_15494, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t19191, NM(1064), SITE(12426), t19192, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19193 = a2_15496; ({ const Value t19194[] = {({ Value t19195 = get(S37_15493, NM(7), SITE(12427)); add(t19195, Value((num(s2_15494) * 3.4))); }), get(S37_15493, NM(139), SITE(12428))}; invoke(t19193, NM(1062), SITE(12429), t19194, uint32_t(2)); }); })});
(void)({ const Value t19196 = S37_15493; ({ const Value t19197[] = {TX(1318), Value((-12.0)), a2_15496}; invoke(t19196, NM(1048), SITE(12430), t19197, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19198 = a2_15496; ({ const Value t19199[] = {TX(1259), Value(1.6), made(SHAPE(231), {Value((-num(s2_15494)))})}; invoke(t19198, NM(1066), SITE(12431), t19199, uint32_t(3)); }); })});
(void)({ const double t19200 = (-num(s2_15494)); set(a2_15496, NM(145), Value(t19200), SITE(12432)); t19200; });
(void)(co_await Each{({ const Value t19201 = a2_15496; ({ const Value t19202[] = {TX(946), Value(4.0), made(SHAPE(140), {TX(68)})}; invoke(t19201, NM(1066), SITE(12433), t19202, uint32_t(3)); }); })});
if (truthy(({ const Value t19203 = S37_15493; ({ const Value t19204[] = {Value(0.5)}; invoke(t19203, NM(254), SITE(12434), t19204, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t19205 = g_15495; ({ const Value t19206[] = {({ Value t19207 = get(g_15495, NM(7), SITE(12435)); add(t19207, Value((num(s2_15494) * 0.9))); }), get(S37_15493, NM(139), SITE(12436)), made(SHAPE(229), {Value(2.4)})}; invoke(t19205, NM(1062), SITE(12437), t19206, uint32_t(3)); }); })});
(void)({ const Value t19208 = S37_15493; ({ const Value t19209[] = {TX(1328), Value((-10.0)), g_15495}; invoke(t19208, NM(1048), SITE(12438), t19209, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19210 = a2_15496; ({ const Value t19211[] = {s2_15494, made(SHAPE(240), {Value(true)})}; invoke(t19210, NM(581), SITE(12439), t19211, uint32_t(2)); }); })});
}
} else {
{
Value b_15497 = ({ const Value t19212 = S37_15493; ({ const Value t19213[] = {({ Obj* t19214 = object(3); copyInto(t19214, ({ const Value t19215 = S37_15493; ({ const Value t19216[] = {TX(1240)}; invoke(t19215, NM(696), SITE(12440), t19216, uint32_t(1)); }); })); t19214->put(NM(104), Value(2.0)); t19214->put(NM(105), TX(1257)); Value{t19214}; }), (less(s2_15494, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t19212, NM(1064), SITE(12441), t19213, uint32_t(2)); }); });
(void)({ const Value t19217 = TX(952); set(b_15497, NM(58), t19217, SITE(12442)); t19217; });
(void)(co_await Each{({ const Value t19218 = b_15497; ({ const Value t19219[] = {({ Value t19220 = get(g_15495, NM(7), SITE(12443)); add(t19220, Value((num(s2_15494) * 1.9))); }), get(S37_15493, NM(139), SITE(12444))}; invoke(t19218, NM(1062), SITE(12445), t19219, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19221 = b_15497; ({ const Value t19222[] = {TX(953), Value(5.0), made(SHAPE(231), {Value((-num(s2_15494)))})}; invoke(t19221, NM(1066), SITE(12446), t19222, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19223 = a2_15496; ({ const Value t19224[] = {TX(1138), Value(1.5)}; invoke(t19223, NM(1066), SITE(12447), t19224, uint32_t(2)); }); })});
(void)({ const Value t19225 = S37_15493; ({ const Value t19226[] = {({ const Value t19227 = a2_15496; ({ const Value t19228[] = {s2_15494}; invoke(t19227, NM(581), SITE(12448), t19228, uint32_t(1)); }); })}; invoke(t19225, NM(343), SITE(12449), t19226, uint32_t(1)); }); });
(void)({ const Value t19229 = S37_15493; ({ const Value t19230[] = {({ const Value t19231 = b_15497; ({ const Value t19232[] = {s2_15494}; invoke(t19231, NM(581), SITE(12450), t19232, uint32_t(1)); }); })}; invoke(t19229, NM(343), SITE(12451), t19230, uint32_t(1)); }); });
}
}
(void)({ const double t19233 = (-num(s2_15494)); set(g_15495, NM(145), Value(t19233), SITE(12452)); t19233; });
(void)(co_await Each{({ const Value t19234 = g_15495; ({ const Value t19235[] = {(less(s2_15494, Value(0.0), 1) ? Value((num(element(get(S37_15493, NM(348), SITE(12453)), 0.0)) - 3.0)) : add(element(get(S37_15493, NM(348), SITE(12454)), 1.0), Value(3.0))), get(S37_15493, NM(139), SITE(12455)), made(SHAPE(229), {Value(0.6)})}; invoke(t19234, NM(1062), SITE(12456), t19235, uint32_t(3)); }); })});
(void)({ const bool t19236 = true; set(g_15495, NM(1070), Value(t19236), SITE(12457)); t19236; });
co_return undefined;
}
Value w1237(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1237(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41045
Value w1296(const Call& c) { (void)c;   const Value S37_15617 = c.fn->held_()[0];  Value d_15621 = c[0]; Value i_15622 = c[1]; 
return ({ const Value t19951 = d_15621; ({ const Value t19952[] = {Value(({ double t19953 = (num(get(S37_15617, NM(7), SITE(12977))) - 2.0); (t19953 + (num(i_15622) * 0.42)); })), get(d_15621, NM(139), SITE(12978)), made(SHAPE(229), {Value(0.8)})}; invoke(t19951, NM(1062), SITE(12979), t19952, uint32_t(3)); }); });
}
// function 41764
Value w1399(const Call& c) { (void)c;   const Value S37_15843 = c.fn->held_()[0];  Value a2_15852 = c[0]; 
return ({ const Value t21592 = a2_15852; ({ const Value t21593[] = {Value((-1.0)), made(SHAPE(240), {({ const Value t21594 = S37_15843; ({ const Value t21595[] = {Value(0.5)}; invoke(t21594, NM(254), SITE(14043), t21595, uint32_t(1)); }); })})}; invoke(t21592, NM(581), SITE(14044), t21593, uint32_t(2)); }); });
}
// function 41876
Value w1421(const Call& c) { (void)c;   const Value n3_15883 = c.fn->held_()[0]; const Value l_15884 = c.fn->held_()[1];  Value a2_15900 = c[0]; 
(void)({ const double t21947 = 0.0; set(a2_15900, NM(487), Value(t21947), SITE(14300)); t21947; });
(void)({ const Value t21948 = ((equal(n3_15883, Value(1.0)) || !equal(a2_15900, element(l_15884, 0.0))) ? TX(1473) : TX(1469)); set(a2_15900, NM(58), t21948, SITE(14301)); t21948; });
return undefined;
}
// function 41885
Value w1424(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_15879 = c.fn->held_()[0]; const Value n3_15883 = c.fn->held_()[1];  Value a2_15903 = c[0]; Value i_15904 = c[1]; 
(void)({ const bool t21954 = false; set(a2_15903, NM(1093), Value(t21954), SITE(14305)); t21954; });
(void)({ const double t21955 = (num(D10_15879) - (num(i_15904) * 0.6)); set(a2_15903, NM(7), Value(t21955), SITE(14306)); t21955; });
(void)({ const Value t21956 = get(G.Z_1493, NM(142), SITE(14307)); set(a2_15903, NM(139), t21956, SITE(14308)); t21956; });
(void)({ const Value t21958 = (truthy(({ const Value t21957 = i_15904; truthy(t21957) ? t21957 : Value(equal(n3_15883, Value(1.0))); })) ? TX(1473) : TX(1469)); set(a2_15903, NM(58), t21958, SITE(14309)); t21958; });
(void)({ const double t21959 = (-1.0); set(a2_15903, NM(145), Value(t21959), SITE(14310)); t21959; });
return undefined;
}
// function 42296
Value w1452(const Call& c) { (void)c;   const Value S37_15969 = c.fn->held_()[0];   
return ({ const bool t22719 = less(get(get(S37_15969, NM(577), SITE(14842)), NM(1088), SITE(14843)), Value(0.4), 1); t22719 ? Value(t22719) : get(get(S37_15969, NM(577), SITE(14844)), NM(939), SITE(14845)); });
}
// function 42784
static Sleeper g1511(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16105 = c[0]; 
Value g_16106 = ({ const Value t23579[] = {S37_16105}; call(G.truck_1485, undefined, t23579, uint32_t(1)); }); Value a2_16107 = ({ const Value t23580 = S37_16105; ({ const Value t23581[] = {TX(1012), (truthy(g_16106) ? TX(9) : ({ const Value t23582 = S37_16105; ({ const Value t23583[] = {TX(13), TX(9)}; invoke(t23582, NM(1063), SITE(15413), t23583, uint32_t(2)); }); }))}; invoke(t23580, NM(1064), SITE(15414), t23581, uint32_t(2)); }); }); const Value t23585 = listOf((truthy(g_16106) ? ({ const Value t23584[] = {S37_16105, g_16106}; call(G.ends_1486, undefined, t23584, uint32_t(2)); }) : listed({add(get(S37_16105, NM(7), SITE(15415)), Value(6.0))}))); Value b_16108 = element(t23585, 0.0);
(void)(co_await Each{({ const Value t23586 = a2_16107; ({ const Value t23587[] = {Value((num(b_16108) - 0.7)), (truthy(g_16106) ? Value(23.9) : get(G.Z_1493, NM(653), SITE(15416))), made(SHAPE(229), {Value(1.1)})}; invoke(t23586, NM(1062), SITE(15417), t23587, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23588 = a2_16107; ({ const Value t23589[] = {TX(1006), Value(1.2), made(SHAPE(231), {Value((-1.0))})}; invoke(t23588, NM(1066), SITE(15418), t23589, uint32_t(3)); }); })});
(void)({ const double t23590 = 1.0; set(a2_16107, NM(145), Value(t23590), SITE(15419)); t23590; });
(void)({ const Value t23591 = S37_16105; ({ const Value t23592[] = {TX(1535), Value((-27.0)), a2_16107, Value(0.6)}; invoke(t23591, NM(1048), SITE(15420), t23592, uint32_t(4)); }); });
Value p_16109 = ({ const Value t23593 = S37_16105; ({ const Value t23594[] = {TX(142), add(get(a2_16107, NM(7), SITE(15421)), Value(0.16)), Value((num(get(a2_16107, NM(139), SITE(15422))) - 0.02)), made(SHAPE(262), {Value(0.8)})}; invoke(t23593, NM(684), SITE(15423), t23594, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t23595 = a2_16107; ({ const Value t23596[] = {TX(1536), ({ const Value t23597 = S37_16105; ({ const Value t23598[] = {Value(7.0), Value(14.0)}; invoke(t23597, NM(146), SITE(15424), t23598, uint32_t(2)); }); })}; invoke(t23595, NM(1066), SITE(15425), t23596, uint32_t(2)); }); })});
(void)({ const bool t23599 = true; set(p_16109, NM(1070), Value(t23599), SITE(15426)); t23599; });
(void)({ const Value t23600 = S37_16105; ({ const Value t23601[] = {TX(1327), add(get(a2_16107, NM(7), SITE(15427)), Value(0.4)), get(a2_16107, NM(139), SITE(15428)), Value(90.0), made(SHAPE(245), {Value(0.3)})}; invoke(t23600, NM(1075), SITE(15429), t23601, uint32_t(5)); }); });
if (truthy(({ const Value t23602 = S37_16105; ({ const Value t23603[] = {Value(0.4)}; invoke(t23602, NM(254), SITE(15430), t23603, uint32_t(1)); }); }))) {
(void)({ const Value t23604 = a2_16107; ({ const Value t23605[] = {TX(1537), Value((-22.0))}; invoke(t23604, NM(1108), SITE(15431), t23605, uint32_t(2)); }); });
}
if (truthy(({ const Value t23606 = S37_16105; ({ const Value t23607[] = {Value(0.3)}; invoke(t23606, NM(254), SITE(15432), t23607, uint32_t(1)); }); }))) {
(void)({ const Value t23608 = S37_16105; ({ const Value t23609[] = {TX(1538), Value((-20.0)), a2_16107}; invoke(t23608, NM(1048), SITE(15433), t23609, uint32_t(3)); }); });
}
(void)({ const Value t23610 = S37_16105; ({ const Value t23611[] = {TX(1539), Value((-28.0)), a2_16107, Value(0.5)}; invoke(t23610, NM(1048), SITE(15434), t23611, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t23612 = a2_16107; ({ const Value t23613[] = {TX(1031), Value(0.8)}; invoke(t23612, NM(1066), SITE(15435), t23613, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23614 = a2_16107; ({ const Value t23615[] = {TX(1086), Value(1.5)}; invoke(t23614, NM(1066), SITE(15436), t23615, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23616 = a2_16107; ({ const Value t23617[] = {Value((truthy(g_16106) ? 1.0 : 0.0))}; invoke(t23616, NM(581), SITE(15437), t23617, uint32_t(1)); }); })});
co_return undefined;
}
Value w1511(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1511(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wc2 43385
Value f1586(Value S37_16330) { Globals& G = *now_; 
return made(SHAPE(246), {get(G.WC_1448, NM(1005), SITE(16246)), Value(24.2)});
}
// function 45299
static Sleeper g1671(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16625 = c[0]; 
Value l_16626 = ({ const Value t26766[] = {S37_16625, listed({TX(996), TX(1219), TX(1003)}), Value(3.0), TX(13), Value(1.2)}; call(G.group5_1506, undefined, t26766, uint32_t(5)); });
(void)(co_await Each{({ const Value t26767 = S37_16625; ({ Arr* t26768 = array(1); spread(t26768, ({ const Value t26769 = l_16626; ({ const Value t26770[] = {Value(function(w1672, "", 2, {S37_16625}, 2))}; invoke(t26769, NM(16), SITE(17470), t26770, uint32_t(1)); }); })); const Value t26768r = invoke(t26767, NM(300), SITE(17471), t26768->a, uint32_t(t26768->n)); keep(t26768); t26768r; }); })});
(void)(co_await Each{({ const Value t26771 = element(l_16626, 0.0); ({ const Value t26772[] = {TX(800), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t26771, NM(1066), SITE(17472), t26772, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26773 = S37_16625; ({ Arr* t26774 = array(1); spread(t26774, ({ const Value t26775 = l_16626; ({ const Value t26776[] = {Value(function(w1673, "", 1, {}, 2))}; invoke(t26775, NM(16), SITE(17473), t26776, uint32_t(1)); }); })); const Value t26774r = invoke(t26773, NM(300), SITE(17474), t26774->a, uint32_t(t26774->n)); keep(t26774); t26774r; }); })});
(void)(co_await Each{({ const Value t26777 = S37_16625; ({ const Value t26778[] = {({ const Value t26779 = element(l_16626, 0.0); ({ const Value t26780[] = {TX(800), Value(3.0)}; invoke(t26779, NM(1066), SITE(17475), t26780, uint32_t(2)); }); }), ({ const Value t26781 = element(l_16626, 1.0); ({ const Value t26782[] = {TX(946), Value(5.0), made(SHAPE(140), {TX(950)})}; invoke(t26781, NM(1066), SITE(17476), t26782, uint32_t(3)); }); }), ({ const Value t26783 = element(l_16626, 2.0); ({ const Value t26784[] = {TX(1114), Value(3.0)}; invoke(t26783, NM(1066), SITE(17477), t26784, uint32_t(2)); }); })}; invoke(t26777, NM(300), SITE(17478), t26778, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26785 = S37_16625; ({ Arr* t26786 = array(1); spread(t26786, ({ const Value t26787 = l_16626; ({ const Value t26788[] = {Value(function(w1674, "", 1, {}, 2))}; invoke(t26787, NM(16), SITE(17479), t26788, uint32_t(1)); }); })); const Value t26786r = invoke(t26785, NM(300), SITE(17480), t26786->a, uint32_t(t26786->n)); keep(t26786); t26786r; }); })});
(void)(co_await Each{({ const Value t26789[] = {S37_16625, element(l_16626, 0.0), element(l_16626, 1.0), Value(9.0)}; call(G.chat_6633, undefined, t26789, uint32_t(4)); })});
(void)(co_await Each{({ const Value t26790 = S37_16625; ({ Arr* t26791 = array(1); spread(t26791, ({ const Value t26792 = l_16626; ({ const Value t26793[] = {Value(function(w1675, "", 1, {}, 2))}; invoke(t26792, NM(16), SITE(17481), t26793, uint32_t(1)); }); })); const Value t26791r = invoke(t26790, NM(300), SITE(17482), t26791->a, uint32_t(t26791->n)); keep(t26791); t26791r; }); })});
co_return undefined;
}
Value w1671(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1671(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45540
static Sleeper g1713(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16719 = c.fn->held_()[0]; const Value a2_16720 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t27363 = S37_16719; ({ const Value t27364[] = {Value(1.0)}; invoke(t27363, NM(1001), SITE(17878), t27364, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27365 = a2_16720; ({ const Value t27366[] = {Value((-1.0)), made(SHAPE(240), {Value(true)})}; invoke(t27365, NM(581), SITE(17879), t27366, uint32_t(2)); }); })});
co_return undefined;
}
Value w1713(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1713(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45554
Value w1717(const Call& c) { (void)c;     Value a2_16729 = c[0]; 
return ({ const Value t27404 = a2_16729; ({ const Value t27405[] = {TX(1137), Value(2.2)}; invoke(t27404, NM(1066), SITE(17899), t27405, uint32_t(2)); }); });
}
// leash 46930
Value f1752(Value K_16923, Value P15_16924, Value a2_16925) { Globals& G = *now_; 
Value o_16926 = get(a2_16925, NM(1098), SITE(18236)); double m3_16927 = ({ Value t27820 = get(K_16923, NM(202), SITE(18237)); (num(t27820) / num(({ Value t27819 = get(o_16926, NM(139), SITE(18238)); add(t27819, get(K_16923, NM(314), SITE(18239))); }))); }); Value B13_16928 = ({ Value t27821 = G.BEASTS_1298; element(t27821, get(a2_16925, NM(1087), SITE(18240))); }); Value k_16929 = ({ const Value t27822 = get(o_16926, NM(164), SITE(18241)); truthy(t27822) ? t27822 : Value(1.0); }); Value x02_16930 = ({ Value t27826 = ({ const Value t27823 = K_16923; ({ const Value t27824[] = {({ Value t27825 = get(P15_16924, NM(78), SITE(18242)); add(t27825, get(o_16926, NM(7), SITE(18243))); }), get(o_16926, NM(139), SITE(18244))}; invoke(t27823, NM(323), SITE(18245), t27824, uint32_t(2)); }); }); add(t27826, Value((((num(get(o_16926, NM(145), SITE(18246))) * 0.12) * m3_16927) * num(k_16929)))); }); double y02_16931 = ({ Value t27832 = ({ const Value t27827 = K_16923; ({ const Value t27828[] = {({ const Value t27829 = get(K_16923, NM(150), SITE(18247)); ({ const Value t27830[] = {({ Value t27831 = get(P15_16924, NM(78), SITE(18248)); add(t27831, get(o_16926, NM(7), SITE(18249))); })}; invoke(t27829, NM(42), SITE(18250), t27830, uint32_t(1)); }); }), get(o_16926, NM(139), SITE(18251))}; invoke(t27827, NM(324), SITE(18252), t27828, uint32_t(2)); }); }); (num(t27832) - ((0.92 * m3_16927) * num(k_16929))); }); Value x12_16932 = ({ Value t27837 = ({ const Value t27833 = K_16923; ({ const Value t27834[] = {({ Value t27835 = get(P15_16924, NM(78), SITE(18253)); add(t27835, get(a2_16925, NM(7), SITE(18254))); }), get(a2_16925, NM(139), SITE(18255))}; invoke(t27833, NM(323), SITE(18256), t27834, uint32_t(2)); }); }); add(t27837, Value(((({ Value t27836 = get(a2_16925, NM(145), SITE(18257)); (num(t27836) * num(get(B13_16928, NM(455), SITE(18258)))); }) * 0.4) * m3_16927))); }); double y12_16933 = ({ Value t27843 = ({ const Value t27838 = K_16923; ({ const Value t27839[] = {({ const Value t27840 = get(K_16923, NM(150), SITE(18259)); ({ const Value t27841[] = {({ Value t27842 = get(P15_16924, NM(78), SITE(18260)); add(t27842, get(a2_16925, NM(7), SITE(18261))); })}; invoke(t27840, NM(42), SITE(18262), t27841, uint32_t(1)); }); }), get(a2_16925, NM(139), SITE(18263))}; invoke(t27838, NM(324), SITE(18264), t27839, uint32_t(2)); }); }); (num(t27843) - ((num(get(B13_16928, NM(455), SITE(18265))) * 0.74) * m3_16927)); });
(void)({ const Value t27844 = get(K_16923, NM(160), SITE(18266)); invoke(t27844, NM(180), SITE(18267), nullptr, uint32_t(0)); });
(void)({ const Value t27845 = get(K_16923, NM(160), SITE(18268)); ({ const Value t27846[] = {x02_16930, Value(y02_16931)}; invoke(t27845, NM(187), SITE(18269), t27846, uint32_t(2)); }); });
(void)({ const Value t27847 = get(K_16923, NM(160), SITE(18270)); ({ const Value t27848[] = {Value((num(add(x02_16930, x12_16932)) / 2.0)), add(({ const Value t27849[] = {Value(y02_16931), Value(y12_16933)}; call(G.max8_1531, undefined, t27849, uint32_t(2)); }), Value((0.1 * m3_16927))), x12_16932, Value(y12_16933)}; invoke(t27847, NM(243), SITE(18271), t27848, uint32_t(4)); }); });
(void)({ Value t27855 = get(K_16923, NM(160), SITE(18273)); ({ const Value t27854 = ({ const Value t27851 = ({ const Value t27850[] = {K_16923}; call(G.toner_1550, undefined, t27850, uint32_t(1)); }); ({ const Value t27852[] = {({ const Value t27853 = get(a2_16925, NM(1068), SITE(18272)); truthy(t27853) ? t27853 : TX(1035); })}; call(t27851, undefined, t27852, uint32_t(1)); }); }); set(t27855, NM(179), t27854, SITE(18274)); t27854; }); });
(void)({ Value t27858 = get(K_16923, NM(160), SITE(18275)); ({ const Value t27857 = ({ const Value t27856[] = {Value(1.0), Value((0.022 * m3_16927))}; call(G.max8_1531, undefined, t27856, uint32_t(2)); }); set(t27858, NM(183), t27857, SITE(18276)); t27857; }); });
(void)({ const Value t27859 = get(K_16923, NM(160), SITE(18277)); invoke(t27859, NM(184), SITE(18278), nullptr, uint32_t(0)); });
return undefined;
}
// still12 51176
double f1819(Value X_17905, Value z_17906, Value kind3_17907, Value calm2_17889, Value stay_17879) { Globals& G = *now_; 
double k_17908 = 1.0;
for (Walk t29876(calm2_17889); t29876.next();) { const Value t29877 = listOf(t29876.now()); Value x_17909 = element(t29877, 0.0); Value half6_17910 = element(t29877, 1.0); Value Z6_17911 = element(t29877, 2.0); Value on13_17912 = element(t29877, 3.0);
(void)(k_17908 = ({ double t29882 = k_17908; (t29882 * (1.0 - ({ double t29881 = ({ double t29879 = (num(on13_17912) * ((equal(kind3_17907, TX(1686)) && !truthy(({ const Value t29878 = stay_17879; !truthy(t29878) ? t29878 : Value(less(z_17906, Value((num(Z6_17911) * 0.5)), 0)); }))) ? 0.45 : 0.92)); (t29879 * std::exp((-Jpow(((num(X_17905) - num(x_17909)) / num(half6_17910)), 4.0)))); }); (t29881 * num((truthy(stay_17879) ? Value(1.0) : ({ const Value t29880[] = {z_17906, Value((num(Z6_17911) * 0.22)), Value((num(Z6_17911) * 0.42))}; call(G.ease_259, undefined, t29880, uint32_t(3)); })))); }))); }));
}
return k_17908;
}
// function 55420
Value w1884(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_18414 = c.fn->held_()[0]; const Value A3_18415 = c.fn->held_()[1]; const Value o_18413 = c.fn->held_()[2];  Value p_18416 = c[0]; 
return ({ const Value t30814 = get(G.W3_1853, NM(1317), SITE(20119)); const Value t30815 = element(t30814, element(q2_18414, 0.0)); ({ const Value t30816[] = {p_18416, made(SHAPE(360), {get(A3_18415, NM(716), SITE(20120)), get(A3_18415, NM(665), SITE(20121)), get(element(get(A3_18415, NM(588), SITE(20122)), 0.0), NM(158), SITE(20123))}), ({ const Value t30817 = get(o_18413, NM(190), SITE(20124)); truthy(t30817) ? t30817 : Value(0.0); }), Value(0.0), made(SHAPE(361), {Value(!!truthy(get(o_18413, NM(362), SITE(20125)))), ({ const Value t30818 = get(o_18413, NM(153), SITE(20126)); truthy(t30818) ? t30818 : Value(0.0); }), Value(1.0), get(o_18413, NM(1160), SITE(20127)), ({ const Value t30819 = get(o_18413, NM(1318), SITE(20128)); truthy(t30819) ? t30819 : Value(0.0); }), get(o_18413, NM(305), SITE(20129))})}; call(t30815, t30814, t30816, uint32_t(5)); }); });
}
// col 56082
Value f1936(Value q2_18836, Value K_18808) { Globals& G = *now_; 
return ({ const Value t31664[] = {K_18808, q2_18836}; call(G.tarCol_1881, undefined, t31664, uint32_t(2)); });
}
// h4 56302
Value f1968(double e_19024, Value hash3_18975, Value sd_18980, Box* i_19018) { 
return ({ const Value t31873[] = {sd_18980, Value((1762.0 + e_19024)), i_19018->v}; call(hash3_18975, undefined, t31873, uint32_t(3)); });
}
// function 56394
Value w1984(const Call& c) { (void)c;   const Value rim0_19064 = c.fn->held_()[0]; const Value Q6_19039 = c.fn->held_()[1];  Value i_19137 = c[0]; 
return Value(f1982(element(Q6_19039, i_19137)));
}
// q3 57054
Value f2051(Value p_19598, Value u_19599, double b_19596) { Globals& G = *now_; 
return ({ const Value t32944[] = {({ const Value t32945[] = {element(p_19598, 0.0), Value((num(element(u_19599, 0.0)) * 0.86)), Value(b_19596)}; call(G.mix3_257, undefined, t32945, uint32_t(3)); }), ({ const Value t32946[] = {element(p_19598, 1.0), Value(((num(element(u_19599, 1.0)) * 0.7) + 0.004)), Value(b_19596)}; call(G.mix3_257, undefined, t32946, uint32_t(3)); }), ({ const Value t32947[] = {element(p_19598, 2.0), Value(Jmin(num(element(u_19599, 2.0)), (-0.034))), Value(b_19596)}; call(G.mix3_257, undefined, t32947, uint32_t(3)); })}; call(G.rgb5_1908, undefined, t32944, uint32_t(3)); });
}
// side7 59350
Value f2122(Value j_20523, double way__20524, bool up6_20525, double k2_20516, double u0_20514, Value x02_20429, Box* SP_20002, Value Y2_20430, double u1_20515, Box* land2_19918, double i0_20427, double dx_20426, Value z_20425, double M_2_20488, Box* c2_19900, Value world_19902, double n3_20424, Value way3_20478, Value from3_20433, Box* PX_19936, Value z2_20441, Box* PY_19937, Value R5_20434, Box* f3_19921, Value R22_20443, double dx2_20442, double G17_20485, Box* carX_19931, Box* s2_19923, Box* dz_19913, Box* yh_19933, Box* H0_19930, Box* bot_19934) { Globals& G = *now_; 
if (!truthy(k2_20516)) {
return undefined;
}
Value A4_20526 = (truthy(u0_20514) ? f2119(j_20523, u0_20514, i0_20427, dx_20426, way3_20478, from3_20433, world_19902, n3_20424, x02_20429, SP_20002, PX_19936, z2_20441, Y2_20430, PY_19937, R5_20434, land2_19918, f3_19921, z_20425, R22_20443, dx2_20442, G17_20485, carX_19931, s2_19923, dz_19913, yh_19933, H0_19930) : listed({add(x02_20429, Value((num(j_20523) * num(SP_20002->v)))), element(Y2_20430, j_20523)})); Value E2_20527 = f2120(j_20523, u1_20515, k2_20516, R5_20434, land2_19918, n3_20424, f3_19921, i0_20427, way3_20478, dx_20426, M_2_20488, world_19902, bot_19934, z_20425, from3_20433, x02_20429, SP_20002, PX_19936, z2_20441, Y2_20430, PY_19937, R22_20443, dx2_20442, G17_20485, carX_19931, s2_19923, dz_19913, yh_19933, H0_19930); double wide4_20528 = std::fabs(({ Value t35524 = element(E2_20527, 0.0); (num(t35524) - num(element(A4_20526, 0.0))); })); double L__20529 = ({ const double t35526 = Jhypot(wide4_20528, ({ Value t35525 = element(E2_20527, 1.0); (num(t35525) - num(element(A4_20526, 1.0))); })); truthy(t35526) ? t35526 : 1.0; }); Value foot_2_20530 = ({ const Value t35527[] = {({ const Value t35528 = land2_19918->v; ({ const Value t35529[] = {Value((num(add(Value(i0_20427), j_20523)) * dx_20426)), z_20425}; invoke(t35528, NM(333), SITE(22918), t35529, uint32_t(2)); }); }), Value(6.0), Value(14.0)}; call(G.ease_259, undefined, t35527, uint32_t(3)); }); double t_20531 = Jmin(24.0, std::floor((L__20529 / (2.2 * M_2_20488))));
{ double g_20532 = 1.0;
for (; (g_20532 < t_20531); (g_20532 = (g_20532 + 1.0))) {
{
double v2_20533 = (up6_20525 ? (1.0 - (g_20532 / t_20531)) : (g_20532 / t_20531));
double G_2_20534 = (up6_20525 ? (t_20531 - g_20532) : g_20532);
(void)({ const Value t35531 = c2_19900->v; ({ const Value t35532[] = {({ Value t35535 = ({ const Value t35533[] = {element(A4_20526, 0.0), element(E2_20527, 0.0), Value(v2_20533)}; call(G.mix3_257, undefined, t35533, uint32_t(3)); }); add(t35535, Value((((((way__20524 * k2_20516) * M_2_20488) * 1.5) * num(({ const Value t35534[] = {get(world_19902, NM(137), SITE(22919)), Value((1753.0 + n3_20424)), Value(((num(add(Value(i0_20427), j_20523)) * 8.0) + G_2_20534))}; call(G.hash_260, undefined, t35534, uint32_t(3)); }))) * (1.0 - (wide4_20528 / L__20529))))); }), Value(({ Value t35541 = ({ const Value t35536[] = {element(A4_20526, 1.0), element(E2_20527, 1.0), Value(v2_20533)}; call(G.mix3_257, undefined, t35536, uint32_t(3)); }); (num(t35541) - ({ double t35540 = (((num(foot_2_20530) * wide4_20528) / L__20529) * M_2_20488); (t35540 * ({ double t35539 = (1.4 + (2.6 * num(({ const Value t35537[] = {get(world_19902, NM(137), SITE(22920)), Value((1757.0 + n3_20424)), Value(((num(add(Value(i0_20427), j_20523)) * 8.0) + (G_2_20534 * 0.45)))}; call(G.noise_261, undefined, t35537, uint32_t(3)); })))); (t35539 + (1.2 * num(({ const Value t35538[] = {get(world_19902, NM(137), SITE(22921)), Value((1758.0 + n3_20424)), Value(((num(add(Value(i0_20427), j_20523)) * 8.0) + (G_2_20534 * 1.3)))}; call(G.noise_261, undefined, t35538, uint32_t(3)); })))); })); })); }))}; invoke(t35531, NM(186), SITE(22922), t35532, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 59493
Value w2137(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35692 = c2_19900->v; invoke(t35692, NM(182), SITE(23020), nullptr, uint32_t(0)); });
}
// little 60857
Value f2235(Value q2_21388, Box* rests_19904, Box* f3_19921, Box* dz_19913, Box* PX_19936, Box* PY_19937, Value world_19902, Box* land2_19918, Box* line9_19996, Box* airy2_19998, Box* tone3_20000, Box* L3_19957, Box* c2_19900, Box* SOFT9_19960, Box* herd_20115, Box* time_19915, Box* here3_19928, Box* dust2_20116, Box* veh_20157, Box* turn6_19917, Box* white2_19951, Box* blinkOn_20117, Box* folk3_20111, Box* looks_20110, Box* RG_19914, Box* v_19910, Box* s2_19923, Box* frost_19990, Box* LEAFS2_19985, Box* stroll2_20112, Value st4_19903, Box* carX_19931, Box* yh_19933, Box* H0_19930, Box* keep4_20011, Box* big3_20004, Box* sunX_19942, Box* view10_19938, Box* along3_20118, Box* inTunnel_20017, Value box10_19901, Box* right_19935, Box* vel_19909, Box* k_19920, Box* bot_19934, Box* X02_20035, Box* X12_20036, Box* pale2_19995, Box* here__19955, Box* sky2_19939, Box* lamps3_19970, Box* lampK_19967, Box* glare2_19974, Box* thick_19976, Box* win3_19979, Box* hour_19975, Box* dew_20003, Box* doy_19946, Box* sunEl_19940, Box* bare6_19948, Box* autumn2_19947, Box* snow2_19949, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* now4_19982, Box* own9_19908, Box* len2_19919, Box* water5_20016, Box* seaNow_20025, Box* FARS2_20030, Box* motor_20031, Box* across3_20076, Box* dry6_19991, Box* ground5_19993, Box* rock3_19994, Box* smear_20001, Box* ride6_20155, Box* lives_20107, Box* animal_20113, Box* headlamp_20159, Box* near13_20044, Box* clearOf_20051, Box* kit__20007, Box* WX_19958, Box* note2_20005, Box* gone__19916, Box* snowy7_19989, Box* mo_19907, Box* need3_19965, Box* facing_19944, Box* w_19905) { 
(void)(rests_19904->v = ({ const Value t37812 = get(q2_21388, NM(1423), SITE(24191)); truthy(t37812) ? t37812 : Value(0.0); }));
{ Finally fin_37813([&] {
(void)(rests_19904->v = Value(0.0));
});
{
(void)f2236(q2_21388, f3_19921, dz_19913, PX_19936, PY_19937, world_19902, land2_19918, line9_19996, airy2_19998, tone3_20000, L3_19957, c2_19900, SOFT9_19960, herd_20115, time_19915, here3_19928, dust2_20116, veh_20157, turn6_19917, white2_19951, blinkOn_20117, folk3_20111, looks_20110, RG_19914, v_19910, s2_19923, frost_19990, LEAFS2_19985, stroll2_20112, st4_19903, carX_19931, yh_19933, H0_19930, keep4_20011, big3_20004, sunX_19942, view10_19938, along3_20118, inTunnel_20017, box10_19901, right_19935, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, pale2_19995, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, lives_20107, animal_20113, headlamp_20159, near13_20044, clearOf_20051, kit__20007, WX_19958, note2_20005, rests_19904, gone__19916, snowy7_19989, mo_19907, need3_19965, facing_19944, w_19905);
}
}
return undefined;
}
// slab3 61703
Value f2304(Value X0__21818, Value X1__21819, double h0_21820, Value h1_21821, Value col_21822, double al_21823, Box* PX_19936, double TZ2_21759, Box* smear_20001, Box* k_19920, Box* PY_19937, Box* c2_19900, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Value world_19902, Box* yh_19933, Box* H0_19930) { Globals& G = *now_; 
double x02_21824 = ({ Value t38995 = f2364(X0__21818, Value(TZ2_21759), carX_19931, s2_19923, f3_19921, dz_19913); (num(t38995) - ((num(smear_20001->v) * num(k_19920->v)) * 0.35)); }); Value x12_21825 = ({ Value t38996 = f2364(X1__21819, Value(TZ2_21759), carX_19931, s2_19923, f3_19921, dz_19913); add(t38996, Value(((num(smear_20001->v) * num(k_19920->v)) * 0.35))); }); double y_21826 = f2365(f2302(Value((num(add(X0__21818, X1__21819)) / 2.0)), world_19902), Value(TZ2_21759), yh_19933, H0_19930, f3_19921, dz_19913);
(void)({ Value t39001 = c2_19900->v; ({ const Value t39000 = ({ const Value t38997[] = {col_21822, Value(({ double t38999 = (al_21823 * ({ Value t38998 = f2364(X1__21819, Value(TZ2_21759), carX_19931, s2_19923, f3_19921, dz_19913); (num(t38998) - num(f2364(X0__21818, Value(TZ2_21759), carX_19931, s2_19923, f3_19921, dz_19913))); })); (t38999 / Jpow(Jmax(0.01, (num(x12_21825) - x02_21824)), 1.0)); }))}; call(G.css2_1896, undefined, t38997, uint32_t(2)); }); set(t39001, NM(27), t39000, SITE(24886)); t39000; }); });
(void)({ const Value t39002 = c2_19900->v; ({ const Value t39003[] = {Value(x02_21824), Value((y_21826 - (num(h1_21821) * num(k_19920->v)))), Value((num(x12_21825) - x02_21824)), Value(((num(h1_21821) - h0_21820) * num(k_19920->v)))}; invoke(t39002, NM(46), SITE(24887), t39003, uint32_t(4)); }); });
return undefined;
}
// function 62130
Value w2338(const Call& c) { (void)c;   Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_22026 = c.fn->held_()[1]; Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value h5_22064 = c[0]; 
return Value(f2365(h5_22064, z_22026, yh_19933, H0_19930, f3_19921, dz_19913));
}
// paved3 62284
bool f2349(double X_22144, bool town2_22119, Value open__22120, Box* stop2_20048) { 
return (town2_22119 && !truthy(({ const Value t40222 = open__22120; !truthy(t40222) ? t40222 : Value(less(Value(std::fabs((X_22144 - num(get(stop2_20048->v, NM(78), SITE(25642)))))), open__22120, 0)); })));
}
// H6 62487
double f2355(Value X_22257, Value world_19902) { 
return (num(({ const Value t40244 = world_19902; ({ const Value t40245[] = {X_22257}; invoke(t40244, NM(42), SITE(25657), t40245, uint32_t(1)); }); })) - 0.12);
}
// function 62180
Value w2471(const Call& c) { (void)c;     Value a2_22760 = c[0]; Value b_22761 = c[1]; 
return Value(({ Value t40735 = element(b_22761, 0.0); (num(t40735) - num(element(a2_22760, 0.0))); }));
}
// function 66245
Value w2574(const Call& c) { (void)c;   const Value x_23397 = c.fn->held_()[0]; const double w_23398 = num(c.fn->held_()[1]); Box* y_23402 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double tilt2_23401 = num(c.fn->held_()[3]);  const Value t42076 = listOf(c[0]); Value a2_23405 = element(t42076, 0.0); Value b_23406 = element(t42076, 1.0); 
return listed({add(x_23397, Value((num(a2_23405) * w_23398))), add(({ Value t42077 = y_23402->v; add(t42077, Value((num(a2_23405) * tilt2_23401))); }), b_23406)});
}
// crust 67739
Value f2615(Value K_23662) { Globals& G = *now_; 
const Value t42698 = K_23662; needObject(t42698); Value c2_23663 = get(t42698, NM(160), SITE(27273)); Value css12_23664 = get(t42698, NM(263), SITE(27274)); Value L3_23665 = get(t42698, NM(192), SITE(27275)); Value mixc17_23666 = get(t42698, NM(264), SITE(27276)); Value sd_23667 = get(get(K_23662, NM(150), SITE(27277)), NM(137), SITE(27278)); Value zs_23668 = row({36.0, 40.0, 45.0, 51.0, 58.0, 66.0, 76.0, 88.0, 103.0, 122.0, 147.0, 182.0, 230.0, 300.0}); Value on13_23669 = ({ const Value t42699[] = {K_23662, TX(1979)}; call(G.share3_2231, undefined, t42699, uint32_t(2)); }); Value land2_23670 = get(K_23662, NM(79), SITE(27279)); Value edge5_23671 = ({ const Value t42700[] = {({ const Value t42701 = L3_23665; ({ const Value t42702[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t42701, NM(297), SITE(27280), t42702, uint32_t(1)); }); }), get(L3_23665, NM(79), SITE(27281)), Value(0.3)}; call(mixc17_23666, undefined, t42700, uint32_t(3)); }); Value l_23672 = Value(array());

{ double e_23678 = 0.0;
for (; (e_23678 < 13.0); (e_23678 = (e_23678 + 1.0))) {
{
Value z_23679 = element(zs_23668, e_23678); double G17_23680 = (5.6 + (num(z_23679) * 0.034)); double m3_23681 = ({ Value t42704 = get(K_23662, NM(202), SITE(27282)); (num(t42704) / num(add(z_23679, get(K_23662, NM(314), SITE(27283))))); }); Value xl_23682 = ({ const Value t42705 = K_23662; ({ const Value t42706[] = {get(K_23662, NM(78), SITE(27284)), z_23679}; invoke(t42705, NM(323), SITE(27285), t42706, uint32_t(2)); }); }); double j0_23683 = (std::floor((({ Value t42707 = get(K_23662, NM(78), SITE(27286)); (num(t42707) - (((num(xl_23682) - num(get(get(K_23662, NM(113), SITE(27287)), NM(7), SITE(27288)))) + 20.0) / m3_23681)); }) / G17_23680)) - 1.0); double j1_23684 = (std::ceil((num(({ Value t42708 = get(K_23662, NM(78), SITE(27289)); add(t42708, Value(((num(add(get(K_23662, NM(327), SITE(27290)), Value(20.0))) - num(xl_23682)) / m3_23681))); })) / G17_23680)) + 1.0);
(void)({ const Value t42709 = c2_23663; invoke(t42709, NM(180), SITE(27291), nullptr, uint32_t(0)); });
double any2_23686 = 0.0;
{ double j_23689 = j0_23683;
for (; (j_23689 <= j1_23684); (j_23689 = (j_23689 + 1.0))) {
{
const Value t42712 = listOf(({ double t42711 = e_23678; f2616(t42711, j_23689, z_23679, sd_23667, zs_23668); })); Value X_23690 = element(t42712, 0.0); Value z1_23691 = element(t42712, 1.0);
if ((less(({ const Value t42713[] = {X_23690}; call(on13_23669, undefined, t42713, uint32_t(1)); }), Value(0.9), 0) || (std::fabs((num(X_23690) - num(get(K_23662, NM(78), SITE(27292))))) > 1500.0))) {
continue;
}
const Value t42715 = listOf(({ double t42714 = e_23678; f2616(t42714, (j_23689 + 1.0), z_23679, sd_23667, zs_23668); })); Value Xb_23692 = element(t42715, 0.0); Value zb_23693 = element(t42715, 1.0); double G22_23694 = (5.6 + (num(element(zs_23668, (e_23678 + 1.0))) * 0.034)); double k_23695 = Jround(({ double t42716 = (num(X_23690) / G22_23694); (t42716 - (0.5 * double(i32((e_23678 + 1.0)) & i32(1.0)))); })); const Value t42718 = listOf(({ double t42717 = (e_23678 + 1.0); f2616(t42717, k_23695, element(zs_23668, (e_23678 + 1.0)), sd_23667, zs_23668); })); Value Xc_23696 = element(t42718, 0.0); Value zc_23697 = element(t42718, 1.0); Value x_23698 = ({ const Value t42719 = K_23662; ({ const Value t42720[] = {X_23690, z1_23691}; invoke(t42719, NM(323), SITE(27293), t42720, uint32_t(2)); }); }); Value yy_23699 = f2617(X_23690, z1_23691, K_23662, land2_23670);
(void)({ const Value t42721 = c2_23663; ({ const Value t42722[] = {({ const Value t42723 = K_23662; ({ const Value t42724[] = {Xb_23692, zb_23693}; invoke(t42723, NM(323), SITE(27294), t42724, uint32_t(2)); }); }), f2617(Xb_23692, zb_23693, K_23662, land2_23670)}; invoke(t42721, NM(187), SITE(27295), t42722, uint32_t(2)); }); });
(void)({ const Value t42725 = c2_23663; ({ const Value t42726[] = {x_23698, yy_23699}; invoke(t42725, NM(186), SITE(27296), t42726, uint32_t(2)); }); });
if ((e_23678 < 12.0)) {
(void)({ const Value t42727 = c2_23663; ({ const Value t42728[] = {({ const Value t42729 = K_23662; ({ const Value t42730[] = {Xc_23696, zc_23697}; invoke(t42729, NM(323), SITE(27297), t42730, uint32_t(2)); }); }), f2617(Xc_23696, zc_23697, K_23662, land2_23670)}; invoke(t42727, NM(186), SITE(27298), t42728, uint32_t(2)); }); });
}
(void)(any2_23686 = 1.0);
}
} }
if (!truthy(any2_23686)) {
continue;
}
(void)({ const Value t42733 = ({ const Value t42731[] = {edge5_23671, Value(({ double t42732 = (0.5 * (1.0 - (e_23678 / 17.0))); (t42732 * (1.0 - (num(get(K_23662, NM(398), SITE(27299))) * 0.5))); }))}; call(css12_23664, undefined, t42731, uint32_t(2)); }); set(c2_23663, NM(179), t42733, SITE(27300)); t42733; });
(void)({ const double t42734 = Jmax(0.7, (0.12 * m3_23681)); set(c2_23663, NM(183), Value(t42734), SITE(27301)); t42734; });
(void)({ const Value t42735 = c2_23663; invoke(t42735, NM(184), SITE(27302), nullptr, uint32_t(0)); });
}
} }
(void)({ l_23672; undefined; });
return undefined;
}
// function 72791
Value w2708(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_24332 = c.fn->held_()[0]; const double w_24327 = num(c.fn->held_()[1]); const double a2_24326 = num(c.fn->held_()[2]);  Value K2_24335 = c[0]; Value P16_24336 = c[1]; 
const Value t44048 = K2_24335; needObject(t44048); Value c2_24337 = get(t44048, NM(160), SITE(28083)); Value L5_24338 = get(t44048, NM(192), SITE(28084)); double w92_24339 = (0.9 * num(get(P16_24336, NM(265), SITE(28085)))); double h9_24340 = (1.7 * num(get(P16_24336, NM(265), SITE(28086))));
{ double j_24341 = 0.0;
for (; (j_24341 < 7.0); (j_24341 = (j_24341 + 1.0))) {
{
(void)({ const Value t44050 = c2_24337; invoke(t44050, NM(180), SITE(28087), nullptr, uint32_t(0)); });
{ double e_24342 = Jmod((({ double t44052 = j_24341; (t44052 - Jmod(num(s2_24332), 7.0)); }) + 7.0), 7.0);
for (; (e_24342 < (w_24327 / 1.7)); (void)(e_24342 = (e_24342 + 7.0))) {
(void)({ const Value t44053 = c2_24337; ({ const Value t44054[] = {({ const Value t44055 = P16_24336; ({ const Value t44056[] = {Value(((a2_24326 + 0.5) + (e_24342 * 1.7)))}; invoke(t44055, NM(114), SITE(28088), t44056, uint32_t(1)); }); }), ({ const Value t44057 = P16_24336; ({ const Value t44058[] = {Value(2.0)}; invoke(t44057, NM(271), SITE(28089), t44058, uint32_t(1)); }); }), Value(w92_24339), Value(h9_24340)}; invoke(t44053, NM(245), SITE(28090), t44054, uint32_t(4)); }); });
} }
(void)({ const Value t44066 = ({ const Value t44059 = K2_24335; ({ const Value t44060[] = {({ const Value t44061 = K2_24335; ({ const Value t44062[] = {({ const Value t44063 = L5_24338; ({ const Value t44064[] = {listed({Value(60.0), Value(56.0), Value(66.0)})}; invoke(t44063, NM(297), SITE(28091), t44064, uint32_t(1)); }); }), ({ const Value t44065[] = {K2_24335, Value(j_24341), Value(9.0)}; call(G.hue2_2251, undefined, t44065, uint32_t(3)); }), Value((0.3 + (0.6 * num(get(L5_24338, NM(224), SITE(28092))))))}; invoke(t44061, NM(264), SITE(28093), t44062, uint32_t(3)); }); })}; invoke(t44059, NM(263), SITE(28094), t44060, uint32_t(1)); }); }); set(c2_24337, NM(27), t44066, SITE(28095)); t44066; });
(void)({ const Value t44067 = c2_24337; invoke(t44067, NM(182), SITE(28096), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// mk 72974
Value f2725(Value K2_24460, Value x_24456, Value y_24457, double m3_24439, Value z_24434, Value L3_24432, Value zr_24428, Value r_24451) { Globals& G = *now_; 
return f139(K2_24460, made(SHAPE(38), {x_24456, y_24457, Value(m3_24439), ({ const Value t44393[] = {K2_24460, z_24434}; call(G.near23_2096, undefined, t44393, uint32_t(2)); }), ({ const Value t44394 = K2_24460; ({ const Value t44395[] = {({ const Value t44396 = K2_24460; ({ const Value t44397[] = {get(K2_24460, NM(49), SITE(28311)), get(L3_24432, NM(303), SITE(28312)), ({ const Value t44398 = K2_24460; ({ const Value t44399[] = {z_24434}; invoke(t44398, NM(319), SITE(28313), t44399, uint32_t(1)); }); })}; invoke(t44396, NM(264), SITE(28314), t44397, uint32_t(3)); }); }), Value((less(zr_24428, Value(480.0), 2) ? 0.6 : 0.4))}; invoke(t44394, NM(263), SITE(28315), t44395, uint32_t(2)); }); }), r_24451}), undefined);
}
Value w2725(const Call& c) { (void)c; const Value x_24456 = c.fn->held_()[0]; const Value y_24457 = c.fn->held_()[1]; const double m3_24439 = num(c.fn->held_()[2]); const Value z_24434 = c.fn->held_()[3]; const Value L3_24432 = c.fn->held_()[4]; const Value zr_24428 = c.fn->held_()[5]; const Value r_24451 = c.fn->held_()[6]; return Value(f2725(c[0], x_24456, y_24457, m3_24439, z_24434, L3_24432, zr_24428, r_24451)); }
// kraalRing 73750
Value f2752(Value K_24582, Value P15_24583, Value mat5_24584, double x_24585, double r_24586, Value s2_24587) { 
Value wood4_24588 = ({ const Value t44673[] = {listed({Value(132.0), Value(108.0), Value(86.0)})}; call(mat5_24584, undefined, t44673, uint32_t(1)); });
return made(SHAPE(461), {Value(function(w2754, "back", 0, {Value(x_24585), Value(r_24586), s2_24587, P15_24583, wood4_24588}, 2)), Value(function(w2755, "front", 0, {Value(x_24585), Value(r_24586), s2_24587, P15_24583, wood4_24588}, 2))});
}
// function 73957
Value w2762(const Call& c) { (void)c;   const Value cl_24694 = c.fn->held_()[0];  Value e_24701 = c[0]; 
return ({ const Value t44896[] = {({ const Value t44897 = cl_24694; ({ const Value t44898[] = {e_24701, add(e_24701, Value(2.0))}; invoke(t44897, NM(232), SITE(28611), t44898, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(28610)), undefined, t44896, uint32_t(2)); });
}
// Q6 74547
Value f2770(Value a2_24749, Value K_24739, Value X_24740, Value z_24741) { Globals& G = *now_; 
return ({ const Value t44998[] = {K_24739, add(X_24740, a2_24749), z_24741}; call(G.spot_2430, undefined, t44998, uint32_t(3)); });
}
Value w2770(const Call& c) { (void)c; const Value K_24739 = c.fn->held_()[0]; const Value X_24740 = c.fn->held_()[1]; const Value z_24741 = c.fn->held_()[2]; return Value(f2770(c[0], K_24739, X_24740, z_24741)); }
// function 81124
Value w2998(const Call& c) { (void)c;     Value q2_26615 = c[0]; 
return ({ const Value t48960 = get(q2_26615, NM(1614), SITE(30985)); truthy(t48960) ? t48960 : Value(0.0); });
}
// function 87282
Value w3090(const Call& c) { (void)c;   const double a2_27458 = num(c.fn->held_()[0]); const double w_27459 = num(c.fn->held_()[1]);  Value __27475 = c[0]; Value e_27476 = c[1]; 
return Value(((a2_27458 - 0.5) + ((num(e_27476) * (w_27459 + 1.0)) / 4.0)));
}
// P15 90966
Value f3149(Value i2_28056, Value lo_28051, Value q2_28049, Value hi_28052, Value S37_28050) { 
return (less(i2_28056, Value(0.0), 0) ? lo_28051 : (less(i2_28056, get(q2_28049, NM(1623), SITE(32681)), 3) ? hi_28052 : element(get(S37_28050, NM(254), SITE(32680)), i2_28056)));
}
// function 93711
Value w3311(const Call& c) { Globals& G = *now_; (void)c;   const double w_29060 = num(c.fn->held_()[0]); const double h4_29061 = num(c.fn->held_()[1]); const double sd_29059 = num(c.fn->held_()[2]);  Value B13_29063 = c[0]; 
return ({ const Value t54546 = G.TOWER2_2979; ({ const Value t54547[] = {B13_29063, Value(w_29060), Value(h4_29061), Value(sd_29059)}; invoke(t54546, NM(291), SITE(34222), t54547, uint32_t(4)); }); });
}
// apron 94064
Value f3345(Value K_29325, Value t_29326) { 
for (Walk t55248(get(t_29326, NM(77), SITE(34649))); t55248.next();) { Value h4_29327 = t55248.now();
(void)f3346(K_29325, h4_29327);
}
return undefined;
}
Value w3345(const Call& c) { (void)c;  return Value(f3345(c[0], c[1])); }
// function 94361
Value w3390(const Call& c) { Globals& G = *now_; (void)c;   const Value e_29560 = c.fn->held_()[0];   
return ({ const Value t55730[] = {Value(std::tan(({ Value t55732 = ({ const Value t55731[] = {e_29560, Value(0.0), Value(60.0)}; call(G.clamp4_256, undefined, t55731, uint32_t(3)); }); (num(t55732) * G.RAD8_3065); })))}; call(G.space_3069, undefined, t55730, uint32_t(1)); });
}
// night7 94423
Value w3398(const Call& c) { Globals& G = *now_; (void)c;     Value c2_29607 = c[0]; Value r_29608 = c[1]; const Value t55784 = listOf(c[2]); Value a2_29609 = element(t55784, 0.0); Value k_29610 = element(t55784, 1.0); Value t55785 = c[3]; if (t55785.undef()) t55785 = listed({Value(3.0), Value(4.0), Value(8.0)}); Value dark5_29611 = t55785; Value t55786 = c[4]; if (t55786.undef()) t55786 = Value(0.95); Value deep4_29612 = t55786; 
(void)({ const Value t55787 = c2_29607; invoke(t55787, NM(35), SITE(35064), nullptr, uint32_t(0)); });
(void)({ const Value t55788 = c2_29607; ({ const Value t55789[] = {a2_29609}; invoke(t55788, NM(650), SITE(35065), t55789, uint32_t(1)); }); });
{ double i_29613 = 0.0;
for (; (i_29613 < 6.0); (i_29613 = (i_29613 + 1.0))) {
{
Value e_29614 = ({ const Value t55791[] = {Value(({ double t55792 = (1.0 - (2.0 * num(k_29610))); (t55792 + ((i_29613 - 2.5) * 0.07)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t55791, uint32_t(3)); });
(void)({ const Value t55793 = c2_29607; invoke(t55793, NM(180), SITE(35066), nullptr, uint32_t(0)); });
(void)({ const Value t55794 = c2_29607; ({ const Value t55795[] = {Value(0.0), Value(0.0), add(r_29608, Value(0.7)), Value((M_PI / 2.0)), Value((M_PI * 1.5))}; invoke(t55794, NM(196), SITE(35067), t55795, uint32_t(5)); }); });
(void)({ const Value t55796 = c2_29607; ({ const Value t55797[] = {Value(0.0), Value(0.0), Value((std::fabs(num(e_29614)) * num(add(r_29608, Value(0.7))))), add(r_29608, Value(0.7)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0)), Value(less(e_29614, Value(0.0), 0))}; invoke(t55796, NM(181), SITE(35068), t55797, uint32_t(8)); }); });
(void)({ const Value t55799 = ({ const Value t55798[] = {dark5_29611, Value((1.0 - Jpow((1.0 - num(deep4_29612)), (1.0 / 5.0))))}; call(G.css2_1896, undefined, t55798, uint32_t(2)); }); set(c2_29607, NM(27), t55799, SITE(35069)); t55799; });
(void)({ const Value t55800 = c2_29607; invoke(t55800, NM(182), SITE(35070), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t55801 = c2_29607; invoke(t55801, NM(40), SITE(35071), nullptr, uint32_t(0)); });
return undefined;
}
// skyline4 98724
Value f3576(Value K_31108, Value z_31109, Value i0_31110, Value N8_31111, Value x02_31112, Value dx_31113, Value SP_31114, Value Y_31115, Value key7_31116) { Globals& G = *now_; if (missing(key7_31116)) key7_31116 = TX(1867); 
const Value t58875 = K_31108; needObject(t58875); Value c2_31117 = get(t58875, NM(160), SITE(36927)); Value L3_31118 = get(t58875, NM(192), SITE(36928)); Value css12_31119 = get(t58875, NM(263), SITE(36929)); Value mixc17_31120 = get(t58875, NM(264), SITE(36930)); Value tone3_31121 = get(t58875, NM(313), SITE(36931)); Value world_31122 = get(t58875, NM(150), SITE(36932)); Value G17_31123 = element(G.GRID_3314, z_31109);
if (!truthy(G17_31123)) {
return undefined;
}
Value sd_31124 = get(world_31122, NM(137), SITE(36933)); double m3_31125 = ({ Value t58876 = get(K_31108, NM(202), SITE(36934)); (num(t58876) / num(add(z_31109, get(K_31108, NM(314), SITE(36935))))); }); Value air_31126 = ({ const Value t58877 = K_31108; ({ const Value t58878[] = {z_31109}; invoke(t58877, NM(319), SITE(36936), t58878, uint32_t(1)); }); }); double dim15_31127 = (0.06 + (0.5 * (1.0 - num(get(L3_31118, NM(293), SITE(36937)))))); double k_31128 = Jmax(0.35, (1.0 - num(air_31126))); double sun_31129 = std::sin(({ Value t58881 = get(get(get(K_31108, NM(347), SITE(36938)), NM(292), SITE(36939)), NM(353), SITE(36940)); (num(t58881) - (num(({ const Value t58879 = world_31122; ({ const Value t58880[] = {get(K_31108, NM(78), SITE(36941))}; invoke(t58879, NM(438), SITE(36942), t58880, uint32_t(1)); }); })) - (M_PI / 2.0))); })); Value shone_31130 = ({ const Value t58882[] = {get(L3_31118, NM(292), SITE(36943)), Value(0.2), Value(0.4)}; call(G.ease_259, undefined, t58882, uint32_t(3)); });
double top3_31131 = (num(get(K_31108, NM(776), SITE(36944))) - 300.0); Value gl_31132 = ({ const Value t58883 = G.GLASS8_3313; ({ const Value t58884[] = {Value(function(w3577, "", 1, {c2_31117, Value(top3_31131), K_31108, mixc17_31120, tone3_31121, z_31109, L3_31118, Value(dim15_31127), css12_31119}, 2))}; invoke(t58883, NM(16), SITE(36945), t58884, uint32_t(1)); }); }); Value wall5_31133 = ({ const Value t58885 = G.BODY2_3312; ({ const Value t58886[] = {Value(function(w3578, "", 1, {css12_31119, mixc17_31120, tone3_31121, z_31109, L3_31118, Value(dim15_31127)}, 2))}; invoke(t58885, NM(16), SITE(36946), t58886, uint32_t(1)); }); }); Value side7_31134 = ({ const Value t58887 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t58888[] = {Value(function(w3579, "", 1, {css12_31119, mixc17_31120, tone3_31121, z_31109, L3_31118, Value(dim15_31127), shone_31130, Value(sun_31129)}, 2))}; invoke(t58887, NM(16), SITE(36947), t58888, uint32_t(1)); }); }); Value dark5_31135 = ({ const Value t58889[] = {({ const Value t58890[] = {({ const Value t58891[] = {z_31109, ({ const Value t58892 = L3_31118; ({ const Value t58893[] = {listed({Value(92.0), Value(100.0), Value(108.0)})}; invoke(t58892, NM(297), SITE(36948), t58893, uint32_t(1)); }); })}; call(tone3_31121, undefined, t58891, uint32_t(2)); }), get(L3_31118, NM(79), SITE(36949)), Value((dim15_31127 + 0.1))}; call(mixc17_31120, undefined, t58890, uint32_t(3)); })}; call(css12_31119, undefined, t58889, uint32_t(1)); }); Value beacon3_31136 = Value(array());
for (Walk t58894(({ const Value t58896 = element(f3568(K_31108, key7_31116), z_31109); truthy(t58896) ? t58896 : Value(array()); })); t58894.next();) { const Value t58895 = t58894.now(); needObject(t58895); Value r_31144 = get(t58895, NM(158), SITE(36950)); Value i_31145 = get(t58895, NM(141), SITE(36951)); Value X_31146 = get(t58895, NM(114), SITE(36952)); Value lk_31147 = get(t58895, NM(1674), SITE(36953)); Value w_31148 = get(t58895, NM(4), SITE(36954)); Value h4_31149 = get(t58895, NM(203), SITE(36955)); Value x_31150 = get(t58895, NM(7), SITE(36956)); Value W9_31151 = get(t58895, NM(924), SITE(36957)); Value H6_31152 = get(t58895, NM(221), SITE(36958)); Value y_31153 = get(t58895, NM(8), SITE(36959)); Value t_31154 = get(t58895, NM(153), SITE(36960)); Value glass3_31155 = get(t58895, NM(296), SITE(36961)); Value u_31156 = get(t58895, NM(569), SITE(36962)); Value kind3_31157 = get(t58895, NM(57), SITE(36963)); Value cw_31158 = get(t58895, NM(783), SITE(36964)); Value cr_31159 = get(t58895, NM(1675), SITE(36965)); Value form2_31160 = get(t58895, NM(409), SITE(36966)); Value low9_31161 = get(t58895, NM(479), SITE(36967));
{
if ((less(z_31109, Value(600.0), 0) && !truthy(get(get(K_31108, NM(152), SITE(36968)), NM(1379), SITE(36969))))) {
{
double D10_31167 = Jmin(num(w_31148), 20.0); Value l_31168 = (({ Value t58901 = add(x_31150, W9_31151); less(t58901, ({ const Value t58899 = K_31108; ({ const Value t58900[] = {get(K_31108, NM(78), SITE(36972)), z_31109}; invoke(t58899, NM(323), SITE(36973), t58900, uint32_t(2)); }); }), 0); }) ? add(x_31150, W9_31151) : (less(x_31150, ({ const Value t58897 = K_31108; ({ const Value t58898[] = {get(K_31108, NM(78), SITE(36970)), z_31109}; invoke(t58897, NM(323), SITE(36971), t58898, uint32_t(2)); }); }), 1) ? x_31150 : null));
if (!equal(l_31168, null)) {
{
Value x2_31169 = ({ const Value t58902 = K_31108; ({ const Value t58903[] = {add(X_31146, (equal(l_31168, x_31150) ? Value(0.0) : w_31148)), add(z_31109, Value(D10_31167))}; invoke(t58902, NM(323), SITE(36974), t58903, uint32_t(2)); }); }); double q2_31170 = ({ Value t58905 = add(z_31109, get(K_31108, NM(314), SITE(36975))); (num(t58905) / num(({ Value t58904 = add(z_31109, Value(D10_31167)); add(t58904, get(K_31108, NM(314), SITE(36976))); }))); }); Value y2_31171 = ({ Value t58906 = get(K_31108, NM(776), SITE(36977)); add(t58906, Value(((num(t_31154) - num(get(K_31108, NM(776), SITE(36978)))) * q2_31170))); });
(void)({ const Value t58907 = c2_31117; invoke(t58907, NM(180), SITE(36979), nullptr, uint32_t(0)); });
(void)({ const Value t58908 = c2_31117; ({ const Value t58909[] = {l_31168, t_31154}; invoke(t58908, NM(187), SITE(36980), t58909, uint32_t(2)); }); });
(void)({ const Value t58910 = c2_31117; ({ const Value t58911[] = {x2_31169, y2_31171}; invoke(t58910, NM(186), SITE(36981), t58911, uint32_t(2)); }); });
(void)({ const Value t58912 = c2_31117; ({ const Value t58913[] = {x2_31169, Value(Jmin(num(y_31153), num(add(low9_31161, Value(2.0)))))}; invoke(t58912, NM(186), SITE(36982), t58913, uint32_t(2)); }); });
(void)({ const Value t58914 = c2_31117; ({ const Value t58915[] = {l_31168, Value(Jmin(num(y_31153), num(add(low9_31161, Value(2.0)))))}; invoke(t58914, NM(186), SITE(36983), t58915, uint32_t(2)); }); });
(void)({ const Value t58916 = c2_31117; invoke(t58916, NM(185), SITE(36984), nullptr, uint32_t(0)); });
(void)({ const Value t58917 = element(element(side7_31134, (equal(l_31168, x_31150) ? 0.0 : 1.0)), u_31156); set(c2_31117, NM(27), t58917, SITE(36985)); t58917; });
(void)({ const Value t58918[] = {Value(Jmin(num(l_31168), num(x2_31169))), Value(Jmin(num(t_31154), num(y2_31171))), Value(Jmax(num(l_31168), num(x2_31169))), y_31153, Value(function(w3581, "", 0, {c2_31117}, 2))}; call(G.partOf_505, undefined, t58918, uint32_t(5)); });
}
}
}
}
(void)({ const Value t58919 = (truthy(glass3_31155) ? element(gl_31132, Jmod(num(u_31156), 4.0)) : element(wall5_31133, u_31156)); set(c2_31117, NM(27), t58919, SITE(36986)); t58919; });
(void)({ const Value t58920 = c2_31117; invoke(t58920, NM(180), SITE(36987), nullptr, uint32_t(0)); });
Value a2_31162 = x_31150; Value b_31163 = W9_31151; Value tt_31164 = t_31154;
double foot8_31165 = Jmin(num(y_31153), num(add(low9_31161, Value(2.0)))); double Hs_31166 = (foot8_31165 - num(t_31154));
if (less(form2_31160, Value(0.2), 0)) {
{
(void)({ const Value t58921 = c2_31117; ({ const Value t58922[] = {x_31150, Value(foot8_31165)}; invoke(t58921, NM(187), SITE(36988), t58922, uint32_t(2)); }); });
(void)({ const Value t58923 = c2_31117; ({ const Value t58924[] = {x_31150, add(t_31154, Value((10.0 * m3_31125)))}; invoke(t58923, NM(186), SITE(36989), t58924, uint32_t(2)); }); });
(void)({ const Value t58925 = c2_31117; ({ const Value t58926[] = {add(x_31150, Value((num(W9_31151) * 0.4))), t_31154}; invoke(t58925, NM(186), SITE(36990), t58926, uint32_t(2)); }); });
(void)({ const Value t58927 = c2_31117; ({ const Value t58928[] = {add(x_31150, W9_31151), t_31154}; invoke(t58927, NM(186), SITE(36991), t58928, uint32_t(2)); }); });
(void)({ const Value t58929 = c2_31117; ({ const Value t58930[] = {add(x_31150, W9_31151), Value(foot8_31165)}; invoke(t58929, NM(186), SITE(36992), t58930, uint32_t(2)); }); });
(void)({ const Value t58931 = c2_31117; invoke(t58931, NM(185), SITE(36993), nullptr, uint32_t(0)); });
}
} else {
if (less(form2_31160, Value(0.42), 0)) {
{
(void)({ const Value t58932 = c2_31117; ({ const Value t58933[] = {x_31150, add(t_31154, Value((num(H6_31152) * 0.3))), W9_31151, Value(Jmax(0.0, (Hs_31166 - (num(H6_31152) * 0.3))))}; invoke(t58932, NM(245), SITE(36994), t58933, uint32_t(4)); }); });
(void)({ const Value t58934 = c2_31117; ({ const Value t58935[] = {add(x_31150, Value((num(W9_31151) * 0.14))), t_31154, Value((num(W9_31151) * 0.72)), Value((num(H6_31152) * 0.32))}; invoke(t58934, NM(245), SITE(36995), t58935, uint32_t(4)); }); });
}
} else {
if (less(form2_31160, Value(0.56), 0)) {
{
double R5_31172 = (num(W9_31151) * 0.3);
(void)({ const Value t58936 = c2_31117; ({ const Value t58937[] = {x_31150, Value(foot8_31165)}; invoke(t58936, NM(187), SITE(36996), t58937, uint32_t(2)); }); });
(void)({ const Value t58938 = c2_31117; ({ const Value t58939[] = {x_31150, add(t_31154, Value(R5_31172))}; invoke(t58938, NM(186), SITE(36997), t58939, uint32_t(2)); }); });
(void)({ const Value t58940 = c2_31117; ({ const Value t58941[] = {x_31150, t_31154, add(x_31150, Value(R5_31172)), t_31154}; invoke(t58940, NM(243), SITE(36998), t58941, uint32_t(4)); }); });
(void)({ const Value t58942 = c2_31117; ({ const Value t58943[] = {Value((num(add(x_31150, W9_31151)) - R5_31172)), t_31154}; invoke(t58942, NM(186), SITE(36999), t58943, uint32_t(2)); }); });
(void)({ const Value t58944 = c2_31117; ({ const Value t58945[] = {add(x_31150, W9_31151), t_31154, add(x_31150, W9_31151), add(t_31154, Value(R5_31172))}; invoke(t58944, NM(243), SITE(37000), t58945, uint32_t(4)); }); });
(void)({ const Value t58946 = c2_31117; ({ const Value t58947[] = {add(x_31150, W9_31151), Value(foot8_31165)}; invoke(t58946, NM(186), SITE(37001), t58947, uint32_t(2)); }); });
(void)({ const Value t58948 = c2_31117; invoke(t58948, NM(185), SITE(37002), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t58949 = c2_31117; ({ const Value t58950[] = {x_31150, t_31154, W9_31151, Value(Jmax(1.0, Hs_31166))}; invoke(t58949, NM(245), SITE(37003), t58950, uint32_t(4)); }); });
}
}
}
if ((less(z_31109, Value(400.0), 1) || less(get(L3_31118, NM(224), SITE(37004)), Value(0.6), 1))) {
(void)({ const Value t58951[] = {Value(function(w3582, "", 0, {c2_31117}, 2))}; call(G.plain_506, undefined, t58951, uint32_t(1)); });
} else {
(void)({ const Value t58952[] = {x_31150, t_31154, add(x_31150, W9_31151), y_31153, Value(function(w3583, "", 0, {c2_31117}, 2))}; call(G.partOf_505, undefined, t58952, uint32_t(5)); });
}
if ((less(form2_31160, Value(0.42), 0) && less(form2_31160, Value(0.2), 3))) {
{
(void)(a2_31162 = add(x_31150, Value((num(W9_31151) * 0.14))));
(void)(b_31163 = Value((num(W9_31151) * 0.72)));
(void)(tt_31164 = t_31154);
}
}
(void)({ const Value t58953[] = {K_31108, kind3_31157, a2_31162, add(tt_31164, Value((2.0 * m3_31125))), b_31163, Value((({ double t58954 = (num(low9_31161) - num(tt_31164)); Jmin(t58954, (num(H6_31152) * ((less(form2_31160, Value(0.42), 0) && less(form2_31160, Value(0.2), 3)) ? 0.3 : 1.0))); }) - (2.0 * m3_31125))), cw_31158, cr_31159, Value(({ double t58955 = ((truthy(glass3_31155) ? 0.85 : 0.75) * k_31128); (t58955 * (0.12 + (0.88 * num(get(L3_31118, NM(293), SITE(37005)))))); })), i_31145}; call(G.cover2_3308, undefined, t58953, uint32_t(10)); });
if ((less(form2_31160, Value(0.42), 0) && less(form2_31160, Value(0.2), 3))) {
(void)({ const Value t58956[] = {K_31108, kind3_31157, x_31150, add(t_31154, Value((num(H6_31152) * 0.3))), W9_31151, Value(({ double t58958 = ({ double t58957 = (num(low9_31161) - num(t_31154)); (t58957 - (num(H6_31152) * 0.3)); }); Jmin(t58958, (num(H6_31152) * 0.7)); })), cw_31158, cr_31159, Value(((0.8 * k_31128) * (0.12 + (0.88 * num(get(L3_31118, NM(293), SITE(37006))))))), add(i_31145, Value(1.0))}; call(G.cover2_3308, undefined, t58956, uint32_t(10)); });
}
(void)({ const Value t58959[] = {K_31108, a2_31162, add(tt_31164, Value((3.0 * m3_31125))), b_31163, Value(((num(low9_31161) - num(tt_31164)) - (3.0 * m3_31125))), cw_31158, cr_31159, add(Value((num(i_31145) * 7.0)), z_31109), Value((k_31128 * (truthy(glass3_31155) ? 0.9 : 0.8)))}; call(G.nightly_3311, undefined, t58959, uint32_t(9)); });
if ((m3_31125 > 0.8)) {
{
Value q2_31173 = ({ const Value t58960[] = {Value(8.0)}; call(r_31144, undefined, t58960, uint32_t(1)); });
if (less(q2_31173, Value(0.5), 0)) {
{
(void)({ const Value t58961 = dark5_31135; set(c2_31117, NM(27), t58961, SITE(37007)); t58961; });
(void)({ const Value t58962 = c2_31117; ({ const Value t58963[] = {add(x_31150, Value((num(W9_31151) * (0.2 + (0.3 * num(({ const Value t58964[] = {Value(9.0)}; call(r_31144, undefined, t58964, uint32_t(1)); }))))))), Value((num(t_31154) - (3.0 * m3_31125))), Value((num(W9_31151) * 0.3)), Value(((3.0 * m3_31125) + 0.5))}; invoke(t58962, NM(46), SITE(37008), t58963, uint32_t(4)); }); });
}
} else {
if ((less(q2_31173, Value(0.62), 0) && less(h4_31149, Value(60.0), 1))) {
{
(void)({ const Value t58965 = c2_31117; invoke(t58965, NM(180), SITE(37009), nullptr, uint32_t(0)); });
(void)({ const Value t58966 = c2_31117; ({ const Value t58967[] = {add(x_31150, Value((num(W9_31151) * 0.5))), t_31154}; invoke(t58966, NM(187), SITE(37010), t58967, uint32_t(2)); }); });
(void)({ const Value t58968 = c2_31117; ({ const Value t58969[] = {add(x_31150, Value((num(W9_31151) * 0.5))), Value((num(t_31154) - (13.0 * m3_31125)))}; invoke(t58968, NM(186), SITE(37011), t58969, uint32_t(2)); }); });
(void)({ const Value t58970 = c2_31117; ({ const Value t58971[] = {Value((num(add(x_31150, Value((num(W9_31151) * 0.5)))) - (4.0 * m3_31125))), Value((num(t_31154) - (10.0 * m3_31125)))}; invoke(t58970, NM(187), SITE(37012), t58971, uint32_t(2)); }); });
(void)({ const Value t58972 = c2_31117; ({ const Value t58973[] = {add(add(x_31150, Value((num(W9_31151) * 0.5))), Value((13.0 * m3_31125))), Value((num(t_31154) - (17.0 * m3_31125)))}; invoke(t58972, NM(186), SITE(37013), t58973, uint32_t(2)); }); });
(void)({ const Value t58979 = ({ const Value t58974[] = {({ const Value t58975[] = {({ const Value t58976[] = {z_31109, ({ const Value t58977 = L3_31118; ({ const Value t58978[] = {listed({Value(206.0), Value(92.0), Value(56.0)})}; invoke(t58977, NM(297), SITE(37014), t58978, uint32_t(1)); }); })}; call(tone3_31121, undefined, t58976, uint32_t(2)); }), get(L3_31118, NM(79), SITE(37015)), Value(dim15_31127)}; call(mixc17_31120, undefined, t58975, uint32_t(3)); })}; call(css12_31119, undefined, t58974, uint32_t(1)); }); set(c2_31117, NM(179), t58979, SITE(37016)); t58979; });
(void)({ const double t58980 = Jmax(0.8, (0.5 * m3_31125)); set(c2_31117, NM(183), Value(t58980), SITE(37017)); t58980; });
(void)({ const Value t58981 = c2_31117; invoke(t58981, NM(184), SITE(37018), nullptr, uint32_t(0)); });
}
}
}
if (((less(h4_31149, Value(60.0), 0) && ({ Value t58983 = ({ const Value t58982[] = {Value(10.0)}; call(r_31144, undefined, t58982, uint32_t(1)); }); less(t58983, Value((equal(lk_31147, TX(1990)) ? 0.7 : 0.34)), 0); })) && (m3_31125 > 1.5))) {
{
Value col_31174 = ({ const Value t58984[] = {({ const Value t58985 = G.BAND_3229; ({ const Value t58986[] = {Value(0.0), Value(8.0)}; invoke(t58985, NM(232), SITE(37019), t58986, uint32_t(2)); }); }), ({ const Value t58987[] = {Value(11.0)}; call(r_31144, undefined, t58987, uint32_t(1)); })}; call(G.pickOf3_3297, undefined, t58984, uint32_t(2)); }); Value P15_31175 = ({ const Value t58988[] = {K_31108, x_31150, t_31154, Value(m3_31125)}; call(G.pen6_3233, undefined, t58988, uint32_t(4)); });
(void)({ const Value t58989[] = {K_31108, P15_31175, Value((num(w_31148) * 0.12)), Value(0.8), Value((num(w_31148) * 0.76)), Value(4.6), ({ const Value t58990[] = {({ Arr* t58991 = array(5); spread(t58991, get(G.WORD_3239, NM(1676), SITE(37020))); spread(t58991, ({ const Value t58992 = get(G.WORD_3239, NM(1677), SITE(37021)); ({ const Value t58993[] = {Value(0.0), Value(1.0)}; invoke(t58992, NM(232), SITE(37022), t58993, uint32_t(2)); }); })); t58991->push(TX(2286)); t58991->push(TX(2287)); t58991->push(TX(2288)); Value{t58991}; }), ({ const Value t58994[] = {Value(12.0)}; call(r_31144, undefined, t58994, uint32_t(1)); })}; call(G.pickOf3_3297, undefined, t58990, uint32_t(2)); }), (less(({ const Value t58995[] = {Value(13.0)}; call(r_31144, undefined, t58995, uint32_t(1)); }), Value(0.4), 0) ? listed({Value(242.0), Value(240.0), Value(232.0)}) : col_31174), made(SHAPE(554), {({ const Value t58996[] = {K_31108}; call(G.signOn_3298, undefined, t58996, uint32_t(1)); }), (less(({ const Value t58997[] = {Value(13.0)}; call(r_31144, undefined, t58997, uint32_t(1)); }), Value(0.4), 0) ? col_31174 : null), Value(false)})}; call(G.plate4_3248, undefined, t58989, uint32_t(9)); });
}
}
}
}
if ((less(h4_31149, Value(62.0), 1) && less(({ const Value t58998[] = {K_31108}; call(G.eve3_3242, undefined, t58998, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const Value t58999 = beacon3_31136; ({ const Value t59000[] = {add(x_31150, Value((num(W9_31151) * 0.06))), t_31154, add(x_31150, Value((num(W9_31151) * 0.94))), t_31154}; invoke(t58999, NM(2), SITE(37023), t59000, uint32_t(4)); }); });
}
}
}
if (truthy(lengthOf(beacon3_31136, SITE(37024)))) {
{
double a2_31176 = (0.45 + (0.55 * Jpow(std::sin(num(add(Value((num(get(K_31108, NM(154), SITE(37025))) * 2.1)), z_31109))), 2.0))); Value q2_31177 = ({ const Value t59001[] = {Value((1.5 * m3_31125)), Value(0.7), Value(2.2)}; call(G.clamp4_256, undefined, t59001, uint32_t(3)); });
(void)({ const Value t59002 = c2_31117; invoke(t59002, NM(180), SITE(37026), nullptr, uint32_t(0)); });
{ double i_31178 = 0.0;
for (; ({ double t59004 = i_31178; less(Value(t59004), lengthOf(beacon3_31136, SITE(37027)), 0); }); (void)(i_31178 = (i_31178 + 2.0))) {
(void)({ const Value t59005 = c2_31117; ({ const Value t59006[] = {Value(({ Value t59007 = element(beacon3_31136, i_31178); (num(t59007) - (num(q2_31177) / 2.0)); })), Value((num(element(beacon3_31136, (i_31178 + 1.0))) - num(q2_31177))), q2_31177, q2_31177}; invoke(t59005, NM(245), SITE(37028), t59006, uint32_t(4)); }); });
} }
(void)({ const Value t59010 = ({ const Value t59008[] = {G.RED16_3226, Value((num(({ const Value t59009[] = {K_31108}; call(G.eve3_3242, undefined, t59009, uint32_t(1)); })) * a2_31176))}; call(css12_31119, undefined, t59008, uint32_t(2)); }); set(c2_31117, NM(27), t59010, SITE(37029)); t59010; });
(void)({ const Value t59011 = c2_31117; invoke(t59011, NM(182), SITE(37030), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 99361
Value w3651(const Call& c) { (void)c;   const double H6_31548 = num(c.fn->held_()[0]); const Value a0_31571 = c.fn->held_()[1]; const Value b0_31572 = c.fn->held_()[2];  Value X_31606 = c[0]; 
return Value((f3641(X_31606, H6_31548, a0_31571, b0_31572) < 4.4));
}
// function 100007
Value w3712(const Call& c) { (void)c;   const Value G17_32039 = c.fn->held_()[0];  Value __32042 = c[0]; Value e_32043 = c[1]; 
return listed({listed({Value(((num(e_32043) * num(G17_32039)) / 8.0)), Value(0.0)}), listed({Value(((num(e_32043) * num(G17_32039)) / 8.0)), Value(1.2)})});
}
// function 100272
Value w3725(const Call& c) { (void)c;     Value __32158 = c[0]; Value e_32159 = c[1]; 
return listed({listed({Value(((-15.0) + (num(e_32159) * 3.0))), Value(0.5)}), listed({Value(((-15.0) + (num(e_32159) * 3.0))), Value(9.5)})});
}
// foot8 104947
Value f3836(Value a2_33101, double b_33102, Box* y02_33079, Value sc_33040, Value out10_33042, Value q2_33065, Value v_33077, Value side7_33056, double X_33061) { 
return f3835(a2_33101, b_33102, Value(Jmin((-0.3), (({ Value t63860 = f3834(a2_33101, Value(b_33102), sc_33040, out10_33042, q2_33065, v_33077, side7_33056, X_33061); (num(t63860) - num(y02_33079->v)); }) - 0.8))), q2_33065, v_33077, side7_33056, y02_33079, out10_33042);
}
// function 105039
Value w3841(const Call& c) { (void)c;   const Value sc_33154 = c.fn->held_()[0]; const double X_33159 = num(c.fn->held_()[1]); const double z_33160 = num(c.fn->held_()[2]); const Value side7_33157 = c.fn->held_()[3];  Value v_33188 = c[0]; Value i_33189 = c[1]; 
return Value((({ double t64023 = (0.72 * num(v_33188)); (t64023 + (0.28 * num(element(({ const Value t64021 = sc_33154; ({ const Value t64022[] = {Value(X_33159), Value(z_33160), side7_33157}; invoke(t64021, NM(1450), SITE(39404), t64022, uint32_t(3)); }); }), i_33189)))); }) * 0.94));
}
// function 105223
Value w3871(const Call& c) { (void)c;   Box* s2_33475 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_33491 = c[0]; 
return Value((({ Value t64502 = s2_33475->v; less(t64502, Value((num(get(q2_33491, NM(78), SITE(39710))) - 14.0)), 1); }) && ({ Value t64503 = s2_33475->v; less(t64503, add(get(q2_33491, NM(76), SITE(39711)), Value(14.0)), 0); })));
}
// drop 105277
double f3882(Value w_33544, Value land2_33545, Value X_33546, Value z_33547, Value side7_33548) { Globals& G = *now_; 
Value b_33549 = ({ const Value t64599[] = {w_33544, X_33546}; call(G.at9_3533, undefined, t64599, uint32_t(2)); });
if (!truthy(b_33549)) {
return 0.0;
}
double e_33550 = ({ double t64600 = (num(X_33546) - num(get(b_33549, NM(78), SITE(39782)))); Jmin(t64600, (num(get(b_33549, NM(76), SITE(39783))) - num(X_33546))); });
return ({ Value t64610 = ({ const Value t64601 = land2_33545; ({ const Value t64602[] = {X_33546, z_33547, side7_33548}; invoke(t64601, NM(333), SITE(39784), t64602, uint32_t(3)); }); }); Jmax(num(t64610), ((e_33550 < 2.0) ? 0.0 : ({ double t64609 = ({ Value t64607 = get(b_33549, NM(480), SITE(39785)); Jmin(num(t64607), ({ double t64606 = G.HEAD2_3531; (t64606 + (((e_33550 - 2.0) * 0.62) * (1.0 + ({ double t64605 = (0.55 * num(({ const Value t64603[] = {get(w_33544, NM(137), SITE(39786)), Value(2663.0), Value((num(X_33546) / 23.0)), Value(((num(side7_33548) * (num(z_33547) - 33.0)) / 9.0))}; call(G.noise2_262, undefined, t64603, uint32_t(4)); }))); (t64605 * num(({ const Value t64604[] = {Value(e_33550), Value(3.0), Value(10.0)}; call(G.ease_259, undefined, t64604, uint32_t(3)); }))); })))); })); }); (t64609 * (1.0 - num(({ const Value t64608[] = {Value(std::fabs((num(z_33547) - 30.0))), Value(12.0), Value(34.0)}; call(G.ease_259, undefined, t64608, uint32_t(3)); })))); }))); });
}
// function 105518
Value w3919(const Call& c) { (void)c;     Value b_33828 = c[0]; 
return Value((!truthy(get(b_33828, NM(399), SITE(40238))) && less(get(b_33828, NM(480), SITE(40239)), Value(7.0), 1)));
}
// function 105752
Value w3982(const Call& c) { (void)c;     Value e_34061 = c[0]; 
return get(get(e_34061, NM(1130), SITE(40550)), NM(158), SITE(40551));
}
// N35 105814
Value f4002(double k_34158, double x_34159, Value sd_34120) { Globals& G = *now_; 
return ({ const Value t65740[] = {sd_34120, Value(k_34158), Value(x_34159)}; call(G.noise_261, undefined, t65740, uint32_t(3)); });
}
// face5 106195
Value f4019(Value l_34333, double d_34334, Value c3_34335, Value e_34329, Value a2_34315, Value dock_34312, Value L3_34310) { Globals& G = *now_; 
double o_34336 = ({ double t65926 = G.P13_3567; (t65926 + (num(e_34329) * d_34334)); }); Value g_34337 = ({ const Value t65927 = l_34333; ({ const Value t65928[] = {Value(function(w4020, "", 1, {a2_34315, dock_34312, Value(o_34336)}, 2))}; invoke(t65927, NM(16), SITE(40841), t65928, uint32_t(1)); }); });
(void)({ const Value t65929 = L3_34310; ({ Arr* t65930 = array(3); spread(t65930, (less(e_34329, Value(0.0), 0) ? listed({element(g_34337, 1.0), element(g_34337, 0.0), element(g_34337, 3.0), element(g_34337, 2.0)}) : g_34337)); t65930->push(c3_34335); t65930->push(Value(3.0)); const Value t65930r = invoke(t65929, NM(1663), SITE(40842), t65930->a, uint32_t(t65930->n)); keep(t65930); t65930r; }); });
return undefined;
}
// function 109761
Value w4144(const Call& c) { (void)c;   const Value out10_35325 = c.fn->held_()[0]; const Value L3_35326 = c.fn->held_()[1]; const Value R5_35327 = c.fn->held_()[2];  Value i_35369 = c[0]; Value X_35370 = c[1]; Value h4_35371 = c[2]; 
if (less(({ const Value t67651[] = {Value(0.0)}; call(h4_35371, undefined, t67651, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t67652 = out10_35325; ({ const Value t67653[] = {made(SHAPE(617), {listed({listed({X_35370, L3_35326}), listed({add(X_35370, Value(0.5)), add(Value((-3.0)), ({ const Value t67654[] = {Value(1.0)}; call(h4_35371, undefined, t67654, uint32_t(1)); }))}), listed({add(X_35370, Value(0.2)), R5_35327})}), Value(0.07), listed({Value(0.58), Value(0.58), Value(0.59)})})}; invoke(t67652, NM(2), SITE(41692), t67653, uint32_t(1)); }); });
}
return undefined;
}
// function 109941
Value w4174(const Call& c) { (void)c;   const Value out10_35325 = c.fn->held_()[0]; const Value L3_35326 = c.fn->held_()[1]; const Value R5_35327 = c.fn->held_()[2];  Value i_35568 = c[0]; Value X_35569 = c[1]; Value h4_35570 = c[2]; 
if (less(({ const Value t67837[] = {Value(0.0)}; call(h4_35570, undefined, t67837, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t67838 = out10_35325; ({ const Value t67839[] = {made(SHAPE(617), {listed({listed({X_35569, add(L3_35326, Value(0.5))}), listed({add(X_35569, Value(1.0)), Value((-2.0))}), listed({add(X_35569, Value(0.4)), R5_35327})}), Value(0.05), listed({Value(0.62), Value(0.62), Value(0.62)})})}; invoke(t67838, NM(2), SITE(41716), t67839, uint32_t(1)); }); });
}
return undefined;
}
// push 112531
Value f4276(Value s2_36416, Value x_36417, double d_36418) { 
(void)({ const Value t69400 = ({ const Value t69398 = get(s2_36416, NM(254), SITE(42867)); ({ const Value t69399[] = {Value(function(w4277, "", 1, {x_36417, Value(d_36418)}, 2))}; invoke(t69398, NM(16), SITE(42868), t69399, uint32_t(1)); }); }); set(s2_36416, NM(254), t69400, SITE(42869)); t69400; });
return undefined;
}
// function 112534
Value w4278(const Call& c) { (void)c;     Value s2_36420 = c[0]; Value i_36421 = c[1]; 
return i_36421;
}
// board7 114932
Value f4545(Value text2_37949, Value warn_37950) { 
Value c2_37951 = ({ const Value t72056 = global(NM(5), SITE(44848)); ({ const Value t72057[] = {TX(19)}; invoke(t72056, NM(41), SITE(44849), t72057, uint32_t(1)); }); });
(void)({ const double t72058 = 256.0; set(c2_37951, NM(29), Value(t72058), SITE(44850)); t72058; });
(void)({ const double t72059 = 128.0; set(c2_37951, NM(42), Value(t72059), SITE(44851)); t72059; });
Value x_37952 = ({ const Value t72060 = c2_37951; ({ const Value t72061[] = {TX(20)}; invoke(t72060, NM(43), SITE(44852), t72061, uint32_t(1)); }); });
(void)({ const Value t72062 = (truthy(warn_37950) ? TX(2559) : TX(2560)); set(x_37952, NM(27), t72062, SITE(44853)); t72062; });
(void)({ const Value t72063 = x_37952; ({ const Value t72064[] = {Value(4.0), Value(4.0), Value(248.0), Value(120.0)}; invoke(t72063, NM(46), SITE(44854), t72064, uint32_t(4)); }); });
(void)({ const Value t72065 = TX(2561); set(x_37952, NM(179), t72065, SITE(44855)); t72065; });
(void)({ const double t72066 = 6.0; set(x_37952, NM(183), Value(t72066), SITE(44856)); t72066; });
(void)({ const Value t72067 = x_37952; ({ const Value t72068[] = {Value(10.0), Value(10.0), Value(236.0), Value(108.0)}; invoke(t72067, NM(389), SITE(44857), t72068, uint32_t(4)); }); });
(void)({ const Value t72069 = TX(2562); set(x_37952, NM(27), t72069, SITE(44858)); t72069; });
(void)({ const Value t72070 = TX(2563); set(x_37952, NM(26), t72070, SITE(44859)); t72070; });
(void)({ const Value t72071 = TX(11); set(x_37952, NM(31), t72071, SITE(44860)); t72071; });
(void)({ const Value t72072 = TX(2501); set(x_37952, NM(1803), t72072, SITE(44861)); t72072; });
(void)({ const Value t72073 = x_37952; ({ const Value t72074[] = {text2_37949, Value(128.0), Value(69.0)}; invoke(t72073, NM(33), SITE(44862), t72074, uint32_t(3)); }); });
return c2_37951;
}
Value w4545(const Call& c) { (void)c;  return Value(f4545(c[0], c[1])); }
// function 118647
Value w4687(const Call& c) { (void)c;     Value i_38819 = c[0]; 
return Value(less(i_38819, Value(0.0), 3));
}
// function 119350
Value w4820(const Call& c) { (void)c;      
return null;
}
// function 119603
Value w4868(const Call& c) { (void)c;   const Value s2_39871 = c.fn->held_()[0];  const Value t75089 = listOf(c[0]); Value y_39874 = element(t75089, 0.0); Value a2_39875 = element(t75089, 1.0); Value b_39876 = element(t75089, 2.0); Value e_39877 = element(t75089, 3.0); Value f3_39878 = element(t75089, 4.0); 
return listed({listed({Value((num(s2_39871) * num(a2_39875))), y_39874, e_39877}), listed({Value((num(s2_39871) * num(b_39876))), y_39874, e_39877}), listed({Value((num(s2_39871) * num(b_39876))), y_39874, f3_39878}), listed({Value((num(s2_39871) * num(a2_39875))), y_39874, f3_39878})});
}
// function 119832
Value w4909(const Call& c) { (void)c;     Value p_40081 = c[0]; 
return element(p_40081, 1.0);
}
// h4 137879
Value f4995(double i_40544, Value w_40508, double e_40526, Box* f3_40524, Box* j_40528) { Globals& G = *now_; 
return ({ const Value t76510[] = {get(w_40508, NM(137), SITE(47327)), Value(((7850.0 + i_40544) + e_40526)), f3_40524->v, j_40528->v}; call(G.hash_260, undefined, t76510, uint32_t(4)); });
}
// inset 141460
Value f5038(Value a2_40972, Value e_40973) { 
if (!truthy(e_40973)) {
return a2_40972;
}
Value n3_40974 = lengthOf(a2_40972, SITE(47983));
return ({ const Value t77400 = a2_40972; ({ const Value t77401[] = {Value(function(w5039, "", 2, {a2_40972, n3_40974, e_40973}, 2))}; invoke(t77400, NM(16), SITE(47984), t77401, uint32_t(1)); }); });
}
// function 143526
Value w5054(const Call& c) { (void)c;   const Value k_41042 = c.fn->held_()[0];  Value n3_41043 = c[0]; 
return Value((num(n3_41043) * num(k_41042)));
}
// sheet8 148331
Value f5094(Value i_41438) { Globals& G = *now_; 
Value b_41439 = element(G.BOOK_4751, i_41438);
if (!truthy(b_41439)) {
return TX(2);
}
Value table10_41441 = Value(function(w5096, "table10", 1, {}, 2));
bool mph_41443 = less(get(G.U_21, NM(164), SITE(48510)), Value(1.0), 0); Value sprint_41444 = (truthy(({ const bool t78329 = mph_41443; !t78329 ? Value(t78329) : get(b_41439, NM(1910), SITE(48516)); })) ? listed({TX(2715), get(b_41439, NM(1910), SITE(48511))}) : (truthy(get(b_41439, NM(1911), SITE(48515))) ? listed({(mph_41443 ? TX(2716) : TX(2717)), get(b_41439, NM(1911), SITE(48512))}) : (truthy(get(b_41439, NM(1910), SITE(48514))) ? listed({(mph_41443 ? TX(2715) : TX(2718)), get(b_41439, NM(1910), SITE(48513))}) : null)));
return ({ Value t78390 = ({ Value t78388 = ({ Value t78381 = ({ Value t78364 = ({ Value t78351 = glue({TX(2719), ({ const Value t78330[] = {get(b_41439, NM(65), SITE(48517))}; call(G.esc_4753, undefined, t78330, uint32_t(1)); }), TX(2720), (truthy(get(b_41439, NM(1912), SITE(48519))) ? glue({TX(2721), ({ const Value t78331[] = {get(b_41439, NM(1912), SITE(48518))}; call(G.esc_4753, undefined, t78331, uint32_t(1)); }), TX(2722)}) : TX(2)), ({ const Value t78335 = ({ const Value t78333 = ({ const Value t78332 = get(b_41439, NM(1913), SITE(48520)); truthy(t78332) ? t78332 : Value(array()); }); ({ const Value t78334[] = {Value(function(w5098, "", 1, {}, 2))}; invoke(t78333, NM(16), SITE(48521), t78334, uint32_t(1)); }); }); ({ const Value t78336[] = {TX(2)}; invoke(t78335, NM(17), SITE(48522), t78336, uint32_t(1)); }); }), TX(2723)}); add(t78351, ({ const Value t78337[] = {TX(2724), f5095(TX(2725), get(b_41439, NM(131), SITE(48523))), f5095(TX(2726), get(b_41439, NM(1914), SITE(48524))), f5095(TX(2727), (truthy(get(b_41439, NM(486), SITE(48529))) ? ({ Value t78341 = ({ const Value t78338 = element(get(b_41439, NM(486), SITE(48525)), 0.0); invoke(t78338, NM(1601), SITE(48526), nullptr, uint32_t(0)); }); add(t78341, ({ const Value t78339 = get(b_41439, NM(486), SITE(48527)); ({ const Value t78340[] = {Value(1.0)}; invoke(t78339, NM(232), SITE(48528), t78340, uint32_t(1)); }); })); }) : TX(2))), f5095(TX(2728), (equal(Value(kindOf(get(b_41439, NM(1915), SITE(48535)))), TX(112)) ? ({ Value t78345 = ({ const Value t78342 = element(get(b_41439, NM(1915), SITE(48530)), 0.0); invoke(t78342, NM(1601), SITE(48531), nullptr, uint32_t(0)); }); add(t78345, ({ const Value t78343 = get(b_41439, NM(1915), SITE(48532)); ({ const Value t78344[] = {Value(1.0)}; invoke(t78343, NM(232), SITE(48533), t78344, uint32_t(1)); }); })); }) : ({ const Value t78346[] = {get(b_41439, NM(1915), SITE(48534))}; call(G.th_4754, undefined, t78346, uint32_t(1)); }))), f5095(TX(2729), get(b_41439, NM(1916), SITE(48536))), f5095(TX(2730), (truthy(get(b_41439, NM(1069), SITE(48541))) ? ({ Value t78350 = ({ const Value t78347 = element(get(b_41439, NM(1069), SITE(48537)), 0.0); invoke(t78347, NM(1601), SITE(48538), nullptr, uint32_t(0)); }); add(t78350, ({ const Value t78348 = get(b_41439, NM(1069), SITE(48539)); ({ const Value t78349[] = {Value(1.0)}; invoke(t78348, NM(232), SITE(48540), t78349, uint32_t(1)); }); })); }) : TX(2))), f5095(TX(2731), get(b_41439, NM(508), SITE(48542)))}; call(table10_41441, undefined, t78337, uint32_t(8)); })); }); add(t78364, ({ const Value t78352[] = {TX(2732), f5095(TX(2733), get(b_41439, NM(1917), SITE(48543))), f5095(TX(2734), get(b_41439, NM(1294), SITE(48544))), f5095(TX(2735), (truthy(({ const Value t78353 = get(b_41439, NM(1903), SITE(48547)); !truthy(t78353) ? t78353 : get(b_41439, NM(184), SITE(48548)); })) ? glue({get(b_41439, NM(1903), SITE(48545)), TX(2736), get(b_41439, NM(184), SITE(48546)), TX(2737)}) : TX(2))), f5095(TX(2738), (truthy(get(b_41439, NM(1675), SITE(48550))) ? glue({get(b_41439, NM(1675), SITE(48549)), TX(2739)}) : TX(2))), ({ Value t78357 = (truthy(get(b_41439, NM(1918), SITE(48551))) ? TX(2740) : TX(2741)); f5095(t78357, (truthy(get(b_41439, NM(1919), SITE(48555))) ? ({ Value t78356 = ({ const Value t78354 = G.U_21; ({ const Value t78355[] = {TX(2742), get(b_41439, NM(1919), SITE(48552))}; invoke(t78354, NM(78), SITE(48553), t78355, uint32_t(2)); }); }); add(t78356, f5097(get(b_41439, NM(1920), SITE(48554)))); }) : TX(2))); }), ({ Value t78361 = (truthy(get(b_41439, NM(1918), SITE(48556))) ? TX(2743) : TX(2744)); f5095(t78361, (truthy(get(b_41439, NM(1), SITE(48560))) ? ({ Value t78360 = ({ const Value t78358 = G.U_21; ({ const Value t78359[] = {TX(2745), get(b_41439, NM(1), SITE(48557))}; invoke(t78358, NM(78), SITE(48558), t78359, uint32_t(2)); }); }); add(t78360, f5097(get(b_41439, NM(1921), SITE(48559)))); }) : TX(2))); }), f5095(TX(2746), (truthy(get(b_41439, NM(1922), SITE(48564))) ? glue({({ const Value t78362[] = {get(b_41439, NM(1922), SITE(48561))}; call(G.th_4754, undefined, t78362, uint32_t(1)); }), TX(2747), (truthy(get(b_41439, NM(1923), SITE(48563))) ? glue({TX(2748), ({ const Value t78363[] = {get(b_41439, NM(1923), SITE(48562))}; call(G.th_4754, undefined, t78363, uint32_t(1)); })}) : TX(2))}) : TX(2)))}; call(table10_41441, undefined, t78352, uint32_t(8)); })); }); add(t78381, ({ const Value t78365[] = {TX(2749), f5095(TX(2750), get(b_41439, NM(1924), SITE(48565))), f5095(TX(2751), (truthy(get(b_41439, NM(1925), SITE(48570))) ? ({ Value t78369 = ({ const Value t78366 = element(get(b_41439, NM(1925), SITE(48566)), 0.0); invoke(t78366, NM(1601), SITE(48567), nullptr, uint32_t(0)); }); add(t78369, ({ const Value t78367 = get(b_41439, NM(1925), SITE(48568)); ({ const Value t78368[] = {Value(1.0)}; invoke(t78367, NM(232), SITE(48569), t78368, uint32_t(1)); }); })); }) : TX(2))), ({ Value t78372 = glue({TX(2752), (truthy(get(b_41439, NM(1926), SITE(48572))) ? add(TX(2753), get(b_41439, NM(1926), SITE(48571))) : TX(2))}); f5095(t78372, (truthy(get(b_41439, NM(1927), SITE(48575))) ? ({ const Value t78370 = G.U_21; ({ const Value t78371[] = {TX(2754), get(b_41439, NM(1927), SITE(48573))}; invoke(t78370, NM(78), SITE(48574), t78371, uint32_t(2)); }); }) : TX(2))); }), f5095(TX(2755), (truthy(get(b_41439, NM(1928), SITE(48579))) ? glue({({ const Value t78373 = G.U_21; ({ const Value t78374[] = {get(b_41439, NM(1928), SITE(48576))}; invoke(t78373, NM(188), SITE(48577), t78374, uint32_t(1)); }); }), TX(231), get(G.U_21, NM(146), SITE(48578))}) : TX(2))), (truthy(sprint_41444) ? ({ Value t78377 = element(sprint_41444, 0.0); f5095(t78377, add(({ const Value t78375 = element(sprint_41444, 1.0); ({ const Value t78376[] = {Value(1.0)}; invoke(t78375, NM(195), SITE(48580), t78376, uint32_t(1)); }); }), TX(2756))); }) : TX(2)), (truthy(get(b_41439, NM(1929), SITE(48583))) ? f5095(TX(2757), add(({ const Value t78378 = get(b_41439, NM(1929), SITE(48581)); ({ const Value t78379[] = {Value(1.0)}; invoke(t78378, NM(195), SITE(48582), t78379, uint32_t(1)); }); }), TX(2756))) : TX(2)), (truthy(({ const Value t78380 = get(b_41439, NM(1929), SITE(48585)); !truthy(t78380) ? t78380 : get(b_41439, NM(1930), SITE(48586)); })) ? f5095(TX(2758), get(b_41439, NM(1930), SITE(48584))) : TX(2))}; call(table10_41441, undefined, t78365, uint32_t(8)); })); }); add(t78388, ({ const Value t78382[] = {TX(2759), f5095(TX(2760), (truthy(get(b_41439, NM(96), SITE(48588))) ? ({ const Value t78383[] = {get(b_41439, NM(96), SITE(48587))}; call(G.len_4755, undefined, t78383, uint32_t(1)); }) : TX(2))), f5095(TX(2761), (truthy(get(b_41439, NM(326), SITE(48590))) ? ({ const Value t78384[] = {get(b_41439, NM(326), SITE(48589))}; call(G.len_4755, undefined, t78384, uint32_t(1)); }) : TX(2))), f5095(TX(2762), (truthy(get(b_41439, NM(455), SITE(48592))) ? ({ const Value t78385[] = {get(b_41439, NM(455), SITE(48591))}; call(G.len_4755, undefined, t78385, uint32_t(1)); }) : TX(2))), f5095(TX(2763), (truthy(get(b_41439, NM(119), SITE(48594))) ? ({ const Value t78386[] = {get(b_41439, NM(119), SITE(48593))}; call(G.len_4755, undefined, t78386, uint32_t(1)); }) : TX(2))), ({ Value t78387 = (truthy(get(b_41439, NM(1931), SITE(48595))) ? TX(2764) : TX(2765)); f5095(t78387, get(b_41439, NM(1755), SITE(48596))); }), f5095(TX(2766), get(b_41439, NM(1931), SITE(48597)))}; call(table10_41441, undefined, t78382, uint32_t(7)); })); }); add(t78390, glue({TX(2767), (equal(i_41438, Value(1.0)) ? TX(2) : glue({TX(2768), (truthy(get(b_41439, NM(1918), SITE(48598))) ? TX(2769) : TX(2)), (truthy(({ const bool t78389 = less(i_41438, Value(0.0), 0); !t78389 ? Value(t78389) : get(b_41439, NM(1912), SITE(48599)); })) ? TX(2770) : TX(2771)), TX(2722)})), TX(2772)})); });
}
// function 148339
Value w5098(const Call& c) { Globals& G = *now_; (void)c;     Value f3_41451 = c[0]; 
return glue({TX(2780), ({ const Value t78395[] = {f3_41451}; call(G.esc_4753, undefined, t78395, uint32_t(1)); }), TX(2722)});
}
// function 148524
Value w5116(const Call& c) { (void)c;   const Value el2_41504 = c.fn->held_()[0]; const Value i_41505 = c.fn->held_()[1]; const Value o_41506 = c.fn->held_()[2];   
return f5114(el2_41504, i_41505, o_41506);
}
// bark2 159907
Value f5299(Value s2_42263, Value id_42264, Value how_42265, Value m3_42266, Box* ctx_42198, Box* n3_42197, Value D10_42196) { Globals& G = *now_; if (missing(m3_42266)) m3_42266 = Value(object()); 
Value l_42267 = ({ Value t80109; t80109 = ({ const Value t80110 = element(G.BARKS_5050, id_42264); if (t80110.none()) goto L80108; element(t80110, how_42265); }); L80108: t80109; });
if (!truthy(l_42267)) {
return TX(2);
}
Value st4_42268 = get(s2_42263, NM(2062), SITE(50134)); Value x_42269 = ({ Obj* t80111 = object(4); copyInto(t80111, f5308(s2_42263, n3_42197, D10_42196)); t80111->put(NM(2076), ({ Value t80114 = ({ const Value t80112 = get(m3_42266, NM(4), SITE(50135)); truthy(t80112) ? t80112 : Value(0.0); }); add(t80114, ({ const Value t80113 = get(m3_42266, NM(204), SITE(50136)); truthy(t80113) ? t80113 : Value(0.0); })); })); t80111->put(NM(362), ({ const Value t80115 = get(m3_42266, NM(362), SITE(50137)); truthy(t80115) ? t80115 : Value(0.0); })); t80111->put(NM(1374), ({ const Value t80116 = get(m3_42266, NM(1374), SITE(50138)); !t80116.none() ? t80116 : Value(2.0); })); Value{t80111}; }); Value q2_42270 = (truthy(st4_42268) ? ({ const Value t80118 = get(st4_42268, NM(726), SITE(50139)); const Value t80119 = add(id_42264, how_42265); Value t80117 = element(t80118, t80119); if (!truthy(t80117)) { t80117 = Value(array()); put(t80118, t80119, t80117); } t80117; }) : Value(array())); Value can5_42271 = ({ const Value t80122 = ({ const Value t80120 = l_42267; ({ const Value t80121[] = {Value(function(w5300, "", 2, {}, 2))}; invoke(t80120, NM(16), SITE(50140), t80121, uint32_t(1)); }); }); ({ const Value t80123[] = {Value(function(w5301, "", 1, {l_42267, x_42269}, 2))}; invoke(t80122, NM(53), SITE(50141), t80123, uint32_t(1)); }); });
Value free4_42272 = ({ const Value t80124 = can5_42271; ({ const Value t80125[] = {Value(function(w5302, "", 1, {q2_42270}, 2))}; invoke(t80124, NM(53), SITE(50142), t80125, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_42272, SITE(50143)))) {
{
(void)({ const Value t80126 = q2_42270; ({ const Value t80127[] = {Value(0.0), Value((num(lengthOf(q2_42270, SITE(50144))) - 1.0))}; invoke(t80126, NM(344), SITE(50145), t80127, uint32_t(2)); }); });
(void)(free4_42272 = ({ const Value t80128 = can5_42271; ({ const Value t80129[] = {Value(function(w5303, "", 1, {q2_42270}, 2))}; invoke(t80128, NM(53), SITE(50146), t80129, uint32_t(1)); }); }));
if (!truthy(lengthOf(free4_42272, SITE(50147)))) {
(void)(free4_42272 = can5_42271);
}
}
}
Value own9_42273 = ({ const Value t80130 = free4_42272; ({ const Value t80131[] = {Value(function(w5304, "", 1, {l_42267}, 2))}; invoke(t80130, NM(53), SITE(50148), t80131, uint32_t(1)); }); }); Value k_42274 = (truthy(lengthOf(own9_42273, SITE(50156))) ? element(own9_42273, 0.0) : ({ Value t80138 = free4_42272; element(t80138, std::floor(({ Value t80137 = ({ const Value t80132[] = {({ const Value t80133 = get(s2_42263, NM(137), SITE(50149)); truthy(t80133) ? t80133 : Value(1.0); }), get(x_42269, NM(1379), SITE(50150)), get(get(s2_42263, NM(1993), SITE(50151)), NM(1103), SITE(50152)), ({ Value t80136 = lengthOf(id_42264, SITE(50153)); add(t80136, ({ const Value t80134 = how_42265; ({ const Value t80135[] = {Value(0.0)}; invoke(t80134, NM(172), SITE(50154), t80135, uint32_t(1)); }); })); })}; call(G.hash_260, undefined, t80132, uint32_t(4)); }); (num(t80137) * num(lengthOf(free4_42272, SITE(50155)))); }))); }));
(void)({ const Value t80139 = q2_42270; ({ const Value t80140[] = {k_42274}; invoke(t80139, NM(2), SITE(50157), t80140, uint32_t(1)); }); });
return element(element(l_42267, k_42274), 0.0);
}
Value w5299(const Call& c) { (void)c; Box* ctx_42198 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_42197 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_42196 = c.fn->held_()[2]; return Value(f5299(c[0], c[1], c[2], c[3], ctx_42198, n3_42197, D10_42196)); }
// short 159952
Value w5322(const Call& c) { (void)c;     Value s2_42332 = c[0]; 
return Value(!truthy(({ Value t80243; t80243 = ({ const Value t80244 = get(s2_42332, NM(2062), SITE(50279)); if (t80244.none()) goto L80242; get(t80244, NM(49), SITE(50280)); }); L80242: t80243; })));
}
// level 159952
Value w5324(const Call& c) { (void)c;   Box* n3_42197 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D10_42196 = c.fn->held_()[1];  Value s2_42335 = c[0]; 
return Value((!!truthy(({ Value t80251; t80251 = get(({ const Value t80252 = get(s2_42335, NM(2062), SITE(50284)); if (t80252.none()) goto L80250; get(t80252, NM(202), SITE(50285)); }), NM(449), SITE(50286)); L80250: t80251; })) || (f5307(s2_42335, D10_42196) > 8.0)));
}
// mk 160858
Value f5416(Value by3_42655, Value g_42656, double base10_42657, Value s2_42647, double k_42648) { Globals& G = *now_; 
Value o_42658 = ({ const Value t81293 = G.GOALS_5234; const Value t81294 = element(t81293, g_42656); ({ const Value t81295[] = {s2_42647}; call(t81294, t81293, t81295, uint32_t(1)); }); });
return ({ Obj* t81296 = object(6); t81296->put(NM(1543), by3_42655); copyInto(t81296, o_42658); t81296->put(NM(577), Value(0.0)); t81296->put(NM(1007), ({ const Value t81297[] = {Value((base10_42657 * k_42648))}; call(G.round52_5060, undefined, t81297, uint32_t(1)); })); t81296->put(NM(664), ({ const Value t81298[] = {Value(((base10_42657 * k_42648) * 0.2))}; call(G.round52_5060, undefined, t81298, uint32_t(1)); })); t81296->put(NM(1013), Value(({ double t81300 = G.LAST_RACE_5116; Jmin(t81300, num(({ Value t81299 = get(s2_42647, NM(1981), SITE(51153)); add(t81299, Value((equal(g_42656, TX(3243)) ? 9.0 : 8.0))); }))); }))); Value{t81296}; });
}
// function 160933
Value w5421(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_42674 = c.fn->held_()[0]; const Value s2_42673 = c.fn->held_()[1];  Value k2_42680 = c[0]; 
return ({ const bool t81383 = (!truthy(get(element(G.SITS2_5239, k2_42680), NM(439), SITE(51234))) && !truthy(({ const Value t81379 = seen2_42674; ({ const Value t81380[] = {k2_42680}; invoke(t81379, NM(306), SITE(51235), t81380, uint32_t(1)); }); }))); !t81383 ? Value(t81383) : ({ const Value t81381 = element(G.SITS2_5239, k2_42680); ({ const Value t81382[] = {s2_42673}; invoke(t81381, NM(1251), SITE(51236), t81382, uint32_t(1)); }); }); });
}
// close 162528
Value f5493(Value s2_42969) { Globals& G = *now_; 
Value e_42970 = get(s2_42969, NM(2113), SITE(52508)); Value car3_42971 = ({ const Value t82580 = ({ const Value t82579[] = {s2_42969}; call(G.carOf_5270, undefined, t82579, uint32_t(1)); }); truthy(t82580) ? t82580 : made(SHAPE(859), {get(e_42970, NM(141), SITE(52509)), Value((-1.0)), Value(array())}); }); Value lines5_42972 = Value(array()); Value c2_42973 = ({ Value t82581 = G.CARS4_5070; element(t82581, get(car3_42971, NM(141), SITE(52510))); });
Value got_42974 = Value(0.0); Value name_42975 = ({ const Value t82582[] = {get(car3_42971, NM(141), SITE(52511)), ({ const Value t82583[] = {e_42970, car3_42971}; call(G.foreign_5082, undefined, t82583, uint32_t(2)); })}; call(G.ours2_5079, undefined, t82582, uint32_t(2)); });
if ((((equal(get(e_42970, NM(57), SITE(52512)), TX(856)) || equal(get(e_42970, NM(57), SITE(52513)), TX(3236))) || equal(get(e_42970, NM(57), SITE(52514)), TX(3098))) || equal(get(e_42970, NM(57), SITE(52515)), TX(3327)))) {
{
if (equal(get(e_42970, NM(57), SITE(52516)), TX(856))) {
(void)f5504(s2_42969, e_42970);
}
double idx_42976 = (truthy(get(e_42970, NM(2201), SITE(52521))) ? 0.0 : Jmax(1.0, ({ double t82585 = ({ Value t82584 = get(e_42970, NM(1103), SITE(52517)); (num(t82584) - num(get(e_42970, NM(15), SITE(52518)))); }); (t82585 + ((equal(get(e_42970, NM(1820), SITE(52519)), TX(3414)) || equal(get(e_42970, NM(1820), SITE(52520)), TX(3404))) ? 0.0 : 1.0)); }))); Value p_42977 = (truthy(({ const Value t82587 = get(e_42970, NM(2086), SITE(52523)); truthy(t82587) ? t82587 : get(e_42970, NM(2201), SITE(52524)); })) ? ({ const Value t82586 = element(get(e_42970, NM(2097), SITE(52522)), idx_42976); truthy(t82586) ? t82586 : Value(0.0); }) : Value(0.0));
if (truthy(p_42977)) {
(void)(got_42974 = f5339(s2_42969, p_42977, undefined, undefined));
}
if (truthy(get(e_42970, NM(2201), SITE(52525)))) {
{
(void)({ const Value t82588[] = {s2_42969, get(e_42970, NM(664), SITE(52526))}; call(G.known3_5140, undefined, t82588, uint32_t(2)); });
Value w_42978 = ({ const Value t82590 = ({ const Value t82589 = get(e_42970, NM(2136), SITE(52527)); truthy(t82589) ? t82589 : get(e_42970, NM(2171), SITE(52528)); }); truthy(t82590) ? t82590 : (truthy(get(e_42970, NM(1486), SITE(52530))) ? TX(2523) : get(e_42970, NM(57), SITE(52529))); });
if (truthy(({ Value t82592; t82592 = ({ const Value t82593 = get(e_42970, NM(2060), SITE(52531)); if (t82593.none()) goto L82591; get(t82593, NM(1344), SITE(52532)); }); L82591: t82592; }))) {
{
if (!truthy(({ const Value t82596 = ({ const Value t82594 = global(NM(51), SITE(52533)); ({ const Value t82595[] = {get(s2_42969, NM(2116), SITE(52534))}; invoke(t82594, NM(1333), SITE(52535), t82595, uint32_t(1)); }); }); ({ const Value t82597[] = {global(NM(531), SITE(52536))}; invoke(t82596, NM(56), SITE(52537), t82597, uint32_t(1)); }); }))) {
(void)({ const double t82598 = 1.0; set(get(s2_42969, NM(2006), SITE(52538)), NM(2224), Value(t82598), SITE(52539)); t82598; });
}
}
} else {
if (truthy(get(get(s2_42969, NM(2006), SITE(52540)), NM(2224), SITE(52541)))) {
(void)({ const double t82599 = 0.0; set(get(s2_42969, NM(2006), SITE(52542)), NM(2224), Value(t82599), SITE(52543)); t82599; });
}
}
(void)({ Value t82602 = get(s2_42969, NM(2116), SITE(52545)); ({ const Value t82601 = add(({ const Value t82600 = element(get(s2_42969, NM(2116), SITE(52544)), w_42978); truthy(t82600) ? t82600 : Value(0.0); }), Value(1.0)); put(t82602, w_42978, t82601); t82601; }); });
(void)f5417(s2_42969, TX(341), undefined);
}
}
if (!truthy(get(e_42970, NM(2010), SITE(52546)))) {
(void)f5417(s2_42969, TX(3243), undefined);
}
if (truthy(({ const bool t82603 = equal(get(e_42970, NM(57), SITE(52547)), TX(856)); !t82603 ? Value(t82603) : get(e_42970, NM(2201), SITE(52548)); }))) {
(void)({ const Value t82604[] = {s2_42969, e_42970, TX(2952), Value(5.0)}; call(G.gain_5283, undefined, t82604, uint32_t(4)); });
} else {
if (truthy(({ const bool t82605 = equal(get(e_42970, NM(57), SITE(52549)), TX(856)); !t82605 ? Value(t82605) : get(e_42970, NM(2215), SITE(52550)); }))) {
(void)({ const Value t82606[] = {s2_42969, e_42970, TX(2952), Value(2.0)}; call(G.gain_5283, undefined, t82606, uint32_t(4)); });
}
}
(void)({ const Value t82607[] = {s2_42969, f5505(s2_42969, e_42970, car3_42971, got_42974), (truthy(get(e_42970, NM(2201), SITE(52551))) ? TX(2858) : TX(2))}; call(G.note_5136, undefined, t82607, uint32_t(3)); });
}
}
if (equal(get(e_42970, NM(57), SITE(52552)), TX(3300))) {
{
Value g_42979 = get(e_42970, NM(266), SITE(52553)); Value m3_42980 = ({ Value t82608 = get(s2_42969, NM(2029), SITE(52554)); element(t82608, get(g_42979, NM(1821), SITE(52555))); }); Value r_42981 = ({ Value t82609 = G.RIVALS_5123; element(t82609, get(g_42979, NM(1821), SITE(52556))); });
if (truthy(({ const Value t82610 = get(e_42970, NM(2225), SITE(52557)); !truthy(t82610) ? t82610 : Value(!truthy(get(e_42970, NM(1236), SITE(52558)))); }))) {
{
(void)({ const Value t82611[] = {s2_42969, Value((-3.0))}; call(G.known3_5140, undefined, t82611, uint32_t(2)); });
(void)({ const Value t82612[] = {s2_42969, glue({TX(3501), get(r_42981, NM(146), SITE(52559)), TX(3502)}), TX(2826)}; call(G.note_5136, undefined, t82612, uint32_t(3)); });
}
} else {
if (truthy(get(g_42979, NM(957), SITE(52560)))) {
{
(void)({ Value t82614 = get(s2_42969, NM(2006), SITE(52561)); ({ const double t82613 = 1.0; put(t82614, add(TX(2142), get(s2_42969, NM(422), SITE(52562))), Value(t82613)); t82613; }); });
if (truthy(get(e_42970, NM(2201), SITE(52563)))) {
{
Value n3_42982 = f5340(s2_42969, get(r_42981, NM(141), SITE(52564)), Value(0.35));
(void)({ const double t82615 = 0.0; set(n3_42982, NM(2013), Value(t82615), SITE(52565)); t82615; });
(void)({ const Value t82621 = ({ const Value t82617 = ({ Value t82616 = G.PAINTS_912; element(t82616, get(r_42981, NM(141), SITE(52566))); }); ({ const Value t82618[] = {({ const Value t82619[] = {get(r_42981, NM(141), SITE(52567)), ({ const Value t82620[] = {get(r_42981, NM(146), SITE(52568))}; call(G.idOf_925, undefined, t82620, uint32_t(1)); }), null}; call(G.other_928, undefined, t82619, uint32_t(3)); })}; invoke(t82617, NM(383), SITE(52569), t82618, uint32_t(1)); }); }); set(n3_42982, NM(1160), t82621, SITE(52570)); t82621; });
(void)({ const Value t82622 = get(s2_42969, NM(1431), SITE(52571)); ({ const Value t82623[] = {n3_42982}; invoke(t82622, NM(2), SITE(52572), t82623, uint32_t(1)); }); });
(void)({ const Value t82625 = add(({ const Value t82624[] = {s2_42969}; call(G.stamp2_5173, undefined, t82624, uint32_t(1)); }), Value(8.0)); set(m3_42980, NM(581), t82625, SITE(52573)); t82625; });
(void)({ const double t82626 = 5.0; set(m3_42980, NM(2120), Value(t82626), SITE(52574)); t82626; });
(void)({ const Value t82627[] = {s2_42969, Value(8.0)}; call(G.known3_5140, undefined, t82627, uint32_t(2)); });
(void)({ const Value t82628[] = {s2_42969, glue({TX(3503), get(r_42981, NM(146), SITE(52575)), TX(3504), get(e_42970, NM(2211), SITE(52576)), TX(231), ({ const Value t82629[] = {({ const Value t82630[] = {r_42981}; call(G.he_5131, undefined, t82630, uint32_t(1)); })}; call(G.cap3_5133, undefined, t82629, uint32_t(1)); }), TX(3505), ({ const Value t82631[] = {r_42981}; call(G.his_5132, undefined, t82631, uint32_t(1)); }), TX(231), ({ const Value t82632[] = {get(r_42981, NM(141), SITE(52577)), TX(3506), TX(3507)}; call(G.by2_5087, undefined, t82632, uint32_t(3)); }), TX(3508), ({ const Value t82633[] = {get(r_42981, NM(141), SITE(52578))}; call(G.a_5088, undefined, t82633, uint32_t(1)); }), TX(2873)}), TX(2858)}; call(G.note_5136, undefined, t82628, uint32_t(3)); });
}
} else {
{
(void)({ const Value t82636 = ({ const Value t82634 = get(s2_42969, NM(1431), SITE(52579)); ({ const Value t82635[] = {Value(function(w5494, "", 1, {car3_42971}, 2))}; invoke(t82634, NM(53), SITE(52580), t82635, uint32_t(1)); }); }); set(s2_42969, NM(1431), t82636, SITE(52581)); t82636; });
(void)({ const bool t82637 = true; set(e_42970, NM(1070), Value(t82637), SITE(52582)); t82637; });
(void)({ const Value t82638[] = {s2_42969, Value(3.0)}; call(G.known3_5140, undefined, t82638, uint32_t(2)); });
(void)({ const Value t82639[] = {s2_42969, glue({TX(3503), get(r_42981, NM(146), SITE(52583)), TX(3504), get(e_42970, NM(2211), SITE(52584)), TX(3509), ({ const Value t82640[] = {get(car3_42971, NM(141), SITE(52585)), TX(3506), TX(3507)}; call(G.by2_5087, undefined, t82640, uint32_t(3)); }), TX(3510)}), TX(2826)}; call(G.note_5136, undefined, t82639, uint32_t(3)); });
}
}
}
} else {
if (truthy(get(e_42970, NM(2201), SITE(52586)))) {
{
(void)(got_42974 = f5339(s2_42969, get(g_42979, NM(2145), SITE(52587)), TX(3511), Value(false)));
(void)({ const Value t82641 = m3_42980; const Value t82643 = get(t82641, NM(2097), SITE(52588)); const double t82644 = (num(t82643) - num(get(g_42979, NM(2145), SITE(52589)))); set(t82641, NM(2097), Value(t82644), SITE(52590)); t82644; });
(void)({ const Value t82646 = add(({ const Value t82645 = get(m3_42980, NM(2226), SITE(52591)); truthy(t82645) ? t82645 : Value(0.0); }), Value(1.0)); set(m3_42980, NM(2226), t82646, SITE(52592)); t82646; });
(void)({ Value t82650 = get(s2_42969, NM(2006), SITE(52595)); ({ const Value t82649 = ({ const Value t82647[] = {add(({ const Value t82648 = get(get(s2_42969, NM(2006), SITE(52593)), NM(1582), SITE(52594)); truthy(t82648) ? t82648 : Value(0.0); }), Value(1.0))}; call(G.r2_5056, undefined, t82647, uint32_t(1)); }); set(t82650, NM(1582), t82649, SITE(52596)); t82649; }); });
(void)({ const Value t82651[] = {s2_42969, Value(1.5)}; call(G.known3_5140, undefined, t82651, uint32_t(2)); });
(void)({ const Value t82654 = ({ Value t82653 = ({ const Value t82652[] = {s2_42969}; call(G.stamp2_5173, undefined, t82652, uint32_t(1)); }); add(t82653, Value((less(get(m3_42980, NM(2226), SITE(52597)), Value(3.0), 3) ? 10.0 : 2.0))); }); set(m3_42980, NM(2122), t82654, SITE(52598)); t82654; });
if (less(get(m3_42980, NM(2226), SITE(52599)), Value(3.0), 3)) {
(void)({ const double t82655 = 0.0; set(m3_42980, NM(2226), Value(t82655), SITE(52600)); t82655; });
}
(void)({ const Value t82656[] = {s2_42969, ({ Value t82668 = ({ const Value t82657[] = {s2_42969, TX(3512), listed({glue({TX(3219), ({ const Value t82658[] = {got_42974}; call(G.money_5059, undefined, t82658, uint32_t(1)); }), TX(3513), get(r_42981, NM(146), SITE(52601)), TX(3514), get(e_42970, NM(2211), SITE(52602))}), glue({get(r_42981, NM(146), SITE(52603)), TX(2753), ({ const Value t82659[] = {get(g_42979, NM(2145), SITE(52604))}; call(G.money_5059, undefined, t82659, uint32_t(1)); }), TX(3515), get(e_42970, NM(2211), SITE(52605)), TX(231), ({ const Value t82660[] = {({ const Value t82661[] = {r_42981}; call(G.he_5131, undefined, t82661, uint32_t(1)); })}; call(G.cap3_5133, undefined, t82660, uint32_t(1)); }), TX(3516)}), glue({TX(3517), get(r_42981, NM(146), SITE(52606)), TX(2834), get(e_42970, NM(2211), SITE(52607)), TX(231), ({ const Value t82662[] = {got_42974}; call(G.money_5059, undefined, t82662, uint32_t(1)); }), TX(3518)})})}; call(G.say3_5068, undefined, t82657, uint32_t(3)); }); add(t82668, (({ Value t82667 = get(m3_42980, NM(2122), SITE(52608)); less(t82667, add(({ const Value t82666[] = {s2_42969}; call(G.stamp2_5173, undefined, t82666, uint32_t(1)); }), Value(5.0)), 1); }) ? glue({TX(231), ({ const Value t82663[] = {({ const Value t82664[] = {r_42981}; call(G.he_5131, undefined, t82664, uint32_t(1)); })}; call(G.cap3_5133, undefined, t82663, uint32_t(1)); }), TX(3519), ({ const Value t82665[] = {r_42981}; call(G.he_5131, undefined, t82665, uint32_t(1)); }), TX(3520)}) : TX(2))); }), TX(2858)}; call(G.note_5136, undefined, t82656, uint32_t(3)); });
}
} else {
{
(void)f5338(s2_42969, Value((-num(get(g_42979, NM(2145), SITE(52609))))), TX(3511));
(void)({ const Value t82669 = m3_42980; const Value t82671 = get(t82669, NM(2097), SITE(52610)); const Value t82672 = add(t82671, get(g_42979, NM(2145), SITE(52611))); set(t82669, NM(2097), t82672, SITE(52612)); t82672; });
(void)({ const double t82673 = 0.0; set(m3_42980, NM(2226), Value(t82673), SITE(52613)); t82673; });
(void)({ const Value t82675 = add(({ const Value t82674[] = {s2_42969}; call(G.stamp2_5173, undefined, t82674, uint32_t(1)); }), Value(1.0)); set(m3_42980, NM(2122), t82675, SITE(52614)); t82675; });
(void)({ const Value t82676[] = {s2_42969, ({ const Value t82677[] = {s2_42969, TX(3521), listed({glue({TX(3522), ({ const Value t82678[] = {get(g_42979, NM(2145), SITE(52615))}; call(G.money_5059, undefined, t82678, uint32_t(1)); }), TX(2901), get(r_42981, NM(146), SITE(52616)), TX(2834), get(e_42970, NM(2211), SITE(52617))}), glue({get(r_42981, NM(146), SITE(52618)), TX(3523), ({ const Value t82679[] = {get(g_42979, NM(2166), SITE(52619))}; call(G.sec5_5061, undefined, t82679, uint32_t(1)); }), TX(2834), (less(get(r_42981, NM(2164), SITE(52621)), Value(0.05), 1) ? add(add(TX(3524), ({ const Value t82680[] = {get(g_42979, NM(2166), SITE(52620))}; call(G.sec5_5061, undefined, t82680, uint32_t(1)); })), TX(2834)) : TX(3525)), get(e_42970, NM(2211), SITE(52622)), TX(231), ({ const Value t82681[] = {get(g_42979, NM(2145), SITE(52623))}; call(G.money_5059, undefined, t82681, uint32_t(1)); }), TX(3526)}), glue({TX(3527), ({ const Value t82682[] = {get(g_42979, NM(2145), SITE(52624))}; call(G.money_5059, undefined, t82682, uint32_t(1)); }), TX(2834), get(e_42970, NM(2211), SITE(52625)), TX(231), ({ const Value t82683[] = {({ const Value t82684[] = {r_42981}; call(G.he_5131, undefined, t82684, uint32_t(1)); })}; call(G.cap3_5133, undefined, t82683, uint32_t(1)); }), TX(3528)})})}; call(G.say3_5068, undefined, t82677, uint32_t(3)); }), TX(2826)}; call(G.note_5136, undefined, t82676, uint32_t(3)); });
}
}
}
}
}
}
if (equal(get(e_42970, NM(57), SITE(52626)), TX(3299))) {
{
Value l_42984 = ({ const Value t82687 = ({ const Value t82685 = get(e_42970, NM(1993), SITE(52627)); ({ const Value t82686[] = {Value(function(w5495, "", 1, {}, 2))}; invoke(t82685, NM(53), SITE(52628), t82686, uint32_t(1)); }); }); ({ const Value t82688[] = {Value(function(w5496, "", 1, {}, 2))}; invoke(t82687, NM(16), SITE(52629), t82688, uint32_t(1)); }); });
Value best0_42985 = ({ const Value t82689 = get(e_42970, NM(2177), SITE(52630)); !t82689.none() ? t82689 : Value(99.0); });
if (truthy(({ const Value t82698 = lengthOf(l_42984, SITE(52631)); !truthy(t82698) ? t82698 : Value((({ Value t82692 = ({ const Value t82690 = global(NM(14), SITE(52632)); ({ Arr* t82691 = array(1); spread(t82691, l_42984); const Value t82691r = invoke(t82690, NM(252), SITE(52633), t82691->a, uint32_t(t82691->n)); keep(t82691); t82691r; }); }); less(t82692, Value((num(best0_42985) - 0.03)), 0); }) || (({ Value t82697 = ({ const Value t82693 = global(NM(14), SITE(52634)); ({ Arr* t82694 = array(1); spread(t82694, l_42984); const Value t82694r = invoke(t82693, NM(251), SITE(52635), t82694->a, uint32_t(t82694->n)); keep(t82694); t82694r; }); }); (num(t82697) - num(({ const Value t82695 = global(NM(14), SITE(52636)); ({ Arr* t82696 = array(1); spread(t82696, l_42984); const Value t82696r = invoke(t82695, NM(252), SITE(52637), t82696->a, uint32_t(t82696->n)); keep(t82696); t82696r; }); }))); }) > 0.45))); }))) {
{
double best2_42988 = num(({ const Value t82699 = global(NM(14), SITE(52638)); ({ Arr* t82700 = array(1); spread(t82700, l_42984); const Value t82700r = invoke(t82699, NM(252), SITE(52639), t82700->a, uint32_t(t82700->n)); keep(t82700); t82700r; }); })); double sp_42989 = (num(({ const Value t82701 = global(NM(14), SITE(52640)); ({ Arr* t82702 = array(1); spread(t82702, l_42984); const Value t82702r = invoke(t82701, NM(251), SITE(52641), t82702->a, uint32_t(t82702->n)); keep(t82702); t82702r; }); })) - best2_42988);
(void)({ const Value t82703[] = {s2_42969, ({ const Value t82704[] = {s2_42969, TX(3299), listed({glue({TX(3529), lengthOf(l_42984, SITE(52642)), TX(3530), (less(lengthOf(l_42984, SITE(52643)), Value(1.0), 1) ? TX(372) : TX(2)), TX(3531), name_42975, TX(3532), ({ const Value t82705[] = {Value(best2_42988)}; call(G.sec5_5061, undefined, t82705, uint32_t(1)); }), (less(lengthOf(l_42984, SITE(52644)), Value(2.0), 1) ? glue({TX(3533), ({ const Value t82706[] = {Value(sp_42989)}; call(G.sec5_5061, undefined, t82706, uint32_t(1)); })}) : TX(2)), TX(2873)}), glue({TX(3534), ({ const Value t82707[] = {Value(best2_42988)}; call(G.sec5_5061, undefined, t82707, uint32_t(1)); }), TX(3535), name_42975, TX(2834), (truthy(get(e_42970, NM(2181), SITE(52645))) ? TX(3536) : TX(3537))}), glue({lengthOf(l_42984, SITE(52646)), TX(3530), (less(lengthOf(l_42984, SITE(52647)), Value(1.0), 1) ? TX(372) : TX(2)), TX(3538), ({ const Value t82708[] = {Value(best2_42988)}; call(G.sec5_5061, undefined, t82708, uint32_t(1)); }), TX(3539)})})}; call(G.say3_5068, undefined, t82704, uint32_t(3)); })}; call(G.note_5136, undefined, t82703, uint32_t(2)); });
}
}
if (truthy(({ const Value t82711 = get(e_42970, NM(2010), SITE(52648)); !truthy(t82711) ? t82711 : Value(!truthy(({ const Value t82709 = get(e_42970, NM(2117), SITE(52649)); ({ const Value t82710[] = {Value(function(w5497, "", 1, {}, 2))}; invoke(t82709, NM(56), SITE(52650), t82710, uint32_t(1)); }); }))); }))) {
(void)({ const Value t82712[] = {s2_42969, glue({TX(3007), name_42975, TX(3540), ({ const Value t82716 = ({ Value t82714; t82714 = ({ const Value t82715 = get(e_42970, NM(1791), SITE(52651)); if (t82715.none()) goto L82713; element(t82715, 0.0); }); L82713: t82714; }); truthy(t82716) ? t82716 : TX(2); })}), TX(2826)}; call(G.note_5136, undefined, t82712, uint32_t(3)); });
}
}
}
if (equal(get(e_42970, NM(57), SITE(52652)), TX(3297))) {
{
Value d_42991 = (equal(get(e_42970, NM(1374), SITE(52653)), Value(4.0)) ? TX(3541) : TX(3542));
if (truthy(get(e_42970, NM(2201), SITE(52654)))) {
{
(void)(got_42974 = f5339(s2_42969, Value((750.0 + (num(get(c2_42973, NM(2094), SITE(52655))) * 0.004))), undefined, undefined));
(void)({ const Value t82717[] = {s2_42969, Value(6.0)}; call(G.known3_5140, undefined, t82717, uint32_t(2)); });
(void)({ const Value t82718[] = {s2_42969, glue({TX(3543), d_42991, TX(3544), ({ const Value t82719[] = {get(car3_42971, NM(141), SITE(52656))}; call(G.a_5088, undefined, t82719, uint32_t(1)); }), TX(3545), ({ const Value t82720[] = {get(({ Value t82721 = get(s2_42969, NM(1151), SITE(52657)); element(t82721, glue({get(car3_42971, NM(141), SITE(52658)), TX(2873), get(e_42970, NM(1374), SITE(52659))})); }), NM(2130), SITE(52660)), Value(3.0)}; call(G.sec5_5061, undefined, t82720, uint32_t(2)); }), TX(2834), ({ const Value t82722[] = {got_42974}; call(G.money_5059, undefined, t82722, uint32_t(1)); }), TX(3546)}), TX(2858)}; call(G.note_5136, undefined, t82718, uint32_t(3)); });
}
} else {
(void)({ const Value t82723[] = {s2_42969, glue({TX(3547), d_42991, TX(2834), ({ const Value t82724 = get(e_42970, NM(2211), SITE(52661)); truthy(t82724) ? t82724 : TX(3548); })})}; call(G.note_5136, undefined, t82723, uint32_t(2)); });
}
}
}
if (equal(get(e_42970, NM(57), SITE(52662)), TX(3243))) {
{
Value bent2_42992 = ({ const Value t82725 = get(e_42970, NM(2117), SITE(52663)); ({ const Value t82726[] = {Value(function(w5498, "", 1, {}, 2))}; invoke(t82725, NM(56), SITE(52664), t82726, uint32_t(1)); }); });
if (truthy(({ const bool t82727 = !truthy(bent2_42992); !t82727 ? Value(t82727) : get(e_42970, NM(1236), SITE(52665)); }))) {
{
(void)(got_42974 = f5339(s2_42969, ({ Value t82728 = get(e_42970, NM(2097), SITE(52666)); element(t82728, (truthy(get(e_42970, NM(2201), SITE(52667))) ? 0.0 : 1.0)); }), TX(3093), Value(false)));
(void)({ const Value t82729[] = {s2_42969, Value((truthy(get(e_42970, NM(2201), SITE(52668))) ? 8.0 : 5.0))}; call(G.known3_5140, undefined, t82729, uint32_t(2)); });
(void)({ const Value t82730[] = {s2_42969, glue({TX(3549), name_42975, TX(2834), (truthy(get(({ const Value t82734 = get(e_42970, NM(1993), SITE(52672)); ({ const Value t82735[] = {Value((-1.0))}; invoke(t82734, NM(54), SITE(52673), t82735, uint32_t(1)); }); }), NM(2130), SITE(52674))) ? add(({ const Value t82731[] = {get(({ const Value t82732 = get(e_42970, NM(1993), SITE(52669)); ({ const Value t82733[] = {Value((-1.0))}; invoke(t82732, NM(54), SITE(52670), t82733, uint32_t(1)); }); }), NM(2130), SITE(52671))}; call(G.sec5_5061, undefined, t82731, uint32_t(1)); }), TX(3550)) : TX(2)), (truthy(get(e_42970, NM(2201), SITE(52675))) ? TX(3551) : TX(3552)), TX(3553), ({ const Value t82736[] = {get(e_42970, NM(2186), SITE(52676))}; call(G.carName_5076, undefined, t82736, uint32_t(1)); }), TX(2834), ({ const Value t82737[] = {s2_42969, TX(3243), listed({TX(3554), TX(3555), TX(3556)})}; call(G.say3_5068, undefined, t82737, uint32_t(3)); })}), TX(2858)}; call(G.note_5136, undefined, t82730, uint32_t(3)); });
}
} else {
(void)({ const Value t82738[] = {s2_42969, glue({TX(3557), name_42975, TX(3558)}), TX(2826)}; call(G.note_5136, undefined, t82738, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t82743 = ({ const Value t82742 = ({ const Value t82741 = ({ const Value t82740 = ({ const Value t82739 = get(e_42970, NM(2010), SITE(52677)); !truthy(t82739) ? t82739 : Value(!truthy(get(e_42970, NM(1070), SITE(52678)))); }); !truthy(t82740) ? t82740 : Value(!truthy(get(e_42970, NM(1054), SITE(52679)))); }); !truthy(t82741) ? t82741 : c2_42973; }); !truthy(t82742) ? t82742 : Value(!equal(get(c2_42973, NM(57), SITE(52680)), TX(3097))); }); !truthy(t82743) ? t82743 : Value(!truthy(get(car3_42971, NM(2030), SITE(52681)))); }))) {
{
(void)f5338(s2_42969, Value((-G.TOW2_5119)), TX(3184));
(void)({ const Value t82744 = lines5_42972; ({ const Value t82745[] = {glue({TX(3559), ({ const Value t82746[] = {Value(G.TOW2_5119)}; call(G.money_5059, undefined, t82746, uint32_t(1)); }), TX(2873)})}; invoke(t82744, NM(2), SITE(52682), t82745, uint32_t(1)); }); });
if (!equal(get(e_42970, NM(57), SITE(52683)), TX(3299))) {
(void)({ const Value t82747[] = {s2_42969, ({ const Value t82754 = glue({TX(3560), ({ const Value t82748[] = {Value(G.TOW2_5119)}; call(G.money_5059, undefined, t82748, uint32_t(1)); }), TX(2834), ({ const Value t82753 = ({ Value t82750; t82750 = ({ const Value t82751 = get(e_42970, NM(1791), SITE(52684)); if (t82751.none()) goto L82749; ({ const Value t82752[] = {Value(function(w5499, "", 1, {}, 2))}; invoke(t82751, NM(381), SITE(52685), t82752, uint32_t(1)); }); }); L82749: t82750; }); truthy(t82753) ? t82753 : TX(2); })}); invoke(t82754, NM(611), SITE(52686), nullptr, uint32_t(0)); }), TX(2826)}; call(G.note_5136, undefined, t82747, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t82758 = ({ const Value t82755 = get(e_42970, NM(2010), SITE(52687)); !truthy(t82755) ? t82755 : get(car3_42971, NM(2030), SITE(52688)); }); !truthy(t82758) ? t82758 : Value(!truthy(({ const Value t82756 = get(e_42970, NM(2117), SITE(52689)); ({ const Value t82757[] = {Value(function(w5500, "", 1, {}, 2))}; invoke(t82756, NM(56), SITE(52690), t82757, uint32_t(1)); }); }))); }))) {
{
Value b_42996 = f5485(s2_42969, car3_42971, Value((num(({ const Value t82762 = ({ Value t82760; t82760 = ({ const Value t82761 = c2_42973; if (t82761.none()) goto L82759; get(t82761, NM(1996), SITE(52691)); }); L82759: t82760; }); truthy(t82762) ? t82762 : Value(0.0); })) * 0.25)));
(void)({ const Value t82763[] = {s2_42969, glue({TX(3561), (truthy(get(e_42970, NM(61), SITE(52692))) ? TX(3562) : TX(3440)), TX(231), name_42975, TX(2834), (truthy(b_42996) ? glue({({ const Value t82764[] = {b_42996}; call(G.money_5059, undefined, t82764, uint32_t(1)); }), TX(3563)}) : TX(3444))}), TX(2826)}; call(G.note_5136, undefined, t82763, uint32_t(3)); });
if (truthy(b_42996)) {
(void)({ const Value t82765 = lines5_42972; ({ const Value t82766[] = {glue({({ const Value t82767[] = {b_42996}; call(G.money_5059, undefined, t82767, uint32_t(1)); }), TX(3564)})}; invoke(t82765, NM(2), SITE(52693), t82766, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t82769 = ({ const Value t82768 = get(s2_42969, NM(2062), SITE(52694)); !truthy(t82768) ? t82768 : Value(equal(get(e_42970, NM(1486), SITE(52695)), TX(36))); }); !truthy(t82769) ? t82769 : Value(!truthy(get(e_42970, NM(1810), SITE(52696)))); }))) {
(void)({ Value t82771 = get(get(s2_42969, NM(2062), SITE(52698)), NM(202), SITE(52699)); ({ const Value t82770 = get(e_42970, NM(2086), SITE(52697)); set(t82771, NM(64), t82770, SITE(52700)); t82770; }); });
}
if (truthy(get(e_42970, NM(2213), SITE(52701)))) {
{
Value m3_42997 = get(get(s2_42969, NM(2029), SITE(52702)), NM(2227), SITE(52703));
(void)({ const double t82772 = 5.0; set(m3_42997, NM(2120), Value(t82772), SITE(52704)); t82772; });
(void)({ const Value t82773[] = {s2_42969, TX(3565)}; call(G.note_5136, undefined, t82773, uint32_t(2)); });
}
}
if (truthy(({ const Value t82776 = get(e_42970, NM(995), SITE(52705)); !truthy(t82776) ? t82776 : Value(!truthy(({ const Value t82774 = get(e_42970, NM(2117), SITE(52706)); ({ const Value t82775[] = {Value(function(w5501, "", 1, {}, 2))}; invoke(t82774, NM(56), SITE(52707), t82775, uint32_t(1)); }); }))); }))) {
{
({ const Value t82777 = s2_42969; const Value t82779 = get(t82777, NM(1867), SITE(52708)); const double t82780 = (num(t82779) + 1.0); set(t82777, NM(1867), Value(t82780), SITE(52709)); t82780; });
if (less(get(s2_42969, NM(1867), SITE(52710)), Value(8.0), 3)) {
{
(void)({ const double t82781 = 0.0; set(s2_42969, NM(1867), Value(t82781), SITE(52711)); t82781; });
(void)({ const double t82782 = Jmax(0.0, (num(get(s2_42969, NM(2106), SITE(52712))) - 1.0)); set(s2_42969, NM(2106), Value(t82782), SITE(52713)); t82782; });
}
}
}
}
if (truthy(({ const Value t82788 = ({ const Value t82786 = ({ const Value t82783 = get(s2_42969, NM(2105), SITE(52714)); !truthy(t82783) ? t82783 : Value(equal(get(e_42970, NM(2176), SITE(52715)), TX(3361))); }); !truthy(t82786) ? t82786 : ({ const Value t82784 = listed({TX(3299), TX(3300)}); ({ const Value t82785[] = {get(e_42970, NM(57), SITE(52716))}; invoke(t82784, NM(306), SITE(52717), t82785, uint32_t(1)); }); }); }); !truthy(t82788) ? t82788 : ({ const Value t82787 = get(e_42970, NM(2010), SITE(52718)); truthy(t82787) ? t82787 : get(e_42970, NM(2060), SITE(52719)); }); }))) {
(void)({ const Value t82789 = lines5_42972; ({ const Value t82790[] = {TX(3566)}; invoke(t82789, NM(2), SITE(52720), t82790, uint32_t(1)); }); });
}
(void)({ const Value t82804 = made(SHAPE(860), {({ const Value t82791 = get(e_42970, NM(2060), SITE(52721)); truthy(t82791) ? t82791 : null; }), (truthy(get(e_42970, NM(1478), SITE(52729))) ? (truthy(get(e_42970, NM(2201), SITE(52722))) ? TX(3567) : TX(3568)) : (truthy(({ const bool t82794 = equal(get(e_42970, NM(57), SITE(52726)), TX(3300)); !t82794 ? Value(t82794) : ({ const Value t82792 = get(e_42970, NM(1993), SITE(52727)); ({ const Value t82793[] = {Value(function(w5502, "", 1, {}, 2))}; invoke(t82792, NM(56), SITE(52728), t82793, uint32_t(1)); }); }); })) ? (truthy(get(e_42970, NM(2201), SITE(52725))) ? TX(3569) : (truthy(get(get(e_42970, NM(266), SITE(52723)), NM(957), SITE(52724))) ? TX(3570) : TX(3571))) : TX(2))), ({ const Value t82795[] = {get(e_42970, NM(2125), SITE(52730))}; call(G.added_5137, undefined, t82795, uint32_t(1)); }), get(e_42970, NM(65), SITE(52731)), Value(!!truthy(get(e_42970, NM(2201), SITE(52732)))), ({ const Value t82796 = get(e_42970, NM(2211), SITE(52733)); truthy(t82796) ? t82796 : TX(2); }), ({ Arr* t82797 = array(2); spread(t82797, ({ const Value t82798 = get(e_42970, NM(1791), SITE(52734)); truthy(t82798) ? t82798 : Value(array()); })); spread(t82797, lines5_42972); Value{t82797}; }), got_42974, get(e_42970, NM(2086), SITE(52735)), ({ const Value t82801 = ({ const Value t82799 = get(e_42970, NM(1993), SITE(52736)); ({ const Value t82800[] = {Value((-8.0))}; invoke(t82799, NM(232), SITE(52737), t82800, uint32_t(1)); }); }); ({ const Value t82802[] = {Value(function(w5503, "", 1, {e_42970}, 2))}; invoke(t82801, NM(16), SITE(52738), t82802, uint32_t(1)); }); }), ({ const Value t82803 = get(e_42970, NM(1777), SITE(52739)); truthy(t82803) ? t82803 : TX(2); })}); set(s2_42969, NM(2072), t82804, SITE(52740)); t82804; });
if (truthy(({ const Value t82810 = get(s2_42969, NM(2105), SITE(52741)); !truthy(t82810) ? t82810 : ({ const bool t82809 = !truthy(({ const Value t82805 = listed({TX(3299), TX(3300)}); ({ const Value t82806[] = {get(e_42970, NM(57), SITE(52742))}; invoke(t82805, NM(306), SITE(52743), t82806, uint32_t(1)); }); })); t82809 ? Value(t82809) : ({ const bool t82808 = equal(get(e_42970, NM(2176), SITE(52744)), TX(3361)); !t82808 ? Value(t82808) : ({ const Value t82807 = get(e_42970, NM(2010), SITE(52745)); truthy(t82807) ? t82807 : get(e_42970, NM(2060), SITE(52746)); }); }); }); }))) {
(void)({ const Value t82811 = null; set(s2_42969, NM(2105), t82811, SITE(52747)); t82811; });
}
(void)({ const Value t82812 = null; set(s2_42969, NM(2113), t82812, SITE(52748)); t82812; });
return undefined;
}
// hint 162948
Value w5567(const Call& c) { Globals& G = *now_; (void)c;     Value s2_43160 = c[0]; Value screen5_43161 = c[1]; Value arg_43162 = c[2]; 
if ((!equal(screen5_43161, TX(3691)) && (less(get(get(s2_43160, NM(1993), SITE(53363)), NM(1103), SITE(53364)), Value(2.0), 1) || less(get(s2_43160, NM(422), SITE(53365)), Value(1.0), 1)))) {
return TX(2);
}
Value e_43163 = get(s2_43160, NM(2113), SITE(53366));
if (truthy(e_43163)) {
return (equal(get(e_43163, NM(1820), SITE(53377)), TX(840)) ? (truthy(get(e_43163, NM(1802), SITE(53367))) ? TX(3737) : TX(3738)) : ((!equal(get(e_43163, NM(1820), SITE(53375)), TX(3387)) || !truthy(get(e_43163, NM(2131), SITE(53376)))) ? TX(2) : ((less(get(e_43163, NM(2169), SITE(53372)), Value(0.0), 1) && !truthy(lengthOf(({ const Value t83472[] = {({ const Value t83474 = ({ const Value t83473[] = {s2_43160}; call(G.carOf_5270, undefined, t83473, uint32_t(1)); }); truthy(t83474) ? t83474 : made(SHAPE(871), {Value(array())}); }), get(e_43163, NM(1374), SITE(53373)), ({ const Value t83475[] = {e_43163}; call(G.groundOf_5160, undefined, t83475, uint32_t(1)); })}; call(G.lastRuns_5166, undefined, t83472, uint32_t(3)); }), SITE(53374)))) ? (truthy(get(e_43163, NM(572), SITE(53369))) ? TX(3739) : glue({TX(3740), ({ const Value t83470[] = {get(e_43163, NM(141), SITE(53368))}; call(G.marked_5086, undefined, t83470, uint32_t(1)); }), TX(2873)})) : (truthy(get(e_43163, NM(572), SITE(53371))) ? TX(2) : glue({TX(3741), ({ const Value t83471[] = {get(e_43163, NM(141), SITE(53370))}; call(G.marked_5086, undefined, t83471, uint32_t(1)); }), TX(3742)})))));
}
if (equal(screen5_43161, TX(2964))) {
return (truthy(({ const Value t83480 = get(s2_43160, NM(2104), SITE(53388)); truthy(t83480) ? t83480 : get(s2_43160, NM(2072), SITE(53389)); })) ? TX(2) : ((!truthy(lengthOf(get(s2_43160, NM(1431), SITE(53385)), SITE(53386))) && !truthy(get(s2_43160, NM(2105), SITE(53387)))) ? TX(3743) : (truthy(({ const Value t83479 = ({ const Value t83478 = get(get(s2_43160, NM(1993), SITE(53378)), NM(1103), SITE(53379)); truthy(t83478) ? t83478 : Value((!truthy(get(s2_43160, NM(2105), SITE(53380))) && !truthy(({ const Value t83476 = get(s2_43160, NM(1431), SITE(53381)); ({ const Value t83477[] = {Value(function(w5568, "", 1, {s2_43160}, 2))}; invoke(t83476, NM(56), SITE(53382), t83477, uint32_t(1)); }); })))); }); truthy(t83479) ? t83479 : Value(!truthy(get(element(get(f5534(s2_43160), NM(2237), SITE(53383)), 1.0), NM(2085), SITE(53384)))); })) ? TX(2) : f5564(s2_43160))));
}
if (equal(screen5_43161, TX(3704))) {
return (truthy(lengthOf(get(s2_43160, NM(1431), SITE(53390)), SITE(53391))) ? TX(2) : TX(3744));
}
if (equal(screen5_43161, TX(3691))) {
{
Value q2_43165 = f5435(s2_43160, arg_43162); Value c2_43166 = ({ const Value t83483 = get(s2_43160, NM(2105), SITE(53392)); truthy(t83483) ? t83483 : element(({ const Value t83481 = get(s2_43160, NM(1431), SITE(53393)); ({ const Value t83482[] = {Value(function(w5569, "", 1, {q2_43165}, 2))}; invoke(t83481, NM(53), SITE(53394), t83482, uint32_t(1)); }); }), 0.0); }); double late3_43167 = (truthy(({ const Value t83490 = c2_43166; !truthy(t83490) ? t83490 : get(q2_43165, NM(2171), SITE(53399)); })) ? ({ Value t83489 = ({ const Value t83484[] = {c2_43166}; call(G.expected_5167, undefined, t83484, uint32_t(1)); }); (num(t83489) - num(({ const Value t83485 = global(NM(14), SITE(53395)); ({ Arr* t83486 = array(1); spread(t83486, ({ const Value t83487 = get(q2_43165, NM(1431), SITE(53396)); ({ const Value t83488[] = {Value(function(w5570, "", 1, {}, 2))}; invoke(t83487, NM(16), SITE(53397), t83488, uint32_t(1)); }); })); const Value t83486r = invoke(t83485, NM(252), SITE(53398), t83486->a, uint32_t(t83486->n)); keep(t83486); t83486r; }); }))); }) : 0.0);
if ((late3_43167 > 0.4)) {
return glue({TX(3745), ((late3_43167 > 1.5) ? add(Value(Jround(late3_43167)), TX(3746)) : TX(3747)), TX(3748)});
}
return (truthy(({ const Value t83496 = ({ const Value t83495 = ({ const bool t83494 = !truthy(({ Value t83492; t83492 = ({ const Value t83493 = q2_43165; if (t83493.none()) goto L83491; get(t83493, NM(2131), SITE(53400)); }); L83491: t83492; })); t83494 ? Value(t83494) : get(q2_43165, NM(572), SITE(53401)); }); truthy(t83495) ? t83495 : Value(less(get(get(s2_43160, NM(1993), SITE(53402)), NM(1103), SITE(53403)), Value(2.0), 1)); }); truthy(t83496) ? t83496 : Value(less(get(s2_43160, NM(422), SITE(53404)), Value(1.0), 1)); })) ? TX(2) : TX(3749));
}
}
return TX(2);
}
// sky2 163607
Value f5579(Value a2_43210, Value b_43211, Value p2_43201, double x02_43195, double y02_43196, double W9_43193, double H6_43194) { 
return ({ const Value t83719 = p2_43201; ({ const Value t83720[] = {Value(x02_43195), Value(y02_43196), Value(W9_43193), Value(H6_43194), ({ const Value t83721 = p2_43201; ({ const Value t83722[] = {Value(0.0), Value(y02_43196), Value(0.0), Value((y02_43196 + H6_43194)), listed({Value(0.0), b_43211}), listed({Value(1.0), a2_43210})}; invoke(t83721, NM(266), SITE(53559), t83722, uint32_t(6)); }); }), Value(0.0)}; invoke(t83719, NM(158), SITE(53560), t83720, uint32_t(6)); }); });
}
// oil2 164908
Value f5694(Value c2_43648, Value ACTS3_43649) { Globals& G = *now_; 
Value a2_43650 = ({ const Value t84566 = ACTS3_43649; ({ const Value t84567[] = {({ Obj* t84568 = object(2); copyInto(t84568, c2_43648); t84568->put(NM(696), TX(2952)); Value{t84568}; })}; invoke(t84566, NM(2270), SITE(54099), t84567, uint32_t(1)); }); }); const Value t84569 = c2_43648; needObject(t84569); Value G17_43651 = get(t84569, NM(452), SITE(54100)); Value up6_43652 = ({ const Value t84570[] = {G17_43651}; call(G.heightFor_5395, undefined, t84570, uint32_t(1)); }); double cut3_43653 = 2.5; Value ex_43654 = ({ const Value t84571[] = {get(G17_43651, NM(1996), SITE(54101)), Value((num(get(G17_43651, NM(160), SITE(54102))) - 1.3)), add(get(G17_43651, NM(160), SITE(54103)), Value(1.3))}; call(G.clamp36_5388, undefined, t84571, uint32_t(3)); }); double d_43655 = (less(ex_43654, get(G17_43651, NM(160), SITE(54104)), 1) ? (-1.0) : 1.0); Value x_43656 = add(ex_43654, Value((d_43655 * 1.06))); Value y02_43657 = add(up6_43652, Value(Jmax(0.1, (num(get(G17_43651, NM(713), SITE(54105))) - 0.04))));
return ({ Obj* t84572 = object(4); copyInto(t84572, a2_43650); t84572->put(NM(348), Value(function(w5695, "view", 1, {Value(cut3_43653), ex_43654, Value(d_43655), a2_43650}, 2))); t84572->put(NM(276), ({ const Value t84573 = get(a2_43650, NM(276), SITE(54106)); ({ const Value t84574[] = {Value(function(w5696, "", 1, {c2_43648}, 2))}; invoke(t84573, NM(16), SITE(54107), t84574, uint32_t(1)); }); })); t84572->put(NM(54), Value(function(w5697, "at", 1, {Value(cut3_43653), a2_43650, c2_43648, x_43656, Value(d_43655), ex_43654, y02_43657, up6_43652}, 0))); Value{t84572}; });
}
// function 167110
Value w5891(const Call& c) { (void)c;     Value p2_44293 = c[0]; 
return ({ const Value t86476 = p2_44293; ({ const Value t86477[] = {Value(0.0), Value(0.0), Value(function(w5892, "", 1, {}, 2)), Value((-0.02))}; invoke(t86476, NM(458), SITE(55088), t86477, uint32_t(4)); }); });
}
// fx 168359
Value w5988(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44580 = c.fn->held_()[0]; const bool v_44571 = truthy(c.fn->held_()[1]); const Value G17_44570 = c.fn->held_()[2]; const Value d_44568 = c.fn->held_()[3]; const double dx_44581 = num(c.fn->held_()[4]); const double dead2_44573 = num(c.fn->held_()[5]);  Value x__44586 = c[0]; Value V5_44587 = c[1]; 
if ((less(t_44580, Value(4.5), 0) || !v_44571)) {
(void)({ const Value t87190[] = {x__44586, V5_44587, G17_44570, get(d_44568, NM(141), SITE(55495)), t_44580, Value(dx_44581), (v_44571 ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(120.0), Value(122.0), Value(122.0)})), Value((v_44571 ? (0.7 * (1.0 - num(({ const Value t87191[] = {t_44580, Value(2.5), Value(4.5)}; call(G.S19_5543, undefined, t87191, uint32_t(3)); })))) : 0.5))}; call(G.hazyAt_5575, undefined, t87190, uint32_t(8)); });
}
if (truthy(({ const bool t87193 = !v_44571; !t87193 ? Value(t87193) : ({ const Value t87192[] = {t_44580, Value((dead2_44573 + 0.5)), Value(4.0)}; call(G.on6_5544, undefined, t87192, uint32_t(3)); }); }))) {
(void)({ const Value t87194[] = {x__44586, ({ const Value t87195 = V5_44587; ({ const Value t87196[] = {Value(((num(get(G17_44570, NM(716), SITE(55496))) - 0.3) + dx_44581))}; invoke(t87195, NM(114), SITE(55497), t87196, uint32_t(1)); }); }), Value(({ Value t87197 = get(V5_44587, NM(8), SITE(55498)); (num(t87197) - (0.05 * num(get(V5_44587, NM(164), SITE(55499))))); })), get(V5_44587, NM(164), SITE(55500)), t_44580, Value(14.0), Value(0.8)}; call(G.sparks2_5363, undefined, t87194, uint32_t(7)); });
}
return undefined;
}
// function 168578
Value w6068(const Call& c) { (void)c;   const Value P15_44801 = c.fn->held_()[0];  Value p_44826 = c[0]; 
(void)({ const Value t87562 = p_44826; ({ const Value t87563[] = {glue({TX(260), Value((num(get(P15_44801, NM(12), SITE(55768))) - 0.2)), TX(4499), Value((num(get(P15_44801, NM(160), SITE(55769))) - 2.7)), TX(4500), Value((num(get(P15_44801, NM(160), SITE(55770))) - 1.9)), TX(4501), get(P15_44801, NM(160), SITE(55771)), TX(4502), add(get(P15_44801, NM(327), SITE(55772)), Value(1.0)), TX(4503), Value((num(get(P15_44801, NM(12), SITE(55773))) - 0.2)), TX(3766)}), TX(4504), Value(0.0)}; invoke(t87562, NM(248), SITE(55774), t87563, uint32_t(3)); }); });
return undefined;
}
// function 168812
Value w6114(const Call& c) { (void)c;   const double l_45024 = num(c.fn->held_()[0]); const double W9_45026 = num(c.fn->held_()[1]); const Value high4_45016 = c.fn->held_()[2]; const double r_45025 = num(c.fn->held_()[3]); const Value V5_45011 = c.fn->held_()[4]; const Value G17_45015 = c.fn->held_()[5]; const Value k_45021 = c.fn->held_()[6]; const Value wx_45017 = c.fn->held_()[7];  Value p2_45027 = c[0]; 
(void)({ const Value t87947 = p2_45027; ({ const Value t87948[] = {Value(l_45024), Value(0.42), Value(W9_45026), Value((num(high4_45016) - 0.42)), ({ const Value t87949 = p2_45027; ({ const Value t87950[] = {Value(0.0), Value(0.42), Value(0.0), high4_45016, listed({Value(0.0), TX(1748)}), listed({Value(0.5), TX(1743)}), listed({Value(1.0), TX(498)})}; invoke(t87949, NM(266), SITE(56041), t87950, uint32_t(7)); }); }), Value(0.0)}; invoke(t87947, NM(158), SITE(56042), t87948, uint32_t(6)); }); });
{ double a2_45031 = (std::ceil((l_45024 / 1.15)) * 1.15);
for (; (a2_45031 < r_45025); (void)(a2_45031 = (a2_45031 + 1.15))) {
{
(void)({ const Value t87952 = p2_45027; ({ const Value t87953[] = {listed({listed({Value(a2_45031), Value(0.42)}), listed({Value(a2_45031), high4_45016})}), TX(4549), Value(0.012)}; invoke(t87952, NM(204), SITE(56043), t87953, uint32_t(3)); }); });
(void)({ const Value t87954 = p2_45027; ({ const Value t87955[] = {listed({listed({Value((a2_45031 + 0.014)), Value(0.42)}), listed({Value((a2_45031 + 0.014)), high4_45016})}), TX(1735), Value(0.008)}; invoke(t87954, NM(204), SITE(56044), t87955, uint32_t(3)); }); });
}
} }
(void)({ const Value t87956 = p2_45027; ({ const Value t87957[] = {Value(l_45024), Value(0.0), Value(W9_45026), Value(0.42), ({ const Value t87958 = p2_45027; ({ const Value t87959[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.42), listed({Value(0.0), TX(4550)}), listed({Value(1.0), TX(4551)})}; invoke(t87958, NM(266), SITE(56045), t87959, uint32_t(6)); }); }), Value(0.0)}; invoke(t87956, NM(158), SITE(56046), t87957, uint32_t(6)); }); });
(void)({ const Value t87960 = p2_45027; ({ const Value t87961[] = {listed({listed({Value(l_45024), Value(0.42)}), listed({Value(r_45025), Value(0.42)})}), TX(4344), Value(0.014)}; invoke(t87960, NM(204), SITE(56047), t87961, uint32_t(3)); }); });
double u_45028 = 2.3;
{ double a2_45032 = (std::floor((l_45024 / u_45028)) * u_45028);
for (; (a2_45032 < r_45025); (void)(a2_45032 = (a2_45032 + u_45028))) {
{
(void)({ const Value t87963 = p2_45027; ({ const Value t87964[] = {Value((a2_45032 + 0.08)), Value((num(high4_45016) - 0.62)), Value((u_45028 - 0.16)), Value(0.44), TX(4552), Value(1.0), Value(0.02)}; invoke(t87963, NM(158), SITE(56048), t87964, uint32_t(7)); }); });
for (Walk t87965(listed({Value(0.1), Value(0.2), Value(0.3)})); t87965.next();) { Value q2_45033 = t87965.now();
(void)({ const Value t87966 = p2_45027; ({ const Value t87967[] = {Value((a2_45032 + 0.16)), add(add(Value((num(high4_45016) - 0.62)), q2_45033), Value(0.01)), Value((u_45028 - 0.32)), Value(0.035), TX(383), Value(0.0), Value(0.017)}; invoke(t87966, NM(158), SITE(56049), t87967, uint32_t(7)); }); });
}
(void)({ const Value t87968 = p2_45027; ({ const Value t87969[] = {Value((a2_45032 + 0.08)), Value((num(high4_45016) - 0.62)), Value((u_45028 - 0.16)), Value(0.44), null, TX(4553), Value(0.02), Value(0.02)}; invoke(t87968, NM(158), SITE(56050), t87969, uint32_t(8)); }); });
}
} }
(void)({ const Value t87970 = p2_45027; ({ const Value t87971[] = {Value(l_45024), Value((num(high4_45016) - 0.12)), Value(W9_45026), Value(0.12), TX(4554), Value(1.0)}; invoke(t87970, NM(158), SITE(56051), t87971, uint32_t(6)); }); });
{ double a2_45034 = (std::floor((l_45024 / 0.6)) * 0.6);
for (; (a2_45034 < r_45025); (void)(a2_45034 = (a2_45034 + 0.6))) {
(void)({ const Value t87973 = p2_45027; ({ const Value t87974[] = {listed({listed({Value(a2_45034), Value((num(high4_45016) - 0.12))}), listed({Value(a2_45034), high4_45016})}), TX(4555), Value(0.012)}; invoke(t87973, NM(204), SITE(56052), t87974, uint32_t(3)); }); });
} }
(void)({ const Value t87975 = p2_45027; ({ const Value t87976[] = {Value(l_45024), high4_45016, Value(W9_45026), Value(3.0), TX(1716), Value(1.0)}; invoke(t87975, NM(158), SITE(56053), t87976, uint32_t(6)); }); });
(void)({ const Value t87977 = p2_45027; ({ const Value t87978[] = {Value(l_45024), add(high4_45016, Value(0.16)), Value(W9_45026), Value(0.03), TX(699), Value(0.0)}; invoke(t87977, NM(158), SITE(56054), t87978, uint32_t(6)); }); });
Value mid5_45029 = (({ Value t87979 = get(V5_45011, NM(613), SITE(56056)); equal(t87979, ({ 0.0; undefined; })); }) ? get(G17_45015, NM(160), SITE(56055)) : Value((l_45024 + (W9_45026 / 2.0)))); double s2_45030 = 0.3;
if (({ Value t87980 = add(high4_45016, Value(0.95)); less(t87980, Value(((num(get(V5_45011, NM(8), SITE(56057))) / num(k_45021)) + 0.1)), 0); })) {
{
(void)({ const Value t87981 = p2_45027; ({ const Value t87982[] = {Value((num(mid5_45029) - 1.35)), add(high4_45016, Value(0.3)), Value(2.7), Value(0.46), TX(4227), Value(1.0), Value(0.02)}; invoke(t87981, NM(158), SITE(56058), t87982, uint32_t(7)); }); });
(void)({ const Value t87983 = p2_45027; ({ const Value t87984[] = {TX(4556), mid5_45029, add(high4_45016, Value(0.43)), Value(s2_45030), TX(3754)}; invoke(t87983, NM(153), SITE(56059), t87984, uint32_t(5)); }); });
}
}
(void)({ const Value t87985 = p2_45027; ({ const Value t87986[] = {Value((num(wx_45017) - 0.06)), Value(1.06), Value(0.92), Value(0.94), TX(1723), Value(1.0), Value(0.03)}; invoke(t87985, NM(158), SITE(56060), t87986, uint32_t(7)); }); });
(void)({ const Value t87987 = p2_45027; ({ const Value t87988[] = {wx_45017, Value(1.12), Value(0.8), Value(0.82), TX(4557), Value(0.0)}; invoke(t87987, NM(158), SITE(56061), t87988, uint32_t(6)); }); });
(void)({ const Value t87989 = p2_45027; ({ const Value t87990[] = {wx_45017, Value(1.12), Value(0.8), Value(0.82), Value(function(w6115, "", 1, {wx_45017}, 2))}; invoke(t87989, NM(317), SITE(56062), t87990, uint32_t(5)); }); });
return undefined;
}
// function 168980
Value w6145(const Call& c) { (void)c;   const Value c2_45123 = c.fn->held_()[0];  Value p2_45150 = c[0]; 
(void)({ const Value t88202 = p2_45150; ({ const Value t88203[] = {listed({listed({Value((-0.07)), Value((-0.2))}), listed({Value(0.08), Value((-0.2))}), listed({Value(0.08), Value(0.04)}), listed({Value(0.02), Value(0.1)}), listed({Value((-0.07)), Value(0.1)})}), (equal(get(c2_45123, NM(696), SITE(56164)), TX(2958)) ? TX(1747) : TX(3908))}; invoke(t88202, NM(254), SITE(56165), t88203, uint32_t(2)); }); });
(void)({ const Value t88204 = p2_45150; ({ const Value t88205[] = {Value((-0.045)), Value(0.1), Value(0.05), Value(0.035), TX(4576)}; invoke(t88204, NM(158), SITE(56166), t88205, uint32_t(5)); }); });
(void)({ const Value t88206 = p2_45150; ({ const Value t88207[] = {Value((-0.045)), Value((-0.14)), Value(0.1), Value(0.1), TX(3926), Value(0.0)}; invoke(t88206, NM(158), SITE(56167), t88207, uint32_t(6)); }); });
(void)({ const Value t88208 = p2_45150; ({ const Value t88209[] = {TX(3907), Value(0.005), Value((-0.115)), Value(0.055), TX(4070)}; invoke(t88208, NM(153), SITE(56168), t88209, uint32_t(5)); }); });
return undefined;
}
// function 169242
Value w6210(const Call& c) { Globals& G = *now_; (void)c;   const bool old3_45384 = truthy(c.fn->held_()[0]); const Value i1_45369 = c.fn->held_()[1]; const Value i2_45370 = c.fn->held_()[2]; const Value c2_45368 = c.fn->held_()[3]; const Value G17_45371 = c.fn->held_()[4];  Value p2_45395 = c[0]; 
return f1863(p2_45395, (old3_45384 ? i1_45369 : i2_45370), made(SHAPE(926), {Value(0.0), Value(((old3_45384 && equal(get(c2_45368, NM(696), SITE(56384)), TX(2956))) && equal(i1_45369, ({ const Value t88600[] = {get(G17_45371, NM(141), SITE(56385))}; call(G.bodyOf_119, undefined, t88600, uint32_t(1)); }))))}));
}
// edge5 171506
Value f6239(double k_45539, double N8_45537, Box* n3_45533, Value at15_45528, Value mid5_45534, double half6_45535, Value R5_45524, double deep4_45536) { 
Value l_45540 = Value(array());
{ double m3_45541 = 0.0;
for (; (m3_45541 <= N8_45537); (m3_45541 = (m3_45541 + 1.0))) {
{
double u_45542 = (((m3_45541 / N8_45537) * 2.0) - 1.0); double w_45543 = (std::sqrt((1.0 - (u_45542 * u_45542))) * (0.7 + ({ double t88848 = (0.3 * std::sin(({ double t88846 = (m3_45541 * 1.15); (t88846 + (num(n3_45533->v) * 1.7)); }))); (t88848 * std::cos(num(({ double t88847 = (m3_45541 * 0.6); add(Value(t88847), n3_45533->v); })))); })));
(void)({ const Value t88849 = l_45540; ({ const Value t88850[] = {({ const Value t88851[] = {add(mid5_45534, Value(((u_45542 * half6_45535) * ((k_45539 > 0.9) ? 1.0 : 0.8)))), add(add(R5_45524, Value(0.002)), Value(((deep4_45536 * k_45539) * w_45543)))}; call(at15_45528, undefined, t88851, uint32_t(2)); })}; invoke(t88849, NM(2), SITE(56535), t88850, uint32_t(1)); }); });
}
} }
{ double m3_45544 = N8_45537;
for (; (m3_45544 >= 0.0); (void)(m3_45544 = (m3_45544 - 2.0))) {
(void)({ const Value t88853 = l_45540; ({ const Value t88854[] = {({ const Value t88855[] = {add(mid5_45534, Value((((((m3_45544 / N8_45537) * 2.0) - 1.0) * half6_45535) * ((k_45539 > 0.9) ? 1.0 : 0.8)))), Value((num(R5_45524) - 0.004))}; call(at15_45528, undefined, t88855, uint32_t(2)); })}; invoke(t88853, NM(2), SITE(56536), t88854, uint32_t(1)); }); });
} }
return l_45540;
}
// function 179929
Value w6372(const Call& c) { (void)c;   const Value t_46092 = c.fn->held_()[0];  Value r_46099 = c[0]; Value g_46100 = c[1]; 
return Value(({ double t90014 = (num(r_46099) * num(get(t_46092, NM(2215), SITE(57474)))); (t90014 * num(({ const Value t90013 = element(get(t_46092, NM(2383), SITE(57475)), g_46100); !t90013.none() ? t90013 : Value(1.0); }))); }));
}
// function 938
Value w6611(const Call& c) { (void)c;     Value c2_46829 = c[0]; 
return element(c2_46829, 0.0);
}
// back 1787
Value w6718(const Call& c) { (void)c;   const Value SOFT9_47210 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1];  Value p_47423 = c[0]; Value S37_47424 = c[1]; 
(void)({ const Value t94246 = p_47423; ({ const Value t94247[] = {Value((-142.0)), Value(40.0), Value(284.0), Value(46.0), Value(12.0), ({ const Value t94248 = p_47423; ({ const Value t94249[] = {Value(0.0), Value(40.0), Value(0.0), Value(86.0), TX(5393), TX(5394), TX(5395)}; invoke(t94248, NM(618), SITE(61646), t94249, uint32_t(7)); }); }), TX(5396), Value(1.2)}; invoke(t94246, NM(113), SITE(61647), t94247, uint32_t(8)); }); });
(void)({ const Value t94250 = p_47423; ({ const Value t94251[] = {Value((-136.0)), Value(46.0), Value(272.0), Value(8.0), Value(4.0), TX(4127)}; invoke(t94250, NM(113), SITE(61648), t94251, uint32_t(6)); }); });
{ double i_47425 = 0.0;
for (; (i_47425 < 16.0); (i_47425 = (i_47425 + 1.0))) {
(void)({ const Value t94253 = p_47423; ({ const Value t94254[] = {Value((66.0 + (i_47425 * 4.4))), Value(62.0), Value(1.8), Value(15.0), Value(0.9), TX(5396)}; invoke(t94253, NM(113), SITE(61649), t94254, uint32_t(6)); }); });
} }
(void)({ const Value t94255 = p_47423; ({ const Value t94256[] = {row({-124.0, -78.0, -106.0, -96.0, 38.0, -96.0, 56.0, -78.0, 56.0, 60.0, -124.0, 60.0}), listed({Value(16.0), Value(16.0), Value(16.0), Value(16.0), Value(7.0), Value(7.0)}), ({ const Value t94257 = p_47423; ({ const Value t94258[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(60.0), TX(5397), TX(5398), TX(5399)}; invoke(t94257, NM(618), SITE(61650), t94258, uint32_t(7)); }); }), TX(5400), Value(1.4)}; invoke(t94255, NM(307), SITE(61651), t94256, uint32_t(5)); }); });
(void)({ const Value t94259 = p_47423; ({ const Value t94260[] = {Value((-34.0)), Value((-14.0)), Value(74.0), TX(5401)}; invoke(t94259, NM(262), SITE(61652), t94260, uint32_t(4)); }); });
(void)({ const Value t94261 = p_47423; ({ const Value t94262[] = {Value((-34.0)), Value((-14.0)), Value(72.0), TX(5402), TX(5403)}; invoke(t94261, NM(838), SITE(61653), t94262, uint32_t(5)); }); });
(void)({ const Value t94263 = p_47423; ({ const Value t94264[] = {S37_47424, Value(68.0), made(SHAPE(1162), {listed({Value(11.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({TX(5404), TX(5404), TX(5405)}), TX(5406)})}; invoke(t94263, NM(2583), SITE(61654), t94264, uint32_t(3)); }); });
(void)({ const Value t94265 = p_47423; ({ const Value t94266[] = {S37_47424, get(S37_47424, NM(24), SITE(61655)), get(S37_47424, NM(251), SITE(61656)), Value(69.0), Value(2.6), TX(5406)}; invoke(t94265, NM(1047), SITE(61657), t94266, uint32_t(6)); }); });
(void)({ const Value t94267 = p_47423; ({ const Value t94268[] = {S37_47424, Value(49.0), Value(14.0), TX(5404), made(SHAPE(1163), {SOFT9_47210, TX(5406)})}; invoke(t94267, NM(2584), SITE(61658), t94268, uint32_t(5)); }); });
(void)({ const Value t94269 = p_47423; ({ const Value t94270[] = {add(TX(5364), get(S37_47424, NM(2585), SITE(61659))), Value((-34.0)), Value((-36.0)), Value(7.6), TX(5407)}; invoke(t94269, NM(109), SITE(61660), t94270, uint32_t(5)); }); });
(void)({ const Value t94271 = p_47423; ({ const Value t94272[] = {Value(70.0), Value((-76.0)), Value(62.0), Value(104.0), Value(8.0), ({ const Value t94273 = p_47423; ({ const Value t94274[] = {Value(0.0), Value((-76.0)), Value(0.0), Value(28.0), TX(5397), TX(5408)}; invoke(t94273, NM(618), SITE(61661), t94274, uint32_t(6)); }); }), TX(5400), Value(1.2)}; invoke(t94271, NM(113), SITE(61662), t94272, uint32_t(8)); }); });
(void)({ const Value t94275 = p_47423; ({ const Value t94276[] = {Value(80.0), Value((-68.0)), Value(14.0), Value(84.0), Value(2.0), TX(5402), TX(5400)}; invoke(t94275, NM(113), SITE(61663), t94276, uint32_t(7)); }); });
{ double i_47426 = 0.0;
for (; (i_47426 <= 4.0); (i_47426 = (i_47426 + 1.0))) {
(void)({ const Value t94278 = p_47423; ({ const Value t94279[] = {((i_47426 == 4.0) ? TX(5406) : TX(5404)), Value(1.4), Value(80.0), Value(((-64.0) + (i_47426 * 19.0))), Value(87.0), Value(((-64.0) + (i_47426 * 19.0)))}; invoke(t94278, NM(49), SITE(61664), t94279, uint32_t(6)); }); });
} }
(void)({ const Value t94280 = p_47423; ({ const Value t94281[] = {TX(5369), Value(87.0), Value(22.0), Value(7.0), TX(5409), made(SHAPE(1176), {Value(5.6), Value(28.0)})}; invoke(t94280, NM(109), SITE(61665), t94281, uint32_t(6)); }); });
(void)({ const Value t94282 = p_47423; ({ const Value t94283[] = {Value(103.0), Value((-68.0)), Value(22.0), Value(40.0), Value(2.0), TX(5402), TX(5400)}; invoke(t94282, NM(113), SITE(61666), t94283, uint32_t(7)); }); });
(void)({ const Value t94284 = p_47423; ({ const Value t94285[] = {TX(5346), Value(114.0), Value((-21.0)), Value(7.0), TX(5409), made(SHAPE(1176), {Value(5.6), Value(24.0)})}; invoke(t94284, NM(109), SITE(61667), t94285, uint32_t(6)); }); });
{ double i_47427 = 0.0;
for (; (i_47427 < 3.0); (i_47427 = (i_47427 + 1.0))) {
{
Value a2_47428 = ({ const Value t94287[] = {Value(((-38.0) + (i_47427 * 38.0)))}; call(clk2_47192, undefined, t94287, uint32_t(1)); });
(void)({ const Value t94288 = p_47423; ({ const Value t94289[] = {TX(5404), Value(1.4), Value((114.0 + (std::cos(num(a2_47428)) * 15.0))), Value(((-38.0) + (std::sin(num(a2_47428)) * 26.0))), Value((114.0 + (std::cos(num(a2_47428)) * 11.0))), Value(((-38.0) + (std::sin(num(a2_47428)) * 20.0)))}; invoke(t94288, NM(49), SITE(61668), t94289, uint32_t(6)); }); });
}
} }
return undefined;
}
// part2 1894
Value f6723(double m3_47473, Value n3_47474, double hot3_47475, Value clk2_47192, Value p_47465, Value W9_47468, Value dim15_47469) { 
{ double k_47477 = 0.0;
for (; (k_47477 <= 4.0); (k_47477 = (k_47477 + 1.0))) {
{
Value w2_47478 = ({ const Value t94424[] = {Value(((m3_47473 - 34.0) + (k_47477 * 17.0)))}; call(clk2_47192, undefined, t94424, uint32_t(1)); }); double c2_47479 = std::cos(num(w2_47478)); double s2_47480 = std::sin(num(w2_47478));
(void)({ const Value t94425 = p_47465; ({ const Value t94426[] = {((k_47477 == hot3_47475) ? TX(5440) : W9_47468), Value((truthy(Jmod(k_47477, 2.0)) ? 1.0 : 1.9)), Value(((-108.0) + (c2_47479 * 37.0))), Value(((-38.0) + (s2_47480 * 37.0))), Value(((-108.0) + (c2_47479 * 31.5))), Value(((-38.0) + (s2_47480 * 31.5)))}; invoke(t94425, NM(49), SITE(61746), t94426, uint32_t(6)); }); });
}
} }
Value w_47476 = ({ const Value t94427[] = {Value(m3_47473)}; call(clk2_47192, undefined, t94427, uint32_t(1)); });
(void)({ const Value t94428 = p_47465; ({ const Value t94429[] = {n3_47474, Value(((-108.0) + (std::cos(num(w_47476)) * 17.0))), Value(((-38.0) + (std::sin(num(w_47476)) * 17.0))), Value(6.6), dim15_47469, made(SHAPE(1176), {Value(5.2), Value(20.0)})}; invoke(t94428, NM(109), SITE(61747), t94429, uint32_t(6)); }); });
return undefined;
}
// back 2056
Value w6732(const Call& c) { (void)c;   const Value LEAN4_47208 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value TOP13_47214 = c.fn->held_()[3]; const Value bodyOf3_47204 = c.fn->held_()[4]; const Value figured_47222 = c.fn->held_()[5]; const Value LEAN0_47212 = c.fn->held_()[6];  Value p_47548 = c[0]; Value S37_47549 = c[1]; Value D10_47550 = c[2]; 
Value K_47551 = TX(5490); Value B13_47552 = TX(5491);
(void)({ const Value t94638 = p_47548; ({ const Value t94639[] = {row({-158.0, -52.0, -140.0, -84.0, 140.0, -84.0, 158.0, -52.0, 158.0, 82.0, 146.0, 94.0, -146.0, 94.0, -158.0, 82.0}), listed({Value(20.0), Value(26.0), Value(26.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5437), TX(5434), Value(1.4)}; invoke(t94638, NM(307), SITE(61864), t94639, uint32_t(5)); }); });
(void)({ const Value t94640 = p_47548; ({ const Value t94641[] = {Value((-152.0)), Value((-76.0)), Value(304.0), Value(146.0), Value(12.0), TX(5492), TX(5280)}; invoke(t94640, NM(113), SITE(61865), t94641, uint32_t(7)); }); });

(void)f6733((-89.0), (-4.0), 58.0, 0.9, p_47548);
(void)f6733(28.0, (-2.0), 58.0, (-0.8), p_47548);
(void)({ const Value t94642 = p_47548; ({ const Value t94643[] = {Value(92.0), Value((-56.0)), Value(56.0), Value(108.0), Value(6.0), ({ const Value t94644 = p_47548; ({ const Value t94645[] = {Value(92.0), Value((-56.0)), Value(148.0), Value(52.0), TX(5493), TX(5494)}; invoke(t94644, NM(618), SITE(61866), t94645, uint32_t(6)); }); }), TX(5495), Value(0.8)}; invoke(t94642, NM(113), SITE(61867), t94643, uint32_t(8)); }); });
(void)({ const Value t94646 = p_47548; ({ const Value t94647[] = {S37_47549, get(S37_47549, NM(24), SITE(61868)), get(S37_47549, NM(251), SITE(61869)), Value(51.6), Value(5.0), TX(5496)}; invoke(t94646, NM(1047), SITE(61870), t94647, uint32_t(6)); }); });
(void)({ const Value t94648 = p_47548; ({ const Value t94649[] = {S37_47549, Value(54.0), made(SHAPE(1165), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({K_47551, K_47551, K_47551})})}; invoke(t94648, NM(2583), SITE(61871), t94649, uint32_t(3)); }); });
(void)({ const Value t94650 = p_47548; ({ const Value t94651[] = {S37_47549, Value(37.0), Value(12.5), B13_47552, made(SHAPE(1163), {LEAN4_47208, TX(5497)})}; invoke(t94650, NM(2584), SITE(61872), t94651, uint32_t(5)); }); });
(void)({ const Value t94652 = p_47548; ({ const Value t94653[] = {add(add(TX(5270), get(S37_47549, NM(2585), SITE(61873))), TX(2747)), Value((-89.0)), Value((-21.0)), Value(6.8), TX(4050), made(SHAPE(1166), {Value(38.0)})}; invoke(t94652, NM(109), SITE(61874), t94653, uint32_t(6)); }); });
(void)({ Value t94654 = f6681(D10_47550, TOP13_47214, bodyOf3_47204); f6692(p_47548, 28.0, (-2.0), 58.0, t94654, made(SHAPE(1185), {K_47551, Value((-126.0)), Value(126.0)}), figured_47222, LEAN0_47212, U2_47203); });
(void)({ const Value t94655 = p_47548; ({ const Value t94656[] = {get(U2_47203, NM(146), SITE(61875)), Value(28.0), Value((-22.0)), Value(8.0), TX(4050)}; invoke(t94655, NM(109), SITE(61876), t94656, uint32_t(5)); }); });
for (Walk t94657(listed({listed({Value((-28.0)), TX(5227)}), listed({Value(25.0), TX(5226)})})); t94657.next();) { const Value t94658 = listOf(t94657.now()); Value y_47558 = element(t94658, 0.0); Value n3_47559 = element(t94658, 1.0);
{
{ double i_47560 = 0.0;
for (; (i_47560 <= 4.0); (i_47560 = (i_47560 + 1.0))) {
{
Value a2_47561 = ({ const Value t94660[] = {Value(((-52.0) + (i_47560 * 26.0)))}; call(clk2_47192, undefined, t94660, uint32_t(1)); }); double c2_47562 = std::cos(num(a2_47561)); double s2_47563 = std::sin(num(a2_47561));
(void)({ const Value t94661 = p_47548; ({ const Value t94662[] = {((less(y_47558, Value(0.0), 0) ? (i_47560 == 4.0) : (i_47560 == 0.0)) ? TX(5497) : K_47551), Value((truthy(Jmod(i_47560, 2.0)) ? 1.2 : 2.2)), Value((120.0 + (c2_47562 * 27.0))), add(add(y_47558, Value(11.0)), Value((s2_47563 * 27.0))), Value((120.0 + (c2_47562 * 21.0))), add(add(y_47558, Value(11.0)), Value((s2_47563 * 21.0)))}; invoke(t94661, NM(49), SITE(61877), t94662, uint32_t(6)); }); });
}
} }
(void)({ const Value t94663 = p_47548; ({ const Value t94664[] = {n3_47559, Value(120.0), add(y_47558, Value(19.5)), Value(7.0), TX(4050), made(SHAPE(1176), {Value(5.4), Value(34.0)})}; invoke(t94663, NM(109), SITE(61878), t94664, uint32_t(6)); }); });
}
}
{ double i_47564 = 0.0;
for (; (i_47564 < 7.0); (i_47564 = (i_47564 + 1.0))) {
(void)({ const Value t94666 = p_47548; ({ const Value t94667[] = {Value(((-146.0) + (i_47564 * 20.0))), Value(74.0), Value(16.0), Value(13.0), Value(1.5), TX(1796), TX(5498), Value(0.8)}; invoke(t94666, NM(113), SITE(61879), t94667, uint32_t(8)); }); });
} }
(void)({ const Value t94668 = p_47548; ({ const Value t94669[] = {TX(5499), Value(0.8), Value(152.0), Value((-70.0)), Value(104.0), Value((-46.0)), Value(96.0), Value((-20.0)), Value(71.0), Value((-9.0)), Value(60.0), Value(14.0)}; invoke(t94668, NM(49), SITE(61880), t94669, uint32_t(12)); }); });
(void)({ const Value t94670 = p_47548; ({ const Value t94671[] = {TX(5500), Value(0.7), Value(96.0), Value((-20.0)), Value(112.0), Value(4.0), Value(108.0), Value(21.0)}; invoke(t94670, NM(49), SITE(61881), t94671, uint32_t(8)); }); });
return undefined;
}
// function 2328
Value w6753(const Call& c) { (void)c;   const Value p_47687 = c.fn->held_()[0];  const Value t95032 = listOf(c[0]); Value c2_47698 = element(t95032, 0.0); Value on13_47699 = element(t95032, 1.0); Value i_47700 = c[1]; 
return ({ const Value t95033 = p_47687; ({ const Value t95034[] = {Value(((-64.0) + (num(i_47700) * 17.0))), Value(79.0), Value(12.0), Value(6.0), Value(1.4), (truthy(on13_47699) ? c2_47698 : TX(5571))}; invoke(t95033, NM(113), SITE(62104), t95034, uint32_t(6)); }); });
}
// function 2964
Value w6806(const Call& c) { (void)c;     Value q2_48091 = c[0]; 
return listed({element(q2_48091, 0.0), element(q2_48091, 1.0), add(element(q2_48091, 5.0), Value(2.0))});
}
// back 5420
Value w7002(const Call& c) { Globals& G = *now_; (void)c;     Value p_49262 = c[0]; Value S37_49263 = c[1]; 
Value T5_49264 = row({-111.0, 99.0, -111.0, 4.0, -84.0, -78.0, -30.0, -99.0, 30.0, -99.0, 84.0, -78.0, 111.0, 4.0, 111.0, 99.0});
(void)({ const Value t98702 = p_49262; ({ const Value t98703[] = {T5_49264, listed({Value(14.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(14.0)}), TX(6067), TX(6068), Value(1.2)}; invoke(t98702, NM(307), SITE(64355), t98703, uint32_t(5)); }); });
(void)({ const Value t98704 = p_49262; ({ const Value t98705[] = {row({-76.0, 0.0, -70.0, -62.0, 0.0, -100.0, 70.0, -62.0, 76.0, 0.0, 50.0, 99.0, -50.0, 99.0}), listed({Value(50.0), Value(60.0), Value(40.0), Value(60.0), Value(50.0), Value(6.0), Value(6.0)}), ({ const Value t98706 = p_49262; ({ const Value t98707[] = {Value((-76.0)), Value(0.0), Value(76.0), Value(40.0), TX(6069), TX(4141), TX(6070), TX(6071), TX(5661)}; invoke(t98706, NM(618), SITE(64356), t98707, uint32_t(9)); }); })}; invoke(t98704, NM(307), SITE(64357), t98705, uint32_t(3)); }); });
(void)({ const Value t98708 = p_49262; ({ const Value t98709[] = {Value(0.0), Value((-23.0)), Value(77.0), ({ const Value t98710 = p_49262; ({ const Value t98711[] = {Value(0.0), Value((-23.0)), Value(77.0)}; invoke(t98710, NM(601), SITE(64358), t98711, uint32_t(3)); }); })}; invoke(t98708, NM(262), SITE(64359), t98709, uint32_t(4)); }); });
(void)({ const Value t98712 = p_49262; ({ const Value t98713[] = {Value(0.0), Value((-23.0)), Value(72.0), TX(1796)}; invoke(t98712, NM(262), SITE(64360), t98713, uint32_t(4)); }); });
(void)({ const Value t98714 = p_49262; ({ const Value t98715[] = {Value(0.0), Value((-23.0)), Value(70.6), TX(5330), TX(5252)}; invoke(t98714, NM(838), SITE(64361), t98715, uint32_t(5)); }); });
(void)({ const Value t98716 = p_49262; ({ const Value t98717[] = {Value(0.0), Value((-23.0)), Value(66.0), Value(6.5), TX(6072), ({ const Value t98718 = p_49262; ({ const Value t98719[] = {S37_49263, Value(0.0)}; invoke(t98718, NM(1425), SITE(64362), t98719, uint32_t(2)); }); }), ({ const Value t98720 = p_49262; ({ const Value t98721[] = {S37_49263, get(S37_49263, NM(24), SITE(64363))}; invoke(t98720, NM(1425), SITE(64364), t98721, uint32_t(2)); }); })}; invoke(t98716, NM(48), SITE(64365), t98717, uint32_t(7)); }); });
(void)({ const Value t98722 = p_49262; ({ const Value t98723[] = {S37_49263, get(S37_49263, NM(24), SITE(64366)), get(S37_49263, NM(251), SITE(64367)), Value(66.0), Value(6.5), TX(6073)}; invoke(t98722, NM(1047), SITE(64368), t98723, uint32_t(6)); }); });
(void)({ const Value t98724 = p_49262; ({ const Value t98725[] = {S37_49263, Value(69.4), made(SHAPE(1220), {Value(10.0), Value(5.0), listed({Value(7.0), Value(7.0), Value(5.0)}), listed({Value(2.4), Value(1.2), Value(0.8)}), listed({TX(6074), TX(6074), TX(6075)})})}; invoke(t98724, NM(2583), SITE(64369), t98725, uint32_t(3)); }); });
(void)({ const Value t98726 = p_49262; ({ const Value t98727[] = {S37_49263, Value(51.0), Value(12.5), TX(6072), made(SHAPE(1163), {G.DECO_154, TX(6076)})}; invoke(t98726, NM(2584), SITE(64370), t98727, uint32_t(5)); }); });
Value x_49265 = get(p_49262, NM(7), SITE(64371));
(void)({ const Value t98728 = TX(6072); set(x_49265, NM(27), t98728, SITE(64372)); t98728; });
(void)({ const Value t98729 = x_49265; invoke(t98729, NM(180), SITE(64373), nullptr, uint32_t(0)); });
(void)({ const Value t98730 = x_49265; ({ const Value t98731[] = {Value(0.0), Value((-23.0)), Value(27.0), Value(G.PI_126), Value(0.0)}; invoke(t98730, NM(196), SITE(64374), t98731, uint32_t(5)); }); });
(void)({ const Value t98732 = x_49265; ({ const Value t98733[] = {Value(0.0), Value((-23.0)), Value(17.0), Value(0.0), Value(G.PI_126), Value(true)}; invoke(t98732, NM(196), SITE(64375), t98733, uint32_t(6)); }); });
(void)({ const Value t98734 = x_49265; invoke(t98734, NM(182), SITE(64376), nullptr, uint32_t(0)); });
(void)({ const Value t98735 = p_49262; ({ const Value t98736[] = {add(TX(5517), get(S37_49263, NM(2585), SITE(64377))), Value(0.0), Value((-5.0)), Value(7.5), TX(6072), made(SHAPE(1207), {TX(5716), Value(700.0)})}; invoke(t98735, NM(109), SITE(64378), t98736, uint32_t(6)); }); });
(void)({ const Value t98737 = p_49262; ({ const Value t98738[] = {Value((-26.0)), Value(10.0), Value(17.0), Value(19.0), Value(2.0), TX(4619), TX(6077), Value(1.2)}; invoke(t98737, NM(299), SITE(64379), t98738, uint32_t(8)); }); });
(void)({ const Value t98739 = p_49262; ({ const Value t98740[] = {Value((-6.0)), Value(10.0), Value(33.0), Value(19.0), Value(2.0), TX(4619), TX(6077), Value(1.2)}; invoke(t98739, NM(299), SITE(64380), t98740, uint32_t(8)); }); });
(void)({ const Value t98741 = p_49262; ({ const Value t98742[] = {Value(0.0), Value(80.0), Value(14.0), ({ const Value t98743 = p_49262; ({ const Value t98744[] = {Value(0.0), Value(80.0), Value(14.0)}; invoke(t98743, NM(601), SITE(64381), t98744, uint32_t(3)); }); })}; invoke(t98741, NM(262), SITE(64382), t98742, uint32_t(4)); }); });
(void)({ const Value t98745 = p_49262; ({ const Value t98746[] = {Value(0.0), Value(80.0), Value(10.0), ({ const Value t98747 = p_49262; ({ const Value t98748[] = {Value(0.0), Value(80.0), Value(10.0)}; invoke(t98747, NM(1758), SITE(64383), t98748, uint32_t(3)); }); })}; invoke(t98745, NM(262), SITE(64384), t98746, uint32_t(4)); }); });
(void)({ const Value t98749 = p_49262; ({ const Value t98750[] = {Value((-2.0)), Value(72.0), Value(4.0), Value(16.0), Value(1.0), TX(476)}; invoke(t98749, NM(113), SITE(64385), t98750, uint32_t(6)); }); });
return undefined;
}
// back 5523
Value w7010(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49305 = c[0]; Value S37_49306 = c[1]; 
Value x_49307 = get(p_49305, NM(7), SITE(64473));
(void)({ const Value t98875 = p_49305; ({ const Value t98876[] = {Value((-134.0)), Value((-92.0)), Value(268.0), Value(15.0), Value(7.0), ({ const Value t98877 = p_49305; ({ const Value t98878[] = {Value(0.0), Value((-92.0)), Value(0.0), Value((-77.0)), TX(6095), TX(6096), TX(6097)}; invoke(t98877, NM(618), SITE(64474), t98878, uint32_t(7)); }); })}; invoke(t98875, NM(113), SITE(64475), t98876, uint32_t(6)); }); });
for (Walk t98879(listed({Value((-1.0)), Value(1.0)})); t98879.next();) { Value m3_49310 = t98879.now();
{
(void)({ const Value t98880 = p_49305; ({ const Value t98881[] = {Value(((num(m3_49310) * 74.0) - 13.0)), Value((-99.0)), Value(26.0), Value(30.0), Value(4.0), TX(5722), TX(5620)}; invoke(t98880, NM(113), SITE(64476), t98881, uint32_t(7)); }); });
(void)({ const Value t98882 = p_49305; ({ const Value t98883[] = {Value((num(m3_49310) * 74.0)), Value((-84.0)), Value(4.6), m3_49310}; invoke(t98882, NM(2594), SITE(64477), t98883, uint32_t(4)); }); });
}
}
(void)({ const Value t98884 = p_49305; ({ const Value t98885[] = {row({-122.0, -66.0, 122.0, -66.0, 132.0, 84.0, 118.0, 99.0, -118.0, 99.0, -132.0, 84.0}), listed({Value(16.0), Value(16.0), Value(18.0), Value(12.0), Value(12.0), Value(18.0)}), TX(6098)}; invoke(t98884, NM(307), SITE(64478), t98885, uint32_t(3)); }); });
(void)({ const Value t98886 = p_49305; ({ const Value t98887[] = {row({-117.0, -62.0, 117.0, -62.0, 126.5, 80.0, 113.0, 94.5, -113.0, 94.5, -126.5, 80.0}), listed({Value(14.0), Value(14.0), Value(14.0), Value(10.0), Value(10.0), Value(14.0)}), TX(6099), TX(5252), Value(1.4)}; invoke(t98886, NM(307), SITE(64479), t98887, uint32_t(5)); }); });
(void)({ const Value t98888 = p_49305; ({ const Value t98889[] = {Value((-123.0)), Value((-60.0)), Value(246.0), Value(152.0), TX(4086)}; invoke(t98888, NM(2592), SITE(64480), t98889, uint32_t(5)); }); });
for (Walk t98890(listed({listed({Value((-88.0)), TX(6100)}), listed({Value(88.0), TX(6101)})})); t98890.next();) { const Value t98891 = listOf(t98890.now()); Value px3_49311 = element(t98891, 0.0); Value n4_49312 = element(t98891, 1.0);
{
(void)({ const Value t98892 = p_49305; ({ const Value t98893[] = {px3_49311, Value((-36.0)), Value(11.5), TX(5252)}; invoke(t98892, NM(262), SITE(64481), t98893, uint32_t(4)); }); });
{ double i_49313 = 0.0;
for (; (i_49313 < 14.0); (i_49313 = (i_49313 + 1.0))) {
{
double a2_49314 = (({ double t98895 = i_49313; (t98895 * G.TAU2_127); }) / 14.0);
(void)({ const Value t98896 = p_49305; ({ const Value t98897[] = {TX(5312), Value(1.6), add(px3_49311, Value((std::cos(a2_49314) * 7.0))), Value(((-36.0) + (std::sin(a2_49314) * 7.0))), add(px3_49311, Value((std::cos(a2_49314) * 10.8))), Value(((-36.0) + (std::sin(a2_49314) * 10.8)))}; invoke(t98896, NM(49), SITE(64482), t98897, uint32_t(6)); }); });
}
} }
(void)({ const Value t98898 = p_49305; ({ const Value t98899[] = {px3_49311, Value((-36.0)), Value(7.0), TX(5603)}; invoke(t98898, NM(262), SITE(64483), t98899, uint32_t(4)); }); });
(void)({ const Value t98900 = p_49305; ({ const Value t98901[] = {n4_49312, px3_49311, Value((-15.0)), Value(8.0), TX(6102), made(SHAPE(144), {Value(6.8)})}; invoke(t98900, NM(109), SITE(64484), t98901, uint32_t(6)); }); });
}
}
if (!truthy(get(p_49305, NM(1798), SITE(64485)))) {
{
(void)({ const Value t98902 = p_49305; ({ const Value t98903[] = {Value((-60.0)), Value((-52.0)), Value(120.0), Value(40.0), Value(4.0), TX(5287), TX(5584), Value(1.2)}; invoke(t98902, NM(113), SITE(64486), t98903, uint32_t(8)); }); });
(void)({ const Value t98904 = p_49305; ({ const Value t98905[] = {Value((-56.0)), Value((-48.0)), Value(112.0), Value(32.0), Value(2.0), ({ const Value t98906 = p_49305; ({ const Value t98907[] = {Value(0.0), Value((-48.0)), Value(0.0), Value((-16.0)), TX(6103), TX(6104)}; invoke(t98906, NM(618), SITE(64487), t98907, uint32_t(6)); }); })}; invoke(t98904, NM(113), SITE(64488), t98905, uint32_t(6)); }); });
}
}
(void)({ const Value t98908 = p_49305; ({ const Value t98909[] = {Value((-108.0)), Value((-3.0)), Value(216.0), Value(84.0), Value(4.0), TX(5287), TX(5584), Value(1.2)}; invoke(t98908, NM(113), SITE(64489), t98909, uint32_t(8)); }); });
(void)({ const Value t98910 = p_49305; ({ const Value t98911[] = {Value((-103.0)), Value(2.0), Value(206.0), Value(74.0), Value(2.0), ({ const Value t98912 = p_49305; ({ const Value t98913[] = {Value(0.0), Value(2.0), Value(0.0), Value(76.0), TX(6103), TX(6104)}; invoke(t98912, NM(618), SITE(64490), t98913, uint32_t(6)); }); })}; invoke(t98910, NM(113), SITE(64491), t98911, uint32_t(6)); }); });
{ double i_49315 = 0.0;
for (; (i_49315 < 40.0); (i_49315 = (i_49315 + 1.0))) {
(void)({ const Value t98915 = p_49305; ({ const Value t98916[] = {({ const Value t98917 = self; ({ const Value t98918[] = {Value((i_49315 / 40.0))}; invoke(t98917, NM(114), SITE(64492), t98918, uint32_t(1)); }); }), add(Value(10.0), ({ const Value t98919 = self; ({ const Value t98920[] = {Value((i_49315 / 40.0))}; invoke(t98919, NM(664), SITE(64493), t98920, uint32_t(1)); }); })), Value(3.4), Value((36.0 - num(({ const Value t98921 = self; ({ const Value t98922[] = {Value((i_49315 / 40.0))}; invoke(t98921, NM(664), SITE(64494), t98922, uint32_t(1)); }); })))), TX(6104)}; invoke(t98915, NM(245), SITE(64495), t98916, uint32_t(5)); }); });
} }
double n3_49308 = ({ Value t98923 = get(S37_49306, NM(251), SITE(64496)); (num(t98923) / num(get(S37_49306, NM(2605), SITE(64497)))); }); Value e_49309 = ({ const Value t98924 = p_49305; ({ const Value t98925[] = {S37_49306, Value((196.0 / n3_49308)), Value(9.6), Value(1.0)}; invoke(t98924, NM(331), SITE(64498), t98925, uint32_t(4)); }); });
{ Value i_49316 = Value(0.0);
for (; less(i_49316, Value(n3_49308), 2); (void)(i_49316 = add(i_49316, e_49309))) {
(void)({ const Value t98927 = p_49305; ({ const Value t98928[] = {Value(toStr(Value(({ double t98930 = ({ Value t98929 = i_49316; (num(t98929) * num(get(S37_49306, NM(2605), SITE(64499)))); }); (t98930 / num(get(S37_49306, NM(2585), SITE(64500)))); })))), ({ const Value t98931[] = {({ const Value t98932 = self; ({ const Value t98933[] = {Value((num(i_49316) / n3_49308))}; invoke(t98932, NM(114), SITE(64501), t98933, uint32_t(1)); }); }), Value((-97.0)), Value(97.0)}; call(G.clamp2_128, undefined, t98931, uint32_t(3)); }), Value(58.0), Value(11.0), TX(6105), made(SHAPE(1207), {TX(5716), Value(700.0)})}; invoke(t98927, NM(39), SITE(64502), t98928, uint32_t(6)); }); });
} }
if (({ Value t98934 = get(p_49305, NM(164), SITE(64503)); less(t98934, Value(G.SMALL_176), 3); })) {
{ Value q2_49317 = ({ const Value t98936 = self; ({ const Value t98937[] = {Value(({ Value t98938 = get(S37_49306, NM(24), SITE(64504)); (num(t98938) / num(get(S37_49306, NM(251), SITE(64505)))); }))}; invoke(t98936, NM(114), SITE(64506), t98937, uint32_t(1)); }); });
for (; less(q2_49317, Value(97.0), 0); (void)(q2_49317 = add(q2_49317, Value(5.0)))) {
(void)({ const Value t98939 = p_49305; ({ const Value t98940[] = {q2_49317, Value(47.4), Value(3.0), Value(2.4), TX(6105)}; invoke(t98939, NM(245), SITE(64507), t98940, uint32_t(5)); }); });
} }
}
(void)({ const Value t98941 = p_49305; ({ const Value t98942[] = {add(add(TX(5270), get(S37_49306, NM(2585), SITE(64508))), TX(6016)), Value(0.0), Value(69.6), Value(7.4), TX(6105), made(SHAPE(1207), {TX(5716), Value(700.0)})}; invoke(t98941, NM(109), SITE(64509), t98942, uint32_t(6)); }); });
if (!truthy(get(p_49305, NM(2181), SITE(64510)))) {
(void)({ const Value t98943 = p_49305; ({ const Value t98944[] = {get(G.U_21, NM(146), SITE(64511)), Value(53.0), Value((-21.4)), Value(7.0), TX(6105), made(SHAPE(1170), {TX(9), Value(700.0), Value(21.0)})}; invoke(t98943, NM(39), SITE(64512), t98944, uint32_t(6)); }); });
}
return undefined;
}
// rnd5 5709
double f7027(Box* s2_49383) { 
return ((num((s2_49383->v = Value(Jmod((num(s2_49383->v) * 16807.0), 2147483647.0)))) / 2147483647.0) - 0.5);
}
// place 6857
Value w7147(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row7_49918 = c[0]; 
if (truthy(({ const bool t100767 = !truthy(get(self, NM(34), SITE(65740))); !t100767 ? Value(t100767) : call(G.few_77, undefined, nullptr, uint32_t(0)); }))) {
return ({ const Value t100768 = self; invoke(t100768, NM(93), SITE(65741), nullptr, uint32_t(0)); });
}
const Value t100769 = get(self, NM(78), SITE(65742)); needObject(t100769); Value w_49919 = get(t100769, NM(4), SITE(65743)); double h4_49920 = ({ Value t100771 = get(get(self, NM(78), SITE(65744)), NM(203), SITE(65745)); (num(t100771) - num(({ const Value t100770 = get(self, NM(34), SITE(65746)); truthy(t100770) ? t100770 : Value(0.0); }))); }); Value D10_49921 = get(self, NM(248), SITE(65747)); Value S37_49922 = get(self, NM(766), SITE(65748)); const Value t100773 = listOf((truthy(get(self, NM(34), SITE(65749))) ? listed({Value(0.0), Value(0.0)}) : ({ const Value t100772[] = {w_49919}; call(G.berth_103, undefined, t100772, uint32_t(1)); }))); Value sl_49923 = element(t100773, 0.0); Value sr_49924 = element(t100773, 1.0); Value eight_49925 = (truthy(get(self, NM(34), SITE(65750))) ? Value(0.0) : call(G.eights_100, undefined, nullptr, uint32_t(0))); double tight2_49926 = ((((!truthy(get(self, NM(34), SITE(65751))) && less(get(G.HUD_66, NM(249), SITE(65752)), Value(0.0), 1)) && less(global(NM(9), SITE(65753)), Value(760.0), 2)) && less(global(NM(10), SITE(65754)), Value(520.0), 1)) ? ((2.0 * Jmin(84.0, Jmax(60.0, (num(w_49919) * 0.185)))) + 8.0) : 0.0); double W9_49927 = (({ double t100775 = ((num(w_49919) - num(sl_49923)) - num(sr_49924)); (t100775 - (truthy(eight_49925) ? 0.0 : (truthy(({ const Value t100774 = get(self, NM(34), SITE(65755)); truthy(t100774) ? t100774 : Value(!truthy(call(G.roomy_70, undefined, nullptr, uint32_t(0)))); })) ? (truthy(sl_49923) ? 16.0 : 8.0) : 0.0))); }) - tight2_49926); double small11_49928 = (truthy(({ const Value t100778 = ({ const Value t100777 = sl_49923; !truthy(t100777) ? t100777 : Value(less(w_49919, Value(380.0), 0)); }); !truthy(t100778) ? t100778 : Value((h4_49920 < 220.0)); })) ? (truthy(({ const Value t100776 = get(G.EYE_105, NM(1847), SITE(65757)); !truthy(t100776) ? t100776 : Value(less(get(G.HUD_66, NM(208), SITE(65758)), Value(0.0), 1)); })) ? Jmin(80.0, (num(get(G.HUD_66, NM(208), SITE(65756))) / 2.0)) : 80.0) : 118.0); double T5_49929 = 17.0; double B13_49930 = 16.0; Value ar_49931 = get(D10_49921, NM(2577), SITE(65759)); Value bar3_49932 = ({ const Value t100779 = get(D10_49921, NM(659), SITE(65760)); !t100779.none() ? t100779 : Value((less(ar_49931, Value(1.02), 2) ? 62.0 : (num(ar_49931) * 100.0))); });
double H6_49933 = Jmin((((h4_49920 - T5_49929) - B13_49930) - 2.0), (W9_49927 / num(ar_49931)));
Value edge5_49934 = ({ const Value t100781 = ({ const Value t100780 = get(G.EYE_105, NM(1847), SITE(65761)); !truthy(t100780) ? t100780 : Value(less(get(G.HUD_66, NM(208), SITE(65762)), Value(0.0), 1)); }); !truthy(t100781) ? t100781 : Value(!truthy(get(self, NM(34), SITE(65763)))); });
if (truthy(edge5_49934)) {
(void)(H6_49933 = ({ double t100782 = H6_49933; Jmin(t100782, (num(get(G.HUD_66, NM(208), SITE(65764))) / num(ar_49931))); }));
}
double up6_49936 = 0.0;
if ((((!truthy(row7_49918) && !truthy(get(self, NM(917), SITE(65765)))) && !truthy(({ const Value t100783 = edge5_49934; !truthy(t100783) ? t100783 : Value(less(get(G.HUD_66, NM(208), SITE(65766)), Value(W9_49927), 0)); }))) && ({ double t100784 = H6_49933; (t100784 < (W9_49927 / num(ar_49931))); }))) {
{
double G17_49944 = Jmin(((h4_49920 - B13_49930) - 3.0), (W9_49927 / num(ar_49931)));
if (({ double t100785 = (((num(bar3_49932) * G17_49944) / 200.0) + 48.0); (t100785 < Jmin(((W9_49927 / 2.0) + 2.0), Jmax(((G17_49944 * num(ar_49931)) / 2.0), small11_49928))); })) {
{
(void)(up6_49936 = 1.0);
(void)(H6_49933 = G17_49944);
}
}
}
}
if (((!truthy(get(D10_49921, NM(1819), SITE(65767))) && !truthy(get(D10_49921, NM(2033), SITE(65768)))) && !truthy(get(D10_49921, NM(50), SITE(65769))))) {
{
Value i_49945 = ({ const Value t100786[] = {get(get(self, NM(1072), SITE(65770)), NM(141), SITE(65771))}; call(G.bodyOf_119, undefined, t100786, uint32_t(1)); }); Value P15_49946 = element(G.PAIR_173, i_49945); Value R5_49947 = (truthy(P15_49946) ? element(P15_49946, 2.0) : Value(({ double t100788 = (num(get(S37_49922, NM(158), SITE(65772))) * 1.17); (t100788 * num(({ const Value t100787 = element(G.CLEAN_172, i_49945); truthy(t100787) ? t100787 : Value(1.0); }))); }))); Value least_49948 = ({ Value t100789 = G.LEAST_175; element(t100789, (less(global(NM(10), SITE(65773)), Value(520.0), 2) ? 0.0 : 1.0)); }); double room8_49949 = std::floor(Jmin(Jmin((((h4_49920 - T5_49929) - B13_49930) - 2.0), W9_49927), num((truthy(edge5_49934) ? get(G.HUD_66, NM(208), SITE(65774)) : Value(W9_49927))))); Value both_49950 = (less(global(NM(10), SITE(65775)), Value(520.0), 2) ? Value(120.0) : least_49948); double two8_49951 = (truthy(P15_49946) ? Jmin(room8_49949, std::floor(((W9_49927 - 6.0) / 2.0))) : 0.0); double was_49952 = (({ double t100790 = (2.0 * num(R5_49947)); (t100790 * std::floor(H6_49933)); }) / 200.0); Value small__49953 = add(least_49948, Value((less(least_49948, Value(100.0), 0) ? 4.0 : 0.0)));
if ((less(Value(was_49952), small__49953, 0) || (less(Value(two8_49951), both_49950, 3) && (two8_49951 > (was_49952 * 1.12))))) {
{
double d_49954 = Jmin(210.0, (less(Value(two8_49951), both_49950, 3) ? two8_49951 : room8_49949)); double n3_49955 = (less(Value(two8_49951), both_49950, 3) ? 2.0 : 1.0); double wide4_49956 = ((d_49954 * n3_49955) + ((n3_49955 - 1.0) * 6.0)); double half7_49957 = ({ double t100791 = (truthy(eight_49925) ? 80.0 : ((W9_49927 / 2.0) + 2.0)); Jmin(t100791, (truthy(get(self, NM(917), SITE(65776))) ? small11_49928 : Jmax((wide4_49956 / 2.0), small11_49928))); }); double cx2_49958 = f7148(half7_49957, edge5_49934, sl_49923, w_49919, sr_49924); double top4_49959 = Jmax(0.0, Jround(((((h4_49920 - d_49954) - T5_49929) - B13_49930) / 2.0))); double cy2_49960 = ((top4_49959 + T5_49929) + (d_49954 / 2.0)); Value faces3_49961 = Value(array()); Value q2_49962 = ({ const Value t100792 = P15_49946; truthy(t100792) ? t100792 : listed({get(S37_49922, NM(7), SITE(65777)), get(S37_49922, NM(8), SITE(65778)), R5_49947}); });
{ double f3_49963 = 0.0;
for (; (f3_49963 < n3_49955); (f3_49963 = (f3_49963 + 1.0))) {
{
const Value t100796 = listOf(({ const Value t100794 = q2_49962; ({ const Value t100795[] = {Value((f3_49963 * 3.0))}; invoke(t100794, NM(232), SITE(65779), t100795, uint32_t(1)); }); })); Value a2_49964 = element(t100796, 0.0); Value b_49965 = element(t100796, 1.0); Value r_49966 = element(t100796, 2.0); double k2_49967 = ((d_49954 / 2.0) / num(r_49966)); double m3_49968 = (cx2_49958 + ((n3_49955 < 2.0) ? 0.0 : (((({ bool t100798 = ({ Value t100797 = element(q2_49962, 0.0); less(t100797, element(q2_49962, 3.0), 0); }); (t100798 == (f3_49963 == 0.0)); }) ? (-1.0) : 1.0) * (d_49954 + 6.0)) / 2.0)));
(void)({ const Value t100799 = faces3_49961; ({ const Value t100800[] = {made(SHAPE(1245), {Value((m3_49968 - (num(a2_49964) * k2_49967))), Value((cy2_49960 - (num(b_49965) * k2_49967))), Value(k2_49967), Value(m3_49968), Value(cy2_49960), Value((d_49954 / 2.0))})}; invoke(t100799, NM(2), SITE(65780), t100800, uint32_t(1)); }); });
}
} }
return made(SHAPE(1246), {Value(cx2_49958), Value(cy2_49960), get(element(faces3_49961, 0.0), NM(164), SITE(65781)), faces3_49961, Value(d_49954), Value(half7_49957), Value((truthy(get(self, NM(917), SITE(65782))) ? 0.0 : top4_49959)), Value((truthy(eight_49925) ? h4_49920 : (((top4_49959 + T5_49929) + d_49954) + B13_49930))), Value(W9_49927)});
}
}
}
}
(void)(H6_49933 = std::floor(H6_49933));
double all6_49937 = ({ double t100801 = (H6_49933 + B13_49930); (t100801 + (truthy(up6_49936) ? 1.0 : T5_49929)); }); double top3_49938 = Jmax(0.0, Jround(((h4_49920 - all6_49937) / 2.0))); double k_49939 = (H6_49933 / 200.0); double half6_49940 = ({ double t100802 = (truthy(eight_49925) ? 80.0 : ((W9_49927 / 2.0) + 2.0)); Jmin(t100802, (truthy(get(self, NM(917), SITE(65783))) ? small11_49928 : Jmax(((H6_49933 * num(ar_49931)) / 2.0), small11_49928))); });
double cx_49941 = f7148(half6_49940, edge5_49934, sl_49923, w_49919, sr_49924); double cy_49942 = ({ double t100803 = (top3_49938 + (truthy(up6_49936) ? 1.0 : T5_49929)); (t100803 + (H6_49933 / 2.0)); });
return made(SHAPE(1246), {Value(cx_49941), Value(cy_49942), Value(k_49939), listed({made(SHAPE(1244), {Value(cx_49941), Value(cy_49942), Value(k_49939)})}), Value(H6_49933), Value(half6_49940), Value((truthy(get(self, NM(917), SITE(65784))) ? 0.0 : (truthy(up6_49936) ? Jmax(0.0, top3_49938) : top3_49938))), Value((truthy(eight_49925) ? h4_49920 : (({ double t100804 = (top3_49938 + (truthy(up6_49936) ? 1.0 : T5_49929)); (t100804 + H6_49933); }) + B13_49930))), Value(W9_49927)});
}
// function 7887
Value w7262(const Call& c) { (void)c;   const Value put7_50479 = c.fn->held_()[0];  Value c3_50483 = c[0]; 
return Value(({ Value t101899 = get(c3_50483, NM(164), SITE(66920)); equal(t101899, element(put7_50479, 3.0)); }));
}
// function 8483
Value w7329(const Call& c) { (void)c;     Value q2_50843 = c[0]; 
return ({ const Value t102861 = ({ const Value t102858 = ({ Value t102853; t102853 = ({ const Value t102854 = q2_50843; if (t102854.none()) goto L102852; get(t102854, NM(1529), SITE(67847)); }); L102852: t102853; }); truthy(t102858) ? t102858 : ({ Value t102856; t102856 = ({ const Value t102857 = q2_50843; if (t102857.none()) goto L102855; get(t102857, NM(2667), SITE(67848)); }); L102855: t102856; }); }); truthy(t102861) ? t102861 : (equal(Value(kindOf(q2_50843)), TX(114)) ? ({ const Value t102859 = global(NM(2668), SITE(67849)); ({ const Value t102860[] = {q2_50843}; invoke(t102859, NM(2669), SITE(67850), t102860, uint32_t(1)); }); }) : Value(toStr(q2_50843))); });
}
// once 10595
Value w7526(const Call& c) { (void)c;     Value world_51698 = c[0]; Value t_51699 = c[1]; Value G17_51700 = c[2]; Value n3_51701 = c[3]; Value key7_51702 = c[4]; 
Value m3_51703 = ({ const Value t104544 = t_51699; Value t104543 = get(t104544, NM(695), SITE(69199)); if (!truthy(t104543)) { t104543 = Value(object()); set(t104544, NM(695), t104543, SITE(69200)); } t104543; });
return ({ const Value t104546 = m3_51703; const Value t104547 = key7_51702; Value t104545 = element(t104546, t104547); if (!truthy(t104545)) { t104545 = ({ const Value t104548 = global(NM(175), SITE(69201)); ({ const Value t104549[] = {made(SHAPE(12), {n3_51701}), Value(function(w7527, "", 2, {t_51699, G17_51700, world_51698, key7_51702, n3_51701}, 2))}; invoke(t104548, NM(131), SITE(69202), t104549, uint32_t(2)); }); }); put(t104546, t104547, t104545); } t104545; });
}
// schnucken 12919
Value w7659(const Call& c) { (void)c;     Value K_52385 = c[0]; Value q2_52386 = c[1]; Value T5_52387 = c[2]; 
(void)({ const Value t105965 = K_52385; ({ const Value t105966[] = {q2_52386, TX(1564), made(SHAPE(1289), {Value((11.0 + double(i32((num(({ const Value t105967 = T5_52387; ({ const Value t105968[] = {Value(2.0)}; invoke(t105967, NM(158), SITE(70230), t105968, uint32_t(1)); }); })) * 9.0)) | i32(0.0)))), Value(17.0), listed({listed({TX(6564), TX(6565)}), listed({TX(6566), TX(6567)}), listed({TX(6568), TX(6565)})})})}; invoke(t105965, NM(1485), SITE(70231), t105966, uint32_t(3)); }); });
if (less(get(get(K_52385, NM(192), SITE(70232)), NM(378), SITE(70233)), Value((-3.0)), 1)) {
{
Value X_52388 = ({ Value t105971 = add(get(T5_52387, NM(114), SITE(70234)), Value(21.0)); add(t105971, Value((4.0 * num(({ const Value t105969 = T5_52387; ({ const Value t105970[] = {Value(3.0)}; invoke(t105969, NM(158), SITE(70235), t105970, uint32_t(1)); }); }))))); });
(void)({ const Value t105972 = K_52385; ({ const Value t105973[] = {X_52388, get(T5_52387, NM(139), SITE(70236)), made(SHAPE(1290), {TX(6569), TX(6570), TX(1067), TX(630), Value(2.0), TX(6571), TX(1266), TX(70), Value((-1.0))})}; invoke(t105972, NM(157), SITE(70237), t105973, uint32_t(3)); }); });
(void)({ const Value t105974 = K_52385; ({ const Value t105975[] = {TX(841), Value(({ double t105977 = (num(X_52388) - 3.0); (t105977 - (9.0 * (0.5 + (0.5 * std::sin(num(({ double t105976 = (num(get(K_52385, NM(154), SITE(70238))) * 0.07); add(Value(t105976), get(q2_52386, NM(141), SITE(70239))); }))))))); })), get(T5_52387, NM(139), SITE(70240)), made(SHAPE(1291), {TX(6572), Value((num(get(K_52385, NM(154), SITE(70241))) * 3.0))})}; invoke(t105974, NM(1087), SITE(70242), t105975, uint32_t(4)); }); });
}
}
return undefined;
}
// function 14314
Value w7833(const Call& c) { (void)c;   const Value x_53189 = c.fn->held_()[0];  Value y_53192 = c[0]; 
return listed({listed({x_53189, y_53192}), listed({add(x_53189, Value(3.6)), y_53192})});
}
// alphut 14821
Value w7875(const Call& c) { Globals& G = *now_; (void)c;     Value K_53387 = c[0]; Value i_53388 = c[1]; Value T5_53389 = c[2]; 
Value w_53390 = ({ const Value t108585[] = {K_53387, get(T5_53389, NM(114), SITE(71845)), add(get(T5_53389, NM(8), SITE(71846)), Value(1.0)), get(T5_53389, NM(265), SITE(71847)), get(i_53388, NM(137), SITE(71848)), get(T5_53389, NM(270), SITE(71849)), Value(less(({ const Value t108586 = T5_53389; ({ const Value t108587[] = {Value(1.0)}; invoke(t108586, NM(158), SITE(71850), t108587, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_688, undefined, t108585, uint32_t(7)); });
if (less(({ const Value t108588 = T5_53389; ({ const Value t108589[] = {Value(2.0)}; invoke(t108588, NM(158), SITE(71851), t108589, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t108590[] = {K_53387, ({ Value t108592 = get(T5_53389, NM(114), SITE(71852)); add(t108592, Value(({ Value t108591 = add(w_53390, Value(5.0)); (num(t108591) * num(get(T5_53389, NM(265), SITE(71853)))); }))); }), add(get(T5_53389, NM(8), SITE(71854)), Value(1.0)), Value((num(get(T5_53389, NM(265), SITE(71855))) * 0.8)), add(get(i_53388, NM(137), SITE(71856)), Value(3.0)), get(T5_53389, NM(270), SITE(71857)), Value(less(({ const Value t108593 = T5_53389; ({ const Value t108594[] = {Value(1.0)}; invoke(t108593, NM(158), SITE(71858), t108594, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_688, undefined, t108590, uint32_t(7)); });
}
if (less(({ const Value t108595 = T5_53389; ({ const Value t108596[] = {Value(3.0)}; invoke(t108595, NM(158), SITE(71859), t108596, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t108597[] = {K_53387, ({ Value t108599 = get(T5_53389, NM(114), SITE(71860)); add(t108599, Value(({ double t108598 = (num(w_53390) * 0.7); (t108598 * num(get(T5_53389, NM(265), SITE(71861)))); }))); }), Value(({ Value t108600 = get(T5_53389, NM(8), SITE(71862)); (num(t108600) - (4.6 * num(get(T5_53389, NM(265), SITE(71863))))); })), get(T5_53389, NM(265), SITE(71864)), ({ const Value t108601 = T5_53389; ({ const Value t108602[] = {Value(4.0)}; invoke(t108601, NM(158), SITE(71865), t108602, uint32_t(1)); }); })}; call(G.smoke_687, undefined, t108597, uint32_t(5)); });
}
if ((less(({ const Value t108603 = T5_53389; ({ const Value t108604[] = {Value(5.0)}; invoke(t108603, NM(158), SITE(71866), t108604, uint32_t(1)); }); }), Value(0.5), 0) && less(get(T5_53389, NM(265), SITE(71867)), Value(0.8), 1))) {
(void)({ double t108606 = ({ Value t108605 = get(T5_53389, NM(114), SITE(71868)); (num(t108605) - (2.5 * num(get(T5_53389, NM(265), SITE(71869))))); }); Value t108607 = get(T5_53389, NM(8), SITE(71870)); Value t108608 = get(T5_53389, NM(265), SITE(71871)); f249(K_53387, Value(t108606), t108607, t108608, 6.0, get(i_53388, NM(137), SITE(71872))); });
}
return undefined;
}
// function 15058
Value w7911(const Call& c) { (void)c;   const Value c2_53566 = c.fn->held_()[0];  Value p_53584 = c[0]; 
return ({ const Value t109119 = c2_53566; ({ const Value t109120[] = {({ Value t109121 = element(p_53584, 0.0); add(t109121, Value((num(element(p_53584, 2.0)) / 2.0))); }), element(p_53584, 1.0)}; invoke(t109119, NM(186), SITE(72215), t109120, uint32_t(2)); }); });
}
// species 19070
Value w8173(const Call& c) { (void)c;     Value r_55366 = c[0]; 
return (less(r_55366, Value(0.5), 0) ? listed({TX(91), Value(7.0), Value(13.0)}) : (less(r_55366, Value(0.62), 0) ? listed({TX(1857), Value(13.0), Value(20.0)}) : listed({TX(97), Value(1.5), Value(4.0)})));
}
// heap 19155
Value w8187(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55425 = c[0]; Value a2_55426 = c[1]; Value b_55427 = c[2]; Value n3_55428 = c[3]; Value cols3_55429 = c[4]; Value t114297 = c[5]; if (t114297.undef()) t114297 = Value(0.16); Value s2_55430 = t114297; 
{ double e_55431 = 0.0;
for (; less(Value(e_55431), n3_55428, 0); (e_55431 = (e_55431 + 1.0))) {
(void)({ const Value t114299 = P15_55425; ({ const Value t114300[] = {add(a2_55426, Value((num(({ const Value t114301[] = {Value(e_55431), n3_55428}; call(G.hash_260, undefined, t114301, uint32_t(2)); })) * num(b_55427)))), Value((0.35 + (0.35 * num(({ const Value t114302[] = {Value(e_55431), n3_55428, Value(2.0)}; call(G.hash_260, undefined, t114302, uint32_t(3)); }))))), s2_55430, element(cols3_55429, ({ double t114303 = e_55431; Jmod(t114303, num(lengthOf(cols3_55429, SITE(75639)))); })), Value(false)}; invoke(t114299, NM(262), SITE(75640), t114300, uint32_t(5)); }); });
} }
return undefined;
}
// scots 19964
Value w8257(const Call& c) { (void)c;     Value set8_55885 = c[0]; Value h4_55886 = c[1]; 
return ({ const Value t115627[] = {Value(6.0), Value(function(w8258, "", 1, {h4_55886}, 2))}; call(set8_55885, undefined, t115627, uint32_t(2)); });
}
// stray 21269
Value w8300(const Call& c) { Globals& G = *now_; (void)c;     Value o_56018 = c[0]; Value town2_56019 = c[1]; 
return Value((!truthy(town2_56019) && equal(({ const Value t115776[] = {o_56018}; call(G.carried_855, undefined, t115776, uint32_t(1)); }), TX(258))));
}
// function 28742
Value w8505(const Call& c) { Globals& G = *now_; (void)c;     Value n3_56730 = c[0]; Value i_56731 = c[1]; 
(void)({ const Value t117134 = i_56731; put(G.number_1051, n3_56730, t117134); t117134; });
return undefined;
}
// lane 29730
Value w8599(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57089 = c[0]; 
return (equal(o_57089, get(self, NM(562), SITE(78237))) ? Value(({ Value t118164 = get(o_57089, NM(581), SITE(78229)); Jmax(num(t118164), num((less(get(o_57089, NM(581), SITE(78231)), Value(0.0), 0) ? get(o_57089, NM(581), SITE(78230)) : Value(0.0)))); })) : (less(get(o_57089, NM(145), SITE(78236)), Value(0.0), 1) ? get(o_57089, NM(54), SITE(78232)) : ({ Value t118165 = get(o_57089, NM(54), SITE(78233)); add(t118165, get(get(o_57089, NM(726), SITE(78234)), NM(265), SITE(78235))); })));
}
// ridden 30459
Value w8662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57437 = c[0]; Value d_57438 = c[1]; Value dz_57439 = c[2]; Value a2_57440 = c[3]; 
double m3_57441 = (num(dz_57439) * num(get(o_57437, NM(145), SITE(79173))));
return ((std::fabs(m3_57441) < 0.02) ? Value(0.0) : add(f489(f488(o_57437, m3_57441, a2_57440, ({ Value t119034 = ({ const Value t119031 = self; ({ const Value t119032[] = {o_57437}; invoke(t119031, NM(1627), SITE(79174), t119032, uint32_t(1)); }); }); Jmin(num(t119034), num(({ const Value t119033[] = {o_57437}; call(G.slide_1142, undefined, t119033, uint32_t(1)); }))); })), d_57438, m3_57441), Value(0.06)));
}
// soon 30987
Value w8719(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t119741 = c[0]; if (t119741.undef()) t119741 = get(get(self, NM(562), SITE(79854)), NM(188), SITE(79855)); Value v_57760 = t119741; 
return ({ const Value t119742[] = {Value(((22.0 - std::fabs(num(v_57760))) / 11.0))}; call(G.clamp4_256, undefined, t119742, uint32_t(1)); });
}
// home 31066
Value w8725(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57798 = c[0]; 
Value T5_57799 = get(self, NM(562), SITE(80013)); Value S37_57800 = get(self, NM(766), SITE(80014)); Value q2_57801 = get(o_57798, NM(726), SITE(80015)); bool wrong_57802 = (less(get(o_57798, NM(145), SITE(80019)), Value(0.0), 1) ? ({ Value t119877 = get(o_57798, NM(54), SITE(80016)); less(t119877, Value((num(get(q2_57801, NM(146), SITE(80017))) - 0.7)), 1); }) : less(get(o_57798, NM(54), SITE(80018)), Value((-0.3)), 1));
if (!wrong_57802) {
{
if (!less(get(o_57798, NM(2802), SITE(80020)), Value(0.0), 1)) {
(void)({ const Value t119878 = ({ 0.0; undefined; }); set(o_57798, NM(2804), t119878, SITE(80021)); t119878; });
}
return undefined;
}
}
double l_57803 = Jmax(0.0, ({ Value t119880 = get(o_57798, NM(549), SITE(80022)); Jmin(num(t119880), (num(({ const Value t119879[] = {q2_57801, get(o_57798, NM(145), SITE(80023))}; call(G.lanesOf_276, undefined, t119879, uint32_t(2)); })) - 1.0)); })); Value z_57804 = ({ const Value t119881 = get(T5_57799, NM(4), SITE(80024)); ({ const Value t119882[] = {get(o_57798, NM(78), SITE(80025)), Value((less(get(o_57798, NM(145), SITE(80027)), Value(0.0), 1) ? l_57803 : (l_57803 - num(get(q2_57801, NM(265), SITE(80026)))))), get(o_57798, NM(145), SITE(80028))}; invoke(t119881, NM(139), SITE(80029), t119882, uint32_t(3)); }); }); Value z0_57805 = ({ const Value t119883 = S37_57800; ({ const Value t119884[] = {o_57798}; invoke(t119883, NM(139), SITE(80030), t119884, uint32_t(1)); }); }); Value free4_57806 = ({ const Value t119885 = S37_57800; ({ const Value t119886[] = {o_57798, z0_57805, z_57804, ({ const Value t119887[] = {o_57798}; call(G.halfOf_1136, undefined, t119887, uint32_t(1)); }), ({ const Value t119888 = S37_57800; ({ const Value t119889[] = {o_57798, Value(1.2)}; invoke(t119888, NM(1121), SITE(80031), t119889, uint32_t(2)); }); }), Value(G.TINY_1150)}; invoke(t119885, NM(231), SITE(80032), t119886, uint32_t(6)); }); });
(void)({ const Value t119890 = add(get(T5_57799, NM(154), SITE(80033)), Value(0.3)); set(o_57798, NM(2805), t119890, SITE(80034)); t119890; });
if ((equal(({ Value t119892; t119892 = ({ const Value t119893 = get(get(T5_57799, NM(981), SITE(80035)), NM(1760), SITE(80036)); if (t119893.none()) goto L119891; get(t119893, NM(1338), SITE(80037)); }); L119891: t119892; }), o_57798) && less(({ const Value t119894 = get(T5_57799, NM(981), SITE(80038)); ({ const Value t119895[] = {o_57798}; invoke(t119894, NM(549), SITE(80039), t119895, uint32_t(1)); }); }), Value(1.15), 0))) {
return undefined;
}
if ((!equal(free4_57806, null) && !less(get(S37_57800, NM(486), SITE(80040)), Value(0.0), 1))) {
{
(void)({ const Value t119896 = ({ 0.0; undefined; }); set(o_57798, NM(2072), t119896, SITE(80041)); t119896; });
(void)({ const double t119897 = 0.0; set(o_57798, NM(2802), Value(t119897), SITE(80042)); t119897; });
(void)({ const double t119898 = l_57803; set(o_57798, NM(2804), Value(t119898), SITE(80043)); t119898; });
}
}
(void)({ const Value t119899 = get(T5_57799, NM(981), SITE(80044)); ({ const Value t119900[] = {o_57798, get(o_57798, NM(2804), SITE(80045)), Value(0.3), Value(true)}; invoke(t119899, NM(2072), SITE(80046), t119900, uint32_t(4)); }); });
return undefined;
}
// look 31700
Value w8777(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58104 = c[0]; Value at15_58105 = c[1]; Value r_58106 = c[2]; 
(void)({ const double t120910 = ({ const double t120909 = G.FAR2_1167; set(r_58106, NM(653), Value(t120909), SITE(81063)); t120909; }); set(r_58106, NM(387), Value(t120910), SITE(81064)); t120910; });
(void)({ const double t120912 = ({ const double t120911 = 0.0; set(r_58106, NM(2868), Value(t120911), SITE(81065)); t120911; }); set(r_58106, NM(2869), Value(t120912), SITE(81066)); t120912; });
(void)({ const double t120913 = G.FAR2_1167; set(r_58106, NM(994), Value(t120913), SITE(81067)); t120913; });
(void)({ const Value t120914 = null; set(r_58106, NM(696), t120914, SITE(81068)); t120914; });
for (Walk t120915(get(self, NM(204), SITE(81069))); t120915.next();) { Value q2_58107 = t120915.now();
{
if (truthy(({ const Value t120928 = ({ const Value t120919 = ({ const bool t120917 = (equal(q2_58107, o_58104) || ({ Value t120916 = get(q2_58107, NM(145), SITE(81070)); !equal(t120916, get(o_58104, NM(145), SITE(81071))); })); t120917 ? Value(t120917) : get(q2_58107, NM(553), SITE(81072)); }); truthy(t120919) ? t120919 : ({ const Value t120918 = get(o_58104, NM(15), SITE(81073)); !truthy(t120918) ? t120918 : Value(equal(get(q2_58107, NM(164), SITE(81074)), TX(2048))); }); }); truthy(t120928) ? t120928 : Value(((({ double t120926 = std::fabs((num(((less(get(q2_58107, NM(145), SITE(81076)), Value(0.0), 1) && less(get(q2_58107, NM(54), SITE(81077)), Value(0.0), 0)) ? Value(0.0) : get(q2_58107, NM(54), SITE(81075)))) - num(at15_58105))); (t120926 > (truthy(get(o_58104, NM(926), SITE(81079))) ? 0.5 : Jmin(0.86, Jmax(0.64, num(({ double t120925 = (num(add(({ Value t120922 = ({ const Value t120920[] = {o_58104}; call(G.halfOf_1136, undefined, t120920, uint32_t(1)); }); add(t120922, ({ const Value t120921[] = {q2_58107}; call(G.halfOf_1136, undefined, t120921, uint32_t(1)); })); }), Value(0.2))) / 3.7); add(Value(t120925), ({ const Value t120923 = self; ({ const Value t120924[] = {q2_58107}; invoke(t120923, NM(2290), SITE(81078), t120924, uint32_t(1)); }); })); })))))); }) && (std::fabs((num(((less(get(q2_58107, NM(145), SITE(81081)), Value(0.0), 1) && less(get(q2_58107, NM(534), SITE(81082)), Value(0.0), 0)) ? Value(0.0) : get(q2_58107, NM(534), SITE(81080)))) - num(at15_58105))) > 0.3)) && !(((less(at15_58105, Value((-0.6)), 0) && ({ Value t120927 = get(o_58104, NM(2804), SITE(81083)); !equal(t120927, ({ 0.0; undefined; })); })) && less(get(q2_58107, NM(145), SITE(81084)), Value(0.0), 1)) && (std::fabs((num(get(q2_58107, NM(54), SITE(81085))) - num(at15_58105))) < 0.55)))); }))) {
continue;
}
double d_58108 = ({ double t120930 = ({ Value t120929 = get(q2_58107, NM(78), SITE(81086)); (num(t120929) - num(get(o_58104, NM(78), SITE(81087)))); }); (t120930 * num(get(o_58104, NM(145), SITE(81088)))); }); double g_58109 = (std::fabs(d_58108) - (num(({ Value t120931 = get(q2_58107, NM(59), SITE(81089)); add(t120931, get(o_58104, NM(59), SITE(81090))); })) / 2.0));
if (((d_58108 > 0.0) || ((d_58108 == 0.0) && ({ Value t120932 = get(q2_58107, NM(50), SITE(81091)); less(t120932, get(o_58104, NM(50), SITE(81092)), 1); })))) {
{
if (less(Value(g_58109), get(r_58106, NM(387), SITE(81093)), 0)) {
{
(void)({ const double t120933 = g_58109; set(r_58106, NM(387), Value(t120933), SITE(81094)); t120933; });
(void)({ const Value t120934 = get(q2_58107, NM(188), SITE(81095)); set(r_58106, NM(2869), t120934, SITE(81096)); t120934; });
(void)({ const Value t120935 = q2_58107; set(r_58106, NM(696), t120935, SITE(81097)); t120935; });
}
}
}
} else {
if (less(Value(g_58109), get(r_58106, NM(653), SITE(81098)), 0)) {
{
(void)({ const double t120936 = g_58109; set(r_58106, NM(653), Value(t120936), SITE(81099)); t120936; });
(void)({ const Value t120937 = get(q2_58107, NM(188), SITE(81100)); set(r_58106, NM(2868), t120937, SITE(81101)); t120937; });
}
}
}
}
}
if ((less(get(o_58104, NM(145), SITE(81102)), Value(0.0), 1) && !equal(get(self, NM(2862), SITE(81103)), null))) {
{
double d_58110 = ({ Value t120938 = get(self, NM(78), SITE(81104)); (num(t120938) - num(get(o_58104, NM(78), SITE(81105)))); }); double g_58111 = (std::fabs(d_58110) - (num(({ Value t120939 = get(self, NM(59), SITE(81106)); add(t120939, get(o_58104, NM(59), SITE(81107))); })) / 2.0));
if (truthy(({ const Value t120942 = get(self, NM(1625), SITE(81108)); !truthy(t120942) ? t120942 : Value(((g_58111 < 3.0) || (((d_58110 > 0.0) && ({ Value t120940 = get(o_58104, NM(188), SITE(81109)); less(t120940, get(self, NM(188), SITE(81110)), 1); })) && ((g_58111 / ({ Value t120941 = get(o_58104, NM(188), SITE(81111)); (num(t120941) - num(get(self, NM(188), SITE(81112)))); })) < 3.0)))); }))) {
return r_58106;
}
double me_58112 = Jmax(0.0, num(({ const Value t120943 = self; ({ const Value t120944[] = {get(self, NM(581), SITE(81113))}; invoke(t120943, NM(511), SITE(81114), t120944, uint32_t(1)); }); })));
bool here3_58113 = (({ double t120948 = std::fabs((me_58112 - num(at15_58105))); less(Value(t120948), ((less(get(self, NM(188), SITE(81117)), Value((-0.3)), 0) && ({ Value t120947 = get(o_58104, NM(2804), SITE(81118)); !equal(t120947, ({ 0.0; undefined; })); })) ? ({ const Value t120945 = self; ({ const Value t120946[] = {o_58104}; invoke(t120945, NM(1363), SITE(81115), t120946, uint32_t(1)); }); }) : Value((truthy(get(o_58104, NM(926), SITE(81116))) ? 0.5 : 0.66))), 0); }) || (std::fabs((num(({ const Value t120949 = self; ({ const Value t120950[] = {get(self, NM(564), SITE(81119))}; invoke(t120949, NM(511), SITE(81120), t120950, uint32_t(1)); }); })) - num(at15_58105))) < 0.3));
if ((((!here3_58113 && less(at15_58105, Value(0.5), 1)) && less(get(self, NM(2675), SITE(81121)), Value(9.0), 0)) && (d_58110 > 0.0))) {
{
double t_58114 = (({ Value t120954 = get(o_58104, NM(188), SITE(81126)); less(t120954, add(get(self, NM(188), SITE(81127)), Value(0.3)), 1); }) ? ({ double t120953 = ((d_58110 + (num(({ Value t120951 = get(self, NM(59), SITE(81122)); add(t120951, get(o_58104, NM(59), SITE(81123))); })) / 2.0)) + 6.0); (t120953 / ({ Value t120952 = get(o_58104, NM(188), SITE(81124)); (num(t120952) - num(get(self, NM(188), SITE(81125)))); })); }) : 99.0);
(void)(here3_58113 = (t_58114 > (num(get(self, NM(2675), SITE(81128))) - 0.8)));
}
}
if (here3_58113) {
{
if ((d_58110 > 0.0)) {
{
if (less(Value(g_58111), get(r_58106, NM(387), SITE(81129)), 0)) {
{
(void)({ const double t120955 = g_58111; set(r_58106, NM(387), Value(t120955), SITE(81130)); t120955; });
(void)({ const double t120956 = Jmax(0.0, num(get(self, NM(188), SITE(81131)))); set(r_58106, NM(2869), Value(t120956), SITE(81132)); t120956; });
(void)({ const Value t120957 = self; set(r_58106, NM(696), t120957, SITE(81133)); t120957; });
}
}
}
} else {
{
(void)({ const double t120958 = g_58111; set(r_58106, NM(994), Value(t120958), SITE(81134)); t120958; });
if (less(Value(g_58111), get(r_58106, NM(653), SITE(81135)), 0)) {
{
(void)({ const double t120959 = g_58111; set(r_58106, NM(653), Value(t120959), SITE(81136)); t120959; });
(void)({ const double t120960 = Jmax(0.0, num(get(self, NM(188), SITE(81137)))); set(r_58106, NM(2868), Value(t120960), SITE(81138)); t120960; });
}
}
}
}
}
}
}
}
return r_58106;
}
// lead 32007
Value w8805(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_58254 = null;
double me_58255 = Jmax(0.0, num(({ const Value t121350 = self; ({ const Value t121351[] = {get(self, NM(581), SITE(81588))}; invoke(t121350, NM(511), SITE(81589), t121351, uint32_t(1)); }); }))); double to2_58256 = Jmax(0.0, num(({ const Value t121352 = self; ({ const Value t121353[] = {({ const Value t121354 = get(self, NM(564), SITE(81590)); !t121354.none() ? t121354 : get(self, NM(581), SITE(81591)); })}; invoke(t121352, NM(511), SITE(81592), t121353, uint32_t(1)); }); })));
for (Walk t121355(get(self, NM(204), SITE(81593))); t121355.next();) { Value o_58257 = t121355.now();
if (((((less(get(o_58257, NM(145), SITE(81594)), Value(0.0), 1) && !truthy(get(o_58257, NM(553), SITE(81595)))) && ({ Value t121356 = get(o_58257, NM(78), SITE(81596)); less(t121356, get(self, NM(78), SITE(81597)), 1); })) && (({ Value t121357 = get(o_58257, NM(78), SITE(81598)); (num(t121357) - num(get(self, NM(78), SITE(81599)))); }) < 90.0)) && !truthy(({ const Value t121358 = get(get(self, NM(15), SITE(81600)), NM(696), SITE(81601)); !truthy(t121358) ? t121358 : Value(equal(get(o_58257, NM(164), SITE(81602)), TX(2048))); })))) {
{
Value y_58258 = get(o_58257, NM(54), SITE(81603)); double w_58259 = ({ double t121362 = (num(({ const Value t121359 = self; ({ const Value t121360[] = {o_58257}; invoke(t121359, NM(1363), SITE(81604), t121360, uint32_t(1)); }); })) - 0.04); (t121362 + (truthy(({ const Value t121361 = get(get(self, NM(15), SITE(81605)), NM(1678), SITE(81606)); !truthy(t121361) ? t121361 : Value(equal(get(o_58257, NM(164), SITE(81607)), TX(2048))); })) ? 0.25 : 0.0)); }); bool away3_58260 = ((std::fabs((to2_58256 - me_58255)) > 0.5) && (std::fabs((num(y_58258) - to2_58256)) > w_58259));
if ((away3_58260 || (((std::fabs((num(y_58258) - me_58255)) > w_58259) && (std::fabs((num(y_58258) - to2_58256)) > w_58259)) && !(((({ Value t121363 = get(o_58257, NM(534), SITE(81608)); !equal(t121363, ({ 0.0; undefined; })); }) && ({ Value t121364 = get(o_58257, NM(2804), SITE(81609)); equal(t121364, ({ 0.0; undefined; })); })) && (std::fabs((num(get(o_58257, NM(534), SITE(81610))) - me_58255)) < w_58259)) && (std::fabs((num(y_58258) - me_58255)) < (w_58259 + 0.35)))))) {
continue;
}
double d_58261 = ({ double t121367 = ({ Value t121365 = get(o_58257, NM(78), SITE(81611)); (num(t121365) - num(get(self, NM(78), SITE(81612)))); }); (t121367 - (num(({ Value t121366 = get(o_58257, NM(59), SITE(81613)); add(t121366, get(self, NM(59), SITE(81614))); })) / 2.0)); });
if (((d_58261 > (-1.0)) && (!truthy(r_58254) || less(Value(d_58261), get(r_58254, NM(248), SITE(81615)), 0)))) {
(void)(r_58254 = made(SHAPE(1432), {Value(d_58261), get(o_58257, NM(188), SITE(81616)), o_58257}));
}
}
}
}
return r_58254;
}
// squeeze 33166
Value w8884(const Call& c) { Globals& G = *now_; (void)c;     Value t_58636 = c[0]; 
double u_58637 = (0.5 + (0.5 * num(({ const Value t122685[] = {Value((num(t_58636) * 2.6))}; call(G.sin2_1192, undefined, t122685, uint32_t(1)); }))));
return made(SHAPE(1461), {listed({Value(0.16), Value((-0.3))}), listed({Value((0.3 + (0.14 * u_58637))), Value((-0.26))}), Value((0.08 * num(({ const Value t122686[] = {Value((num(t_58636) * 5.0))}; call(G.sin2_1192, undefined, t122686, uint32_t(1)); })))), Value((0.03 * num(({ const Value t122687[] = {Value((num(t_58636) * 2.6))}; call(G.sin2_1192, undefined, t122687, uint32_t(1)); }))))});
}
// rail 37403
Value w9044(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_59088 = c[0]; Value side7_59089 = c[1]; 
double i_59090 = std::floor((num(s2_59088) / G.STEP3_1321));
if (!truthy(({ const Value t123425 = self; ({ const Value t123426[] = {Value(i_59090), side7_59089}; invoke(t123425, NM(132), SITE(83448), t123426, uint32_t(2)); }); }))) {
return null;
}
double a2_59091 = i_59090; double b_59092 = (i_59090 + 1.0);
{ double e_59100 = 0.0;
for (; truthy(({ const bool t123430 = (e_59100 < 4.0); !t123430 ? Value(t123430) : ({ const Value t123428 = self; ({ const Value t123429[] = {Value((a2_59091 - 1.0)), side7_59089}; invoke(t123428, NM(132), SITE(83449), t123429, uint32_t(2)); }); }); })); (e_59100 = (e_59100 + 1.0))) {
(a2_59091 = (a2_59091 - 1.0));
} }
{ double e_59101 = 0.0;
for (; truthy(({ const bool t123434 = (e_59101 < 4.0); !t123434 ? Value(t123434) : ({ const Value t123432 = self; ({ const Value t123433[] = {Value(b_59092), side7_59089}; invoke(t123432, NM(132), SITE(83450), t123433, uint32_t(2)); }); }); })); (e_59101 = (e_59101 + 1.0))) {
(b_59092 = (b_59092 + 1.0));
} }
double A3_59093 = ({ double t123435 = a2_59091; (t123435 * G.STEP3_1321); }); double B13_59094 = ({ double t123436 = b_59092; (t123436 * G.STEP3_1321); }); Value w_59095 = get(self, NM(4), SITE(83451)); Value R5_59096 = ({ Value t123439 = get(get(w_59095, NM(79), SITE(83452)), NM(419), SITE(83453)); element(t123439, get(({ const Value t123437 = w_59095; ({ const Value t123438[] = {s2_59088}; invoke(t123437, NM(118), SITE(83454), t123438, uint32_t(1)); }); }), NM(120), SITE(83455))); }); Value k_59097 = (truthy(get(R5_59096, NM(459), SITE(83457))) ? ({ const Value t123440[] = {get(w_59095, NM(137), SITE(83456)), Value(646.0), Value(std::floor(((i_59090 * G.STEP3_1321) / 2600.0)))}; call(G.hash_260, undefined, t123440, uint32_t(3)); }) : Value(0.0));
double left_59098 = (truthy(({ const Value t123445 = ({ const Value t123441 = self; ({ const Value t123442[] = {Value((a2_59091 - 1.0)), side7_59089}; invoke(t123441, NM(132), SITE(83458), t123442, uint32_t(2)); }); }); truthy(t123445) ? t123445 : Value(equal(({ const Value t123443 = self; ({ const Value t123444[] = {Value((A3_59093 - 6.0)), side7_59089}; invoke(t123443, NM(410), SITE(83459), t123444, uint32_t(2)); }); }), TX(65))); })) ? 99.0 : (num(s2_59088) - A3_59093)); double right_59099 = (truthy(({ const Value t123450 = ({ const Value t123446 = self; ({ const Value t123447[] = {Value(b_59092), side7_59089}; invoke(t123446, NM(132), SITE(83460), t123447, uint32_t(2)); }); }); truthy(t123450) ? t123450 : Value(equal(({ const Value t123448 = self; ({ const Value t123449[] = {Value((B13_59094 + 6.0)), side7_59089}; invoke(t123448, NM(410), SITE(83461), t123449, uint32_t(2)); }); }), TX(65))); })) ? 99.0 : (B13_59094 - num(s2_59088)));
return made(SHAPE(1487), {Value(A3_59093), Value(B13_59094), Value((less(k_59097, Value(0.4), 0) ? 0.0 : (less(k_59097, Value(0.7), 0) ? 1.0 : 2.0))), ({ const Value t123451[] = {({ const Value t123452[] = {Value((Jmin(left_59098, right_59099) / 9.0))}; call(G.clamp4_256, undefined, t123452, uint32_t(1)); })}; call(G.S2_258, undefined, t123451, uint32_t(1)); })});
}
// rails 37423
Value w9048(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_59121 = c[0]; Value b_59122 = c[1]; Value side7_59123 = c[2]; 
Value out10_59124 = Value(array());
{ double i_59125 = std::floor((num(a2_59121) / G.STEP3_1321));
for (; less(Value(({ double t123477 = i_59125; (t123477 * G.STEP3_1321); })), b_59122, 0); (i_59125 = (i_59125 + 1.0))) {
if (truthy(({ const Value t123478 = self; ({ const Value t123479[] = {Value(i_59125), side7_59123}; invoke(t123478, NM(132), SITE(83474), t123479, uint32_t(2)); }); }))) {
{
Value l_59126 = ({ const Value t123480 = out10_59124; ({ const Value t123481[] = {Value((-1.0))}; invoke(t123480, NM(54), SITE(83475), t123481, uint32_t(1)); }); });
if (truthy(({ const Value t123484 = l_59126; !truthy(t123484) ? t123484 : Value(({ Value t123483 = element(l_59126, 1.0); equal(t123483, Value(({ double t123482 = i_59125; (t123482 * G.STEP3_1321); }))); })); }))) {
(void)({ const Value t123485 = l_59126; const Value t123486 = Value(1.0); const Value t123487 = element(t123485, t123486); const Value t123488 = add(t123487, Value(G.STEP3_1321)); put(t123485, t123486, t123488); t123488; });
} else {
(void)({ const Value t123489 = out10_59124; ({ const Value t123490[] = {listed({Value(({ double t123491 = i_59125; (t123491 * G.STEP3_1321); })), Value(({ double t123492 = (i_59125 + 1.0); (t123492 * G.STEP3_1321); }))})}; invoke(t123489, NM(2), SITE(83476), t123490, uint32_t(1)); }); });
}
}
}
} }
return out10_59124;
}
// function 37715
Value w9088(const Call& c) { (void)c;   const double mid5_59266 = num(c.fn->held_()[0]);  Value t_59282 = c[0]; 
return ({ Obj* t123858 = object(2); copyInto(t123858, t_59282); t123858->put(NM(113), ({ Obj* t123859 = object(3); copyInto(t123859, get(t_59282, NM(113), SITE(83757))); t123859->put(NM(7), Value(((2.0 * mid5_59266) - num(get(get(t_59282, NM(113), SITE(83758)), NM(7), SITE(83759)))))); t123859->put(NM(78), Value((-num(get(get(t_59282, NM(113), SITE(83760)), NM(78), SITE(83761)))))); Value{t123859}; })); Value{t123858}; });
}
// clamp6 37779
Value w9101(const Call& c) { (void)c;     Value x_59301 = c[0]; Value t123897 = c[1]; if (t123897.undef()) t123897 = Value(0.0); Value a2_59302 = t123897; Value t123898 = c[2]; if (t123898.undef()) t123898 = Value(1.0); Value b_59303 = t123898; 
return (less(x_59301, a2_59302, 0) ? a2_59302 : (less(x_59301, b_59303, 1) ? b_59303 : x_59301));
}
// inside12 37960
Value f9128(Value S37_59368, Value k_59371) { 
return lengthOf(({ const Value t124157 = get(S37_59368, NM(204), SITE(84038)); ({ const Value t124158[] = {Value(function(w9129, "", 1, {k_59371}, 2))}; invoke(t124157, NM(53), SITE(84039), t124158, uint32_t(1)); }); }), SITE(84040));
}
// lit4 38350
Value w9136(const Call& c) { Globals& G = *now_; (void)c;     Value K_59400 = c[0]; Value T5_59401 = c[1]; Value n3_59402 = c[2]; Value t124338 = c[3]; if (t124338.undef()) t124338 = G.GLASS4_1401; Value q2_59403 = t124338; 
return ({ const Value t124339 = K_59400; ({ const Value t124340[] = {({ const Value t124341 = T5_59401; ({ const Value t124342[] = {q2_59403}; invoke(t124341, NM(794), SITE(84172), t124342, uint32_t(1)); }); }), G.WARM8_1402, Value((0.85 * num(({ const Value t124343 = get(K_59400, NM(192), SITE(84173)); ({ const Value t124344[] = {Value((0.2 + (0.3 * num(n3_59402)))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t124343, NM(132), SITE(84174), t124344, uint32_t(4)); }); }))))}; invoke(t124339, NM(264), SITE(84175), t124340, uint32_t(3)); }); });
}
// stream 38652
Value w9165(const Call& c) { Globals& G = *now_; (void)c;     Value K_59605 = c[0]; Value i_59606 = c[1]; Value B13_59607 = c[2]; Value T5_59608 = c[3]; 
Value P15_59609 = get(T5_59608, NM(794), SITE(84452)); const Value t124955 = K_59605; needObject(t124955); Value L3_59610 = get(t124955, NM(192), SITE(84453)); Value cream_59611 = listed({Value(241.0), Value(231.0), Value(210.0)}); Value sea_59612 = listed({Value(125.0), Value(181.0), Value(174.0)}); Value coral_59613 = listed({Value(217.0), Value(137.0), Value(114.0)});
(void)({ const Value t124956 = B13_59607; ({ const Value t124957[] = {Value(5.8), Value(0.0), Value(6.4), Value(3.2), ({ const Value t124958[] = {({ const Value t124959 = cream_59611; ({ const Value t124960[] = {Value(function(w9167, "", 1, {}, 2))}; invoke(t124959, NM(16), SITE(84454), t124960, uint32_t(1)); }); })}; call(P15_59609, undefined, t124958, uint32_t(1)); })}; invoke(t124956, NM(245), SITE(84455), t124957, uint32_t(5)); }); });
(void)({ const Value t124961 = B13_59607; ({ const Value t124962[] = {Value(6.6), Value(0.0), Value(4.8), Value(2.6), ({ const Value t124963[] = {sea_59612}; call(P15_59609, undefined, t124963, uint32_t(1)); })}; invoke(t124961, NM(245), SITE(84456), t124962, uint32_t(5)); }); });
(void)({ const Value t124964 = B13_59607; ({ const Value t124965[] = {({ const Value t124966[] = {Value(6.6), Value(11.4), listed({Value(0.65), Value(1.3), Value(1.95)})}; call(G.rows_1408, undefined, t124966, uint32_t(3)); }), Value(0.8), Value(0.5)}; invoke(t124964, NM(276), SITE(84457), t124965, uint32_t(3)); }); });
(void)({ const Value t124967 = B13_59607; ({ const Value t124968[] = {Value((-7.8)), Value(0.0), Value(13.6), Value(4.1), ({ const Value t124969[] = {cream_59611}; call(P15_59609, undefined, t124969, uint32_t(1)); })}; invoke(t124967, NM(245), SITE(84458), t124968, uint32_t(5)); }); });
(void)({ const Value t124970 = B13_59607; ({ const Value t124971[] = {Value((-7.8)), Value(0.0), Value(13.6), Value(0.42), ({ const Value t124972[] = {sea_59612}; call(P15_59609, undefined, t124972, uint32_t(1)); }), Value(false)}; invoke(t124970, NM(245), SITE(84459), t124971, uint32_t(6)); }); });
for (Walk t124973(listed({listed({Value((-7.8)), Value(0.32), Value(0.72)}), listed({Value((-7.48)), Value(0.36), Value(0.86)})})); t124973.next();) { const Value t124974 = listOf(t124973.now()); Value x_59618 = element(t124974, 0.0); Value w_59619 = element(t124974, 1.0); Value k_59620 = element(t124974, 2.0);
(void)({ const Value t124975 = B13_59607; ({ const Value t124976[] = {x_59618, Value(0.42), w_59619, Value(3.68), ({ const Value t124977[] = {({ const Value t124978 = cream_59611; ({ const Value t124979[] = {Value(function(w9168, "", 1, {k_59620}, 2))}; invoke(t124978, NM(16), SITE(84460), t124979, uint32_t(1)); }); })}; call(P15_59609, undefined, t124977, uint32_t(1)); }), Value(false)}; invoke(t124975, NM(245), SITE(84461), t124976, uint32_t(6)); }); });
}
(void)({ const Value t124980 = T5_59608; ({ const Value t124981[] = {B13_59607}; invoke(t124980, NM(446), SITE(84462), t124981, uint32_t(1)); }); });
(void)({ const Value t124982 = B13_59607; ({ const Value t124983[] = {Value((-8.3)), Value(2.86), Value(7.0), Value(0.16), ({ const Value t124984[] = {cream_59611}; call(P15_59609, undefined, t124984, uint32_t(1)); })}; invoke(t124982, NM(245), SITE(84463), t124983, uint32_t(5)); }); });
(void)({ const Value t124985 = B13_59607; ({ const Value t124986[] = {Value(1.2), Value(2.86), Value(5.0), Value(0.16), ({ const Value t124987[] = {cream_59611}; call(P15_59609, undefined, t124987, uint32_t(1)); })}; invoke(t124985, NM(245), SITE(84464), t124986, uint32_t(5)); }); });
{ double e_59622 = 0.0;
for (; (e_59622 < 3.0); (e_59622 = (e_59622 + 1.0))) {
(void)({ const Value t124989 = B13_59607; ({ const Value t124990[] = {Value((-7.8)), Value((3.26 + (e_59622 * 0.24))), Value(13.6), Value(0.1), ({ const Value t124991[] = {(truthy(double(i32(e_59622) & i32(1.0))) ? sea_59612 : coral_59613)}; call(P15_59609, undefined, t124991, uint32_t(1)); }), Value(false)}; invoke(t124989, NM(245), SITE(84465), t124990, uint32_t(6)); }); });
} }
(void)({ const Value t124992 = B13_59607; ({ const Value t124993[] = {listed({listed({Value(0.2), Value(2.7)}), listed({Value(0.2), Value(8.0)}), listed({Value(0.7), Value(7.7)}), listed({Value(1.1), Value(6.6)}), listed({Value(1.1), Value(2.7)})}), ({ const Value t124994[] = {cream_59611}; call(P15_59609, undefined, t124994, uint32_t(1)); })}; invoke(t124992, NM(307), SITE(84466), t124993, uint32_t(2)); }); });
(void)({ const Value t124995 = B13_59607; ({ const Value t124996[] = {listed({listed({Value((-1.2)), Value(2.7)}), listed({Value((-1.2)), Value(8.1)}), listed({Value((-0.6)), Value(9.2)}), listed({Value(0.2), Value(9.5)}), listed({Value(0.2), Value(2.7)})}), ({ const Value t124997[] = {coral_59613}; call(P15_59609, undefined, t124997, uint32_t(1)); })}; invoke(t124995, NM(307), SITE(84467), t124996, uint32_t(2)); }); });
(void)({ const Value t125000 = ({ const Value t124998 = TX(133); ({ const Value t124999[] = {TX(2)}; invoke(t124998, NM(20), SITE(84468), t124999, uint32_t(1)); }); }); ({ const Value t125001[] = {Value(function(w9169, "", 2, {K_59605, B13_59607, T5_59608}, 2))}; invoke(t125000, NM(21), SITE(84469), t125001, uint32_t(1)); }); });
(void)({ Value t125002 = listed({Value(255.0), Value(120.0), Value(150.0)}); f9166(t125002, listed({listed({listed({Value((-1.3)), Value(4.2)}), listed({Value((-1.3)), Value(8.15)}), listed({Value((-0.65)), Value(9.33)}), listed({Value(0.25), Value(9.62)})})}), L3_59610, B13_59607); });
(void)({ Value t125003 = listed({Value(120.0), Value(230.0), Value(220.0)}); f9166(t125003, listed({listed({listed({Value((-7.8)), Value(4.18)}), listed({Value((-1.2)), Value(4.18)})}), listed({listed({Value(1.0), Value(4.18)}), listed({Value(5.8), Value(4.18)})})}), L3_59610, B13_59607); });
if (!truthy(get(T5_59608, NM(425), SITE(84470)))) {
for (Walk t125004(listed({listed({Value((-10.6)), Value(7.6)}), listed({Value(14.0), Value(6.6)})})); t125004.next();) { const Value t125005 = listOf(t125004.now()); Value x_59625 = element(t125005, 0.0); Value h4_59626 = element(t125005, 1.0);
{
(void)({ const Value t125006[] = {B13_59607, T5_59608, x_59625, h4_59626, add(get(K_59605, NM(154), SITE(84471)), x_59625)}; call(G.palm_1415, undefined, t125006, uint32_t(5)); });
(void)({ const Value t125007 = B13_59607; ({ const Value t125008[] = {Value((num(x_59625) - 0.7)), Value(0.0), Value(1.5), Value(0.3), ({ const Value t125009[] = {cream_59611}; call(P15_59609, undefined, t125009, uint32_t(1)); })}; invoke(t125007, NM(245), SITE(84472), t125008, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 38721
Value w9173(const Call& c) { (void)c;     Value __59653 = c[0]; Value e_59654 = c[1]; 
return listed({listed({Value((5.3 + (num(e_59654) * 0.72))), Value(0.0)}), listed({Value((4.6 + (num(e_59654) * 0.72))), Value(1.5)})});
}
// function 44146
static Sleeper g9322(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60181 = c[0]; 
Value a2_60182 = ({ const Value t127048 = S37_60181; ({ const Value t127049[] = {TX(1008), ({ const Value t127050 = S37_60181; ({ const Value t127051[] = {TX(13), TX(9)}; invoke(t127050, NM(1063), SITE(86139), t127051, uint32_t(2)); }); })}; invoke(t127048, NM(1064), SITE(86140), t127049, uint32_t(2)); }); });
if (truthy(({ const Value t127052 = S37_60181; ({ const Value t127053[] = {Value(0.5)}; invoke(t127052, NM(254), SITE(86141), t127053, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t127054 = a2_60182; ({ const Value t127055[] = {get(S37_60181, NM(7), SITE(86142))}; invoke(t127054, NM(1062), SITE(86143), t127055, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t127056[] = {S37_60181, a2_60182, ({ const Value t127057 = S37_60181; ({ const Value t127058[] = {Value(3.0), Value(9.0)}; invoke(t127057, NM(146), SITE(86144), t127058, uint32_t(2)); }); })}; call(G.idle_6632, undefined, t127056, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t127059 = a2_60182; ({ const Value t127060[] = {Value((equal(get(a2_60182, NM(131), SITE(86145)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t127059, NM(581), SITE(86146), t127060, uint32_t(1)); }); })});
co_return undefined;
}
Value w9322(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9322(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44284
static Sleeper g9334(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60217 = c[0]; 
Value o_60218 = ({ const Value t127298 = S37_60217; ({ const Value t127299[] = {TX(1008), ({ const Value t127300 = S37_60217; ({ const Value t127301[] = {TX(13), TX(9)}; invoke(t127300, NM(1063), SITE(86317), t127301, uint32_t(2)); }); })}; invoke(t127298, NM(1064), SITE(86318), t127299, uint32_t(2)); }); }); Value d_60219 = ({ const Value t127302 = S37_60217; ({ const Value t127303[] = {({ const Value t127304[] = {S37_60217}; call(G.breed_1496, undefined, t127304, uint32_t(1)); }), o_60218}; invoke(t127302, NM(1065), SITE(86319), t127303, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t127305 = o_60218; ({ const Value t127306[] = {Value(({ Value t127307 = get(S37_60217, NM(7), SITE(86320)); (num(t127307) - num(get(o_60218, NM(145), SITE(86321)))); })), get(S37_60217, NM(139), SITE(86322))}; invoke(t127305, NM(1062), SITE(86323), t127306, uint32_t(2)); }); })});
(void)({ const Value t127310 = ({ const Value t127308 = S37_60217; ({ const Value t127309[] = {TX(68), TX(69), TX(1086)}; invoke(t127308, NM(1063), SITE(86324), t127309, uint32_t(3)); }); }); set(o_60218, NM(144), t127310, SITE(86325)); t127310; });
(void)({ const Value t127311 = (equal(get(o_60218, NM(144), SITE(86326)), TX(68)) ? TX(68) : ({ 0.0; undefined; })); set(o_60218, NM(58), t127311, SITE(86327)); t127311; });
(void)(co_await Each{({ const Value t127312[] = {S37_60217, d_60219, ({ const Value t127313 = S37_60217; ({ const Value t127314[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t127313, NM(1063), SITE(86328), t127314, uint32_t(3)); }); })}; call(G.sniff_6627, undefined, t127312, uint32_t(3)); })});
(void)(co_await Each{({ const Value t127315[] = {S37_60217, d_60219}; call(G.pee_6628, undefined, t127315, uint32_t(2)); })});
if (truthy(({ const Value t127316 = S37_60217; ({ const Value t127317[] = {Value(0.3)}; invoke(t127316, NM(254), SITE(86329), t127317, uint32_t(1)); }); }))) {
{
(void)({ const bool t127318 = true; set(d_60219, NM(1067), Value(t127318), SITE(86330)); t127318; });
(void)(co_await Each{({ const Value t127319 = d_60219; ({ const Value t127320[] = {TX(70), Value(0.5)}; invoke(t127319, NM(1066), SITE(86331), t127320, uint32_t(2)); }); })});
(void)({ const double t127321 = (-num(get(d_60219, NM(145), SITE(86332)))); set(d_60219, NM(145), Value(t127321), SITE(86333)); t127321; });
(void)({ const Value t127322 = S37_60217; ({ const Value t127323[] = {TX(1702), get(d_60219, NM(7), SITE(86334)), get(d_60219, NM(139), SITE(86335)), made(SHAPE(992), {Value(1.0)})}; invoke(t127322, NM(684), SITE(86336), t127323, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t127324 = S37_60217; ({ const Value t127325[] = {Value(1.2)}; invoke(t127324, NM(1001), SITE(86337), t127325, uint32_t(1)); }); })});
(void)({ const bool t127326 = false; set(d_60219, NM(1067), Value(t127326), SITE(86338)); t127326; });
}
}
(void)({ const Value t127327 = TX(70); set(o_60218, NM(144), t127327, SITE(86339)); t127327; });
(void)({ const Value t127328 = ({ 0.0; undefined; }); set(o_60218, NM(58), t127328, SITE(86340)); t127328; });
(void)(co_await Each{({ const Value t127329 = o_60218; ({ const Value t127330[] = {Value((equal(get(o_60218, NM(131), SITE(86341)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t127329, NM(581), SITE(86342), t127330, uint32_t(1)); }); })});
co_return undefined;
}
Value w9334(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9334(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44367
Value w9339(const Call& c) { (void)c;   const Value buy2_60240 = c.fn->held_()[0];   
return get(buy2_60240, NM(1004), SITE(86461));
}
// function 44723
static Sleeper g9367(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_60318 = c[0]; 
if (!truthy(get(S37_60318, NM(994), SITE(86943)))) {
co_return undefined;
}
Value a2_60319 = ({ const Value t128192 = S37_60318; ({ const Value t128193[] = {({ const Value t128194 = S37_60318; ({ const Value t128195[] = {TX(996), TX(1042), TX(40), TX(1276), TX(1219)}; invoke(t128194, NM(1063), SITE(86944), t128195, uint32_t(5)); }); }), ({ const Value t128196 = S37_60318; ({ const Value t128197[] = {TX(13), TX(9)}; invoke(t128196, NM(1063), SITE(86945), t128197, uint32_t(2)); }); })}; invoke(t128192, NM(1064), SITE(86946), t128193, uint32_t(2)); }); }); Value m3_60320 = get(S37_60318, NM(994), SITE(86947)); Value F7_60321 = add(({ Value t128198 = get(m3_60320, NM(7), SITE(86948)); add(t128198, Value((num(get(m3_60320, NM(59), SITE(86949))) / 2.0))); }), Value(0.9)); double B13_60322 = (({ Value t128199 = get(m3_60320, NM(7), SITE(86950)); (num(t128199) - (num(get(m3_60320, NM(59), SITE(86951))) / 2.0)); }) - 0.9);
(void)(co_await Each{({ const Value t128200 = a2_60319; ({ const Value t128201[] = {Value(B13_60322), get(G.Z_1493, NM(218), SITE(86952))}; invoke(t128200, NM(1062), SITE(86953), t128201, uint32_t(2)); }); })});
(void)({ const double t128202 = 1.0; set(a2_60319, NM(145), Value(t128202), SITE(86954)); t128202; });
(void)(co_await Each{({ const Value t128203 = a2_60319; ({ const Value t128204[] = {TX(1086), Value(2.5)}; invoke(t128203, NM(1066), SITE(86955), t128204, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128205 = a2_60319; ({ const Value t128206[] = {({ Value t128209 = get(m3_60320, NM(7), SITE(86956)); add(t128209, ({ const Value t128207 = S37_60318; ({ const Value t128208[] = {Value((-0.6)), Value(0.6)}; invoke(t128207, NM(146), SITE(86957), t128208, uint32_t(2)); }); })); }), get(G.Z_1493, NM(218), SITE(86958)), made(SHAPE(229), {Value(0.7)})}; invoke(t128205, NM(1062), SITE(86959), t128206, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128210 = a2_60319; ({ const Value t128211[] = {({ const Value t128212 = S37_60318; ({ const Value t128213[] = {TX(212), TX(946), TX(1112)}; invoke(t128212, NM(1063), SITE(86960), t128213, uint32_t(3)); }); }), Value(3.0), made(SHAPE(140), {(truthy(({ const Value t128214 = S37_60318; ({ const Value t128215[] = {Value(0.5)}; invoke(t128214, NM(254), SITE(86961), t128215, uint32_t(1)); }); })) ? TX(950) : ({ 0.0; undefined; }))})}; invoke(t128210, NM(1066), SITE(86962), t128211, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128216 = a2_60319; ({ const Value t128217[] = {F7_60321, get(G.Z_1493, NM(218), SITE(86963)), made(SHAPE(229), {Value(0.8)})}; invoke(t128216, NM(1062), SITE(86964), t128217, uint32_t(3)); }); })});
(void)({ const double t128218 = (-1.0); set(a2_60319, NM(145), Value(t128218), SITE(86965)); t128218; });
(void)(co_await Each{({ const Value t128219 = a2_60319; ({ const Value t128220[] = {({ const Value t128221 = S37_60318; ({ const Value t128222[] = {TX(1138), TX(946), TX(1086)}; invoke(t128221, NM(1063), SITE(86966), t128222, uint32_t(3)); }); }), Value(2.6), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t128219, NM(1066), SITE(86967), t128220, uint32_t(3)); }); })});
Value t_60323 = Value(0.0);

while ((less(t_60323, Value(6.0), 0) && !f9368(S37_60318))) {
(void)(t_60323 = ({ Value t128223 = t_60323; add(t128223, (co_await Rest{undefined})); }));
}
if (f9368(S37_60318)) {
{
(void)({ const Value t128224 = S37_60318; ({ const Value t128225[] = {TX(1113), Value((-20.0)), a2_60319}; invoke(t128224, NM(1048), SITE(86968), t128225, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128226 = a2_60319; ({ const Value t128227[] = {TX(1113), Value(3.0)}; invoke(t128226, NM(1066), SITE(86969), t128227, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128228 = a2_60319; ({ const Value t128229[] = {TX(1138), Value(2.0)}; invoke(t128228, NM(1066), SITE(86970), t128229, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t128230 = S37_60318; ({ const Value t128231[] = {Value(0.3)}; invoke(t128230, NM(254), SITE(86971), t128231, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t128232 = a2_60319; ({ const Value t128233[] = {TX(1114), Value(2.4)}; invoke(t128232, NM(1066), SITE(86972), t128233, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t128234 = a2_60319; invoke(t128234, NM(581), SITE(86973), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9367(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9367(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// place 46126
Value w9448(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1015), SITE(87921)), NM(1071), SITE(87922));
}
// front 46301
Value w9479(const Call& c) { (void)c; Value self = c.self;  const Value g_60669 = c.fn->held_()[0];   
return ({ Value t129733 = get(self, NM(7), SITE(88126)); add(t129733, Value(({ double t129732 = (num(get(g_60669, NM(59), SITE(88127))) / 2.0); (t129732 * num(({ const Value t129731 = get(g_60669, NM(145), SITE(88128)); truthy(t129731) ? t129731 : Value(1.0); }))); }))); });
}
// function 46588
Value w9515(const Call& c) { (void)c;     Value g_60787 = c[0]; 
return ({ const Value t130208 = get(g_60787, NM(1313), SITE(88614)); !truthy(t130208) ? t130208 : Value(!truthy(get(g_60787, NM(1070), SITE(88615)))); });
}
// skids 49424
Value w9872(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_62246 = c[0]; Value S03_62247 = c[1]; Value K_62248 = c[2]; Value throwN_62249 = c[3]; Value on13_62250 = c[4]; Value line9_62251 = c[5]; Value someLane_62252 = c[6]; 
(void)({ const Value t133221[] = {get(K_62248, NM(2943), SITE(90708)), Value(10.0), Value(function(w9873, "", 1, {S03_62247, someLane_62252, on13_62250, line9_62251, self}, 2))}; call(throwN_62249, undefined, t133221, uint32_t(3)); });
return undefined;
}
// function 51594
Value w10019(const Call& c) { (void)c;     Value a2_63252 = c[0]; Value e_63253 = c[1]; 
return add(a2_63252, element(e_63253, 1.0));
}
// trampoline 52488
Value w10090(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63613 = c[0]; Value e_63614 = c[1]; Value c2_63615 = c[2]; Value P15_63616 = c[3]; Value t_63617 = c[4]; 
(void)({ const Value t136268 = c2_63615; ({ const Value t136269[] = {Value(0.0), Value(1.8)}; invoke(t136268, NM(201), SITE(92691), t136269, uint32_t(2)); }); });
double a2_63618 = ({ double t136270 = ((-num(t_63617)) * 1.9); (t136270 * Jsign(num(get(e_63614, NM(2998), SITE(92692))))); }); double sq_63619 = (0.42 + (0.2 * std::sin(num(({ double t136271 = (num(t_63617) * 0.8); add(Value(t136271), get(e_63614, NM(50), SITE(92693))); })))));
(void)({ const Value t136272 = c2_63615; ({ const Value t136273[] = {Value(1.0), Value(1.0)}; invoke(t136272, NM(176), SITE(92694), t136273, uint32_t(2)); }); });
(void)({ const Value t136274 = c2_63615; ({ const Value t136275[] = {Value((0.15 * std::sin(num(t_63617))))}; invoke(t136274, NM(650), SITE(92695), t136275, uint32_t(1)); }); });
(void)({ const Value t136276 = c2_63615; invoke(t136276, NM(35), SITE(92696), nullptr, uint32_t(0)); });
(void)({ const Value t136277 = c2_63615; ({ const Value t136278[] = {Value(sq_63619), Value(1.0)}; invoke(t136277, NM(176), SITE(92697), t136278, uint32_t(2)); }); });
(void)({ const Value t136279 = c2_63615; invoke(t136279, NM(180), SITE(92698), nullptr, uint32_t(0)); });
(void)({ const Value t136280 = c2_63615; ({ const Value t136281[] = {Value(0.0), Value(0.0), Value(1.8), Value(0.0), Value(G.TAU27_1739)}; invoke(t136280, NM(196), SITE(92699), t136281, uint32_t(5)); }); });
(void)({ const Value t136283 = ({ const Value t136282[] = {listed({Value(40.0), Value(46.0), Value(50.0)})}; call(P15_63616, undefined, t136282, uint32_t(1)); }); set(c2_63615, NM(27), t136283, SITE(92700)); t136283; });
(void)({ const Value t136284 = c2_63615; const Value t136286 = get(t136284, NM(30), SITE(92701)); const double t136287 = (num(t136286) * 0.75); set(t136284, NM(30), Value(t136287), SITE(92702)); t136287; });
(void)({ const Value t136288 = c2_63615; invoke(t136288, NM(182), SITE(92703), nullptr, uint32_t(0)); });
(void)({ const Value t136289 = c2_63615; const Value t136291 = get(t136289, NM(30), SITE(92704)); const double t136292 = (num(t136291) / 0.75); set(t136289, NM(30), Value(t136292), SITE(92705)); t136292; });
(void)({ const Value t136294 = ({ const Value t136293[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P15_63616, undefined, t136293, uint32_t(1)); }); set(c2_63615, NM(179), t136294, SITE(92706)); t136294; });
(void)({ const double t136295 = 0.24; set(c2_63615, NM(183), Value(t136295), SITE(92707)); t136295; });
(void)({ const Value t136296 = c2_63615; invoke(t136296, NM(180), SITE(92708), nullptr, uint32_t(0)); });
(void)({ const Value t136297 = c2_63615; ({ const Value t136298[] = {Value(0.0), Value(0.0), Value(1.68), Value(0.0), Value(G.TAU27_1739)}; invoke(t136297, NM(196), SITE(92709), t136298, uint32_t(5)); }); });
(void)({ const Value t136299 = c2_63615; invoke(t136299, NM(184), SITE(92710), nullptr, uint32_t(0)); });
(void)({ const Value t136300 = c2_63615; invoke(t136300, NM(40), SITE(92711), nullptr, uint32_t(0)); });
(void)({ const Value t136301 = get(K_63613, NM(269), SITE(92712)); set(c2_63615, NM(179), t136301, SITE(92713)); t136301; });
(void)({ const double t136302 = 0.06; set(c2_63615, NM(183), Value(t136302), SITE(92714)); t136302; });
(void)({ const Value t136303 = c2_63615; invoke(t136303, NM(180), SITE(92715), nullptr, uint32_t(0)); });
{ double i_63620 = 0.0;
for (; (i_63620 < 4.0); (i_63620 = (i_63620 + 1.0))) {
{
double b_63621 = (a2_63618 + (({ double t136305 = i_63620; (t136305 * G.TAU27_1739); }) / 4.0)); double X_63622 = ((std::cos(b_63621) * 1.75) * sq_63619); double Y_63623 = (std::sin(b_63621) * 1.75);
(void)({ const Value t136306 = c2_63615; ({ const Value t136307[] = {Value(X_63622), Value(Y_63623)}; invoke(t136306, NM(187), SITE(92716), t136307, uint32_t(2)); }); });
(void)({ const Value t136308 = c2_63615; ({ const Value t136309[] = {Value((X_63622 + 0.75)), Value((Y_63623 * 0.96))}; invoke(t136308, NM(186), SITE(92717), t136309, uint32_t(2)); }); });
}
} }
(void)({ const Value t136310 = c2_63615; invoke(t136310, NM(184), SITE(92718), nullptr, uint32_t(0)); });
return undefined;
}
// function 52719
Value w10108(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value st4_63680 = c.fn->held_()[0]; const Value h4_63679 = c.fn->held_()[1]; const Value X_63710 = c.fn->held_()[2]; const Value c2_63672 = c.fn->held_()[3]; const double side7_63690 = num(c.fn->held_()[4]); const Value P15_63677 = c.fn->held_()[5];   
Value f3_63711 = ({ const Value t136635[] = {st4_63680, Value((0.24 + (0.08 * num(({ const Value t136636[] = {add(Value(30.0), X_63710)}; call(h4_63679, undefined, t136636, uint32_t(1)); }))))), Value((0.36 + (0.08 * num(({ const Value t136637[] = {add(Value(30.0), X_63710)}; call(h4_63679, undefined, t136637, uint32_t(1)); })))))}; call(G.ease_259, undefined, t136635, uint32_t(3)); });
(void)({ const Value t136638 = c2_63672; ({ const Value t136639[] = {Value(((side7_63690 * num(f3_63711)) * 1.5))}; invoke(t136638, NM(650), SITE(92949), t136639, uint32_t(1)); }); });
(void)({ const Value t136640 = c2_63672; ({ const Value t136641[] = {Value(0.0), Value((num(f3_63711) * 0.2))}; invoke(t136640, NM(201), SITE(92950), t136641, uint32_t(2)); }); });
(void)({ const Value t136642 = c2_63672; ({ const Value t136643[] = {Value((less(X_63710, Value(6.0), 1) ? (-1.0) : 1.0)), Value(1.0)}; invoke(t136642, NM(176), SITE(92951), t136643, uint32_t(2)); }); });
(void)({ const Value t136644 = self; ({ const Value t136645[] = {c2_63672, ({ const Value t136646[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(P15_63677, undefined, t136646, uint32_t(1)); }), Value(0.0)}; invoke(t136644, NM(718), SITE(92952), t136645, uint32_t(3)); }); });
return undefined;
}
// function 53063
Value w10134(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_63826 = c.fn->held_()[0]; const Value z_63833 = c.fn->held_()[1];  Value col_63836 = c[0]; Value a2_63837 = c[1]; 
return ({ const Value t137146 = self; ({ const Value t137147[] = {K_63826, z_63833, col_63836, a2_63837}; invoke(t137146, NM(297), SITE(93380), t137147, uint32_t(4)); }); });
}
// function 57651
Value w10471(const Call& c) { (void)c;      
return made(SHAPE(1639), {({ const Value t141170 = ({ const Value t141169[] = {Value(1024.0)}; construct(global(NM(1325), SITE(96262)), t141169, uint32_t(1)); }); ({ const Value t141171[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t141170, NM(182), SITE(96263), t141171, uint32_t(1)); }); }), ({ const Value t141172[] = {Value(1024.0)}; construct(global(NM(540), SITE(96264)), t141172, uint32_t(1)); }), ({ const Value t141173[] = {Value(1024.0)}; construct(global(NM(1174), SITE(96265)), t141173, uint32_t(1)); })});
}
// casa 62973
Value w10554(const Call& c) { Globals& G = *now_; (void)c;     Value P15_66383 = c[0]; Value a2_66384 = c[1]; Value b_66385 = c[2]; Value w_66386 = c[3]; Value f3_66387 = c[4]; Value s2_66388 = c[5]; Value t142247 = c[6]; if (t142247.undef()) t142247 = Value(object()); Value o_66389 = t142247; 
double h4_66390 = ((num(f3_66387) * 3.0) + 0.8); Value q2_66391 = ({ Value t142249 = G.SKIN4_2034; element(t142249, double(i32((num(({ const Value t142248[] = {s2_66388, Value(1.0)}; call(G.hash_260, undefined, t142248, uint32_t(2)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t142250 = P15_66383; ({ const Value t142251[] = {a2_66384, b_66385, w_66386, Value(h4_66390), q2_66391}; invoke(t142250, NM(113), SITE(96889), t142251, uint32_t(5)); }); });
(void)({ const Value t142252 = P15_66383; ({ const Value t142253[] = {listed({listed({Value((num(a2_66384) - 0.6)), Value((num(add(b_66385, Value(h4_66390))) - 0.1))}), listed({add(a2_66384, Value(1.6)), add(add(b_66385, Value(h4_66390)), Value(1.7))}), listed({Value((num(add(a2_66384, w_66386)) - 1.6)), add(add(b_66385, Value(h4_66390)), Value(1.7))}), listed({add(add(a2_66384, w_66386), Value(0.6)), Value((num(add(b_66385, Value(h4_66390))) - 0.1))})}), ({ const Value t142254 = P15_66383; ({ const Value t142255[] = {G.TERRA_2035}; invoke(t142254, NM(279), SITE(96890), t142255, uint32_t(1)); }); })}; invoke(t142252, NM(275), SITE(96891), t142253, uint32_t(2)); }); });
double n3_66392 = Jmax(2.0, Jround((num(w_66386) / 3.0))); double d_66393 = (num(w_66386) / n3_66392);
if (less(get(P15_66383, NM(265), SITE(96892)), Value(1.6), 1)) {
{
Value sh3_66394 = ({ Value t142257 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(90.0), Value(78.0), Value(62.0)}), listed({Value(70.0), Value(96.0), Value(116.0)})}); element(t142257, double(i32((num(({ const Value t142256[] = {s2_66388, Value(2.0)}; call(G.hash_260, undefined, t142256, uint32_t(2)); })) * 3.0)) | i32(0.0))); });
{ double e_66395 = 0.0;
for (; (e_66395 < n3_66392); (e_66395 = (e_66395 + 1.0))) {
{ double g_66396 = 0.0;
for (; less(Value(g_66396), f3_66387, 0); (g_66396 = (g_66396 + 1.0))) {
(void)({ const Value t142260 = P15_66383; ({ const Value t142261[] = {Value((num(add(a2_66384, Value((d_66393 * (e_66395 + 0.5))))) - 1.0)), add(add(b_66385, Value((g_66396 * 3.0))), Value(1.0)), Value(2.0), Value(1.6), sh3_66394, Value(false)}; invoke(t142260, NM(113), SITE(96893), t142261, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t142262 = P15_66383; ({ const Value t142263[] = {Value((num(add(a2_66384, Value((d_66393 * 0.5)))) - 0.5)), add(b_66385, Value(1.0)), Value(n3_66392), f3_66387, Value(d_66393), Value(3.0), Value(1.0), Value(1.6), s2_66388}; invoke(t142262, NM(284), SITE(96894), t142263, uint32_t(9)); }); });
if (truthy(get(o_66389, NM(196), SITE(96895)))) {
{ double e_66397 = 0.0;
for (; (e_66397 < n3_66392); (e_66397 = (e_66397 + 1.0))) {
{
Value x_66398 = add(a2_66384, Value((d_66393 * (e_66397 + 0.5))));
(void)({ const Value t142265 = P15_66383; ({ const Value t142266[] = {listed({listed({Value((num(x_66398) - 0.9)), b_66385}), listed({Value((num(x_66398) - 0.9)), add(b_66385, Value(1.8))}), listed({x_66398, add(b_66385, Value(2.6))}), listed({add(x_66398, Value(0.9)), add(b_66385, Value(1.8))}), listed({add(x_66398, Value(0.9)), b_66385})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t142265, NM(275), SITE(96896), t142266, uint32_t(3)); }); });
}
} }
}
return Value(h4_66390);
}
// liftstation 63591
Value w10597(const Call& c) { Globals& G = *now_; (void)c;     Value K_66774 = c[0]; Value i_66775 = c[1]; Value T5_66776 = c[2]; 
double dir_66777 = (less(({ const Value t143402 = T5_66776; ({ const Value t143403[] = {Value(1.0)}; invoke(t143402, NM(158), SITE(97539), t143403, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_66778 = f139(K_66774, T5_66776, made(SHAPE(1328), {Value(1.0), Value(dir_66777)})); const Value t143404 = K_66774; needObject(t143404); Value c2_66779 = get(t143404, NM(160), SITE(97540)); Value css12_66780 = get(t143404, NM(263), SITE(97541));
Value s0_66781 = ({ Value t143409 = get(i_66775, NM(78), SITE(97542)); add(t143409, Value(({ double t143408 = ({ Value t143407 = get(T5_66776, NM(114), SITE(97543)); (num(t143407) - num(({ const Value t143405 = K_66774; ({ const Value t143406[] = {get(i_66775, NM(78), SITE(97544)), get(i_66775, NM(139), SITE(97545))}; invoke(t143405, NM(323), SITE(97546), t143406, uint32_t(2)); }); }))); }); (t143408 / num(get(T5_66776, NM(265), SITE(97547)))); }))); }); double z1_66782 = Jmax(1200.0, (num(get(i_66775, NM(139), SITE(97548))) * 5.0)); double N8_66784 = 8.0; Value M7_66785 = ({ const Value t143410 = global(NM(175), SITE(97549)); ({ const Value t143411[] = {made(SHAPE(12), {Value((N8_66784 + 1.0))}), Value(function(w10599, "", 2, {Value(N8_66784), i_66775, Value(z1_66782), K_66774, s0_66781, Value(dir_66777)}, 2))}; invoke(t143410, NM(131), SITE(97550), t143411, uint32_t(2)); }); });
double top3_66786 = 1000000000.0;
for (Walk t143412(M7_66785); t143412.next();) { Value q2_66795 = t143412.now();
{
(void)(top3_66786 = ({ double t143413 = top3_66786; Jmin(t143413, num(get(q2_66795, NM(8), SITE(97551)))); }));
(void)({ const double t143414 = top3_66786; set(q2_66795, NM(209), Value(t143414), SITE(97552)); t143414; });
(void)({ const double t143415 = (equal(q2_66795, element(M7_66785, 0.0)) ? 9.8 : 13.0); set(q2_66795, NM(203), Value(t143415), SITE(97553)); t143415; });
(void)({ const double t143416 = (equal(q2_66795, element(M7_66785, 0.0)) ? 1.4 : 2.6); set(q2_66795, NM(4), Value(t143416), SITE(97554)); t143416; });
}
}

{
Value q2_66803 = element(M7_66785, N8_66784); double w_66804 = (9.0 * num(get(q2_66803, NM(265), SITE(97555)))); double h4_66805 = (5.0 * num(get(q2_66803, NM(265), SITE(97556))));
(void)({ const Value t143419 = ({ const Value t143417 = T5_66776; ({ const Value t143418[] = {listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t143417, NM(270), SITE(97557), t143418, uint32_t(1)); }); }); set(c2_66779, NM(27), t143419, SITE(97558)); t143419; });
(void)({ const Value t143420 = c2_66779; ({ const Value t143421[] = {Value((num(get(q2_66803, NM(7), SITE(97559))) - w_66804)), Value((num(get(q2_66803, NM(209), SITE(97560))) - h4_66805)), Value((2.0 * w_66804)), Value(h4_66805)}; invoke(t143420, NM(46), SITE(97561), t143421, uint32_t(4)); }); });
(void)({ const Value t143424 = ({ const Value t143422 = T5_66776; ({ const Value t143423[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t143422, NM(270), SITE(97562), t143423, uint32_t(1)); }); }); set(c2_66779, NM(27), t143424, SITE(97563)); t143424; });
(void)({ const Value t143425 = c2_66779; ({ const Value t143426[] = {Value((num(get(q2_66803, NM(7), SITE(97564))) - (w_66804 * 1.1))), Value((num(get(q2_66803, NM(209), SITE(97565))) - (h4_66805 * 1.5))), Value((2.2 * w_66804)), Value((h4_66805 * 0.55))}; invoke(t143425, NM(46), SITE(97566), t143426, uint32_t(4)); }); });
}
{ double e_66806 = (N8_66784 - 1.0);
for (; (e_66806 >= 0.0); (e_66806 = (e_66806 - 1.0))) {
{
Value q2_66807 = element(M7_66785, (e_66806 + 1.0));
if (((e_66806 + 1.0) < N8_66784)) {
{
(void)({ const Value t143428 = f10600(q2_66807, css12_66780, K_66774); set(c2_66779, NM(179), t143428, SITE(97567)); t143428; });
(void)({ const double t143429 = Jmax(0.8, (0.55 * num(get(q2_66807, NM(265), SITE(97568))))); set(c2_66779, NM(183), Value(t143429), SITE(97569)); t143429; });
(void)({ const Value t143430 = c2_66779; invoke(t143430, NM(180), SITE(97570), nullptr, uint32_t(0)); });
(void)({ const Value t143431 = c2_66779; ({ const Value t143432[] = {get(q2_66807, NM(7), SITE(97571)), get(q2_66807, NM(209), SITE(97572))}; invoke(t143431, NM(187), SITE(97573), t143432, uint32_t(2)); }); });
(void)({ const Value t143433 = c2_66779; ({ const Value t143434[] = {get(q2_66807, NM(7), SITE(97574)), Value(({ Value t143436 = get(q2_66807, NM(8), SITE(97575)); (num(t143436) - ({ Value t143435 = get(q2_66807, NM(203), SITE(97576)); (num(t143435) * num(get(q2_66807, NM(265), SITE(97577)))); })); }))}; invoke(t143433, NM(186), SITE(97578), t143434, uint32_t(2)); }); });
(void)({ const Value t143437 = c2_66779; ({ const Value t143438[] = {Value(({ Value t143440 = get(q2_66807, NM(7), SITE(97579)); (num(t143440) - ({ Value t143439 = get(q2_66807, NM(4), SITE(97580)); (num(t143439) * num(get(q2_66807, NM(265), SITE(97581)))); })); })), Value(({ Value t143442 = get(q2_66807, NM(8), SITE(97582)); (num(t143442) - ({ Value t143441 = get(q2_66807, NM(203), SITE(97583)); (num(t143441) * num(get(q2_66807, NM(265), SITE(97584)))); })); }))}; invoke(t143437, NM(187), SITE(97585), t143438, uint32_t(2)); }); });
(void)({ const Value t143443 = c2_66779; ({ const Value t143444[] = {({ Value t143446 = get(q2_66807, NM(7), SITE(97586)); add(t143446, Value(({ Value t143445 = get(q2_66807, NM(4), SITE(97587)); (num(t143445) * num(get(q2_66807, NM(265), SITE(97588)))); }))); }), Value(({ Value t143448 = get(q2_66807, NM(8), SITE(97589)); (num(t143448) - ({ Value t143447 = get(q2_66807, NM(203), SITE(97590)); (num(t143447) * num(get(q2_66807, NM(265), SITE(97591)))); })); }))}; invoke(t143443, NM(186), SITE(97592), t143444, uint32_t(2)); }); });
(void)({ const Value t143449 = c2_66779; invoke(t143449, NM(184), SITE(97593), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t143450 = f10600(element(M7_66785, e_66806), css12_66780, K_66774); set(c2_66779, NM(179), t143450, SITE(97594)); t143450; });
(void)({ const double t143451 = Jmax(0.6, (0.1 * num(get(element(M7_66785, e_66806), NM(265), SITE(97595))))); set(c2_66779, NM(183), Value(t143451), SITE(97596)); t143451; });
(void)({ const Value t143452 = c2_66779; invoke(t143452, NM(180), SITE(97597), nullptr, uint32_t(0)); });
for (Walk t143453(listed({Value((-1.0)), Value(1.0)})); t143453.next();) { Value o_66808 = t143453.now();
{ double g_66809 = 0.0;
for (; (g_66809 <= 8.0); (g_66809 = (g_66809 + 1.0))) {
(void)({ const Value t143455 = c2_66779; const Value t143456 = element(t143455, (truthy(g_66809) ? TX(116) : TX(117))); ({ Arr* t143457 = array(1); spread(t143457, ({ double t143458 = e_66806; f10601(t143458, (g_66809 / 8.0), o_66808, M7_66785); })); const Value t143457r = call(t143456, t143455, t143457->a, uint32_t(t143457->n)); keep(t143457); t143457r; }); });
} }
}
(void)({ const Value t143459 = c2_66779; invoke(t143459, NM(184), SITE(97598), nullptr, uint32_t(0)); });
if ((less(get(K_66774, NM(133), SITE(97599)), Value(8.0), 1) && less(get(K_66774, NM(133), SITE(97600)), Value(22.0), 0))) {
for (Walk t143460(listed({Value((-1.0)), Value(1.0)})); t143460.next();) { Value o_66810 = t143460.now();
{ double j_66811 = 1.0;
for (; (j_66811 >= 0.0); (j_66811 = (j_66811 - 1.0))) {
{
double v_66812 = Jmod((Jmod(({ double t143462 = ((num(o_66810) * num(get(K_66774, NM(154), SITE(97601)))) / 14.0); (t143462 + (j_66811 / 2.0)); }), 1.0) + 1.0), 1.0); const Value t143463 = listOf(f10601(e_66806, v_66812, o_66810, M7_66785)); Value x_66813 = element(t143463, 0.0); Value y_66814 = element(t143463, 1.0); Value m3_66815 = ({ const Value t143464[] = {get(element(M7_66785, e_66806), NM(265), SITE(97602)), get(element(M7_66785, (e_66806 + 1.0)), NM(265), SITE(97603)), Value(v_66812)}; call(G.mix3_257, undefined, t143464, uint32_t(3)); });
if (less(m3_66815, Value(0.12), 0)) {
continue;
}
(void)({ const Value t143465 = get(P15_66778, NM(269), SITE(97604)); set(c2_66779, NM(179), t143465, SITE(97605)); t143465; });
(void)({ const double t143466 = Jmax(0.6, (0.1 * num(m3_66815))); set(c2_66779, NM(183), Value(t143466), SITE(97606)); t143466; });
(void)({ const Value t143467 = c2_66779; invoke(t143467, NM(180), SITE(97607), nullptr, uint32_t(0)); });
(void)({ const Value t143468 = c2_66779; ({ const Value t143469[] = {x_66813, y_66814}; invoke(t143468, NM(187), SITE(97608), t143469, uint32_t(2)); }); });
(void)({ const Value t143470 = c2_66779; ({ const Value t143471[] = {x_66813, add(y_66814, Value((1.5 * num(m3_66815))))}; invoke(t143470, NM(186), SITE(97609), t143471, uint32_t(2)); }); });
(void)({ const Value t143472 = c2_66779; invoke(t143472, NM(184), SITE(97610), nullptr, uint32_t(0)); });
(void)({ const Value t143475 = ({ const Value t143473 = T5_66776; ({ const Value t143474[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t143473, NM(270), SITE(97611), t143474, uint32_t(1)); }); }); set(c2_66779, NM(27), t143475, SITE(97612)); t143475; });
(void)({ const Value t143476 = c2_66779; ({ const Value t143477[] = {Value((num(x_66813) - (1.1 * num(m3_66815)))), add(y_66814, Value((1.5 * num(m3_66815)))), Value((2.2 * num(m3_66815))), Value((2.3 * num(m3_66815)))}; invoke(t143476, NM(46), SITE(97613), t143477, uint32_t(4)); }); });
(void)({ const Value t143485 = ({ const Value t143478[] = {({ const Value t143479 = K_66774; ({ const Value t143480[] = {({ const Value t143481 = get(K_66774, NM(192), SITE(97614)); ({ const Value t143482[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t143481, NM(297), SITE(97615), t143482, uint32_t(1)); }); }), G.WARM4_460, Value((0.8 * num(({ const Value t143483 = get(K_66774, NM(192), SITE(97616)); ({ const Value t143484[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t143483, NM(132), SITE(97617), t143484, uint32_t(4)); }); }))))}; invoke(t143479, NM(264), SITE(97618), t143480, uint32_t(3)); }); })}; call(css12_66780, undefined, t143478, uint32_t(1)); }); set(c2_66779, NM(27), t143485, SITE(97619)); t143485; });
(void)({ const Value t143486 = c2_66779; ({ const Value t143487[] = {Value((num(x_66813) - (0.9 * num(m3_66815)))), add(y_66814, Value((1.8 * num(m3_66815)))), Value((1.8 * num(m3_66815))), Value((0.9 * num(m3_66815)))}; invoke(t143486, NM(46), SITE(97620), t143487, uint32_t(4)); }); });
if (less(m3_66815, Value(1.2), 1)) {
{
(void)({ const Value t143488 = get(T5_66776, NM(49), SITE(97621)); set(c2_66779, NM(179), t143488, SITE(97622)); t143488; });
(void)({ const double t143489 = 0.7; set(c2_66779, NM(183), Value(t143489), SITE(97623)); t143489; });
(void)({ const Value t143490 = c2_66779; ({ const Value t143491[] = {Value((num(x_66813) - (1.1 * num(m3_66815)))), add(y_66814, Value((1.5 * num(m3_66815)))), Value((2.2 * num(m3_66815))), Value((2.3 * num(m3_66815)))}; invoke(t143490, NM(389), SITE(97624), t143491, uint32_t(4)); }); });
}
}
}
} }
}
}
}
} }
(void)({ const Value t143492 = P15_66778; ({ const Value t143493[] = {listed({listed({Value((-16.0)), Value((-0.4))}), listed({Value((-16.0)), Value(9.0)}), listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value((-0.4))})}), listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t143492, NM(275), SITE(97625), t143493, uint32_t(2)); }); });
(void)({ const Value t143494 = P15_66778; ({ const Value t143495[] = {listed({listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value(4.0)}), listed({Value(8.0), Value(4.4)})}), ({ const Value t143496 = K_66774; ({ const Value t143497[] = {({ const Value t143498 = K_66774; ({ const Value t143499[] = {({ const Value t143500 = get(K_66774, NM(192), SITE(97626)); ({ const Value t143501[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t143500, NM(297), SITE(97627), t143501, uint32_t(1)); }); }), G.WARM4_460, Value((0.5 * num(({ const Value t143502 = get(K_66774, NM(192), SITE(97628)); ({ const Value t143503[] = {Value(0.4), Value(1.0), Value((-2.0)), Value(0.6)}; invoke(t143502, NM(132), SITE(97629), t143503, uint32_t(4)); }); }))))}; invoke(t143498, NM(264), SITE(97630), t143499, uint32_t(3)); }); })}; invoke(t143496, NM(263), SITE(97631), t143497, uint32_t(1)); }); })}; invoke(t143494, NM(275), SITE(97632), t143495, uint32_t(2)); }); });
(void)({ const Value t143504 = P15_66778; ({ const Value t143505[] = {Value((-14.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.4), Value(0.0), Value(3.4), Value(5.0), get(i_66775, NM(137), SITE(97633)), made(SHAPE(452), {Value(1.0), Value(0.9)})}; invoke(t143504, NM(284), SITE(97634), t143505, uint32_t(10)); }); });
(void)({ const Value t143506 = P15_66778; ({ const Value t143507[] = {TX(7388), Value((-5.0)), Value(8.0), Value(1.6), listed({Value(180.0), Value(50.0), Value(44.0)})}; invoke(t143506, NM(39), SITE(97635), t143507, uint32_t(5)); }); });
return undefined;
}
// at15 63593
Value f10598(double u_66789, Value i_66775, double z1_66782, Value K_66774, Value s0_66781, double dir_66777) { 
double z_66790 = ({ Value t143508 = get(i_66775, NM(139), SITE(97636)); (num(t143508) * Jpow((z1_66782 / num(get(i_66775, NM(139), SITE(97637)))), u_66789)); }); double m3_66791 = ({ Value t143509 = get(K_66774, NM(202), SITE(97638)); (num(t143509) / num(add(Value(z_66790), get(K_66774, NM(314), SITE(97639))))); }); Value a2_66792 = add(s0_66781, Value((dir_66777 * (13.0 + (0.42 * (z_66790 - num(get(i_66775, NM(139), SITE(97640)))))))));
return made(SHAPE(1648), {Value(m3_66791), ({ const Value t143510 = K_66774; ({ const Value t143511[] = {a2_66792, Value(z_66790)}; invoke(t143510, NM(323), SITE(97641), t143511, uint32_t(2)); }); }), ({ const Value t143512 = K_66774; ({ const Value t143513[] = {({ const Value t143514 = get(K_66774, NM(79), SITE(97642)); ({ const Value t143515[] = {a2_66792, Value(z_66790)}; invoke(t143514, NM(54), SITE(97643), t143515, uint32_t(2)); }); }), Value(z_66790)}; invoke(t143512, NM(324), SITE(97644), t143513, uint32_t(2)); }); })});
}
// coaster 64025
Value w10648(const Call& c) { Globals& G = *now_; (void)c;     Value K_67033 = c[0]; Value i_67034 = c[1]; 
const Value t144122 = K_67033; needObject(t144122); Value c2_67035 = get(t144122, NM(160), SITE(98032)); double d_67036 = (truthy(double(i32(num(get(i_67034, NM(137), SITE(98033)))) & i32(1.0))) ? 1.0 : (-1.0)); double n3_67037 = 90.0;
if ((({ Value t144123 = element(f10652(0.0, K_67033, i_67034, d_67036), 0.0); less(t144123, Value((num(get(get(K_67033, NM(113), SITE(98034)), NM(7), SITE(98035))) - 260.0)), 0); }) || ({ Value t144124 = element(f10652(0.0, K_67033, i_67034, d_67036), 0.0); less(t144124, add(get(K_67033, NM(327), SITE(98036)), Value(260.0)), 1); }))) {
return undefined;
}
Value mat5_67042 = ({ const Value t144125[] = {K_67033, Value(160.0)}; call(G.matAt2_2056, undefined, t144125, uint32_t(2)); });
(void)({ const Value t144126 = c2_67035; invoke(t144126, NM(180), SITE(98037), nullptr, uint32_t(0)); });
{ double e_67047 = 0.0;
for (; (e_67047 <= n3_67037); (void)(e_67047 = (e_67047 + 3.0))) {
{
double u_67048 = (e_67047 / n3_67037); const Value t144128 = listOf(f10652(u_67048, K_67033, i_67034, d_67036)); Value x_67049 = element(t144128, 0.0); Value y_67050 = element(t144128, 1.0);
(void)({ const Value t144129 = c2_67035; ({ const Value t144130[] = {x_67049, y_67050}; invoke(t144129, NM(187), SITE(98038), t144130, uint32_t(2)); }); });
(void)({ const Value t144131 = c2_67035; ({ const Value t144132[] = {x_67049, ({ const Value t144133 = K_67033; ({ const Value t144134[] = {({ const Value t144135 = get(K_67033, NM(79), SITE(98039)); ({ const Value t144136[] = {f10650(u_67048, i_67034, d_67036), Value(f10649(u_67048))}; invoke(t144135, NM(54), SITE(98040), t144136, uint32_t(2)); }); }), Value(f10649(u_67048))}; invoke(t144133, NM(324), SITE(98041), t144134, uint32_t(2)); }); })}; invoke(t144131, NM(186), SITE(98042), t144132, uint32_t(2)); }); });
}
} }
(void)({ const Value t144138 = ({ const Value t144137[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(mat5_67042, undefined, t144137, uint32_t(1)); }); set(c2_67035, NM(179), t144138, SITE(98043)); t144138; });
(void)({ const double t144139 = 0.8; set(c2_67035, NM(183), Value(t144139), SITE(98044)); t144139; });
(void)({ const Value t144140 = c2_67035; invoke(t144140, NM(184), SITE(98045), nullptr, uint32_t(0)); });
for (Walk t144141(listed({listed({Value(0.0), Value(2.2), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value((-0.8)), Value(1.0), listed({Value(196.0), Value(202.0), Value(204.0)})})})); t144141.next();) { const Value t144142 = listOf(t144141.now()); Value o_67051 = element(t144142, 0.0); Value w_67052 = element(t144142, 1.0); Value q2_67053 = element(t144142, 2.0);
{
(void)({ const Value t144143 = c2_67035; invoke(t144143, NM(180), SITE(98046), nullptr, uint32_t(0)); });
{ double e_67054 = 0.0;
for (; (e_67054 <= n3_67037); (e_67054 = (e_67054 + 1.0))) {
{
const Value t144145 = listOf(f10652((e_67054 / n3_67037), K_67033, i_67034, d_67036)); Value x_67055 = element(t144145, 0.0); Value y_67056 = element(t144145, 1.0);
(void)({ const Value t144146 = c2_67035; const Value t144147 = element(t144146, (truthy(e_67054) ? TX(116) : TX(117))); ({ const Value t144148[] = {x_67055, add(y_67056, o_67051)}; call(t144147, t144146, t144148, uint32_t(2)); }); });
}
} }
(void)({ const Value t144150 = ({ const Value t144149[] = {q2_67053}; call(mat5_67042, undefined, t144149, uint32_t(1)); }); set(c2_67035, NM(179), t144150, SITE(98047)); t144150; });
(void)({ const Value t144151 = w_67052; set(c2_67035, NM(183), t144151, SITE(98048)); t144151; });
(void)({ const Value t144152 = c2_67035; invoke(t144152, NM(184), SITE(98049), nullptr, uint32_t(0)); });
}
}
{
const Value t144159 = listOf(listed({({ const Value t144153 = K_67033; ({ const Value t144154[] = {f10650(0.0, i_67034, d_67036), Value(f10649(0.0))}; invoke(t144153, NM(323), SITE(98050), t144154, uint32_t(2)); }); }), ({ const Value t144155 = K_67033; ({ const Value t144156[] = {({ const Value t144157 = get(K_67033, NM(79), SITE(98051)); ({ const Value t144158[] = {f10650(0.0, i_67034, d_67036), Value(f10649(0.0))}; invoke(t144157, NM(54), SITE(98052), t144158, uint32_t(2)); }); }), Value(f10649(0.0))}; invoke(t144155, NM(324), SITE(98053), t144156, uint32_t(2)); }); })})); Value x_67057 = element(t144159, 0.0); Value y_67058 = element(t144159, 1.0); double m3_67059 = ({ Value t144161 = get(K_67033, NM(202), SITE(98054)); (num(t144161) / num(({ double t144160 = f10649(0.0); add(Value(t144160), get(K_67033, NM(314), SITE(98055))); }))); });
(void)({ Value t144163 = listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-7.0)), Value(2.9)}), listed({Value(1.5), Value(2.9)}), listed({Value(1.5), Value((-0.3))})}); f10653(t144163, ({ const Value t144162[] = {listed({Value(122.0), Value(90.0), Value(62.0)})}; call(mat5_67042, undefined, t144162, uint32_t(1)); }), c2_67035, x_67057, d_67036, m3_67059, y_67058, K_67033); });
(void)({ Value t144166 = listed({listed({Value((-7.8)), Value(2.8)}), listed({Value((-6.8)), Value(4.6)}), listed({Value(1.4), Value(4.6)}), listed({Value(2.6), Value(2.8)})}); f10653(t144166, (less(get(K_67033, NM(358), SITE(98056)), Value(0.3), 1) ? ({ const Value t144164[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_67042, undefined, t144164, uint32_t(1)); }) : ({ const Value t144165[] = {listed({Value(110.0), Value(82.0), Value(66.0)})}; call(mat5_67042, undefined, t144165, uint32_t(1)); })), c2_67035, x_67057, d_67036, m3_67059, y_67058, K_67033); });
(void)({ Value t144168 = listed({listed({Value((-1.4)), Value((-0.3))}), listed({Value((-1.4)), Value(2.2)}), listed({Value(1.5), Value(2.2)}), listed({Value(1.5), Value((-0.3))})}); f10653(t144168, ({ const Value t144167[] = {listed({Value(52.0), Value(44.0), Value(38.0)})}; call(mat5_67042, undefined, t144167, uint32_t(1)); }), c2_67035, x_67057, d_67036, m3_67059, y_67058, K_67033); });
(void)({ Value t144177 = listed({listed({Value((-5.6)), Value(1.0)}), listed({Value((-5.6)), Value(2.1)}), listed({Value((-3.0)), Value(2.1)}), listed({Value((-3.0)), Value(1.0)})}); f10653(t144177, ({ const Value t144169 = K_67033; ({ const Value t144170[] = {({ const Value t144171 = K_67033; ({ const Value t144172[] = {({ const Value t144173 = get(K_67033, NM(192), SITE(98057)); ({ const Value t144174[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t144173, NM(297), SITE(98058), t144174, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.8 * num(({ const Value t144175 = get(K_67033, NM(192), SITE(98059)); ({ const Value t144176[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t144175, NM(132), SITE(98060), t144176, uint32_t(4)); }); }))))}; invoke(t144171, NM(264), SITE(98061), t144172, uint32_t(3)); }); })}; invoke(t144169, NM(263), SITE(98062), t144170, uint32_t(1)); }); }), c2_67035, x_67057, d_67036, m3_67059, y_67058, K_67033); });
}
if (((less(get(K_67033, NM(133), SITE(98063)), Value(9.0), 1) && less(get(K_67033, NM(133), SITE(98064)), Value(18.5), 0)) && less(get(get(K_67033, NM(151), SITE(98065)), NM(134), SITE(98066)), Value(0.4), 0))) {
{ double e_67066 = 0.0;
for (; (e_67066 < 4.0); (e_67066 = (e_67066 + 1.0))) {
{
double u_67067 = (1.0 - Jmod(({ double t144180 = ({ double t144179 = (num(get(K_67033, NM(154), SITE(98067))) / 34.0); (t144179 + (e_67066 / 4.0)); }); (t144180 + (num(get(i_67034, NM(137), SITE(98068))) * 0.1)); }), 1.0)); const Value t144181 = listOf(f10652(u_67067, K_67033, i_67034, d_67036)); Value x_67068 = element(t144181, 0.0); Value y_67069 = element(t144181, 1.0); double m3_67070 = ({ Value t144183 = get(K_67033, NM(202), SITE(98069)); (num(t144183) / num(({ double t144182 = f10649(u_67067); add(Value(t144182), get(K_67033, NM(314), SITE(98070))); }))); });
(void)({ const Value t144185 = ({ const Value t144184[] = {G.RED9_2052}; call(mat5_67042, undefined, t144184, uint32_t(1)); }); set(c2_67035, NM(27), t144185, SITE(98071)); t144185; });
(void)({ const Value t144186 = c2_67035; ({ const Value t144187[] = {Value((num(x_67068) - (0.8 * m3_67070))), Value((num(y_67069) - (0.45 * m3_67070))), Value((1.6 * m3_67070)), Value((0.5 * m3_67070))}; invoke(t144186, NM(46), SITE(98072), t144187, uint32_t(4)); }); });
for (Walk t144188(listed({Value((-0.35)), Value(0.3)})); t144188.next();) { Value a2_67071 = t144188.now();
{
(void)({ const Value t144192 = ({ const Value t144189[] = {({ Value t144191 = G.SUITS__2070; element(t144191, Jmod(({ double t144190 = (e_67066 * 2.0); (t144190 + double(less(a2_67071, Value(0.0), 1))); }), 6.0)); })}; call(mat5_67042, undefined, t144189, uint32_t(1)); }); set(c2_67035, NM(27), t144192, SITE(98073)); t144192; });
(void)({ const Value t144193 = c2_67035; ({ const Value t144194[] = {Value((num(add(x_67068, Value((num(a2_67071) * m3_67070)))) - (0.2 * m3_67070))), Value((num(y_67069) - (1.2 * m3_67070))), Value((0.42 * m3_67070)), Value((0.8 * m3_67070))}; invoke(t144193, NM(46), SITE(98074), t144194, uint32_t(4)); }); });
(void)({ const Value t144195 = c2_67035; invoke(t144195, NM(180), SITE(98075), nullptr, uint32_t(0)); });
(void)({ const Value t144196 = c2_67035; ({ const Value t144197[] = {add(x_67068, Value((num(a2_67071) * m3_67070))), Value((num(y_67069) - (1.4 * m3_67070))), Value((0.2 * m3_67070)), Value(0.0), Value(G.TAU7_458)}; invoke(t144196, NM(196), SITE(98076), t144197, uint32_t(5)); }); });
(void)({ const Value t144199 = ({ const Value t144198[] = {listed({Value(196.0), Value(160.0), Value(136.0)})}; call(mat5_67042, undefined, t144198, uint32_t(1)); }); set(c2_67035, NM(27), t144199, SITE(98077)); t144199; });
(void)({ const Value t144200 = c2_67035; invoke(t144200, NM(182), SITE(98078), nullptr, uint32_t(0)); });
}
}
}
} }
}
return undefined;
}
// apres 64079
Value w10655(const Call& c) { Globals& G = *now_; (void)c;     Value K_67072 = c[0]; Value i_67073 = c[1]; Value T5_67074 = c[2]; 
Value P15_67075 = f139(K_67072, T5_67074, undefined); Value sd_67076 = get(i_67073, NM(137), SITE(98093));
(void)({ Value t144224 = ({ const Value t144220 = P15_67075; ({ const Value t144221[] = {Value((-19.0))}; invoke(t144220, NM(114), SITE(98094), t144221, uint32_t(1)); }); }); Value t144225 = ({ const Value t144222 = P15_67075; ({ const Value t144223[] = {Value(0.0)}; invoke(t144222, NM(271), SITE(98095), t144223, uint32_t(1)); }); }); Value t144226 = get(P15_67075, NM(265), SITE(98096)); f250(K_67072, t144224, t144225, t144226, made(SHAPE(446), {Value(15.0), Value(1.0), sd_67076, Value(true)})); });
(void)({ const Value t144227 = P15_67075; ({ const Value t144228[] = {Value((-17.8)), Value(2.75), Value(12.6), Value(1.35), listed({Value(70.0), Value(46.0), Value(32.0)})}; invoke(t144227, NM(113), SITE(98097), t144228, uint32_t(5)); }); });
(void)({ const Value t144229 = P15_67075; ({ const Value t144230[] = {(truthy(({ const Value t144231[] = {K_67072}; call(G.snowy_2058, undefined, t144231, uint32_t(1)); })) ? TX(7391) : TX(7392)), Value((-11.5)), Value(3.02), Value(1.12), listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t144229, NM(39), SITE(98098), t144230, uint32_t(5)); }); });
(void)({ const Value t144232 = P15_67075; ({ const Value t144233[] = {Value((-3.0)), Value(0.0), Value(22.0), Value(0.35), listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t144232, NM(113), SITE(98099), t144233, uint32_t(5)); }); });
(void)({ const Value t144234 = P15_67075; ({ const Value t144235[] = {listed({listed({Value(1.0), Value(3.0)}), listed({Value(9.0), Value(5.8)}), listed({Value(17.0), Value(3.0)}), listed({Value(16.4), Value(2.5)}), listed({Value(1.6), Value(2.5)})}), G.RED9_2052}; invoke(t144234, NM(275), SITE(98100), t144235, uint32_t(2)); }); });
(void)({ const Value t144236 = P15_67075; ({ const Value t144237[] = {listed({listed({listed({Value(9.0), Value(5.8)}), listed({Value(5.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(13.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(9.0), Value(6.8)})})}), get(P15_67075, NM(269), SITE(98101)), Value(1.0)}; invoke(t144236, NM(276), SITE(98102), t144237, uint32_t(3)); }); });
(void)({ const Value t144238 = P15_67075; ({ const Value t144239[] = {listed({listed({listed({Value(2.4), Value(0.3)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(15.6), Value(0.3)}), listed({Value(15.6), Value(2.6)})})}), listed({Value(90.0), Value(70.0), Value(54.0)}), Value(1.6)}; invoke(t144238, NM(276), SITE(98103), t144239, uint32_t(3)); }); });
(void)({ const Value t144240 = P15_67075; ({ const Value t144241[] = {Value(3.6), Value(0.35), Value(10.8), Value(1.1), listed({Value(120.0), Value(84.0), Value(58.0)})}; invoke(t144240, NM(113), SITE(98104), t144241, uint32_t(5)); }); });
(void)({ const Value t144242 = P15_67075; ({ const Value t144243[] = {Value(3.4), Value(1.42), Value(11.2), Value(0.16), listed({Value(168.0), Value(124.0), Value(84.0)})}; invoke(t144242, NM(113), SITE(98105), t144243, uint32_t(5)); }); });
{ double e_67077 = 0.0;
for (; (e_67077 <= 12.0); (e_67077 = (e_67077 + 1.0))) {
(void)({ const Value t144245 = P15_67075; ({ const Value t144246[] = {Value((1.8 + (e_67077 * 1.2))), Value(2.45), Value(2.0), ({ Value t144247 = listed({listed({Value(255.0), Value(200.0), Value(110.0)}), listed({Value(255.0), Value(120.0), Value(90.0)}), listed({Value(130.0), Value(200.0), Value(255.0)})}); element(t144247, Jmod(e_67077, 3.0)); }), Value(1.0), Value(0.3)}; invoke(t144245, NM(287), SITE(98106), t144246, uint32_t(6)); }); });
} }
(void)({ const Value t144248 = P15_67075; ({ const Value t144249[] = {Value(9.0), Value(2.0), Value(9.0), G.WARM4_460, Value(0.42), Value(0.3)}; invoke(t144248, NM(289), SITE(98107), t144249, uint32_t(6)); }); });
(void)({ const Value t144250 = P15_67075; ({ const Value t144251[] = {Value((-11.0)), Value(2.0), Value(9.0), G.WARM4_460, Value(0.3), Value(0.3)}; invoke(t144250, NM(289), SITE(98108), t144251, uint32_t(6)); }); });
if ((less(get(get(K_67072, NM(151), SITE(98109)), NM(134), SITE(98110)), Value(0.5), 0) && less(get(K_67072, NM(133), SITE(98111)), Value(9.5), 1))) {
{
double busy3_67078 = (truthy(({ const Value t144252[] = {K_67072}; call(G.snowy_2058, undefined, t144252, uint32_t(1)); })) ? ((less(get(K_67072, NM(133), SITE(98112)), Value(14.5), 1) && less(get(K_67072, NM(133), SITE(98113)), Value(23.0), 0)) ? 15.0 : 7.0) : 8.0);
{ double e_67079 = 0.0;
for (; (e_67079 < busy3_67078); (e_67079 = (e_67079 + 1.0))) {
(void)({ const Value t144254 = K_67072; ({ const Value t144255[] = {Value(({ double t144258 = ({ double t144256 = (num(get(i_67073, NM(78), SITE(98114))) - 2.0); (t144256 + (e_67079 * 1.45)); }); (t144258 + (0.5 * num(({ const Value t144257[] = {sd_67076, Value(e_67079)}; call(G.hash_260, undefined, t144257, uint32_t(2)); })))); })), Value(({ double t144259 = (num(get(i_67073, NM(139), SITE(98115))) - 1.4); (t144259 - (Jmod(e_67079, 3.0) * 0.7)); })), ({ Obj* t144260 = object(7); copyInto(t144260, ({ const Value t144261 = K_67072; ({ const Value t144262[] = {Value(double(i32(num(add(sd_67076, Value((e_67079 * 5.0))))) & i32(4095.0)))}; invoke(t144261, NM(379), SITE(98116), t144262, uint32_t(1)); }); })); t144260->put(NM(145), Value((truthy(double(i32(e_67079) & i32(1.0))) ? 1.0 : (-1.0)))); t144260->put(NM(144), (truthy(({ const Value t144265 = ({ const Value t144263[] = {K_67072}; call(G.snowy_2058, undefined, t144263, uint32_t(1)); }); !truthy(t144265) ? t144265 : Value((std::sin(({ double t144264 = (num(get(K_67072, NM(154), SITE(98117))) * 3.4); (t144264 + (e_67079 * 1.7)); })) > 0.55)); })) ? TX(1291) : ((Jmod(e_67079, 4.0) == 2.0) ? TX(1197) : TX(70)))); t144260->put(NM(718), TX(1375)); t144260->put(NM(58), (truthy(double(i32(e_67079) & i32(1.0))) ? TX(949) : ({ 0.0; undefined; }))); t144260->put(NM(104), Value((truthy(({ const Value t144266[] = {K_67072}; call(G.snowy_2058, undefined, t144266, uint32_t(1)); })) ? 3.0 : 0.0))); t144260->put(NM(105), ({ Value t144267 = G.CAPS_2054; element(t144267, Jmod(e_67079, 6.0)); })); Value{t144260}; })}; invoke(t144254, NM(157), SITE(98118), t144255, uint32_t(3)); }); });
} }
}
}
if (truthy(({ const Value t144268[] = {K_67072}; call(G.snowy_2058, undefined, t144268, uint32_t(1)); }))) {
(void)({ const Value t144269 = P15_67075; ({ const Value t144270[] = {({ const Value t144271 = global(NM(175), SITE(98119)); ({ const Value t144272[] = {made(SHAPE(12), {Value(16.0)}), Value(function(w10656, "", 2, {}, 2))}; invoke(t144271, NM(131), SITE(98120), t144272, uint32_t(2)); }); }), ({ Value t144273 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(170.0)})}); element(t144273, double(i32(num(sd_67076)) & i32(1.0))); }), Value(1.1)}; invoke(t144269, NM(276), SITE(98121), t144270, uint32_t(3)); }); });
}
return undefined;
}
// shape6 65296
Value w10803(const Call& c) { (void)c;     Value up6_67704 = c[0]; Value down5_67705 = c[1]; Value flat11_67706 = c[2]; Value tall2_67707 = c[3]; 
return Value(function(w10804, "", 5, {up6_67704, down5_67705, flat11_67706, tall2_67707}, 2));
}
// lines 65749
Value w10841(const Call& c) { (void)c;   const Value c2_67810 = c.fn->held_()[0]; const Value X_67811 = c.fn->held_()[1]; const Value Y_67812 = c.fn->held_()[2]; const Value ink2_67808 = c.fn->held_()[3]; const Value x_67805 = c.fn->held_()[4]; const Value m3_67807 = c.fn->held_()[5]; const Value dir_67809 = c.fn->held_()[6]; const Value y_67806 = c.fn->held_()[7];  Value l_67819 = c[0]; Value col_67820 = c[1]; Value w_67821 = c[2]; 
(void)({ const Value t145725 = c2_67810; invoke(t145725, NM(180), SITE(99032), nullptr, uint32_t(0)); });
for (Walk t145726(l_67819); t145726.next();) { Value q2_67823 = t145726.now();
{ double i_67824 = 0.0;
for (; ({ double t145728 = i_67824; less(Value(t145728), lengthOf(q2_67823, SITE(99033)), 0); }); (i_67824 = (i_67824 + 1.0))) {
(void)({ const Value t145729 = c2_67810; const Value t145730 = element(t145729, (truthy(i_67824) ? TX(116) : TX(117))); ({ const Value t145731[] = {f10838(element(element(q2_67823, i_67824), 0.0), x_67805, m3_67807, dir_67809), Value(f10839(element(element(q2_67823, i_67824), 1.0), y_67806, m3_67807))}; call(t145730, t145729, t145731, uint32_t(2)); }); });
} }
}
(void)({ const Value t145733 = ({ const Value t145732 = col_67820; truthy(t145732) ? t145732 : ink2_67808; }); set(c2_67810, NM(179), t145733, SITE(99034)); t145733; });
Value o_67822 = get(c2_67810, NM(183), SITE(99035));
(void)({ const Value t145735 = ({ const Value t145734 = w_67821; truthy(t145734) ? t145734 : o_67822; }); set(c2_67810, NM(183), t145735, SITE(99036)); t145735; });
(void)({ const Value t145736 = c2_67810; invoke(t145736, NM(184), SITE(99037), nullptr, uint32_t(0)); });
(void)({ const Value t145737 = o_67822; set(c2_67810, NM(183), t145737, SITE(99038)); t145737; });
return undefined;
}
// cowboy 66928
Value w10929(const Call& c) { Globals& G = *now_; (void)c;     Value K_68361 = c[0]; Value s2_68362 = c[1]; 
return ({ Obj* t147378 = object(3); copyInto(t147378, ({ const Value t147379 = K_68361; ({ const Value t147380[] = {s2_68362}; invoke(t147379, NM(379), SITE(100015), t147380, uint32_t(1)); }); })); t147378->put(NM(104), Value(2.0)); t147378->put(NM(105), ({ Value t147381 = G.HATS2_2203; element(t147381, Jmod(num(s2_68362), 4.0)); })); Value{t147378}; });
}
// rockOf 70965
Value w11292(const Call& c) { Globals& G = *now_; (void)c;     Value P15_70201 = c[0]; Value a2_70202 = c[1]; Value b_70203 = c[2]; Value w_70204 = c[3]; Value h4_70205 = c[4]; Value s2_70206 = c[5]; Value t151778 = c[6]; if (t151778.undef()) t151778 = listed({Value(206.0), Value(172.0), Value(140.0)}); Value q2_70207 = t151778; 
Value l_70208 = Value(array());
{ double e_70209 = 0.0;
for (; (e_70209 < 26.0); (e_70209 = (e_70209 + 1.0))) {
{
double t_70210 = ({ double t151780 = (e_70209 / 26.0); (t151780 * G.TAU7_458); }); double u_70211 = std::cos(t_70210); double v_70212 = std::sin(t_70210); double k_70213 = (({ double t151782 = ({ double t151781 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_70210)), s2_70206))))); (t151781 + (0.04 * std::sin(((3.0 * t_70210) + (num(s2_70206) * 1.7))))); }); (t151782 + (0.02 * std::sin(((5.0 * t_70210) + (num(s2_70206) * 0.7))))); }) / Jpow((Jpow(std::fabs(u_70211), 1.4) + Jpow(std::fabs(v_70212), 1.4)), 0.55));
(void)({ const Value t151783 = l_70208; ({ const Value t151784[] = {listed({add(a2_70202, Value((((u_70211 * num(w_70204)) / 2.0) * k_70213))), Value(({ Value t151786 = add(b_70203, Value((num(h4_70205) * 0.08))); Jmax(num(t151786), num(({ Value t151785 = add(b_70203, Value((num(h4_70205) / 2.0))); add(t151785, Value((((v_70212 * num(h4_70205)) / 2.0) * k_70213))); }))); }))})}; invoke(t151783, NM(2), SITE(102711), t151784, uint32_t(1)); }); });
}
} }
(void)({ const Value t151787 = P15_70201; ({ const Value t151788[] = {l_70208, q2_70207}; invoke(t151787, NM(275), SITE(102712), t151788, uint32_t(2)); }); });
(void)({ const Value t151789 = get(P15_70201, NM(160), SITE(102713)); invoke(t151789, NM(35), SITE(102714), nullptr, uint32_t(0)); });
(void)({ const Value t151790 = P15_70201; ({ const Value t151791[] = {l_70208}; invoke(t151790, NM(274), SITE(102715), t151791, uint32_t(1)); }); });
(void)({ const Value t151792 = get(P15_70201, NM(160), SITE(102716)); invoke(t151792, NM(317), SITE(102717), nullptr, uint32_t(0)); });
(void)({ const Value t151793 = P15_70201; ({ const Value t151794[] = {listed({listed({add(a2_70202, Value((num(w_70204) * 0.06))), add(b_70203, Value((num(h4_70205) * 1.02)))}), listed({add(a2_70202, Value((num(w_70204) * 0.6))), add(b_70203, Value((num(h4_70205) * 1.02)))}), listed({add(a2_70202, Value((num(w_70204) * 0.6))), b_70203}), listed({add(a2_70202, Value((num(w_70204) * 0.1))), b_70203}), listed({add(a2_70202, Value((num(w_70204) * 0.26))), add(b_70203, Value((num(h4_70205) * 0.45)))})}), Value(0.16)}; invoke(t151793, NM(280), SITE(102718), t151794, uint32_t(2)); }); });
(void)({ const Value t151795 = get(P15_70201, NM(160), SITE(102719)); invoke(t151795, NM(40), SITE(102720), nullptr, uint32_t(0)); });
return undefined;
}
// schoolkids 71476
Value w11347(const Call& c) { Globals& G = *now_; (void)c;     Value K_70513 = c[0]; Value q2_70514 = c[1]; Value T5_70515 = c[2]; 
if (less(get(get(K_70513, NM(151), SITE(103196)), NM(134), SITE(103197)), Value(0.4), 1)) {
return undefined;
}
Value P15_70516 = f139(K_70513, T5_70515, undefined);
(void)({ const Value t152543 = P15_70516; ({ const Value t152544[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(P15_70516, NM(269), SITE(103198)), Value(1.1)}; invoke(t152543, NM(276), SITE(103199), t152544, uint32_t(3)); }); });
(void)({ const Value t152545 = P15_70516; ({ const Value t152546[] = {listed({listed({Value((-0.42)), Value(1.7)}), listed({Value((-0.42)), Value(2.2)}), listed({Value(0.0), Value(2.62)}), listed({Value(0.42), Value(2.2)}), listed({Value(0.42), Value(1.7)})}), listed({Value(226.0), Value(190.0), Value(50.0)})}; invoke(t152545, NM(275), SITE(103200), t152546, uint32_t(2)); }); });
for (Walk t152547(listed({Value((-0.15)), Value(0.14)})); t152547.next();) { Value a2_70517 = t152547.now();
{
(void)({ const Value t152548 = P15_70516; ({ const Value t152549[] = {a2_70517, Value(2.16), Value(0.06), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(false)}; invoke(t152548, NM(262), SITE(103201), t152549, uint32_t(5)); }); });
(void)({ const Value t152550 = P15_70516; ({ const Value t152551[] = {listed({listed({listed({a2_70517, Value(2.1)}), listed({a2_70517, Value(1.96)}), listed({Value((num(a2_70517) - 0.07)), Value(1.8)})}), listed({listed({a2_70517, Value(1.96)}), listed({add(a2_70517, Value(0.07)), Value(1.8)})})}), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t152550, NM(276), SITE(103202), t152551, uint32_t(3)); }); });
}
}
{ double e_70518 = 0.0;
for (; (e_70518 < 5.0); (e_70518 = (e_70518 + 1.0))) {
(void)({ const Value t152553 = K_70513; ({ const Value t152554[] = {({ Value t152555 = add(get(q2_70514, NM(78), SITE(103203)), Value(1.2)); add(t152555, Value((e_70518 * 0.8))); }), get(q2_70514, NM(139), SITE(103204)), ({ const Value t152556[] = {K_70513, ({ Value t152557 = get(q2_70514, NM(141), SITE(103205)); add(t152557, Value(e_70518)); }), made(SHAPE(1745), {Value((truthy(Jmod(e_70518, 2.0)) ? 1.0 : (-1.0))), TX(81), ({ Value t152558 = listed({TX(7967), TX(1293), TX(1321)}); element(t152558, Jmod(e_70518, 3.0)); })})}; call(G.kids_469, undefined, t152556, uint32_t(3)); })}; invoke(t152553, NM(157), SITE(103206), t152554, uint32_t(3)); }); });
} }
(void)({ const Value t152559[] = {K_70513, q2_70514, Value((-1.4)), made(SHAPE(235), {Value(1.0), TX(949)})}; call(G.one4_2343, undefined, t152559, uint32_t(4)); });
return undefined;
}
// wash3 72148
Value w11429(const Call& c) { (void)c;     Value K_70942 = c[0]; Value P15_70943 = c[1]; Value l_70944 = c[2]; Value col_70945 = c[3]; Value t153611 = c[4]; if (t153611.undef()) t153611 = Value(0.5); Value al_70946 = t153611; 
double v_70947 = (num(get(get(K_70942, NM(192), SITE(103873)), NM(224), SITE(103874))) * num(al_70946));
if ((v_70947 < 0.02)) {
return undefined;
}
Value c2_70948 = get(K_70942, NM(160), SITE(103875));
double a0_70949 = 1000000000.0; double a1_70950 = (-1000000000.0);
for (Walk t153612(l_70944); t153612.next();) { const Value t153613 = listOf(t153612.now()); Value b_70952 = element(t153613, 1.0);
{
(void)(a0_70949 = Jmin(a0_70949, Jmax(0.0, num(b_70952))));
(void)(a1_70950 = Jmax(a1_70950, num(b_70952)));
}
}
Value g_70951 = ({ const Value t153614 = c2_70948; ({ const Value t153615[] = {Value(0.0), ({ const Value t153616 = P15_70943; ({ const Value t153617[] = {Value(a0_70949)}; invoke(t153616, NM(271), SITE(103876), t153617, uint32_t(1)); }); }), Value(0.0), ({ const Value t153618 = P15_70943; ({ const Value t153619[] = {Value(a1_70950)}; invoke(t153618, NM(271), SITE(103877), t153619, uint32_t(1)); }); })}; invoke(t153614, NM(295), SITE(103878), t153615, uint32_t(4)); }); });
(void)({ const Value t153620 = g_70951; ({ const Value t153621[] = {Value(0.0), ({ const Value t153622 = K_70942; ({ const Value t153623[] = {col_70945, Value(v_70947)}; invoke(t153622, NM(263), SITE(103879), t153623, uint32_t(2)); }); })}; invoke(t153620, NM(45), SITE(103880), t153621, uint32_t(2)); }); });
(void)({ const Value t153624 = g_70951; ({ const Value t153625[] = {Value(0.5), ({ const Value t153626 = K_70942; ({ const Value t153627[] = {col_70945, Value((v_70947 * 0.55))}; invoke(t153626, NM(263), SITE(103881), t153627, uint32_t(2)); }); })}; invoke(t153624, NM(45), SITE(103882), t153625, uint32_t(2)); }); });
(void)({ const Value t153628 = g_70951; ({ const Value t153629[] = {Value(1.0), ({ const Value t153630 = K_70942; ({ const Value t153631[] = {col_70945, Value((v_70947 * 0.22))}; invoke(t153630, NM(263), SITE(103883), t153631, uint32_t(2)); }); })}; invoke(t153628, NM(45), SITE(103884), t153629, uint32_t(2)); }); });
(void)({ const Value t153632 = P15_70943; ({ const Value t153633[] = {l_70944}; invoke(t153632, NM(274), SITE(103885), t153633, uint32_t(1)); }); });
(void)({ const Value t153634 = g_70951; set(c2_70948, NM(27), t153634, SITE(103886)); t153634; });
(void)({ const Value t153635 = c2_70948; invoke(t153635, NM(182), SITE(103887), nullptr, uint32_t(0)); });
return undefined;
}
// neonyard 72541
Value w11459(const Call& c) { Globals& G = *now_; (void)c;     Value K_71193 = c[0]; Value i_71194 = c[1]; Value T5_71195 = c[2]; 
Value P15_71196 = ({ const Value t154337[] = {K_71193, T5_71195}; call(G.kit4_2359, undefined, t154337, uint32_t(2)); }); Value d_71197 = get(get(K_71193, NM(192), SITE(104284)), NM(224), SITE(104285));
(void)({ const Value t154338 = P15_71196; ({ const Value t154339[] = {listed({listed({Value((-32.0)), Value((-0.5))}), listed({Value((-30.0)), Value(0.3)}), listed({Value(30.0), Value(0.3)}), listed({Value(32.0), Value((-0.5))})}), listed({Value(156.0), Value(140.0), Value(116.0)}), Value(false)}; invoke(t154338, NM(275), SITE(104286), t154339, uint32_t(3)); }); });

(void)f11460(TX(8038), (-26.0), 0.2, 6.0, listed({Value(206.0), Value(74.0), Value(58.0)}), 1.0, (-0.08), K_71193, P15_71196, d_71197);
(void)f11460(TX(1970), (-20.6), 0.0, 5.0, listed({Value(222.0), Value(196.0), Value(120.0)}), 0.0, 0.1, K_71193, P15_71196, d_71197);
(void)({ const Value t154340 = P15_71196; ({ const Value t154341[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(13.0)})})}), listed({Value(130.0), Value(126.0), Value(122.0)}), Value(2.4)}; invoke(t154340, NM(276), SITE(104287), t154341, uint32_t(3)); }); });
(void)({ const Value t154342 = P15_71196; ({ const Value t154343[] = {listed({listed({Value((-18.6)), Value(8.0)}), listed({Value((-18.6)), Value(12.0)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-8.0)), Value(14.0)}), listed({Value((-6.6)), Value(9.6)}), listed({Value((-11.0)), Value(7.0)})}), listed({Value(70.0), Value(98.0), Value(124.0)})}; invoke(t154342, NM(275), SITE(104288), t154343, uint32_t(2)); }); });
(void)({ const Value t154344[] = {K_71193, P15_71196, TX(8039), Value((-12.6)), Value(10.2), Value(1.9), get(G.NEON2_2162, NM(1574), SITE(104289)), ({ const Value t154345[] = {K_71193, Value(3.0)}; call(G.flick_2169, undefined, t154345, uint32_t(2)); })}; call(G.word2_2366, undefined, t154344, uint32_t(8)); });
Value st4_71199 = ({ const Value t154346[] = {Value(16.0), Value(function(w11461, "", 1, {}, 2))}; call(G.ring_2368, undefined, t154346, uint32_t(2)); });
(void)({ const Value t154347 = P15_71196; ({ const Value t154348[] = {st4_71199, listed({Value(230.0), Value(196.0), Value(92.0)})}; invoke(t154347, NM(275), SITE(104290), t154348, uint32_t(2)); }); });
(void)({ const Value t154349[] = {K_71193, P15_71196, listed({st4_71199}), get(G.NEON2_2162, NM(1042), SITE(104291)), Value(1.4)}; call(G.tube3_2167, undefined, t154349, uint32_t(5)); });
(void)f11460(TX(7182), 3.0, 0.4, 4.2, listed({Value(236.0), Value(178.0), Value(74.0)}), 1.0, MISSING, K_71193, P15_71196, d_71197);
(void)({ const Value t154350 = P15_71196; ({ const Value t154351[] = {listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.6), Value(7.0)}), listed({Value(15.0), Value(10.0)}), listed({Value(19.0), Value(10.6)}), listed({Value(23.0), Value(9.0)}), listed({Value(24.4), Value(5.0)}), listed({Value(23.0), Value(0.0)})}), listed({Value(176.0), Value(62.0), Value(66.0)})}; invoke(t154350, NM(275), SITE(104292), t154351, uint32_t(2)); }); });
(void)({ const Value t154352 = P15_71196; ({ const Value t154353[] = {listed({listed({Value(14.0), Value(1.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(16.4), Value(8.0)}), listed({Value(20.6), Value(7.6)}), listed({Value(22.0), Value(1.0)})}), listed({Value(232.0), Value(220.0), Value(196.0)})}; invoke(t154352, NM(275), SITE(104293), t154353, uint32_t(2)); }); });
(void)({ const Value t154354[] = {K_71193, P15_71196, TX(1965), Value(18.2), Value(3.6), Value(1.9), get(G.NEON2_2162, NM(24), SITE(104294)), ({ const Value t154355[] = {K_71193, Value(9.0)}; call(G.flick_2169, undefined, t154355, uint32_t(2)); })}; call(G.word2_2366, undefined, t154354, uint32_t(8)); });
(void)({ const Value t154356 = P15_71196; ({ const Value t154357[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(26.0), Value(9.0)})})}), listed({Value(140.0), Value(136.0), Value(130.0)}), Value(2.0)}; invoke(t154356, NM(276), SITE(104295), t154357, uint32_t(3)); }); });
(void)({ const Value t154358 = P15_71196; ({ const Value t154359[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(26.0), Value(12.4)}), listed({Value(31.0), Value(9.4)}), listed({Value(29.0), Value(9.2)}), listed({Value(29.0), Value(6.8)}), listed({Value(27.6), Value(6.8)}), listed({Value(27.6), Value(9.0)})}), listed({Value(216.0), Value(160.0), Value(66.0)})}; invoke(t154358, NM(275), SITE(104296), t154359, uint32_t(2)); }); });
{ double e_71211 = 0.0;
for (; (e_71211 < 8.0); (e_71211 = (e_71211 + 1.0))) {
(void)({ const Value t154361 = P15_71196; ({ const Value t154362[] = {Value((23.8 + (e_71211 * 0.82))), Value((9.6 + (1.9 * std::sin(((e_71211 / 7.0) * M_PI))))), Value(1.8), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.4 * std::sin(({ double t154363 = (num(get(K_71193, NM(154), SITE(104297))) * 2.6); (t154363 - e_71211); })))))}; invoke(t154361, NM(287), SITE(104298), t154362, uint32_t(5)); }); });
} }
(void)({ const Value t154364 = P15_71196; ({ const Value t154365[] = {({ Arr* t154366 = array(2); t154366->push(listed({listed({Value((-32.0)), Value(1.8)}), listed({Value(32.0), Value(1.8)})})); spread(t154366, ({ const Value t154367 = global(NM(175), SITE(104299)); ({ const Value t154368[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w11462, "", 2, {}, 2))}; invoke(t154367, NM(131), SITE(104300), t154368, uint32_t(2)); }); })); Value{t154366}; }), ({ const Value t154369 = K_71193; ({ const Value t154370[] = {get(get(K_71193, NM(192), SITE(104301)), NM(49), SITE(104302)), Value(0.4)}; invoke(t154369, NM(263), SITE(104303), t154370, uint32_t(2)); }); }), Value(0.8)}; invoke(t154364, NM(276), SITE(104304), t154365, uint32_t(3)); }); });
(void)({ const Value t154371[] = {K_71193, i_71194, Value((num(get(i_71194, NM(139), SITE(104305))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(235), {Value(1.0), TX(950)})}), listed({Value((-4.6)), made(SHAPE(1346), {Value((-1.0)), TX(1291)})}), listed({Value(9.0), made(SHAPE(231), {Value(1.0)})})})}; call(G.people4_2362, undefined, t154371, uint32_t(4)); });
return undefined;
}
// goats 74255
Value w11651(const Call& c) { Globals& G = *now_; (void)c;     Value K_72040 = c[0]; Value q2_72041 = c[1]; Value T5_72042 = c[2]; 
(void)({ const Value t155878 = K_72040; ({ const Value t155879[] = {q2_72041, TX(1019), made(SHAPE(1311), {({ const Value t155880[] = {T5_72042, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_2437, undefined, t155880, uint32_t(4)); }), Value(11.0)})}; invoke(t155878, NM(1485), SITE(105111), t155879, uint32_t(3)); }); });
if (less(({ const Value t155881 = T5_72042; ({ const Value t155882[] = {Value(5.0)}; invoke(t155881, NM(158), SITE(105112), t155882, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t155883[] = {K_72040, ({ const Value t155884[] = {K_72040, get(q2_72041, NM(141), SITE(105113)), Value((-0.6))}; call(G.day10_2419, undefined, t155884, uint32_t(3)); }), Value(function(w11652, "", 0, {K_72040, q2_72041}, 2))}; call(G.show_2421, undefined, t155883, uint32_t(3)); });
}
return undefined;
}
// hippos 74917
Value w11735(const Call& c) { Globals& G = *now_; (void)c;     Value K_72477 = c[0]; Value i_72478 = c[1]; Value T5_72479 = c[2]; 
if (!truthy(({ const Value t157287[] = {K_72477, i_72478, Value((-30.0)), Value(34.0)}; call(G.wide2_2457, undefined, t157287, uint32_t(4)); }))) {
return undefined;
}
Value y_72480 = ({ const Value t157288 = K_72477; ({ const Value t157289[] = {Value(G.RIVER2_2465), get(i_72478, NM(139), SITE(106037))}; invoke(t157288, NM(324), SITE(106038), t157289, uint32_t(2)); }); }); Value P15_72481 = ({ const Value t157290[] = {K_72477, get(T5_72479, NM(114), SITE(106039)), y_72480, get(T5_72479, NM(265), SITE(106040)), get(T5_72479, NM(49), SITE(106041))}; call(G.pen4_2165, undefined, t157290, uint32_t(5)); }); Value skin3_72482 = ({ const Value t157291 = T5_72479; ({ const Value t157292[] = {listed({Value(128.0), Value(100.0), Value(98.0)})}; invoke(t157291, NM(270), SITE(106042), t157292, uint32_t(1)); }); }); Value rose_72483 = ({ const Value t157293 = T5_72479; ({ const Value t157294[] = {listed({Value(196.0), Value(138.0), Value(128.0)})}; invoke(t157293, NM(270), SITE(106043), t157294, uint32_t(1)); }); });
{ double j_72484 = 0.0;
for (; (j_72484 < 8.0); (j_72484 = (j_72484 + 1.0))) {
{
double x_72485 = ({ double t157298 = ((-20.0) + (j_72484 * 5.2)); (t157298 + (2.0 * num(({ const Value t157296 = T5_72479; ({ const Value t157297[] = {Value((10.0 + j_72484))}; invoke(t157296, NM(158), SITE(106044), t157297, uint32_t(1)); }); })))); }); double t_72486 = ({ double t157301 = (num(get(K_72477, NM(154), SITE(106045))) * 0.11); (t157301 + (num(({ const Value t157299 = T5_72479; ({ const Value t157300[] = {Value((20.0 + j_72484))}; invoke(t157299, NM(158), SITE(106046), t157300, uint32_t(1)); }); })) * 9.0)); }); bool dive_72487 = (std::sin(t_72486) > 0.86); double d_72488 = (less(({ const Value t157302 = T5_72479; ({ const Value t157303[] = {Value((30.0 + j_72484))}; invoke(t157302, NM(158), SITE(106047), t157303, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool yawn_72489 = (std::sin(((t_72486 * 1.7) + 2.0)) > 0.93);
(void)({ const Value t157304[] = {K_72477, ({ const Value t157305 = P15_72481; ({ const Value t157306[] = {Value(x_72485)}; invoke(t157305, NM(114), SITE(106048), t157306, uint32_t(1)); }); }), add(y_72480, Value(1.0)), Value((1.8 * num(get(T5_72479, NM(265), SITE(106049))))), Value(2.0)}; call(G.ripple_2463, undefined, t157304, uint32_t(5)); });
if (dive_72487) {
continue;
}
(void)({ const Value t157307 = P15_72481; ({ const Value t157308[] = {listed({listed({Value((x_72485 - (1.5 * d_72488))), Value(0.0)}), listed({Value((x_72485 - (1.2 * d_72488))), Value(0.45)}), listed({Value((x_72485 - (0.3 * d_72488))), Value(0.55)}), listed({Value((x_72485 + (0.4 * d_72488))), Value(0.34)}), listed({Value((x_72485 + (0.6 * d_72488))), Value(0.0)})}), skin3_72482}; invoke(t157307, NM(275), SITE(106050), t157308, uint32_t(2)); }); });
if (yawn_72489) {
{
(void)({ const Value t157309 = P15_72481; ({ const Value t157310[] = {listed({listed({Value((x_72485 + (0.5 * d_72488))), Value(0.1)}), listed({Value((x_72485 + (0.6 * d_72488))), Value(0.7)}), listed({Value((x_72485 + (1.4 * d_72488))), Value(1.5)}), listed({Value((x_72485 + (1.65 * d_72488))), Value(1.3)}), listed({Value((x_72485 + (1.1 * d_72488))), Value(0.5)}), listed({Value((x_72485 + (1.7 * d_72488))), Value(0.3)}), listed({Value((x_72485 + (1.6 * d_72488))), Value(0.0)})}), skin3_72482}; invoke(t157309, NM(275), SITE(106051), t157310, uint32_t(2)); }); });
(void)({ const Value t157311 = P15_72481; ({ const Value t157312[] = {listed({listed({Value((x_72485 + (0.8 * d_72488))), Value(0.45)}), listed({Value((x_72485 + (1.35 * d_72488))), Value(1.2)}), listed({Value((x_72485 + (1.1 * d_72488))), Value(0.5)}), listed({Value((x_72485 + (1.5 * d_72488))), Value(0.3)})}), rose_72483, Value(false)}; invoke(t157311, NM(275), SITE(106052), t157312, uint32_t(3)); }); });
}
} else {
(void)({ const Value t157313 = P15_72481; ({ const Value t157314[] = {listed({listed({Value((x_72485 + (0.5 * d_72488))), Value(0.0)}), listed({Value((x_72485 + (0.55 * d_72488))), Value(0.5)}), listed({Value((x_72485 + (0.7 * d_72488))), Value(0.62)}), listed({Value((x_72485 + (1.0 * d_72488))), Value(0.52)}), listed({Value((x_72485 + (1.6 * d_72488))), Value(0.42)}), listed({Value((x_72485 + (1.75 * d_72488))), Value(0.2)}), listed({Value((x_72485 + (1.7 * d_72488))), Value(0.0)})}), skin3_72482}; invoke(t157313, NM(275), SITE(106053), t157314, uint32_t(2)); }); });
}
(void)({ const Value t157315 = P15_72481; ({ const Value t157316[] = {Value((x_72485 + (0.62 * d_72488))), Value(0.64), Value(0.09), skin3_72482, Value(true)}; invoke(t157315, NM(262), SITE(106054), t157316, uint32_t(5)); }); });
if ((std::sin((t_72486 * 2.3)) > 0.9)) {
{
(void)({ Value t157320 = get(K_72477, NM(160), SITE(106056)); ({ const Value t157319 = ({ const Value t157317 = K_72477; ({ const Value t157318[] = {G.WHITE11_2424, Value(0.5)}; invoke(t157317, NM(263), SITE(106055), t157318, uint32_t(2)); }); }); set(t157320, NM(27), t157319, SITE(106057)); t157319; }); });
{ double e_72490 = 0.0;
for (; (e_72490 < 5.0); (e_72490 = (e_72490 + 1.0))) {
{
(void)({ const Value t157322 = get(K_72477, NM(160), SITE(106058)); invoke(t157322, NM(180), SITE(106059), nullptr, uint32_t(0)); });
(void)({ const Value t157323 = get(K_72477, NM(160), SITE(106060)); ({ const Value t157324[] = {({ const Value t157325 = P15_72481; ({ const Value t157326[] = {Value((x_72485 + ((1.7 + ({ double t157328 = (0.2 * e_72490); (t157328 * num(({ const Value t157327[] = {Value(j_72484), Value(e_72490)}; call(G.hash_260, undefined, t157327, uint32_t(2)); }))); })) * d_72488)))}; invoke(t157325, NM(114), SITE(106061), t157326, uint32_t(1)); }); }), ({ const Value t157329 = P15_72481; ({ const Value t157330[] = {Value((0.5 + (0.3 * e_72490)))}; invoke(t157329, NM(271), SITE(106062), t157330, uint32_t(1)); }); }), Value((0.16 * num(get(T5_72479, NM(265), SITE(106063))))), Value(0.0), Value(G.TAU38_2423)}; invoke(t157323, NM(196), SITE(106064), t157324, uint32_t(5)); }); });
(void)({ const Value t157331 = get(K_72477, NM(160), SITE(106065)); invoke(t157331, NM(182), SITE(106066), nullptr, uint32_t(0)); });
}
} }
}
}
}
} }
(void)({ const Value t157332 = K_72477; ({ const Value t157333[] = {TX(8089), Value((num(get(i_72478, NM(78), SITE(106067))) - 14.6)), get(i_72478, NM(139), SITE(106068)), made(SHAPE(1011), {Value(1.0), Value((num(y_72480) - (0.5 * num(get(T5_72479, NM(265), SITE(106069))))))})}; invoke(t157332, NM(1087), SITE(106070), t157333, uint32_t(4)); }); });
return undefined;
}
// onPavement 75854
Value w11802(const Call& c) { (void)c;     Value K_72872 = c[0]; 
Value Q6_72873 = ({ const Value t158538 = global(NM(51), SITE(106898)); ({ const Value t158539[] = {K_72872}; invoke(t158538, NM(1525), SITE(106899), t158539, uint32_t(1)); }); });
(void)({ const Value t158540 = Value(function(w11804, "", 3, {K_72872}, 2)); set(Q6_72873, NM(157), t158540, SITE(106900)); t158540; });
(void)({ const Value t158541 = Value(function(w11807, "", 4, {K_72872}, 2)); set(Q6_72873, NM(1087), t158541, SITE(106901)); t158541; });
if (truthy(get(K_72872, NM(673), SITE(106902)))) {
(void)({ const Value t158542 = Value(function(w11810, "", 7, {K_72872}, 2)); set(Q6_72873, NM(673), t158542, SITE(106903)); t158542; });
}
return Q6_72873;
}
// function 76271
Value w11861(const Call& c) { (void)c;   const Value S37_73050 = c.fn->held_()[0];   
(void)f2822(S37_73050, (-1.2), 0.0, 1.6, 0.74, listed({Value(124.0), Value(142.0), Value(70.0)}), 5.0, MISSING);
(void)f2822(S37_73050, 1.1, 1.0, 1.5, 0.36, listed({Value(136.0), Value(150.0), Value(76.0)}), 4.0, 9.0);
(void)({ const Value t159078 = S37_73050; ({ const Value t159079[] = {Value(2.4), made(SHAPE(1828), {Value(0.1), TX(951), Value((-1.0))})}; invoke(t159078, NM(157), SITE(107205), t159079, uint32_t(2)); }); });
return undefined;
}
// function 76335
Value w11869(const Call& c) { (void)c;   const Value P15_73076 = c.fn->held_()[0]; const Value mat5_73077 = c.fn->held_()[1]; const Value S37_73075 = c.fn->held_()[2];   
(void)({ const Value t159175 = P15_73076; ({ const Value t159176[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(1.0), Value(0.7)}), listed({Value(2.6), Value(0.74)}), listed({Value(2.7), Value(0.0)})}), ({ const Value t159177[] = {listed({Value(206.0), Value(172.0), Value(110.0)})}; call(mat5_73077, undefined, t159177, uint32_t(1)); })}; invoke(t159175, NM(275), SITE(107259), t159176, uint32_t(2)); }); });
if (truthy(get(S37_73075, NM(34), SITE(107260)))) {
(void)({ const Value t159178 = P15_73076; ({ const Value t159179[] = {listed({listed({listed({Value(0.95), Value(0.35)}), listed({Value(2.65), Value(0.37)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.45), Value(0.72)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.15), Value(0.73)})})}), ({ const Value t159180[] = {listed({Value(170.0), Value(82.0), Value(58.0)})}; call(mat5_73077, undefined, t159180, uint32_t(1)); }), Value(1.1)}; invoke(t159178, NM(276), SITE(107261), t159179, uint32_t(3)); }); });
}
return undefined;
}
// sunSide2 76623
Value w11904(const Call& c) { (void)c;     Value K_73216 = c[0]; 
return Value(((std::sin(({ Value t159524 = get(get(get(K_73216, NM(347), SITE(107485)), NM(292), SITE(107486)), NM(353), SITE(107487)); (num(t159524) - (num(({ const Value t159522 = get(K_73216, NM(150), SITE(107488)); ({ const Value t159523[] = {get(K_73216, NM(78), SITE(107489))}; invoke(t159522, NM(438), SITE(107490), t159523, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)));
}
// SHORE 76624
Value w11905(const Call& c) { Globals& G = *now_; (void)c;     Value sd_73217 = c[0]; Value X_73218 = c[1]; 
return Value(({ double t159527 = (104.0 + (7.0 * num(({ const Value t159525[] = {sd_73217, Value(620.0), Value((num(X_73218) / 900.0))}; call(G.noise_261, undefined, t159525, uint32_t(3)); })))); (t159527 + (2.5 * num(({ const Value t159526[] = {sd_73217, Value(621.0), Value((num(X_73218) / 170.0))}; call(G.noise_261, undefined, t159526, uint32_t(3)); })))); }));
}
// stick3 76646
Value w11912(const Call& c) { (void)c;     Value x02_73236 = c[0]; Value y02_73237 = c[1]; Value x12_73238 = c[2]; Value y12_73239 = c[3]; Value w0_73240 = c[4]; Value t159554 = c[5]; if (t159554.undef()) t159554 = w0_73240; Value w1_73241 = t159554; 
double d_73242 = ({ const double t159556 = ({ double t159555 = (num(x12_73238) - num(x02_73236)); Jhypot(t159555, (num(y12_73239) - num(y02_73237))); }); truthy(t159556) ? t159556 : 1.0; }); double a2_73243 = ((-(num(y12_73239) - num(y02_73237))) / d_73242); double b_73244 = ((num(x12_73238) - num(x02_73236)) / d_73242);
return listed({listed({add(x02_73236, Value((a2_73243 * num(w0_73240)))), add(y02_73237, Value((b_73244 * num(w0_73240))))}), listed({add(x12_73238, Value((a2_73243 * num(w1_73241)))), add(y12_73239, Value((b_73244 * num(w1_73241))))}), listed({Value((num(x12_73238) - (a2_73243 * num(w1_73241)))), Value((num(y12_73239) - (b_73244 * num(w1_73241))))}), listed({Value((num(x02_73236) - (a2_73243 * num(w0_73240)))), Value((num(y02_73237) - (b_73244 * num(w0_73240))))})});
}
// bamboo 76721
Value w11920(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73313 = c[0]; 
Value m3_73314 = Value(array());
{ double i_73316 = 0.0;
for (; (i_73316 < 9.0); (i_73316 = (i_73316 + 1.0))) {
{
double u_73317 = (((i_73316 / 8.0) * 2.0) - 1.0); double a2_73318 = ((u_73317 * 0.34) + (0.1 * (num(({ const Value t159642[] = {s2_73313, Value(i_73316)}; call(G.hash_260, undefined, t159642, uint32_t(2)); })) - 0.5))); double L3_73319 = (0.78 + (0.22 * num(({ const Value t159643[] = {s2_73313, Value(i_73316), Value(2.0)}; call(G.hash_260, undefined, t159643, uint32_t(3)); })))); double x12_73320 = ((std::sin(a2_73318) * L3_73319) * 0.7); double y12_73321 = ((std::cos(a2_73318) * L3_73319) * 0.78); double x2_73322 = ((x12_73320 + (u_73317 * 0.17)) + (0.06 * (num(({ const Value t159644[] = {s2_73313, Value(i_73316), Value(5.0)}; call(G.hash_260, undefined, t159644, uint32_t(3)); })) - 0.5))); double y2_73323 = (y12_73321 + 0.1);
(void)({ const Value t159645 = m3_73314; ({ const Value t159646[] = {({ const Value t159647[] = {Value((u_73317 * 0.06)), Value(0.0), Value(x12_73320), Value(y12_73321), Value(0.008), Value(0.006)}; call(G.stick3_2524, undefined, t159647, uint32_t(6)); }), ({ const Value t159648[] = {Value(x12_73320), Value(y12_73321), Value(x2_73322), Value(y2_73323), Value(0.006), Value(0.003)}; call(G.stick3_2524, undefined, t159648, uint32_t(6)); })}; invoke(t159645, NM(2), SITE(107520), t159646, uint32_t(2)); }); });
{ double e_73324 = 0.0;
for (; (e_73324 < 4.0); (e_73324 = (e_73324 + 1.0))) {
{
double v_73325 = (0.45 + (0.18 * e_73324)); Value px3_73326 = ({ const Value t159650[] = {Value((u_73317 * 0.06)), Value(x12_73320), Value(v_73325)}; call(G.mix3_257, undefined, t159650, uint32_t(3)); }); double py2_73327 = (y12_73321 * v_73325);
(void)({ const Value t159651 = m3_73314; ({ const Value t159652[] = {({ const Value t159653[] = {Value(({ double t159655 = ({ double t159654 = (num(s2_73313) * 9.0); (t159654 + (i_73316 * 5.0)); }); (t159655 + e_73324); })), add(px3_73326, Value((0.06 * (num(({ const Value t159656[] = {s2_73313, Value(i_73316), Value((e_73324 + 9.0))}; call(G.hash_260, undefined, t159656, uint32_t(3)); })) - 0.5)))), Value((py2_73327 + 0.03)), Value(0.075), Value(0.038), Value(7.0), Value(0.4)}; call(G.blob2_2527, undefined, t159653, uint32_t(7)); })}; invoke(t159651, NM(2), SITE(107521), t159652, uint32_t(1)); }); });
}
} }
(void)({ const Value t159657 = m3_73314; ({ const Value t159658[] = {({ const Value t159659[] = {Value(({ double t159660 = (num(s2_73313) * 7.0); (t159660 + i_73316); })), Value((x2_73322 * 0.95)), Value((y2_73323 - 0.03)), Value(0.1), Value(0.05), Value(8.0), Value(0.4)}; call(G.blob2_2527, undefined, t159659, uint32_t(7)); })}; invoke(t159657, NM(2), SITE(107522), t159658, uint32_t(1)); }); });
}
} }
Value g_73315 = ({ const Value t159661[] = {m3_73314}; call(G.many3_2523, undefined, t159661, uint32_t(1)); });
(void)({ const double t159662 = 14.0; set(g_73315, NM(1459), Value(t159662), SITE(107523)); t159662; });
(void)({ const Value t159663 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.3)), Value(0.55)}), listed({Value((-0.42)), Value(0.8)}), listed({Value((-0.2)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.24), Value(0.94)}), listed({Value(0.42), Value(0.76)}), listed({Value(0.28), Value(0.5)}), listed({Value(0.05), Value(0.0)})}); set(g_73315, NM(363), t159663, SITE(107524)); t159663; });
return g_73315;
}
// temple 77630
Value w11976(const Call& c) { Globals& G = *now_; (void)c;     Value K_73596 = c[0]; Value i_73597 = c[1]; Value T5_73598 = c[2]; 
const Value t160215 = T5_73598; needObject(t160215); Value r_73599 = get(t160215, NM(158), SITE(107825)); double dir_73600 = (less(({ const Value t160216[] = {Value(1.0)}; call(r_73599, undefined, t160216, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_73601 = ({ const Value t160217[] = {K_73596, i_73597, T5_73598, Value(27.0), Value(dir_73600)}; call(G.street2_2567, undefined, t160217, uint32_t(5)); }); Value wall5_73602 = ({ const Value t160218 = T5_73598; ({ const Value t160219[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t160218, NM(270), SITE(107826), t160219, uint32_t(1)); }); }); Value tile_73603 = ({ const Value t160220 = T5_73598; ({ const Value t160221[] = {({ Value t160223 = listed({listed({Value(158.0), Value(74.0), Value(48.0)}), listed({Value(58.0), Value(104.0), Value(84.0)}), listed({Value(168.0), Value(96.0), Value(50.0)})}); element(t160223, double(i32((num(({ const Value t160222[] = {Value(2.0)}; call(r_73599, undefined, t160222, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t160220, NM(270), SITE(107827), t160221, uint32_t(1)); }); }); Value gold2_73604 = ({ const Value t160224 = T5_73598; ({ const Value t160225[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t160224, NM(270), SITE(107828), t160225, uint32_t(1)); }); }); Value rim4_73605 = ({ const Value t160226 = T5_73598; ({ const Value t160227[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; invoke(t160226, NM(270), SITE(107829), t160227, uint32_t(1)); }); }); const Value t160228 = K_73596; needObject(t160228); Value c2_73606 = get(t160228, NM(160), SITE(107830)); Value L3_73607 = get(t160228, NM(192), SITE(107831));
(void)({ const double t160229 = 0.9; set(c2_73606, NM(183), Value(t160229), SITE(107832)); t160229; });
(void)({ const Value t160230 = P15_73601; ({ const Value t160231[] = {Value((-14.0)), Value(0.0), Value(40.0), Value(1.0), ({ const Value t160232 = T5_73598; ({ const Value t160233[] = {listed({Value(176.0), Value(168.0), Value(150.0)})}; invoke(t160232, NM(270), SITE(107833), t160233, uint32_t(1)); }); })}; invoke(t160230, NM(113), SITE(107834), t160231, uint32_t(5)); }); });
(void)({ const Value t160234 = P15_73601; ({ const Value t160235[] = {Value((-9.0)), Value(1.0), Value(18.0), Value(5.0), wall5_73602}; invoke(t160234, NM(113), SITE(107835), t160235, uint32_t(5)); }); });
{ double e_73609 = 0.0;
for (; (e_73609 < 7.0); (e_73609 = (e_73609 + 1.0))) {
(void)({ const Value t160237 = P15_73601; ({ const Value t160238[] = {Value(((-8.6) + (e_73609 * 2.7))), Value(1.0), Value(0.55), Value(5.0), ({ const Value t160239 = T5_73598; ({ const Value t160240[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t160239, NM(270), SITE(107836), t160240, uint32_t(1)); }); }), Value(false)}; invoke(t160237, NM(113), SITE(107837), t160238, uint32_t(6)); }); });
} }
(void)({ const Value t160241 = P15_73601; ({ const Value t160242[] = {Value((-1.1)), Value(1.0), Value(2.2), Value(3.6), ({ const Value t160243[] = {K_73596, Value(0.1), G.KEROSENE_2554}; call(G.pane3_2512, undefined, t160243, uint32_t(3)); })}; invoke(t160241, NM(113), SITE(107838), t160242, uint32_t(5)); }); });
for (Walk t160244(listed({listed({Value(12.0), Value(5.2), Value(3.6)}), listed({Value(9.6), Value(7.4), Value(3.4)}), listed({Value(7.0), Value(9.4), Value(3.2)})})); t160244.next();) { const Value t160245 = listOf(t160244.now()); Value w_73610 = element(t160245, 0.0); Value y_73611 = element(t160245, 1.0); Value h4_73612 = element(t160245, 2.0);
{
(void)({ const Value t160246 = P15_73601; ({ const Value t160247[] = {listed({listed({Value((-num(w_73610))), y_73611}), listed({Value(((-num(w_73610)) * 0.82)), add(y_73611, Value(0.5)), Value(((-num(w_73610)) * 0.62)), add(y_73611, h4_73612)}), listed({Value((num(w_73610) * 0.62)), add(y_73611, h4_73612)}), listed({Value((num(w_73610) * 0.82)), add(y_73611, Value(0.5)), w_73610, y_73611})}), tile_73603}; invoke(t160246, NM(513), SITE(107839), t160247, uint32_t(2)); }); });
(void)({ const Value t160248 = P15_73601; ({ const Value t160249[] = {listed({listed({listed({Value((-num(w_73610))), y_73611}), listed({w_73610, y_73611})})}), rim4_73605, Value(Jmax(1.0, (0.3 * num(get(T5_73598, NM(265), SITE(107840))))))}; invoke(t160248, NM(276), SITE(107841), t160249, uint32_t(3)); }); });
for (Walk t160250(listed({Value((-1.0)), Value(1.0)})); t160250.next();) { Value d_73613 = t160250.now();
(void)({ const Value t160251 = P15_73601; ({ const Value t160252[] = {listed({listed({Value(((num(d_73613) * num(w_73610)) * 0.62)), add(y_73611, h4_73612)}), listed({Value((num(d_73613) * (num(w_73610) * 0.7))), add(add(y_73611, h4_73612), Value(0.2)), Value((num(d_73613) * (num(w_73610) * 0.74))), add(add(y_73611, h4_73612), Value(1.5))})}), null, rim4_73605}; invoke(t160251, NM(513), SITE(107842), t160252, uint32_t(3)); }); });
}
}
}
double S37_73608 = 18.5;
(void)({ const Value t160253 = P15_73601; ({ const Value t160254[] = {Value((S37_73608 - 6.0)), Value(1.0), Value(12.0), Value(1.4), ({ const Value t160255 = T5_73598; ({ const Value t160256[] = {listed({Value(214.0), Value(206.0), Value(186.0)})}; invoke(t160255, NM(270), SITE(107843), t160256, uint32_t(1)); }); })}; invoke(t160253, NM(113), SITE(107844), t160254, uint32_t(5)); }); });
(void)({ const Value t160257 = P15_73601; ({ const Value t160258[] = {listed({listed({Value((S37_73608 - 5.0)), Value(2.4)}), listed({Value((S37_73608 - 4.9)), Value(4.4), Value((S37_73608 - 4.0)), Value(5.0)}), listed({Value((S37_73608 - 3.4)), Value(8.6), Value((S37_73608 - 1.4)), Value(9.6)}), listed({Value((S37_73608 - 0.8)), Value(13.0), Value(S37_73608), Value(19.0)}), listed({Value((S37_73608 + 0.8)), Value(13.0), Value((S37_73608 + 1.4)), Value(9.6)}), listed({Value((S37_73608 + 3.4)), Value(8.6), Value((S37_73608 + 4.0)), Value(5.0)}), listed({Value((S37_73608 + 4.9)), Value(4.4), Value((S37_73608 + 5.0)), Value(2.4)})}), gold2_73604}; invoke(t160257, NM(513), SITE(107845), t160258, uint32_t(2)); }); });
if (less(get(T5_73598, NM(265), SITE(107846)), Value(1.6), 1)) {
(void)({ const Value t160259 = P15_73601; ({ const Value t160260[] = {listed({listed({listed({Value((S37_73608 - 4.0)), Value(5.0)}), listed({Value((S37_73608 + 4.0)), Value(5.0)})}), listed({listed({Value((S37_73608 - 1.5)), Value(9.6)}), listed({Value((S37_73608 + 1.5)), Value(9.6)})}), listed({listed({Value((S37_73608 - 1.1)), Value(11.0)}), listed({Value((S37_73608 + 1.1)), Value(11.0)})}), listed({listed({Value((S37_73608 - 0.8)), Value(12.4)}), listed({Value((S37_73608 + 0.8)), Value(12.4)})})})}; invoke(t160259, NM(276), SITE(107847), t160260, uint32_t(1)); }); });
}
if (less(get(L3_73607, NM(292), SITE(107848)), Value(0.1), 1)) {
{
(void)({ const Value t160263 = ({ const Value t160261 = K_73596; ({ const Value t160262[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value((0.5 * num(get(L3_73607, NM(292), SITE(107849)))))}; invoke(t160261, NM(263), SITE(107850), t160262, uint32_t(2)); }); }); set(c2_73606, NM(27), t160263, SITE(107851)); t160263; });
(void)({ const Value t160264 = c2_73606; ({ const Value t160265[] = {Value((num(({ const Value t160266 = P15_73601; ({ const Value t160267[] = {Value((S37_73608 + ((1.4 * num(({ const Value t160268[] = {K_73596}; call(G.sunSide2_2517, undefined, t160268, uint32_t(1)); }))) * dir_73600)))}; invoke(t160266, NM(114), SITE(107852), t160267, uint32_t(1)); }); })) - 0.8)), ({ const Value t160269 = P15_73601; ({ const Value t160270[] = {Value(8.4)}; invoke(t160269, NM(271), SITE(107853), t160270, uint32_t(1)); }); }), Value(1.6), Value((3.4 * num(get(T5_73598, NM(265), SITE(107854)))))}; invoke(t160264, NM(46), SITE(107855), t160265, uint32_t(4)); }); });
}
}
(void)({ const Value t160271[] = {K_73596, ({ const Value t160272 = P15_73601; ({ const Value t160273[] = {Value(S37_73608)}; invoke(t160272, NM(114), SITE(107856), t160273, uint32_t(1)); }); }), ({ const Value t160274 = P15_73601; ({ const Value t160275[] = {Value(6.0)}; invoke(t160274, NM(271), SITE(107857), t160275, uint32_t(1)); }); }), Value((15.0 * num(get(T5_73598, NM(265), SITE(107858))))), listed({Value(255.0), Value(206.0), Value(116.0)}), Value((0.34 * num(get(L3_73607, NM(224), SITE(107859)))))}; call(G.glow3_2514, undefined, t160271, uint32_t(6)); });
if (less(get(L3_73607, NM(224), SITE(107860)), Value(0.01), 1)) {
{
(void)({ const Value t160278 = ({ const Value t160276 = K_73596; ({ const Value t160277[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.26 * num(get(L3_73607, NM(224), SITE(107861)))))}; invoke(t160276, NM(263), SITE(107862), t160277, uint32_t(2)); }); }); set(c2_73606, NM(27), t160278, SITE(107863)); t160278; });
(void)({ const Value t160279 = c2_73606; ({ const Value t160280[] = {Value(({ Value t160283 = ({ const Value t160281 = P15_73601; ({ const Value t160282[] = {Value(S37_73608)}; invoke(t160281, NM(114), SITE(107864), t160282, uint32_t(1)); }); }); (num(t160283) - (3.4 * num(get(T5_73598, NM(265), SITE(107865))))); })), ({ const Value t160284 = P15_73601; ({ const Value t160285[] = {Value(9.0)}; invoke(t160284, NM(271), SITE(107866), t160285, uint32_t(1)); }); }), Value((6.8 * num(get(T5_73598, NM(265), SITE(107867))))), Value((6.6 * num(get(T5_73598, NM(265), SITE(107868)))))}; invoke(t160279, NM(46), SITE(107869), t160280, uint32_t(4)); }); });
}
}
if (less(({ const Value t160286[] = {Value(4.0)}; call(r_73599, undefined, t160286, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t160287 = P15_73601; ({ const Value t160288[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(9.0)})})}), ({ const Value t160289 = T5_73598; ({ const Value t160290[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t160289, NM(270), SITE(107870), t160290, uint32_t(1)); }); }), Value(1.2)}; invoke(t160287, NM(276), SITE(107871), t160288, uint32_t(3)); }); });
(void)({ const Value t160291 = P15_73601; ({ const Value t160292[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(((-10.6) + (0.3 * std::sin((num(get(K_73596, NM(154), SITE(107872))) * 2.0))))), Value(6.8)}), listed({Value((-10.4)), Value(8.8)})}), ({ const Value t160293 = T5_73598; ({ const Value t160294[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; invoke(t160293, NM(270), SITE(107873), t160294, uint32_t(1)); }); })}; invoke(t160291, NM(275), SITE(107874), t160292, uint32_t(2)); }); });
}
return undefined;
}
// sampans 77880
Value w11991(const Call& c) { Globals& G = *now_; (void)c;     Value K_73764 = c[0]; Value i_73765 = c[1]; Value T5_73766 = c[2]; 
const Value t160825 = T5_73766; needObject(t160825); Value r_73767 = get(t160825, NM(158), SITE(108218)); const Value t160826 = K_73764; needObject(t160826); Value c2_73768 = get(t160826, NM(160), SITE(108219)); double end_73769 = (less(({ Value t160829; t160829 = ({ const Value t160833 = get(({ Value t160832 = get(K_73764, NM(400), SITE(108222)); element(t160832, get(({ const Value t160830 = get(K_73764, NM(150), SITE(108223)); ({ const Value t160831[] = {get(i_73765, NM(78), SITE(108224)), Value(12.0)}; invoke(t160830, NM(54), SITE(108225), t160831, uint32_t(2)); }); }), NM(404), SITE(108226))); }), NM(448), SITE(108227)); if (t160833.none()) goto L160828; get(t160833, NM(449), SITE(108228)); }); L160828: t160829; }), Value(1.0), 1) ? (num(({ const Value t160827[] = {get(K_73764, NM(150), SITE(108220)), get(i_73765, NM(78), SITE(108221))}; call(G.far2_543, undefined, t160827, uint32_t(2)); })) - 16.0) : 214.0);
if ((end_73769 < 130.0)) {
return undefined;
}
{ double j_73770 = 0.0;
for (; (j_73770 < 4.0); (j_73770 = (j_73770 + 1.0))) {
{
const Value t160839 = listOf((truthy(get(K_73764, NM(553), SITE(108230))) ? listed({Value(((j_73770 * 34.0) - 51.0)), Value(0.0), Value((truthy(double(i32(j_73770) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t160835[] = {({ Value t160837 = get(K_73764, NM(154), SITE(108229)); add(t160837, Value((300.0 * num(({ const Value t160836[] = {Value((4.0 + j_73770))}; call(r_73767, undefined, t160836, uint32_t(1)); }))))); }), add(Value(1.1), ({ const Value t160838[] = {Value(j_73770)}; call(r_73767, undefined, t160838, uint32_t(1)); })), Value(125.0), Value(2.0)}; call(G.lap_2311, undefined, t160835, uint32_t(4)); }))); Value run9_73771 = element(t160839, 0.0); Value off3_73772 = element(t160839, 1.0); Value turned3_73773 = element(t160839, 2.0); Value z_73774 = (truthy(get(K_73764, NM(553), SITE(108232))) ? get(i_73765, NM(139), SITE(108231)) : add(Value((104.0 + (((end_73769 - 104.0) * j_73770) / 3.0))), off3_73772)); double m3_73775 = ({ Value t160840 = get(K_73764, NM(202), SITE(108233)); (num(t160840) / num(add(z_73774, get(K_73764, NM(314), SITE(108234))))); }); Value P15_73776 = ({ const Value t160841[] = {K_73764, ({ const Value t160842 = K_73764; ({ const Value t160843[] = {add(get(i_73765, NM(78), SITE(108235)), run9_73771), z_73774}; invoke(t160842, NM(323), SITE(108236), t160843, uint32_t(2)); }); }), ({ const Value t160844 = K_73764; ({ const Value t160845[] = {({ const Value t160846[] = {K_73764}; call(G.level_2568, undefined, t160846, uint32_t(1)); }), z_73774}; invoke(t160844, NM(324), SITE(108237), t160845, uint32_t(2)); }); }), Value(m3_73775), get(T5_73766, NM(49), SITE(108238)), ({ const Value t160847[] = {turned3_73773, Value(0.4)}; call(G.broad_2313, undefined, t160847, uint32_t(2)); })}; call(G.pen5_2513, undefined, t160841, uint32_t(6)); });
(void)({ const double t160848 = 0.9; set(c2_73768, NM(183), Value(t160848), SITE(108239)); t160848; });
bool barge_73777 = ((j_73770 == 3.0) && less(({ const Value t160849[] = {Value(9.0)}; call(r_73767, undefined, t160849, uint32_t(1)); }), Value(0.7), 0));
if (barge_73777) {
{
(void)({ const Value t160850 = P15_73776; ({ const Value t160851[] = {listed({listed({Value((-13.0)), Value(1.8)}), listed({Value((-12.0)), Value((-0.1)), Value((-9.0)), Value((-0.1))}), listed({Value(11.0), Value((-0.1))}), listed({Value(13.0), Value(0.0), Value(14.4), Value(2.0)}), listed({Value(11.0), Value(1.1)}), listed({Value((-8.0)), Value(1.1)})}), ({ const Value t160852 = T5_73766; ({ const Value t160853[] = {listed({Value(112.0), Value(74.0), Value(56.0)})}; invoke(t160852, NM(270), SITE(108240), t160853, uint32_t(1)); }); })}; invoke(t160850, NM(513), SITE(108241), t160851, uint32_t(2)); }); });
(void)({ const Value t160854 = P15_73776; ({ const Value t160855[] = {Value((-12.0)), Value(1.6), Value(5.0), Value(2.4), ({ const Value t160856 = T5_73766; ({ const Value t160857[] = {listed({Value(84.0), Value(122.0), Value(132.0)})}; invoke(t160856, NM(270), SITE(108242), t160857, uint32_t(1)); }); })}; invoke(t160854, NM(113), SITE(108243), t160855, uint32_t(5)); }); });
(void)({ const Value t160858 = P15_73776; ({ const Value t160859[] = {listed({listed({Value((-7.0)), Value(1.1)}), listed({Value((-5.0)), Value(3.6)}), listed({Value((-1.0)), Value(2.6)}), listed({Value(2.0), Value(3.9)}), listed({Value(6.0), Value(2.7)}), listed({Value(9.6), Value(1.1)})}), ({ const Value t160860 = T5_73766; ({ const Value t160861[] = {listed({Value(196.0), Value(160.0), Value(96.0)})}; invoke(t160860, NM(270), SITE(108244), t160861, uint32_t(1)); }); })}; invoke(t160858, NM(275), SITE(108245), t160859, uint32_t(2)); }); });
(void)({ const Value t160862 = P15_73776; ({ const Value t160863[] = {Value((-11.2)), Value(2.4), Value(1.0), Value(0.9), ({ const Value t160864[] = {K_73764, Value(0.1), G.KEROSENE_2554}; call(G.pane3_2512, undefined, t160864, uint32_t(3)); })}; invoke(t160862, NM(113), SITE(108246), t160863, uint32_t(5)); }); });
(void)({ const Value t160865 = P15_73776; ({ const Value t160866[] = {Value(12.4), Value(1.2), Value(0.22), ({ const Value t160867 = T5_73766; ({ const Value t160868[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t160867, NM(270), SITE(108247), t160868, uint32_t(1)); }); })}; invoke(t160865, NM(262), SITE(108248), t160866, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t160869[] = {K_73764, P15_73776, Value(0.0), Value(7.0), ({ const Value t160870 = T5_73766; ({ const Value t160871[] = {({ Value t160872 = G.TEAK_2556; element(t160872, j_73770); })}; invoke(t160870, NM(270), SITE(108249), t160871, uint32_t(1)); }); })}; call(G.boat_2565, undefined, t160869, uint32_t(5)); });
if ((m3_73775 > 1.6)) {
{
Value Q6_73778 = ({ const Value t160873[] = {K_73764, ({ const Value t160874 = P15_73776; ({ const Value t160875[] = {Value((-2.4))}; invoke(t160874, NM(114), SITE(108250), t160875, uint32_t(1)); }); }), ({ const Value t160876 = P15_73776; ({ const Value t160877[] = {Value(0.6)}; invoke(t160876, NM(271), SITE(108251), t160877, uint32_t(1)); }); }), Value(m3_73775), get(T5_73766, NM(49), SITE(108252)), get(P15_73776, NM(145), SITE(108253))}; call(G.pen5_2513, undefined, t160873, uint32_t(6)); }); double w_73779 = (std::sin(({ double t160878 = (num(get(K_73764, NM(154), SITE(108254))) * 1.6); (t160878 + j_73770); })) * 0.2);
(void)({ const Value t160879 = Q6_73778; ({ const Value t160880[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.8)})}), listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.06), Value(0.8)})})}), ({ const Value t160881 = T5_73766; ({ const Value t160882[] = {listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t160881, NM(270), SITE(108255), t160882, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_73775)))}; invoke(t160879, NM(276), SITE(108256), t160880, uint32_t(3)); }); });
(void)({ const Value t160883 = Q6_73778; ({ const Value t160884[] = {listed({listed({Value((-0.12)), Value(0.7)}), listed({Value(((-0.06) + (w_73779 * 0.4))), Value(1.36)}), listed({Value((0.24 + (w_73779 * 0.4))), Value(1.36)}), listed({Value(0.24), Value(0.7)})}), ({ const Value t160885 = T5_73766; ({ const Value t160886[] = {listed({Value(120.0), Value(70.0), Value(84.0)})}; invoke(t160885, NM(270), SITE(108257), t160886, uint32_t(1)); }); })}; invoke(t160883, NM(275), SITE(108258), t160884, uint32_t(2)); }); });
(void)({ const Value t160887 = Q6_73778; ({ const Value t160888[] = {listed({listed({listed({Value((0.2 + (w_73779 * 0.4))), Value(1.2)}), listed({Value((0.9 + w_73779)), Value(1.1)})}), listed({listed({Value(((-0.4) + w_73779)), Value(1.9)}), listed({Value((1.8 - w_73779)), Value((-0.7))})})}), get(T5_73766, NM(49), SITE(108259)), Value(1.0)}; invoke(t160887, NM(276), SITE(108260), t160888, uint32_t(3)); }); });
(void)({ const Value t160889[] = {K_73764, ({ const Value t160890 = Q6_73778; ({ const Value t160891[] = {Value((0.1 + (w_73779 * 0.4)))}; invoke(t160890, NM(114), SITE(108261), t160891, uint32_t(1)); }); }), ({ const Value t160892 = P15_73776; ({ const Value t160893[] = {Value(0.6)}; invoke(t160892, NM(271), SITE(108262), t160893, uint32_t(1)); }); }), Value(m3_73775), Value(1.62), Value(0.3), z_73774}; call(G.cone4_2558, undefined, t160889, uint32_t(7)); });
}
}
}
}
(void)({ const Value t160894 = P15_73776; ({ const Value t160895[] = {listed({listed({listed({Value((-9.0)), Value((-0.1))}), listed({Value((-16.0)), Value((-0.3))})}), listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-12.0)), Value((-0.6))})})}), ({ const Value t160896 = K_73764; ({ const Value t160897[] = {({ const Value t160898 = K_73764; ({ const Value t160899[] = {get(get(K_73764, NM(192), SITE(108263)), NM(49), SITE(108264)), G.WHITE13_2503, Value((0.4 * num(get(get(K_73764, NM(192), SITE(108265)), NM(293), SITE(108266)))))}; invoke(t160898, NM(264), SITE(108267), t160899, uint32_t(3)); }); }), Value(0.35)}; invoke(t160896, NM(263), SITE(108268), t160897, uint32_t(2)); }); }), Value(0.8)}; invoke(t160894, NM(276), SITE(108269), t160895, uint32_t(3)); }); });
if (less(get(get(K_73764, NM(192), SITE(108270)), NM(224), SITE(108271)), Value(0.01), 1)) {
(void)({ const Value t160900[] = {K_73764, P15_73776, listed({listed({Value((-1.0)), Value(1.1)})}), G.KEROSENE_2554, Value(0.9), Value(2.0)}; call(G.lampRow_2569, undefined, t160900, uint32_t(6)); });
}
}
} }
return undefined;
}
// fishdry 78690
Value w12053(const Call& c) { Globals& G = *now_; (void)c;     Value K_74382 = c[0]; Value q2_74383 = c[1]; Value T5_74384 = c[2]; 
Value P15_74385 = ({ const Value t162660[] = {K_74382, get(T5_74384, NM(7), SITE(109494)), get(T5_74384, NM(8), SITE(109495)), get(T5_74384, NM(265), SITE(109496)), get(T5_74384, NM(269), SITE(109497))}; call(G.pen5_2513, undefined, t162660, uint32_t(5)); }); Value f3_74386 = get(T5_74384, NM(182), SITE(109498));
(void)({ const double t162661 = 0.9; set(get(K_74382, NM(160), SITE(109499)), NM(183), Value(t162661), SITE(109500)); t162661; });
{ double j_74387 = 0.0;
for (; (j_74387 < 3.0); (j_74387 = (j_74387 + 1.0))) {
{
double a2_74388 = ((-4.0) + (j_74387 * 2.8)); Value l_74389 = Value(array());
(void)({ const Value t162663 = P15_74385; ({ const Value t162664[] = {listed({listed({Value(a2_74388), Value(0.7)}), listed({Value((a2_74388 + 0.3)), Value(1.05)}), listed({Value((a2_74388 + 2.5)), Value(1.05)}), listed({Value((a2_74388 + 2.3)), Value(0.7)})}), ({ const Value t162665[] = {listed({Value(176.0), Value(146.0), Value(104.0)})}; call(f3_74386, undefined, t162665, uint32_t(1)); })}; invoke(t162663, NM(275), SITE(109501), t162664, uint32_t(2)); }); });
(void)({ const Value t162666 = P15_74385; ({ const Value t162667[] = {listed({listed({listed({Value((a2_74388 + 0.1)), Value(0.0)}), listed({Value((a2_74388 + 0.1)), Value(0.7)})}), listed({listed({Value((a2_74388 + 2.2)), Value(0.0)}), listed({Value((a2_74388 + 2.2)), Value(0.7)})})})}; invoke(t162666, NM(276), SITE(109502), t162667, uint32_t(1)); }); });
{ double e_74390 = 0.0;
for (; (e_74390 < 8.0); (e_74390 = (e_74390 + 1.0))) {
(void)({ const Value t162669 = l_74389; ({ const Value t162670[] = {listed({listed({Value(((a2_74388 + 0.3) + (e_74390 * 0.26))), Value(0.78)}), listed({Value(((a2_74388 + 0.42) + (e_74390 * 0.26))), Value(0.96)})})}; invoke(t162669, NM(2), SITE(109503), t162670, uint32_t(1)); }); });
} }
(void)({ const Value t162671 = P15_74385; ({ const Value t162672[] = {l_74389, ({ const Value t162673[] = {listed({Value(212.0), Value(208.0), Value(196.0)})}; call(f3_74386, undefined, t162673, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T5_74384, NM(265), SITE(109504))))))}; invoke(t162671, NM(276), SITE(109505), t162672, uint32_t(3)); }); });
}
} }
(void)({ const Value t162674[] = {K_74382, add(get(q2_74383, NM(78), SITE(109506)), Value(5.0)), get(q2_74383, NM(139), SITE(109507)), get(q2_74383, NM(141), SITE(109508)), made(SHAPE(4), {TX(951), Value((-1.0))})}; call(G.farmer_2562, undefined, t162674, uint32_t(5)); });
return undefined;
}
// mat5 79059
Value f12073(Value q2_74499, Value K_74486, Value T5_74489) { 
return ({ const Value t163047 = K_74486; ({ const Value t163048[] = {({ const Value t163049 = T5_74489; ({ const Value t163050[] = {q2_74499}; invoke(t163049, NM(794), SITE(109760), t163050, uint32_t(1)); }); })}; invoke(t163047, NM(263), SITE(109761), t163048, uint32_t(1)); }); });
}
// P0 79162
Value w12076(const Call& c) { Globals& G = *now_; (void)c;     Value K_74511 = c[0]; Value T5_74512 = c[1]; Value t163051 = c[2]; if (t163051.undef()) t163051 = Value(1.0); Value dir_74513 = t163051; Value t163052 = c[3]; if (t163052.undef()) t163052 = Value(1.0); Value up6_74514 = t163052; 
(void)({ const double t163053 = 0.9; set(get(K_74511, NM(160), SITE(109762)), NM(183), Value(t163053), SITE(109763)); t163053; });
return ({ const Value t163054[] = {K_74511, get(T5_74512, NM(114), SITE(109764)), add(get(T5_74512, NM(8), SITE(109765)), up6_74514), get(T5_74512, NM(265), SITE(109766)), get(T5_74512, NM(49), SITE(109767)), dir_74513}; call(G.pen5_2513, undefined, t163054, uint32_t(6)); });
}
// cones 79212
Value w12087(const Call& c) { (void)c;     Value sd_74548 = c[0]; Value X_74549 = c[1]; 
double i_74550 = std::floor((num(X_74549) / 19000.0));
return ({ const Value t163110 = listed({Value((i_74550 - 1.0)), Value(i_74550), Value((i_74550 + 1.0))}); ({ const Value t163111[] = {Value(function(w12088, "", 1, {sd_74548}, 2))}; invoke(t163110, NM(16), SITE(109792), t163111, uint32_t(1)); }); });
}
// hillvilla 80149
Value w12125(const Call& c) { Globals& G = *now_; (void)c;     Value K_74856 = c[0]; Value i_74857 = c[1]; Value T5_74858 = c[2]; 
const Value t164028 = T5_74858; needObject(t164028); Value r_74859 = get(t164028, NM(158), SITE(110296)); double k_74860 = double(i32((num(({ const Value t164029[] = {Value(1.0)}; call(r_74859, undefined, t164029, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P15_74861 = ({ const Value t164030[] = {K_74856, T5_74858, Value((less(({ const Value t164031[] = {Value(2.0)}; call(r_74859, undefined, t164031, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2589, undefined, t164030, uint32_t(4)); }); const Value t164032 = K_74856; needObject(t164032); Value c2_74862 = get(t164032, NM(160), SITE(110297)); Value wall5_74863 = ({ const Value t164033 = T5_74858; ({ const Value t164034[] = {element(listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(222.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}), k_74860)}; invoke(t164033, NM(270), SITE(110298), t164034, uint32_t(1)); }); }); Value beam2_74864 = ({ const Value t164035 = T5_74858; ({ const Value t164036[] = {listed({Value(82.0), Value(62.0), Value(52.0)})}; invoke(t164035, NM(270), SITE(110299), t164036, uint32_t(1)); }); }); Value roof5_74865 = ({ const Value t164037 = T5_74858; ({ const Value t164038[] = {({ Value t164040 = listed({listed({Value(156.0), Value(82.0), Value(64.0)}), listed({Value(112.0), Value(88.0), Value(78.0)}), listed({Value(140.0), Value(74.0), Value(60.0)})}); element(t164040, double(i32((num(({ const Value t164039[] = {Value(3.0)}; call(r_74859, undefined, t164039, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t164037, NM(270), SITE(110300), t164038, uint32_t(1)); }); }); Value stone3_74866 = ({ const Value t164041 = T5_74858; ({ const Value t164042[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t164041, NM(270), SITE(110301), t164042, uint32_t(1)); }); });
(void)({ const Value t164043 = P15_74861; ({ const Value t164044[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(0.7), stone3_74866}; invoke(t164043, NM(113), SITE(110302), t164044, uint32_t(5)); }); });

(void)({ const Value t164045 = P15_74861; ({ const Value t164046[] = {Value((-11.0)), Value(0.7), Value(22.0), Value(3.6), ((k_74860 == 2.0) ? stone3_74866 : wall5_74863)}; invoke(t164045, NM(113), SITE(110303), t164046, uint32_t(5)); }); });
(void)({ const Value t164047 = P15_74861; ({ const Value t164048[] = {listed({listed({Value((-12.0)), Value(4.2)}), listed({Value((-9.4)), Value(8.6)}), listed({Value(9.4), Value(8.6)}), listed({Value(12.0), Value(4.2)})}), roof5_74865}; invoke(t164047, NM(275), SITE(110304), t164048, uint32_t(2)); }); });
{ double e_74872 = 0.0;
for (; (e_74872 < 7.0); (e_74872 = (e_74872 + 1.0))) {
if (!(e_74872 == 3.0)) {
(void)({ const Value t164050 = P15_74861; ({ const Value t164051[] = {Value(((-10.0) + (e_74872 * 3.0))), Value(1.6), Value(1.5), Value(1.6), ({ const Value t164052[] = {K_74856, ({ const Value t164053[] = {Value((10.0 + e_74872))}; call(r_74859, undefined, t164053, uint32_t(1)); })}; call(G.pane3_2512, undefined, t164052, uint32_t(2)); })}; invoke(t164050, NM(113), SITE(110305), t164051, uint32_t(5)); }); });
}
} }
(void)({ const Value t164054 = P15_74861; ({ const Value t164055[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(2.5), beam2_74864}; invoke(t164054, NM(113), SITE(110306), t164055, uint32_t(5)); }); });
for (Walk t164056(listed({Value((-7.0)), Value(8.0)})); t164056.next();) { Value a2_74873 = t164056.now();
{
(void)({ const Value t164057 = P15_74861; ({ const Value t164058[] = {a2_74873, Value(7.6), Value(1.2), Value(3.0), stone3_74866}; invoke(t164057, NM(113), SITE(110307), t164058, uint32_t(5)); }); });
{ double e_74874 = 0.0;
for (; (e_74874 < 4.0); (e_74874 = (e_74874 + 1.0))) {
{
Value u_74875 = ({ Value t164060 = get(K_74856, NM(154), SITE(110308)); f61(t164060, 0.09, e_74874, Value(4.0), undefined); });
if (({ bool t164062 = less(a2_74873, Value(0.0), 1); (t164062 == less(({ const Value t164061[] = {Value(5.0)}; call(r_74859, undefined, t164061, uint32_t(1)); }), Value(0.5), 0)); })) {
(void)({ Value t164071 = ({ const Value t164063 = P15_74861; ({ const Value t164064[] = {({ Value t164065 = add(a2_74873, Value(0.6)); add(t164065, Value(((4.0 * num(u_74875)) * num(u_74875)))); })}; invoke(t164063, NM(114), SITE(110309), t164064, uint32_t(1)); }); }); Value t164072 = ({ const Value t164066 = P15_74861; ({ const Value t164067[] = {Value((10.9 + (5.0 * num(u_74875))))}; invoke(t164066, NM(271), SITE(110310), t164067, uint32_t(1)); }); }); double t164073 = ({ double t164068 = (0.35 + (1.4 * num(u_74875))); (t164068 * num(get(T5_74858, NM(265), SITE(110311)))); }); Value t164074 = ({ const Value t164069 = K_74856; ({ const Value t164070[] = {get(get(K_74856, NM(192), SITE(110312)), NM(303), SITE(110313)), G.WHITE14_2585, Value(0.3)}; invoke(t164069, NM(264), SITE(110314), t164070, uint32_t(3)); }); }); double t164075 = (0.34 * (1.0 - num(u_74875))); f69(c2_74862, t164071, t164072, t164073, t164074, Value(t164075), Value(e_74874)); });
}
}
} }
}
}
(void)f12126(((-6.4) + (1.5 * num(({ const Value t164076[] = {Value(6.0)}; call(r_74859, undefined, t164076, uint32_t(1)); })))), 3.0, ((k_74860 == 1.0) ? 0.7 : 3.4), 3.4, P15_74861, wall5_74863, k_74860, beam2_74864, T5_74858, roof5_74865, K_74856, r_74859);
if (!(k_74860 == 1.0)) {
(void)f12126((6.0 - (2.0 * num(({ const Value t164077[] = {Value(7.0)}; call(r_74859, undefined, t164077, uint32_t(1)); })))), 2.4, 3.6, 2.8, P15_74861, wall5_74863, k_74860, beam2_74864, T5_74858, roof5_74865, K_74856, r_74859);
} else {
{
(void)({ const Value t164078 = P15_74861; ({ const Value t164079[] = {Value((-3.0)), Value(3.5), Value(13.0), Value(0.3), beam2_74864}; invoke(t164078, NM(113), SITE(110315), t164079, uint32_t(5)); }); });
(void)({ const Value t164080 = P15_74861; ({ const Value t164081[] = {({ const Value t164082 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t164083[] = {Value(function(w12127, "", 1, {}, 2))}; invoke(t164082, NM(16), SITE(110316), t164083, uint32_t(1)); }); }), beam2_74864, Value(Jmax(1.0, (0.2 * num(get(T5_74858, NM(265), SITE(110317))))))}; invoke(t164080, NM(276), SITE(110318), t164081, uint32_t(3)); }); });
}
}
{ double e_74877 = 0.0;
for (; (e_74877 < 8.0); (e_74877 = (e_74877 + 1.0))) {
(void)({ const Value t164085 = P15_74861; ({ const Value t164086[] = {({ const Value t164087[] = {({ Value t164088 = get(i_74857, NM(137), SITE(110319)); add(t164088, Value(e_74877)); }), Value(((-15.5) + (e_74877 * 4.4))), Value(0.9), Value(1.4), Value(0.9), Value(11.0), Value(0.35)}; call(G.blob2_2527, undefined, t164087, uint32_t(7)); }), ({ const Value t164089 = T5_74858; ({ const Value t164090[] = {({ Value t164091 = listed({listed({Value(106.0), Value(132.0), Value(180.0)}), listed({Value(106.0), Value(124.0), Value(79.0)}), listed({Value(176.0), Value(130.0), Value(176.0)}), listed({Value(102.0), Value(120.0), Value(76.0)})}); element(t164091, Jmod(e_74877, 4.0)); })}; invoke(t164089, NM(270), SITE(110320), t164090, uint32_t(1)); }); }), Value(false)}; invoke(t164085, NM(275), SITE(110321), t164086, uint32_t(3)); }); });
} }
if (less(get(get(K_74856, NM(192), SITE(110322)), NM(224), SITE(110323)), Value(0.01), 1)) {
(void)({ const Value t164092[] = {K_74856, P15_74861, listed({listed({Value((-1.6)), Value(3.2)}), listed({Value(1.6), Value(3.2)})}), G.WARM15_2586, Value(1.0), Value(2.4)}; call(G.lampRow_2569, undefined, t164092, uint32_t(6)); });
}
return undefined;
}
// lanternshop 80563
Value w12164(const Call& c) { Globals& G = *now_; (void)c;     Value K_75173 = c[0]; Value q2_75174 = c[1]; Value T5_75175 = c[2]; 
Value P15_75176 = ({ const Value t164969[] = {K_75173, get(T5_75175, NM(7), SITE(110852)), get(T5_75175, NM(8), SITE(110853)), get(T5_75175, NM(265), SITE(110854)), get(T5_75175, NM(269), SITE(110855))}; call(G.pen5_2513, undefined, t164969, uint32_t(5)); }); Value f3_75177 = get(T5_75175, NM(182), SITE(110856));
(void)({ const double t164970 = 0.9; set(get(K_75173, NM(160), SITE(110857)), NM(183), Value(t164970), SITE(110858)); t164970; });
(void)({ const Value t164971 = T5_75175; ({ const Value t164972[] = {get(T5_75175, NM(7), SITE(110859)), get(T5_75175, NM(8), SITE(110860)), Value(3.0)}; invoke(t164971, NM(341), SITE(110861), t164972, uint32_t(3)); }); });
(void)({ const Value t164973 = P15_75176; ({ const Value t164974[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.8)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.8)})}), listed({listed({Value((-3.2)), Value(2.8)}), listed({Value(3.2), Value(2.8)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t164975[] = {listed({Value(140.0), Value(112.0), Value(80.0)})}; call(f3_75177, undefined, t164975, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T5_75175, NM(265), SITE(110862))))))}; invoke(t164973, NM(276), SITE(110863), t164974, uint32_t(3)); }); });
{ double e_75178 = 0.0;
for (; (e_75178 < 14.0); (e_75178 = (e_75178 + 1.0))) {
{
double a2_75179 = ((-2.6) + (Jmod(e_75178, 7.0) * 0.86)); double b_75180 = ((e_75178 < 7.0) ? 2.4 : 1.5);
(void)({ const Value t164977[] = {K_75173, P15_75176, Value(a2_75179), Value(b_75180), ({ Value t164980 = G.NEON3_2508; element(t164980, ({ Value t164979 = G.SILK_2607; element(t164979, Jmod(double(i32(num(({ double t164978 = (e_75178 * 5.0); add(Value(t164978), get(q2_75174, NM(141), SITE(110864))); }))) & i32(255.0)), 6.0)); })); }), Value((0.3 + (0.06 * num(({ const Value t164981 = T5_75175; ({ const Value t164982[] = {Value(e_75178)}; invoke(t164981, NM(158), SITE(110865), t164982, uint32_t(1)); }); })))))}; call(G.silk_2609, undefined, t164977, uint32_t(6)); });
}
} }
(void)({ const Value t164983 = K_75173; ({ const Value t164984[] = {Value((num(get(q2_75174, NM(78), SITE(110866))) - 0.9)), Value((num(get(q2_75174, NM(139), SITE(110867))) - 0.3)), ({ Obj* t164985 = object(3); copyInto(t164985, ({ const Value t164986 = K_75173; ({ const Value t164987[] = {get(q2_75174, NM(141), SITE(110868))}; invoke(t164986, NM(379), SITE(110869), t164987, uint32_t(1)); }); })); t164985->put(NM(144), TX(1197)); t164985->put(NM(145), Value(1.0)); Value{t164985}; })}; invoke(t164983, NM(157), SITE(110870), t164984, uint32_t(3)); }); });
(void)({ const Value t164988 = K_75173; ({ const Value t164989[] = {add(get(q2_75174, NM(78), SITE(110871)), Value(1.2)), Value((num(get(q2_75174, NM(139), SITE(110872))) - 0.3)), ({ Obj* t164990 = object(3); copyInto(t164990, ({ const Value t164991 = K_75173; ({ const Value t164992[] = {add(get(q2_75174, NM(141), SITE(110873)), Value(1.0))}; invoke(t164991, NM(379), SITE(110874), t164992, uint32_t(1)); }); })); t164990->put(NM(144), TX(1197)); t164990->put(NM(145), Value((-1.0))); Value{t164990}; })}; invoke(t164988, NM(157), SITE(110875), t164989, uint32_t(3)); }); });
(void)({ const Value t164993[] = {K_75173, P15_75176, Value(0.15), Value(0.7), ({ Value t164995 = G.NEON3_2508; element(t164995, ({ Value t164994 = G.SILK_2607; element(t164994, Jmod(double(i32(num(get(q2_75174, NM(141), SITE(110876)))) & i32(255.0)), 6.0)); })); }), Value(0.34)}; call(G.silk_2609, undefined, t164993, uint32_t(6)); });
return undefined;
}
// night4 82401
Value w12320(const Call& c) { (void)c;     Value e_76258 = c[0]; 
return Value(less(get(e_76258, NM(224), SITE(112720)), Value(0.75), 1));
}
// harvest 82461
Value w12341(const Call& c) { Globals& G = *now_; (void)c;     Value e_76366 = c[0]; 
return ({ const Value t168141 = ({ const Value t168139[] = {e_76366}; call(G.dryDay2_2666, undefined, t168139, uint32_t(1)); }); !truthy(t168141) ? t168141 : Value((({ Value t168140 = get(e_76366, NM(359), SITE(112739)); equal(t168140, ({ 0.0; undefined; })); }) || (less(get(e_76366, NM(359), SITE(112740)), Value(22.0), 1) && less(get(e_76366, NM(359), SITE(112741)), Value(105.0), 0)))); });
}
// flowers 83889
Value w12410(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76496 = c[0]; 
const Value t168471 = S37_76496; needObject(t168471); Value P15_76497 = get(t168471, NM(794), SITE(112925)); Value mat5_76498 = get(t168471, NM(270), SITE(112926)); Value r_76499 = get(t168471, NM(158), SITE(112927));
(void)({ const Value t168472 = S37_76496; ({ const Value t168473[] = {Value(function(w12411, "", 0, {S37_76496, P15_76497, mat5_76498, r_76499}, 2))}; invoke(t168472, NM(585), SITE(112928), t168473, uint32_t(1)); }); });
(void)({ const Value t168474[] = {S37_76496, Value(0.4)}; call(G.seller2_2695, undefined, t168474, uint32_t(2)); });
(void)({ const Value t168475[] = {S37_76496, listed({Value((-2.4)), Value(2.2)})}; call(G.buyers2_2696, undefined, t168475, uint32_t(2)); });
if (less(({ const Value t168476[] = {Value(2.0)}; call(r_76499, undefined, t168476, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t168477[] = {S37_76496, Value((-0.6)), ({ const Value t168478 = S37_76496; ({ const Value t168479[] = {G.CLOTHS_2477, Value(3.0)}; invoke(t168478, NM(1063), SITE(112929), t168479, uint32_t(2)); }); }), made(SHAPE(262), {Value(2.5)})}; call(G.sunshade_6803, undefined, t168477, uint32_t(4)); });
}
return undefined;
}
// fronts10 84035
Value w12434(const Call& c) { Globals& G = *now_; (void)c;     Value K_76568 = c[0]; Value look7_76569 = c[1]; 
Value sd_76570 = get(get(K_76568, NM(150), SITE(113044)), NM(137), SITE(113045));
if (equal(look7_76569, TX(8281))) {
{
(void)({ const Value t168641[] = {K_76568, Value(60.0), Value(4.4), Value(function(w12435, "", 3, {K_76568, sd_76570}, 2))}; call(G.each2_2706, undefined, t168641, uint32_t(4)); });
}
} else {
(void)({ const Value t168642[] = {K_76568, Value(60.0), Value(5.2), Value(function(w12436, "", 3, {K_76568, sd_76570}, 2))}; call(G.each2_2706, undefined, t168642, uint32_t(4)); });
}
(void)f2929(K_76568);
return undefined;
}
// N3 84204
Value w12460(const Call& c) { Globals& G = *now_; (void)c;     Value sd_76681 = c[0]; Value k_76682 = c[1]; Value X_76683 = c[2]; Value a2_76684 = c[3]; Value b_76685 = c[4]; Value c2_76686 = c[5]; 
return Value(({ double t168965 = ({ double t168963 = (num(({ const Value t168961[] = {sd_76681, k_76682, Value((num(X_76683) / num(a2_76684)))}; call(G.noise_261, undefined, t168961, uint32_t(3)); })) * 0.6); (t168963 + (num(({ const Value t168962[] = {sd_76681, add(k_76682, Value(40.0)), Value((num(X_76683) / num(b_76685)))}; call(G.noise_261, undefined, t168962, uint32_t(3)); })) * 0.27)); }); (t168965 + (num(({ const Value t168964[] = {sd_76681, add(k_76682, Value(80.0)), Value((num(X_76683) / num(c2_76686)))}; call(G.noise_261, undefined, t168964, uint32_t(3)); })) * 0.13)); }));
}
// function 85039
Value w12502(const Call& c) { Globals& G = *now_; (void)c;     Value K_76781 = c[0]; Value n3_76782 = c[1]; Value z_76783 = c[2]; Value l_76784 = restArgs(c, 3); 
(void)({ const Value t169047 = G.more4_2617; ({ Arr* t169048 = array(4); t169048->push(K_76781); t169048->push(n3_76782); t169048->push(z_76783); spread(t169048, l_76784); const Value t169048r = invoke(t169047, NM(511), SITE(113210), t169048->a, uint32_t(t169048->n)); keep(t169048); t169048r; }); });
if ((equal(get(({ Value t169049 = get(K_76781, NM(400), SITE(113211)); element(t169049, get(K_76781, NM(401), SITE(113212))); }), NM(122), SITE(113213)), TX(2062)) || equal(get(({ Value t169050 = get(K_76781, NM(400), SITE(113214)); element(t169050, get(K_76781, NM(403), SITE(113215))); }), NM(122), SITE(113216)), TX(2062)))) {
(void)({ const Value t169051[] = {K_76781, z_76783}; call(G.back_2707, undefined, t169051, uint32_t(2)); });
}
return undefined;
}
// whitechapel 86222
Value w12598(const Call& c) { Globals& G = *now_; (void)c;     Value K_77394 = c[0]; Value i_77395 = c[1]; Value T5_77396 = c[2]; 
const Value t170840 = T5_77396; needObject(t170840); Value r_77397 = get(t170840, NM(158), SITE(114269)); Value P15_77398 = ({ const Value t170841[] = {K_77394, i_77395, T5_77396}; call(G.begin_2758, undefined, t170841, uint32_t(3)); }); Value q2_77399 = ({ const Value t170842 = T5_77396; ({ const Value t170843[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t170842, NM(270), SITE(114270), t170843, uint32_t(1)); }); }); Value roof5_77400 = ({ const Value t170844 = T5_77396; ({ const Value t170845[] = {listed({Value(112.0), Value(116.0), Value(120.0)})}; invoke(t170844, NM(270), SITE(114271), t170845, uint32_t(1)); }); });
(void)({ const Value t170846 = P15_77398; ({ const Value t170847[] = {Value((-4.0)), Value(0.0), Value(15.0), Value(4.4), q2_77399}; invoke(t170846, NM(113), SITE(114272), t170847, uint32_t(5)); }); });
(void)({ const Value t170848 = P15_77398; ({ const Value t170849[] = {listed({listed({Value((-5.0)), Value(4.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value(8.6), Value(8.0)}), listed({Value(12.0), Value(4.2)})}), roof5_77400}; invoke(t170848, NM(275), SITE(114273), t170849, uint32_t(2)); }); });
(void)({ const Value t170850 = P15_77398; ({ const Value t170851[] = {Value((-7.6)), Value(0.0), Value(4.4), Value(7.2), q2_77399}; invoke(t170850, NM(113), SITE(114274), t170851, uint32_t(5)); }); });
(void)({ const Value t170852 = P15_77398; ({ const Value t170853[] = {listed({listed({Value((-8.0)), Value(7.0)}), listed({Value((-5.4)), Value(9.0)}), listed({Value((-2.8)), Value(7.0)})}), roof5_77400}; invoke(t170852, NM(275), SITE(114275), t170853, uint32_t(2)); }); });
(void)({ const Value t170854 = P15_77398; ({ const Value t170855[] = {Value((-6.6)), Value(8.0), Value(2.4), Value(2.6), q2_77399}; invoke(t170854, NM(113), SITE(114276), t170855, uint32_t(5)); }); });
(void)({ const Value t170856 = P15_77398; ({ const Value t170857[] = {listed({listed({Value((-6.9)), Value(10.5)}), listed({Value((-5.4)), Value(16.0)}), listed({Value((-3.9)), Value(10.5)})}), roof5_77400}; invoke(t170856, NM(275), SITE(114277), t170857, uint32_t(2)); }); });
(void)({ const Value t170858 = P15_77398; ({ const Value t170859[] = {listed({listed({listed({Value((-5.4)), Value(16.0)}), listed({Value((-5.4)), Value(17.6)})}), listed({listed({Value((-5.9)), Value(17.0)}), listed({Value((-4.9)), Value(17.0)})})})}; invoke(t170858, NM(276), SITE(114278), t170859, uint32_t(1)); }); });
{ double e_77401 = 0.0;
for (; (e_77401 < 4.0); (e_77401 = (e_77401 + 1.0))) {
(void)({ const Value t170861 = P15_77398; ({ const Value t170862[] = {listed({listed({Value(((-1.6) + (e_77401 * 3.2))), Value(1.2)}), listed({Value(((-1.6) + (e_77401 * 3.2))), Value(2.8)}), listed({Value(((-1.0) + (e_77401 * 3.2))), Value(3.5), Value(((-0.4) + (e_77401 * 3.2))), Value(2.8)}), listed({Value(((-0.4) + (e_77401 * 3.2))), Value(1.2)})}), ({ const Value t170863[] = {K_77394, ({ const Value t170864[] = {Value(e_77401)}; call(r_77397, undefined, t170864, uint32_t(1)); }), listed({Value(255.0), Value(206.0), Value(140.0)})}; call(G.pane3_2512, undefined, t170863, uint32_t(3)); })}; invoke(t170861, NM(513), SITE(114279), t170862, uint32_t(2)); }); });
} }
(void)({ const Value t170865 = P15_77398; ({ const Value t170866[] = {Value((-6.2)), Value(0.0), Value(1.6), Value(2.6), ({ const Value t170867 = T5_77396; ({ const Value t170868[] = {listed({Value(150.0), Value(62.0), Value(56.0)})}; invoke(t170867, NM(270), SITE(114280), t170868, uint32_t(1)); }); })}; invoke(t170865, NM(113), SITE(114281), t170866, uint32_t(5)); }); });
(void)({ Value t170871 = get(i_77395, NM(137), SITE(114282)); f3061(K_77394, P15_77398, Value(17.0), Value(11.0), t170871, ({ const Value t170869 = T5_77396; ({ const Value t170870[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t170869, NM(270), SITE(114283), t170870, uint32_t(1)); }); }), TX(2125)); });
return undefined;
}
// slough 87577
Value w12725(const Call& c) { Globals& G = *now_; (void)c;     Value sd_78237 = c[0]; Value X_78238 = c[1]; 
Value q2_78239 = ({ const Value t173198[] = {sd_78237, Value(std::floor((num(X_78238) / G.POOL2_2845)))}; call(G.pool3_2846, undefined, t173198, uint32_t(2)); });
return Value((truthy(q2_78239) ? Jmax(0.0, (1.0 - (({ double t173199 = std::fabs((num(X_78238) - num(element(q2_78239, 0.0)))); (t173199 / num(element(q2_78239, 1.0))); }) / 0.9))) : 0.0));
}
// function 87593
Value w12730(const Call& c) { (void)c;   const Value k_78257 = c.fn->held_()[0];  Value q2_78258 = c[0]; 
return Value((truthy(element(q2_78258, k_78257)) ? 1.0 : 0.0));
}
// function 88316
Value w12752(const Call& c) { (void)c;     Value __78421 = c[0]; Value e_78422 = c[1]; 
return listed({listed({Value(((-20.8) + (num(e_78422) * 1.6))), Value(4.0)}), listed({Value(((-19.0) + (num(e_78422) * 1.46))), Value(5.7)})});
}
// wallart 88376
Value w12758(const Call& c) { Globals& G = *now_; (void)c;     Value K_78455 = c[0]; Value i_78456 = c[1]; Value T5_78457 = c[2]; 
Value P15_78458 = ({ const Value t173843[] = {K_78455, i_78456, T5_78457}; call(G.PT3_2823, undefined, t173843, uint32_t(3)); }); Value mat5_78459 = ({ const Value t173844[] = {K_78455}; call(G.near6_2510, undefined, t173844, uint32_t(1)); }); double k_78460 = Jmod(num(get(i_78456, NM(137), SITE(116139))), 3.0); Value bg_78461 = element(listed({listed({Value(92.0), Value(160.0), Value(168.0)}), listed({Value(236.0), Value(170.0), Value(104.0)}), listed({Value(196.0), Value(108.0), Value(128.0)})}), k_78460);
(void)({ const Value t173845 = P15_78458; ({ const Value t173846[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(7.0), ({ const Value t173847[] = {bg_78461}; call(mat5_78459, undefined, t173847, uint32_t(1)); })}; invoke(t173845, NM(113), SITE(116140), t173846, uint32_t(5)); }); });
(void)({ const Value t173848 = P15_78458; ({ const Value t173849[] = {Value((-21.3)), Value(6.9), Value(42.6), Value(0.4), ({ const Value t173850[] = {G.CREAM5_2821}; call(mat5_78459, undefined, t173850, uint32_t(1)); })}; invoke(t173848, NM(113), SITE(116141), t173849, uint32_t(5)); }); });

(void)({ const Value t173851 = P15_78458; ({ Arr* t173852 = array(2); t173852->push(listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-21.0)), Value(2.2)}), listed({Value((-10.0)), Value(3.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(12.0), Value(2.6)}), listed({Value(21.0), Value(1.6)}), listed({Value(21.0), Value(0.0)})})); spread(t173852, f12759(({ const Value t173853 = K_78455; ({ const Value t173854[] = {bg_78461, listed({Value(40.0), Value(60.0), Value(90.0)}), Value(0.5)}; invoke(t173853, NM(264), SITE(116142), t173854, uint32_t(3)); }); }), false, mat5_78459)); const Value t173852r = invoke(t173851, NM(275), SITE(116143), t173852->a, uint32_t(t173852->n)); keep(t173852); t173852r; }); });
(void)({ const Value t173855 = P15_78458; ({ Arr* t173856 = array(4); t173856->push(Value(12.0)); t173856->push(Value(4.6)); t173856->push(Value(1.7)); spread(t173856, f12759(listed({Value(248.0), Value(222.0), Value(130.0)}), false, mat5_78459)); const Value t173856r = invoke(t173855, NM(262), SITE(116144), t173856->a, uint32_t(t173856->n)); keep(t173856); t173856r; }); });
for (Walk t173857(listed({listed({Value((-18.0)), Value(6.0)}), listed({Value((-15.4)), Value(4.6)}), listed({Value(17.6), Value(5.6)})})); t173857.next();) { const Value t173858 = listOf(t173857.now()); Value x_78465 = element(t173858, 0.0); Value h4_78466 = element(t173858, 1.0);
(void)({ double t173860 = double(i32(num(add(get(i_78456, NM(137), SITE(116145)), x_78465))) & i32(1023.0)); f3061(K_78455, P15_78458, x_78465, h4_78466, Value(t173860), ({ const Value t173859[] = {listed({Value(42.0), Value(82.0), Value(74.0)})}; call(mat5_78459, undefined, t173859, uint32_t(1)); }), undefined); });
}
(void)({ const Value t173861 = P15_78458; ({ Arr* t173862 = array(4); t173862->push(Value((-4.4))); t173862->push(Value(5.2)); t173862->push(Value(1.0)); spread(t173862, f12759(listed({Value(128.0), Value(84.0), Value(62.0)}), false, mat5_78459)); const Value t173862r = invoke(t173861, NM(262), SITE(116146), t173862->a, uint32_t(t173862->n)); keep(t173862); t173862r; }); });
(void)({ const Value t173863 = P15_78458; ({ Arr* t173864 = array(2); t173864->push(listed({listed({Value((-6.2)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)}), listed({Value((-4.9)), Value(4.3)}), listed({Value((-3.6)), Value(4.3)}), listed({Value((-2.4)), Value(3.2)}), listed({Value((-2.2)), Value(0.0)})})); spread(t173864, f12759(listed({Value(240.0), Value(236.0), Value(222.0)}), false, mat5_78459)); const Value t173864r = invoke(t173863, NM(275), SITE(116147), t173864->a, uint32_t(t173864->n)); keep(t173864); t173864r; }); });
(void)({ const Value t173865 = P15_78458; ({ Arr* t173866 = array(2); t173866->push(listed({listed({Value((-5.6)), Value(5.8)}), listed({Value((-3.2)), Value(5.8)}), listed({Value((-3.4)), Value(6.4)}), listed({Value((-5.2)), Value(6.5)})})); spread(t173866, f12759(listed({Value(236.0), Value(206.0), Value(130.0)}), false, mat5_78459)); const Value t173866r = invoke(t173865, NM(275), SITE(116148), t173866->a, uint32_t(t173866->n)); keep(t173866); t173866r; }); });
(void)({ const Value t173867 = P15_78458; ({ Arr* t173868 = array(2); t173868->push(listed({listed({Value((-3.4)), Value(5.0)}), listed({Value((-1.4)), Value(5.2)}), listed({Value(0.6), Value(6.3)}), listed({Value(0.6), Value(3.7)}), listed({Value((-1.4)), Value(4.8)})})); spread(t173868, f12759(listed({Value(236.0), Value(190.0), Value(80.0)}), false, mat5_78459)); const Value t173868r = invoke(t173867, NM(275), SITE(116149), t173868->a, uint32_t(t173868->n)); keep(t173868); t173868r; }); });
(void)({ const Value t173869 = P15_78458; ({ const Value t173870[] = {listed({listed({listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.4)), Value(4.7)})})}), ({ const Value t173871[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_78459, undefined, t173871, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P15_78458, NM(265), SITE(116150))))))}; invoke(t173869, NM(276), SITE(116151), t173870, uint32_t(3)); }); });
{ double e_78467 = 0.0;
for (; (e_78467 < 3.0); (e_78467 = (e_78467 + 1.0))) {
{
double x_78468 = (5.0 + (e_78467 * 2.3)); double y_78469 = (1.2 + (double(i32(e_78467) & i32(1.0)) * 0.8));
(void)({ const Value t173873 = P15_78458; ({ Arr* t173874 = array(2); t173874->push(listed({listed({Value((x_78468 - 1.0)), Value(y_78469)}), listed({Value(x_78468), Value((y_78469 + 0.9)), Value((x_78468 + 1.0)), Value(y_78469)}), listed({Value(x_78468), Value((y_78469 - 0.7)), Value((x_78468 - 1.0)), Value(y_78469)})})); spread(t173874, f12759(({ Value t173875 = G.LOUD_2856; element(t173875, Jmod((e_78467 + k_78460), 8.0)); }), false, mat5_78459)); const Value t173874r = invoke(t173873, NM(513), SITE(116152), t173874->a, uint32_t(t173874->n)); keep(t173874); t173874r; }); });
(void)({ const Value t173876 = P15_78458; ({ Arr* t173877 = array(2); t173877->push(listed({listed({Value((x_78468 - 0.9)), Value(y_78469)}), listed({Value((x_78468 - 1.6)), Value((y_78469 + 0.5))}), listed({Value((x_78468 - 1.6)), Value((y_78469 - 0.4))})})); spread(t173877, f12759(({ Value t173878 = G.LOUD_2856; element(t173878, Jmod((e_78467 + k_78460), 8.0)); }), false, mat5_78459)); const Value t173877r = invoke(t173876, NM(275), SITE(116153), t173877->a, uint32_t(t173877->n)); keep(t173877); t173877r; }); });
}
} }
if (truthy(({ const Value t173879[] = {K_78455}; call(G.day13_2827, undefined, t173879, uint32_t(1)); }))) {
{
(void)({ const Value t173880 = P15_78458; ({ const Value t173881[] = {({ Arr* t173882 = array(3); t173882->push(listed({listed({Value(19.0), Value(0.0)}), listed({Value(18.2), Value(5.0)})})); t173882->push(listed({listed({Value(19.7), Value(0.0)}), listed({Value(18.9), Value(5.0)})})); spread(t173882, ({ const Value t173883 = global(NM(175), SITE(116154)); ({ const Value t173884[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12760, "", 2, {}, 2))}; invoke(t173883, NM(131), SITE(116155), t173884, uint32_t(2)); }); })); Value{t173882}; }), ({ const Value t173885[] = {listed({Value(206.0), Value(206.0), Value(198.0)})}; call(mat5_78459, undefined, t173885, uint32_t(1)); }), Value(1.2)}; invoke(t173880, NM(276), SITE(116156), t173881, uint32_t(3)); }); });
(void)({ const Value t173886[] = {K_78455, P15_78458, Value(18.8), Value(3.2), ({ const Value t173887[] = {listed({Value(212.0), Value(122.0), Value(66.0)})}; call(mat5_78459, undefined, t173887, uint32_t(1)); }), ({ const Value t173888[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_78459, undefined, t173888, uint32_t(1)); }), Value(0.0)}; call(G.body_2832, undefined, t173886, uint32_t(7)); });
}
}
(void)({ const Value t173889 = P15_78458; ({ const Value t173890[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(0.5), ({ const Value t173891[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(mat5_78459, undefined, t173891, uint32_t(1)); }), Value(false)}; invoke(t173889, NM(113), SITE(116157), t173890, uint32_t(6)); }); });
return undefined;
}
// function 88848
Value w12806(const Call& c) { (void)c;     Value x_78798 = c[0]; 
return listed({listed({x_78798, Value(3.0)}), listed({x_78798, Value((less(x_78798, Value(40.0), 1) ? 34.0 : 28.0))})});
}
// pirateship 88880
Value w12808(const Call& c) { Globals& G = *now_; (void)c;     Value K_78815 = c[0]; Value i_78816 = c[1]; Value T5_78817 = c[2]; 
const Value t175020 = T5_78817; needObject(t175020); Value mat5_78818 = get(t175020, NM(270), SITE(116751)); Value r_78819 = get(t175020, NM(158), SITE(116752)); const Value t175024 = listOf(({ const Value t175021[] = {({ Value t175023 = get(K_78815, NM(154), SITE(116753)); add(t175023, Value((num(({ const Value t175022[] = {Value(1.0)}; call(r_78819, undefined, t175022, uint32_t(1)); })) * 200.0))); }), Value(1.0), Value(90.0)}; call(G.turn_2791, undefined, t175021, uint32_t(3)); })); Value u_78820 = element(t175024, 0.0); Value dir_78821 = element(t175024, 1.0); Value P15_78822 = ({ const Value t175025[] = {K_78815, ({ const Value t175026 = K_78815; ({ const Value t175027[] = {add(get(i_78816, NM(78), SITE(116754)), u_78820), get(i_78816, NM(139), SITE(116755))}; invoke(t175026, NM(323), SITE(116756), t175027, uint32_t(2)); }); }), ({ const Value t175028 = K_78815; ({ const Value t175029[] = {Value((0.15 * std::sin((num(get(K_78815, NM(154), SITE(116757))) * 0.6)))), get(i_78816, NM(139), SITE(116758))}; invoke(t175028, NM(324), SITE(116759), t175029, uint32_t(2)); }); }), get(T5_78817, NM(265), SITE(116760)), get(T5_78817, NM(49), SITE(116761)), dir_78821}; call(G.pen5_2513, undefined, t175025, uint32_t(6)); }); Value h4_78823 = ({ const Value t175030[] = {listed({Value(96.0), Value(66.0), Value(50.0)})}; call(mat5_78818, undefined, t175030, uint32_t(1)); }); Value g_78824 = ({ const Value t175031[] = {listed({Value(206.0), Value(160.0), Value(76.0)})}; call(mat5_78818, undefined, t175031, uint32_t(1)); });
(void)({ const Value t175032 = P15_78822; ({ const Value t175033[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-21.0)), Value(9.0)}), listed({Value((-13.0)), Value(8.4)}), listed({Value((-12.0)), Value(5.4)}), listed({Value(10.0), Value(5.4)}), listed({Value(11.0), Value(7.4)}), listed({Value(18.0), Value(7.8)}), listed({Value(14.0), Value(3.0), Value(13.0), Value(0.0)})}), h4_78823}; invoke(t175032, NM(513), SITE(116762), t175033, uint32_t(2)); }); });
(void)({ const Value t175034 = P15_78822; ({ const Value t175035[] = {listed({listed({listed({Value((-19.0)), Value(6.6)}), listed({Value((-12.0)), Value(6.0)})}), listed({listed({Value((-15.0)), Value(3.4)}), listed({Value(14.0), Value(3.4)})}), listed({listed({Value(17.0), Value(7.4)}), listed({Value(27.0), Value(11.0)})})}), g_78824, Value(Jmax(1.2, (0.5 * num(get(P15_78822, NM(265), SITE(116763))))))}; invoke(t175034, NM(276), SITE(116764), t175035, uint32_t(3)); }); });
{ double e_78825 = 0.0;
for (; (e_78825 < 7.0); (e_78825 = (e_78825 + 1.0))) {
(void)({ const Value t175037 = P15_78822; ({ const Value t175038[] = {Value(((-10.0) + (e_78825 * 3.1))), Value(3.9), Value(1.1), Value(1.0), ({ const Value t175039[] = {listed({Value(52.0), Value(44.0), Value(40.0)})}; call(mat5_78818, undefined, t175039, uint32_t(1)); })}; invoke(t175037, NM(113), SITE(116765), t175038, uint32_t(5)); }); });
} }
for (Walk t175040(listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})})); t175040.next();) { const Value t175041 = listOf(t175040.now()); Value x_78826 = element(t175041, 0.0); Value H6_78827 = element(t175041, 1.0);
{
(void)({ const Value t175042 = P15_78822; ({ const Value t175043[] = {listed({listed({listed({x_78826, Value(5.0)}), listed({x_78826, H6_78827})})}), h4_78823, Value(Jmax(1.4, (0.5 * num(get(P15_78822, NM(265), SITE(116766))))))}; invoke(t175042, NM(276), SITE(116767), t175043, uint32_t(3)); }); });
for (Walk t175044(listed({Value(0.42), Value(0.7)})); t175044.next();) { Value y_78829 = t175044.now();
{
double w_78830 = (less(y_78829, Value(0.5), 0) ? 5.6 : 4.0);
(void)({ const Value t175045 = P15_78822; ({ const Value t175046[] = {listed({listed({Value((num(x_78826) - w_78830)), Value((num(H6_78827) * num(y_78829)))}), listed({Value((num(x_78826) - (w_78830 * 0.8))), Value((num(H6_78827) * num(add(y_78829, Value(0.22)))))}), listed({add(x_78826, Value((w_78830 * 0.8))), Value((num(H6_78827) * num(add(y_78829, Value(0.22)))))}), listed({add(x_78826, Value(w_78830)), Value((num(H6_78827) * num(y_78829)))}), listed({add(x_78826, Value(0.8)), Value(((num(H6_78827) * num(y_78829)) - 1.4)), Value((num(x_78826) - w_78830)), Value((num(H6_78827) * num(y_78829)))})}), ({ const Value t175047[] = {listed({Value(232.0), Value(222.0), Value(198.0)})}; call(mat5_78818, undefined, t175047, uint32_t(1)); })}; invoke(t175045, NM(513), SITE(116768), t175046, uint32_t(2)); }); });
}
}
double s2_78828 = (0.5 * std::sin(num(add(Value((num(get(K_78815, NM(154), SITE(116769))) * 2.0)), x_78826))));
(void)({ const Value t175048 = P15_78822; ({ const Value t175049[] = {listed({listed({x_78826, add(H6_78827, Value(2.0))}), listed({Value((num(x_78826) - 3.6)), add(add(H6_78827, Value(1.6)), Value(s2_78828))}), listed({Value((num(x_78826) - 3.6)), add(add(H6_78827, Value(0.2)), Value(s2_78828))}), listed({x_78826, H6_78827})}), ({ const Value t175050[] = {(less(x_78826, Value((-5.0)), 0) ? listed({Value(186.0), Value(58.0), Value(52.0)}) : listed({Value(40.0), Value(38.0), Value(42.0)}))}; call(mat5_78818, undefined, t175050, uint32_t(1)); })}; invoke(t175048, NM(275), SITE(116770), t175049, uint32_t(2)); }); });
}
}
(void)({ const Value t175051 = P15_78822; ({ const Value t175052[] = {listed({listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)})}), listed({listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})}), listed({listed({Value(9.0), Value(23.0)}), listed({Value(27.0), Value(11.0)})}), listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-20.0)), Value(9.0)})})}), ({ const Value t175053[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_78818, undefined, t175053, uint32_t(1)); }), Value(0.9)}; invoke(t175051, NM(276), SITE(116771), t175052, uint32_t(3)); }); });
{ double e_78831 = 0.0;
for (; (e_78831 < 30.0); (e_78831 = (e_78831 + 1.0))) {
{
double x_78832 = ((-9.0) + (e_78831 * 0.9)); double y_78833 = (23.6 - (Jmod(e_78831, 9.0) * 0.3));
(void)({ const Value t175055 = P15_78822; ({ const Value t175056[] = {listed({listed({Value(x_78832), Value(y_78833)}), listed({Value((x_78832 + 0.3)), Value((y_78833 - 0.9))}), listed({Value((x_78832 + 0.6)), Value(y_78833)})}), ({ const Value t175057[] = {({ Value t175058 = G.LOUD_2856; element(t175058, Jmod(e_78831, 8.0)); })}; call(mat5_78818, undefined, t175057, uint32_t(1)); }), Value(false)}; invoke(t175055, NM(275), SITE(116772), t175056, uint32_t(3)); }); });
}
} }
{ double e_78834 = 0.0;
for (; (e_78834 < 6.0); (e_78834 = (e_78834 + 1.0))) {
(void)({ const Value t175060[] = {K_78815, P15_78822, Value(((-9.0) + (e_78834 * 3.4))), Value(5.4), ({ const Value t175061[] = {({ Value t175063 = G.LOUD_2856; element(t175063, Jmod(num(({ double t175062 = e_78834; add(Value(t175062), get(i_78816, NM(137), SITE(116773))); })), 8.0)); })}; call(mat5_78818, undefined, t175061, uint32_t(1)); }), ({ const Value t175064[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_78818, undefined, t175064, uint32_t(1)); }), Value(0.0)}; call(G.body_2832, undefined, t175060, uint32_t(7)); });
} }
{ double e_78835 = 0.0;
for (; (e_78835 < 5.0); (e_78835 = (e_78835 + 1.0))) {
{
double z_78836 = ({ Value t175066 = add(get(i_78816, NM(139), SITE(116774)), Value(20.0)); (num(t175066) - (e_78835 * 12.0)); }); double X_78837 = ({ double t175068 = (num(({ Value t175067 = get(i_78816, NM(78), SITE(116775)); add(t175067, Value((num(u_78820) * 0.8))); })) - 50.0); (t175068 + (e_78835 * 26.0)); }); Value Q6_78838 = ({ const Value t175069[] = {K_78815, ({ const Value t175070 = K_78815; ({ const Value t175071[] = {Value(X_78837), Value(z_78836)}; invoke(t175070, NM(323), SITE(116776), t175071, uint32_t(2)); }); }), ({ const Value t175072 = K_78815; ({ const Value t175073[] = {Value(0.0), Value(z_78836)}; invoke(t175072, NM(324), SITE(116777), t175073, uint32_t(2)); }); }), Value(({ Value t175074 = get(K_78815, NM(202), SITE(116778)); (num(t175074) / num(add(Value(z_78836), get(K_78815, NM(314), SITE(116779))))); })), get(T5_78817, NM(49), SITE(116780)), dir_78821}; call(G.pen5_2513, undefined, t175069, uint32_t(6)); });
(void)({ const Value t175075[] = {K_78815, Q6_78838, Value(0.0), Value(6.4), ({ const Value t175076[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_78818, undefined, t175076, uint32_t(1)); }), made(SHAPE(517), {Value(0.9)})}; call(G.boat2_2745, undefined, t175075, uint32_t(6)); });
(void)({ const Value t175077[] = {K_78815, Q6_78838, Value((-0.6)), Value(0.9), ({ const Value t175078[] = {({ Value t175079 = G.SHADE_2754; element(t175079, e_78835); })}; call(mat5_78818, undefined, t175078, uint32_t(1)); }), ({ const Value t175080[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_78818, undefined, t175080, uint32_t(1)); })}; call(G.body_2832, undefined, t175077, uint32_t(6)); });
(void)({ const Value t175081 = Q6_78838; ({ const Value t175082[] = {listed({listed({listed({Value((-2.0)), Value(1.0)}), listed({Value((-2.0)), Value(3.4)})})}), ({ const Value t175083[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(mat5_78818, undefined, t175083, uint32_t(1)); }), Value(0.9)}; invoke(t175081, NM(276), SITE(116781), t175082, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t175084[] = {K_78815}; call(G.day13_2827, undefined, t175084, uint32_t(1)); }))) {
{
double t_78839 = Jmod(num(({ Value t175085 = get(K_78815, NM(154), SITE(116782)); add(t175085, Value(Jmod(num(get(i_78816, NM(137), SITE(116783))), 13.0))); })), 13.0);
if ((t_78839 < 3.0)) {
{ double e_78840 = 0.0;
for (; (e_78840 < 4.0); (e_78840 = (e_78840 + 1.0))) {
(void)({ Value t175093 = get(K_78815, NM(160), SITE(116784)); Value t175094 = ({ const Value t175087 = P15_78822; ({ const Value t175088[] = {Value(((-9.0) + (Jmod(e_78840, 2.0) * 12.0)))}; invoke(t175087, NM(114), SITE(116785), t175088, uint32_t(1)); }); }); Value t175095 = ({ const Value t175089 = P15_78822; ({ const Value t175090[] = {Value(((4.0 + (t_78839 * 1.6)) + e_78840))}; invoke(t175089, NM(271), SITE(116786), t175090, uint32_t(1)); }); }); double t175096 = ((1.6 + (t_78839 * 1.8)) * num(get(P15_78822, NM(265), SITE(116787)))); Value t175097 = ({ const Value t175091 = K_78815; ({ const Value t175092[] = {get(get(K_78815, NM(192), SITE(116788)), NM(303), SITE(116789)), G.WHITE17_2814, Value((0.6 * num(get(get(K_78815, NM(192), SITE(116790)), NM(293), SITE(116791)))))}; invoke(t175091, NM(264), SITE(116792), t175092, uint32_t(3)); }); }); f69(t175093, t175094, t175095, t175096, t175097, Value((0.5 * (1.0 - (t_78839 / 3.0)))), Value(e_78840)); });
} }
}
}
}
(void)({ const Value t175098[] = {K_78815, P15_78822, listed({listed({Value((-19.0)), Value(10.0)}), listed({Value((-1.0)), Value(27.6)}), listed({Value(26.0), Value(11.0)})}), G.WARM18_2815, Value(1.0), Value(3.0)}; call(G.lampRow_2569, undefined, t175098, uint32_t(6)); });
return undefined;
}
// terrace3 89832
Value w12903(const Call& c) { Globals& G = *now_; (void)c;     Value K_79402 = c[0]; Value i_79403 = c[1]; Value X_79404 = c[2]; Value m3_79405 = c[3]; 

if ((less(f12904(Value(1.0), K_79402, i_79403), Value(0.62), 1) || less(get(get(K_79402, NM(151), SITE(117728)), NM(134), SITE(117729)), Value(0.4), 1))) {
return undefined;
}
Value mat5_79407 = ({ const Value t176801[] = {K_79402}; call(G.near6_2510, undefined, t176801, uint32_t(1)); }); Value P15_79408 = ({ const Value t176802[] = {K_79402, ({ const Value t176803 = K_79402; ({ const Value t176804[] = {X_79404, Value(56.6)}; invoke(t176803, NM(323), SITE(117730), t176804, uint32_t(2)); }); }), add(({ const Value t176805 = K_79402; ({ const Value t176806[] = {({ const Value t176807 = get(K_79402, NM(150), SITE(117731)); ({ const Value t176808[] = {add(X_79404, Value(9.0))}; invoke(t176807, NM(42), SITE(117732), t176808, uint32_t(1)); }); }), Value(56.6)}; invoke(t176805, NM(324), SITE(117733), t176806, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t176809 = get(K_79402, NM(202), SITE(117734)); (num(t176809) / num(add(Value(56.6), get(K_79402, NM(314), SITE(117735))))); })), ({ const Value t176810 = K_79402; ({ const Value t176811[] = {get(K_79402, NM(49), SITE(117736)), Value(0.7)}; invoke(t176810, NM(263), SITE(117737), t176811, uint32_t(2)); }); })}; call(G.pen5_2513, undefined, t176802, uint32_t(5)); }); Value q2_79409 = ({ const Value t176812[] = {({ Value t176813 = G.SHADE_2754; element(t176813, double(i32((num(f12904(Value(2.0), K_79402, i_79403)) * 6.0)) | i32(0.0))); })}; call(mat5_79407, undefined, t176812, uint32_t(1)); });
(void)({ const double t176814 = 0.9; set(get(K_79402, NM(160), SITE(117738)), NM(183), Value(t176814), SITE(117739)); t176814; });
{ double e_79411 = 0.0;
for (; (e_79411 < 4.0); (e_79411 = (e_79411 + 1.0))) {
{
double a2_79412 = (2.4 + (e_79411 * 4.0));
(void)({ const Value t176816[] = {K_79402, P15_79408, Value(a2_79412), Value(2.5), q2_79409, Value(0.0)}; call(G.parasol2_2795, undefined, t176816, uint32_t(6)); });
(void)({ const Value t176817 = P15_79408; ({ const Value t176818[] = {Value((a2_79412 - 0.6)), Value(0.7), Value(1.2), Value(0.1), ({ const Value t176819[] = {G.CREAM6_2875}; call(mat5_79407, undefined, t176819, uint32_t(1)); })}; invoke(t176817, NM(113), SITE(117740), t176818, uint32_t(5)); }); });
(void)({ const Value t176820 = P15_79408; ({ const Value t176821[] = {listed({listed({listed({Value(a2_79412), Value(0.0)}), listed({Value(a2_79412), Value(0.7)})})}), get(P15_79408, NM(269), SITE(117741)), Value(1.0)}; invoke(t176820, NM(276), SITE(117742), t176821, uint32_t(3)); }); });
if ((less(get(get(K_79402, NM(192), SITE(117743)), NM(378), SITE(117744)), Value((-22.0)), 1) && less(get(K_79402, NM(133), SITE(117745)), Value(8.0), 1))) {
{
for (Walk t176822(listed({Value((-1.0)), Value(1.0)})); t176822.next();) { Value d_79413 = t176822.now();
if (less(f12904(add(Value((10.0 + (e_79411 * 2.0))), d_79413), K_79402, i_79403), Value(0.72), 0)) {
(void)({ const Value t176823 = K_79402; ({ const Value t176824[] = {({ Value t176825 = add(X_79404, Value(a2_79412)); add(t176825, Value((num(d_79413) * 0.85))); }), Value(56.4), ({ Obj* t176826 = object(5); copyInto(t176826, ({ const Value t176827 = K_79402; ({ const Value t176828[] = {Value(double(i32(num(add(Value(({ double t176829 = (num(i_79403) * 11.0); (t176829 + (e_79411 * 2.0)); })), d_79413))) & i32(4095.0)))}; invoke(t176827, NM(379), SITE(117746), t176828, uint32_t(1)); }); })); t176826->put(NM(144), TX(1197)); t176826->put(NM(718), TX(1338)); t176826->put(NM(145), Value((-num(d_79413)))); t176826->put(NM(58), (less(d_79413, Value(0.0), 1) ? TX(949) : ({ 0.0; undefined; }))); Value{t176826}; })}; invoke(t176823, NM(157), SITE(117747), t176824, uint32_t(3)); }); });
}
}
}
}
}
} }
(void)({ const Value t176830 = P15_79408; ({ const Value t176831[] = {listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.2), Value(1.3)}), listed({Value(17.9), Value(1.3)}), listed({Value(18.1), Value(0.0)})}), ({ const Value t176832[] = {listed({Value(52.0), Value(60.0), Value(62.0)})}; call(mat5_79407, undefined, t176832, uint32_t(1)); })}; invoke(t176830, NM(275), SITE(117748), t176831, uint32_t(2)); }); });
(void)({ m3_79405; undefined; });
return undefined;
}
// species 90185
Value w12937(const Call& c) { (void)c;     Value r_79520 = c[0]; 
return (less(r_79520, Value(0.34), 0) ? listed({TX(8547), Value(6.0), Value(13.0)}) : (less(r_79520, Value(0.6), 0) ? listed({TX(2134), Value(4.0), Value(9.0)}) : (less(r_79520, Value(0.84), 0) ? listed({TX(8580), Value(1.4), Value(2.4)}) : listed({TX(2170), Value(2.0), Value(4.0)}))));
}
// glow 91390
Value w13036(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_79776 = c[0]; Value y_79777 = c[1]; Value r_79778 = c[2]; Value v_79779 = c[3]; Value a2_79780 = c[4]; 
const Value t177436 = self; needObject(t177436); Value c2_79781 = get(t177436, NM(160), SITE(118193)); Value g_79782 = ({ const Value t177437 = c2_79781; ({ const Value t177438[] = {x_79776, y_79777, Value(0.0), x_79776, y_79777, r_79778}; invoke(t177437, NM(44), SITE(118194), t177438, uint32_t(6)); }); });
(void)({ const Value t177439 = g_79782; ({ const Value t177440[] = {Value(0.0), ({ const Value t177441[] = {v_79779, a2_79780}; call(G.css3_2960, undefined, t177441, uint32_t(2)); })}; invoke(t177439, NM(45), SITE(118195), t177440, uint32_t(2)); }); });
(void)({ const Value t177442 = g_79782; ({ const Value t177443[] = {Value(0.4), ({ const Value t177444[] = {v_79779, Value((num(a2_79780) * 0.3))}; call(G.css3_2960, undefined, t177444, uint32_t(2)); })}; invoke(t177442, NM(45), SITE(118196), t177443, uint32_t(2)); }); });
(void)({ const Value t177445 = g_79782; ({ const Value t177446[] = {Value(1.0), ({ const Value t177447[] = {v_79779, Value(0.0)}; call(G.css3_2960, undefined, t177447, uint32_t(2)); })}; invoke(t177445, NM(45), SITE(118197), t177446, uint32_t(2)); }); });
(void)({ const Value t177448 = g_79782; set(c2_79781, NM(27), t177448, SITE(118198)); t177448; });
(void)({ const Value t177449 = c2_79781; ({ const Value t177450[] = {Value((num(x_79776) - num(r_79778))), Value((num(y_79777) - num(r_79778))), Value((2.0 * num(r_79778))), Value((2.0 * num(r_79778)))}; invoke(t177449, NM(46), SITE(118199), t177450, uint32_t(4)); }); });
return undefined;
}
// shed 92175
Value w13125(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80289 = c[0]; Value w_80290 = c[1]; Value h4_80291 = c[2]; Value sd_80292 = c[3]; 
Value q2_80293 = ({ Value t178495 = listed({listed({Value(166.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(166.0), Value(92.0)})}); element(t178495, Jmod(num(sd_80292), 3.0)); });
(void)({ const Value t178496 = B13_80289; ({ const Value t178497[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.0), q2_80293}; invoke(t178496, NM(113), SITE(118622), t178497, uint32_t(5)); }); });
{ double x_80294 = (-3.0);
for (; (x_80294 < 3.0); (void)(x_80294 = (x_80294 + 0.4))) {
(void)({ const Value t178499 = B13_80289; ({ const Value t178500[] = {listed({listed({Value(x_80294), Value(0.0)}), listed({Value(x_80294), Value(3.0)})}), null, Value(0.0), Value(0.25)}; invoke(t178499, NM(49), SITE(118623), t178500, uint32_t(4)); }); });
} }
(void)({ const Value t178501[] = {B13_80289, listed({listed({Value((-3.4)), Value(3.0)}), listed({Value(0.0), Value(5.0)}), listed({Value(3.4), Value(3.0)})}), listed({Value(96.0), Value(92.0), Value(90.0)})}; call(G.tiles2_2991, undefined, t178501, uint32_t(3)); });
(void)({ const Value t178502 = B13_80289; ({ const Value t178503[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(2.3), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.4)}; invoke(t178502, NM(113), SITE(118624), t178503, uint32_t(6)); }); });
(void)({ const Value t178504 = B13_80289; ({ const Value t178505[] = {Value((-0.85)), Value(0.0), Value(1.7), Value(2.15), ({ const Value t178506[] = {B13_80289, ({ const Value t178507 = q2_80293; ({ const Value t178508[] = {Value(function(w13126, "", 1, {}, 2))}; invoke(t178507, NM(16), SITE(118625), t178508, uint32_t(1)); }); })}; call(G.dim_2988, undefined, t178506, uint32_t(2)); })}; invoke(t178504, NM(113), SITE(118626), t178505, uint32_t(5)); }); });
(void)({ const Value t178509[] = {B13_80289, Value(1.5), Value(1.1), Value(0.9), Value(0.9)}; call(G.win2_2989, undefined, t178509, uint32_t(5)); });
(void)({ const Value t178510 = B13_80289; ({ const Value t178511[] = {({ Value t178512 = listed({TX(8660), TX(8661), TX(8662)}); element(t178512, Jmod(num(sd_80292), 3.0)); }), Value(0.0), Value(2.5), Value(0.36), G.WHITE18_2982}; invoke(t178510, NM(39), SITE(118627), t178511, uint32_t(5)); }); });
return undefined;
}
// crates 92364
Value w13152(const Call& c) { (void)c;     Value E2_80397 = c[0]; 
(void)({ const Value t178784 = E2_80397; ({ const Value t178785[] = {TX(2213), Value(0.0), Value(0.0), Value(3.4), Value(1.5), Value(double(i32(num(get(E2_80397, NM(141), SITE(118828)))) & i32(3.0)))}; invoke(t178784, NM(477), SITE(118829), t178785, uint32_t(6)); }); });
if (less(get(E2_80397, NM(1067), SITE(118830)), Value(0.3), 1)) {
(void)({ const Value t178786 = E2_80397; ({ const Value t178787[] = {Value(1.0), Value(1.9), made(SHAPE(1915), {TX(1252), TX(1261), Value((-1.0)), TX(6685), Value(0.0)})}; invoke(t178786, NM(696), SITE(118831), t178787, uint32_t(3)); }); });
}
return undefined;
}
// juggler 92368
Value w13153(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80398 = c[0]; 
if (less(get(E2_80398, NM(1067), SITE(118832)), Value(0.35), 0)) {
return undefined;
}
(void)({ const Value t178788 = E2_80398; ({ const Value t178789[] = {Value(1.0), Value(0.0), made(SHAPE(1916), {TX(1450), Value(1.0), Value(2.0), TX(8673), TX(8674), Value(0.0)})}; invoke(t178788, NM(696), SITE(118833), t178789, uint32_t(3)); }); });
{ double k_80399 = 0.0;
for (; (k_80399 < 7.0); (k_80399 = (k_80399 + 1.0))) {
{
Value b_80400 = ({ const Value t178791[] = {({ Value t178792 = get(E2_80398, NM(153), SITE(118834)); add(t178792, Value((k_80399 * 0.52))); }), Value(3.64)}; call(G.flight2_3004, undefined, t178791, uint32_t(2)); });
(void)({ const Value t178793[] = {E2_80398, Value(({ double t178795 = (truthy(double(i32(num(get(b_80400, NM(146), SITE(118835)))) & i32(1.0))) ? 1.0 : (-1.0)); (t178795 * num(({ const Value t178794[] = {Value((-0.35)), Value(0.35), get(b_80400, NM(569), SITE(118836))}; call(G.mix3_257, undefined, t178794, uint32_t(3)); }))); })), add(Value(1.1), get(b_80400, NM(203), SITE(118837))), ({ Value t178796 = listed({listed({Value(230.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(200.0), Value(70.0)}), listed({Value(90.0), Value(170.0), Value(200.0)})}); element(t178796, Jmod(k_80399, 3.0)); }), Value(0.07)}; call(G.ball3_3007, undefined, t178793, uint32_t(5)); });
}
} }
for (Walk t178797(({ const Value t178799 = listed({Value((-2.6)), Value(2.5), Value(3.2)}); invoke(t178799, NM(52), SITE(118838), nullptr, uint32_t(0)); })); t178797.next();) { const Value t178798 = listOf(t178797.now()); Value i_80401 = element(t178798, 0.0); Value x_80402 = element(t178798, 1.0);
(void)({ const Value t178800[] = {E2_80398, add(Value(2.0), i_80401), x_80402, made(SHAPE(4), {element(listed({TX(1113), TX(1306), TX(69)}), i_80401), Value((less(x_80402, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.kid2_3008, undefined, t178800, uint32_t(4)); });
}
return undefined;
}
// balconies 93005
Value w13202(const Call& c) { (void)c;     Value sd_80552 = c[0]; Value w_80553 = c[1]; Value h4_80554 = c[2]; 
Value l_80556 = Value(array());
{ double f3_80558 = 0.0;
for (; ({ double t179070 = f3_80558; (t179070 < Jround(((num(h4_80554) - 4.1) / 3.3))); }); (f3_80558 = (f3_80558 + 1.0))) {
if (less(f13203((20.0 + f3_80558), sd_80552), Value(0.62), 0)) {
(void)({ const Value t179071 = l_80556; ({ const Value t179072[] = {listed({Value(({ double t179073 = ((-num(w_80553)) / 2.0); (t179073 + (num(w_80553) * (0.06 + (0.3 * num(f13203((30.0 + f3_80558), sd_80552)))))); })), Value((num(w_80553) * (0.3 + (0.4 * num(f13203((40.0 + f3_80558), sd_80552)))))), Value((4.6 + (f3_80558 * 3.3)))})}; invoke(t179071, NM(2), SITE(119053), t179072, uint32_t(1)); }); });
}
} }
return l_80556;
}
// tone 94791
Value w13258(const Call& c) { Globals& G = *now_; (void)c;     Value p_80700 = c[0]; 
return (less(p_80700, Value(0.5), 0) ? listed({({ const Value t179324[] = {element(G.RED15_3091, 0.0), element(G.AMBER_2966, 0.0), Value((num(p_80700) * 2.0))}; call(G.mix3_257, undefined, t179324, uint32_t(3)); }), ({ const Value t179325[] = {element(G.RED15_3091, 1.0), element(G.AMBER_2966, 1.0), Value((num(p_80700) * 2.0))}; call(G.mix3_257, undefined, t179325, uint32_t(3)); }), ({ const Value t179326[] = {element(G.RED15_3091, 2.0), element(G.AMBER_2966, 2.0), Value((num(p_80700) * 2.0))}; call(G.mix3_257, undefined, t179326, uint32_t(3)); })}) : listed({({ const Value t179327[] = {element(G.AMBER_2966, 0.0), Value(255.0), Value(((num(p_80700) * 2.0) - 1.0))}; call(G.mix3_257, undefined, t179327, uint32_t(3)); }), ({ const Value t179328[] = {element(G.AMBER_2966, 1.0), Value(240.0), Value(((num(p_80700) * 2.0) - 1.0))}; call(G.mix3_257, undefined, t179328, uint32_t(3)); }), ({ const Value t179329[] = {element(G.AMBER_2966, 2.0), Value(214.0), Value(((num(p_80700) * 2.0) - 1.0))}; call(G.mix3_257, undefined, t179329, uint32_t(3)); })}));
}
// hazard 94814
Value w13266(const Call& c) { (void)c;     Value B13_80721 = c[0]; Value x_80722 = c[1]; Value y_80723 = c[2]; Value w_80724 = c[3]; Value h4_80725 = c[4]; 
const Value t179369 = B13_80721; needObject(t179369); Value c2_80726 = get(t179369, NM(160), SITE(119262));
(void)({ const Value t179370 = c2_80726; invoke(t179370, NM(35), SITE(119263), nullptr, uint32_t(0)); });
(void)({ const Value t179371 = c2_80726; invoke(t179371, NM(180), SITE(119264), nullptr, uint32_t(0)); });
(void)({ const Value t179372 = c2_80726; ({ const Value t179373[] = {x_80722, y_80723, w_80724, h4_80725}; invoke(t179372, NM(245), SITE(119265), t179373, uint32_t(4)); }); });
(void)({ const Value t179374 = c2_80726; invoke(t179374, NM(317), SITE(119266), nullptr, uint32_t(0)); });
(void)({ const Value t179375 = B13_80721; ({ const Value t179376[] = {x_80722, y_80723, w_80724, h4_80725, listed({Value(222.0), Value(172.0), Value(56.0)}), Value(0.0)}; invoke(t179375, NM(113), SITE(119267), t179376, uint32_t(6)); }); });
{ double e_80727 = (num(x_80722) - num(h4_80725));
for (; ({ double t179379 = e_80727; less(Value(t179379), add(x_80722, w_80724), 0); }); (void)(e_80727 = ({ double t179377 = e_80727; (t179377 + (num(h4_80725) * 1.4)); }))) {
(void)({ const Value t179380 = B13_80721; ({ const Value t179381[] = {listed({listed({Value(e_80727), y_80723}), listed({Value(({ double t179382 = e_80727; (t179382 + (num(h4_80725) * 0.7)); })), y_80723}), listed({Value(({ double t179383 = e_80727; (t179383 + (num(h4_80725) * 1.7)); })), add(y_80723, h4_80725)}), listed({add(Value(e_80727), h4_80725), add(y_80723, h4_80725)})}), listed({Value(32.0), Value(34.0), Value(38.0)}), Value(0.0)}; invoke(t179380, NM(275), SITE(119268), t179381, uint32_t(3)); }); });
} }
(void)({ const Value t179384 = c2_80726; invoke(t179384, NM(40), SITE(119269), nullptr, uint32_t(0)); });
return undefined;
}
// ROOF2 95124
Value w13285(const Call& c) { (void)c;     Value B13_80823 = c[0]; Value w_80824 = c[1]; Value h4_80825 = c[2]; Value sd_80826 = c[3]; 
(void)({ const Value t179664 = B13_80823; ({ const Value t179665[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(1.5), listed({Value(206.0), Value(208.0), Value(204.0)}), Value(0.0)}; invoke(t179664, NM(113), SITE(119385), t179665, uint32_t(6)); }); });
(void)({ const Value t179666 = B13_80823; ({ const Value t179667[] = {Value((-6.02)), Value(1.2), Value(12.04), Value(0.3), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(0.0)}; invoke(t179666, NM(113), SITE(119386), t179667, uint32_t(6)); }); });
{ double x_80828 = (-6.0);
for (; (x_80828 < 6.0); (void)(x_80828 = (x_80828 + 3.0))) {
(void)({ const Value t179669 = B13_80823; ({ const Value t179670[] = {listed({listed({Value(x_80828), Value(0.0)}), listed({Value(x_80828), Value(1.5)})}), null, Value(0.0), Value(0.4)}; invoke(t179669, NM(49), SITE(119387), t179670, uint32_t(4)); }); });
} }
(void)({ const Value t179671 = B13_80823; ({ const Value t179672[] = {listed({listed({Value((-6.0)), Value(0.84)}), listed({Value(6.0), Value(0.84)})}), null, Value(0.0), Value(0.3)}; invoke(t179671, NM(49), SITE(119388), t179672, uint32_t(4)); }); });
(void)({ const Value t179673 = B13_80823; ({ const Value t179674[] = {Value((-6.02)), Value(0.16), Value(12.04), Value(0.2), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(0.0)}; invoke(t179673, NM(113), SITE(119389), t179674, uint32_t(6)); }); });
(void)({ const Value t179675 = B13_80823; ({ const Value t179676[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(0.1), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t179675, NM(113), SITE(119390), t179676, uint32_t(6)); }); });
double y_80827 = 1.5;
if ((Jmod(num(sd_80826), 3.0) == 0.0)) {
{
{ double x_80829 = (-4.6);
for (; (x_80829 < 4.6); (void)(x_80829 = (x_80829 + 0.5))) {
(void)({ const Value t179678 = B13_80823; ({ const Value t179679[] = {Value(x_80829), Value(y_80827), Value(0.12), Value(1.1), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.3)}; invoke(t179678, NM(113), SITE(119391), t179679, uint32_t(6)); }); });
} }
(void)({ const Value t179680 = B13_80823; ({ const Value t179681[] = {Value((-4.7)), Value((y_80827 + 0.1)), Value(9.3), Value(0.1), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.0)}; invoke(t179680, NM(113), SITE(119392), t179681, uint32_t(6)); }); });
}
} else {
if ((Jmod(num(sd_80826), 3.0) == 1.0)) {
{
(void)({ const Value t179682 = B13_80823; ({ const Value t179683[] = {listed({listed({Value((-6.0)), Value((y_80827 + 0.32))}), listed({Value(6.0), Value((y_80827 + 0.32))})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; invoke(t179682, NM(49), SITE(119393), t179683, uint32_t(3)); }); });
(void)({ const Value t179684 = B13_80823; ({ const Value t179685[] = {listed({listed({Value((-6.0)), Value((y_80827 + 0.7))}), listed({Value(6.0), Value((y_80827 + 0.7))})}), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; invoke(t179684, NM(49), SITE(119394), t179685, uint32_t(3)); }); });
for (Walk t179686(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t179686.next();) { Value x_80830 = t179686.now();
(void)({ const Value t179687 = B13_80823; ({ const Value t179688[] = {x_80830, Value(y_80827), Value(0.16), Value(0.9), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t179687, NM(113), SITE(119395), t179688, uint32_t(5)); }); });
}
}
} else {
{ double j_80831 = 0.0;
for (; (j_80831 < 2.0); (j_80831 = (j_80831 + 1.0))) {
{ double i_80832 = 0.0;
for (; ({ double t179691 = i_80832; (t179691 < (9.0 - j_80831)); }); (i_80832 = (i_80832 + 1.0))) {
{
double x_80833 = ({ double t179692 = ((-5.0) + (i_80832 * 1.1)); (t179692 + (j_80831 * 0.55)); }); double Y_80834 = (y_80827 + (j_80831 * 0.36));
(void)({ const Value t179693 = B13_80823; ({ const Value t179694[] = {listed({listed({Value(x_80833), Value(Y_80834)}), listed({Value((x_80833 - 0.1)), Value((Y_80834 + 0.2))}), listed({Value((x_80833 + 0.1)), Value((Y_80834 + 0.38))}), listed({Value((x_80833 + 0.9)), Value((Y_80834 + 0.38))}), listed({Value((x_80833 + 1.06)), Value((Y_80834 + 0.18))}), listed({Value((x_80833 + 0.94)), Value(Y_80834)})}), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.3)}; invoke(t179693, NM(275), SITE(119396), t179694, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ w_80824; undefined; });
(void)({ h4_80825; undefined; });
return undefined;
}
// habitat 96909
Value w13402(const Call& c) { Globals& G = *now_; (void)c;     Value K_81485 = c[0]; Value i_81486 = c[1]; Value T5_81487 = c[2]; 
Value P15_81488 = ({ const Value t181557[] = {K_81485, i_81486, T5_81487}; call(G.begin2_3176, undefined, t181557, uint32_t(3)); }); Value mat5_81489 = ({ const Value t181558[] = {K_81485, T5_81487}; call(G.matOf_3193, undefined, t181558, uint32_t(2)); }); const Value t181559 = K_81485; needObject(t181559); Value L3_81490 = get(t181559, NM(192), SITE(120507)); bool red_81491 = false; Value wall5_81492 = ({ const Value t181560[] = {({ Value t181561 = G.HULL4_3173; element(t181561, Jmod(num(get(i_81486, NM(137), SITE(120508))), 3.0)); })}; call(mat5_81489, undefined, t181560, uint32_t(1)); }); double n3_81493 = (2.0 + Jmod(num(get(i_81486, NM(137), SITE(120509))), 2.0));
{ double e_81495 = 0.0;
for (; (e_81495 < n3_81493); (e_81495 = (e_81495 + 1.0))) {
{
double x2_81496 = ((-15.0) + (e_81495 * 12.0));
(void)({ const Value t181563 = P15_81488; ({ const Value t181564[] = {listed({listed({Value((x2_81496 - 5.4)), Value(1.2)}), listed({Value((x2_81496 - 5.4)), Value(4.6)}), listed({Value((x2_81496 - 5.0)), Value(6.4), Value(x2_81496), Value(6.4)}), listed({Value((x2_81496 + 5.0)), Value(6.4), Value((x2_81496 + 5.4)), Value(4.6)}), listed({Value((x2_81496 + 5.4)), Value(1.2)})}), wall5_81492}; invoke(t181563, NM(513), SITE(120510), t181564, uint32_t(2)); }); });
(void)({ const Value t181565 = P15_81488; ({ const Value t181566[] = {listed({listed({listed({Value((x2_81496 - 5.4)), Value(3.6)}), listed({Value((x2_81496 + 5.4)), Value(3.6)})}), listed({listed({Value((x2_81496 - 2.6)), Value(1.2)}), listed({Value((x2_81496 - 2.6)), Value(6.1)})}), listed({listed({Value((x2_81496 + 2.6)), Value(1.2)}), listed({Value((x2_81496 + 2.6)), Value(6.1)})})}), null, Value(0.7)}; invoke(t181565, NM(276), SITE(120511), t181566, uint32_t(3)); }); });
(void)({ const Value t181567 = P15_81488; ({ const Value t181568[] = {Value(x2_81496), Value(4.6), Value(0.8), ({ const Value t181569[] = {K_81485, ({ const Value t181570[] = {get(i_81486, NM(137), SITE(120512)), Value(e_81495)}; call(G.hash_260, undefined, t181570, uint32_t(2)); })}; call(G.pane3_2512, undefined, t181569, uint32_t(2)); }), Value(true)}; invoke(t181567, NM(262), SITE(120513), t181568, uint32_t(5)); }); });
if (truthy(e_81495)) {
(void)({ const Value t181571 = P15_81488; ({ const Value t181572[] = {Value((x2_81496 - 7.0)), Value(2.0), Value(2.0), Value(2.4), ({ const Value t181573[] = {listed({Value(140.0), Value(144.0), Value(148.0)})}; call(mat5_81489, undefined, t181573, uint32_t(1)); })}; invoke(t181571, NM(113), SITE(120514), t181572, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t181574 = P15_81488; ({ const Value t181575[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.4), Value((-12.0)), Value(2.6)}), listed({Value((-2.0)), Value(3.4), Value(8.0), Value(2.4)}), listed({Value(16.0), Value(2.8), Value(20.0), Value(0.0)})}), ({ const Value t181576[] = {(red_81491 ? listed({Value(168.0), Value(98.0), Value(64.0)}) : listed({Value(142.0), Value(141.0), Value(137.0)}))}; call(mat5_81489, undefined, t181576, uint32_t(1)); })}; invoke(t181574, NM(513), SITE(120515), t181575, uint32_t(2)); }); });
double x_81494 = (((-15.0) + (n3_81493 * 12.0)) - 3.0);
(void)({ const Value t181577 = P15_81488; ({ const Value t181578[] = {Value(x_81494), Value(0.0), Value(4.4), Value(3.6), ({ const Value t181579[] = {listed({Value(180.0), Value(182.0), Value(182.0)})}; call(mat5_81489, undefined, t181579, uint32_t(1)); })}; invoke(t181577, NM(113), SITE(120516), t181578, uint32_t(5)); }); });
(void)({ const Value t181580 = P15_81488; ({ const Value t181581[] = {Value((x_81494 + 1.2)), Value(0.0), Value(2.0), Value(2.6), ({ const Value t181582 = K_81485; ({ const Value t181583[] = {({ const Value t181584 = K_81485; ({ const Value t181585[] = {({ const Value t181586 = mat5_81489; ({ const Value t181587[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t181586, NM(1664), SITE(120517), t181587, uint32_t(1)); }); }), G.WARM23_3165, Value((0.8 * num(get(L3_81490, NM(224), SITE(120518)))))}; invoke(t181584, NM(264), SITE(120519), t181585, uint32_t(3)); }); })}; invoke(t181582, NM(263), SITE(120520), t181583, uint32_t(1)); }); })}; invoke(t181580, NM(113), SITE(120521), t181581, uint32_t(5)); }); });
if (less(get(L3_81490, NM(224), SITE(120522)), Value(0.02), 1)) {
(void)({ const Value t181588[] = {K_81485, ({ const Value t181589 = P15_81488; ({ const Value t181590[] = {Value((x_81494 + 2.2))}; invoke(t181589, NM(114), SITE(120523), t181590, uint32_t(1)); }); }), ({ const Value t181591 = P15_81488; ({ const Value t181592[] = {Value(2.0)}; invoke(t181591, NM(271), SITE(120524), t181592, uint32_t(1)); }); }), Value((3.4 * num(get(P15_81488, NM(265), SITE(120525))))), G.WARM23_3165, Value((0.6 * num(get(L3_81490, NM(224), SITE(120526)))))}; call(G.glow3_2514, undefined, t181588, uint32_t(6)); });
}
(void)({ Value t181595 = ({ const Value t181593[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_81489, undefined, t181593, uint32_t(1)); }); f3499(K_81485, P15_81488, (-24.0), Value(6.0), Value(2.2), Value(0.7), t181595, ({ const Value t181594[] = {listed({Value(130.0), Value(132.0), Value(134.0)})}; call(mat5_81489, undefined, t181594, uint32_t(1)); })); });
(void)({ const Value t181596 = P15_81488; ({ const Value t181597[] = {listed({listed({listed({Value((x_81494 + 7.0)), Value(0.0)}), listed({Value((x_81494 + 7.0)), Value(9.0)})})}), null, Value(1.0)}; invoke(t181596, NM(276), SITE(120527), t181597, uint32_t(3)); }); });
(void)({ const Value t181598[] = {K_81485, P15_81488, Value((x_81494 + 7.0)), Value(9.2)}; call(G.blinker_3194, undefined, t181598, uint32_t(4)); });
(void)({ const Value t181599[] = {K_81485, add(add(get(i_81486, NM(78), SITE(120528)), Value(x_81494)), Value(9.0)), Value((num(get(i_81486, NM(139), SITE(120529))) - 2.0)), ({ Obj* t181600 = object(2); t181600->put(NM(145), Value((-1.0))); copyInto(t181600, ({ const Value t181601[] = {K_81485, get(i_81486, NM(78), SITE(120530)), Value(Jmod(num(get(i_81486, NM(137), SITE(120531))), 5.0))}; call(G.leap2_3187, undefined, t181601, uint32_t(3)); })); Value{t181600}; })}; call(G.who_3186, undefined, t181599, uint32_t(4)); });
return undefined;
}
// suitrack 97240
Value w13432(const Call& c) { Globals& G = *now_; (void)c;     Value K_81731 = c[0]; Value q2_81732 = c[1]; Value T5_81733 = c[2]; 
Value P15_81734 = ({ const Value t182187[] = {K_81731, T5_81733}; call(G.small8_3177, undefined, t182187, uint32_t(2)); }); Value f3_81735 = get(T5_81733, NM(182), SITE(120914));
(void)({ const Value t182188 = P15_81734; ({ const Value t182189[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.5), ({ const Value t182190[] = {listed({Value(112.0), Value(118.0), Value(126.0)})}; call(f3_81735, undefined, t182190, uint32_t(1)); })}; invoke(t182188, NM(113), SITE(120915), t182189, uint32_t(5)); }); });
(void)({ const Value t182191 = P15_81734; ({ const Value t182192[] = {Value((-2.7)), Value(2.5), Value(5.4), Value(0.34), ({ const Value t182193[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(f3_81735, undefined, t182193, uint32_t(1)); })}; invoke(t182191, NM(113), SITE(120916), t182192, uint32_t(5)); }); });
(void)({ const Value t182194 = P15_81734; ({ const Value t182195[] = {TX(8723), Value(0.0), Value(2.58), Value(0.3), ({ const Value t182196 = K_81731; ({ const Value t182197[] = {G.WHITE23_3166, Value(0.9)}; invoke(t182196, NM(263), SITE(120917), t182197, uint32_t(2)); }); })}; invoke(t182194, NM(39), SITE(120918), t182195, uint32_t(5)); }); });
for (Walk t182198(listed({Value((-1.8)), Value((-0.6)), Value(0.6), Value(1.8)})); t182198.next();) { Value x_81736 = t182198.now();
(void)({ Value t182204 = ({ const Value t182199 = P15_81734; ({ const Value t182200[] = {x_81736}; invoke(t182199, NM(114), SITE(120919), t182200, uint32_t(1)); }); }); Value t182205 = ({ const Value t182201 = P15_81734; ({ const Value t182202[] = {Value(0.25)}; invoke(t182201, NM(271), SITE(120920), t182202, uint32_t(1)); }); }); double t182206 = (num(get(T5_81733, NM(265), SITE(120921))) * 0.95); f3469(K_81731, t182204, t182205, t182206, made(SHAPE(1960), {Value(1.0), Value(({ double t182203 = (num(get(q2_81732, NM(141), SITE(120922))) * 5.0); (t182203 + (num(x_81736) * 10.0)); })), TX(69), Value(true)})); });
}
return undefined;
}
// function 100979
Value w13649(const Call& c) { (void)c;     Value __82877 = c[0]; Value e_82878 = c[1]; 
return listed({listed({Value(((-108.0) + (num(e_82878) * 18.0))), Value(70.0)}), listed({Value(((-88.0) + (num(e_82878) * 14.6))), Value(0.0)})});
}
// onsenhotel 101228
Value w13671(const Call& c) { Globals& G = *now_; (void)c;     Value K_83068 = c[0]; Value i_83069 = c[1]; Value T5_83070 = c[2]; 
Value P15_83071 = ({ const Value t184843[] = {K_83068, T5_83070}; call(G.at7_3349, undefined, t184843, uint32_t(2)); }); Value f3_83072 = ({ const Value t184844[] = {K_83068}; call(G.near6_2510, undefined, t184844, uint32_t(1)); }); Value s2_83073 = get(i_83069, NM(137), SITE(122182)); const Value t184845 = K_83068; needObject(t184845); Value L3_83074 = get(t184845, NM(192), SITE(122183)); double fl_83075 = (7.0 + double(i32((num(({ const Value t184846 = T5_83070; ({ const Value t184847[] = {Value(1.0)}; invoke(t184846, NM(158), SITE(122184), t184847, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double h4_83076 = (fl_83075 * 3.2);
(void)({ const Value t184848 = P15_83071; ({ const Value t184849[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(h4_83076), ({ const Value t184850[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; call(f3_83072, undefined, t184850, uint32_t(1)); })}; invoke(t184848, NM(113), SITE(122185), t184849, uint32_t(5)); }); });
{ double e_83077 = 1.0;
for (; (e_83077 < fl_83075); (e_83077 = (e_83077 + 1.0))) {
{
(void)({ const Value t184852 = P15_83071; ({ const Value t184853[] = {Value((-17.3)), Value(((e_83077 * 3.2) + 0.2)), Value(34.6), Value(0.9), ({ const Value t184854[] = {listed({Value(206.0), Value(192.0), Value(168.0)})}; call(f3_83072, undefined, t184854, uint32_t(1)); }), Value(false)}; invoke(t184852, NM(113), SITE(122186), t184853, uint32_t(6)); }); });
}
} }
(void)({ const Value t184855[] = {K_83068, P15_83071, Value((-16.6)), Value(3.6), Value(33.2), Value((h4_83076 - 4.4)), Value(11.0), Value((fl_83075 - 1.0)), s2_83073, made(SHAPE(558), {Value(0.78), Value(0.44), Value(0.8)})}; call(G.panes4_3249, undefined, t184855, uint32_t(10)); });
(void)({ const Value t184856[] = {K_83068, P15_83071, Value(0.0), Value(34.0), Value(h4_83076), Value(2.6), ({ const Value t184857[] = {({ Value t184859 = G.TILE5_3337; element(t184859, ({ const Value t184858[] = {s2_83073, Value(3.0)}; call(G.mod2_3296, undefined, t184858, uint32_t(2)); })); })}; call(f3_83072, undefined, t184857, uint32_t(1)); }), made(SHAPE(1974), {Value(1.2), TX(195)})}; call(G.roof2_3251, undefined, t184856, uint32_t(8)); });
(void)({ const Value t184860[] = {K_83068, P15_83071, Value((-8.0)), Value((h4_83076 - 2.9)), Value(16.0), Value(2.6), ({ Value t184862 = listed({TX(8774), TX(8775), TX(8776), TX(8777)}); element(t184862, ({ const Value t184861[] = {s2_83073, Value(4.0)}; call(G.mod2_3296, undefined, t184861, uint32_t(2)); })); }), listed({Value(250.0), Value(246.0), Value(236.0)}), made(SHAPE(557), {listed({Value(150.0), Value(40.0), Value(40.0)}), Value(0.9)})}; call(G.plate4_3248, undefined, t184860, uint32_t(9)); });
(void)({ const Value t184863 = P15_83071; ({ const Value t184864[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(3.6), ({ const Value t184865 = K_83068; ({ const Value t184866[] = {({ const Value t184867 = K_83068; ({ const Value t184868[] = {({ const Value t184869 = L3_83074; ({ const Value t184870[] = {listed({Value(120.0), Value(100.0), Value(82.0)})}; invoke(t184869, NM(297), SITE(122187), t184870, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.2 + (0.65 * num(({ const Value t184871[] = {K_83068}; call(G.eve3_3242, undefined, t184871, uint32_t(1)); })))))}; invoke(t184867, NM(264), SITE(122188), t184868, uint32_t(3)); }); })}; invoke(t184865, NM(263), SITE(122189), t184866, uint32_t(1)); }); })}; invoke(t184863, NM(113), SITE(122190), t184864, uint32_t(5)); }); });
(void)({ const Value t184872 = P15_83071; ({ const Value t184873[] = {listed({listed({Value((-8.0)), Value(3.2)}), listed({Value((-7.0)), Value(4.4)}), listed({Value(7.0), Value(4.4)}), listed({Value(8.0), Value(3.2)})}), ({ const Value t184874[] = {element(G.TILE5_3337, 0.0)}; call(f3_83072, undefined, t184874, uint32_t(1)); })}; invoke(t184872, NM(275), SITE(122191), t184873, uint32_t(2)); }); });
(void)({ const Value t184875 = P15_83071; ({ const Value t184876[] = {listed({listed({listed({Value((-6.6)), Value(0.0)}), listed({Value((-6.6)), Value(3.2)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.2)})})}), ({ const Value t184877[] = {element(G.WOOD4_3338, 1.0)}; call(f3_83072, undefined, t184877, uint32_t(1)); }), Value(2.0)}; invoke(t184875, NM(276), SITE(122192), t184876, uint32_t(3)); }); });
(void)({ const Value t184878[] = {K_83068, P15_83071, Value(13.0), Value((h4_83076 + 2.0)), Value(1.8), Value(12.0), Value(0.7), s2_83073}; call(G.steam_3291, undefined, t184878, uint32_t(8)); });
(void)({ const Value t184879[] = {K_83068, P15_83071, listed({listed({Value((-20.0)), Value(8.0), TX(2326)}), listed({Value(20.0), Value(7.0), TX(2365)}), listed({Value((-23.0)), Value(6.0), TX(2326)})}), s2_83073}; call(G.trees_3354, undefined, t184879, uint32_t(4)); });
(void)({ const Value t184880[] = {K_83068, Value((num(get(i_83069, NM(78), SITE(122193))) - 11.0)), Value((num(get(i_83069, NM(139), SITE(122194))) - 3.4)), TX(2075), Value(1.0), s2_83073}; call(G.park3_3352, undefined, t184880, uint32_t(6)); });
(void)({ const Value t184881 = K_83068; ({ const Value t184882[] = {add(get(i_83069, NM(78), SITE(122195)), Value(3.0)), Value((num(get(i_83069, NM(139), SITE(122196))) - 0.6)), ({ Obj* t184883 = object(3); copyInto(t184883, ({ const Value t184884 = K_83068; ({ const Value t184885[] = {s2_83073}; invoke(t184884, NM(379), SITE(122197), t184885, uint32_t(1)); }); })); t184883->put(NM(92), TX(8778)); t184883->put(NM(98), TX(8778)); Value{t184883}; })}; invoke(t184881, NM(157), SITE(122198), t184882, uint32_t(3)); }); });
return undefined;
}
// higanbana 102215
Value w13767(const Call& c) { Globals& G = *now_; (void)c;     Value K_83691 = c[0]; Value q2_83692 = c[1]; Value T5_83693 = c[2]; 
Value P15_83694 = ({ const Value t186677[] = {K_83691, T5_83693}; call(G.at8_3388, undefined, t186677, uint32_t(2)); }); Value f3_83695 = ({ const Value t186678[] = {K_83691}; call(G.near6_2510, undefined, t186678, uint32_t(1)); }); Value a2_83696 = ({ const Value t186679 = G.WHEN_3235; ({ const Value t186680[] = {({ const Value t186681[] = {K_83691}; call(G.dayOf2_3230, undefined, t186681, uint32_t(1)); })}; invoke(t186679, NM(3143), SITE(123172), t186680, uint32_t(1)); }); }); Value red_83697 = ({ const Value t186682[] = {listed({Value(214.0), Value(44.0), Value(48.0)})}; call(f3_83695, undefined, t186682, uint32_t(1)); }); Value l_83698 = Value(array()); double n3_83699 = 46.0;
if (less(a2_83696, Value(0.05), 0)) {
return ({ const Value t186683 = P15_83694; ({ const Value t186684[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.8)), Value(0.3)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.2), Value(0.3)})})}), ({ const Value t186685[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_83695, undefined, t186685, uint32_t(1)); }), Value(1.0)}; invoke(t186683, NM(276), SITE(123173), t186684, uint32_t(3)); }); });
}
{ double e_83700 = 0.0;
for (; (e_83700 < n3_83699); (e_83700 = (e_83700 + 1.0))) {
(void)({ const Value t186687 = l_83698; ({ const Value t186688[] = {listed({listed({Value(((-9.0) + ((18.0 * num(({ double t186690 = e_83700; add(Value(t186690), ({ const Value t186689[] = {get(q2_83692, NM(141), SITE(123174)), Value(e_83700)}; call(G.hash_260, undefined, t186689, uint32_t(2)); })); }))) / n3_83699))), Value(0.0)}), listed({Value(((-9.0) + ((18.0 * num(({ double t186692 = e_83700; add(Value(t186692), ({ const Value t186691[] = {get(q2_83692, NM(141), SITE(123175)), Value(e_83700)}; call(G.hash_260, undefined, t186691, uint32_t(2)); })); }))) / n3_83699))), Value((0.4 + (0.12 * num(({ const Value t186693[] = {get(q2_83692, NM(141), SITE(123176)), Value(e_83700), Value(2.0)}; call(G.hash_260, undefined, t186693, uint32_t(3)); })))))})})}; invoke(t186687, NM(2), SITE(123177), t186688, uint32_t(1)); }); });
} }
(void)({ const Value t186694 = P15_83694; ({ const Value t186695[] = {l_83698, ({ const Value t186696[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_83695, undefined, t186696, uint32_t(1)); }), Value(1.0)}; invoke(t186694, NM(276), SITE(123178), t186695, uint32_t(3)); }); });
for (Walk t186697(l_83698); t186697.next();) { const Value t186698 = listOf(t186697.now()); const Value t186699 = listOf(element(t186698, 0.0)); Value x_83701 = element(t186699, 0.0); const Value t186700 = listOf(element(t186698, 1.0)); Value y_83702 = element(t186700, 1.0);
{
(void)({ const Value t186701 = P15_83694; ({ const Value t186702[] = {listed({listed({Value((num(x_83701) - 0.15)), add(y_83702, Value(0.04))}), listed({Value((num(x_83701) - 0.1)), add(y_83702, Value(0.15))}), listed({x_83701, add(y_83702, Value(0.11))}), listed({add(x_83701, Value(0.1)), add(y_83702, Value(0.15))}), listed({add(x_83701, Value(0.15)), add(y_83702, Value(0.04))}), listed({x_83701, Value((num(y_83702) - 0.02))})}), red_83697, Value(false)}; invoke(t186701, NM(275), SITE(123179), t186702, uint32_t(3)); }); });
}
}
return undefined;
}
// yen 103138
Value f13867(Value q2_84338) { 
return Value(toStr(Value(Jround((num(q2_84338) * 100.0)))));
}
// function 104079
Value w13924(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_84503 = c[0]; Value d_84504 = c[1]; 
double k_84505 = Jround(num(d_84504));
if (!(k_84505 == G.bloomed_3464)) {
{
(void)(G.bloomed_3464 = k_84505);
double u_84506 = ({ Value t188684 = ({ const Value t188682[] = {Value(k_84505), Value(78.0), Value(112.0)}; call(G.ease_259, undefined, t188682, uint32_t(3)); }); (num(t188684) * (1.0 - num(({ const Value t188683[] = {Value(k_84505), Value(284.0), Value(322.0)}; call(G.ease_259, undefined, t188683, uint32_t(3)); })))); });
for (Walk t188685(G.bloom3_3462); t188685.next();) { const Value t188686 = listOf(t188685.now()); Value r_84507 = element(t188686, 0.0); Value b_84508 = element(t188686, 1.0);
(void)({ const double t188687 = (num(b_84508) * u_84506); set(r_84507, NM(1328), Value(t188687), SITE(124262)); t188687; });
}
}
}
return ({ const Value t188688[] = {leaf4_84503, d_84504}; call(G.leaves3_3463, undefined, t188688, uint32_t(2)); });
}
// function 104371
Value w13960(const Call& c) { (void)c; const Value self = c.fn->held_()[13];  const Value at15_84633 = c.fn->held_()[0]; const Value c3_84695 = c.fn->held_()[1]; const Value k2_84701 = c.fn->held_()[2]; const Value k22_84702 = c.fn->held_()[3]; const Value ox2_84699 = c.fn->held_()[4]; const Value oy2_84700 = c.fn->held_()[5]; const Value see3_84703 = c.fn->held_()[6]; Box* leaf4_84644 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* hue3_84643 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_84642 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* draw4_84634 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value m4_84698 = c.fn->held_()[11]; Box* notes_84641 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value K_84706 = c[0]; 
(void)({ const Value t189062 = self; ({ const Value t189063[] = {Value(false)}; invoke(t189062, NM(317), SITE(124552), t189063, uint32_t(1)); }); });
(void)({ const bool t189064 = (less(get(get(K_84706, NM(192), SITE(124553)), NM(224), SITE(124554)), Value(0.1), 1) || equal(get(get(get(K_84706, NM(150), SITE(124555)), NM(79), SITE(124556)), NM(50), SITE(124557)), TX(64))); set(self, NM(352), Value(t189064), SITE(124558)); t189064; });
Value x_84707 = ({ const Value t189065 = K_84706; ({ const Value t189066[] = {get(at15_84633, NM(78), SITE(124559)), get(at15_84633, NM(139), SITE(124560))}; invoke(t189065, NM(323), SITE(124561), t189066, uint32_t(2)); }); }); Value y_84708 = ({ const Value t189067 = K_84706; ({ const Value t189068[] = {get(at15_84633, NM(221), SITE(124562)), get(at15_84633, NM(139), SITE(124563))}; invoke(t189067, NM(324), SITE(124564), t189068, uint32_t(2)); }); });
(void)({ const Value t189069 = c3_84695; ({ const Value t189070[] = {k2_84701, Value(0.0), Value(0.0), k22_84702, Value(((num(ox2_84699) - num(x_84707)) * num(k2_84701))), Value(((num(oy2_84700) - num(y_84708)) * num(k22_84702)))}; invoke(t189069, NM(568), SITE(124565), t189070, uint32_t(6)); }); });
(void)({ const Value t189071 = c3_84695; invoke(t189071, NM(180), SITE(124566), nullptr, uint32_t(0)); });
if (truthy(see3_84703)) {
{
(void)(leaf4_84644->v = ({ const Value t189072 = get(K_84706, NM(192), SITE(124567)); ({ const Value t189073[] = {listed({Value(104.0), Value(124.0), Value(72.0)})}; invoke(t189072, NM(297), SITE(124568), t189073, uint32_t(1)); }); }));
(void)(hue3_84643->v = Value(function(w13961, "hue3", 1, {K_84706, at15_84633}, 2)));
(void)(tone3_84642->v = made(SHAPE(1995), {Value(less(get(get(K_84706, NM(192), SITE(124569)), NM(224), SITE(124570)), Value(0.3), 1)), ({ const Value t189074[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(hue3_84643->v, undefined, t189074, uint32_t(1)); }), ({ const Value t189075[] = {listed({Value(128.0), Value(126.0), Value(120.0)})}; call(hue3_84643->v, undefined, t189075, uint32_t(1)); }), ({ const Value t189076[] = {listed({Value(122.0), Value(118.0), Value(110.0)})}; call(hue3_84643->v, undefined, t189076, uint32_t(1)); }), ({ const Value t189077[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(hue3_84643->v, undefined, t189077, uint32_t(1)); }), listed({({ const Value t189078[] = {listed({Value(92.0), Value(96.0), Value(98.0)})}; call(hue3_84643->v, undefined, t189078, uint32_t(1)); }), ({ const Value t189079[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(hue3_84643->v, undefined, t189079, uint32_t(1)); })}), ({ const Value t189081 = get(K_84706, NM(392), SITE(124571)); truthy(t189081) ? t189081 : ({ const Value t189080[] = {listed({Value(104.0), Value(122.0), Value(74.0)})}; call(hue3_84643->v, undefined, t189080, uint32_t(1)); }); }), (less(get(K_84706, NM(358), SITE(124577)), Value(0.4), 1) ? ({ const Value t189082 = K_84706; ({ const Value t189083[] = {get(get(K_84706, NM(192), SITE(124572)), NM(79), SITE(124573)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K_84706, NM(192), SITE(124574)), NM(293), SITE(124575))))))}; invoke(t189082, NM(264), SITE(124576), t189083, uint32_t(3)); }); }) : null)}));
if (truthy(get(at15_84633, NM(1956), SITE(124578)))) {
(void)({ const Value t189084[] = {K_84706}; call(draw4_84634->v, undefined, t189084, uint32_t(1)); });
} else {
(void)(notes_84641->v = ({ Value t189085 = Value(function(w13962, "", 0, {Value(reinterpret_cast<uint64_t>(draw4_84634), 0), K_84706}, 2)); Value t189086 = Value(function(w13963, "", 1, {k2_84701, ox2_84699, m4_84698}, 2)); f114(t189085, t189086, Value(function(w13964, "", 1, {oy2_84700, k22_84702, m4_84698}, 2)), c3_84695); }));
}
}
} else {
(void)({ const Value t189087[] = {K_84706}; call(draw4_84634->v, undefined, t189087, uint32_t(1)); });
}
return Value(1.0);
}
// function 106003
Value w14062(const Call& c) { (void)c;   const Value U2_85144 = c.fn->held_()[0];  Value e_85150 = c[0]; 
return element(U2_85144, e_85150);
}
// lamp8 106850
Value w14160(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value dim15_85676 = c.fn->held_()[0]; const Value m3_85670 = c.fn->held_()[1]; const Value U2_85668 = c.fn->held_()[2]; const Value V5_85669 = c.fn->held_()[3];  Value u_85723 = c[0]; Value y_85724 = c[1]; 
if (less(dim15_85676, Value(0.05), 1)) {
(void)({ const Value t190616 = get(self, NM(288), SITE(125562)); ({ const Value t190617[] = {listed({f14153(u_85723, y_85724, Value(0.0), m3_85670, U2_85668, V5_85669), (less(u_85723, Value(0.0), 1) ? listed({Value(1.0), Value(0.94), Value(0.8)}) : listed({Value(1.0), Value(0.16), Value(0.1)})), Value((less(u_85723, Value(0.0), 1) ? 0.9 : 0.5))})}; invoke(t190616, NM(2), SITE(125563), t190617, uint32_t(1)); }); });
}
return undefined;
}
// mixc7 106991
Value w14164(const Call& c) { Globals& G = *now_; (void)c;     Value a2_85782 = c[0]; Value b_85783 = c[1]; Value t_85784 = c[2]; 
return listed({({ const Value t190626[] = {element(a2_85782, 0.0), element(b_85783, 0.0), t_85784}; call(G.mix3_257, undefined, t190626, uint32_t(3)); }), ({ const Value t190627[] = {element(a2_85782, 1.0), element(b_85783, 1.0), t_85784}; call(G.mix3_257, undefined, t190627, uint32_t(3)); }), ({ const Value t190628[] = {element(a2_85782, 2.0), element(b_85783, 2.0), t_85784}; call(G.mix3_257, undefined, t190628, uint32_t(3)); })});
}
// L3 111105
Value w14441(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_87314 = c.fn->held_()[0]; const Value h4_87311 = c.fn->held_()[1]; const Value s2_87315 = c.fn->held_()[2]; const Value f3_87312 = c.fn->held_()[3];  Value l_87320 = c[0]; 
double side7_87321 = (less(l_87320, Value(0.0), 0) ? (-1.0) : 1.0); Value Q6_87322 = ({ const Value t194157[] = {w_87314, h4_87311, Value(side7_87321)}; call(G.place32_3061, undefined, t194157, uint32_t(3)); });
return ({ const Value t194158 = Q6_87322; ({ const Value t194159[] = {((side7_87321 < 0.0) ? s2_87315 : Value((num(({ Value t194160 = get(h4_87311, NM(126), SITE(127529)); add(t194160, get(h4_87311, NM(127), SITE(127530))); })) - num(s2_87315)))), Value(Jmax(30.0, num(({ const Value t194161 = self; ({ const Value t194162[] = {Value(side7_87321), f3_87312, l_87320}; invoke(t194161, NM(3213), SITE(127531), t194162, uint32_t(3)); }); }))))}; invoke(t194158, NM(279), SITE(127532), t194159, uint32_t(2)); }); });
}
// field 111206
Value w14461(const Call& c) { (void)c; Value self = c.self;    Value f3_87430 = c[0]; Value u_87431 = c[1]; Value t194298 = c[2]; if (t194298.undef()) t194298 = Value(0.0); Value d_87432 = t194298; 
return Value(function(w14462, "ARC", 2, {}, 2));
}
// function 112127
Value w14672(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_88501 = c.fn->held_()[0];  Value q2_88520 = c[0]; 
return Value(({ double t195911 = std::fabs((num(get(q2_88520, NM(78), SITE(128733))) - num(s2_88501))); less(Value(t195911), add(get(G.STOP_813, NM(131), SITE(128734)), Value(20.0)), 0); }));
}
// span5 112226
Value w14697(const Call& c) { Globals& G = *now_; (void)c;     Value p_88649 = c[0]; Value y_88650 = c[1]; 
double a2_88651 = 1000000000.0; double b_88652 = (-1000000000.0);
{ double i_88653 = 0.0; double j_88654 = (num(lengthOf(p_88649, SITE(128843))) - 1.0);
for (; ({ double t196033 = i_88653; less(Value(t196033), lengthOf(p_88649, SITE(128844)), 0); }); (void)(j_88654 = ({ const double t196031 = i_88653; i_88653 = (t196031 + 1.0); t196031; }))) {
{
const Value t196034 = listOf(element(p_88649, j_88654)); Value x02_88655 = element(t196034, 0.0); Value y02_88656 = element(t196034, 1.0); const Value t196035 = listOf(element(p_88649, i_88653)); Value x12_88657 = element(t196035, 0.0); Value y12_88658 = element(t196035, 1.0);
if (equal(y02_88656, y12_88658)) {
{
if (less(({ const Value t196036[] = {Value((num(y02_88656) - num(y_88650)))}; call(G.abs10_3787, undefined, t196036, uint32_t(1)); }), Value(0.01), 0)) {
{
(void)(a2_88651 = Jmin(Jmin(a2_88651, num(x02_88655)), num(x12_88657)));
(void)(b_88652 = Jmax(Jmax(b_88652, num(x02_88655)), num(x12_88657)));
}
}
continue;
}
}
double t_88659 = ({ double t196037 = (num(y_88650) - num(y02_88656)); (t196037 / (num(y12_88658) - num(y02_88656))); });
if (((t_88659 < 0.0) || (t_88659 > 1.0))) {
continue;
}
Value x_88660 = add(x02_88655, Value(((num(x12_88657) - num(x02_88655)) * t_88659)));
(void)(a2_88651 = Jmin(a2_88651, num(x_88660)));
(void)(b_88652 = Jmax(b_88652, num(x_88660)));
}
} }
return (({ double t196038 = a2_88651; (t196038 > b_88652); }) ? null : listed({Value(a2_88651), Value(b_88652)}));
}
// read3 113313
Value w14737(const Call& c) { Globals& G = *now_; (void)c;     Value what_88801 = c[0]; Value ground5_88802 = c[1]; 
Value H6_88803 = (truthy(ground5_88802) ? ({ Obj* t196308 = object(2); copyInto(t196308, ({ const Value t196309[] = {what_88801}; call(G.hintOf_3829, undefined, t196309, uint32_t(1)); })); t196308->put(NM(392), ground5_88802); Value{t196308}; }) : ({ const Value t196310[] = {what_88801}; call(G.hintOf_3829, undefined, t196310, uint32_t(1)); }));
return (truthy(get(H6_88803, NM(573), SITE(129045))) ? null : Value(function(w14738, "", 1, {H6_88803}, 2)));
}
// function 116197
Value w14911(const Call& c) { (void)c;     Value q2_89463 = c[0]; 
return Value(equal(q2_89463, null));
}
// whole 116310
Value w14924(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F7_89575 = c[0]; Value X_89576 = c[1]; Value z_89577 = c[2]; Value side7_89578 = c[3]; 
if (!truthy(F7_89575)) {
return F7_89575;
}
Value M7_89579 = ({ const Value t198068 = self; Value t198067 = get(t198068, NM(3270), SITE(130361)); if (t198067.none()) { t198067 = construct(global(NM(423), SITE(130363)), nullptr, uint32_t(0)); set(t198068, NM(3270), t198067, SITE(130362)); } t198067; }); Value key7_89580 = (({ Value t198070 = get(F7_89575, NM(204), SITE(130365)); equal(t198070, ({ 0.0; undefined; })); }) ? null : ({ Value t198069 = get(F7_89575, NM(50), SITE(130364)); add(t198069, Value((num(side7_89578) * 0.5))); }));
Value v_89581 = (equal(key7_89580, null) ? ({ 0.0; undefined; }) : ({ const Value t198071 = M7_89579; ({ const Value t198072[] = {key7_89580}; invoke(t198071, NM(197), SITE(130366), t198072, uint32_t(1)); }); }));
if (({ Value t198073 = v_89581; equal(t198073, ({ 0.0; undefined; })); })) {
{
Value l_89582 = get(self, NM(79), SITE(130367)); Value n3_89583 = ({ const Value t198074[] = {z_89577}; call(G.rowOf2_3489, undefined, t198074, uint32_t(1)); }); double z0_89584 = Jmax(57.0, num(({ const Value t198076 = ({ Value t198075 = G.ROWS_3_3488; element(t198075, add(n3_89583, Value(1.0))); }); !t198076.none() ? t198076 : Value(57.0); }))); double z1_89585 = Jmin(num(element(G.ROWS_3_3488, n3_89583)), 2600.0);
if (equal(key7_89580, null)) {
(void)(v_89581 = Value(!f14925(X_89576, z_89577, l_89582, side7_89578)));
} else {
{
(void)(v_89581 = Value(true));
for (Walk t198077(listed({get(F7_89575, NM(204), SITE(130368)), Value((num(({ Value t198078 = get(F7_89575, NM(204), SITE(130369)); add(t198078, get(F7_89575, NM(158), SITE(130370))); })) / 2.0)), get(F7_89575, NM(158), SITE(130371))})); t198077.next();) { Value x_89589 = t198077.now();
for (Walk t198079(listed({Value(z0_89584), Value(((z0_89584 + z1_89585) / 2.0)), Value(z1_89585)})); t198079.next();) { Value y_89590 = t198079.now();
if (truthy(({ const Value t198080 = v_89581; !truthy(t198080) ? t198080 : Value(f14925(x_89589, y_89590, l_89582, side7_89578)); }))) {
(void)(v_89581 = Value(false));
}
}
}
if (less(get(M7_89579, NM(198), SITE(130372)), Value(4000.0), 1)) {
(void)({ const Value t198081 = M7_89579; invoke(t198081, NM(199), SITE(130373), nullptr, uint32_t(0)); });
}
(void)({ const Value t198082 = M7_89579; ({ const Value t198083[] = {key7_89580, v_89581}; invoke(t198082, NM(200), SITE(130374), t198083, uint32_t(2)); }); });
}
}
}
}
return (truthy(v_89581) ? F7_89575 : null);
}
// inTun 116375
Value f14941(Value s2_89703, Value tun_89678) { 
return ({ const Value t198612 = tun_89678; ({ const Value t198613[] = {Value(function(w14942, "", 1, {s2_89703}, 2))}; invoke(t198612, NM(381), SITE(130843), t198613, uint32_t(1)); }); });
}
// free4 116672
bool f14995(Value X2_89936, Value r_89937, Value tun_89678, Value bri_89679, Value town2_89680, Value stops2_89681) { 
return (((!truthy(({ const Value t198836 = tun_89678; ({ const Value t198837[] = {Value(function(w14996, "", 1, {X2_89936, r_89937}, 2))}; invoke(t198836, NM(56), SITE(131079), t198837, uint32_t(1)); }); })) && !truthy(({ const Value t198838 = bri_89679; ({ const Value t198839[] = {Value(function(w14997, "", 1, {X2_89936, r_89937}, 2))}; invoke(t198838, NM(56), SITE(131080), t198839, uint32_t(1)); }); }))) && !truthy(({ const Value t198840 = town2_89680; ({ const Value t198841[] = {Value(function(w14998, "", 1, {X2_89936, r_89937}, 2))}; invoke(t198840, NM(56), SITE(131081), t198841, uint32_t(1)); }); }))) && !truthy(({ const Value t198842 = stops2_89681; ({ const Value t198843[] = {Value(function(w14999, "", 1, {X2_89936, r_89937}, 2))}; invoke(t198842, NM(56), SITE(131082), t198843, uint32_t(1)); }); })));
}
Value w14995(const Call& c) { (void)c; const Value tun_89678 = c.fn->held_()[0]; const Value bri_89679 = c.fn->held_()[1]; const Value town2_89680 = c.fn->held_()[2]; const Value stops2_89681 = c.fn->held_()[3]; return Value(f14995(c[0], c[1], tun_89678, bri_89679, town2_89680, stops2_89681)); }
// function 116980
Value w15055(const Call& c) { (void)c;   const double k_90215 = num(c.fn->held_()[0]);  Value v_90216 = c[0]; 
return Value((num(v_90216) * k_90215));
}
// lift6 117009
double f15067(Value X_90255, Value g_90238, Value to2_90241) { 
double u_90256 = 0.0;
if (!truthy(get(g_90238, NM(57), SITE(131630)))) {
for (Walk t199507(to2_90241); t199507.next();) { Value i_90257 = t199507.now();
(void)(u_90256 = ({ double t199508 = u_90256; Jmax(t199508, (1.0 - ((less(X_90255, add(get(i_90257, NM(78), SITE(131634)), Value(0.1)), 2) ? (num(get(i_90257, NM(78), SITE(131631))) - num(X_90255)) : (less(X_90255, Value((num(get(i_90257, NM(76), SITE(131633))) - 0.1)), 3) ? (num(X_90255) - num(get(i_90257, NM(76), SITE(131632)))) : 0.0)) / 10.0))); }));
}
}
return (0.37 * u_90256);
}
// things 117210
Value w15098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_90522 = c[0]; Value P15_90523 = c[1]; const Value t199836 = c[2]; needObject(t199836); Value tun_90524 = get(t199836, NM(1710), SITE(131909)); Value bri_90525 = get(t199836, NM(1711), SITE(131910)); Value town2_90526 = get(t199836, NM(130), SITE(131911)); Value stops2_90527 = get(t199836, NM(1712), SITE(131912)); 
Value w_90528 = get(self, NM(4), SITE(131913)); Value st4_90529 = get(self, NM(152), SITE(131914)); Value w2_90530 = get(st4_90529, NM(4), SITE(131915)); Value a2_90531 = get(out10_90522, NM(78), SITE(131916)); Value b_90532 = add(a2_90531, get(out10_90522, NM(59), SITE(131917))); Value ch2_90533 = ({ const Value t199837 = w2_90530; ({ const Value t199838[] = {add(a2_90531, Value(50.0))}; invoke(t199837, NM(118), SITE(131918), t199838, uint32_t(1)); }); }); Value free4_90535 = Value(function(w15100, "free4", 2, {w_90528, tun_90524, bri_90525, self}, 2));
for (Walk t199839(get(out10_90522, NM(75), SITE(131919))); t199839.next();) { Value i_90545 = t199839.now();
{
Value sg_90546 = Value(function(w15103, "sg", 1, {a2_90531, b_90532, i_90545, out10_90522, self}, 2));
if ((((equal(get(i_90545, NM(57), SITE(131920)), TX(228)) || equal(get(i_90545, NM(57), SITE(131921)), TX(207))) || equal(get(i_90545, NM(57), SITE(131922)), TX(61))) || equal(get(i_90545, NM(57), SITE(131923)), TX(205)))) {
(void)({ const Value t199840[] = {get(i_90545, NM(78), SITE(131924))}; call(sg_90546, undefined, t199840, uint32_t(1)); });
}
if (equal(get(i_90545, NM(57), SITE(131925)), TX(65))) {
(void)({ const Value t199841[] = {Value((num(get(i_90545, NM(78), SITE(131926))) - 45.0))}; call(sg_90546, undefined, t199841, uint32_t(1)); });
}
if (equal(get(i_90545, NM(57), SITE(131927)), TX(48))) {
(void)({ const Value t199842[] = {Value((num(get(i_90545, NM(78), SITE(131928))) - 130.0))}; call(sg_90546, undefined, t199842, uint32_t(1)); });
}
if ((equal(get(i_90545, NM(57), SITE(131929)), TX(208)) && !truthy(get(get(({ const Value t199843 = w_90528; ({ const Value t199844[] = {get(i_90545, NM(78), SITE(131930))}; invoke(t199843, NM(118), SITE(131931), t199844, uint32_t(1)); }); }), NM(121), SITE(131932)), NM(159), SITE(131933))))) {
(void)({ const Value t199845[] = {Value((num(get(i_90545, NM(78), SITE(131934))) - 20.0))}; call(sg_90546, undefined, t199845, uint32_t(1)); });
}
}
}
if (!truthy(get(w_90528, NM(123), SITE(131935)))) {
for (Walk t199846(f739(w_90528, a2_90531, b_90532)); t199846.next();) { Value i_90548 = t199846.now();
(void)f15099(made(SHAPE(630), {TX(1558), i_90548, get(i_90548, NM(78), SITE(131936)), Value(1.0)}), out10_90522);
}
}
if (!truthy(get(w_90528, NM(123), SITE(131937)))) {
{
for (Walk t199847(({ const Value t199848 = w_90528; ({ const Value t199849[] = {Value((num(a2_90531) - 10.0)), add(b_90532, Value(460.0))}; invoke(t199848, NM(432), SITE(131938), t199849, uint32_t(2)); }); })); t199847.next();) { Value e_90549 = t199847.now();
if (less(get(e_90549, NM(145), SITE(131939)), Value(0.0), 1)) {
for (Walk t199850((({ Value t199851 = get(e_90549, NM(534), SITE(131940)); less(t199851, get(e_90549, NM(131), SITE(131941)), 0); }) ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t199850.next();) { Value d_90550 = t199850.now();
{
double X_90551 = (num(get(e_90549, NM(78), SITE(131942))) - num(d_90550));
if (((less(Value(X_90551), a2_90531, 3) && less(Value(X_90551), b_90532, 0)) && !truthy(({ const Value t199852 = tun_90524; ({ const Value t199853[] = {Value(function(w15104, "", 1, {Value(X_90551)}, 2))}; invoke(t199852, NM(56), SITE(131943), t199853, uint32_t(1)); }); })))) {
(void)f15099(made(SHAPE(2087), {TX(1558), e_90549, Value(1.0), Value(X_90551), Value(1.0)}), out10_90522);
}
}
}
}
}
}
}
for (Walk t199854(({ const Value t199855 = w_90528; ({ const Value t199856[] = {b_90532, add(b_90532, Value(2400.0))}; invoke(t199855, NM(75), SITE(131944), t199856, uint32_t(2)); }); })); t199854.next();) { Value i_90553 = t199854.now();
if (equal(get(i_90553, NM(57), SITE(131945)), TX(41))) {
{
for (Walk t199857(({ const Value t199858[] = {get(w_90528, NM(79), SITE(131946))}; call(G.boardsOf_817, undefined, t199858, uint32_t(1)); })); t199857.next();) { Value d_90554 = t199857.now();
{
double X_90555 = (({ Value t199859 = get(i_90553, NM(78), SITE(131947)); (num(t199859) - num(get(G.STOP_813, NM(131), SITE(131948)))); }) - num(d_90554));
if (((less(Value(X_90555), a2_90531, 3) && less(Value(X_90555), b_90532, 0)) && !truthy(({ const Value t199862 = get(self, NM(351), SITE(131949)); !truthy(t199862) ? t199862 : ({ const Value t199860 = get(self, NM(351), SITE(131950)); ({ const Value t199861[] = {Value(X_90555)}; invoke(t199860, NM(3290), SITE(131951), t199861, uint32_t(1)); }); }); })))) {
(void)f15099(made(SHAPE(630), {TX(1558), i_90553, Value(X_90555), Value(1.0)}), out10_90522);
}
}
}
}
} else {
if (equal(get(i_90553, NM(57), SITE(131952)), TX(42))) {
for (Walk t199863(listed({Value(1000.0), Value(300.0)})); t199863.next();) { Value d_90556 = t199863.now();
{
double X_90557 = (({ Value t199864 = get(i_90553, NM(78), SITE(131953)); (num(t199864) - num(get(G.STOP_813, NM(131), SITE(131954)))); }) - num(d_90556));
if ((less(Value(X_90557), a2_90531, 3) && less(Value(X_90557), b_90532, 0))) {
(void)f15099(made(SHAPE(630), {TX(1558), i_90553, Value(X_90557), Value(1.0)}), out10_90522);
}
}
}
}
}
}
for (Walk t199865(({ const Value t199866 = w2_90530; ({ const Value t199867[] = {a2_90531, b_90532, TX(204)}; invoke(t199866, NM(75), SITE(131955), t199867, uint32_t(3)); }); })); t199865.next();) { Value i_90558 = t199865.now();
{
Value g_90559 = ({ const Value t199868 = self; ({ const Value t199869[] = {i_90558}; invoke(t199868, NM(1071), SITE(131956), t199869, uint32_t(1)); }); });
if (truthy(({ const Value t199883 = ({ const Value t199879 = ({ const bool t199875 = (((less(get(g_90559, NM(78), SITE(131957)), a2_90531, 0) || less(get(g_90559, NM(78), SITE(131958)), b_90532, 3)) || ({ Value t199872 = get(g_90559, NM(139), SITE(131959)); less(t199872, Value((truthy(({ const Value t199870 = G.ALONG_3980; ({ const Value t199871[] = {get(g_90559, NM(116), SITE(131960))}; invoke(t199870, NM(58), SITE(131961), t199871, uint32_t(1)); }); })) ? 700.0 : 420.0)), 1); })) || equal(get(g_90559, NM(116), SITE(131962)), TX(213))); t199875 ? Value(t199875) : ({ const Value t199874 = get(self, NM(625), SITE(131963)); !truthy(t199874) ? t199874 : ({ const Value t199873[] = {g_90559}; call(G.isTrain_401, undefined, t199873, uint32_t(1)); }); }); }); truthy(t199879) ? t199879 : ({ const Value t199878 = ({ const Value t199876 = get(w_90528, NM(123), SITE(131964)); !truthy(t199876) ? t199876 : Value(less(get(g_90559, NM(139), SITE(131965)), Value(120.0), 0)); }); !truthy(t199878) ? t199878 : ({ const Value t199877[] = {w_90528, get(g_90559, NM(78), SITE(131966))}; call(G.near11_3906, undefined, t199877, uint32_t(2)); }); }); }); truthy(t199883) ? t199883 : ({ const bool t199882 = less(get(g_90559, NM(139), SITE(131967)), Value(200.0), 0); !t199882 ? Value(t199882) : ({ const Value t199880 = tun_90524; ({ const Value t199881[] = {Value(function(w15105, "", 1, {g_90559}, 2))}; invoke(t199880, NM(56), SITE(131968), t199881, uint32_t(1)); }); }); }); }))) {
continue;
}
Value z_90560 = ({ const Value t199884 = self; ({ const Value t199885[] = {g_90559, w2_90530}; invoke(t199884, NM(3291), SITE(131969), t199885, uint32_t(2)); }); });
if (truthy(z_90560)) {
(void)f15099(made(SHAPE(2088), {TX(4259), (equal(z_90560, get(g_90559, NM(139), SITE(131970))) ? g_90559 : ({ Obj* t199886 = object(2); copyInto(t199886, g_90559); t199886->put(NM(139), z_90560); Value{t199886}; })), get(g_90559, NM(78), SITE(131971)), z_90560, Value((truthy(get(g_90559, NM(218), SITE(131972))) ? 1.0 : (-1.0)))}), out10_90522);
}
}
}
for (Walk t199887(({ const Value t199888 = st4_90529; ({ const Value t199889[] = {a2_90531, b_90532}; invoke(t199888, NM(1713), SITE(131973), t199889, uint32_t(2)); }); })); t199887.next();) { Value q2_90562 = t199887.now();
{
if (truthy(({ const bool t199893 = (less(get(q2_90562, NM(139), SITE(131974)), Value(420.0), 1) || less(get(q2_90562, NM(139), SITE(131975)), Value(30.0), 0)); t199893 ? Value(t199893) : ({ const Value t199892 = ({ const Value t199890 = get(w_90528, NM(123), SITE(131976)); !truthy(t199890) ? t199890 : Value(less(get(q2_90562, NM(139), SITE(131977)), Value(80.0), 0)); }); !truthy(t199892) ? t199892 : ({ const Value t199891[] = {w_90528, get(q2_90562, NM(78), SITE(131978))}; call(G.near11_3906, undefined, t199891, uint32_t(2)); }); }); }))) {
continue;
}
if (!truthy(({ const Value t199894[] = {get(q2_90562, NM(78), SITE(131979)), Value(12.0)}; call(free4_90535, undefined, t199894, uint32_t(2)); }))) {
continue;
}
if ((!truthy(get(q2_90562, NM(1423), SITE(131980))) && !truthy(({ const Value t199899 = ({ const Value t199895 = G.HUTS_3590; ({ const Value t199896[] = {get(q2_90562, NM(65), SITE(131981))}; invoke(t199895, NM(58), SITE(131982), t199896, uint32_t(1)); }); }); !truthy(t199899) ? t199899 : Value(less(({ const Value t199897 = self; ({ const Value t199898[] = {get(q2_90562, NM(78), SITE(131983)), get(q2_90562, NM(139), SITE(131984)), Value((-1.0)), Value(7.0), out10_90522}; invoke(t199897, NM(3292), SITE(131985), t199898, uint32_t(5)); }); }), Value(1.0), 1)); })))) {
(void)f15099(made(SHAPE(2088), {TX(8991), q2_90562, get(q2_90562, NM(78), SITE(131986)), get(q2_90562, NM(139), SITE(131987)), Value((-1.0))}), out10_90522);
}
}
}
if (!truthy(get(w_90528, NM(123), SITE(131988)))) {
for (Walk t199900(listed({Value((-1.0)), Value(1.0)})); t199900.next();) { Value side7_90563 = t199900.now();
for (Walk t199901(({ const Value t199902 = st4_90529; ({ const Value t199903[] = {a2_90531, b_90532, side7_90563}; invoke(t199902, NM(1400), SITE(131989), t199903, uint32_t(3)); }); })); t199901.next();) { Value q2_90564 = t199901.now();
{
(void)f15099(made(SHAPE(2088), {TX(8991), q2_90564, get(q2_90564, NM(78), SITE(131990)), get(q2_90564, NM(139), SITE(131991)), side7_90563}), out10_90522);
if (truthy(({ const Value t199904 = G.PROPS_3976; ({ const Value t199905[] = {get(q2_90564, NM(65), SITE(131992))}; invoke(t199904, NM(58), SITE(131993), t199905, uint32_t(1)); }); }))) {
(void)f15099(made(SHAPE(2089), {TX(8991), q2_90564, get(q2_90564, NM(78), SITE(131994)), get(q2_90564, NM(139), SITE(131995)), side7_90563, Value(1.0)}), out10_90522);
}
}
}
}
}
if (truthy(get(w_90528, NM(123), SITE(131996)))) {
for (Walk t199906(({ const Value t199908[] = {get(w_90528, NM(123), SITE(131997)), a2_90531, b_90532}; call(G.boards9_3915, undefined, t199908, uint32_t(3)); })); t199906.next();) { const Value t199907 = listOf(t199906.now()); Value X_90565 = element(t199907, 0.0); Value text2_90566 = element(t199907, 1.0); Value warn_90567 = element(t199907, 2.0);
for (Walk t199909(listed({Value((-1.0)), Value(1.0)})); t199909.next();) { Value side7_90568 = t199909.now();
(void)f15099(made(SHAPE(2090), {TX(984), add(get(get(w_90528, NM(123), SITE(131998)), NM(78), SITE(131999)), X_90565), text2_90566, warn_90567, side7_90568, Value(1.0)}), out10_90522);
}
}
}
double ma_90536 = (num(({ Value t199910 = get(ch2_90533, NM(129), SITE(132000)); add(t199910, get(ch2_90533, NM(76), SITE(132001))); })) - num(b_90532)); double mb_90537 = (num(({ Value t199911 = get(ch2_90533, NM(129), SITE(132002)); add(t199911, get(ch2_90533, NM(76), SITE(132003))); })) - num(a2_90531));
if ((((std::fabs((((ma_90536 + mb_90537) / 2.0) - num(add(a2_90531, Value(50.0))))) > 1600.0) && less(Value(ma_90536), get(ch2_90533, NM(129), SITE(132004)), 1)) && less(Value(mb_90537), get(ch2_90533, NM(76), SITE(132005)), 0))) {
{

for (Walk t199912(({ const Value t199913 = st4_90529; ({ const Value t199914[] = {Value(ma_90536), Value(mb_90537)}; invoke(t199913, NM(1713), SITE(132006), t199914, uint32_t(2)); }); })); t199912.next();) { Value q2_90571 = t199912.now();
if (truthy(({ const Value t199943 = ({ const Value t199937 = ({ const Value t199934 = ({ const Value t199932 = ({ const Value t199928 = ({ const Value t199927 = ({ const Value t199926 = ({ const bool t199920 = !truthy(get(q2_90571, NM(1423), SITE(132007))); !t199920 ? Value(t199920) : ({ const bool t199919 = !truthy(({ const Value t199915 = get(self, NM(115), SITE(132008)); ({ const Value t199916[] = {get(q2_90571, NM(65), SITE(132009))}; invoke(t199915, NM(1429), SITE(132010), t199916, uint32_t(1)); }); })); t199919 ? Value(t199919) : ({ const Value t199917 = get(self, NM(115), SITE(132011)); ({ const Value t199918[] = {Value(f15106(q2_90571, ch2_90533)), get(q2_90571, NM(139), SITE(132012)), Value(1.0)}; invoke(t199917, NM(1471), SITE(132013), t199918, uint32_t(3)); }); }); }); }); !truthy(t199926) ? t199926 : ({ const bool t199925 = !truthy(({ const Value t199921 = G.ASTRIDE_1334; ({ const Value t199922[] = {get(q2_90571, NM(65), SITE(132014))}; invoke(t199921, NM(58), SITE(132015), t199922, uint32_t(1)); }); })); t199925 ? Value(t199925) : ({ const Value t199923 = get(self, NM(115), SITE(132016)); ({ const Value t199924[] = {Value(f15106(q2_90571, ch2_90533)), Value(1.0)}; invoke(t199923, NM(399), SITE(132017), t199924, uint32_t(2)); }); }); }); }); !truthy(t199927) ? t199927 : Value(less(get(q2_90571, NM(139), SITE(132018)), Value(36.0), 1)); }); !truthy(t199928) ? t199928 : Value(less(get(q2_90571, NM(139), SITE(132019)), Value(420.0), 0)); }); !truthy(t199932) ? t199932 : Value(!truthy(({ const Value t199931 = ({ const Value t199929 = get(w_90528, NM(123), SITE(132020)); !truthy(t199929) ? t199929 : Value(less(get(q2_90571, NM(139), SITE(132021)), Value(80.0), 0)); }); !truthy(t199931) ? t199931 : ({ const Value t199930[] = {w_90528, Value(f15106(q2_90571, ch2_90533))}; call(G.near11_3906, undefined, t199930, uint32_t(2)); }); }))); }); !truthy(t199934) ? t199934 : ({ const Value t199933[] = {Value(f15106(q2_90571, ch2_90533)), Value(14.0)}; call(free4_90535, undefined, t199933, uint32_t(2)); }); }); !truthy(t199937) ? t199937 : Value(!truthy(({ const Value t199935 = stops2_90527; ({ const Value t199936[] = {Value(function(w15107, "", 1, {q2_90571, ch2_90533}, 2))}; invoke(t199935, NM(56), SITE(132022), t199936, uint32_t(1)); }); }))); }); !truthy(t199943) ? t199943 : Value(!truthy(({ const Value t199942 = ({ const Value t199938 = G.HUTS_3590; ({ const Value t199939[] = {get(q2_90571, NM(65), SITE(132023))}; invoke(t199938, NM(58), SITE(132024), t199939, uint32_t(1)); }); }); !truthy(t199942) ? t199942 : Value(less(({ const Value t199940 = self; ({ const Value t199941[] = {Value(f15106(q2_90571, ch2_90533)), get(q2_90571, NM(139), SITE(132025)), Value(1.0), Value(7.0), out10_90522}; invoke(t199940, NM(3292), SITE(132026), t199941, uint32_t(5)); }); }), Value(1.0), 1)); }))); }))) {
(void)f15099(made(SHAPE(2088), {TX(8991), q2_90571, Value(f15106(q2_90571, ch2_90533)), get(q2_90571, NM(139), SITE(132027)), Value(1.0)}), out10_90522);
}
}
for (Walk t199944(({ const Value t199945 = w2_90530; ({ const Value t199946[] = {Value(ma_90536), Value(mb_90537), TX(204)}; invoke(t199945, NM(75), SITE(132028), t199946, uint32_t(3)); }); })); t199944.next();) { Value i_90573 = t199944.now();
{
if (truthy(({ const bool t199950 = !truthy(({ const Value t199947 = G.MANY3_429; ({ const Value t199948[] = {get(i_90573, NM(116), SITE(132029))}; invoke(t199947, NM(58), SITE(132030), t199948, uint32_t(1)); }); })); t199950 ? Value(t199950) : ({ const Value t199949[] = {i_90573}; call(G.isTrain_401, undefined, t199949, uint32_t(1)); }); }))) {
continue;
}
Value g_90574 = ({ const Value t199951 = self; ({ const Value t199952[] = {i_90573}; invoke(t199951, NM(1071), SITE(132031), t199952, uint32_t(1)); }); });
if (truthy(({ const Value t199961 = ({ const Value t199958 = ({ const bool t199956 = (less(get(g_90574, NM(139), SITE(132032)), Value(420.0), 1) || equal(get(g_90574, NM(116), SITE(132033)), TX(213))); t199956 ? Value(t199956) : ({ const Value t199955 = ({ const Value t199953 = get(w_90528, NM(123), SITE(132034)); !truthy(t199953) ? t199953 : Value(less(get(g_90574, NM(139), SITE(132035)), Value(120.0), 0)); }); !truthy(t199955) ? t199955 : ({ const Value t199954[] = {w_90528, Value(f15106(g_90574, ch2_90533))}; call(G.near11_3906, undefined, t199954, uint32_t(2)); }); }); }); truthy(t199958) ? t199958 : Value(!truthy(({ const Value t199957[] = {Value(f15106(g_90574, ch2_90533)), Value(40.0)}; call(free4_90535, undefined, t199957, uint32_t(2)); }))); }); truthy(t199961) ? t199961 : ({ const Value t199959 = stops2_90527; ({ const Value t199960[] = {Value(function(w15108, "", 1, {g_90574, ch2_90533}, 2))}; invoke(t199959, NM(56), SITE(132036), t199960, uint32_t(1)); }); }); }))) {
continue;
}
if ((!truthy(({ const Value t199962 = G.ABOVEWOOD_3979; ({ const Value t199963[] = {get(g_90574, NM(116), SITE(132037))}; invoke(t199962, NM(58), SITE(132038), t199963, uint32_t(1)); }); })) && less(({ const Value t199964 = self; ({ const Value t199965[] = {Value(f15106(g_90574, ch2_90533)), get(g_90574, NM(139), SITE(132039)), Value(1.0), Value(16.0), out10_90522}; invoke(t199964, NM(3292), SITE(132040), t199965, uint32_t(5)); }); }), Value(1.5), 1))) {
continue;
}
(void)f15099(made(SHAPE(2088), {TX(4259), g_90574, Value(f15106(g_90574, ch2_90533)), get(g_90574, NM(139), SITE(132041)), Value(1.0)}), out10_90522);
}
}
}
}
Value G17_90538 = get(get(get(get(self, NM(152), SITE(132042)), NM(4), SITE(132043)), NM(79), SITE(132044)), NM(3074), SITE(132045));
if (truthy(G17_90538)) {
{
for (Walk t199966(({ const Value t199967 = w2_90530; ({ const Value t199968[] = {a2_90531, b_90532, TX(61)}; invoke(t199967, NM(75), SITE(132046), t199968, uint32_t(3)); }); })); t199966.next();) { Value t_90576 = t199966.now();
for (Walk t199969(({ const Value t199970[] = {w2_90530, t_90576}; call(G17_90538, undefined, t199970, uint32_t(2)); })); t199969.next();) { Value q2_90577 = t199969.now();
if ((less(get(q2_90577, NM(78), SITE(132047)), a2_90531, 3) && less(get(q2_90577, NM(78), SITE(132048)), b_90532, 0))) {
(void)f15099(made(SHAPE(2088), {TX(4259), q2_90577, get(q2_90577, NM(78), SITE(132049)), get(q2_90577, NM(139), SITE(132050)), Value((-1.0))}), out10_90522);
}
}
}
}
}
Value seen2_90539 = construct(global(NM(483), SITE(132051)), nullptr, uint32_t(0));
for (Walk t199971(listed({a2_90531, Value((num(b_90532) - 0.1)), add(b_90532, Value(100.0)), add(b_90532, Value(200.0)), add(b_90532, Value(400.0))})); t199971.next();) { Value X_90578 = t199971.now();
{
Value c2_90579 = ({ const Value t199972 = w2_90530; ({ const Value t199973[] = {X_90578}; invoke(t199972, NM(118), SITE(132052), t199973, uint32_t(1)); }); });
if (truthy(({ const Value t199974 = seen2_90539; ({ const Value t199975[] = {get(c2_90579, NM(129), SITE(132053))}; invoke(t199974, NM(58), SITE(132054), t199975, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t199976 = seen2_90539; ({ const Value t199977[] = {get(c2_90579, NM(129), SITE(132055))}; invoke(t199976, NM(241), SITE(132056), t199977, uint32_t(1)); }); });
for (Walk t199978(({ const Value t199980[] = {get(w_90528, NM(79), SITE(132057)), ({ const Value t199981 = get(c2_90579, NM(121), SITE(132058)); truthy(t199981) ? t199981 : Value(object()); })}; call(G.backsOf_3755, undefined, t199980, uint32_t(2)); })); t199978.next();) { const Value t199979 = listOf(t199978.now()); Value zr_90580 = element(t199979, 0.0); Value z_90581 = element(t199979, 1.0); Value W9_90582 = element(t199979, 2.0); Value high4_90583 = element(t199979, 3.0); Value only2_90584 = element(t199979, 4.0);
for (Walk t199982(listed({Value((-1.0)), Value(1.0)})); t199982.next();) { Value side7_90585 = t199982.now();
{ Value X2_90586 = Value((std::ceil((num(a2_90531) / num(W9_90582))) * num(W9_90582)));
for (; less(X2_90586, b_90532, 0); (void)(X2_90586 = add(X2_90586, W9_90582))) {
{
Value m3_90587 = ({ Value t199984 = X2_90586; add(t199984, Value((num(W9_90582) / 2.0))); });
if (truthy(({ const bool t199989 = ((less(m3_90587, get(c2_90579, NM(129), SITE(132059)), 0) || less(m3_90587, get(c2_90579, NM(76), SITE(132060)), 3)) || (less(z_90581, Value(240.0), 0) && !truthy(({ const Value t199985[] = {m3_90587, Value((num(W9_90582) / 2.0))}; call(free4_90535, undefined, t199985, uint32_t(2)); })))); t199989 ? Value(t199989) : ({ const bool t199988 = (less(side7_90585, Value(0.0), 1) && less(z_90581, Value(140.0), 0)); !t199988 ? Value(t199988) : ({ const Value t199986 = stops2_90527; ({ const Value t199987[] = {Value(function(w15109, "", 1, {m3_90587, W9_90582}, 2))}; invoke(t199986, NM(56), SITE(132061), t199987, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)f15099(made(SHAPE(2091), {TX(348), zr_90580, z_90581, W9_90582, high4_90583, only2_90584, X2_90586, ({ Value t199992 = (less(side7_90585, Value(0.0), 0) ? X2_90586 : Value((({ Value t199991 = ({ Value t199990 = get(c2_90579, NM(129), SITE(132062)); add(t199990, get(c2_90579, NM(76), SITE(132063))); }); (num(t199991) - num(X2_90586)); }) - num(W9_90582)))); add(t199992, Value((num(W9_90582) / 2.0))); }), side7_90585}), out10_90522);
}
} }
}
}
}
}
for (Walk t199993(f33(w_90528, a2_90531, b_90532)); t199993.next();) { Value t_90589 = t199993.now();
for (Walk t199994(listed({Value((-1.0)), Value(1.0)})); t199994.next();) { Value side7_90590 = t199994.now();
{ Box* X_90591 = box(Value((std::ceil((num(a2_90531) / 50.0)) * 50.0)));
for (bool t199995 = false;; t199995 = true) { if (t199995) { X_90591 = box(X_90591->v); (void)(X_90591->v = add(X_90591->v, Value(50.0)));
 } if (!less(X_90591->v, b_90532, 0)) break;
{
double p_90592 = ({ double t199997 = ({ Value t199996 = get(t_90589, NM(126), SITE(132064)); (num(t199996) - (truthy(element(get(t_90589, NM(128), SITE(132065)), 0.0)) ? 0.0 : 3.0)); }); Jmax(t199997, num(X_90591->v)); }); double q2_90593 = ({ Value t199999 = ({ Value t199998 = get(t_90589, NM(127), SITE(132066)); add(t199998, Value((truthy(element(get(t_90589, NM(128), SITE(132067)), 1.0)) ? 0.0 : 24.0))); }); Jmin(num(t199999), num(add(X_90591->v, Value(50.0)))); });
if (truthy(({ const bool t200004 = (((q2_90593 - p_90592) < 2.0) || !truthy(({ const Value t200000[] = {add(X_90591->v, Value(25.0)), Value(40.0)}; call(free4_90535, undefined, t200000, uint32_t(2)); }))); t200004 ? Value(t200004) : ({ const bool t200003 = less(side7_90590, Value(0.0), 1); !t200003 ? Value(t200003) : ({ const Value t200001 = stops2_90527; ({ const Value t200002[] = {Value(function(w15110, "", 1, {Value(reinterpret_cast<uint64_t>(X_90591), 0)}, 2))}; invoke(t200001, NM(56), SITE(132068), t200002, uint32_t(1)); }); }); }); }))) {
continue;
}
Value X2_90594 = (less(side7_90590, Value(0.0), 0) ? X_90591->v : ({ const Value t200005[] = {t_90589, X_90591->v, Value(50.0)}; call(G.mirrored_375, undefined, t200005, uint32_t(3)); })); double M7_90595 = num(add(X_90591->v, Value(25.0))); Value e0_90596 = ({ const Value t200007 = element(get(t_90589, NM(128), SITE(132069)), 0.0); !truthy(t200007) ? t200007 : Value(({ Value t200006 = get(t_90589, NM(126), SITE(132070)); less(t200006, X_90591->v, 3); })); }); Value e1_90597 = ({ const Value t200009 = element(get(t_90589, NM(128), SITE(132071)), 1.0); !truthy(t200009) ? t200009 : Value(({ Value t200008 = get(t_90589, NM(127), SITE(132072)); less(t200008, add(X_90591->v, Value(50.0)), 2); })); }); Value cut3_90598 = (truthy(({ const Value t200010 = e0_90596; truthy(t200010) ? t200010 : e1_90597; })) ? (less(side7_90590, Value(0.0), 0) ? listed({Value((p_90592 - M7_90595)), Value((q2_90593 - M7_90595)), e0_90596, e1_90597}) : listed({Value((M7_90595 - q2_90593)), Value((M7_90595 - p_90592)), e1_90597, e0_90596})) : null);
(void)f15099(({ Obj* t200011 = object(7); t200011->put(NM(57), TX(2045)); t200011->put(NM(114), X_90591->v); t200011->put(NM(1841), X2_90594); t200011->put(NM(115), side7_90590); t200011->put(NM(128), cut3_90598); t200011->put(NM(218), Value(1.0)); copyInto(t200011, ((less(side7_90590, Value(0.0), 0) && equal(get(t_90589, NM(122), SITE(132073)), TX(2279))) ? made(SHAPE(830), {Value(G.BEHIND_3939)}) : Value(object()))); Value{t200011}; }), out10_90522);
Value G18_90599 = ({ const Value t200012[] = {w_90528, add(X2_90594, Value(25.0))}; call(G.stalls2_3981, undefined, t200012, uint32_t(2)); });
if (truthy(G18_90599)) {
(void)f15099(made(SHAPE(2092), {TX(3704), X_90591->v, X2_90594, side7_90590, G18_90599, Value(1.0)}), out10_90522);
}
}
} }
}
}
if (truthy(get(get(w_90528, NM(79), SITE(132074)), NM(124), SITE(132075)))) {
{
for (Walk t200013(f33(w_90528, a2_90531, b_90532)); t200013.next();) { Value t_90601 = t200013.now();
if (equal(get(t_90601, NM(122), SITE(132076)), TX(647))) {
{
Value c2_90602 = ({ const Value t200014 = w2_90530; ({ const Value t200015[] = {Value((num(({ Value t200016 = get(t_90601, NM(126), SITE(132077)); add(t200016, get(t_90601, NM(127), SITE(132078))); })) / 2.0))}; invoke(t200014, NM(118), SITE(132079), t200015, uint32_t(1)); }); }); double X_90603 = (num(({ Value t200017 = get(c2_90602, NM(129), SITE(132080)); add(t200017, get(c2_90602, NM(76), SITE(132081))); })) / 2.0);
if ((less(Value(X_90603), a2_90531, 3) && less(Value(X_90603), b_90532, 0))) {
(void)f15099(made(SHAPE(2088), {TX(4259), made(SHAPE(2093), {TX(204), TX(8992), Value(X_90603), Value(62.0), Value(4.0)}), Value(X_90603), Value(62.0), Value((-1.0))}), out10_90522);
}
}
}
}
}
}
return undefined;
}
// pt 117809
Value f15175(Value p_91085, Value y_91086, Value out10_91062, Value i_91061, Value off3_91068) { 
return listed({({ Value t201089 = get(p_91085, NM(7), SITE(133369)); add(t201089, Value(({ Value t201088 = get(p_91085, NM(160), SITE(133370)); (num(t201088) * num(f15173(p_91085, i_91061, off3_91068))); }))); }), add(Value(({ Value t201090 = get(p_91085, NM(221), SITE(133371)); (num(t201090) - num(get(out10_91062, NM(8), SITE(133372)))); })), y_91086), ({ Value t201092 = get(p_91085, NM(139), SITE(133373)); add(t201092, Value(({ Value t201091 = get(p_91085, NM(146), SITE(133374)); (num(t201091) * num(f15173(p_91085, i_91061, off3_91068))); }))); })});
}
// function 119747
Value w15274(const Call& c) { (void)c;   const double cr_91534 = num(c.fn->held_()[0]); const Value y02_91538 = c.fn->held_()[1]; const double sr_91535 = num(c.fn->held_()[2]);  Value v_91541 = c[0]; Value i_91542 = c[1]; 
return Value(({ double t202247 = (num(v_91541) * cr_91534); (t202247 + (num(element(y02_91538, i_91542)) * sr_91535)); }));
}
// back 120039
Value w15305(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91664 = c[0]; 
(void)({ const Value t202456[] = {P15_91664, TX(9008)}; call(G.line5_4048, undefined, t202456, uint32_t(2)); });
(void)({ const Value t202457 = P15_91664; ({ const Value t202458[] = {({ const Value t202459[] = {Value((-29.0)), Value(53.5), Value(29.0), Value(68.5), Value(2.0)}; call(G.bx2_4025, undefined, t202459, uint32_t(5)); }), TX(356), Value(0.8)}; invoke(t202457, NM(202), SITE(134542), t202458, uint32_t(3)); }); });
(void)({ const Value t202460[] = {P15_91664, listed({listed({Value(60.0), Value(73.0)}), listed({Value(78.6), Value(73.0)}), listed({Value(77.4), Value(93.0)}), listed({Value(63.0), Value(93.0)})}), TX(9009), Value(true), Value(3.0)}; call(G.lam_7252, undefined, t202460, uint32_t(5)); });
(void)({ const Value t202461 = P15_91664; ({ const Value t202462[] = {TX(362), ({ const Value t202463[] = {Value((-9.0)), Value(98.4), Value(9.0), Value(100.6), Value(0.8)}; call(G.bx2_4025, undefined, t202463, uint32_t(5)); })}; invoke(t202461, NM(287), SITE(134543), t202462, uint32_t(2)); }); });
(void)({ const Value t202464 = P15_91664; ({ const Value t202465[] = {({ const Value t202466[] = {Value((-8.0)), Value(70.5), Value(8.0), Value(73.5), Value(1.4)}; call(G.bx2_4025, undefined, t202466, uint32_t(5)); }), TX(2581)}; invoke(t202464, NM(202), SITE(134544), t202465, uint32_t(2)); }); });
return undefined;
}
// lid 120902
Value w15370(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91827 = c[0]; 
(void)({ const Value t203303 = P15_91827; ({ const Value t203304[] = {({ const Value t203305[] = {listed({Value((-128.0)), Value(105.0)}), listed({Value(128.0), Value(75.0)}), listed({Value(128.0), Value(95.0)}), listed({Value((-128.0)), Value(150.0)})}; call(G.pp_4024, undefined, t203305, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t203303, NM(202), SITE(134790), t203304, uint32_t(3)); }); });
(void)({ const Value t203306 = P15_91827; ({ const Value t203307[] = {({ const Value t203308[] = {listed({Value((-128.0)), Value(158.0)}), listed({Value(128.0), Value(102.0)}), listed({Value(128.0), Value(108.0)}), listed({Value((-128.0)), Value(168.0)})}; call(G.pp_4024, undefined, t203308, uint32_t(4)); }), TX(2632), Value(0.5)}; invoke(t203306, NM(202), SITE(134791), t203307, uint32_t(3)); }); });
(void)({ const Value t203309 = P15_91827; ({ const Value t203310[] = {({ const Value t203311[] = {Value((-128.0)), Value(50.0), Value(128.0), Value(66.0)}; call(G.bx2_4025, undefined, t203311, uint32_t(4)); }), TX(2581), Value(0.75)}; invoke(t203309, NM(202), SITE(134792), t203310, uint32_t(3)); }); });
return undefined;
}
// first 120999
Value w15376(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91838 = c[0]; Value back5_91839 = c[1]; 
if (truthy(back5_91839)) {
(void)({ const Value t203439[] = {P15_91838, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(2581), Value(true)}; call(G.ears2_4041, undefined, t203439, uint32_t(7)); });
}
double y_91840 = 211.0;
(void)({ const Value t203440 = P15_91838; ({ const Value t203441[] = {({ const Value t203442[] = {Value((-77.0)), Value(205.0), Value(77.0), Value(209.6), Value(1.0)}; call(G.bx2_4025, undefined, t203442, uint32_t(5)); }), TX(2581)}; invoke(t203440, NM(202), SITE(134828), t203441, uint32_t(2)); }); });
(void)({ const Value t203443 = P15_91838; ({ const Value t203444[] = {({ const Value t203445[] = {Value(62.0), Value(196.0), Value(66.0), Value(206.0)}; call(G.bx2_4025, undefined, t203445, uint32_t(4)); }), TX(2581)}; invoke(t203443, NM(127), SITE(134829), t203444, uint32_t(2)); }); });
Value t_91841 = ({ const Value t203446[] = {Value(y_91840), Value(62.0), Value(246.0), Value(60.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_4027, undefined, t203446, uint32_t(7)); });
(void)({ const Value t203447 = P15_91838; ({ const Value t203448[] = {t_91841, listed({Value(92.0), Value(94.0), Value(84.0)})}; invoke(t203447, NM(202), SITE(134830), t203448, uint32_t(2)); }); });
(void)({ const Value t203449 = P15_91838; ({ const Value t203450[] = {t_91841, Value(y_91840), Value(248.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t203449, NM(266), SITE(134831), t203450, uint32_t(4)); }); });
(void)({ const Value t203451 = P15_91838; ({ const Value t203452[] = {glue({TX(9087)}), Value(1.0), TX(242), Value(0.5)}; invoke(t203451, NM(204), SITE(134832), t203452, uint32_t(4)); }); });
for (Walk t203453(listed({Value(36.0)})); t203453.next();) { Value x_91843 = t203453.now();
(void)({ const Value t203454 = P15_91838; ({ const Value t203455[] = {glue({TX(260), x_91843, TX(1), Value(y_91840), TX(241), x_91843, TX(9088)}), Value(1.8), TX(2581), Value(1.0)}; invoke(t203454, NM(570), SITE(134833), t203455, uint32_t(4)); }); });
}
double sd_91842 = (truthy(back5_91839) ? 1.0 : (-1.0));
(void)({ const Value t203456 = P15_91838; ({ const Value t203457[] = {({ const Value t203458[] = {Value((82.0 * sd_91842)), Value(208.0), Value(6.4)}; call(G.ov2_4026, undefined, t203458, uint32_t(3)); }), listed({Value(120.0), Value(116.0), Value(100.0)})}; invoke(t203456, NM(202), SITE(134834), t203457, uint32_t(2)); }); });
(void)({ const Value t203459 = P15_91838; ({ const Value t203460[] = {({ const Value t203461[] = {Value((82.0 * sd_91842)), Value(208.0), Value(6.4)}; call(G.ov2_4026, undefined, t203461, uint32_t(3)); }), Value(0.6), TX(242), Value(0.6)}; invoke(t203459, NM(204), SITE(134835), t203460, uint32_t(4)); }); });
return undefined;
}
// nose 122082
Value w15460(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92014 = c[0]; 
(void)({ const Value t204659 = P15_92014; ({ const Value t204660[] = {({ const Value t204661[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx2_4025, undefined, t204661, uint32_t(4)); }), TX(2581)}; invoke(t204659, NM(127), SITE(135170), t204660, uint32_t(2)); }); });
{ double x_92015 = 8.0;
for (; (x_92015 < 112.0); (void)(x_92015 = (x_92015 + 15.0))) {
(void)({ const Value t204663 = P15_92014; ({ const Value t204664[] = {({ const Value t204665[] = {Value(x_92015), Value(146.0), Value((x_92015 + 8.0)), Value(384.0), Value(1.5)}; call(G.bx2_4025, undefined, t204665, uint32_t(5)); }), TX(242), Value(0.18)}; invoke(t204663, NM(127), SITE(135171), t204664, uint32_t(3)); }); });
} }
(void)({ const Value t204666 = P15_92014; ({ const Value t204667[] = {({ const Value t204668[] = {Value(116.0), Value(141.0), Value(2.6), Value(3.4)}; call(G.ov2_4026, undefined, t204668, uint32_t(4)); }), TX(242)}; invoke(t204666, NM(127), SITE(135172), t204667, uint32_t(2)); }); });
(void)({ const Value t204669 = P15_92014; ({ const Value t204670[] = {({ const Value t204671[] = {Value(116.0), Value(389.0), Value(2.6), Value(3.4)}; call(G.ov2_4026, undefined, t204671, uint32_t(4)); }), TX(242)}; invoke(t204669, NM(127), SITE(135173), t204670, uint32_t(2)); }); });
return undefined;
}
// slim2 122994
Value w15529(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92185 = c[0]; Value x_92186 = c[1]; Value y_92187 = c[2]; Value t205508 = c[3]; if (t205508.undef()) t205508 = Value(34.0); Value r_92188 = t205508; Value t205509 = c[4]; if (t205509.undef()) t205509 = TX(2621); Value col_92189 = t205509; 
(void)({ const Value t205510 = P15_92185; ({ const Value t205511[] = {({ const Value t205512[] = {Value((num(x_92186) - 2.2)), y_92187, add(x_92186, Value(2.2)), add(y_92187, Value((2.0 * num(r_92188)))), Value(2.0)}; call(G.bx2_4025, undefined, t205512, uint32_t(5)); }), col_92189}; invoke(t205510, NM(202), SITE(135438), t205511, uint32_t(2)); }); });
return undefined;
}
// arm 123376
Value w15555(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92260 = c[0]; Value s2_92261 = c[1]; Value e_92262 = c[2]; Value h4_92263 = c[3]; Value col_92264 = c[4]; Value t205957 = c[5]; if (t205957.undef()) t205957 = Value(10.0); Value w_92265 = t205957; Value t205958 = c[6]; if (t205958.undef()) t205958 = TX(2581); Value glove_92266 = t205958; 
if (truthy(({ const Value t205959 = P15_92260; invoke(t205959, NM(161), SITE(135584), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t205960 = P15_92260; ({ const Value t205961[] = {glue({TX(260), element(s2_92261, 0.0), TX(1), element(s2_92261, 1.0), TX(241), element(e_92262, 0.0), TX(1), element(e_92262, 1.0), TX(241), element(h4_92263, 0.0), TX(1), element(h4_92263, 1.0)}), w_92265, col_92264, Value(1.0)}; invoke(t205960, NM(570), SITE(135585), t205961, uint32_t(4)); }); });
(void)({ const Value t205962 = P15_92260; ({ const Value t205963[] = {glue({TX(260), ({ Value t205964 = element(s2_92261, 0.0); add(t205964, Value((num(w_92265) * 0.2))); }), TX(1), Value((num(element(s2_92261, 1.0)) - 1.0)), TX(241), ({ Value t205965 = element(e_92262, 0.0); add(t205965, Value((num(w_92265) * 0.2))); }), TX(1), Value((num(element(e_92262, 1.0)) - 1.0)), TX(241), element(h4_92263, 0.0), TX(1), Value(({ Value t205966 = element(h4_92263, 1.0); (num(t205966) - (num(w_92265) * 0.3)); }))}), Value((num(w_92265) * 0.3)), TX(242), Value(0.22)}; invoke(t205962, NM(570), SITE(135586), t205963, uint32_t(4)); }); });
(void)({ const Value t205967 = P15_92260; ({ const Value t205968[] = {({ const Value t205969[] = {element(h4_92263, 0.0), element(h4_92263, 1.0), Value((num(w_92265) * 0.5)), Value((num(w_92265) * 0.46))}; call(G.ov2_4026, undefined, t205969, uint32_t(4)); }), glove_92266}; invoke(t205967, NM(127), SITE(135587), t205968, uint32_t(2)); }); });
return undefined;
}
// trunk2 123382
Value w15556(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92267 = c[0]; Value y02_92268 = c[1]; Value y12_92269 = c[2]; Value x02_92270 = c[3]; Value x12_92271 = c[4]; Value col_92272 = c[5]; 
if (truthy(({ const Value t205970 = P15_92267; invoke(t205970, NM(161), SITE(135588), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value d_92273 = glue({TX(260), Value((-num(x02_92270))), TX(1), y02_92268, TX(2599), Value(((-num(x02_92270)) * 0.9)), TX(1), ({ const Value t205971[] = {y02_92268, y12_92269, Value(0.35)}; call(G.I_4023, undefined, t205971, uint32_t(3)); }), TX(231), Value(((-num(x12_92271)) * 0.86)), TX(1), ({ const Value t205972[] = {y02_92268, y12_92269, Value(0.5)}; call(G.I_4023, undefined, t205972, uint32_t(3)); }), TX(231), Value((-num(x12_92271))), TX(1), Value((num(y12_92269) - 9.0)), TX(2599), Value(((-num(x12_92271)) * 0.96)), TX(1), Value((num(y12_92269) - 1.0)), TX(231), Value(((-num(x12_92271)) * 0.5)), TX(1), add(y12_92269, Value(2.0)), TX(2627), add(y12_92269, Value(4.0)), TX(2599), Value((num(x12_92271) * 0.5)), TX(1), add(y12_92269, Value(2.0)), TX(231), Value((num(x12_92271) * 0.96)), TX(1), Value((num(y12_92269) - 1.0)), TX(231), x12_92271, TX(1), Value((num(y12_92269) - 9.0)), TX(2599), Value((num(x12_92271) * 0.86)), TX(1), ({ const Value t205973[] = {y02_92268, y12_92269, Value(0.5)}; call(G.I_4023, undefined, t205973, uint32_t(3)); }), TX(231), Value((num(x02_92270) * 0.9)), TX(1), ({ const Value t205974[] = {y02_92268, y12_92269, Value(0.35)}; call(G.I_4023, undefined, t205974, uint32_t(3)); }), TX(231), x02_92270, TX(1), y02_92268, TX(262)});
(void)({ const Value t205975 = P15_92267; ({ const Value t205976[] = {d_92273, col_92272}; invoke(t205975, NM(202), SITE(135589), t205976, uint32_t(2)); }); });
(void)({ const Value t205977 = P15_92267; ({ const Value t205978[] = {d_92273, y02_92268, add(y12_92269, Value(4.0)), listed({listed({Value(0.0), TX(242), Value(0.42)}), listed({Value(0.5), TX(242), Value(0.08)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t205977, NM(266), SITE(135590), t205978, uint32_t(4)); }); });
(void)({ const Value t205979 = P15_92267; ({ const Value t205980[] = {d_92273, Value((-num(x12_92271))), x12_92271, listed({listed({Value(0.0), TX(242), Value(0.34)}), listed({Value(0.25), TX(242), Value(0.0)}), listed({Value(0.75), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.34)})})}; invoke(t205979, NM(1868), SITE(135591), t205980, uint32_t(4)); }); });
return d_92273;
}
// face 124061
Value w15594(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92398 = c[0]; 
(void)({ const Value t206904 = P15_92398; ({ const Value t206905[] = {({ const Value t206906[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx2_4025, undefined, t206906, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t206904, NM(202), SITE(135965), t206905, uint32_t(3)); }); });
return undefined;
}
// dash 127490
Value w15785(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93348 = c[0]; 
(void)({ const Value t213172 = P15_93348; ({ const Value t213173[] = {({ const Value t213174[] = {Value(26.0), Value(24.0), Value(24.0), Value(7.0), Value(1.6)}; call(G.box6_4186, undefined, t213174, uint32_t(5)); }), TX(242)}; invoke(t213172, NM(202), SITE(138086), t213173, uint32_t(2)); }); });
(void)({ const Value t213175 = P15_93348; ({ const Value t213176[] = {({ const Value t213177[] = {Value(27.2), Value(25.0), Value(21.6), Value(5.0), Value(1.0)}; call(G.box6_4186, undefined, t213177, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t213175, NM(266), SITE(138087), t213176, uint32_t(4)); }); });
(void)({ const Value t213178 = P15_93348; ({ const Value t213179[] = {({ const Value t213180[] = {Value(36.8), Value(30.0), Value(2.6), Value(20.0)}; call(G.box6_4186, undefined, t213180, uint32_t(4)); }), TX(242)}; invoke(t213178, NM(202), SITE(138088), t213179, uint32_t(2)); }); });
Value d_93349 = ({ const Value t213181[] = {TX(10424)}; call(G.shut_4183, undefined, t213181, uint32_t(1)); });
(void)({ const Value t213182 = P15_93348; ({ const Value t213183[] = {d_93349, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t213182, NM(202), SITE(138089), t213183, uint32_t(2)); }); });
(void)({ const Value t213184 = P15_93348; ({ const Value t213185[] = {d_93349, Value((-26.0)), Value((-16.8)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.95)})})}; invoke(t213184, NM(266), SITE(138090), t213185, uint32_t(4)); }); });
(void)({ const Value t213186 = P15_93348; ({ const Value t213187[] = {({ const Value t213188[] = {TX(10425)}; call(G.run4_4184, undefined, t213188, uint32_t(1)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t213186, NM(204), SITE(138091), t213187, uint32_t(4)); }); });
(void)({ const Value t213189 = P15_93348; ({ const Value t213190[] = {({ const Value t213191[] = {TX(10426)}; call(G.shut_4183, undefined, t213191, uint32_t(1)); }), Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(38.0), Value(41.0), Value(44.0)})})})}; invoke(t213189, NM(266), SITE(138092), t213190, uint32_t(4)); }); });
(void)({ const Value t213192 = P15_93348; ({ const Value t213193[] = {({ const Value t213194[] = {TX(10427)}; call(G.run4_4184, undefined, t213194, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t213192, NM(204), SITE(138093), t213193, uint32_t(4)); }); });
(void)({ const Value t213195 = P15_93348; ({ const Value t213196[] = {({ const Value t213197[] = {TX(10428)}; call(G.shut_4183, undefined, t213197, uint32_t(1)); }), Value((-58.0)), Value((-41.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t213195, NM(266), SITE(138094), t213196, uint32_t(4)); }); });
(void)({ const Value t213198 = P15_93348; ({ const Value t213199[] = {({ const Value t213200[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box6_4186, undefined, t213200, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t213198, NM(202), SITE(138095), t213199, uint32_t(2)); }); });
(void)({ const Value t213201 = P15_93348; ({ const Value t213202[] = {({ const Value t213203[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box6_4186, undefined, t213203, uint32_t(5)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t213201, NM(204), SITE(138096), t213202, uint32_t(4)); }); });
(void)({ const Value t213204 = P15_93348; ({ const Value t213205[] = {({ const Value t213206[] = {Value((-26.8)), Value((-36.6)), Value(57.0), Value(15.6), Value(1.0)}; call(G.box6_4186, undefined, t213206, uint32_t(5)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t213204, NM(202), SITE(138097), t213205, uint32_t(2)); }); });
Value G17_93350 = ({ const Value t213207[] = {Value((-25.4)), Value((-34.8)), Value(54.2), Value(14.6), Value(1.4)}; call(G.box6_4186, undefined, t213207, uint32_t(5)); });
(void)({ const Value t213208 = P15_93348; ({ const Value t213209[] = {G17_93350, listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t213208, NM(202), SITE(138098), t213209, uint32_t(2)); }); });
(void)({ const Value t213210 = P15_93348; ({ const Value t213211[] = {G17_93350, Value((-35.0)), Value((-20.0)), listed({listed({Value(0.0), TX(263), Value(0.06)}), listed({Value(0.6), TX(242), Value(0.06)}), listed({Value(1.0), TX(242), Value(0.4)})})}; invoke(t213210, NM(266), SITE(138099), t213211, uint32_t(4)); }); });
(void)({ const Value t213212 = P15_93348; ({ const Value t213213[] = {G17_93350, Value(0.3), TX(242), Value(0.7)}; invoke(t213212, NM(204), SITE(138100), t213213, uint32_t(4)); }); });
for (Walk t213214(listed({Value((-1.0)), Value(1.0)})); t213214.next();) { Value k_93351 = t213214.now();
for (Walk t213215(listed({listed({Value(5.2), Value((-23.6)), listed({Value(92.0), Value(34.0), Value(38.0)})}), listed({Value(9.2), Value((-23.6)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(5.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(9.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})})})); t213215.next();) { const Value t213216 = listOf(t213215.now()); Value x_93352 = element(t213216, 0.0); Value y_93353 = element(t213216, 1.0); Value c2_93354 = element(t213216, 2.0);
{
(void)({ const Value t213217 = P15_93348; ({ const Value t213218[] = {({ const Value t213219[] = {Value((1.0 + (num(k_93351) * num(x_93352)))), y_93353, Value(1.05)}; call(G.ov3_4185, undefined, t213219, uint32_t(3)); }), c2_93354}; invoke(t213217, NM(202), SITE(138101), t213218, uint32_t(2)); }); });
(void)({ const Value t213220 = P15_93348; ({ const Value t213221[] = {({ const Value t213222[] = {Value((1.0 + (num(k_93351) * num(x_93352)))), y_93353, Value(1.05)}; call(G.ov3_4185, undefined, t213222, uint32_t(3)); }), Value(0.2), TX(242), Value(0.7)}; invoke(t213220, NM(204), SITE(138102), t213221, uint32_t(4)); }); });
}
}
}
(void)({ const Value t213223[] = {P15_93348, Value((-46.0)), Value((-40.0)), Value(12.0), Value(17.0), Value(7.0), Value(2.0)}; call(G.vent3_4194, undefined, t213223, uint32_t(7)); });
(void)({ const Value t213224 = P15_93348; ({ const Value t213225[] = {({ const Value t213226[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(6.0), Value(0.6)}; call(G.box6_4186, undefined, t213226, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t213224, NM(202), SITE(138103), t213225, uint32_t(2)); }); });
(void)({ const Value t213227 = P15_93348; ({ const Value t213228[] = {({ const Value t213229[] = {TX(10429)}; call(G.shut_4183, undefined, t213229, uint32_t(1)); }), Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t213227, NM(266), SITE(138104), t213228, uint32_t(4)); }); });
(void)({ const Value t213230 = P15_93348; ({ const Value t213231[] = {TX(10430), Value(0.4), TX(242), Value(0.8)}; invoke(t213230, NM(204), SITE(138105), t213231, uint32_t(4)); }); });
(void)({ const Value t213232 = P15_93348; ({ const Value t213233[] = {TX(10431), Value(0.4), TX(242), Value(0.8)}; invoke(t213232, NM(204), SITE(138106), t213233, uint32_t(4)); }); });
(void)({ const Value t213234 = P15_93348; ({ const Value t213235[] = {({ const Value t213236[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box6_4186, undefined, t213236, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t213234, NM(202), SITE(138107), t213235, uint32_t(2)); }); });
(void)({ const Value t213237 = P15_93348; ({ const Value t213238[] = {({ const Value t213239[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box6_4186, undefined, t213239, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t213237, NM(204), SITE(138108), t213238, uint32_t(4)); }); });
(void)({ const Value t213240 = P15_93348; ({ const Value t213241[] = {({ const Value t213242[] = {Value(38.0), Value((-27.4)), Value(2.6), Value(5.2), Value(0.7)}; call(G.box6_4186, undefined, t213242, uint32_t(5)); }), Value(0.35), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.9)}; invoke(t213240, NM(204), SITE(138109), t213241, uint32_t(4)); }); });
(void)({ const Value t213243 = P15_93348; ({ const Value t213244[] = {TX(10432), Value(0.25), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.8)}; invoke(t213243, NM(204), SITE(138110), t213244, uint32_t(4)); }); });
{ double i_93355 = 0.0;
for (; (i_93355 < 4.0); (i_93355 = (i_93355 + 1.0))) {
for (Walk t213246(listed({Value(44.4), Value(49.0)})); t213246.next();) { Value x_93356 = t213246.now();
{
Value y_93357 = ({ const Value t213247[] = {Value(((-22.6) - (i_93355 * 1.55)))}; call(G.R_4177, undefined, t213247, uint32_t(1)); });
(void)({ const Value t213248 = P15_93348; ({ const Value t213249[] = {({ const Value t213250[] = {Value((num(x_93356) - 1.0)), Value((num(y_93357) - 0.45)), Value(2.0), Value(0.9), Value(0.2)}; call(G.box6_4186, undefined, t213250, uint32_t(5)); }), listed({Value(150.0), Value(108.0), Value(34.0)}), Value(0.75)}; invoke(t213248, NM(202), SITE(138111), t213249, uint32_t(3)); }); });
(void)({ const Value t213251 = P15_93348; ({ const Value t213252[] = {({ const Value t213253[] = {add(x_93356, Value(1.7)), y_93357, Value(0.25)}; call(G.ov3_4185, undefined, t213253, uint32_t(3)); }), (truthy(i_93355) ? listed({Value(70.0), Value(30.0), Value(28.0)}) : listed({Value(150.0), Value(40.0), Value(34.0)}))}; invoke(t213251, NM(202), SITE(138112), t213252, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t213254 = P15_93348; ({ const Value t213255[] = {({ const Value t213256[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_4186, undefined, t213256, uint32_t(5)); }), listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t213254, NM(202), SITE(138113), t213255, uint32_t(2)); }); });
(void)({ const Value t213257 = P15_93348; ({ const Value t213258[] = {({ const Value t213259[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_4186, undefined, t213259, uint32_t(5)); }), Value((-37.4)), Value((-29.4)), listed({listed({Value(0.0), TX(263), Value(0.06)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t213257, NM(266), SITE(138114), t213258, uint32_t(4)); }); });
(void)({ const Value t213260 = P15_93348; ({ const Value t213261[] = {({ const Value t213262[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_4186, undefined, t213262, uint32_t(5)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t213260, NM(204), SITE(138115), t213261, uint32_t(4)); }); });
(void)({ const Value t213263 = P15_93348; ({ const Value t213264[] = {({ const Value t213265[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box6_4186, undefined, t213265, uint32_t(5)); }), TX(242)}; invoke(t213263, NM(202), SITE(138116), t213264, uint32_t(2)); }); });
(void)({ const Value t213266 = P15_93348; ({ const Value t213267[] = {({ const Value t213268[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box6_4186, undefined, t213268, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t213266, NM(204), SITE(138117), t213267, uint32_t(4)); }); });
(void)({ const Value t213269 = P15_93348; ({ const Value t213270[] = {({ const Value t213271[] = {Value(39.6), Value((-42.6)), Value(9.4), Value(2.2), Value(0.3)}; call(G.box6_4186, undefined, t213271, uint32_t(5)); }), listed({Value(58.0), Value(74.0), Value(60.0)}), Value(0.8)}; invoke(t213269, NM(202), SITE(138118), t213270, uint32_t(3)); }); });
(void)({ const Value t213272 = P15_93348; ({ const Value t213273[] = {({ const Value t213274[] = {Value(37.4), Value((-42.4)), Value(1.4)}; call(G.ov3_4185, undefined, t213274, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t213272, NM(202), SITE(138119), t213273, uint32_t(2)); }); });
(void)({ const Value t213275 = P15_93348; ({ const Value t213276[] = {({ const Value t213277[] = {Value(51.2), Value((-42.4)), Value(1.4)}; call(G.ov3_4185, undefined, t213277, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t213275, NM(202), SITE(138120), t213276, uint32_t(2)); }); });
{ double i_93358 = 0.0;
for (; (i_93358 < 5.0); (i_93358 = (i_93358 + 1.0))) {
(void)({ const Value t213279 = P15_93348; ({ const Value t213280[] = {({ const Value t213281[] = {Value((39.7 + (i_93358 * 1.95))), Value((-45.0)), Value(1.5), Value(1.0), Value(0.2)}; call(G.box6_4186, undefined, t213281, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t213279, NM(202), SITE(138121), t213280, uint32_t(2)); }); });
} }
{ double i_93359 = 0.0;
for (; (i_93359 < 5.0); (i_93359 = (i_93359 + 1.0))) {
{
(void)({ const Value t213283 = P15_93348; ({ const Value t213284[] = {({ const Value t213285[] = {Value((35.2 + (i_93359 * 3.75))), Value((-50.4)), Value(3.3), Value(3.2), Value(0.4)}; call(G.box6_4186, undefined, t213285, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t213283, NM(202), SITE(138122), t213284, uint32_t(2)); }); });
(void)({ const Value t213286 = P15_93348; ({ const Value t213287[] = {glue({TX(260), Value((36.1 + (i_93359 * 3.75))), TX(10433)}), Value(0.3), listed({Value(180.0), Value(186.0), Value(189.0)}), Value(0.7)}; invoke(t213286, NM(204), SITE(138123), t213287, uint32_t(4)); }); });
}
} }
(void)({ const Value t213288 = P15_93348; ({ const Value t213289[] = {({ const Value t213290[] = {Value(35.0), Value((-57.0)), Value(18.6), Value(5.4), Value(0.6)}; call(G.box6_4186, undefined, t213290, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t213288, NM(202), SITE(138124), t213289, uint32_t(2)); }); });
for (Walk t213291(listed({listed({Value((-53.0)), Value(42.0), listed({Value(90.0), Value(150.0), Value(200.0)})}), listed({Value((-55.2)), Value(47.0), listed({Value(200.0), Value(70.0), Value(56.0)})})})); t213291.next();) { const Value t213292 = listOf(t213291.now()); Value y_93360 = element(t213292, 0.0); Value x_93361 = element(t213292, 1.0); Value c2_93362 = element(t213292, 2.0);
{
(void)({ const Value t213293 = P15_93348; ({ const Value t213294[] = {glue({TX(10434), y_93360, TX(10435)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t213293, NM(204), SITE(138125), t213294, uint32_t(3)); }); });
(void)({ const Value t213295 = P15_93348; ({ const Value t213296[] = {({ const Value t213297[] = {x_93361, Value((num(y_93360) - 0.9)), Value(2.0), Value(1.8), Value(0.3)}; call(G.box6_4186, undefined, t213297, uint32_t(5)); }), c2_93362, Value(0.85)}; invoke(t213295, NM(202), SITE(138126), t213296, uint32_t(3)); }); });
}
}
(void)({ const Value t213298 = P15_93348; ({ const Value t213299[] = {({ const Value t213300[] = {TX(10436)}; call(G.shut_4183, undefined, t213300, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t213298, NM(202), SITE(138127), t213299, uint32_t(2)); }); });
(void)({ const Value t213301 = P15_93348; ({ const Value t213302[] = {({ const Value t213303[] = {TX(10437)}; call(G.shut_4183, undefined, t213303, uint32_t(1)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t213301, NM(202), SITE(138128), t213302, uint32_t(2)); }); });
(void)({ const Value t213304 = P15_93348; ({ const Value t213305[] = {TX(10438), Value(1.3), TX(2602)}; invoke(t213304, NM(204), SITE(138129), t213305, uint32_t(3)); }); });
(void)({ const Value t213306 = P15_93348; ({ const Value t213307[] = {({ const Value t213308[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov3_4185, undefined, t213308, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t213306, NM(202), SITE(138130), t213307, uint32_t(2)); }); });
(void)({ const Value t213309 = P15_93348; ({ const Value t213310[] = {({ const Value t213311[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov3_4185, undefined, t213311, uint32_t(3)); }), Value((-52.0)), Value((-46.0)), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), TX(263), Value(0.24)})})}; invoke(t213309, NM(266), SITE(138131), t213310, uint32_t(4)); }); });
return undefined;
}
// front 128047
Value w15803(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93431 = c[0]; 
(void)({ const Value t214366 = P15_93431; ({ const Value t214367[] = {({ const Value t214368[] = {Value((-62.0)), Value(17.0), Value(124.0), Value(16.0)}; call(G.box6_4186, undefined, t214368, uint32_t(4)); }), TX(242)}; invoke(t214366, NM(202), SITE(138476), t214367, uint32_t(2)); }); });
(void)({ const Value t214369 = P15_93431; ({ const Value t214370[] = {Value(75.2), Value(32.6), Value(22.5)}; invoke(t214369, NM(719), SITE(138477), t214370, uint32_t(3)); }); });
(void)({ const Value t214371 = P15_93431; ({ const Value t214372[] = {({ const Value t214373[] = {TX(10663)}; call(G.half2_4181, undefined, t214373, uint32_t(1)); }), Value(19.0), Value(26.0), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), TX(2581)})})}; invoke(t214371, NM(266), SITE(138478), t214372, uint32_t(4)); }); });
(void)({ const Value t214374[] = {P15_93431, ({ const Value t214375[] = {G.E59f_4221}; call(G.half2_4181, undefined, t214375, uint32_t(1)); }), Value(175.5), Value(24.0), Value(132.3), Value(94.0)}; call(G.paint2_4188, undefined, t214374, uint32_t(6)); });
(void)({ const Value t214376[] = {P15_93431, ({ const Value t214377[] = {TX(10664)}; call(G.half2_4181, undefined, t214377, uint32_t(1)); }), ({ const Value t214378[] = {TX(10665)}; call(G.half2_4181, undefined, t214378, uint32_t(1)); }), Value(95.0), Value(125.0)}; call(G.pane6_4190, undefined, t214376, uint32_t(5)); });
(void)({ const Value t214379 = P15_93431; ({ const Value t214380[] = {({ const Value t214381[] = {TX(10666)}; call(G.run4_4184, undefined, t214381, uint32_t(1)); }), Value(1.0), TX(242), Value(0.9)}; invoke(t214379, NM(204), SITE(138479), t214380, uint32_t(4)); }); });
(void)({ const Value t214382 = P15_93431; ({ const Value t214383[] = {({ const Value t214384[] = {TX(10667)}; call(G.run4_4184, undefined, t214384, uint32_t(1)); }), Value(1.0), TX(242), Value(0.9)}; invoke(t214382, NM(204), SITE(138480), t214383, uint32_t(4)); }); });
(void)({ const Value t214385 = P15_93431; ({ const Value t214386[] = {({ const Value t214387[] = {TX(10668)}; call(G.half2_4181, undefined, t214387, uint32_t(1)); }), Value(66.0), Value(96.0), listed({listed({Value(0.0), TX(289), Value(0.4)}), listed({Value(0.45), TX(289), Value(0.22)}), listed({Value(1.0), TX(356), Value(0.1)})})}; invoke(t214385, NM(266), SITE(138481), t214386, uint32_t(4)); }); });
(void)({ const Value t214388 = P15_93431; ({ const Value t214389[] = {({ const Value t214390[] = {TX(10669)}; call(G.run4_4184, undefined, t214390, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.75)}; invoke(t214388, NM(570), SITE(138482), t214389, uint32_t(4)); }); });
(void)({ const Value t214391 = P15_93431; ({ const Value t214392[] = {({ const Value t214393[] = {TX(10670)}; call(G.run4_4184, undefined, t214393, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.4)}; invoke(t214391, NM(570), SITE(138483), t214392, uint32_t(4)); }); });
(void)({ const Value t214394 = P15_93431; ({ const Value t214395[] = {({ const Value t214396[] = {TX(10671)}; call(G.shut_4183, undefined, t214396, uint32_t(1)); }), Value(72.0), Value(93.0), listed({listed({Value(0.0), TX(289), Value(0.02)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t214394, NM(1869), SITE(138484), t214395, uint32_t(4)); }); });
(void)({ const Value t214397 = P15_93431; ({ const Value t214398[] = {({ const Value t214399[] = {TX(10672)}; call(G.arch2_4182, undefined, t214399, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t214397, NM(204), SITE(138485), t214398, uint32_t(4)); }); });
(void)({ const Value t214400 = P15_93431; ({ const Value t214401[] = {({ const Value t214402[] = {TX(10673)}; call(G.half2_4181, undefined, t214402, uint32_t(1)); }), TX(242), Value(0.75)}; invoke(t214400, NM(202), SITE(138486), t214401, uint32_t(3)); }); });
Value o_93432 = TX(10674);
(void)({ const Value t214403 = P15_93431; ({ const Value t214404[] = {({ const Value t214405[] = {o_93432}; call(G.shut_4183, undefined, t214405, uint32_t(1)); }), TX(242), Value(0.9)}; invoke(t214403, NM(127), SITE(138487), t214404, uint32_t(3)); }); });
(void)({ const Value t214406 = P15_93431; ({ const Value t214407[] = {TX(8999), ({ const Value t214408[] = {TX(10675)}; call(G.shut_4183, undefined, t214408, uint32_t(1)); }), listed({Value(156.0), Value(162.0), Value(164.0)})}; invoke(t214406, NM(287), SITE(138488), t214407, uint32_t(3)); }); });
(void)({ const Value t214409 = P15_93431; ({ const Value t214410[] = {TX(212), ({ const Value t214411[] = {TX(10676)}; call(G.shut_4183, undefined, t214411, uint32_t(1)); }), listed({Value(140.0), Value(148.0), Value(152.0)})}; invoke(t214409, NM(287), SITE(138489), t214410, uint32_t(3)); }); });
(void)({ const Value t214412 = P15_93431; ({ const Value t214413[] = {({ const Value t214414[] = {TX(10676)}; call(G.shut_4183, undefined, t214414, uint32_t(1)); }), Value(58.0), Value(74.0), listed({listed({Value(0.0), TX(242), Value(0.26)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.24)})})}; invoke(t214412, NM(1869), SITE(138490), t214413, uint32_t(4)); }); });
(void)({ const Value t214415 = P15_93431; ({ const Value t214416[] = {TX(1937), ({ const Value t214417[] = {TX(10677)}; call(G.shut_4183, undefined, t214417, uint32_t(1)); }), listed({Value(206.0), Value(128.0), Value(40.0)})}; invoke(t214415, NM(287), SITE(138491), t214416, uint32_t(3)); }); });
for (Walk t214418(listed({Value(49.0), Value(53.0), Value(57.0), Value(61.0), Value(65.0)})); t214418.next();) { Value x_93433 = t214418.now();
(void)({ const Value t214419 = P15_93431; ({ const Value t214420[] = {glue({TX(260), x_93433, TX(10678)}), Value(0.25), TX(2581), Value(0.4)}; invoke(t214419, NM(570), SITE(138492), t214420, uint32_t(4)); }); });
}
(void)({ const Value t214421 = P15_93431; ({ const Value t214422[] = {({ const Value t214423[] = {Value(56.6), Value(66.0), Value(5.0)}; call(G.ov3_4185, undefined, t214423, uint32_t(3)); }), Value(0.35), TX(2581), Value(0.3)}; invoke(t214421, NM(570), SITE(138493), t214422, uint32_t(4)); }); });
for (Walk t214424(listed({Value(36.0), Value(39.6)})); t214424.next();) { Value x_93434 = t214424.now();
(void)({ const Value t214425 = P15_93431; ({ const Value t214426[] = {glue({TX(260), x_93434, TX(10679), Value((less(x_93434, Value(38.0), 0) ? 68.0 : 71.0))}), Value(0.25), TX(2581), Value(0.4)}; invoke(t214425, NM(570), SITE(138494), t214426, uint32_t(4)); }); });
}
(void)({ const Value t214427 = P15_93431; ({ const Value t214428[] = {({ const Value t214429[] = {TX(10680)}; call(G.half2_4181, undefined, t214429, uint32_t(1)); }), Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(356), Value(0.2)}), listed({Value(0.6), TX(289), Value(0.02)}), listed({Value(0.86), TX(289), Value(0.42)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t214427, NM(266), SITE(138495), t214428, uint32_t(4)); }); });
(void)({ const Value t214430 = P15_93431; ({ const Value t214431[] = {({ const Value t214432[] = {TX(10681)}; call(G.arch2_4182, undefined, t214432, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.8)}; invoke(t214430, NM(204), SITE(138496), t214431, uint32_t(4)); }); });
for (Walk t214433(listed({Value(53.6), Value(50.4), Value(47.0)})); t214433.next();) { Value y_93435 = t214433.now();
(void)({ const Value t214434 = P15_93431; ({ const Value t214435[] = {({ const Value t214436[] = {glue({TX(9606), y_93435, TX(10682), y_93435, TX(10658), Value((num(y_93435) - 1.0))})}; call(G.arch2_4182, undefined, t214436, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.5)}; invoke(t214434, NM(204), SITE(138497), t214435, uint32_t(4)); }); });
}
(void)({ const Value t214437 = P15_93431; ({ const Value t214438[] = {({ const Value t214439[] = {TX(10683)}; call(G.half2_4181, undefined, t214439, uint32_t(1)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(2581)}), listed({Value(0.5), TX(242)}), listed({Value(1.0), TX(242)})})}; invoke(t214437, NM(266), SITE(138498), t214438, uint32_t(4)); }); });
(void)({ const Value t214440 = P15_93431; ({ const Value t214441[] = {({ const Value t214442[] = {TX(10683)}; call(G.half2_4181, undefined, t214442, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t214440, NM(204), SITE(138499), t214441, uint32_t(4)); }); });
(void)({ const Value t214443 = P15_93431; ({ const Value t214444[] = {TX(10684), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.9)}; invoke(t214443, NM(204), SITE(138500), t214444, uint32_t(4)); }); });
(void)({ const Value t214445 = P15_93431; ({ const Value t214446[] = {({ const Value t214447[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov3_4185, undefined, t214447, uint32_t(3)); }), TX(356)}; invoke(t214445, NM(127), SITE(138501), t214446, uint32_t(2)); }); });
(void)({ const Value t214448 = P15_93431; ({ const Value t214449[] = {({ const Value t214450[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov3_4185, undefined, t214450, uint32_t(3)); }), Value(30.0), Value(44.0), listed({listed({Value(0.0), TX(1850), Value(0.2)}), listed({Value(1.0), TX(1850), Value(0.9)})})}; invoke(t214448, NM(1869), SITE(138502), t214449, uint32_t(4)); }); });
(void)({ const Value t214451 = P15_93431; ({ const Value t214452[] = {({ const Value t214453[] = {Value(50.4), Value(36.6), Value(4.7)}; call(G.ov3_4185, undefined, t214453, uint32_t(3)); }), TX(242)}; invoke(t214451, NM(127), SITE(138503), t214452, uint32_t(2)); }); });
(void)({ const Value t214454 = P15_93431; ({ const Value t214455[] = {({ const Value t214456[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov3_4185, undefined, t214456, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t214454, NM(127), SITE(138504), t214455, uint32_t(2)); }); });
(void)({ const Value t214457 = P15_93431; ({ const Value t214458[] = {({ const Value t214459[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov3_4185, undefined, t214459, uint32_t(3)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.12)})})}; invoke(t214457, NM(1869), SITE(138505), t214458, uint32_t(4)); }); });
(void)({ const Value t214460 = P15_93431; ({ const Value t214461[] = {TX(10685), Value(0.25), TX(2581), Value(0.5)}; invoke(t214460, NM(570), SITE(138506), t214461, uint32_t(4)); }); });
(void)({ const Value t214462 = P15_93431; ({ const Value t214463[] = {({ const Value t214464[] = {TX(10686)}; call(G.shut_4183, undefined, t214464, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(356)}), listed({Value(1.0), TX(242)})})}; invoke(t214462, NM(1869), SITE(138507), t214463, uint32_t(4)); }); });
(void)({ const Value t214465 = P15_93431; ({ const Value t214466[] = {({ const Value t214467[] = {TX(10686)}; call(G.shut_4183, undefined, t214467, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t214465, NM(570), SITE(138508), t214466, uint32_t(4)); }); });
(void)({ const Value t214468 = P15_93431; ({ const Value t214469[] = {({ const Value t214470[] = {TX(10687)}; call(G.half2_4181, undefined, t214470, uint32_t(1)); }), Value(24.0), Value(29.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t214468, NM(266), SITE(138509), t214469, uint32_t(4)); }); });
(void)({ const Value t214471 = P15_93431; ({ const Value t214472[] = {({ const Value t214473[] = {TX(10688)}; call(G.arch2_4182, undefined, t214473, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.6)}; invoke(t214471, NM(204), SITE(138510), t214472, uint32_t(4)); }); });
(void)({ const Value t214474 = P15_93431; ({ const Value t214475[] = {Value(0.0), Value(49.6), Value(30.6), Value(15.4)}; invoke(t214474, NM(631), SITE(138511), t214475, uint32_t(4)); }); });
(void)({ const Value t214476 = P15_93431; ({ const Value t214477[] = {({ const Value t214478[] = {TX(10689)}; call(G.run4_4184, undefined, t214478, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.7)}; invoke(t214476, NM(570), SITE(138512), t214477, uint32_t(4)); }); });
return undefined;
}
// draw 128278
Value w15814(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93463 = c[0]; 
Value c2_93464 = listed({Value(58.0), Value(62.0), Value(66.0)});
(void)({ const Value t214878[] = {P15_93463, Value(5.0), Value(25.0)}; call(G.stalks_4195, undefined, t214878, uint32_t(3)); });
Value h4_93465 = ({ const Value t214879[] = {TX(10770)}; call(G.half2_4181, undefined, t214879, uint32_t(1)); });
(void)({ const Value t214880 = P15_93463; ({ const Value t214881[] = {h4_93465, Value((-17.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(0.6), c2_93464}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t214880, NM(266), SITE(138646), t214881, uint32_t(4)); }); });
(void)({ const Value t214882 = P15_93463; ({ const Value t214883[] = {({ const Value t214884[] = {TX(10771)}; call(G.run4_4184, undefined, t214884, uint32_t(1)); }), Value(0.4), TX(242), Value(0.5)}; invoke(t214882, NM(570), SITE(138647), t214883, uint32_t(4)); }); });
(void)({ const Value t214885 = P15_93463; ({ const Value t214886[] = {({ const Value t214887[] = {TX(10772)}; call(G.arch2_4182, undefined, t214887, uint32_t(1)); }), Value(0.3), TX(242), Value(0.4)}; invoke(t214885, NM(204), SITE(138648), t214886, uint32_t(4)); }); });
(void)({ const Value t214888[] = {P15_93463, Value(18.8), Value(3.2), c2_93464}; call(G.rim2_4192, undefined, t214888, uint32_t(4)); });
(void)({ const Value t214889 = P15_93463; ({ const Value t214890[] = {({ const Value t214891[] = {Value(0.0), Value((-0.4)), Value(4.8)}; call(G.ov3_4185, undefined, t214891, uint32_t(3)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t214889, NM(204), SITE(138649), t214890, uint32_t(4)); }); });
(void)({ const Value t214892 = P15_93463; ({ const Value t214893[] = {({ const Value t214894[] = {Value(0.0), Value((-0.4)), Value(4.6)}; call(G.ov3_4185, undefined, t214894, uint32_t(3)); }), Value((-5.0)), Value(4.4), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t214892, NM(266), SITE(138650), t214893, uint32_t(4)); }); });
return undefined;
}
// draw 128640
Value w15826(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93529 = c[0]; 
Value c2_93530 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t215611 = P15_93529; ({ const Value t215612[] = {({ const Value t215613[] = {TX(10886)}; call(G.run4_4184, undefined, t215613, uint32_t(1)); }), Value(3.2), c2_93530, Value(1.0)}; invoke(t215611, NM(570), SITE(138891), t215612, uint32_t(4)); }); });
(void)({ const Value t215614 = P15_93529; ({ const Value t215615[] = {({ const Value t215616[] = {TX(10887)}; call(G.run4_4184, undefined, t215616, uint32_t(1)); }), Value(3.2), c2_93530, Value(1.0)}; invoke(t215614, NM(570), SITE(138892), t215615, uint32_t(4)); }); });
(void)({ const Value t215617 = P15_93529; ({ const Value t215618[] = {({ const Value t215619[] = {TX(10888)}; call(G.run4_4184, undefined, t215619, uint32_t(1)); }), Value(0.4), TX(263), Value(0.2)}; invoke(t215617, NM(570), SITE(138893), t215618, uint32_t(4)); }); });
(void)({ const Value t215620[] = {P15_93529, Value(23.4), Value(2.6), c2_93530}; call(G.rim2_4192, undefined, t215620, uint32_t(4)); });
Value p_93531 = ({ const Value t215621[] = {TX(10889)}; call(G.half2_4181, undefined, t215621, uint32_t(1)); });
(void)({ const Value t215622 = P15_93529; ({ const Value t215623[] = {p_93531, c2_93530}; invoke(t215622, NM(202), SITE(138894), t215623, uint32_t(2)); }); });
(void)({ const Value t215624 = P15_93529; ({ const Value t215625[] = {p_93531, Value((-7.4)), Value(6.6), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t215624, NM(266), SITE(138895), t215625, uint32_t(4)); }); });
(void)({ const Value t215626 = P15_93529; ({ const Value t215627[] = {p_93531, Value(0.4), TX(242), Value(0.7)}; invoke(t215626, NM(204), SITE(138896), t215627, uint32_t(4)); }); });
(void)({ const Value t215628 = P15_93529; ({ const Value t215629[] = {({ const Value t215630[] = {Value(0.0), Value((-0.4)), Value(4.6), Value(2.6)}; call(G.ov3_4185, undefined, t215630, uint32_t(4)); }), Value(0.4), TX(2603), Value(0.6)}; invoke(t215628, NM(204), SITE(138897), t215629, uint32_t(4)); }); });
return undefined;
}
// function 130448
Value w15901(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93926 = c.fn->held_()[0];  const Value t218722 = listOf(c[0]); Value c2_93928 = element(t218722, 0.0); Value x_93929 = element(t218722, 1.0); Value i_93930 = c[1]; 
(void)({ const Value t218723 = P15_93926; ({ const Value t218724[] = {glue({TX(260), x_93929, TX(11523)}), Value(0.5), TX(2603), Value(0.7)}; invoke(t218723, NM(204), SITE(140055), t218724, uint32_t(4)); }); });
(void)({ const Value t218725 = P15_93926; ({ const Value t218726[] = {({ const Value t218727[] = {x_93929, Value(((-22.2) - (Jmod(num(i_93930), 2.0) * 0.6))), Value(1.2), Value(1.8), Value(0.3)}; call(G.box7_4235, undefined, t218727, uint32_t(5)); }), c2_93928}; invoke(t218725, NM(202), SITE(140056), t218726, uint32_t(2)); }); });
return undefined;
}
// rear 131556
Value w15962(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94247 = c[0]; 
(void)({ const Value t220644 = P15_94247; ({ const Value t220645[] = {Value(74.4), Value(30.3), Value(22.0)}; invoke(t220644, NM(719), SITE(140804), t220645, uint32_t(3)); }); });
(void)({ const Value t220646 = P15_94247; ({ const Value t220647[] = {TX(11897), TX(242)}; invoke(t220646, NM(202), SITE(140805), t220647, uint32_t(2)); }); });
(void)({ const Value t220648[] = {P15_94247, ({ const Value t220649[] = {G.S28_4286}; call(G.hull5_4264, undefined, t220649, uint32_t(1)); }), Value(87.6), Value(132.3), made(SHAPE(2148), {Value(0.13), Value(0.3)})}; call(G.shell3_4268, undefined, t220648, uint32_t(5)); });
(void)({ const Value t220650 = P15_94247; ({ const Value t220651[] = {({ const Value t220652[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull5_4264, undefined, t220652, uint32_t(1)); }), Value(121.0), Value(130.6), listed({listed({Value(0.0), TX(1850), Value(0.55)}), listed({Value(0.35), TX(387), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t220650, NM(266), SITE(140806), t220651, uint32_t(4)); }); });
(void)({ const Value t220653 = P15_94247; ({ const Value t220654[] = {({ const Value t220655[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull5_4264, undefined, t220655, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.6)}; invoke(t220653, NM(204), SITE(140807), t220654, uint32_t(4)); }); });
(void)({ const Value t220656[] = {P15_94247, ({ const Value t220657[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(48.0), Value(83.0)}), listed({Value(52.6), Value(84.4)}), listed({Value(53.0), Value(88.0)}), listed({Value(47.0), Value(114.0)}), listed({Value(45.0), Value(117.6)}), listed({Value(41.0), Value(118.6)}), listed({Value(0.0), Value(119.4)})})}; call(G.hull5_4264, undefined, t220657, uint32_t(1)); }), ({ const Value t220658[] = {listed({listed({Value(0.0), Value(84.8)}), listed({Value(47.6), Value(84.8)}), listed({Value(50.8), Value(86.0)}), listed({Value(51.0), Value(88.6)}), listed({Value(45.4), Value(113.0)}), listed({Value(43.8), Value(115.8)}), listed({Value(40.4), Value(116.8)}), listed({Value(0.0), Value(117.6)})})}; call(G.hull5_4264, undefined, t220658, uint32_t(1)); }), Value(85.0), Value(118.0)}; call(G.pane8_4269, undefined, t220656, uint32_t(5)); });
(void)({ const Value t220659 = P15_94247; ({ const Value t220660[] = {TX(11898), Value(0.55), TX(2576), Value(0.8)}; invoke(t220659, NM(570), SITE(140808), t220660, uint32_t(4)); }); });
(void)({ const Value t220661 = P15_94247; ({ const Value t220662[] = {TX(11899), TX(242)}; invoke(t220661, NM(127), SITE(140809), t220662, uint32_t(2)); }); });
(void)({ const Value t220663 = P15_94247; ({ const Value t220664[] = {TX(11900), Value(1.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.9)}; invoke(t220663, NM(570), SITE(140810), t220664, uint32_t(4)); }); });
(void)({ const Value t220665 = P15_94247; ({ const Value t220666[] = {({ const Value t220667[] = {Value((-2.6)), Value(82.6), Value(1.9)}; call(G.el_4267, undefined, t220667, uint32_t(3)); }), TX(242)}; invoke(t220665, NM(202), SITE(140811), t220666, uint32_t(2)); }); });
(void)({ const Value t220668 = P15_94247; ({ const Value t220669[] = {TX(11901), Value(1.1), TX(242), Value(1.0)}; invoke(t220668, NM(204), SITE(140812), t220669, uint32_t(4)); }); });
(void)({ const Value t220670 = P15_94247; ({ const Value t220671[] = {TX(11902), Value(0.7), TX(242), Value(1.0)}; invoke(t220670, NM(204), SITE(140813), t220671, uint32_t(4)); }); });
(void)({ const Value t220672 = P15_94247; ({ const Value t220673[] = {TX(11903), Value(0.9), TX(242), Value(1.0)}; invoke(t220672, NM(204), SITE(140814), t220673, uint32_t(4)); }); });
(void)({ const Value t220674 = P15_94247; ({ const Value t220675[] = {TX(11904), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t220674, NM(204), SITE(140815), t220675, uint32_t(4)); }); });
Value v_94248 = TX(11905);
(void)({ const Value t220676 = P15_94247; ({ const Value t220677[] = {v_94248, TX(242)}; invoke(t220676, NM(127), SITE(140816), t220677, uint32_t(2)); }); });
{ double y_94249 = 63.4;
for (; (y_94249 < 79.0); (void)(y_94249 = (y_94249 + 2.0))) {
(void)({ const Value t220679 = P15_94247; ({ const Value t220680[] = {glue({TX(11906), Value(y_94249), TX(241), Value(((y_94249 > 76.0) ? 78.4 : ((y_94249 > 73.0) ? 80.4 : 81.8))), TX(1), Value(y_94249)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t220679, NM(570), SITE(140817), t220680, uint32_t(4)); }); });
} }
(void)({ const Value t220681 = P15_94247; ({ const Value t220682[] = {v_94248, Value(0.6), TX(2576), Value(0.8)}; invoke(t220681, NM(570), SITE(140818), t220682, uint32_t(4)); }); });
(void)({ const Value t220683 = P15_94247; ({ const Value t220684[] = {TX(11907), TX(242)}; invoke(t220683, NM(127), SITE(140819), t220684, uint32_t(2)); }); });
(void)({ const Value t220685 = P15_94247; ({ const Value t220686[] = {TX(1937), TX(11908)}; invoke(t220685, NM(287), SITE(140820), t220686, uint32_t(2)); }); });
(void)({ const Value t220687 = P15_94247; ({ const Value t220688[] = {TX(47), TX(11909)}; invoke(t220687, NM(287), SITE(140821), t220688, uint32_t(2)); }); });
{ double y_94250 = 62.4;
for (; (y_94250 < 81.0); (void)(y_94250 = (y_94250 + 1.8))) {
(void)({ const Value t220690 = P15_94247; ({ const Value t220691[] = {glue({TX(11910), Value(y_94250), TX(241), Value(((y_94250 > 72.0) ? 71.4 : 73.0)), TX(1), Value(y_94250)}), Value(0.22), TX(242), Value(0.32)}; invoke(t220690, NM(570), SITE(140822), t220691, uint32_t(4)); }); });
} }
(void)({ const Value t220692 = P15_94247; ({ const Value t220693[] = {TX(11911), Value(68.0), Value(71.4), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t220692, NM(1869), SITE(140823), t220693, uint32_t(4)); }); });
(void)({ const Value t220694 = P15_94247; ({ const Value t220695[] = {TX(11912), TX(356), Value(0.55)}; invoke(t220694, NM(202), SITE(140824), t220695, uint32_t(3)); }); });
(void)({ const Value t220696 = P15_94247; ({ const Value t220697[] = {TX(11912), Value(61.0), Value(76.0), listed({listed({Value(0.0), TX(289), Value(0.3)}), listed({Value(0.5), TX(356), Value(0.0)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; invoke(t220696, NM(266), SITE(140825), t220697, uint32_t(4)); }); });
(void)({ const Value t220698 = P15_94247; ({ const Value t220699[] = {Value(0.0), Value(68.8), Value(52.0), Value(11.0)}; invoke(t220698, NM(631), SITE(140826), t220699, uint32_t(4)); }); });
(void)({ const Value t220700 = P15_94247; ({ const Value t220701[] = {({ const Value t220702[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_4266, undefined, t220702, uint32_t(5)); }), TX(1850)}; invoke(t220700, NM(127), SITE(140827), t220701, uint32_t(2)); }); });
(void)({ const Value t220703 = P15_94247; ({ const Value t220704[] = {({ const Value t220705[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_4266, undefined, t220705, uint32_t(5)); }), Value(66.0), Value(74.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.2)})})}; invoke(t220703, NM(1869), SITE(140828), t220704, uint32_t(4)); }); });
(void)({ const Value t220706 = P15_94247; ({ const Value t220707[] = {({ const Value t220708[] = {Value(40.6), Value(65.4), Value(8.4), Value(9.0), Value(1.4)}; call(G.rr_4266, undefined, t220708, uint32_t(5)); }), TX(242)}; invoke(t220706, NM(127), SITE(140829), t220707, uint32_t(2)); }); });
(void)({ const Value t220709 = P15_94247; ({ const Value t220710[] = {TX(2595), ({ const Value t220711[] = {Value(41.2), Value(66.0), Value(7.2), Value(7.8), Value(1.0)}; call(G.rr_4266, undefined, t220711, uint32_t(5)); }), listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t220709, NM(287), SITE(140830), t220710, uint32_t(3)); }); });
(void)({ const Value t220712 = P15_94247; ({ const Value t220713[] = {TX(11913), Value(0.3), TX(242), Value(0.4)}; invoke(t220712, NM(570), SITE(140831), t220713, uint32_t(4)); }); });
(void)({ const Value t220714 = P15_94247; ({ const Value t220715[] = {TX(11914), Value(0.4), TX(2576), Value(0.4)}; invoke(t220714, NM(204), SITE(140832), t220715, uint32_t(4)); }); });
(void)({ const Value t220716 = P15_94247; ({ const Value t220717[] = {({ const Value t220718[] = {Value(0.0), Value(56.8), Value(1.5)}; call(G.el_4267, undefined, t220718, uint32_t(3)); }), TX(242)}; invoke(t220716, NM(202), SITE(140833), t220717, uint32_t(2)); }); });
(void)({ const Value t220719 = P15_94247; ({ const Value t220720[] = {({ const Value t220721[] = {Value(0.0), Value(56.8), Value(0.8)}; call(G.el_4267, undefined, t220721, uint32_t(3)); }), TX(2619)}; invoke(t220719, NM(202), SITE(140834), t220720, uint32_t(2)); }); });
(void)({ const Value t220722 = P15_94247; ({ const Value t220723[] = {TX(11915), TX(1850), Value(0.8)}; invoke(t220722, NM(202), SITE(140835), t220723, uint32_t(3)); }); });
(void)({ const Value t220724 = P15_94247; ({ const Value t220725[] = {TX(11916), Value(0.8), TX(2576), Value(0.9)}; invoke(t220724, NM(204), SITE(140836), t220725, uint32_t(4)); }); });
(void)({ const Value t220726 = P15_94247; ({ const Value t220727[] = {({ const Value t220728[] = {listed({listed({Value(0.0), Value(38.0)}), listed({Value(87.2), Value(38.0), Value(1.0)}), listed({Value(87.6), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(49.6)})})}; call(G.hull5_4264, undefined, t220728, uint32_t(1)); }), Value(38.0), Value(49.6), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(0.6), TX(289), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t220726, NM(266), SITE(140837), t220727, uint32_t(4)); }); });
(void)({ const Value t220729 = P15_94247; ({ const Value t220730[] = {TX(11917), Value(0.5), TX(2576), Value(0.7)}; invoke(t220729, NM(204), SITE(140838), t220730, uint32_t(4)); }); });
(void)({ const Value t220731 = P15_94247; ({ const Value t220732[] = {({ const Value t220733[] = {listed({listed({Value(0.0), Value(28.0)}), listed({Value(84.0), Value(28.0), Value(1.0)}), listed({Value(87.2), Value(37.4), Value(1.0)}), listed({Value(0.0), Value(37.4)})})}; call(G.hull5_4264, undefined, t220733, uint32_t(1)); }), Value(28.0), Value(37.4), listed({listed({Value(0.0), TX(1850), Value(0.2)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; invoke(t220731, NM(266), SITE(140839), t220732, uint32_t(4)); }); });
(void)({ const Value t220734 = P15_94247; ({ const Value t220735[] = {({ const Value t220736[] = {Value(61.6), Value(39.2), Value(12.0), Value(4.8), Value(0.5)}; call(G.rr_4266, undefined, t220736, uint32_t(5)); }), TX(1850)}; invoke(t220734, NM(127), SITE(140840), t220735, uint32_t(2)); }); });
(void)({ const Value t220737 = P15_94247; ({ const Value t220738[] = {({ const Value t220739[] = {Value(62.4), Value(39.8), Value(10.4), Value(3.6), Value(0.3)}; call(G.rr_4266, undefined, t220739, uint32_t(5)); }), listed({Value(156.0), Value(30.0), Value(26.0)})}; invoke(t220737, NM(127), SITE(140841), t220738, uint32_t(2)); }); });
(void)({ const Value t220740 = P15_94247; ({ const Value t220741[] = {TX(11918), TX(242)}; invoke(t220740, NM(202), SITE(140842), t220741, uint32_t(2)); }); });
(void)({ const Value t220742 = P15_94247; ({ const Value t220743[] = {TX(11919), Value(0.5), TX(2576), Value(0.8)}; invoke(t220742, NM(204), SITE(140843), t220743, uint32_t(4)); }); });
(void)({ const Value t220744 = P15_94247; ({ const Value t220745[] = {TX(11920), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t220744, NM(202), SITE(140844), t220745, uint32_t(2)); }); });
{ double x_94251 = (-20.0);
for (; (x_94251 < 46.0); (void)(x_94251 = (x_94251 + 11.0))) {
for (Walk t220747(listed({Value(20.0), Value(22.0), Value(24.0)})); t220747.next();) { Value y_94252 = t220747.now();
(void)({ const Value t220748 = P15_94247; ({ const Value t220749[] = {glue({TX(260), Value(x_94251), TX(1), y_94252, TX(11921)}), TX(242)}; invoke(t220748, NM(202), SITE(140845), t220749, uint32_t(2)); }); });
}
} }
(void)({ const Value t220750 = P15_94247; ({ const Value t220751[] = {({ const Value t220752[] = {Value((-74.0)), Value(26.4), Value(13.0), Value(5.0), Value(0.8)}; call(G.rr_4266, undefined, t220752, uint32_t(5)); }), TX(242)}; invoke(t220750, NM(202), SITE(140846), t220751, uint32_t(2)); }); });
(void)({ const Value t220753 = P15_94247; ({ const Value t220754[] = {({ const Value t220755[] = {Value((-73.2)), Value(27.0), Value(11.4), Value(3.8), Value(0.5)}; call(G.rr_4266, undefined, t220755, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t220753, NM(202), SITE(140847), t220754, uint32_t(2)); }); });
(void)({ const Value t220756 = P15_94247; ({ const Value t220757[] = {Value((-36.0)), Value(24.0), Value(3.7), Value(3.7), Value(false)}; invoke(t220756, NM(898), SITE(140848), t220757, uint32_t(5)); }); });
(void)({ const Value t220758 = P15_94247; ({ const Value t220759[] = {({ const Value t220760[] = {Value((-36.0)), Value(23.3), Value(2.9)}; call(G.el_4267, undefined, t220760, uint32_t(3)); }), Value(0.7), TX(2619), Value(0.8)}; invoke(t220758, NM(204), SITE(140849), t220759, uint32_t(4)); }); });
return undefined;
}
// front 131928
Value w15975(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94329 = c[0]; 
Value roof5_94330 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t221283 = P15_94329; ({ const Value t221284[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t221283, NM(719), SITE(141056), t221284, uint32_t(3)); }); });
(void)({ const Value t221285 = P15_94329; ({ const Value t221286[] = {TX(12031), TX(242)}; invoke(t221285, NM(202), SITE(141057), t221286, uint32_t(2)); }); });
Value G17_94331 = ({ const Value t221287[] = {listed({listed({Value(53.6), Value(60.0), Value(1.0)}), listed({Value(54.2), Value(93.6)}), listed({Value(53.0), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull5_4264, undefined, t221287, uint32_t(1)); });
(void)({ const Value t221288[] = {P15_94329, G17_94331, Value(54.0), Value(160.0), made(SHAPE(2124), {Value(0.4)})}; call(G.shell3_4268, undefined, t221288, uint32_t(5)); });
Value c2_94332 = ({ const Value t221289[] = {listed({listed({Value(0.0), Value(146.0)}), listed({Value(45.4), Value(145.0), Value(1.0)}), listed({Value(43.0), Value(150.4)}), listed({Value(37.4), Value(155.0)}), listed({Value(27.0), Value(158.0)}), listed({Value(0.0), Value(159.4)})})}; call(G.hull5_4264, undefined, t221289, uint32_t(1)); });
(void)({ const Value t221290 = P15_94329; ({ const Value t221291[] = {c2_94332, roof5_94330}; invoke(t221290, NM(202), SITE(141058), t221291, uint32_t(2)); }); });
(void)({ const Value t221292 = P15_94329; ({ const Value t221293[] = {c2_94332, Value(145.0), Value(160.0), listed({listed({Value(0.0), TX(242), Value(0.8)}), listed({Value(0.3), TX(242), Value(0.1)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t221292, NM(266), SITE(141059), t221293, uint32_t(4)); }); });
(void)({ const Value t221294 = P15_94329; ({ const Value t221295[] = {c2_94332, Value(0.5), TX(242), Value(0.8)}; invoke(t221294, NM(204), SITE(141060), t221295, uint32_t(4)); }); });
(void)({ const Value t221296[] = {P15_94329, ({ const Value t221297[] = {listed({listed({Value(0.0), Value(105.4)}), listed({Value(44.0), Value(105.6)}), listed({Value(49.0), Value(108.0)}), listed({Value(49.6), Value(112.0)}), listed({Value(47.0), Value(132.0)}), listed({Value(44.8), Value(141.0)}), listed({Value(41.0), Value(143.4)}), listed({Value(0.0), Value(144.0)})})}; call(G.hull5_4264, undefined, t221297, uint32_t(1)); }), ({ const Value t221298[] = {listed({listed({Value(0.0), Value(107.4)}), listed({Value(43.6), Value(107.6)}), listed({Value(47.0), Value(109.4)}), listed({Value(47.4), Value(112.6)}), listed({Value(44.8), Value(131.0)}), listed({Value(42.8), Value(139.4)}), listed({Value(40.0), Value(141.4)}), listed({Value(0.0), Value(142.0)})})}; call(G.hull5_4264, undefined, t221298, uint32_t(1)); }), Value(107.0), Value(142.0)}; call(G.pane8_4269, undefined, t221296, uint32_t(5)); });
(void)({ const Value t221299 = P15_94329; ({ const Value t221300[] = {TX(12032), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t221299, NM(204), SITE(141061), t221300, uint32_t(4)); }); });
(void)({ const Value t221301 = P15_94329; ({ const Value t221302[] = {TX(12033), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t221301, NM(204), SITE(141062), t221302, uint32_t(4)); }); });
(void)({ const Value t221303 = P15_94329; ({ const Value t221304[] = {({ const Value t221305[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_4266, undefined, t221305, uint32_t(5)); }), TX(387)}; invoke(t221303, NM(202), SITE(141063), t221304, uint32_t(2)); }); });
(void)({ const Value t221306 = P15_94329; ({ const Value t221307[] = {({ const Value t221308[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_4266, undefined, t221308, uint32_t(5)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t221306, NM(204), SITE(141064), t221307, uint32_t(4)); }); });
(void)({ const Value t221309 = P15_94329; ({ const Value t221310[] = {TX(12034), Value(0.5), TX(363), Value(0.8)}; invoke(t221309, NM(204), SITE(141065), t221310, uint32_t(4)); }); });
Value w_94333 = TX(12035);
(void)({ const Value t221311 = P15_94329; ({ const Value t221312[] = {w_94333, TX(387)}; invoke(t221311, NM(127), SITE(141066), t221312, uint32_t(2)); }); });
(void)({ const Value t221313[] = {P15_94329, w_94333, Value(29.0), Value(74.4), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(0.22), TX(1850), Value(0.25)}), listed({Value(0.5), TX(289), Value(0.15)}), listed({Value(0.72), TX(289), Value(0.1)}), listed({Value(1.0), TX(1850), Value(0.6)})})}; call(G.side4_4272, undefined, t221313, uint32_t(5)); });
(void)({ const Value t221314 = P15_94329; ({ const Value t221315[] = {w_94333, Value(47.0), Value(86.0), listed({listed({Value(0.0), TX(1850), Value(0.75)}), listed({Value(0.35), TX(1850), Value(0.1)}), listed({Value(0.6), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t221314, NM(1869), SITE(141067), t221315, uint32_t(4)); }); });
(void)({ const Value t221316 = P15_94329; ({ const Value t221317[] = {w_94333, Value(0.5), TX(2576), Value(0.7)}; invoke(t221316, NM(570), SITE(141068), t221317, uint32_t(4)); }); });
Value b_94334 = ({ const Value t221318[] = {listed({listed({Value(0.0), Value(46.6)}), listed({Value(27.6), Value(47.6), Value(1.0)}), listed({Value(30.0), Value(58.0)}), listed({Value(33.0), Value(73.0)}), listed({Value(38.4), Value(86.0)}), listed({Value(48.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(14.0), Value(99.0)}), listed({Value(0.0), Value(100.0)})})}; call(G.hull5_4264, undefined, t221318, uint32_t(1)); });
(void)({ const Value t221319 = P15_94329; ({ const Value t221320[] = {b_94334, TX(387)}; invoke(t221319, NM(202), SITE(141069), t221320, uint32_t(2)); }); });
(void)({ const Value t221321 = P15_94329; ({ const Value t221322[] = {b_94334, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1850), Value(0.75)}), listed({Value(0.2), TX(356), Value(0.5)}), listed({Value(0.32), TX(289), Value(0.15)}), listed({Value(0.5), TX(289), Value(0.05)}), listed({Value(0.68), TX(289), Value(0.15)}), listed({Value(0.8), TX(356), Value(0.5)}), listed({Value(1.0), TX(1850), Value(0.75)})})}; invoke(t221321, NM(1868), SITE(141070), t221322, uint32_t(4)); }); });
(void)({ const Value t221323 = P15_94329; ({ const Value t221324[] = {b_94334, Value(46.0), Value(100.0), listed({listed({Value(0.0), TX(1850), Value(0.4)}), listed({Value(0.2), TX(356), Value(0.0)}), listed({Value(0.6), TX(289), Value(0.2)}), listed({Value(1.0), TX(289), Value(0.45)})})}; invoke(t221323, NM(266), SITE(141071), t221324, uint32_t(4)); }); });
(void)({ const Value t221325 = P15_94329; ({ const Value t221326[] = {b_94334, Value(0.55), TX(2576), Value(0.8)}; invoke(t221325, NM(204), SITE(141072), t221326, uint32_t(4)); }); });
for (Walk t221327(listed({listed({Value(13.0), Value(10.0), Value(80.0)}), listed({Value(15.6), Value(12.4), Value(80.0)}), listed({Value(30.0), Value(21.6), Value(77.6)}), listed({Value(33.0), Value(24.4), Value(77.0)})})); t221327.next();) { const Value t221328 = listOf(t221327.now()); Value a2_94338 = element(t221328, 0.0); Value c1_94339 = element(t221328, 1.0); Value y_94340 = element(t221328, 2.0);
(void)({ const Value t221329 = P15_94329; ({ const Value t221330[] = {glue({TX(260), a2_94338, TX(12036), Value((num(a2_94338) - 1.0)), TX(12037), add(c1_94339, Value(1.0)), TX(10293), c1_94339, TX(1), y_94340}), Value(0.7), ((equal(a2_94338, Value(13.0)) || equal(a2_94338, Value(30.0))) ? TX(289) : TX(1850)), Value(0.6)}; invoke(t221329, NM(570), SITE(141073), t221330, uint32_t(4)); }); });
}
(void)({ const Value t221331 = P15_94329; ({ const Value t221332[] = {TX(12038), Value(0.5), TX(289), Value(0.5)}; invoke(t221331, NM(204), SITE(141074), t221332, uint32_t(4)); }); });
(void)({ const Value t221333 = P15_94329; ({ const Value t221334[] = {TX(12039), Value(0.4), TX(289), Value(0.5)}; invoke(t221333, NM(570), SITE(141075), t221334, uint32_t(4)); }); });
Value f3_94335 = TX(12040); Value i_94336 = TX(12041);
(void)({ const Value t221335 = P15_94329; ({ const Value t221336[] = {f3_94335, TX(363)}; invoke(t221335, NM(202), SITE(141076), t221336, uint32_t(2)); }); });
(void)({ const Value t221337 = P15_94329; ({ const Value t221338[] = {f3_94335, Value(55.0), Value(74.4), listed({listed({Value(0.0), TX(2602), Value(0.8)}), listed({Value(0.5), TX(363), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t221337, NM(266), SITE(141077), t221338, uint32_t(4)); }); });
(void)({ const Value t221339 = P15_94329; ({ const Value t221340[] = {f3_94335, Value(0.4), TX(242), Value(0.7)}; invoke(t221339, NM(204), SITE(141078), t221340, uint32_t(4)); }); });
(void)({ const Value t221341 = P15_94329; ({ const Value t221342[] = {i_94336, TX(242)}; invoke(t221341, NM(202), SITE(141079), t221342, uint32_t(2)); }); });
for (Walk t221343(listed({listed({Value(60.6), Value(22.0)}), listed({Value(64.0), Value(22.6)}), listed({Value(67.4), Value(23.2)})})); t221343.next();) { const Value t221344 = listOf(t221343.now()); Value y_94341 = element(t221344, 0.0); Value x_94342 = element(t221344, 1.0);
{
(void)({ const Value t221345 = P15_94329; ({ const Value t221346[] = {glue({TX(260), Value((-num(x_94342))), TX(1), y_94341, TX(241), x_94342, TX(1), y_94341}), Value(1.0), TX(2619), Value(1.0)}; invoke(t221345, NM(204), SITE(141080), t221346, uint32_t(4)); }); });
(void)({ const Value t221347 = P15_94329; ({ const Value t221348[] = {glue({TX(260), Value((-num(x_94342))), TX(1), Value((num(y_94341) - 0.5)), TX(241), x_94342, TX(1), Value((num(y_94341) - 0.5))}), Value(0.3), TX(242), Value(0.6)}; invoke(t221347, NM(204), SITE(141081), t221348, uint32_t(4)); }); });
}
}
(void)({ const Value t221349 = P15_94329; ({ const Value t221350[] = {TX(12042), Value(0.8), TX(2619), Value(0.9)}; invoke(t221349, NM(570), SITE(141082), t221350, uint32_t(4)); }); });
(void)({ const Value t221351 = P15_94329; ({ const Value t221352[] = {TX(12043), TX(2602)}; invoke(t221351, NM(127), SITE(141083), t221352, uint32_t(2)); }); });
(void)({ const Value t221353 = P15_94329; ({ const Value t221354[] = {TX(12044), Value(0.4), TX(242), Value(0.7)}; invoke(t221353, NM(570), SITE(141084), t221354, uint32_t(4)); }); });
(void)({ const Value t221355[] = {P15_94329, Value(49.6), Value(81.4), Value(7.4), TX(212)}; call(G.glassRound_4274, undefined, t221355, uint32_t(5)); });
(void)({ const Value t221356 = P15_94329; ({ const Value t221357[] = {({ const Value t221358[] = {Value(61.6), Value(62.0), Value(4.6)}; call(G.el_4267, undefined, t221358, uint32_t(3)); }), TX(242), Value(0.5)}; invoke(t221356, NM(127), SITE(141085), t221357, uint32_t(3)); }); });
(void)({ const Value t221359 = P15_94329; ({ const Value t221360[] = {({ const Value t221361[] = {Value(61.6), Value(62.0), Value(4.4)}; call(G.el_4267, undefined, t221361, uint32_t(3)); }), listed({Value(212.0), Value(204.0), Value(186.0)})}; invoke(t221359, NM(127), SITE(141086), t221360, uint32_t(2)); }); });
(void)({ const Value t221362 = P15_94329; ({ const Value t221363[] = {TX(1937), ({ const Value t221364[] = {Value(61.6), Value(62.0), Value(3.4)}; call(G.el_4267, undefined, t221364, uint32_t(3)); })}; invoke(t221362, NM(287), SITE(141087), t221363, uint32_t(2)); }); });
(void)({ const Value t221365 = P15_94329; ({ const Value t221366[] = {({ const Value t221367[] = {Value(61.6), Value(62.0), Value(1.8)}; call(G.el_4267, undefined, t221367, uint32_t(3)); }), Value(0.3), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.7)}; invoke(t221365, NM(570), SITE(141088), t221366, uint32_t(4)); }); });
(void)({ const Value t221368 = P15_94329; ({ const Value t221369[] = {TX(12045), TX(263), Value(0.5)}; invoke(t221368, NM(127), SITE(141089), t221369, uint32_t(3)); }); });
Value m3_94337 = TX(12046);
(void)({ const Value t221370 = P15_94329; ({ const Value t221371[] = {m3_94337, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t221370, NM(202), SITE(141090), t221371, uint32_t(2)); }); });
(void)({ const Value t221372 = P15_94329; ({ const Value t221373[] = {m3_94337, Value(40.6), Value(47.6), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t221372, NM(266), SITE(141091), t221373, uint32_t(4)); }); });
(void)({ const Value t221374 = P15_94329; ({ const Value t221375[] = {m3_94337, Value(0.45), TX(242), Value(0.7)}; invoke(t221374, NM(204), SITE(141092), t221375, uint32_t(4)); }); });
(void)({ const Value t221376 = P15_94329; ({ const Value t221377[] = {({ const Value t221378[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_4267, undefined, t221378, uint32_t(3)); }), TX(2602)}; invoke(t221376, NM(127), SITE(141093), t221377, uint32_t(2)); }); });
(void)({ const Value t221379 = P15_94329; ({ const Value t221380[] = {({ const Value t221381[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_4267, undefined, t221381, uint32_t(3)); }), Value(0.25), TX(242), Value(0.7)}; invoke(t221379, NM(570), SITE(141094), t221380, uint32_t(4)); }); });
(void)({ const Value t221382 = P15_94329; ({ const Value t221383[] = {TX(12047), listed({Value(168.0), Value(172.0), Value(174.0)})}; invoke(t221382, NM(127), SITE(141095), t221383, uint32_t(2)); }); });
(void)({ const Value t221384 = P15_94329; ({ const Value t221385[] = {TX(12047), Value(0.4), TX(242), Value(0.7)}; invoke(t221384, NM(570), SITE(141096), t221385, uint32_t(4)); }); });
(void)({ const Value t221386 = P15_94329; ({ const Value t221387[] = {({ const Value t221388[] = {Value(38.2), Value(39.4), Value(2.8), Value(17.4), Value(1.2)}; call(G.rr_4266, undefined, t221388, uint32_t(5)); }), TX(242)}; invoke(t221386, NM(127), SITE(141097), t221387, uint32_t(2)); }); });
(void)({ const Value t221389 = P15_94329; ({ const Value t221390[] = {Value(0.0), Value(41.0), Value(46.0), Value(10.0)}; invoke(t221389, NM(631), SITE(141098), t221390, uint32_t(4)); }); });
return undefined;
}
// lens2 134259
Value w16061(const Call& c) { (void)c;     Value P15_94985 = c[0]; Value d_94986 = c[1]; Value y02_94987 = c[2]; Value y12_94988 = c[3]; 
return ({ const Value t225245 = P15_94985; ({ const Value t225246[] = {d_94986, y02_94987, y12_94988, listed({listed({Value(0.0), TX(242), Value(0.22)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t225245, NM(1869), SITE(142617), t225246, uint32_t(4)); }); });
}
// draw 135506
Value w16103(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95233 = c[0]; 
(void)({ const Value t227743[] = {P15_95233, Value(3.6), Value(25.0)}; call(G.stalks_4195, undefined, t227743, uint32_t(3)); });
Value c2_95234 = listed({Value(40.0), Value(43.0), Value(45.0)});
for (Walk t227744(listed({Value((-1.0)), Value(1.0)})); t227744.next();) { Value k_95236 = t227744.now();
(void)({ const Value t227745[] = {P15_95233, listed({listed({Value((num(k_95236) * 5.0)), Value(1.4)}), listed({Value((num(k_95236) * 17.0)), Value(3.0)})}), Value(7.0), Value(5.6), c2_95234}; call(G.spoke2_4193, undefined, t227745, uint32_t(5)); });
}
(void)({ const Value t227746[] = {P15_95233, listed({listed({Value((-3.0)), Value((-6.0))}), listed({Value((-6.0)), Value((-16.4))})}), Value(4.6), Value(3.6), c2_95234}; call(G.spoke2_4193, undefined, t227746, uint32_t(5)); });
(void)({ const Value t227747[] = {P15_95233, listed({listed({Value(3.0), Value((-6.0))}), listed({Value(6.0), Value((-16.4))})}), Value(4.6), Value(3.6), c2_95234}; call(G.spoke2_4193, undefined, t227747, uint32_t(5)); });
(void)({ const Value t227748[] = {P15_95233, Value(18.4), Value(3.2), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_4192, undefined, t227748, uint32_t(4)); });
Value h4_95235 = ({ const Value t227749[] = {TX(13274)}; call(G.half2_4181, undefined, t227749, uint32_t(1)); });
(void)({ const Value t227750 = P15_95233; ({ const Value t227751[] = {h4_95235, Value((-11.0)), Value(8.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t227750, NM(266), SITE(143458), t227751, uint32_t(4)); }); });
(void)({ const Value t227752 = P15_95233; ({ const Value t227753[] = {h4_95235, Value(0.45), TX(242), Value(0.8)}; invoke(t227752, NM(204), SITE(143459), t227753, uint32_t(4)); }); });
(void)({ const Value t227754 = P15_95233; ({ const Value t227755[] = {({ const Value t227756[] = {TX(13275)}; call(G.arch2_4182, undefined, t227756, uint32_t(1)); }), Value(0.3), TX(242), Value(0.6)}; invoke(t227754, NM(204), SITE(143460), t227755, uint32_t(4)); }); });
return undefined;
}
// function 136809
Value w16228(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_95898 = c.fn->held_()[0];  Value q2_95901 = c[0]; 
return Value(less(({ const Value t229926[] = {q2_95901, n3_95898}; call(G.dot2_4376, undefined, t229926, uint32_t(2)); }), Value(0.98), 0));
}
// at10 136862
Value w16248(const Call& c) { (void)c;     Value x_95977 = c[0]; Value tail3_95978 = c[1]; 
return Value(((num(x_95977) - num(tail3_95978)) * 100.0));
}
// function 137610
Value w16332(const Call& c) { Globals& G = *now_; (void)c;   const Value l_96271 = c.fn->held_()[0]; const Value r_96270 = c.fn->held_()[1];  Value k_96273 = c[0]; 
return Value(((!truthy(({ const Value t230843 = G.TASTE_4410; ({ const Value t230844[] = {k_96273}; invoke(t230843, NM(306), SITE(144940), t230844, uint32_t(1)); }); })) && !truthy(({ const Value t230845 = get(l_96271, NM(499), SITE(144941)); ({ const Value t230846[] = {k_96273}; invoke(t230845, NM(306), SITE(144942), t230846, uint32_t(1)); }); }))) && ({ Value t230848 = element(r_96270, k_96273); !equal(t230848, (truthy(({ const bool t230847 = equal(k_96273, TX(60)); !t230847 ? Value(t230847) : get(r_96270, NM(1847), SITE(144946)); })) ? Value(Jmax(1.0, num(get(get(l_96271, NM(200), SITE(144943)), NM(113), SITE(144944))))) : element(get(l_96271, NM(200), SITE(144945)), k_96273))); })));
}
// axle 138995
Value w16452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_97042 = c[0]; Value s2_97043 = c[1]; Value o_97044 = c[2]; Value want_97045 = c[3]; Value dt_97046 = c[4]; 
Value P15_97047 = get(self, NM(794), SITE(146442));
Value i_97048 = element(get(self, NM(132), SITE(146443)), a2_97042);
if ((less(i_97048, Value(0.0), 3) && (std::fabs(({ Value t232648 = add(s2_97043, Value(G.FOOT2_4467)); (num(t232648) - num(element(P15_97047, (({ Value t232647 = i_97048; (num(t232647) * G.RP_4466); }) + 3.0)))); })) > 9.0))) {
{
(void)(i_97048 = Value(({ const double t232649 = (-1.0); put(get(self, NM(132), SITE(146444)), a2_97042, Value(t232649)); t232649; })));
(void)({ const double t232650 = 0.0; put(get(self, NM(248), SITE(146445)), a2_97042, Value(t232650)); t232650; });
}
}
if (less(i_97048, Value(0.0), 0)) {
{
if (less(want_97045, Value(0.05), 0)) {
return undefined;
}
(void)({ const double t232651 = 0.0; put(get(self, NM(248), SITE(146446)), a2_97042, Value(t232651)); t232651; });
(void)(i_97048 = ({ Value t232655 = get(self, NM(132), SITE(146448)); ({ const Value t232654 = ({ const Value t232652 = self; ({ const Value t232653[] = {a2_97042, Value((num(s2_97043) - G.FOOT2_4467)), o_97044, Value(0.0)}; invoke(t232652, NM(477), SITE(146447), t232653, uint32_t(4)); }); }); put(t232655, a2_97042, t232654); t232654; }); }));
}
}
double j_97049 = ({ Value t232656 = i_97048; (num(t232656) * G.RP_4466); }); Value at15_97050 = add(s2_97043, Value(G.FOOT2_4467)); double way3_97051 = std::fabs((num(at15_97050) - num(element(P15_97047, (j_97049 + 3.0)))));
if ((less(want_97045, Value(0.05), 0) && (way3_97051 < 0.0001))) {
{
(void)({ const double t232657 = (-1.0); put(get(self, NM(132), SITE(146449)), a2_97042, Value(t232657)); t232657; });
return undefined;
}
}
Value d_97052 = element(get(self, NM(248), SITE(146450)), a2_97042);
(void)(d_97052 = ({ Value t232659 = d_97052; add(t232659, Value(({ double t232658 = (num(want_97045) - num(d_97052)); (t232658 * (1.0 - std::exp((((-way3_97051) * 2.2) - (less(want_97045, d_97052, 1) ? (num(dt_97046) * 1.8) : 0.0))))); }))); }));
(void)({ Value t232661 = get(self, NM(248), SITE(146451)); ({ const Value t232660 = d_97052; put(t232661, a2_97042, t232660); t232660; }); });
bool back5_97053 = ((({ double t232663 = (num(at15_97050) - num(element(P15_97047, (j_97049 + 3.0)))); (t232663 * ({ Value t232662 = element(P15_97047, (j_97049 + 3.0)); (num(t232662) - num(element(P15_97047, j_97049))); })); }) < (-0.000001)) && (way3_97051 > 0.02));
Value k_97054 = i_97048;
if (back5_97053) {
(void)(k_97054 = ({ Value t232667 = get(self, NM(132), SITE(146453)); ({ const Value t232666 = ({ const Value t232664 = self; ({ const Value t232665[] = {a2_97042, i_97048}; invoke(t232664, NM(526), SITE(146452), t232665, uint32_t(2)); }); }); put(t232667, a2_97042, t232666); t232666; }); }));
}
{
double q2_97055 = ({ Value t232668 = k_97054; (num(t232668) * G.RP_4466); });
(void)({ const Value t232669 = at15_97050; put(P15_97047, Value((q2_97055 + 3.0)), t232669); t232669; });
(void)({ const Value t232670 = o_97044; put(P15_97047, Value((q2_97055 + 4.0)), t232670); t232670; });
(void)({ const Value t232671 = d_97052; put(P15_97047, Value((q2_97055 + 5.0)), t232671); t232671; });
(void)({ const Value t232672 = get(self, NM(154), SITE(146454)); put(P15_97047, Value((q2_97055 + 7.0)), t232672); t232672; });
(void)({ Value t232678 = get(self, NM(561), SITE(146457)); Value t232679 = k_97054; ({ const double t232677 = ({ const Value t232673 = self; const Value t232675 = get(t232673, NM(1379), SITE(146455)); const double t232676 = (num(t232675) + 1.0); set(t232673, NM(1379), Value(t232676), SITE(146456)); t232676; }); put(t232678, t232679, Value(t232677)); t232677; }); });
(void)({ const double t232680 = Jmax(num(get(self, NM(1311), SITE(146458))), num(at15_97050)); set(self, NM(1311), Value(t232680), SITE(146459)); t232680; });
double len2_97056 = std::fabs((num(at15_97050) - num(element(P15_97047, q2_97055))));
if ((less(want_97045, Value(0.05), 0) && less(d_97052, Value(0.02), 0))) {
{
(void)({ const double t232681 = (-1.0); put(get(self, NM(132), SITE(146460)), a2_97042, Value(t232681)); t232681; });
return undefined;
}
}
if ((((len2_97056 > 3.0) || ((len2_97056 > 0.3) && (std::fabs(({ Value t232682 = d_97052; (num(t232682) - num(element(P15_97047, (q2_97055 + 2.0)))); })) > 0.12))) || ((len2_97056 > 0.6) && (std::fabs((num(o_97044) - num(element(P15_97047, (q2_97055 + 1.0))))) > 0.1)))) {
(void)({ Value t232686 = get(self, NM(132), SITE(146462)); ({ const Value t232685 = ({ const Value t232683 = self; ({ const Value t232684[] = {a2_97042, k_97054}; invoke(t232683, NM(526), SITE(146461), t232684, uint32_t(2)); }); }); put(t232686, a2_97042, t232685); t232685; }); });
}
}
return undefined;
}
// H6 139412
Value f16470(Value X_97147, Value w_97138) { 
return ({ const Value t233130 = w_97138; ({ const Value t233131[] = {X_97147}; invoke(t233130, NM(42), SITE(146857), t233131, uint32_t(1)); }); });
}
Value w16470(const Call& c) { (void)c; const Value w_97138 = c.fn->held_()[0]; return Value(f16470(c[0], w_97138)); }
// soil_ 140224
Value w16539(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_97522 = c[0]; Value s2_97523 = c[1]; 
const Value t233915 = listOf(({ const Value t233913 = get(self, NM(4), SITE(147564)); ({ const Value t233914[] = {s2_97523}; invoke(t233913, NM(427), SITE(147565), t233914, uint32_t(1)); }); })); Value a2_97524 = element(t233915, 0.0); Value b_97525 = element(t233915, 1.0); Value t_97526 = element(t233915, 2.0); Value RG_97527 = get(get(get(self, NM(4), SITE(147566)), NM(79), SITE(147567)), NM(419), SITE(147568));
return ({ const Value t233916 = K_97522; ({ const Value t233917[] = {f16540(element(RG_97527, a2_97524), K_97522), f16540(element(RG_97527, b_97525), K_97522), t_97526}; invoke(t233916, NM(264), SITE(147569), t233917, uint32_t(3)); }); });
}
// snowy 140238
Value w16543(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_97544 = c[0]; Value L3_97545 = c[1]; Value here3_97546 = c[2]; 
Value W9_97547 = (equal(get(get(get(self, NM(4), SITE(147591)), NM(79), SITE(147592)), NM(50), SITE(147593)), TX(64)) ? Value(0.0) : ({ const Value t233943 = get(K_97544, NM(358), SITE(147590)); truthy(t233943) ? t233943 : Value(0.0); }));
if (less(W9_97547, Value(0.01), 0)) {
return listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
Value S37_97548 = ({ const Value t233944 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t233945[] = {Value(function(w16544, "", 2, {here3_97546}, 2))}; invoke(t233944, NM(16), SITE(147594), t233945, uint32_t(1)); }); }); Value a2_97549 = ({ const Value t233946 = K_97544; ({ const Value t233947[] = {get(L3_97545, NM(79), SITE(147595)), S37_97548, Value(({ double t233949 = (0.22 + (0.16 * num(({ const Value t233948 = get(L3_97545, NM(351), SITE(147596)); truthy(t233948) ? t233948 : Value(0.0); })))); (t233949 + (0.62 * num(get(L3_97545, NM(293), SITE(147597))))); }))}; invoke(t233946, NM(264), SITE(147598), t233947, uint32_t(3)); }); }); Value b_97550 = ({ const Value t233950 = K_97544; ({ const Value t233951[] = {get(L3_97545, NM(13), SITE(147599)), get(L3_97545, NM(303), SITE(147600)), Value(0.6)}; invoke(t233950, NM(264), SITE(147601), t233951, uint32_t(3)); }); });
return ({ Arr* t233952 = array(2); spread(t233952, ({ const Value t233955 = ({ const Value t233953 = K_97544; ({ const Value t233954[] = {a2_97549, b_97550, Value((0.34 * (1.0 - num(get(L3_97545, NM(293), SITE(147602))))))}; invoke(t233953, NM(264), SITE(147603), t233954, uint32_t(3)); }); }); ({ const Value t233956[] = {Value(function(w16545, "", 1, {}, 2))}; invoke(t233955, NM(16), SITE(147604), t233956, uint32_t(1)); }); })); t233952->push(Value(Jmin(1.0, num(W9_97547)))); Value{t233952}; });
}
// function 141282
Value w16657(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_98261 = c.fn->held_()[0];  const Value t235983 = listOf(c[0]); Value b_98263 = element(t235983, 0.0); Value h4_98264 = element(t235983, 1.0); 
return element(({ const Value t235984 = self; ({ const Value t235985[] = {b_98263, h4_98264, o_98261}; invoke(t235984, NM(54), SITE(149317), t235985, uint32_t(3)); }); }), 1.0);
}
// function 143164
Value w16815(const Call& c) { (void)c;      
return Value(0.755);
}
// lensOf 143518
Value w16849(const Call& c) { Globals& G = *now_; (void)c;     Value i_99059 = c[0]; 
return ({ Value t238999; t238999 = ({ const Value t239000 = element(G.BIKES3_4628, i_99059); if (t239000.none()) goto L238998; get(t239000, NM(664), SITE(151189)); }); L238998: t238999; });
}
// beam 145632
Value w16995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99820 = c[0]; Value v_99821 = c[1]; 
Value k_99822 = get(v_99821, NM(164), SITE(153018));
{ double i_99823 = 0.0;
for (; (i_99823 < 2.0); (i_99823 = (i_99823 + 1.0))) {
{
double m3_99824 = (truthy(i_99823) ? 0.0 : (-0.178)); bool on13_99825 = (less(get(self, NM(716), SITE(153019)), Value((m3_99824 - 0.02)), 3) && (({ Value t241399 = get(self, NM(716), SITE(153020)); (num(t241399) - ({ Value t241398 = get(get(self, NM(3236), SITE(153021)), NM(716), SITE(153022)); (num(t241398) - num(get(get(self, NM(3236), SITE(153023)), NM(665), SITE(153024)))); })); }) < m3_99824)); Value p_99826 = ({ const Value t241400 = v_99821; ({ const Value t241401[] = {Value(m3_99824)}; invoke(t241400, NM(114), SITE(153025), t241401, uint32_t(1)); }); }); double h4_99827 = Jmax(4.0, (0.1 * num(k_99822)));
(void)({ const Value t241402 = TX(5172); set(x_99820, NM(179), t241402, SITE(153026)); t241402; });
(void)({ const double t241403 = 1.0; set(x_99820, NM(183), Value(t241403), SITE(153027)); t241403; });
(void)({ const Value t241404 = x_99820; invoke(t241404, NM(180), SITE(153028), nullptr, uint32_t(0)); });
(void)({ const Value t241405 = x_99820; ({ const Value t241406[] = {p_99826, get(v_99821, NM(8), SITE(153029))}; invoke(t241405, NM(187), SITE(153030), t241406, uint32_t(2)); }); });
(void)({ const Value t241407 = x_99820; ({ const Value t241408[] = {p_99826, Value((num(get(v_99821, NM(8), SITE(153031))) - h4_99827))}; invoke(t241407, NM(186), SITE(153032), t241408, uint32_t(2)); }); });
(void)({ const Value t241409 = x_99820; invoke(t241409, NM(184), SITE(153033), nullptr, uint32_t(0)); });
(void)({ const Value t241410 = (on13_99825 ? TX(402) : TX(2498)); set(x_99820, NM(27), t241410, SITE(153034)); t241410; });
(void)({ const Value t241411 = x_99820; invoke(t241411, NM(180), SITE(153035), nullptr, uint32_t(0)); });
(void)({ const Value t241412 = x_99820; ({ const Value t241413[] = {p_99826, Value((num(get(v_99821, NM(8), SITE(153036))) - h4_99827)), Value(Jmax(1.1, (0.04 * num(k_99822)))), Value(0.0), Value(G.TAU62_4642)}; invoke(t241412, NM(196), SITE(153037), t241413, uint32_t(5)); }); });
(void)({ const Value t241414 = x_99820; invoke(t241414, NM(182), SITE(153038), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// warm14 147292
Value w17099(const Call& c) { Globals& G = *now_; (void)c;     Value worker_100754 = c[0]; 
(void)({ const Value t243698 = G.GL2_4459; invoke(t243698, NM(538), SITE(155083), nullptr, uint32_t(0)); });
if (truthy(worker_100754)) {
(void)call(G.warm13_4400, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// wants 147316
Value w17103(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(get(get(self, NM(153), SITE(155097)), NM(581), SITE(155098))));
}
// len 148327
Value w17187(const Call& c) { Globals& G = *now_; (void)c;     Value mm_101218 = c[0]; 
return (less(get(G.U_21, NM(164), SITE(156779)), Value(1.0), 0) ? add(({ const Value t245318 = Value((num(mm_101218) / 25.4)); ({ const Value t245319[] = {Value(1.0)}; invoke(t245318, NM(195), SITE(156777), t245319, uint32_t(1)); }); }), TX(13951)) : add(({ const Value t245320 = Value((num(mm_101218) / 1000.0)); ({ const Value t245321[] = {Value(2.0)}; invoke(t245320, NM(195), SITE(156778), t245321, uint32_t(1)); }); }), TX(1843)));
}
// roar 149125
Value w17304(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101475 = c[0]; 
return ({ const bool t246086 = ({ Value t246083 = get(c2_101475, NM(2713), SITE(157556)); equal(t246083, Value(G.RUN5_4808)); }); t246086 ? Value(t246086) : ({ const bool t246085 = ({ Value t246084 = get(c2_101475, NM(2713), SITE(157557)); less(t246084, Value(G.RUN5_4808), 0); }); !t246085 ? Value(t246085) : get(get(get(c2_101475, NM(577), SITE(157558)), NM(2409), SITE(157559)), NM(3686), SITE(157560)); }); });
}
// function 150063
Value w17401(const Call& c) { (void)c;   const Value g_101769 = c.fn->held_()[0]; const Value s2_101768 = c.fn->held_()[1];   
{ try {
(void)({ const Value t247473 = g_101769; invoke(t247473, NM(3672), SITE(158888), nullptr, uint32_t(0)); });
(void)({ const Value t247474 = s2_101768; invoke(t247474, NM(3672), SITE(158889), nullptr, uint32_t(0)); });
}
 catch (Thrown& t247472) { (void)t247472; 
} }
return undefined;
}
// function 150171
Value w17422(const Call& c) { (void)c;     Value e_101820 = c[0]; 
return Value((({ double t247696 = ({ Value t247693 = ({ Value t247690 = ({ const Value t247686 = e_101820; ({ const Value t247687[] = {TX(61)}; invoke(t247686, NM(54), SITE(159051), t247687, uint32_t(1)); }); }); add(t247690, Value((0.5 * num(({ const Value t247688 = e_101820; ({ const Value t247689[] = {Value(700.0)}; invoke(t247688, NM(218), SITE(159052), t247689, uint32_t(1)); }); }))))); }); (num(t247693) * num(({ const Value t247691 = e_101820; ({ const Value t247692[] = {Value((-3.0)), Value(2.0)}; invoke(t247691, NM(405), SITE(159053), t247692, uint32_t(2)); }); }))); }); (t247696 * num(({ const Value t247694 = e_101820; ({ const Value t247695[] = {Value(45.0), Value(265.0)}; invoke(t247694, NM(422), SITE(159054), t247695, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150194
Value w17445(const Call& c) { (void)c;     Value e_101843 = c[0]; 
return Value((({ double t247899 = ({ Value t247896 = ({ const Value t247892 = e_101843; ({ const Value t247893[] = {TX(66)}; invoke(t247892, NM(54), SITE(159158), t247893, uint32_t(1)); }); }); (num(t247896) * num(({ const Value t247894 = e_101843; ({ const Value t247895[] = {Value((-2.0)), Value(4.0)}; invoke(t247894, NM(405), SITE(159159), t247895, uint32_t(2)); }); }))); }); (t247899 * num(add(Value(0.4), ({ const Value t247897 = e_101843; ({ const Value t247898[] = {Value(330.0), Value(170.0)}; invoke(t247897, NM(422), SITE(159160), t247898, uint32_t(2)); }); })))); }) * 0.7));
}
// function 150235
Value w17482(const Call& c) { Globals& G = *now_; (void)c;     Value e_101880 = c[0]; 
return Value(({ double t248167 = ({ Value t248164 = ({ const Value t248161[] = {e_101880, TX(14156), TX(1982), TX(14157)}; call(G.at13_4830, undefined, t248161, uint32_t(4)); }); (num(t248164) * num(({ const Value t248162 = e_101880; ({ const Value t248163[] = {Value((-2.0)), Value(3.0)}; invoke(t248162, NM(405), SITE(159285), t248163, uint32_t(2)); }); }))); }); (t248167 * num((equal(get(e_101880, NM(404), SITE(159287)), TX(14157)) ? Value(0.7) : ({ const Value t248165 = e_101880; ({ const Value t248166[] = {Value(275.0), Value(105.0)}; invoke(t248165, NM(422), SITE(159286), t248166, uint32_t(2)); }); })))); }));
}
// function 150285
Value w17528(const Call& c) { (void)c;     Value e_101926 = c[0]; 
return Value((({ Value t248446 = ({ const Value t248442 = e_101926; ({ const Value t248443[] = {TX(61), TX(214), TX(3405)}; invoke(t248442, NM(54), SITE(159427), t248443, uint32_t(3)); }); }); (num(t248446) * num(({ const Value t248444 = e_101926; ({ const Value t248445[] = {Value((-1.0)), Value(3.0)}; invoke(t248444, NM(405), SITE(159428), t248445, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150314
Value w17555(const Call& c) { Globals& G = *now_; (void)c;     Value e_101953 = c[0]; 
return Value((({ double t248699 = ({ double t248697 = ({ double t248694 = ({ Value t248692 = ({ const Value t248688 = e_101953; ({ const Value t248689[] = {TX(239)}; invoke(t248688, NM(54), SITE(159524), t248689, uint32_t(1)); }); }); (num(t248692) * (truthy(({ const Value t248690 = e_101953; ({ const Value t248691[] = {TX(187)}; invoke(t248690, NM(54), SITE(159525), t248691, uint32_t(1)); }); })) ? 0.4 : 1.0)); }); (t248694 * num(({ const Value t248693[] = {e_101953, Value(10.5), Value(21.8)}; call(G.hours_4831, undefined, t248693, uint32_t(3)); }))); }); (t248697 * num(({ const Value t248695 = e_101953; ({ const Value t248696[] = {Value(186.0), Value(238.0), Value(6.0)}; invoke(t248695, NM(422), SITE(159526), t248696, uint32_t(3)); }); }))); }); (t248699 * num(({ const Value t248698[] = {get(e_101953, NM(135), SITE(159527)), Value(15.0), Value(20.0)}; call(G.up3_4828, undefined, t248698, uint32_t(3)); }))); }) * 0.6));
}
// function 150373
Value w17611(const Call& c) { Globals& G = *now_; (void)c;     Value e_102012 = c[0]; 
return ({ const Value t249032[] = {get(e_102012, NM(135), SITE(159697)), Value(0.0), Value(4.0)}; call(G.up3_4828, undefined, t249032, uint32_t(3)); });
}
// function 150397
Value w17626(const Call& c) { (void)c;     Value e_102027 = c[0]; 
return Value(1.0);
}
// function 150563
Value w17738(const Call& c) { (void)c;     Value e_102144 = c[0]; 
return Value((({ double t249797 = ({ Value t249795 = ({ const Value t249793 = e_102144; ({ const Value t249794[] = {TX(61)}; invoke(t249793, NM(54), SITE(160099), t249794, uint32_t(1)); }); }); (num(t249795) * double(!equal(get(e_102144, NM(404), SITE(160100)), TX(14170)))); }); (t249797 * num(({ Value t249796 = get(e_102144, NM(293), SITE(160101)); add(t249796, get(e_102144, NM(3774), SITE(160102))); }))); }) * 0.7));
}
// function 151206
Value w17857(const Call& c) { (void)c;   const Value i_102488 = c.fn->held_()[0]; const Value T5_102489 = c.fn->held_()[1];  Value q3_102503 = c[0]; 
return Value(((equal(get(q3_102503, NM(116), SITE(161411)), TX(14223)) && ({ double t251302 = std::fabs(({ Value t251301 = get(q3_102503, NM(78), SITE(161412)); (num(t251301) - num(get(i_102488, NM(78), SITE(161413)))); })); (t251302 < (num(get(T5_102489, NM(189), SITE(161414))) / 2.0)); })) && ({ Value t251303 = get(q3_102503, NM(139), SITE(161415)); less(t251303, Value((num(get(i_102488, NM(139), SITE(161416))) - 60.0)), 1); })));
}
// lim5 151226
Value w17858(const Call& c) { (void)c;     Value x_102508 = c[0]; Value t251304 = c[1]; if (t251304.undef()) t251304 = Value(0.0); Value a2_102509 = t251304; Value t251305 = c[2]; if (t251305.undef()) t251305 = Value(1.0); Value b_102510 = t251305; 
return (less(x_102508, a2_102509, 0) ? a2_102509 : (less(x_102508, b_102510, 1) ? b_102510 : x_102508));
}
// function 152455
Value w17987(const Call& c) { Globals& G = *now_; (void)c;   Box* at15_103016 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r_103014 = c.fn->held_()[1]; const Value m3_103013 = c.fn->held_()[2];  const Value t253131 = c[0]; needObject(t253131); Value k_103022 = get(t253131, NM(164), SITE(163156)); Value style_103023 = get(t253131, NM(22), SITE(163157)); Value line9_103024 = get(t253131, NM(49), SITE(163158)); 
Value q2_103025 = made(SHAPE(2423), {at15_103016->v, k_103022, (truthy(line9_103024) ? get(element(r_103014, k_103022), NM(78), SITE(163159)) : get(element(m3_103013, k_103022), NM(78), SITE(163160))), (truthy(line9_103024) ? element(G.LINES5_4878, k_103022) : element(element(G.SONGS_4877, style_103023), k_103022)), add(add((truthy(line9_103024) ? TX(14247) : TX(14242)), k_103022), TX(14134)), ({ const Value t253132 = style_103023; !t253132.none() ? t253132 : TX(840); })});
(void)(at15_103016->v = ({ Value t253135 = at15_103016->v; add(t253135, ({ Value t253134 = ({ double t253133 = G.GAP3_4879; add(Value(t253133), get(q2_103025, NM(78), SITE(163161))); }); add(t253134, Value((truthy(line9_103024) ? G.LATE4_4882 : 0.0))); })); }));
return q2_103025;
}
// build 152531
Value w17994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_103048 = c[0]; 
(void)({ const Value t253220 = c2_103048; set(self, NM(2070), t253220, SITE(163256)); t253220; });

(void)({ const Value t253221 = f17995(Value(1.0), c2_103048); set(self, NM(458), t253221, SITE(163257)); t253221; });
(void)({ const double t253222 = 1.0; set(get(self, NM(458), SITE(163258)), NM(3865), Value(t253222), SITE(163259)); t253222; });
(void)({ const Value t253223 = TX(14248); set(get(self, NM(458), SITE(163260)), NM(3866), t253223, SITE(163261)); t253223; });
Value w_103052 = ({ const Value t253224 = c2_103048; invoke(t253224, NM(3843), SITE(163262), nullptr, uint32_t(0)); }); Value l_103053 = ({ const Value t253225[] = {Value(513.0)}; construct(global(NM(540), SITE(163263)), t253225, uint32_t(1)); });
{ double i_103066 = 0.0;
for (; (i_103066 < 513.0); (i_103066 = (i_103066 + 1.0))) {
{
double x_103067 = ((i_103066 / 256.0) - 1.0);
(void)({ const double t253227 = (std::tanh((1.5 * (x_103067 + ((0.1 * x_103067) * x_103067)))) / 1.5); put(l_103053, Value(i_103066), Value(t253227)); t253227; });
}
} }
(void)({ const Value t253228 = l_103053; set(w_103052, NM(513), t253228, SITE(163264)); t253228; });
Value n3_103054 = get(self, NM(458), SITE(163265));
for (Walk t253229(listed({f17996(TX(14136), Value(260.0), MISSING, MISSING, c2_103048), f17996(TX(14136), Value(220.0), MISSING, MISSING, c2_103048), w_103052, f17996(TX(14244), Value(1500.0), 0.8, 4.0, c2_103048), f17996(TX(14135), Value(4600.0), MISSING, MISSING, c2_103048), f17996(TX(14135), Value(5600.0), MISSING, MISSING, c2_103048)})); t253229.next();) { Value f3_103068 = t253229.now();
{
(void)({ const Value t253230 = n3_103054; ({ const Value t253231[] = {f3_103068}; invoke(t253230, NM(3745), SITE(163266), t253231, uint32_t(1)); }); });
(void)(n3_103054 = f3_103068);
}
}
(void)({ const Value t253232 = f17995(Value(0.0), c2_103048); set(self, NM(581), t253232, SITE(163267)); t253232; });
Value lev_103055 = f17995(({ const Value t253233[] = {Value(G.LEVEL9_4880)}; call(G.db3_4883, undefined, t253233, uint32_t(1)); }), c2_103048);
(void)({ const Value t253235 = f17996(TX(14135), element(({ Value t253234 = G.PLACE3_4881; element(t253234, get(self, NM(881), SITE(163268))); }), 1.0), MISSING, MISSING, c2_103048); set(self, NM(367), t253235, SITE(163269)); t253235; });
(void)({ const Value t253236 = lev_103055; ({ const Value t253237[] = {get(self, NM(367), SITE(163270))}; invoke(t253236, NM(3745), SITE(163271), t253237, uint32_t(1)); }); });
(void)({ const Value t253238 = get(self, NM(367), SITE(163272)); ({ const Value t253239[] = {get(self, NM(581), SITE(163273))}; invoke(t253238, NM(3745), SITE(163274), t253239, uint32_t(1)); }); });
(void)({ const Value t253240 = get(self, NM(581), SITE(163275)); ({ const Value t253241[] = {get(c2_103048, NM(3743), SITE(163276))}; invoke(t253240, NM(3745), SITE(163277), t253241, uint32_t(1)); }); });
(void)({ const Value t253242 = f17997(n3_103054, Value((-0.45)), c2_103048); ({ const Value t253243[] = {lev_103055}; invoke(t253242, NM(3745), SITE(163278), t253243, uint32_t(1)); }); });
for (Walk t253244(listed({listed({Value(0.011), Value(0.5), Value(0.5)}), listed({Value(0.019), Value(0.42), Value((-0.7))}), listed({Value(0.031), Value(0.36), Value(0.8)}), listed({Value(0.047), Value(0.28), Value((-0.3))}), listed({Value(0.071), Value(0.2), Value(0.4)}), listed({Value(0.103), Value(0.13), Value((-0.6))})})); t253244.next();) { const Value t253245 = listOf(t253244.now()); Value s2_103069 = element(t253245, 0.0); Value g_103070 = element(t253245, 1.0); Value p_103071 = element(t253245, 2.0);
{
Value d_103072 = ({ const Value t253246 = c2_103048; ({ const Value t253247[] = {Value(0.2)}; invoke(t253246, NM(3750), SITE(163279), t253247, uint32_t(1)); }); }); Value f3_103073 = f17996(TX(14135), Value(2800.0), MISSING, MISSING, c2_103048); Value e_103074 = f17995(g_103070, c2_103048);
(void)({ const Value t253248 = s2_103069; set(get(d_103072, NM(3751), SITE(163280)), NM(527), t253248, SITE(163281)); t253248; });
(void)({ const Value t253249 = n3_103054; ({ const Value t253250[] = {d_103072}; invoke(t253249, NM(3745), SITE(163282), t253250, uint32_t(1)); }); });
(void)({ const Value t253251 = d_103072; ({ const Value t253252[] = {f3_103073}; invoke(t253251, NM(3745), SITE(163283), t253252, uint32_t(1)); }); });
(void)({ const Value t253253 = f3_103073; ({ const Value t253254[] = {e_103074}; invoke(t253253, NM(3745), SITE(163284), t253254, uint32_t(1)); }); });
(void)({ const Value t253255 = f17997(e_103074, p_103071, c2_103048); ({ const Value t253256[] = {lev_103055}; invoke(t253255, NM(3745), SITE(163285), t253256, uint32_t(1)); }); });
}
}
(void)({ const Value t253257 = self; ({ const Value t253258[] = {Value(0.01)}; invoke(t253257, NM(391), SITE(163286), t253258, uint32_t(1)); }); });
return undefined;
}
// function 152658
Value w18011(const Call& c) { (void)c;     Value w_103102 = c[0]; 
return Value(!equal(w_103102, TX(1850)));
}
// function 152731
Value w18027(const Call& c) { (void)c;   const Value file2_103142 = c.fn->held_()[0];  Value r_103148 = c[0]; 
if (!truthy(get(r_103148, NM(1251), SITE(163541)))) {
throw Thrown{({ Value t253565 = add(file2_103142, TX(231)); add(t253565, get(r_103148, NM(2704), SITE(163542))); })};
}
return ({ const Value t253566 = r_103148; invoke(t253566, NM(3740), SITE(163543), nullptr, uint32_t(0)); });
}
// function 152790
Value w18039(const Call& c) { (void)c;   const Value n3_103191 = c.fn->held_()[0];  Value e_103192 = c[0]; 
return ({ const Value t253664 = global(NM(2352), SITE(163606)); ({ const Value t253665[] = {TX(14255), n3_103191, e_103192}; invoke(t253664, NM(32), SITE(163607), t253665, uint32_t(3)); }); });
}
// function 152794
Value w18040(const Call& c) { (void)c;     Value e_103193 = c[0]; 
return ({ const Value t253666 = global(NM(2352), SITE(163608)); ({ const Value t253667[] = {TX(14255), e_103193}; invoke(t253666, NM(32), SITE(163609), t253667, uint32_t(2)); }); });
}
// function 152834
Value w18052(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who3_103218 = c.fn->held_()[0];  Value c2_103239 = c[0]; 
return ({ const Value t253769 = self; ({ const Value t253770[] = {({ Value t253771 = add(who3_103218, TX(231)); add(t253771, get(c2_103239, NM(65), SITE(163665))); })}; invoke(t253769, NM(2823), SITE(163666), t253770, uint32_t(1)); }); });
}
// at 154379
Value w18213(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value w_103906 = c.fn->held_()[0]; const Value height_103910 = c.fn->held_()[1]; const Value a2_103909 = c.fn->held_()[2]; const Value s2_103907 = c.fn->held_()[3]; const Value H6_103908 = c.fn->held_()[4];  Value X_103916 = c[0]; Value t_103917 = c[1]; 
Value o_103918 = ({ Obj* t255943 = object(9); copyInto(t255943, ({ const Value t255944 = w_103906; ({ const Value t255945[] = {X_103916, t_103917}; invoke(t255944, NM(54), SITE(165488), t255945, uint32_t(2)); }); })); t255943->put(NM(42), f18207(X_103916, s2_103907, H6_103908, w_103906)); t255943->put(NM(418), Value(0.0)); t255943->put(NM(465), Value(0.0)); t255943->put(NM(513), Value(0.0)); t255943->put(NM(438), a2_103909); t255943->put(NM(482), null); t255943->put(NM(517), null); t255943->put(NM(130), null); Value{t255943}; }); Value h4_103919 = get(self, NM(151), SITE(165489));
if (truthy(h4_103919)) {
{
for (Keys t255946(h4_103919); t255946.next();) { Value k_103920 = t255946.now();
if (!truthy(({ const Value t255947 = G.PLACE4_4926; ({ const Value t255948[] = {k_103920}; invoke(t255947, NM(58), SITE(165490), t255948, uint32_t(1)); }); }))) {
(void)({ const Value t255949 = element(h4_103919, k_103920); put(o_103918, k_103920, t255949); t255949; });
}
}
}
}
return o_103918;
}
// function 154736
Value w18263(const Call& c) { (void)c;      
return Value(0.0);
}
// function 156572
Value w18438(const Call& c) { (void)c;     Value q3_105142 = c[0]; 
return ({ const Value t259757 = ({ const Value t259755 = global(NM(175), SITE(169652)); ({ const Value t259756[] = {q3_105142}; invoke(t259755, NM(1504), SITE(169653), t259756, uint32_t(1)); }); }); !truthy(t259757) ? t259757 : Value((num(element(q3_105142, 0.0)) >= 0.0)); });
}
// function 156901
Value w18485(const Call& c) { (void)c;     Value c2_105299 = c[0]; 
return element(c2_105299, 0.0);
}
// function 157328
Value w18516(const Call& c) { Globals& G = *now_; (void)c;     const Value t260364 = listOf(c[0]); Value n3_105477 = element(t260364, 0.0); Value w_105478 = element(t260364, 1.0); 
return ({ const Value t260365[] = {n3_105477, w_105478}; call(G.pic2_5000, undefined, t260365, uint32_t(2)); });
}
// lines 158884
Value w18640(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14603)}), listed({TX(14604), TX(14605), TX(14606)}), listed({TX(2526), TX(14607), TX(14608)}), listed({TX(2958), TX(14609), TX(14610)}), listed({TX(14604), TX(14611), TX(14612)}), listed({TX(2958), TX(14613), TX(14614)}), listed({TX(2526), TX(14615), TX(3248)}), listed({TX(2), TX(14616)}), listed({TX(14604), TX(14617), TX(14618)}), listed({TX(2), TX(14619)})});
}
// none 159173
Value w18725(const Call& c) { (void)c;      
return TX(14991);
}
// ask 159252
Value w18751(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14116), TX(15061), TX(15062)}), listed({TX(69), TX(15063), TX(15064)})})});
}
// then 159253
Value w18752(const Call& c) { (void)c;     Value x_105963 = c[0]; Value k_105964 = c[1]; 
return (equal(k_105964, TX(14116)) ? listed({listed({TX(3237), TX(15065), TX(3046)}), listed({TX(2), TX(15066)})}) : listed({listed({TX(3237), TX(15067), TX(3046)})}));
}
// tease 159327
Value w18780(const Call& c) { (void)c;      
return TX(15146);
}
// log 159341
Value w18785(const Call& c) { (void)c;     Value x_105994 = c[0]; Value k_105995 = c[1]; 
return glue({TX(15174), (equal(k_105995, TX(3029)) ? TX(15175) : TX(15176))});
}
// none 159500
Value w18819(const Call& c) { (void)c;     Value x_106032 = c[0]; Value D10_106033 = c[1]; 
(void)({ const Value t261527 = TX(2470); set(get(get(x_106032, NM(78), SITE(171240)), NM(2062), SITE(171241)), NM(76), t261527, SITE(171242)); t261527; });
(void)({ const double t261528 = 1.0; set(get(x_106032, NM(202), SITE(171243)), NM(2080), Value(t261528), SITE(171244)); t261528; });
(void)({ const Value t261529 = D10_106033; ({ const Value t261530[] = {get(x_106032, NM(78), SITE(171245))}; invoke(t261529, NM(2578), SITE(171246), t261530, uint32_t(1)); }); });
return TX(15331);
}
// low6 160196
Value w18957(const Call& c) { (void)c;     Value t_106215 = c[0]; 
return (truthy(t_106215) ? ({ Value t261735 = ({ const Value t261732 = element(t_106215, 0.0); invoke(t261732, NM(2058), SITE(171481), nullptr, uint32_t(0)); }); add(t261735, ({ const Value t261733 = t_106215; ({ const Value t261734[] = {Value(1.0)}; invoke(t261733, NM(232), SITE(171482), t261734, uint32_t(1)); }); })); }) : t_106215);
}
// function 160461
Value w19023(const Call& c) { (void)c;   const Value n3_106355 = c.fn->held_()[0];  Value h4_106356 = c[0]; 
return Value(equal(get(h4_106356, NM(146), SITE(171652)), n3_106355));
}
// function 160485
Value w19040(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_106374 = c.fn->held_()[0];  Value x_106376 = c[0]; 
return made(SHAPE(824), {get(({ Value t262025 = G.FAULTS_5092; element(t262025, get(x_106376, NM(202), SITE(171684))); }), NM(1052), SITE(171685)), get(({ const Value t262026[] = {get(x_106376, NM(202), SITE(171686)), get(car3_106374, NM(141), SITE(171687))}; call(G.faultOf_5102, undefined, t262026, uint32_t(2)); }), NM(160), SITE(171688))});
}
// quick 160844
Value w19084(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106446 = c[0]; 
Value c2_106447 = element(get(s2_106446, NM(1431), SITE(171796)), 0.0);
if (!truthy(c2_106447)) {
return ({ const Value t262164 = G.GOALS_5234; ({ const Value t262165[] = {s2_106446}; invoke(t262164, NM(585), SITE(171797), t262165, uint32_t(1)); }); });
}
Value t_106448 = ({ const Value t262166[] = {Value((({ Value t262168 = ({ const Value t262167[] = {c2_106447}; call(G.expected_5167, undefined, t262167, uint32_t(1)); }); Jmin(num(t262168), f5343(c2_106447, undefined, undefined)); }) * 0.985))}; call(G.r2_5056, undefined, t262166, uint32_t(1)); });
return made(SHAPE(2553), {TX(3248), get(c2_106447, NM(141), SITE(171798)), t_106448, Value(1.0), glue({TX(15596), ({ const Value t262169[] = {t_106448}; call(G.sec5_5061, undefined, t262169, uint32_t(1)); }), TX(15597), ({ const Value t262170[] = {get(c2_106447, NM(141), SITE(171799))}; call(G.ours2_5079, undefined, t262170, uint32_t(1)); })})});
}
// order 161146
Value w19200(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106576 = c[0]; Value i_106577 = c[1]; Value v_106578 = c[2]; 
(void)({ const Value t262477[] = {s2_106576}; call(G.free2_5247, undefined, t262477, uint32_t(1)); });
(void)(i_106577 = Value(num(i_106577)));
(void)({ const Value t262478[] = {({ const Value t262483 = ({ const Value t262479[] = {i_106577}; call(G.forNew_5152, undefined, t262479, uint32_t(1)); }); !truthy(t262483) ? t262483 : Value(({ Value t262482 = get(({ Value t262480 = G.CARS4_5070; element(t262480, i_106577); }), NM(2026), SITE(172051)); less(t262482, ({ const Value t262481[] = {s2_106576}; call(G.tier_5229, undefined, t262481, uint32_t(1)); }), 2); })); }), TX(15674)}; call(G.need2_5246, undefined, t262478, uint32_t(2)); });
(void)({ const Value t262484[] = {Value(less(lengthOf(get(s2_106576, NM(1431), SITE(172052)), SITE(172053)), Value(4.0), 0)), TX(15656)}; call(G.need2_5246, undefined, t262484, uint32_t(2)); });
(void)({ const Value t262485[] = {element(({ Value t262486 = G.PAINTS_912; element(t262486, i_106577); }), v_106578), TX(15675)}; call(G.need2_5246, undefined, t262485, uint32_t(2)); });
Value p_106579 = ({ const Value t262487[] = {s2_106576, i_106577}; call(G.newPrice_5151, undefined, t262487, uint32_t(2)); });
(void)({ const Value t262488[] = {s2_106576, p_106579}; call(G.cash_5249, undefined, t262488, uint32_t(2)); });
(void)f5338(s2_106576, Value((-num(p_106579))), TX(3318));
Value car3_106580 = f5340(s2_106576, i_106577, Value(0.0));
(void)({ const Value t262489 = global(NM(51), SITE(172054)); ({ const Value t262490[] = {car3_106580, made(SHAPE(2556), {Value(98.0), Value(98.0), Value(98.0), Value(100.0), Value(98.0), Value(array()), Value(0.0), Value(100.0), Value(100.0), p_106579, Value(num(v_106578)), add(({ const Value t262491[] = {s2_106576}; call(G.stamp2_5173, undefined, t262491, uint32_t(1)); }), Value(2.0)), Value(1.0), made(SHAPE(796), {get(({ Value t262492 = G.CARS4_5070; element(t262492, i_106577); }), NM(125), SITE(172055)), Value(98.0)}), glue({TX(15676), ({ const Value t262493[] = {i_106577}; call(G.carName_5076, undefined, t262493, uint32_t(1)); }), TX(2753), ({ const Value t262495 = get(element(({ Value t262494 = G.PAINTS_912; element(t262494, i_106577); }), v_106578), NM(146), SITE(172056)); invoke(t262495, NM(2058), SITE(172057), nullptr, uint32_t(0)); }), TX(15677), ({ const Value t262496[] = {i_106577, TX(3279), TX(3280)}; call(G.by2_5087, undefined, t262496, uint32_t(3)); }), TX(15678)})})}; invoke(t262489, NM(454), SITE(172058), t262490, uint32_t(2)); }); });
(void)({ const Value t262497 = get(s2_106576, NM(1431), SITE(172059)); ({ const Value t262498[] = {car3_106580}; invoke(t262497, NM(2), SITE(172060), t262498, uint32_t(1)); }); });
(void)({ Value t262501 = get(s2_106576, NM(2006), SITE(172063)); ({ const Value t262500 = add(({ const Value t262499 = get(get(s2_106576, NM(2006), SITE(172061)), NM(2198), SITE(172062)); truthy(t262499) ? t262499 : Value(0.0); }), Value(1.0)); set(t262501, NM(2198), t262500, SITE(172064)); t262500; }); });
(void)({ const Value t262502[] = {s2_106576, glue({TX(15679), ({ const Value t262503[] = {i_106577}; call(G.carName_5076, undefined, t262503, uint32_t(1)); }), TX(3544), ({ const Value t262505 = get(element(({ Value t262504 = G.PAINTS_912; element(t262504, i_106577); }), v_106578), NM(146), SITE(172065)); invoke(t262505, NM(2058), SITE(172066), nullptr, uint32_t(0)); }), TX(2834), ({ const Value t262506[] = {p_106579}; call(G.money_5059, undefined, t262506, uint32_t(1)); }), TX(15680)})}; call(G.note_5136, undefined, t262502, uint32_t(2)); });
return undefined;
}
// check 161268
Value w19212(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106619 = c[0]; Value id_106620 = c[1]; Value who3_106621 = c[2]; 
(void)({ const Value t262681[] = {s2_106619}; call(G.free2_5247, undefined, t262681, uint32_t(1)); });
Value c2_106622 = ({ const Value t262682[] = {s2_106619, id_106620}; call(G.own8_5174, undefined, t262682, uint32_t(2)); }); double p_106623 = (equal(who3_106621, TX(2956)) ? 50.0 : 140.0);
(void)({ const Value t262683[] = {({ const Value t262687 = ({ const Value t262684 = c2_106622; !truthy(t262684) ? t262684 : Value(!truthy(get(c2_106622, NM(1995), SITE(172193)))); }); !truthy(t262687) ? t262687 : Value(({ Value t262686 = get(c2_106622, NM(581), SITE(172194)); less(t262686, ({ const Value t262685[] = {s2_106619}; call(G.stamp2_5173, undefined, t262685, uint32_t(1)); }), 2); })); }), TX(2883)}; call(G.need2_5246, undefined, t262683, uint32_t(2)); });
(void)({ const Value t262688[] = {s2_106619, Value(p_106623)}; call(G.cash_5249, undefined, t262688, uint32_t(2)); });
(void)f5338(s2_106619, Value((-p_106623)), TX(3003));
(void)({ const Value t262689[] = {c2_106622, Value(0.03)}; call(G.learn_5192, undefined, t262689, uint32_t(2)); });
Value found2_106624 = Value(array());
for (Walk t262690(get(c2_106622, NM(1992), SITE(172195))); t262690.next();) { Value x_106625 = t262690.now();
if ((!truthy(get(x_106625, NM(1956), SITE(172196))) && !truthy(({ const Value t262691[] = {s2_106619, get(element(G.HANDS_5104, who3_106621), NM(2834), SITE(172197))}; call(G.hit_5066, undefined, t262691, uint32_t(2)); })))) {
{
(void)({ const bool t262693 = ({ const bool t262692 = true; set(x_106625, NM(1976), Value(t262692), SITE(172198)); t262692; }); set(x_106625, NM(1956), Value(t262693), SITE(172199)); t262693; });
(void)({ const Value t262694 = found2_106624; ({ const Value t262695[] = {get(({ const Value t262696[] = {get(x_106625, NM(202), SITE(172200)), get(c2_106622, NM(141), SITE(172201))}; call(G.faultOf_5102, undefined, t262696, uint32_t(2)); }), NM(65), SITE(172202))}; invoke(t262694, NM(2), SITE(172203), t262695, uint32_t(1)); }); });
}
}
}
(void)({ const Value t262698 = ({ const Value t262697[] = {s2_106619}; call(G.stamp2_5173, undefined, t262697, uint32_t(1)); }); set(c2_106622, NM(2004), t262698, SITE(172204)); t262698; });
(void)({ const Value t262699[] = {s2_106619, (truthy(lengthOf(found2_106624, SITE(172211))) ? glue({get(element(G.HANDS_5104, who3_106621), NM(65), SITE(172205)), TX(3482), ({ const Value t262700[] = {get(c2_106622, NM(141), SITE(172206))}; call(G.the_5080, undefined, t262700, uint32_t(1)); }), TX(2837), ({ const Value t262703 = ({ const Value t262701 = found2_106624; ({ const Value t262702[] = {TX(15702)}; invoke(t262701, NM(17), SITE(172207), t262702, uint32_t(1)); }); }); invoke(t262703, NM(2058), SITE(172208), nullptr, uint32_t(0)); }), TX(2873)}) : glue({get(element(G.HANDS_5104, who3_106621), NM(65), SITE(172209)), TX(15703), ({ const Value t262704[] = {get(c2_106622, NM(141), SITE(172210))}; call(G.the_5080, undefined, t262704, uint32_t(1)); }), TX(2834), (equal(who3_106621, TX(2956)) ? TX(15704) : TX(15705))}))}; call(G.note_5136, undefined, t262699, uint32_t(2)); });
return undefined;
}
// k 161900
bool f19294(Value i_106842) { Globals& G = *now_; 
return ((!truthy(({ const Value t263549 = listed({TX(3097), TX(1491)}); ({ const Value t263550[] = {({ Value t263552; t263552 = ({ const Value t263553 = element(G.CARS4_5070, i_106842); if (t263553.none()) goto L263551; get(t263553, NM(57), SITE(172868)); }); L263551: t263552; })}; invoke(t263549, NM(306), SITE(172869), t263550, uint32_t(1)); }); })) && !equal(({ Value t263555; t263555 = ({ const Value t263556 = element(G.CARS4_5070, i_106842); if (t263556.none()) goto L263554; get(t263556, NM(125), SITE(172870)); }); L263554: t263555; }), TX(2452))) && !equal(({ Value t263558; t263558 = ({ const Value t263559 = element(G.CARS4_5070, i_106842); if (t263559.none()) goto L263557; get(t263559, NM(125), SITE(172871)); }); L263557: t263558; }), TX(3102)));
}
// NOTYOURS 162755
Value w19320(const Call& c) { (void)c;     Value c2_106900 = c[0]; 
return (equal(get(c2_106900, NM(2165), SITE(172959)), TX(2528)) ? TX(15895) : TX(15896));
}
// renamed 162849
Value w19325(const Call& c) { Globals& G = *now_; (void)c;     Value v_106912 = c[0]; 
return (equal(Value(kindOf(v_106912)), TX(112)) ? ({ const Value t263689 = G.WAS_5300; ({ const Value t263690[] = {Value(function(w19326, "", 2, {}, 2)), v_106912}; invoke(t263689, NM(470), SITE(172981), t263690, uint32_t(2)); }); }) : (truthy(({ const Value t263700 = global(NM(175), SITE(172988)); ({ const Value t263701[] = {v_106912}; invoke(t263700, NM(1504), SITE(172989), t263701, uint32_t(1)); }); })) ? ({ const Value t263691 = v_106912; ({ const Value t263692[] = {G.renamed_5301}; invoke(t263691, NM(16), SITE(172982), t263692, uint32_t(1)); }); }) : (truthy(({ const Value t263699 = v_106912; !truthy(t263699) ? t263699 : Value(equal(Value(kindOf(v_106912)), TX(114))); })) ? ({ const Value t263693 = global(NM(51), SITE(172983)); ({ const Value t263694[] = {({ const Value t263697 = ({ const Value t263695 = global(NM(51), SITE(172984)); ({ const Value t263696[] = {v_106912}; invoke(t263695, NM(52), SITE(172985), t263696, uint32_t(1)); }); }); ({ const Value t263698[] = {Value(function(w19327, "", 1, {}, 2))}; invoke(t263697, NM(16), SITE(172986), t263698, uint32_t(1)); }); })}; invoke(t263693, NM(642), SITE(172987), t263694, uint32_t(1)); }); }) : v_106912)));
}
// function 163085
Value w19414(const Call& c) { (void)c;     Value c3_107097 = c[0]; 
return Value(less(get(c3_107097, NM(1917), SITE(173803)), Value(20.0), 1));
}
// function 163162
Value w19468(const Call& c) { (void)c;     Value h4_107197 = c[0]; 
return get(h4_107197, NM(293), SITE(174361));
}
// function 164642
Value w19660(const Call& c) { (void)c;     Value c2_107672 = c[0]; 
return ({ const Value t266347 = get(c2_107672, NM(254), SITE(175863)); ({ const Value t266348[] = {({ const Value t266349 = c2_107672; ({ const Value t266350[] = {add(get(get(get(get(c2_107672, NM(794), SITE(175864)), NM(54), SITE(175865)), NM(2259), SITE(175866)), NM(7), SITE(175867)), Value(0.1))}; invoke(t266349, NM(114), SITE(175868), t266350, uint32_t(1)); }); }), Value(({ Value t266351 = get(get(c2_107672, NM(561), SITE(175869)), NM(119), SITE(175870)); (num(t266351) - (3.2 * num(get(get(c2_107672, NM(561), SITE(175871)), NM(164), SITE(175872))))); })), Value(function(w19661, "", 1, {c2_107672}, 2))}; invoke(t266347, NM(54), SITE(175873), t266348, uint32_t(3)); }); });
}
// lathe 164821
Value w19717(const Call& c) { Globals& G = *now_; (void)c;      
return G.lathe_5425;
}
// function 165087
Value w19752(const Call& c) { Globals& G = *now_; (void)c;     Value p2_107818 = c[0]; 
(void)({ const Value t266665 = p2_107818; ({ const Value t266666[] = {TX(16489), TX(4242)}; invoke(t266665, NM(248), SITE(176119), t266666, uint32_t(2)); }); });
(void)({ const Value t266667 = p2_107818; ({ const Value t266668[] = {TX(16490), TX(4242)}; invoke(t266667, NM(248), SITE(176120), t266668, uint32_t(2)); }); });
(void)({ const Value t266669 = p2_107818; ({ const Value t266670[] = {Value(0.09), Value(0.15), Value(0.06), Value(0.015), TX(16491)}; invoke(t266669, NM(158), SITE(176121), t266670, uint32_t(5)); }); });
(void)({ const Value t266671 = p2_107818; ({ const Value t266672[] = {Value(0.12), Value(0.175), Value(0.012), G.INK11_5404}; invoke(t266671, NM(143), SITE(176122), t266672, uint32_t(4)); }); });
(void)({ const Value t266673 = p2_107818; ({ const Value t266674[] = {Value(0.12), Value(0.13), Value(0.085), Value(0.3), Value((M_PI - 0.3)), TX(535), Value(0.014)}; invoke(t266673, NM(196), SITE(176123), t266674, uint32_t(7)); }); });
(void)({ const Value t266675 = p2_107818; ({ const Value t266676[] = {listed({listed({Value(0.06), Value(0.1)}), listed({Value(0.08), Value(0.13)})}), TX(1793), Value(0.008)}; invoke(t266675, NM(204), SITE(176124), t266676, uint32_t(3)); }); });
return undefined;
}
// function 165632
Value w19809(const Call& c) { (void)c;     Value c2_107983 = c[0]; 
if (!equal(get(get(c2_107983, NM(78), SITE(176405)), NM(2284), SITE(176406)), TX(4020))) {
return undefined;
}
(void)({ const Value t267108 = c2_107983; ({ const Value t267109[] = {TX(4020), Value(function(w19810, "", 1, {c2_107983}, 2))}; invoke(t267108, NM(2286), SITE(176407), t267109, uint32_t(2)); }); });
return undefined;
}
// function 165814
Value w19837(const Call& c) { (void)c;   const Value i_108072 = c.fn->held_()[0]; const Value s2_108078 = c.fn->held_()[1];  Value p2_108085 = c[0]; 
return f1863(p2_108085, i_108072, ({ Obj* t267305 = object(2); t267305->put(NM(341), Value(0.0)); copyInto(t267305, s2_108078); Value{t267305}; }));
}
// function 165955
Value w19871(const Call& c) { (void)c;   const Value m3_108157 = c.fn->held_()[0]; const Value t_108156 = c.fn->held_()[1]; const Value t0_108150 = c.fn->held_()[2]; const Value t1_108153 = c.fn->held_()[3];  Value p_108158 = c[0]; 
return ({ const Value t267513 = p_108158; ({ const Value t267514[] = {add(get(m3_108157, NM(7), SITE(176728)), Value(0.14)), add(({ Value t267515 = listed({Value(1.98), Value(1.82), Value(1.98)}); element(t267515, (less(t_108156, add(t0_108150, Value(1.6)), 0) ? 0.0 : (less(t_108156, Value((num(t1_108153) - 1.5)), 0) ? 1.0 : 2.0))); }), Value(0.02)), Value(function(w19872, "", 1, {}, 2))}; invoke(t267513, NM(458), SITE(176729), t267514, uint32_t(3)); }); });
}
// function 166015
Value w19896(const Call& c) { (void)c;     Value c2_108197 = c[0]; 
return Value((less(({ const Value t267658 = get(c2_108197, NM(1981), SITE(176827)); truthy(t267658) ? t267658 : Value(1.0); }), Value(4.0), 0) || less(get(c2_108197, NM(1981), SITE(176828)), Value(18.0), 1)));
}
// hex12 166075
Value w19941(const Call& c) { (void)c;     Value h4_108206 = c[0]; 
return ({ const Value t267663 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t267664[] = {Value(function(w19942, "", 1, {h4_108206}, 2))}; invoke(t267663, NM(16), SITE(176830), t267664, uint32_t(1)); }); });
}
// light4 166114
Value w19944(const Call& c) { Globals& G = *now_; (void)c;     Value s2_108209 = c[0]; Value t267670 = c[1]; if (t267670.undef()) t267670 = Value(0.0); Value lamps3_108210 = t267670; 
Value d_108211 = ({ const Value t267671[] = {({ const Value t267672 = get(s2_108209, NM(133), SITE(176838)); !t267672.none() ? t267672 : Value(14.0); })}; call(G.dayOf4_5343, undefined, t267671, uint32_t(1)); }); Value dusk5_108212 = ({ const Value t267673[] = {Value((1.0 - (std::fabs((num(d_108211) - 0.45)) * 2.6)))}; call(G.clamp38_5470, undefined, t267673, uint32_t(1)); }); double grey2_108213 = (truthy(get(s2_108209, NM(520), SITE(176839))) ? 0.7 : 0.0);
return made(SHAPE(2675), {d_108211, dusk5_108212, Value(function(w19945, "dim", 1, {lamps3_108210, d_108211, dusk5_108212}, 2)), ({ const Value t267674[] = {({ const Value t267675[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(106.0), Value(158.0), Value(198.0)}), d_108211}; call(G.mixc16_5478, undefined, t267675, uint32_t(3)); }), ({ const Value t267676 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t267677[] = {Value(function(w19947, "", 1, {d_108211}, 2))}; invoke(t267676, NM(16), SITE(176840), t267677, uint32_t(1)); }); }), Value(grey2_108213)}; call(G.mixc16_5478, undefined, t267674, uint32_t(3)); }), ({ const Value t267678[] = {({ const Value t267679[] = {({ const Value t267680[] = {listed({Value(26.0), Value(32.0), Value(48.0)}), listed({Value(202.0), Value(218.0), Value(222.0)}), d_108211}; call(G.mixc16_5478, undefined, t267680, uint32_t(3)); }), listed({Value(230.0), Value(150.0), Value(98.0)}), Value((num(dusk5_108212) * (1.0 - grey2_108213)))}; call(G.mixc16_5478, undefined, t267679, uint32_t(3)); }), ({ const Value t267681 = listed({Value(164.0), Value(170.0), Value(172.0)}); ({ const Value t267682[] = {Value(function(w19948, "", 1, {d_108211}, 2))}; invoke(t267681, NM(16), SITE(176841), t267682, uint32_t(1)); }); }), Value(grey2_108213)}; call(G.mixc16_5478, undefined, t267678, uint32_t(3)); })});
}
// function 166116
Value w19947(const Call& c) { (void)c;   const Value d_108211 = c.fn->held_()[0];  Value q2_108218 = c[0]; 
return Value((num(q2_108218) * (0.2 + (0.8 * num(d_108211)))));
}
// trestle 166708
Value w19996(const Call& c) { (void)c;     Value p_108357 = c[0]; 
(void)({ const Value t268085 = p_108357; ({ const Value t268086[] = {Value(0.72), Value(0.8), Value(0.45)}; invoke(t268085, NM(341), SITE(177187), t268086, uint32_t(3)); }); });
for (Walk t268087(listed({Value(0.16), Value(1.2)})); t268087.next();) { Value a2_108358 = t268087.now();
{
(void)({ const Value t268088 = p_108357; ({ const Value t268089[] = {listed({listed({Value((num(a2_108358) - 0.1)), Value(0.0)}), listed({a2_108358, Value(0.74)})}), TX(4123), Value(0.04)}; invoke(t268088, NM(204), SITE(177188), t268089, uint32_t(3)); }); });
(void)({ const Value t268090 = p_108357; ({ const Value t268091[] = {listed({listed({add(a2_108358, Value(0.14)), Value(0.0)}), listed({add(a2_108358, Value(0.04)), Value(0.74)})}), TX(4123), Value(0.04)}; invoke(t268090, NM(204), SITE(177189), t268091, uint32_t(3)); }); });
(void)({ const Value t268092 = p_108357; ({ const Value t268093[] = {listed({listed({Value((num(a2_108358) - 0.06)), Value(0.3)}), listed({add(a2_108358, Value(0.1)), Value(0.3)})}), TX(4058), Value(0.03)}; invoke(t268092, NM(204), SITE(177190), t268093, uint32_t(3)); }); });
}
}
(void)({ const Value t268094 = p_108357; ({ const Value t268095[] = {Value(0.0), Value(0.74), Value(1.44), Value(0.06), ({ const Value t268096 = p_108357; ({ const Value t268097[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.8), listed({Value(0.0), TX(16665)}), listed({Value(1.0), TX(16666)})}; invoke(t268096, NM(266), SITE(177191), t268097, uint32_t(6)); }); })}; invoke(t268094, NM(158), SITE(177192), t268095, uint32_t(5)); }); });
(void)({ const Value t268098 = p_108357; ({ const Value t268099[] = {Value(1.3), Value(0.77), Value(0.02), TX(3922)}; invoke(t268098, NM(143), SITE(177193), t268099, uint32_t(4)); }); });
(void)({ const Value t268100 = p_108357; ({ const Value t268101[] = {Value(1.34), Value(0.75), Value(0.04), Value(0.012), TX(16667), Value(0.0)}; invoke(t268100, NM(158), SITE(177194), t268101, uint32_t(6)); }); });
(void)({ const Value t268102 = listed({listed({Value(0.44), TX(4138), TX(16668)}), listed({Value(0.66), TX(16669), TX(16670)}), listed({Value(0.88), TX(4242), TX(16671)})}); ({ const Value t268103[] = {Value(function(w19997, "", 2, {p_108357}, 2))}; invoke(t268102, NM(21), SITE(177195), t268103, uint32_t(1)); }); });
return undefined;
}
// function 167238
Value w20044(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108475 = c.fn->held_()[0];  Value p_108476 = c[0]; 
(void)({ const Value t268458[] = {p_108476, made(SHAPE(921), {TX(16728)})}; call(G.radio_1805, undefined, t268458, uint32_t(2)); });
if (truthy(get(get(c2_108475, NM(78), SITE(177421)), NM(2401), SITE(177422)))) {
{ double n3_108477 = 0.0;
for (; (n3_108477 < 3.0); (n3_108477 = (n3_108477 + 1.0))) {
{
const Value t268461 = listOf(({ Value t268460 = get(c2_108475, NM(153), SITE(177423)); f62(t268460, Value(0.4), Value(n3_108477), Value(9.0)); })); Value f3_108478 = element(t268461, 0.0); Value r_108479 = element(t268461, 1.0);
(void)({ const Value t268462 = p_108476; ({ const Value t268463[] = {(less(({ const Value t268464[] = {Value(1.0)}; call(r_108479, undefined, t268464, uint32_t(1)); }), Value(0.5), 0) ? TX(16729) : TX(16730)), Value(({ double t268467 = (0.08 + (num(({ const Value t268465[] = {Value(2.0)}; call(r_108479, undefined, t268465, uint32_t(1)); })) * 0.16)); (t268467 + (0.05 * std::sin(({ double t268466 = (num(get(c2_108475, NM(153), SITE(177424))) * 2.0); (t268466 + n3_108477); })))); })), Value((0.24 + (num(f3_108478) * 0.4))), Value(0.11), glue({TX(16731), Value((0.8 * std::sin((num(f3_108478) * M_PI)))), TX(22)})}; invoke(t268462, NM(153), SITE(177425), t268463, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 167482
Value w20087(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108587 = c[0]; 
const Value t268777 = c2_108587; needObject(t268777); Value P15_108588 = get(t268777, NM(794), SITE(177676)); Value w_108589 = ({ const Value t268778[] = {TX(2952), get(P15_108588, NM(476), SITE(177677))}; construct(G.Way2_5384, t268778, uint32_t(2)); }); double x_108590 = (num(get(P15_108588, NM(160), SITE(177678))) - 0.7);
(void)({ const Value t268781 = ({ const Value t268779 = w_108589; ({ const Value t268780[] = {add(get(P15_108588, NM(204), SITE(177679)), Value(0.1)), Value(1.1)}; invoke(t268779, NM(1062), SITE(177680), t268780, uint32_t(2)); }); }); ({ const Value t268782[] = {Value(1.0)}; invoke(t268781, NM(801), SITE(177681), t268782, uint32_t(1)); }); });
Value t0_108591 = get(w_108589, NM(153), SITE(177682));
(void)({ const Value t268799 = ({ const Value t268797 = ({ const Value t268795 = ({ const Value t268793 = ({ const Value t268791 = ({ const Value t268789 = ({ const Value t268787 = ({ const Value t268785 = ({ const Value t268783 = w_108589; ({ const Value t268784[] = {TX(1259), Value(1.1)}; invoke(t268783, NM(1066), SITE(177683), t268784, uint32_t(2)); }); }); ({ const Value t268786[] = {Value(x_108590), Value(1.2)}; invoke(t268785, NM(1062), SITE(177684), t268786, uint32_t(2)); }); }); ({ const Value t268788[] = {Value(1.0)}; invoke(t268787, NM(801), SITE(177685), t268788, uint32_t(1)); }); }); ({ const Value t268790[] = {TX(1446), Value(1.2)}; invoke(t268789, NM(1066), SITE(177686), t268790, uint32_t(2)); }); }); ({ const Value t268792[] = {TX(1390), Value(3.8), made(SHAPE(927), {made(SHAPE(976), {listed({Value(0.42), Value((-0.24))})})})}; invoke(t268791, NM(1066), SITE(177687), t268792, uint32_t(3)); }); }); ({ const Value t268794[] = {TX(1086), Value(1.4)}; invoke(t268793, NM(1066), SITE(177688), t268794, uint32_t(2)); }); }); ({ const Value t268796[] = {TX(1114), Value(2.0)}; invoke(t268795, NM(1066), SITE(177689), t268796, uint32_t(2)); }); }); ({ const Value t268798[] = {get(P15_108588, NM(476), SITE(177690)), Value(1.1)}; invoke(t268797, NM(1062), SITE(177691), t268798, uint32_t(2)); }); }); invoke(t268799, NM(76), SITE(177692), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108589, NM(153), SITE(177693)), Value(array()), listed({listed({add(t0_108591, Value((M_PI / 9.0))), TX(16754), Value((-5.0)), Value(0.45)})}), Value(function(w20088, "at", 1, {t0_108591, w_108589, P15_108588}, 2))});
}
// at 167487
Value w20088(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_108591 = c.fn->held_()[0]; const Value w_108589 = c.fn->held_()[1]; const Value P15_108588 = c.fn->held_()[2];  Value t_108592 = c[0]; 
Value u_108593 = ({ const Value t268800[] = {Value(((num(t_108592) - num(t0_108591)) / 1.6))}; call(G.clamp39_5490, undefined, t268800, uint32_t(1)); }); double v_108594 = (num(t_108592) - num(t0_108591));
return made(SHAPE(2670), {({ const Value t268801 = w_108589; ({ const Value t268802[] = {t_108592}; invoke(t268801, NM(54), SITE(177694), t268802, uint32_t(1)); }); }), (truthy(({ const Value t268803[] = {t_108592, t0_108591, add(t0_108591, Value(2.2))}; call(G.on5_5496, undefined, t268803, uint32_t(3)); })) ? listed({Value(function(w20089, "", 1, {P15_108588, u_108593, Value(v_108594)}, 2))}) : Value(array()))});
}
// function 167819
Value w20144(const Call& c) { (void)c;   const Value shop2_108665 = c.fn->held_()[0]; const bool truck3_108677 = truthy(c.fn->held_()[1]);  Value p2_108717 = c[0]; 
if (equal(get(get(shop2_108665, NM(726), SITE(177933)), NM(2009), SITE(177934)), TX(2655))) {
{
(void)({ const Value t269236 = p2_108717; ({ const Value t269237[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t269236, NM(341), SITE(177935), t269237, uint32_t(3)); }); });
(void)({ const Value t269238 = p2_108717; ({ const Value t269239[] = {listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.42)), Value(0.22)})}), TX(7173)}; invoke(t269238, NM(254), SITE(177936), t269239, uint32_t(2)); }); });
(void)({ const Value t269240 = p2_108717; ({ const Value t269241[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.42), Value(0.22)})}), TX(7173)}; invoke(t269240, NM(254), SITE(177937), t269241, uint32_t(2)); }); });
}
} else {
if (equal(get(get(shop2_108665, NM(726), SITE(177938)), NM(2009), SITE(177939)), TX(4461))) {
{
(void)({ const Value t269242 = p2_108717; ({ const Value t269243[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t269242, NM(341), SITE(177940), t269243, uint32_t(3)); }); });
for (Walk t269244(listed({Value((-0.3)), Value(0.3)})); t269244.next();) { Value a2_108718 = t269244.now();
(void)({ const Value t269245 = p2_108717; ({ const Value t269246[] = {a2_108718, Value(0.0), Value(function(w20145, "", 1, {}, 2))}; invoke(t269245, NM(458), SITE(177941), t269246, uint32_t(3)); }); });
}
}
} else {
if (truck3_108677) {
{
(void)({ const Value t269247 = p2_108717; ({ const Value t269248[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), TX(7173)}; invoke(t269247, NM(158), SITE(177942), t269248, uint32_t(5)); }); });
for (Walk t269249(listed({Value((-0.7)), Value(0.55)})); t269249.next();) { Value a2_108720 = t269249.now();
(void)({ const Value t269250 = p2_108717; ({ const Value t269251[] = {a2_108720, Value((-0.02)), Value(0.16), Value(0.14), TX(16772)}; invoke(t269250, NM(158), SITE(177943), t269251, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t269252 = p2_108717; ({ const Value t269253[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t269252, NM(341), SITE(177944), t269253, uint32_t(3)); }); });
for (Walk t269254(listed({Value((-0.55)), Value((-0.05)), Value(0.45)})); t269254.next();) { Value a2_108721 = t269254.now();
(void)({ const Value t269255 = p2_108717; ({ const Value t269256[] = {a2_108721, Value(0.0), Value(0.1), Value(0.1), TX(7173)}; invoke(t269255, NM(158), SITE(177945), t269256, uint32_t(5)); }); });
}
(void)({ const Value t269257 = p2_108717; ({ const Value t269258[] = {Value((-0.6)), Value(0.1), Value(1.2), Value(0.022), TX(16813)}; invoke(t269257, NM(158), SITE(177946), t269258, uint32_t(5)); }); });
(void)({ const Value t269259 = p2_108717; ({ const Value t269260[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(0.02), TX(16814)}; invoke(t269259, NM(158), SITE(177947), t269260, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// wiper 168076
Value w20193(const Call& c) { Globals& G = *now_; (void)c;     Value p_108882 = c[0]; Value G17_108883 = c[1]; 
Value w_108884 = ({ const Value t269647[] = {G17_108883}; call(G.screen4_5561, undefined, t269647, uint32_t(1)); });
(void)({ const Value t269648 = p_108882; ({ const Value t269649[] = {element(w_108884, 0.0), element(w_108884, 1.0), Value(function(w20194, "", 1, {}, 2)), Value((-num(element(w_108884, 2.0))))}; invoke(t269648, NM(458), SITE(178187), t269649, uint32_t(4)); }); });
return undefined;
}
// X 168371
Value w20237(const Call& c) { (void)c;   const Value V5_108972 = c.fn->held_()[0]; const Value dx_108976 = c.fn->held_()[1];  Value m3_108979 = c[0]; 
return ({ const Value t269837 = V5_108972; ({ const Value t269838[] = {add(m3_108979, dx_108976)}; invoke(t269837, NM(114), SITE(178295), t269838, uint32_t(1)); }); });
}
// S20 168678
Value w20244(const Call& c) { Globals& G = *now_; (void)c;     Value t_109000 = c[0]; Value a2_109001 = c[1]; Value b_109002 = c[2]; 
return ({ const Value t269873[] = {Value(({ double t269874 = (num(t_109000) - num(a2_109001)); (t269874 / (num(b_109002) - num(a2_109001))); }))}; call(G.ease5_1759, undefined, t269873, uint32_t(1)); });
}
// function 168683
Value w20248(const Call& c) { (void)c;   const Value c2_109007 = c.fn->held_()[0];  Value n3_109008 = c[0]; 
return ({ const Value t269879[] = {({ const Value t269880 = c2_109007; ({ const Value t269881[] = {n3_109008, add(n3_109008, Value(2.0))}; invoke(t269880, NM(232), SITE(178316), t269881, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(178315)), undefined, t269879, uint32_t(2)); });
}
// at 169254
Value w20273(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_109083 = c.fn->held_()[0];  Value t_109097 = c[0]; 
return ({ const Value t269993 = a2_109083; ({ const Value t269994[] = {Value(({ double t269995 = G.HALF8_5616; Jmax(t269995, num(add(t_109097, Value(G.HALF8_5616)))); }))}; invoke(t269993, NM(54), SITE(178406), t269994, uint32_t(1)); }); });
}
// mix 169255
Value w20276(const Call& c) { (void)c;     Value c2_109100 = c[0]; 
return f6197(({ Obj* t269996 = object(2); copyInto(t269996, c2_109100); t269996->put(NM(1313), TX(2446)); Value{t269996}; }));
}
// drop 170575
Value w20481(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109639 = c[0]; Value t271429 = c[1]; if (t271429.undef()) t271429 = Value(0.06); Value s2_109640 = t271429; 
(void)({ const Value t271430 = get(self, NM(1396), SITE(179610)); ({ const Value t271431[] = {v_109639}; invoke(t271430, NM(528), SITE(179611), t271431, uint32_t(1)); }); });
if (truthy(({ const bool t271432 = !truthy(get(v_109639, NM(993), SITE(179612))); t271432 ? Value(t271432) : get(v_109639, NM(1070), SITE(179613)); }))) {
return undefined;
}
Value a2_109641 = get(get(v_109639, NM(2070), SITE(179614)), NM(3735), SITE(179615));
{ try {
if (({ Value t271434 = get(v_109639, NM(131), SITE(179616)); less(t271434, add(a2_109641, Value(0.005)), 1); })) {
{
(void)({ const Value t271435 = null; set(get(v_109639, NM(993), SITE(179617)), NM(3765), t271435, SITE(179618)); t271435; });
(void)({ const Value t271436 = get(v_109639, NM(993), SITE(179619)); invoke(t271436, NM(1085), SITE(179620), nullptr, uint32_t(0)); });
(void)({ const Value t271437 = get(v_109639, NM(266), SITE(179621)); invoke(t271437, NM(3672), SITE(179622), nullptr, uint32_t(0)); });
(void)({ const bool t271438 = true; set(v_109639, NM(1070), Value(t271438), SITE(179623)); t271438; });
return undefined;
}
}
(void)({ const Value t271439 = get(get(v_109639, NM(266), SITE(179624)), NM(790), SITE(179625)); ({ const Value t271440[] = {a2_109641}; invoke(t271439, NM(3736), SITE(179626), t271440, uint32_t(1)); }); });
(void)({ const Value t271441 = get(get(v_109639, NM(266), SITE(179627)), NM(790), SITE(179628)); ({ const Value t271442[] = {get(v_109639, NM(504), SITE(179629)), a2_109641}; invoke(t271441, NM(3760), SITE(179630), t271442, uint32_t(2)); }); });
(void)({ const Value t271443 = get(get(v_109639, NM(266), SITE(179631)), NM(790), SITE(179632)); ({ const Value t271444[] = {Value(0.0), add(a2_109641, s2_109640)}; invoke(t271443, NM(3761), SITE(179633), t271444, uint32_t(2)); }); });
(void)({ const Value t271445 = get(v_109639, NM(993), SITE(179634)); ({ const Value t271446[] = {add(add(a2_109641, s2_109640), Value(0.02))}; invoke(t271445, NM(1085), SITE(179635), t271446, uint32_t(1)); }); });
}
 catch (Thrown& t271433) { (void)t271433; 
} }
return undefined;
}
// function 171689
Value w20680(const Call& c) { (void)c;   const Value G17_110192 = c.fn->held_()[0]; const Value m3_110193 = c.fn->held_()[1]; const Value t_110194 = c.fn->held_()[2];  Value p_110197 = c[0]; 
return f6240(p_110197, G17_110192, m3_110193, t_110194);
}
// function 171728
Value w20685(const Call& c) { (void)c;     Value p2_110209 = c[0]; 
{ double n3_110210 = 0.0;
for (; (n3_110210 < 3.0); (n3_110210 = (n3_110210 + 1.0))) {
(void)({ const Value t273322 = p2_110209; ({ const Value t273323[] = {Value(0.0), Value((n3_110210 * 0.012)), Value(function(w20686, "", 1, {}, 2)), Value((0.1 * (n3_110210 - 1.0)))}; invoke(t273322, NM(458), SITE(181503), t273323, uint32_t(4)); }); });
} }
(void)({ const Value t273324 = p2_110209; ({ const Value t273325[] = {Value(0.0), Value(0.05), Value(0.016), TX(17021), Value(0.0)}; invoke(t273324, NM(143), SITE(181504), t273325, uint32_t(5)); }); });
return undefined;
}
// function 171997
Value w20713(const Call& c) { Globals& G = *now_; (void)c;     Value p3_110275 = c[0]; 
return ({ const Value t273465 = p3_110275; ({ const Value t273466[] = {Value((-0.05)), Value(0.0), Value(0.42), Value(0.12), TX(4211), G.INK16_5712, Value(0.06)}; invoke(t273465, NM(158), SITE(181586), t273466, uint32_t(7)); }); });
}
// car 172172
Value w20745(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_110346 = c[0]; 
return ({ const Value t273697 = ({ const Value t273691 = get(get(self, NM(3636), SITE(181782)), NM(1431), SITE(181783)); ({ const Value t273692[] = {Value(function(w20746, "", 1, {q2_110346}, 2))}; invoke(t273691, NM(381), SITE(181784), t273692, uint32_t(1)); }); }); truthy(t273697) ? t273697 : ({ Value t273694; t273694 = ({ const Value t273695 = get(get(self, NM(3636), SITE(181785)), NM(4118), SITE(181786)); if (t273695.none()) goto L273693; ({ const Value t273696[] = {Value(function(w20747, "", 1, {q2_110346}, 2))}; invoke(t273695, NM(381), SITE(181787), t273696, uint32_t(1)); }); }); L273693: t273694; }); });
}
// shop2 172835
Value f20842(double a2_110760, double w_110761, double h4_110762, Value c2_110763, Value name_110764, Value d_110765, Value p_110756) { 
(void)({ const Value t274748 = p_110756; ({ const Value t274749[] = {Value(a2_110760), Value(0.12), Value(w_110761), Value(h4_110762), c2_110763}; invoke(t274748, NM(158), SITE(182366), t274749, uint32_t(5)); }); });
{ double y_110766 = 3.2;
for (; (y_110766 < (h4_110762 - 0.6)); (void)(y_110766 = (y_110766 + 1.5))) {
{ double q2_110767 = 0.5;
for (; (q2_110767 < (w_110761 - 0.8)); (void)(q2_110767 = (q2_110767 + 1.3))) {
{
(void)({ const Value t274752 = p_110756; ({ const Value t274753[] = {Value(((a2_110760 + q2_110767) - 0.06)), Value((y_110766 - 0.1)), Value(0.92), Value(0.08), TX(17230), Value(0.0)}; invoke(t274752, NM(158), SITE(182367), t274753, uint32_t(6)); }); });
(void)({ const Value t274754 = p_110756; ({ const Value t274755[] = {Value((a2_110760 + q2_110767)), Value(y_110766), Value(0.8), Value(1.05), TX(17086), TX(17239), Value(0.0), Value(0.03)}; invoke(t274754, NM(158), SITE(182368), t274755, uint32_t(8)); }); });
(void)({ const Value t274756 = p_110756; ({ const Value t274757[] = {listed({listed({Value(((a2_110760 + q2_110767) + 0.4)), Value(y_110766)}), listed({Value(((a2_110760 + q2_110767) + 0.4)), Value((y_110766 + 1.05))})}), TX(17222), Value(0.035)}; invoke(t274756, NM(204), SITE(182369), t274757, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t274758 = p_110756; ({ const Value t274759[] = {Value((a2_110760 + 0.25)), Value(2.35), Value((w_110761 - 0.5)), Value(0.42), d_110765}; invoke(t274758, NM(158), SITE(182370), t274759, uint32_t(5)); }); });
(void)({ const Value t274760 = p_110756; ({ const Value t274761[] = {name_110764, Value((a2_110760 + (w_110761 / 2.0))), Value(2.45), Value(0.27), TX(4068)}; invoke(t274760, NM(153), SITE(182371), t274761, uint32_t(5)); }); });
(void)({ const Value t274762 = p_110756; ({ const Value t274763[] = {Value((a2_110760 + 0.35)), Value(0.5), Value((w_110761 - 1.6)), Value(1.75), TX(17240)}; invoke(t274762, NM(158), SITE(182372), t274763, uint32_t(5)); }); });
{ double y_110768 = 0.62;
for (; (y_110768 < 2.2); (void)(y_110768 = (y_110768 + 0.13))) {
(void)({ const Value t274765 = p_110756; ({ const Value t274766[] = {listed({listed({Value((a2_110760 + 0.35)), Value(y_110768)}), listed({Value(((a2_110760 + w_110761) - 1.25)), Value(y_110768)})}), TX(17241), Value(0.016)}; invoke(t274765, NM(204), SITE(182373), t274766, uint32_t(3)); }); });
} }
(void)({ const Value t274767 = p_110756; ({ const Value t274768[] = {Value(((a2_110760 + w_110761) - 1.1)), Value(0.14), Value(0.8), Value(2.1), TX(17242)}; invoke(t274767, NM(158), SITE(182374), t274768, uint32_t(5)); }); });
return undefined;
}
// function 172915
Value w20849(const Call& c) { Globals& G = *now_; (void)c;   const Value r_110800 = c.fn->held_()[0]; const double a2_110798 = num(c.fn->held_()[1]); const Value c2_110795 = c.fn->held_()[2]; const Value w_110796 = c.fn->held_()[3];  Value x_110804 = c[0]; Value k_110805 = c[1]; 
(void)({ const Value t274811 = x_110804; ({ const Value t274812[] = {Value(0.0), Value(((-num(r_110800)) * num(k_110805)))}; invoke(t274811, NM(201), SITE(182416), t274812, uint32_t(2)); }); });
(void)({ const Value t274813 = x_110804; ({ const Value t274814[] = {Value((-a2_110798))}; invoke(t274813, NM(650), SITE(182417), t274814, uint32_t(1)); }); });
(void)({ const Value t274815 = x_110804; ({ const Value t274816[] = {Value(0.0), Value((num(r_110800) * num(k_110805)))}; invoke(t274815, NM(201), SITE(182418), t274816, uint32_t(2)); }); });
Value q2_110806 = ({ const Value t274817[] = {x_110804, k_110805}; construct(G.Pen2_1764, t274817, uint32_t(2)); });
(void)({ const Value t274818 = x_110804; ({ const Value t274819[] = {k_110805, Value((-num(k_110805)))}; invoke(t274818, NM(176), SITE(182419), t274819, uint32_t(2)); }); });
(void)({ const Value t274820 = q2_110806; ({ const Value t274821[] = {get(get(get(c2_110795, NM(248), SITE(182420)), NM(2038), SITE(182421)), NM(141), SITE(182422)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(1630), {get(get(get(c2_110795, NM(248), SITE(182423)), NM(2038), SITE(182424)), NM(1160), SITE(182425)), Value(2.0), Value(((-({ Value t274822 = (truthy(get(w_110796, NM(499), SITE(182428))) ? get(w_110796, NM(149), SITE(182426)) : get(w_110796, NM(114), SITE(182427))); (num(t274822) - num(get(w_110796, NM(148), SITE(182429)))); })) / num(r_110800)))})}; invoke(t274820, NM(1072), SITE(182430), t274821, uint32_t(5)); }); });
return undefined;
}
// veil 173520
Value w20910(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_111042 = c[0]; Value V5_111043 = c[1]; 
double a2_111044 = (1.0 - std::fabs(((num(m3_111042) * 2.0) - 1.0)));
(void)({ Value t275640 = get(self, NM(7), SITE(183228)); ({ const Value t275639 = glue({TX(17287), ({ const Value t275637 = Value(a2_111044); ({ const Value t275638[] = {Value(3.0)}; invoke(t275637, NM(195), SITE(183227), t275638, uint32_t(1)); }); }), TX(22)}); set(t275640, NM(27), t275639, SITE(183229)); t275639; }); });
(void)({ const Value t275641 = get(self, NM(7), SITE(183230)); ({ const Value t275642[] = {get(V5_111043, NM(7), SITE(183231)), get(V5_111043, NM(8), SITE(183232)), get(V5_111043, NM(4), SITE(183233)), get(V5_111043, NM(203), SITE(183234))}; invoke(t275641, NM(46), SITE(183235), t275642, uint32_t(4)); }); });
return undefined;
}
// function 173818
Value w20950(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* i_111284 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value m3_111281 = c.fn->held_()[1];  Value p2_111289 = c[0]; 
return ({ const Value t276188 = self; ({ const Value t276189[] = {p2_111289, Value((({ Value t276190 = i_111284->v; equal(t276190, Value((num(m3_111281) - 1.0))); }) || ({ Value t276191 = i_111284->v; equal(t276191, Value((num(m3_111281) - 2.0))); })))}; invoke(t276188, NM(507), SITE(183644), t276189, uint32_t(2)); }); });
}
// function 173926
Value w20977(const Call& c) { (void)c;     Value k_111378 = c[0]; 
return listed({k_111378, listed({TX(17372), TX(3774)})});
}
// function 174342
Value w21038(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_111566 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p6_111567 = c[0]; 
return ({ const Value t276895 = self; ({ const Value t276896[] = {p6_111567, i_111566->v}; invoke(t276895, NM(967), SITE(184165), t276896, uint32_t(2)); }); });
}
// function 175105
Value w21131(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_112017 = truthy(c.fn->held_()[0]); const Value on13_112018 = c.fn->held_()[1];  Value p4_112023 = c[0]; 
(void)({ const Value t277946 = p4_112023; ({ const Value t277947[] = {Value(0.03), Value(0.12), Value(0.5), Value(0.42), ({ const Value t277948 = p4_112023; ({ const Value t277949[] = {Value(0.0), Value(0.12), Value(0.0), Value(0.54), listed({Value(0.0), TX(17561)}), listed({Value(1.0), TX(17562)})}; invoke(t277948, NM(266), SITE(184705), t277949, uint32_t(6)); }); }), G.INK21_5868, Value(0.03)}; invoke(t277946, NM(158), SITE(184706), t277947, uint32_t(7)); }); });
(void)({ const Value t277950 = p4_112023; ({ const Value t277951[] = {Value(0.08), Value(0.18), Value(0.4), Value(0.3), (dead2_112017 ? TX(17563) : TX(17564)), G.INK21_5868, Value(0.03)}; invoke(t277950, NM(158), SITE(184707), t277951, uint32_t(7)); }); });
if (!dead2_112017) {
{
(void)({ const Value t277952 = p4_112023; ({ const Value t277953[] = {TX(17565), Value(0.28), Value(0.3), Value(0.11), TX(17566), TX(11), Value(600.0)}; invoke(t277952, NM(153), SITE(184708), t277953, uint32_t(7)); }); });
(void)({ const Value t277954 = p4_112023; ({ const Value t277955[] = {Value(0.14), Value(0.25), Value(0.28), Value(0.012), TX(17567), Value(0.0)}; invoke(t277954, NM(158), SITE(184709), t277955, uint32_t(6)); }); });
}
} else {
if (less(on13_112018, Value(0.0), 1)) {
(void)({ const Value t277956 = p4_112023; ({ const Value t277957[] = {Value((0.28 - (0.18 * num(on13_112018)))), Value(0.33), Value((0.36 * num(on13_112018))), Value(0.008), TX(17568), Value(0.0)}; invoke(t277956, NM(158), SITE(184710), t277957, uint32_t(6)); }); });
}
}
(void)({ const Value t277958 = p4_112023; ({ const Value t277959[] = {listed({listed({Value(0.12), Value(0.44)}), listed({Value(0.2), Value(0.36)})}), TX(5500), Value(0.02)}; invoke(t277958, NM(204), SITE(184711), t277959, uint32_t(3)); }); });
return undefined;
}
// FAR13 177738
Value w21539(const Call& c) { Globals& G = *now_; (void)c;     Value p_113145 = c[0]; Value w_113146 = c[1]; Value h4_113147 = c[2]; Value t281066 = c[3]; if (t281066.undef()) t281066 = Value(object()); Value o_113148 = t281066; 
double y_113149 = (num(h4_113147) * num(({ const Value t281067 = get(o_113148, NM(8), SITE(186117)); !t281067.none() ? t281067 : Value(0.4); }))); Value k_113150 = ({ const Value t281068 = get(o_113148, NM(164), SITE(186118)); truthy(t281068) ? t281068 : Value(0.36); });
(void)({ Arr* t281069 = array(4); t281069->push(p_113145); t281069->push(w_113146); t281069->push(h4_113147); spread(t281069, ({ const Value t281070 = get(o_113148, NM(347), SITE(186119)); truthy(t281070) ? t281070 : listed({TX(17834), TX(17835)}); })); const Value t281069r = call(G.night10_5887, undefined, t281069->a, uint32_t(t281069->n)); keep(t281069); t281069r; });
if (truthy(get(o_113148, NM(2369), SITE(186120)))) {
(void)({ const Value t281071[] = {p_113145, w_113146, h4_113147, Value((y_113149 + 0.3)), get(o_113148, NM(2369), SITE(186121))}; call(G.stars_5935, undefined, t281071, uint32_t(5)); });
}
if (truthy(get(o_113148, NM(292), SITE(186122)))) {
(void)({ const Value t281072 = p_113145; ({ const Value t281073[] = {Value((num(element(get(o_113148, NM(292), SITE(186123)), 0.0)) * num(w_113146))), add(Value(y_113149), element(get(o_113148, NM(292), SITE(186124)), 1.0)), Value(0.5), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8)}; invoke(t281072, NM(240), SITE(186125), t281073, uint32_t(5)); }); });
}
(void)({ const Value t281074 = p_113145; ({ const Value t281075[] = {Value(0.0), Value(y_113149), Value(function(w21540, "", 1, {w_113146, k_113150, o_113148}, 2)), Value(0.0), k_113150}; invoke(t281074, NM(458), SITE(186126), t281075, uint32_t(5)); }); });
(void)({ const Value t281076 = p_113145; ({ const Value t281077[] = {Value((-0.1)), Value((-0.2)), add(w_113146, Value(0.2)), Value((y_113149 + 0.22)), ({ const Value t281078 = get(o_113148, NM(363), SITE(186127)); truthy(t281078) ? t281078 : TX(17494); }), Value(0.0)}; invoke(t281076, NM(158), SITE(186128), t281077, uint32_t(6)); }); });
if (!equal(get(o_113148, NM(439), SITE(186129)), Value(0.0))) {
{
(void)({ const Value t281079 = p_113145; ({ const Value t281080[] = {listed({listed({Value((-0.1)), Value((y_113149 - 0.05))}), listed({add(w_113146, Value(0.1)), Value((y_113149 - 0.02))}), listed({add(w_113146, Value(0.1)), Value((y_113149 - 0.2))}), listed({Value((-0.1)), Value((y_113149 - 0.3))})}), ({ const Value t281081 = get(o_113148, NM(439), SITE(186130)); truthy(t281081) ? t281081 : TX(17836); }), Value(0.0)}; invoke(t281079, NM(254), SITE(186131), t281080, uint32_t(3)); }); });
(void)({ const Value t281082 = p_113145; ({ const Value t281083[] = {listed({listed({Value((-0.1)), Value((y_113149 - 0.05))}), listed({add(w_113146, Value(0.1)), Value((y_113149 - 0.02))})}), TX(17837), Value(0.008)}; invoke(t281082, NM(204), SITE(186132), t281083, uint32_t(3)); }); });
}
}
return undefined;
}
// key 178552
Value w21719(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113718 = c[0]; 
return ({ const Value t282398[] = {Value(0.7), Value(0.0), Value(function(w21720, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(240.0), Value(226.0), Value(202.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.3)})}), listed({listed({Value(0.6), TX(1283), Value((-14.0)), Value(0.5)})}), Value(function(w21721, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t282398, uint32_t(4)); });
}
// live 178579
Value w21726(const Call& c) { Globals& G = *now_; (void)c;     Value p_113738 = c[0]; Value t_113739 = c[1]; Value q3_113740 = c[2]; 
Value y_113741 = get(q3_113740, NM(221), SITE(186771));
(void)({ Value t282447 = ({ const Value t282444[] = {q3_113740, Value(1.25)}; call(G.pit2_5970, undefined, t282444, uint32_t(2)); }); f6342(p_113738, TX(2848), 0.62, t282447, 1.25, made(SHAPE(2939), {t_113739, TX(4760), ({ const Value t282445 = q3_113740; ({ const Value t282446[] = {TX(2848), t_113739}; invoke(t282445, NM(2357), SITE(186772), t282446, uint32_t(2)); }); }), ((Jmod(num(t_113739), 6.0) < 3.4) ? TX(2797) : TX(2)), Value((-0.8)), (less(t_113739, Value(5.0), 1) ? TX(4720) : TX(2))})); });
{ double i_113742 = 0.0;
for (; (i_113742 < 14.0); (i_113742 = (i_113742 + 1.0))) {
{
double u_113743 = Jmod(num(({ double t282450 = (num(t_113739) * 0.04); add(Value(t282450), ({ const Value t282449[] = {Value(i_113742), Value(5.0)}; call(G.hash_260, undefined, t282449, uint32_t(2)); })); })), 1.0);
(void)({ const Value t282451 = p_113738; ({ const Value t282452[] = {Value(({ double t282456 = (0.5 + (0.9 * num(({ const Value t282453[] = {Value(i_113742), Value(1.0)}; call(G.hash_260, undefined, t282453, uint32_t(2)); })))); (t282456 + (0.05 * num(({ const Value t282454[] = {Value(({ double t282455 = (num(t_113739) * 0.5); (t282455 + i_113742); }))}; call(G.sin11_5926, undefined, t282454, uint32_t(1)); })))); })), Value((num(y_113741) * u_113743)), Value(0.004), TX(18274), Value(0.0)}; invoke(t282451, NM(143), SITE(186773), t282452, uint32_t(5)); }); });
}
} }
return undefined;
}
// at15 178719
Value w21746(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_113809 = c.fn->held_()[0];  Value f3_113811 = c[0]; 
return ({ const Value t282661 = p_113809; ({ const Value t282662[] = {Value(0.0), get(self, NM(257), SITE(186973)), f3_113811}; invoke(t282661, NM(54), SITE(186974), t282662, uint32_t(3)); }); });
}
// inUnits 178982
Value w21782(const Call& c) { Globals& G = *now_; (void)c;     Value t_113877 = c[0]; 
if (!equal(element(get(get(G.U_21, NM(726), SITE(187376)), NM(1045), SITE(187377)), 0.0), Value(1.0))) {
(void)(t_113877 = ({ const Value t283021 = t_113877; ({ const Value t283022[] = {regex(TX(18312), "g"), Value(function(w21783, "", 2, {}, 2))}; invoke(t283021, NM(1573), SITE(187378), t283022, uint32_t(2)); }); }));
}
if (!equal(element(get(get(G.U_21, NM(726), SITE(187379)), NM(439), SITE(187380)), 0.0), Value(1.0))) {
(void)(t_113877 = ({ const Value t283025 = ({ const Value t283023 = t_113877; ({ const Value t283024[] = {regex(TX(18313), "g"), Value(function(w21784, "", 2, {}, 2))}; invoke(t283023, NM(1573), SITE(187381), t283024, uint32_t(2)); }); }); ({ const Value t283026[] = {regex(TX(18314), "g"), Value(function(w21785, "", 2, {}, 2))}; invoke(t283025, NM(1573), SITE(187382), t283026, uint32_t(2)); }); }));
}
return t_113877;
}
// folded 179489
Value w21871(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_114037 = c[0]; Value title_114038 = c[1]; Value right_114039 = c[2]; Value note2_114040 = c[3]; Value inside12_114041 = c[4]; Value bare6_114042 = c[5]; 
Value on13_114043 = element(get(self, NM(1906), SITE(188242)), id_114037);
return glue({(truthy(bare6_114042) ? TX(2) : TX(18396)), TX(18397), id_114037, TX(18398), Value(!!truthy(on13_114043)), TX(18284), ({ const Value t283797[] = {title_114038}; call(G.h3_5999, undefined, t283797, uint32_t(1)); }), TX(17252), ({ const Value t283798[] = {right_114039}; call(G.h3_5999, undefined, t283798, uint32_t(1)); }), TX(18399), (truthy(on13_114043) ? TX(4863) : TX(4862)), TX(18400), (truthy(note2_114040) ? glue({TX(18304), ({ const Value t283799[] = {note2_114040}; call(G.h3_5999, undefined, t283799, uint32_t(1)); }), TX(18291)}) : TX(2)), TX(4908), (truthy(on13_114043) ? glue({TX(18401), call(inside12_114041, undefined, nullptr, uint32_t(0)), TX(2767)}) : TX(2)), (truthy(bare6_114042) ? TX(2) : TX(2767))});
}
// function 179508
Value w21879(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114060 = c[0]; 
return ({ Obj* t283841 = object(2); copyInto(t283841, f21877(get(q2_114060, NM(1072), SITE(188273)))); t283841->put(NM(508), ({ const Value t283842[] = {get(q2_114060, NM(547), SITE(188274))}; call(G.___6000, undefined, t283842, uint32_t(1)); })); Value{t283841}; });
}
// welcome 180090
Value w22036(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S36_6039, NM(348), SITE(189334)), TX(39)) && !less(get(get(G.host3_6020, NM(577), SITE(189335)), NM(1820), SITE(189336)), Value(1.0), 3))) {
(void)({ const Value t284892 = G.pa_6021; ({ const Value t284893[] = {Value(1.0), Value(0.8), TX(18617), Value(0.35), TX(27), add(TX(2596), ({ const Value t284894[] = {get(G.S36_6039, NM(141), SITE(189337))}; call(G.engineOf_120, undefined, t284894, uint32_t(1)); }))}; invoke(t284892, NM(1108), SITE(189338), t284893, uint32_t(6)); }); });
}
return undefined;
}
// function 180681
Value w22073(const Call& c) { (void)c;   Box* id_114424 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value can5_114423 = c.fn->held_()[1]; Box* gone2_114426 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r_114425 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value el2_114419 = c.fn->held_()[4]; const Value out10_114422 = c.fn->held_()[5];  Value e_114430 = c[0]; 
if ((({ Value t285298 = get(e_114430, NM(2425), SITE(189670)); !equal(t285298, id_114424->v); }) || !truthy(call(can5_114423, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
double m3_114431 = (truthy(gone2_114426->v) ? 4.0 : 18.0); bool off3_114433 = (((({ double t285300 = ({ Value t285299 = get(r_114425->v, NM(12), SITE(189671)); (num(t285299) - num(get(e_114430, NM(2420), SITE(189672)))); }); f22074(t285300, get(r_114425->v, NM(12), SITE(189673)), m3_114431); }) || ({ double t285303 = ({ Value t285301 = get(e_114430, NM(2420), SITE(189674)); (num(t285301) - num(get(r_114425->v, NM(327), SITE(189675)))); }); f22074(t285303, Value(({ Value t285302 = global(NM(9), SITE(189676)); (num(t285302) - num(get(r_114425->v, NM(327), SITE(189677)))); })), m3_114431); })) || ({ double t285305 = ({ Value t285304 = get(r_114425->v, NM(13), SITE(189678)); (num(t285304) - num(get(e_114430, NM(2421), SITE(189679)))); }); f22074(t285305, get(r_114425->v, NM(13), SITE(189680)), m3_114431); })) || ({ double t285308 = ({ Value t285306 = get(e_114430, NM(2421), SITE(189681)); (num(t285306) - num(get(r_114425->v, NM(1949), SITE(189682)))); }); f22074(t285308, Value(({ Value t285307 = global(NM(10), SITE(189683)); (num(t285307) - num(get(r_114425->v, NM(1949), SITE(189684)))); })), m3_114431); }));
if (!equal(Value(off3_114433), gone2_114426->v)) {
(void)f22071(off3_114433, gone2_114426, el2_114419, out10_114422);
}
return undefined;
}
// function 180686
Value w22075(const Call& c) { (void)c;   Box* id_114424 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value out10_114422 = c.fn->held_()[1]; const Value n3_114436 = c.fn->held_()[2]; Box* gone2_114426 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value can5_114423 = c.fn->held_()[4]; const Value el2_114419 = c.fn->held_()[5]; const Value up6_114421 = c.fn->held_()[6];  Value e_114437 = c[0]; 
if (({ Value t285309 = get(e_114437, NM(2425), SITE(189685)); equal(t285309, id_114424->v); })) {
{
if (truthy(({ const Value t285312 = ({ const Value t285311 = ({ const Value t285310 = out10_114422; !truthy(t285310) ? t285310 : Value(equal(n3_114436, TX(4879))); }); !truthy(t285311) ? t285311 : Value(!truthy(gone2_114426->v)); }); !truthy(t285312) ? t285312 : call(can5_114423, undefined, nullptr, uint32_t(0)); }))) {
(void)f22071(true, gone2_114426, el2_114419, out10_114422);
}
(void)(id_114424->v = null);
(void)({ const Value t285313 = get(el2_114419, NM(18), SITE(189686)); ({ const Value t285314[] = {TX(3030)}; invoke(t285313, NM(2444), SITE(189687), t285314, uint32_t(1)); }); });
if (!truthy(gone2_114426->v)) {
(void)({ Value t285316; t285316 = ({ const Value t285317 = up6_114421; if (t285317.none()) goto L285315; call(t285317, undefined, nullptr, uint32_t(0)); }); L285315: t285316; });
}
}
}
return undefined;
}
// function 180990
Value w22108(const Call& c) { (void)c;     Value r_114474 = c[0]; 
return ({ const Value t285517 = r_114474; invoke(t285517, NM(1252), SITE(189929), nullptr, uint32_t(0)); });
}
// sideWant 181530
Value w22203(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_6039, NM(585), SITE(190309)), NM(115), SITE(190310));
}
// infoOf 181591
Value w22215(const Call& c) { Globals& G = *now_; (void)c;     Value k_114548 = c[0]; Value name_114549 = c[1]; 
return glue({TX(18732), k_114548, TX(18733), name_114549, TX(18398), ({ const Value t285948 = G.shown2_6247; ({ const Value t285949[] = {k_114548}; invoke(t285948, NM(58), SITE(190345), t285949, uint32_t(1)); }); }), TX(18734)});
}
// item 181621
Value f22241(Value e_114608, Value k_114597, bool many4_114599, Value q2_114598) { Globals& G = *now_; 
Value h4_114609 = ({ Value t286039; t286039 = ({ const Value t286040 = element(G.HINT2_6270, k_114597); if (t286040.none()) goto L286038; element(t286040, element(e_114608, 0.0)); }); L286038: t286039; });
return glue({TX(18748), k_114597, TX(18740), element(e_114608, 0.0), TX(14039), (truthy(f22240(element(e_114608, 0.0), many4_114599, q2_114598)) ? TX(2490) : TX(2)), TX(14038), f22240(element(e_114608, 0.0), many4_114599, q2_114598), TX(14057), (((many4_114599 && less(lengthOf(get(q2_114598, NM(132), SITE(190384)), SITE(190385)), Value(7.0), 1)) && !truthy(f22240(element(e_114608, 0.0), many4_114599, q2_114598))) ? TX(14058) : TX(2)), TX(18764), element(e_114608, 1.0), (truthy(({ const Value t286041 = h4_114609; !truthy(t286041) ? t286041 : Value(equal(k_114597, TX(3046))); })) ? glue({TX(18304), h4_114609, TX(18291)}) : TX(2)), TX(53), (truthy(({ const Value t286042 = h4_114609; !truthy(t286042) ? t286042 : Value(!equal(k_114597, TX(3046))); })) ? glue({TX(18304), h4_114609, TX(18291)}) : TX(2)), (truthy(f22240(element(e_114608, 0.0), many4_114599, q2_114598)) ? G.TICKED_6253 : TX(2)), TX(4908)});
}
Value w22241(const Call& c) { (void)c; const Value k_114597 = c.fn->held_()[0]; const bool many4_114599 = truthy(c.fn->held_()[1]); const Value q2_114598 = c.fn->held_()[2]; return Value(f22241(c[0], k_114597, many4_114599, q2_114598)); }
// function 181705
Value w22282(const Call& c) { Globals& G = *now_; (void)c;     const Value t286336 = listOf(c[0]); Value k_114678 = element(t286336, 0.0); Value n3_114679 = element(t286336, 1.0); 
return (equal(k_114678, TX(5062)) ? ({ const Value t286337[] = {TX(5062), n3_114679, get(G.S36_6039, NM(2399), SITE(190657)), Value(1.4)}; call(G.slide3_6278, undefined, t286337, uint32_t(4)); }) : (equal(k_114678, TX(1069)) ? ({ const Value t286339 = ({ const Value t286338[] = {k_114678, n3_114679, element(get(G.S36_6039, NM(750), SITE(190658)), k_114678), Value(1.0)}; call(G.slide3_6278, undefined, t286338, uint32_t(4)); }); ({ const Value t286340[] = {regex(TX(18936), ""), glue({TX(18937), Value((truthy(get(get(G.S36_6039, NM(750), SITE(190661)), NM(2400), SITE(190662))) ? std::log2(num(get(get(G.S36_6039, NM(750), SITE(190659)), NM(2400), SITE(190660)))) : (-1.1))), TX(18309)})}; invoke(t286339, NM(1573), SITE(190663), t286340, uint32_t(2)); }); }) : ({ const Value t286341[] = {k_114678, n3_114679, element(get(G.S36_6039, NM(750), SITE(190664)), k_114678), Value(1.6)}; call(G.slide3_6278, undefined, t286341, uint32_t(4)); })));
}
// display 181708
Value w22283(const Call& c) { Globals& G = *now_; (void)c;      
Value sd_114680 = ({ const Value t286342 = get(get(G.S36_6039, NM(585), SITE(190665)), NM(115), SITE(190666)); truthy(t286342) ? t286342 : G.SIDE_STD_109; });
(void)({ Value t286348 = G.OPT_6250; ({ const Value t286347 = made(SHAPE(2981), {TX(18938), ({ const Value t286345 = ({ const Value t286343 = global(NM(51), SITE(190667)); ({ const Value t286344[] = {G.SIDE_108}; invoke(t286343, NM(52), SITE(190668), t286344, uint32_t(1)); }); }); ({ const Value t286346[] = {Value(function(w22284, "", 1, {}, 2))}; invoke(t286345, NM(16), SITE(190669), t286346, uint32_t(1)); }); }), sd_114680}); set(t286348, NM(115), t286347, SITE(190670)); t286347; }); });
return glue({({ const Value t286349[] = {({ const Value t286350[] = {TX(18814), glue({call(G.onScreen_6290, undefined, nullptr, uint32_t(0)), ({ const Value t286351[] = {TX(18939), TX(18940), listed({TX(18941), TX(18942)}), get(get(G.S36_6039, NM(585), SITE(190671)), NM(138), SITE(190672))}; call(G.ask_6264, undefined, t286351, uint32_t(4)); }), (truthy(get(get(G.S36_6039, NM(585), SITE(190676)), NM(138), SITE(190677))) ? TX(2) : ({ const Value t286352[] = {TX(18943), TX(18944), ({ Arr* t286353 = array(2); t286353->push(TX(18945)); spread(t286353, ({ const Value t286354 = G.EXTRA_168; ({ const Value t286355[] = {Value(function(w22285, "", 1, {}, 2))}; invoke(t286354, NM(16), SITE(190673), t286355, uint32_t(1)); }); })); Value{t286353}; }), get(get(G.S36_6039, NM(585), SITE(190674)), NM(2132), SITE(190675))}; call(G.ask_6264, undefined, t286352, uint32_t(4)); })), ({ const Value t286356[] = {TX(251), TX(18946), ({ const Value t286357[] = {TX(239), TX(251), glue({lengthOf(sd_114680, SITE(190678)), TX(18947)}), TX(18938)}; call(G.hit2_6263, undefined, t286357, uint32_t(4)); }), TX(18948)}; call(G.line8_6262, undefined, t286356, uint32_t(4)); }), ({ const Value t286358[] = {TX(18949), TX(18950), listed({TX(18941), TX(18951), TX(18952), TX(18953), TX(18741)}), get(get(G.S36_6039, NM(585), SITE(190679)), NM(242), SITE(190680)), (truthy(get(get(G.S36_6039, NM(2396), SITE(190681)), NM(242), SITE(190682))) ? TX(2) : TX(18954))}; call(G.ask_6264, undefined, t286358, uint32_t(5)); }), ({ const Value t286359[] = {TX(18955), TX(18956), listed({TX(18957), TX(18958), TX(18941)}), get(get(G.S36_6039, NM(585), SITE(190683)), NM(1009), SITE(190684)), ({ Value t286364 = listed({TX(2), TX(18959), glue({TX(18960), ({ const Value t286362 = ({ const Value t286360 = listed({TX(5155), TX(4974), TX(5037), TX(2742), TX(2745), TX(5062)}); ({ const Value t286361[] = {Value(function(w22286, "", 1, {}, 2))}; invoke(t286360, NM(16), SITE(190685), t286361, uint32_t(1)); }); }); ({ const Value t286363[] = {TX(2753)}; invoke(t286362, NM(17), SITE(190686), t286363, uint32_t(1)); }); }), TX(2873)})}); element(t286364, get(get(G.S36_6039, NM(585), SITE(190687)), NM(1009), SITE(190688))); })}; call(G.ask_6264, undefined, t286359, uint32_t(5)); }), ({ const Value t286365[] = {TX(18961), TX(18962), listed({TX(18741), TX(18963), TX(18964)}), get(get(G.tour_6330, NM(200), SITE(190689)), NM(425), SITE(190690)), TX(18965)}; call(G.ask_6264, undefined, t286365, uint32_t(5)); }), ({ const Value t286366[] = {TX(18966), TX(18967), listed({TX(18741), TX(18742)}), get(get(G.S36_6039, NM(585), SITE(190691)), NM(65), SITE(190692)), TX(18968)}; call(G.ask_6264, undefined, t286366, uint32_t(5)); })})}; call(G.group7_6267, undefined, t286350, uint32_t(2)); }), ({ Value t286378 = ({ const Value t286367[] = {TX(18969), call(G.onHands_6291, undefined, nullptr, uint32_t(0))}; call(G.group7_6267, undefined, t286367, uint32_t(2)); }); add(t286378, ({ const Value t286368[] = {TX(18970), glue({({ const Value t286369[] = {TX(18971), TX(18972), G.SENSE_298, get(get(G.S36_6039, NM(585), SITE(190693)), NM(2715), SITE(190694)), ({ Value t286370 = listed({TX(18973), TX(18974), TX(18975), TX(18976)}); element(t286370, get(get(G.S36_6039, NM(585), SITE(190695)), NM(2715), SITE(190696))); })}; call(G.ask_6264, undefined, t286369, uint32_t(5)); }), (truthy(get(get(G.S36_6039, NM(585), SITE(190699)), NM(2715), SITE(190700))) ? ({ const Value t286373 = ({ const Value t286371 = listed({TX(1442), TX(6550)}); ({ const Value t286372[] = {Value(function(w22287, "", 1, {}, 2))}; invoke(t286371, NM(16), SITE(190697), t286372, uint32_t(1)); }); }); ({ const Value t286374[] = {TX(2)}; invoke(t286373, NM(17), SITE(190698), t286374, uint32_t(1)); }); }) : TX(2)), ({ const Value t286375[] = {TX(18977), TX(18978), listed({TX(18741), TX(18979), TX(18912)}), get(get(G.S36_6039, NM(585), SITE(190701)), NM(2435), SITE(190702)), ({ Value t286376 = listed({TX(18980), TX(18981), TX(18982)}); element(t286376, get(get(G.S36_6039, NM(585), SITE(190703)), NM(2435), SITE(190704))); })}; call(G.ask_6264, undefined, t286375, uint32_t(5)); }), ({ const Value t286377[] = {TX(18983), TX(18984), listed({TX(18741), TX(18742)}), get(get(G.S36_6039, NM(585), SITE(190705)), NM(4185), SITE(190706)), TX(18985)}; call(G.ask_6264, undefined, t286377, uint32_t(5)); })})}; call(G.group7_6267, undefined, t286368, uint32_t(2)); })); })}; call(G.cols2_6268, undefined, t286349, uint32_t(2)); })});
}
// footwork 181793
Value w22321(const Call& c) { Globals& G = *now_; (void)c;      
Value f3_114737 = call(G.feet3_6305, undefined, nullptr, uint32_t(0)); Value was_114738 = G.padFeet_6304;
if (equal(f3_114737, was_114738)) {
return undefined;
}
(void)({ const Value t286581 = G.pad2_6356; invoke(t286581, NM(3977), SITE(190863), nullptr, uint32_t(0)); });
(void)f6437();
if (truthy(({ const Value t286582 = get(G.S36_6039, NM(2406), SITE(190864)); !truthy(t286582) ? t286582 : Value(!truthy(call(G.away2_6329, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t286583[] = {(equal(f3_114737, Value(2.0)) ? glue({TX(19142), ({ const Value t286584 = G.pad2_6356; ({ const Value t286585[] = {TX(14554)}; invoke(t286584, NM(65), SITE(190865), t286585, uint32_t(1)); }); }), TX(19143)}) : (equal(f3_114737, Value(1.0)) ? glue({TX(19144), ({ const Value t286586 = G.pad2_6356; ({ const Value t286587[] = {TX(14554)}; invoke(t286586, NM(65), SITE(190866), t286587, uint32_t(1)); }); }), TX(19145)}) : TX(2))), TX(2), Value(4200.0)}; call(G.say4_7562, undefined, t286583, uint32_t(3)); });
}
return undefined;
}
// function 181999
Value w22370(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_114787 = c.fn->held_()[0]; const Value code_114786 = c.fn->held_()[1];  Value a2_114789 = c[0]; 
return ({ const bool t287019 = !equal(a2_114789, G.asking_6280); !t287019 ? Value(t287019) : ({ const Value t287017 = ({ const Value t287016[] = {element(m3_114787, a2_114789)}; call(G.codes_5006, undefined, t287016, uint32_t(1)); }); ({ const Value t287018[] = {code_114786}; invoke(t287017, NM(306), SITE(191211), t287018, uint32_t(1)); }); }); });
}
// function 182529
Value w22451(const Call& c) { (void)c;   const Value d_114854 = c.fn->held_()[0];  Value e_114857 = c[0]; 
return ({ const Value t287281 = ({ const Value t287274 = d_114854; !truthy(t287274) ? t287274 : lengthOf(({ const Value t287272 = global(NM(51), SITE(191419)); ({ const Value t287273[] = {d_114854}; invoke(t287272, NM(469), SITE(191420), t287273, uint32_t(1)); }); }), SITE(191421)); }); !truthy(t287281) ? t287281 : Value(({ Value t287280 = ({ const Value t287275 = global(NM(2668), SITE(191422)); ({ const Value t287276[] = {({ Obj* t287277 = object(1); copyInto(t287277, get(e_114857, NM(80), SITE(191423))); Value{t287277}; })}; invoke(t287275, NM(2669), SITE(191424), t287276, uint32_t(1)); }); }); equal(t287280, ({ const Value t287278 = global(NM(2668), SITE(191425)); ({ const Value t287279[] = {d_114854}; invoke(t287278, NM(2669), SITE(191426), t287279, uint32_t(1)); }); })); })); });
}
// skip 182648
Value w22501(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(G.hello_6240)) {
return Value(false);
}
(void)({ const Value t287392 = G.hello_6240; invoke(t287392, NM(981), SITE(191499), nullptr, uint32_t(0)); });
return Value(true);
}
void endOf55() {}
extern const Place PLACES55[] = {{(const void*)f110, "mould.js:23 glows"}, {(const void*)w110, "mould.js:23 glows"},
{(const void*)f327, "road.js:65 run9"},
{(const void*)w353, "road.js:133 function"},
{(const void*)w402, "road.js:27 function"},
{(const void*)w430, "road.js:50 function"},
{(const void*)f500, "loads.js:46 V5"},
{(const void*)f501, "loads.js:48 at15"},
{(const void*)f602, "carart.js:1287 at15"},
{(const void*)f725, "roadcars.js:142 pool4"},
{(const void*)w764, "figure.js:146 function"},
{(const void*)w836, "figure.js:211 loot"},
{(const void*)w960, "wildkin.js:56 function"},
{(const void*)w1009, "stationroom.js:71 r"},
{(const void*)w1087, "roadstop.js:55 function"},
{(const void*)w1089, "roadstop.js:57 function"},
{(const void*)w1146, "restplace.js:82 function"},
{(const void*)g1166, "stationlocal.js:57 function"}, {(const void*)w1166, "stationlocal.js:57 function"},
{(const void*)g1237, "stationlocal.js:99 function"}, {(const void*)w1237, "stationlocal.js:99 function"},
{(const void*)w1296, "stationlocal.js:134 function"},
{(const void*)w1399, "stationwild.js:30 function"},
{(const void*)w1421, "stationwild.js:39 function"},
{(const void*)w1424, "stationwild.js:40 function"},
{(const void*)w1452, "stationwild.js:55 function"},
{(const void*)g1511, "stationrest.js:47 function"}, {(const void*)w1511, "stationrest.js:47 function"},
{(const void*)f1586, "stationmoonrest.js:13 wc2"},
{(const void*)g1671, "stationmoon.js:20 function"}, {(const void*)w1671, "stationmoon.js:20 function"},
{(const void*)g1713, "stationmoon.js:34 function"}, {(const void*)w1713, "stationmoon.js:34 function"},
{(const void*)w1717, "stationmoon.js:35 function"},
{(const void*)f1752, "stationlife.js:243 leash"},
{(const void*)f1819, "clouds.js:191 still12"},
{(const void*)w1884, "outside.js:17 function"},
{(const void*)f1936, "roadpaint.js:16 col"},
{(const void*)f1968, "roadpaint.js:52 h4"},
{(const void*)w1984, "roadpaint.js:69 function"},
{(const void*)f2051, "light.js:115 q3"},
{(const void*)f2122, "roadview.js:384 side7"},
{(const void*)w2137, "roadview.js:401 function"},
{(const void*)f2235, "roadview.js:569 little"},
{(const void*)f2304, "roadview.js:702 slab3"},
{(const void*)w2338, "roadview.js:765 function"},
{(const void*)f2349, "roadview.js:807 paved3"},
{(const void*)f2355, "roadview.js:822 H6"},
{(const void*)w2471, "roadview.js:775 function"},
{(const void*)w2574, "nevadaview.js:126 function"},
{(const void*)f2615, "nevadaland.js:51 crust"},
{(const void*)w2708, "nevadacity.js:126 function"},
{(const void*)f2725, "nevadacity.js:154 mk"}, {(const void*)w2725, "nevadacity.js:154 mk"},
{(const void*)f2752, "africahouses.js:31 kraalRing"},
{(const void*)w2762, "africalittles.js:16 function"},
{(const void*)f2770, "africalittles.js:106 Q6"}, {(const void*)w2770, "africalittles.js:106 Q6"},
{(const void*)w2998, "africaplaces.js:52 function"},
{(const void*)w3090, "floridaview.js:346 function"},
{(const void*)f3149, "moonlock.js:33 P15"},
{(const void*)w3311, "mooncity.js:172 function"},
{(const void*)f3345, "mooncity.js:202 apron"}, {(const void*)w3345, "mooncity.js:202 apron"},
{(const void*)w3390, "moonsky.js:16 function"},
{(const void*)w3398, "moonsky.js:37 night7"},
{(const void*)f3576, "japantokyo.js:56 skyline4"},
{(const void*)w3651, "japantokyo.js:177 function"},
{(const void*)w3712, "japantowns.js:40 function"},
{(const void*)w3725, "japansights.js:43 function"},
{(const void*)f3836, "coarse.js:86 foot8"},
{(const void*)w3841, "gorge.js:13 function"},
{(const void*)w3871, "gorge.js:73 function"},
{(const void*)f3882, "bridges.js:9 drop"},
{(const void*)w3919, "earth.js:39 function"},
{(const void*)w3982, "earth.js:88 function"},
{(const void*)f4002, "earth.js:117 N35"},
{(const void*)f4019, "roofs.js:100 face5"},
{(const void*)w4144, "sites.js:315 function"},
{(const void*)w4174, "sites.js:348 function"},
{(const void*)f4276, "form3.js:68 push"},
{(const void*)w4278, "form3.js:69 function"},
{(const void*)f4545, "meet.js:77 board7"}, {(const void*)w4545, "meet.js:77 board7"},
{(const void*)w4687, "skin.js:22 function"},
{(const void*)w4820, "solid.js:78 function"},
{(const void*)w4868, "solid.js:132 function"},
{(const void*)w4909, "traffic.js:27 function"},
{(const void*)f4995, "moonview.js:30 h4"},
{(const void*)f5038, "room.js:84 inset"},
{(const void*)w5054, "fork.js:14 function"},
{(const void*)f5094, "carbook.js:17 sheet8"},
{(const void*)w5098, "carbook.js:20 function"},
{(const void*)w5116, "garage.js:12 function"},
{(const void*)f5299, "story.js:572 bark2"}, {(const void*)w5299, "story.js:572 bark2"},
{(const void*)w5322, "story.js:588 short"},
{(const void*)w5324, "story.js:588 level"},
{(const void*)f5416, "career.js:467 mk"},
{(const void*)w5421, "career.js:506 function"},
{(const void*)f5493, "career.js:825 close"},
{(const void*)w5567, "career.js:938 hint"},
{(const void*)f5579, "shopcal.js:10 sky2"},
{(const void*)f5694, "shopunder.js:31 oil2"},
{(const void*)w5891, "shophome.js:69 function"},
{(const void*)w5988, "shopshed.js:201 fx"},
{(const void*)w6068, "shopshed.js:280 function"},
{(const void*)w6114, "shoppaint.js:58 function"},
{(const void*)w6145, "shopacts.js:48 function"},
{(const void*)w6210, "shopacts.js:162 function"},
{(const void*)f6239, "shopdeal.js:11 edge5"},
{(const void*)w6372, "main.js:50 function"},
{(const void*)w6611, "draw.js:248 function"},
{(const void*)w6718, "dials2.js:75 back"},
{(const void*)f6723, "dials2.js:98 part2"},
{(const void*)w6732, "dials2.js:127 back"},
{(const void*)w6753, "dials2.js:183 function"},
{(const void*)w6806, "dials2.js:323 function"},
{(const void*)w7002, "dials.js:265 back"},
{(const void*)w7010, "dials.js:282 back"},
{(const void*)f7027, "dials.js:317 rnd5"},
{(const void*)w7147, "dials.js:509 place"},
{(const void*)w7262, "clocks.js:223 function"},
{(const void*)w7329, "report.js:16 function"},
{(const void*)w7526, "many.js:26 once"},
{(const void*)w7659, "germanyview.js:126 schnucken"},
{(const void*)w7833, "germanystation.js:63 function"},
{(const void*)w7875, "alpsview.js:40 alphut"},
{(const void*)w7911, "alpsview.js:80 function"},
{(const void*)w8173, "germanyregions.js:58 species"},
{(const void*)w8187, "germanylittles.js:13 heap"},
{(const void*)w8257, "europe.js:24 scots"},
{(const void*)w8300, "loads.js:11 stray"},
{(const void*)w8505, "roadhorn.js:7 function"},
{(const void*)w8599, "roadclose.js:13 lane"},
{(const void*)w8662, "roadroom.js:22 ridden"},
{(const void*)w8719, "roadhand.js:71 soon"},
{(const void*)w8725, "roadhand.js:88 home"},
{(const void*)w8777, "traffic.js:54 look"},
{(const void*)w8805, "traffic.js:128 lead"},
{(const void*)w8884, "figure.js:62 squeeze"},
{(const void*)w9044, "roadside.js:53 rail"},
{(const void*)w9048, "roadside.js:61 rails"},
{(const void*)w9088, "roadyard.js:64 function"},
{(const void*)w9101, "stationroom.js:5 clamp6"},
{(const void*)f9128, "stationroom.js:47 inside12"},
{(const void*)w9136, "stationkinds.js:19 lit4"},
{(const void*)w9165, "stationkinds.js:108 stream"},
{(const void*)w9173, "stationkinds.js:129 function"},
{(const void*)g9322, "stationplays.js:74 function"}, {(const void*)w9322, "stationplays.js:74 function"},
{(const void*)g9334, "stationplays.js:84 function"}, {(const void*)w9334, "stationplays.js:84 function"},
{(const void*)w9339, "stationplays.js:87 function"},
{(const void*)g9367, "stationplays.js:105 function"}, {(const void*)w9367, "stationplays.js:105 function"},
{(const void*)w9448, "stationlife.js:72 place"},
{(const void*)w9479, "stationlife.js:106 front"},
{(const void*)w9515, "stationlife.js:151 function"},
{(const void*)w9872, "roadage.js:139 skids"},
{(const void*)w10019, "weather.js:84 function"},
{(const void*)w10090, "wild.js:68 trampoline"},
{(const void*)w10108, "wild.js:90 function"},
{(const void*)w10134, "wild.js:139 function"},
{(const void*)w10471, "roadview.js:41 function"},
{(const void*)w10554, "alpssights.js:21 casa"},
{(const void*)w10597, "alpssights.js:89 liftstation"},
{(const void*)f10598, "alpssights.js:91 at15"},
{(const void*)w10648, "alpsvillage.js:67 coaster"},
{(const void*)w10655, "alpsvillage.js:72 apres"},
{(const void*)w10803, "alps.js:9 shape6"},
{(const void*)w10841, "nevadaview.js:14 lines"},
{(const void*)w10929, "nevadaview.js:250 cowboy"},
{(const void*)w11292, "nevadalittles.js:24 rockOf"},
{(const void*)w11347, "nevadalittles.js:101 schoolkids"},
{(const void*)w11429, "nevadacity.js:10 wash3"},
{(const void*)w11459, "nevadacity.js:77 neonyard"},
{(const void*)w11651, "africalittles.js:68 goats"},
{(const void*)w11735, "africaview.js:50 hippos"},
{(const void*)w11802, "stalls.js:22 onPavement"},
{(const void*)w11861, "africamarket.js:38 function"},
{(const void*)w11869, "africamarket.js:44 function"},
{(const void*)w11904, "asiaview.js:21 sunSide2"},
{(const void*)w11905, "asiaview.js:23 SHORE"},
{(const void*)w11912, "asiaview.js:34 stick3"},
{(const void*)w11920, "asiaview.js:45 bamboo"},
{(const void*)w11976, "asiaview.js:222 temple"},
{(const void*)w11991, "asiaview.js:264 sampans"},
{(const void*)w12053, "asiaview.js:367 fishdry"},
{(const void*)f12073, "asiaview.js:427 mat5"},
{(const void*)w12076, "asiaplaces.js:7 P0"},
{(const void*)w12087, "asiaplaces.js:23 cones"},
{(const void*)w12125, "asiaplaces.js:183 hillvilla"},
{(const void*)w12164, "asiaplaces.js:223 lanternshop"},
{(const void*)w12320, "africa.js:9 night4"},
{(const void*)w12341, "africa.js:32 harvest"},
{(const void*)w12410, "asiabazaar.js:30 flowers"},
{(const void*)w12434, "asiabazaar.js:56 fronts10"},
{(const void*)w12460, "asia.js:7 N3"},
{(const void*)w12502, "asia.js:150 function"},
{(const void*)w12598, "floridaview.js:196 whitechapel"},
{(const void*)w12725, "floridaplaces.js:38 slough"},
{(const void*)w12730, "floridaplaces.js:45 function"},
{(const void*)w12752, "floridaplaces.js:161 function"},
{(const void*)w12758, "floridaplaces.js:167 wallart"},
{(const void*)w12806, "floridaplaces.js:211 function"},
{(const void*)w12808, "floridaplaces.js:215 pirateship"},
{(const void*)w12903, "floridacity.js:42 terrace3"},
{(const void*)w12937, "florida.js:45 species"},
{(const void*)w13036, "moonstamp.js:19 glow"},
{(const void*)w13125, "moontown.js:67 shed"},
{(const void*)w13152, "moontown.js:101 crates"},
{(const void*)w13153, "moontown.js:102 juggler"},
{(const void*)w13202, "mooncity.js:76 balconies"},
{(const void*)w13258, "moonlockview.js:10 tone"},
{(const void*)w13266, "moonlockview.js:18 hazard"},
{(const void*)w13285, "moonlockview.js:64 ROOF2"},
{(const void*)w13402, "dreamview.js:116 habitat"},
{(const void*)w13432, "dreamview.js:161 suitrack"},
{(const void*)w13649, "japanplaces.js:36 function"},
{(const void*)w13671, "japanplaces.js:56 onsenhotel"},
{(const void*)w13767, "japanlittles.js:71 higanbana"},
{(const void*)f13867, "japancars.js:44 yen"},
{(const void*)w13924, "japan.js:130 function"},
{(const void*)w13960, "stamps.js:24 function"},
{(const void*)w14062, "roofs.js:41 function"},
{(const void*)w14160, "rails.js:78 lamp8"},
{(const void*)w14164, "portal.js:6 mixc7"},
{(const void*)w14441, "moon.js:39 L3"},
{(const void*)w14461, "moon.js:65 field"},
{(const void*)w14672, "moon.js:222 function"},
{(const void*)w14697, "form3.js:8 span5"},
{(const void*)w14737, "houses.js:8 read3"},
{(const void*)w14911, "scene.js:132 function"},
{(const void*)w14924, "scene.js:158 whole"},
{(const void*)f14941, "scene.js:180 inTun"},
{(const void*)f14995, "scene.js:220 free4"}, {(const void*)w14995, "scene.js:220 free4"},
{(const void*)w15055, "scene.js:280 function"},
{(const void*)f15067, "scene.js:284 lift6"},
{(const void*)w15098, "scene.js:330 things"},
{(const void*)f15175, "scene.js:436 pt"},
{(const void*)w15274, "solid.js:158 function"},
{(const void*)w15305, "traffic.js:77 back"},
{(const void*)w15370, "traffic.js:215 lid"},
{(const void*)w15376, "traffic.js:225 first"},
{(const void*)w15460, "traffic.js:362 nose"},
{(const void*)w15529, "traffic.js:488 slim2"},
{(const void*)w15555, "traffic.js:534 arm"},
{(const void*)w15556, "traffic.js:536 trunk2"},
{(const void*)w15594, "traffic.js:610 face"},
{(const void*)w15785, "young.js:186 dash"},
{(const void*)w15803, "young.js:399 front"},
{(const void*)w15814, "young.js:485 draw"},
{(const void*)w15826, "young.js:595 draw"},
{(const void*)w15901, "street.js:416 function"},
{(const void*)w15962, "icons.js:318 rear"},
{(const void*)w15975, "icons.js:470 front"},
{(const void*)w16061, "cars2.js:3 lens2"},
{(const void*)w16103, "cars2.js:441 draw"},
{(const void*)w16228, "out.js:17 function"},
{(const void*)w16248, "out.js:36 at10"},
{(const void*)w16332, "rules.js:38 function"},
{(const void*)w16452, "rubber.js:12 axle"},
{(const void*)f16470, "others.js:38 H6"}, {(const void*)w16470, "others.js:38 H6"},
{(const void*)w16539, "view.js:11 soil_"},
{(const void*)w16543, "view.js:18 snowy"},
{(const void*)w16657, "room.js:27 function"},
{(const void*)w16815, "cab.js:56 function"},
{(const void*)w16849, "fork.js:11 lensOf"},
{(const void*)w16995, "scene.js:530 beam"},
{(const void*)w17099, "ride.js:5 warm14"},
{(const void*)w17103, "ride.js:11 wants"},
{(const void*)w17187, "carbook.js:14 len"},
{(const void*)w17304, "crowd.js:28 roar"},
{(const void*)w17401, "crowd.js:290 function"},
{(const void*)w17422, "surroundlife.js:20 function"},
{(const void*)w17445, "surroundlife.js:43 function"},
{(const void*)w17482, "surroundlife.js:83 function"},
{(const void*)w17528, "surroundlife.js:131 function"},
{(const void*)w17555, "surroundlife.js:160 function"},
{(const void*)w17611, "surroundlife.js:208 function"},
{(const void*)w17626, "surroundlife.js:211 function"},
{(const void*)w17738, "surround.js:141 function"},
{(const void*)w17857, "surround.js:293 function"},
{(const void*)w17858, "station.js:9 lim5"},
{(const void*)w17987, "radio.js:35 function"},
{(const void*)w17994, "radio.js:52 build"},
{(const void*)w18011, "announcer.js:31 function"},
{(const void*)w18027, "announcer.js:57 function"},
{(const void*)w18039, "announcer.js:67 function"},
{(const void*)w18040, "announcer.js:67 function"},
{(const void*)w18052, "announcer.js:79 function"},
{(const void*)w18213, "venue.js:54 at"},
{(const void*)w18263, "venue.js:128 function"},
{(const void*)w18438, "tour.js:193 function"},
{(const void*)w18485, "tour.js:268 function"},
{(const void*)w18516, "hello.js:26 function"},
{(const void*)w18640, "story.js:46 lines"},
{(const void*)w18725, "story.js:212 none"},
{(const void*)w18751, "story.js:257 ask"},
{(const void*)w18752, "story.js:258 then"},
{(const void*)w18780, "story.js:300 tease"},
{(const void*)w18785, "story.js:307 log"},
{(const void*)w18819, "story.js:363 none"},
{(const void*)w18957, "career.js:170 low6"},
{(const void*)w19023, "career.js:299 function"},
{(const void*)w19040, "career.js:319 function"},
{(const void*)w19084, "career.js:462 quick"},
{(const void*)w19200, "career.js:560 order"},
{(const void*)w19212, "career.js:570 check"},
{(const void*)f19294, "career.js:667 k"},
{(const void*)w19320, "career.js:879 NOTYOURS"},
{(const void*)w19325, "career.js:895 renamed"},
{(const void*)w19414, "career.js:1007 function"},
{(const void*)w19468, "career.js:1043 function"},
{(const void*)w19660, "shopmarta.js:38 function"},
{(const void*)w19717, "shopollie.js:1 lathe"},
{(const void*)w19752, "shopollie.js:31 function"},
{(const void*)w19809, "shopollie.js:109 function"},
{(const void*)w19837, "shopollie.js:148 function"},
{(const void*)w19871, "shopollie.js:183 function"},
{(const void*)w19896, "shopollie.js:192 function"},
{(const void*)w19941, "shopdrive.js:7 hex12"},
{(const void*)w19944, "shopdrive.js:26 light4"},
{(const void*)w19947, "shopdrive.js:27 function"},
{(const void*)w19996, "shophome.js:29 trestle"},
{(const void*)w20044, "shophome.js:95 function"},
{(const void*)w20087, "shophome.js:136 function"},
{(const void*)w20088, "shophome.js:136 at"},
{(const void*)w20144, "shopshed.js:54 function"},
{(const void*)w20193, "shopshed.js:102 wiper"},
{(const void*)w20237, "shopshed.js:204 X"},
{(const void*)w20244, "shoppaint.js:5 S20"},
{(const void*)w20248, "shoppaint.js:8 function"},
{(const void*)w20273, "shopacts.js:169 at"},
{(const void*)w20276, "shopacts.js:170 mix"},
{(const void*)w20481, "shopsound.js:55 drop"},
{(const void*)w20680, "shopdeal.js:60 function"},
{(const void*)w20685, "shopdeal.js:83 function"},
{(const void*)w20713, "shopbig.js:57 function"},
{(const void*)w20745, "shopfilm.js:43 car"},
{(const void*)f20842, "firstplaces.js:144 shop2"},
{(const void*)w20849, "firstplaces.js:158 function"},
{(const void*)w20910, "firstevening.js:125 veil"},
{(const void*)w20950, "firstevening.js:176 function"},
{(const void*)w20977, "tin.js:12 function"},
{(const void*)w21038, "tin.js:110 function"},
{(const void*)w21131, "weekcard.js:84 function"},
{(const void*)w21539, "storyart.js:159 FAR13"},
{(const void*)w21719, "storyart.js:230 key"},
{(const void*)w21726, "storyart.js:231 live"},
{(const void*)w21746, "storyart.js:267 at15"},
{(const void*)w21782, "careerview.js:12 inUnits"},
{(const void*)w21871, "careerview.js:163 folded"},
{(const void*)w21879, "careerview.js:171 function"},
{(const void*)w22036, "main.js:91 welcome"},
{(const void*)w22073, "main.js:225 function"},
{(const void*)w22075, "main.js:226 function"},
{(const void*)w22108, "main.js:270 function"},
{(const void*)w22203, "main.js:341 sideWant"},
{(const void*)w22215, "main.js:361 infoOf"},
{(const void*)f22241, "main.js:376 item"}, {(const void*)w22241, "main.js:376 item"},
{(const void*)w22282, "main.js:407 function"},
{(const void*)w22283, "main.js:409 display"},
{(const void*)w22321, "main.js:438 footwork"},
{(const void*)w22370, "main.js:475 function"},
{(const void*)w22451, "main.js:547 function"},
{(const void*)w22501, "main.js:558 skip"},
{(const void*)endOf55, nullptr}};
extern const size_t PLACED55 = sizeof PLACES55 / sizeof(Place);
