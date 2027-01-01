#include "game.hpp"
// function 37682
Value w383(const Call& c) { Globals& G = *now_; (void)c;   const double seed2_11318 = num(c.fn->held_()[0]); Box* j_11320 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double k_11323 = num(c.fn->held_()[2]);  Value e_11324 = c[0]; 
return ({ const Value t5854[] = {add(Value(seed2_11318), e_11324), j_11320->v, Value(k_11323)}; call(G.hash_268, undefined, t5854, uint32_t(3)); });
}
// function 47496
Value w608(const Call& c) { (void)c;   const Value a2_13100 = c.fn->held_()[0]; const Value b_13101 = c.fn->held_()[1];  Value m3_13102 = c[0]; Value q2_13103 = c[1]; 
return ((less(a2_13100, element(q2_13103, 1.0), 0) && less(b_13101, element(q2_13103, 0.0), 1)) ? Value(Jmax(num(m3_13102), num(element(q2_13103, 2.0)))) : m3_13102);
}
// h4 48007
Value f683(double e_13509, Value i_13510, Box* seed2_13132, Value out10_13498) { Globals& G = *now_; 
return ({ const Value t10211[] = {seed2_13132->v, Value((1360.0 + e_13509)), get(out10_13498, NM(80), SITE(6238)), i_13510}; call(G.hash_268, undefined, t10211, uint32_t(4)); });
}
// function 48007
Value w686(const Call& c) { (void)c;   const Value x_13511 = c.fn->held_()[0]; const Value what_13500 = c.fn->held_()[1]; const double r4_13512 = num(c.fn->held_()[2]);  Value i_13514 = c[0]; 
return Value((equal(get(i_13514, NM(83), SITE(6250)), TX(587)) ? ({ double t10218 = std::fabs((num(get(i_13514, NM(7), SITE(6243))) - num(x_13511))); (t10218 < (equal(get(i_13514, NM(603), SITE(6245)), what_13500) ? 8000.0 : (less(get(i_13514, NM(522), SITE(6244)), Value(180.0), 1) ? 0.0 : r4_13512))); }) : (equal(get(i_13514, NM(83), SITE(6249)), TX(614)) ? false : (less(x_13511, Value((num(get(i_13514, NM(7), SITE(6246))) - 200.0)), 1) && less(x_13511, add(({ Value t10220 = get(i_13514, NM(7), SITE(6247)); add(t10220, ({ const Value t10219 = get(i_13514, NM(85), SITE(6248)); truthy(t10219) ? t10219 : Value(0.0); })); }), Value(200.0)), 0)))));
}
// h4 49395
Value f840(Value e_14259, Value n3_14248, Value land2_14247) { Globals& G = *now_; 
return ({ const Value t11222[] = {add(Value(5300.0), e_14259), n3_14248, ({ double t11225 = (num(lengthOf(get(land2_14247, NM(80), SITE(7035)), SITE(7036))) * 7.0); add(Value(t11225), ({ const Value t11223 = get(land2_14247, NM(80), SITE(7037)); ({ const Value t11224[] = {Value(1.0)}; invoke(t11223, NM(738), SITE(7038), t11224, uint32_t(1)); }); })); })}; call(G.hash_268, undefined, t11222, uint32_t(3)); });
}
Value w840(const Call& c) { (void)c; const Value n3_14248 = c.fn->held_()[0]; const Value land2_14247 = c.fn->held_()[1]; return Value(f840(c[0], n3_14248, land2_14247)); }
// function 50155
Value w863(const Call& c) { (void)c;     Value a2_14430 = c[0]; Value b_14431 = c[1]; 
return Value(({ const double t11438 = ({ Value t11436 = element(a2_14430, 0.0); (num(t11436) - num(element(b_14431, 0.0))); }); truthy(t11438) ? t11438 : ({ Value t11437 = element(a2_14430, 1.0); (num(t11437) - num(element(b_14431, 1.0))); }); }));
}
// bone2 57497
Value f962(Value p_15401, Value T6_15402, Value col_15403, Box* few2_15346, Value got_15347, Value c2_15320, bool big4_15333, Value line10_15330, double w_15327) { Globals& G = *now_; 
if (truthy(few2_15346->v)) {
return ({ ({ const Value t13643 = got_15347; ({ const Value t13644[] = {listed({p_15401, T6_15402, col_15403, Value(true)})}; invoke(t13643, NM(2), SITE(8888), t13644, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t13645 = c2_15320; invoke(t13645, NM(119), SITE(8889), nullptr, uint32_t(0)); });
(void)({ const Value t13646 = p_15401; ({ const Value t13647[] = {Value(function(w963, "", 2, {c2_15320}, 2))}; invoke(t13646, NM(21), SITE(8890), t13647, uint32_t(1)); }); });
if (big4_15333) {
{
(void)({ const Value t13648 = line10_15330; set(c2_15320, NM(289), t13648, SITE(8891)); t13648; });
(void)({ const Value t13649 = add(T6_15402, Value((1.3 * w_15327))); set(c2_15320, NM(290), t13649, SITE(8892)); t13649; });
(void)({ const Value t13650 = c2_15320; invoke(t13650, NM(291), SITE(8893), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13651 = col_15403; set(c2_15320, NM(289), t13651, SITE(8894)); t13651; });
(void)({ const Value t13653 = ({ const Value t13652[] = {T6_15402, Value((1.1 * w_15327))}; call(G.max3_1890, undefined, t13652, uint32_t(2)); }); set(c2_15320, NM(290), t13653, SITE(8895)); t13653; });
(void)({ const Value t13654 = c2_15320; invoke(t13654, NM(291), SITE(8896), nullptr, uint32_t(0)); });
return undefined;
}
Value w962(const Call& c) { (void)c; Box* few2_15346 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_15347 = c.fn->held_()[1]; const Value c2_15320 = c.fn->held_()[2]; const bool big4_15333 = truthy(c.fn->held_()[3]); const Value line10_15330 = c.fn->held_()[4]; const double w_15327 = num(c.fn->held_()[5]); return Value(f962(c[0], c[1], c[2], few2_15346, got_15347, c2_15320, big4_15333, line10_15330, w_15327)); }
// guitar 58188
Value w1051(const Call& c) { (void)c;   const Value S44_15493 = c.fn->held_()[0]; const Value L5_15484 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value disc2_15492 = c.fn->held_()[3]; const Value o_15494 = c.fn->held_()[4]; const Value line10_15489 = c.fn->held_()[5]; const Value c2_15485 = c.fn->held_()[6]; const Value w_15486 = c.fn->held_()[7];   
Value a2_15548 = listed({add(element(S44_15493, 0.0), Value(0.02)), Value((num(element(S44_15493, 1.0)) - 0.42))}); Value b_15549 = L5_15484;
(void)({ Value t14348 = listed({a2_15548, listed({add(element(b_15549, 0.0), Value(0.16)), add(element(b_15549, 1.0), Value(0.08))})}); f984(t14348, 0.05, ({ const Value t14347[] = {TX(869)}; call(tint4_15488, undefined, t14347, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
(void)({ const Value t14349[] = {add(element(a2_15548, 0.0), Value(0.02)), add(element(a2_15548, 1.0), Value(0.0)), Value(0.17), ({ const Value t14350[] = {({ const Value t14351 = get(o_15494, NM(792), SITE(9256)); truthy(t14351) ? t14351 : TX(870); })}; call(tint4_15488, undefined, t14350, uint32_t(1)); })}; call(disc2_15492, undefined, t14349, uint32_t(4)); });
(void)({ const Value t14352[] = {add(element(a2_15548, 0.0), Value(0.17)), add(element(a2_15548, 1.0), Value(0.06)), Value(0.125), ({ const Value t14353[] = {({ const Value t14354 = get(o_15494, NM(792), SITE(9257)); truthy(t14354) ? t14354 : TX(870); })}; call(tint4_15488, undefined, t14353, uint32_t(1)); })}; call(disc2_15492, undefined, t14352, uint32_t(4)); });
(void)({ const Value t14355[] = {add(element(a2_15548, 0.0), Value(0.11)), add(element(a2_15548, 1.0), Value(0.04)), Value(0.045), ({ const Value t14356[] = {TX(871)}; call(tint4_15488, undefined, t14356, uint32_t(1)); }), Value(false)}; call(disc2_15492, undefined, t14355, uint32_t(5)); });
return undefined;
}
// kit 60237
Value f1133(Value c2_16116_p, Value x_16117, Value y_16118, Value m0_16119, Value o_16120) { Globals& G = *now_; Box* c2_16116 = box(c2_16116_p); 
double m3_16121 = (num(m0_16119) * num(({ const Value t16818 = get(o_16120, NM(152), SITE(10676)); truthy(t16818) ? t16818 : Value(1.0); }))); Value id_16122 = ({ const Value t16819[] = {o_16120}; call(G.seedOf_1949, undefined, t16819, uint32_t(1)); }); Value T6_16123 = ({ const Value t16821 = get(o_16120, NM(507), SITE(10677)); !t16821.none() ? t16821 : Value((num(({ const Value t16820 = get(o_16120, NM(994), SITE(10678)); truthy(t16820) ? t16820 : Value(0.0); })) / 1.4)); }); Value base11_16124 = get(o_16120, NM(204), SITE(10679)); Value paint4_16125 = ({ const Value t16823 = ({ const Value t16822 = get(o_16120, NM(193), SITE(10680)); truthy(t16822) ? t16822 : get(o_16120, NM(168), SITE(10681)); }); truthy(t16823) ? t16823 : Value(function(w1134, "", 1, {base11_16124}, 2)); }); Value al_16126 = get(c2_16116->v, NM(30), SITE(10682)); double lw_16127 = (num(({ const Value t16824 = get(o_16120, NM(4), SITE(10683)); truthy(t16824) ? t16824 : Value(0.8); })) / m3_16121); bool near14_16128 = (m3_16121 > 38.0); bool fine2_16129 = (m3_16121 > 13.0); double edge8_16130 = (0.72 * num(({ const Value t16825[] = {Value(1.0), Value(((m3_16121 - 11.0) / 9.0))}; call(G.min5_1964, undefined, t16825, uint32_t(2)); }))); bool close3_16131 = (m3_16121 > 75.0); Value calm2_16132 = ({ const Value t16828 = ({ const Value t16826 = get(o_16120, NM(1000), SITE(10684)); truthy(t16826) ? t16826 : Value(!fine2_16129); }); truthy(t16828) ? t16828 : Value(({ Value t16827 = get(o_16120, NM(784), SITE(10685)); !equal(t16827, ({ 0.0; undefined; })); })); });
(void)({ const Value t16829 = c2_16116->v; invoke(t16829, NM(35), SITE(10686), nullptr, uint32_t(0)); });
(void)({ const Value t16830 = c2_16116->v; ({ const Value t16831[] = {x_16117, y_16118}; invoke(t16830, NM(187), SITE(10687), t16831, uint32_t(2)); }); });
if (truthy(get(o_16120, NM(380), SITE(10688)))) {
(void)({ const Value t16832 = c2_16116->v; ({ const Value t16833[] = {Value((-num(get(o_16120, NM(380), SITE(10689)))))}; invoke(t16832, NM(279), SITE(10690), t16833, uint32_t(1)); }); });
}
(void)({ const Value t16834 = c2_16116->v; ({ const Value t16835[] = {Value((num(({ const Value t16836 = get(o_16120, NM(370), SITE(10691)); truthy(t16836) ? t16836 : Value(1.0); })) * m3_16121)), Value((-m3_16121))}; invoke(t16834, NM(188), SITE(10692), t16835, uint32_t(2)); }); });
(void)({ Value t16839 = c2_16116->v; ({ const Value t16838 = ({ const Value t16837 = TX(225); set(c2_16116->v, NM(325), t16837, SITE(10693)); t16837; }); set(t16839, NM(303), t16838, SITE(10694)); t16838; }); });
return made(SHAPE(164), {Value(function(w1135, "on", 1, {Value(reinterpret_cast<uint64_t>(c2_16116), 0)}, 0)), Value(edge8_16130), Value(m3_16121), id_16122, T6_16123, base11_16124, paint4_16125, al_16126, Value(lw_16127), Value(near14_16128), Value(fine2_16129), Value(close3_16131), calm2_16132, ({ const Value t16840[] = {base11_16124, TX(914), Value(0.34)}; call(G.blend3_1923, undefined, t16840, uint32_t(3)); }), ({ const Value t16841[] = {base11_16124, TX(903), Value(0.7)}; call(G.blend3_1923, undefined, t16841, uint32_t(3)); }), ({ const Value t16842[] = {base11_16124, TX(904), Value(0.5)}; call(G.blend3_1923, undefined, t16842, uint32_t(3)); }), ({ const Value t16843 = get(o_16120, NM(49), SITE(10695)); truthy(t16843) ? t16843 : TX(1020); }), Value(less(({ const Value t16844 = get(o_16120, NM(152), SITE(10696)); truthy(t16844) ? t16844 : Value(1.0); }), Value(0.75), 0)), Value((near14_16128 && (Jmod(({ double t16845 = (num(T6_16123) * 0.29); (t16845 + (num(id_16122) * 0.173)); }), 1.0) < 0.034))), ({ const Value t16846[] = {({ const Value t16847 = get(o_16120, NM(1001), SITE(10697)); truthy(t16847) ? t16847 : Value(0.0); })}; call(G.clamp4_264, undefined, t16846, uint32_t(1)); }), Value(function(w1136, "ring", 0, {Value(fine2_16129), al_16126, Value(edge8_16130), Value(reinterpret_cast<uint64_t>(c2_16116), 0), o_16120, Value(lw_16127)}, 0)), Value(function(w1137, "fill", 1, {Value(reinterpret_cast<uint64_t>(c2_16116), 0)}, 0)), Value(function(w1138, "draw", 2, {Value(reinterpret_cast<uint64_t>(c2_16116), 0), Value(m3_16121)}, 0)), Value(function(w1139, "veil", 1, {Value(fine2_16129), Value(reinterpret_cast<uint64_t>(c2_16116), 0)}, 0)), Value(function(w1140, "eye", 4, {Value(m3_16121), Value(reinterpret_cast<uint64_t>(c2_16116), 0), Value(close3_16131)}, 0))});
}
// eye 60295
Value w1140(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const double m3_16121 = num(c.fn->held_()[0]); Box* c2_16116 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const bool close3_16131 = truthy(c.fn->held_()[2]);  Value X_16142 = c[0]; Value Y_16143 = c[1]; Value r4_16144 = c[2]; Value iris_16145 = c[3]; 
if (((num(r4_16144) * m3_16121) < 0.2)) {
return undefined;
}
Value R6_16146 = ({ const Value t16878[] = {Value((num(r4_16144) * 1.5)), ({ const Value t16879[] = {r4_16144, Value((0.5 / m3_16121))}; call(G.max5_1963, undefined, t16879, uint32_t(2)); })}; call(G.min5_1964, undefined, t16878, uint32_t(2)); });
(void)({ const Value t16880 = c2_16116->v; invoke(t16880, NM(119), SITE(10716), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(1061), SITE(10717)))) {
{
(void)({ const Value t16881 = c2_16116->v; ({ const Value t16882[] = {Value((num(X_16142) - num(R6_16146))), Y_16143}; invoke(t16881, NM(326), SITE(10718), t16882, uint32_t(2)); }); });
(void)({ const Value t16883 = c2_16116->v; ({ const Value t16884[] = {X_16142, Value((num(Y_16143) - (num(R6_16146) * 0.7))), add(X_16142, R6_16146), Y_16143}; invoke(t16883, NM(327), SITE(10719), t16884, uint32_t(4)); }); });
(void)({ const Value t16885 = self; ({ const Value t16886[] = {TX(1023), Value((num(R6_16146) * 0.5))}; invoke(t16885, NM(451), SITE(10720), t16886, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t16887 = c2_16116->v; ({ const Value t16888[] = {X_16142, Y_16143, R6_16146, Value(0.0), Value(G.TAU18_1960)}; invoke(t16887, NM(275), SITE(10721), t16888, uint32_t(5)); }); });
if (truthy(({ const Value t16889 = iris_16145; !truthy(t16889) ? t16889 : Value(close3_16131); }))) {
{
(void)({ const Value t16890 = self; ({ const Value t16891[] = {iris_16145}; invoke(t16890, NM(204), SITE(10722), t16891, uint32_t(1)); }); });
(void)({ const Value t16892 = c2_16116->v; invoke(t16892, NM(119), SITE(10723), nullptr, uint32_t(0)); });
(void)({ const Value t16893 = c2_16116->v; ({ const Value t16894[] = {add(X_16142, Value((num(r4_16144) * 0.12))), Y_16143, Value((num(r4_16144) * 0.62)), Value(0.0), Value(G.TAU18_1960)}; invoke(t16893, NM(275), SITE(10724), t16894, uint32_t(5)); }); });
}
}
(void)({ const Value t16895 = self; ({ const Value t16896[] = {TX(1023)}; invoke(t16895, NM(204), SITE(10725), t16896, uint32_t(1)); }); });
if (((num(r4_16144) * m3_16121) > 1.1)) {
{
(void)({ const Value t16897 = c2_16116->v; invoke(t16897, NM(119), SITE(10726), nullptr, uint32_t(0)); });
(void)({ const Value t16898 = c2_16116->v; ({ const Value t16899[] = {add(X_16142, Value((num(r4_16144) * 0.3))), add(Y_16143, Value((num(r4_16144) * 0.36))), Value((num(r4_16144) * 0.28)), Value(0.0), Value(G.TAU18_1960)}; invoke(t16898, NM(275), SITE(10727), t16899, uint32_t(5)); }); });
(void)({ const Value t16900 = self; ({ const Value t16901[] = {TX(1024)}; invoke(t16900, NM(204), SITE(10728), t16901, uint32_t(1)); }); });
}
}
return undefined;
}
// restFront 63646
Value f1294(Value K2_17234, Value i_17235) { Globals& G = *now_; 
const Value t19796 = K2_17234; needObject(t19796); Value c2_17236 = get(t19796, NM(186), SITE(12605)); Value world_17237 = get(t19796, NM(515), SITE(12606)); Value css12_17238 = get(t19796, NM(479), SITE(12607)); Value mixc18_17239 = get(t19796, NM(480), SITE(12608)); Value L5_17240 = get(t19796, NM(207), SITE(12609)); Value dz_17241 = get(t19796, NM(517), SITE(12610)); Value line10_17242 = get(t19796, NM(49), SITE(12611)); Value ink2_17243 = ({ const Value t19797[] = {({ const Value t19798[] = {line10_17242, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_17239, undefined, t19798, uint32_t(3)); }), Value(0.9)}; call(css12_17238, undefined, t19797, uint32_t(2)); }); Value box11_17244 = f1251(K2_17234, i_17235, ink2_17243, undefined); Value out10_17245 = Value(array()); Value look7_17246 = ({ Obj* t19799 = object(3); copyInto(t19799, ({ const Value t19800[] = {world_17237, i_17235}; call(G.lookOf3_2138, undefined, t19800, uint32_t(2)); })); t19799->put(NM(486), get(K2_17234, NM(559), SITE(12612))); t19799->put(NM(1111), ({ const Value t19801[] = {get(L5_17240, NM(104), SITE(12613)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t19802 = (0.2 + (0.16 * num(get(L5_17240, NM(548), SITE(12614))))); (t19802 + (0.64 * num(get(L5_17240, NM(502), SITE(12615))))); }))}; call(mixc18_17239, undefined, t19801, uint32_t(3)); })); Value{t19799}; }); Value P15_17247 = ({ const Value t19803[] = {K2_17234}; call(G.paintOf2_2140, undefined, t19803, uint32_t(1)); }); Value r4_17248 = Value(function(w1295, "r4", 1, {i_17235}, 2)); Value n3_17249 = get(L5_17240, NM(65), SITE(12616));
Value warm16_17252 = Value(function(w1302, "warm16", 0, {css12_17238, n3_17249}, 2));
(void)({ Value t19804 = get(G.WC_2129, NM(522), SITE(12617)); double t19805 = (num(get(G.WC_2129, NM(60), SITE(12618))) - 1.0); Value t19806 = add(get(G.WC_2129, NM(129), SITE(12619)), Value(1.0)); f1298(TX(1110), t19804, t19805, t19806, 8.0, Value(function(w1303, "", 2, {look7_17246, P15_17247, warm16_17252, i_17235}, 2)), 3.2, box11_17244, out10_17245, c2_17236, K2_17234, i_17235, ink2_17243); });
(void)({ const Value t19807 = G.TABLES_2126; ({ const Value t19808[] = {Value(function(w1304, "", 2, {look7_17246, P15_17247, r4_17248, box11_17244, out10_17245, c2_17236, K2_17234, i_17235, ink2_17243}, 2))}; invoke(t19807, NM(21), SITE(12620), t19808, uint32_t(1)); }); });
(void)({ const Value t19809 = G.LAMPS3_2130; ({ const Value t19810[] = {Value(function(w1308, "", 2, {P15_17247, css12_17238, mixc18_17239, n3_17249, c2_17236, look7_17246, K2_17234, box11_17244, out10_17245}, 2))}; invoke(t19809, NM(21), SITE(12621), t19810, uint32_t(1)); }); });
(void)({ double t19811 = (G.BIN_2131 - 0.4); double t19812 = (G.BIN_2131 + 1.2); f1296(24.5, t19811, Value(t19812), Value(function(w1310, "", 1, {P15_17247}, 2)), box11_17244, out10_17245, c2_17236); });
(void)({ double t19813 = (G.BOARD2_2132 - 1.4); double t19814 = (G.BOARD2_2132 + 1.4); f1298(TX(1111), Value(25.4), t19813, Value(t19814), 4.0, Value(function(w1311, "", 2, {look7_17246, P15_17247, r4_17248}, 2)), MISSING, box11_17244, out10_17245, c2_17236, K2_17234, i_17235, ink2_17243); });
(void)({ double t19815 = (G.SCOPE_2133 - 0.6); double t19816 = (G.SCOPE_2133 + 0.6); f1296(27.4, t19815, Value(t19816), Value(function(w1312, "", 1, {P15_17247}, 2)), box11_17244, out10_17245, c2_17236); });
if (truthy(get(look7_17246, NM(1112), SITE(12622)))) {
(void)f1296(26.6, (-24.5), Value((-17.0)), Value(function(w1313, "", 1, {K2_17234, P15_17247, r4_17248}, 2)), box11_17244, out10_17245, c2_17236);
}
if (truthy(get(look7_17246, NM(830), SITE(12623)))) {
(void)f1296(26.6, (-25.0), Value((-16.8)), Value(function(w1314, "", 1, {look7_17246, K2_17234, P15_17247, r4_17248}, 2)), box11_17244, out10_17245, c2_17236);
}
if (truthy(get(look7_17246, NM(1113), SITE(12624)))) {
(void)f1296(27.6, (-16.0), Value(6.0), Value(function(w1315, "", 1, {P15_17247}, 2)), box11_17244, out10_17245, c2_17236);
}
Value kinds4_17253 = (truthy(get(look7_17246, NM(475), SITE(12632))) ? ({ const Value t19817 = get(look7_17246, NM(475), SITE(12625)); ({ const Value t19818[] = {Value(function(w1316, "", 1, {K2_17234}, 2))}; invoke(t19817, NM(70), SITE(12626), t19818, uint32_t(1)); }); }) : (truthy(({ Value t19824; t19824 = ({ const Value t19826 = ({ Value t19825 = get(K2_17234, NM(619), SITE(12629)); element(t19825, get(K2_17234, NM(620), SITE(12630))); }); if (t19826.none()) goto L19823; get(t19826, NM(1114), SITE(12631)); }); L19823: t19824; })) ? ({ const Value t19821 = ({ const Value t19819 = listed({Value(0.12), Value(0.34), Value(0.55), Value(0.78), Value(0.95)}); ({ const Value t19820[] = {Value(function(w1317, "", 2, {K2_17234, r4_17248, i_17235}, 2))}; invoke(t19819, NM(16), SITE(12627), t19820, uint32_t(1)); }); }); ({ const Value t19822[] = {Value(function(w1318, "", 1, {K2_17234}, 2))}; invoke(t19821, NM(70), SITE(12628), t19822, uint32_t(1)); }); }) : Value(array())));
if (truthy(lengthOf(kinds4_17253, SITE(12633)))) {
(void)({ const Value t19827 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t19828[] = {Value(function(w1319, "", 2, {r4_17248, look7_17246, kinds4_17253, K2_17234, i_17235, box11_17244, out10_17245, c2_17236, ink2_17243}, 2))}; invoke(t19827, NM(21), SITE(12634), t19828, uint32_t(1)); }); });
}
return out10_17245;
}
// function 63869
Value w1335(const Call& c) { (void)c;     Value v_17422 = c[0]; 
return Value((num(v_17422) * 0.8));
}
// function 64300
Value w1364(const Call& c) { (void)c;   const Value S44_17516 = c.fn->held_()[0];  Value a2_17523 = c[0]; 
Value p_17524 = ({ const Value t20845 = S44_17516; ({ const Value t20846[] = {TX(1213), TX(1182), TX(1399), TX(1124), TX(634), TX(1212)}; invoke(t20845, NM(1137), SITE(13160), t20846, uint32_t(6)); }); });
return ({ const Value t20847 = a2_17523; ({ const Value t20848[] = {p_17524, ({ const Value t20849 = S44_17516; ({ const Value t20850[] = {Value(3.0), Value(7.0)}; invoke(t20849, NM(126), SITE(13161), t20850, uint32_t(2)); }); }), made(SHAPE(182), {(equal(p_17524, TX(1213)) ? TX(1214) : (equal(p_17524, TX(1124)) ? TX(1077) : ({ 0.0; undefined; })))})}; invoke(t20847, NM(1140), SITE(13162), t20848, uint32_t(3)); }); });
}
// function 64409
Value w1390(const Call& c) { (void)c;     Value S44_17571 = c[0]; 
return ({ Obj* t21072 = object(5); copyInto(t21072, ({ const Value t21073 = S44_17571; ({ const Value t21074[] = {TX(1122)}; invoke(t21073, NM(425), SITE(13305), t21074, uint32_t(1)); }); })); t21072->put(NM(297), Value(2.0)); t21072->put(NM(597), TX(1421)); t21072->put(NM(590), Value(1.0)); t21072->put(NM(901), TX(779)); Value{t21072}; });
}
// h4 64693
Value f1435(Value S44_17659) { 
return ({ const Value t21670 = S44_17659; ({ const Value t21671[] = {listed({TX(1323)}), listed({TX(1466), TX(1077)}), listed({TX(1467)}), listed({TX(1468)}), listed({TX(1323), TX(1469)})}; invoke(t21670, NM(1137), SITE(13721), t21671, uint32_t(5)); }); });
}
// n 65049
Value w1499(const Call& c) { (void)c;     Value S44_17796 = c[0]; 
return ({ const Value t22434 = S44_17796; ({ const Value t22435[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t22434, NM(1137), SITE(14272), t22435, uint32_t(3)); }); });
}
// function 65562
static Sleeper g1576(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17965 = c[0]; 
Value r4_17966 = ({ const Value t23618 = S44_17965; ({ const Value t23619[] = {TX(1371), TX(13)}; invoke(t23618, NM(1138), SITE(15015), t23619, uint32_t(2)); }); }); Value c2_17967 = ({ const Value t23620 = S44_17965; ({ const Value t23621[] = {TX(1168), TX(13)}; invoke(t23620, NM(1138), SITE(15016), t23621, uint32_t(2)); }); }); Value s2_17968 = ({ const Value t23622 = S44_17965; ({ const Value t23623[] = {TX(1345), TX(13)}; invoke(t23622, NM(1138), SITE(15017), t23623, uint32_t(2)); }); });
(void)({ const Value t23624 = TX(1078); set(c2_17967, NM(84), t23624, SITE(15018)); t23624; });
(void)({ const Value t23625 = c2_17967; const Value t23627 = get(t23625, NM(7), SITE(15019)); const Value t23628 = add(t23627, Value(1.0)); set(t23625, NM(7), t23628, SITE(15020)); t23628; });
(void)(co_await Each{({ const Value t23629 = S44_17965; ({ const Value t23630[] = {({ const Value t23631 = r4_17966; ({ const Value t23632[] = {Value((num(get(S44_17965, NM(7), SITE(15021))) - 1.2)), get(S44_17965, NM(522), SITE(15022))}; invoke(t23631, NM(1136), SITE(15023), t23632, uint32_t(2)); }); }), ({ const Value t23633 = c2_17967; ({ const Value t23634[] = {add(get(S44_17965, NM(7), SITE(15024)), Value(1.2)), get(S44_17965, NM(522), SITE(15025))}; invoke(t23633, NM(1136), SITE(15026), t23634, uint32_t(2)); }); }), ({ const Value t23635 = s2_17968; ({ const Value t23636[] = {add(get(S44_17965, NM(7), SITE(15027)), Value(2.1)), get(S44_17965, NM(522), SITE(15028))}; invoke(t23635, NM(1136), SITE(15029), t23636, uint32_t(2)); }); })}; invoke(t23629, NM(292), SITE(15030), t23630, uint32_t(3)); }); })});
(void)({ const double t23637 = 1.0; set(r4_17966, NM(370), Value(t23637), SITE(15031)); t23637; });
(void)({ const double t23639 = ({ const double t23638 = (-1.0); set(s2_17968, NM(370), Value(t23638), SITE(15032)); t23638; }); set(c2_17967, NM(370), Value(t23639), SITE(15033)); t23639; });
{ double i_17969 = 0.0;
for (; (i_17969 < 3.0); (i_17969 = (i_17969 + 1.0))) {
{
(void)({ const Value t23641 = S44_17965; ({ const Value t23642[] = {({ const Value t23643 = c2_17967; ({ const Value t23644[] = {TX(1074), Value(9.0), made(SHAPE(182), {TX(1078)})}; invoke(t23643, NM(1140), SITE(15034), t23644, uint32_t(3)); }); })}; invoke(t23641, NM(453), SITE(15035), t23642, uint32_t(1)); }); });
(void)({ const Value t23645 = S44_17965; ({ const Value t23646[] = {({ const Value t23647 = s2_17968; ({ const Value t23648[] = {TX(1378), Value(9.0)}; invoke(t23647, NM(1140), SITE(15036), t23648, uint32_t(2)); }); })}; invoke(t23645, NM(453), SITE(15037), t23646, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23649 = r4_17966; ({ const Value t23650[] = {TX(1187), Value(6.0), made(SHAPE(182), {TX(1451)})}; invoke(t23649, NM(1140), SITE(15038), t23650, uint32_t(3)); }); })});
if ((i_17969 < 2.0)) {
{
Value p_17970 = ({ const Value t23651 = S44_17965; ({ const Value t23652[] = {TX(1134), ({ const Value t23653 = S44_17965; ({ const Value t23654[] = {TX(13), TX(9)}; invoke(t23653, NM(1137), SITE(15039), t23654, uint32_t(2)); }); })}; invoke(t23651, NM(1138), SITE(15040), t23652, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23655 = p_17970; ({ const Value t23656[] = {add(get(S44_17965, NM(7), SITE(15041)), Value(0.1)), get(S44_17965, NM(522), SITE(15042)), made(SHAPE(271), {Value(1.8)})}; invoke(t23655, NM(1136), SITE(15043), t23656, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23657 = p_17970; ({ const Value t23658[] = {TX(1416), Value(2.0), made(SHAPE(273), {Value(1.0)})}; invoke(t23657, NM(1140), SITE(15044), t23658, uint32_t(3)); }); })});
(void)({ const Value t23659 = S44_17965; ({ const Value t23660[] = {TX(1509), Value((-16.0)), r4_17966}; invoke(t23659, NM(1122), SITE(15045), t23660, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23661 = S44_17965; ({ const Value t23662[] = {({ const Value t23663 = r4_17966; ({ const Value t23664[] = {TX(1382), Value(2.4)}; invoke(t23663, NM(1140), SITE(15046), t23664, uint32_t(2)); }); }), ({ const Value t23665 = c2_17967; ({ const Value t23666[] = {TX(1385), Value(2.0)}; invoke(t23665, NM(1140), SITE(15047), t23666, uint32_t(2)); }); })}; invoke(t23661, NM(292), SITE(15048), t23662, uint32_t(2)); }); })});
(void)({ const Value t23667 = S44_17965; ({ const Value t23668[] = {({ const Value t23669 = p_17970; invoke(t23669, NM(143), SITE(15049), nullptr, uint32_t(0)); })}; invoke(t23667, NM(453), SITE(15050), t23668, uint32_t(1)); }); });
}
}
}
} }
(void)(co_await Each{({ const Value t23670 = S44_17965; ({ const Value t23671[] = {({ const Value t23672 = r4_17966; ({ const Value t23673[] = {TX(1264), Value(2.0)}; invoke(t23672, NM(1140), SITE(15051), t23673, uint32_t(2)); }); }), ({ const Value t23674 = c2_17967; ({ const Value t23675[] = {TX(1264), Value(2.0)}; invoke(t23674, NM(1140), SITE(15052), t23675, uint32_t(2)); }); }), ({ const Value t23676 = s2_17968; ({ const Value t23677[] = {TX(1431), Value(2.0)}; invoke(t23676, NM(1140), SITE(15053), t23677, uint32_t(2)); }); })}; invoke(t23670, NM(292), SITE(15054), t23671, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23678 = S44_17965; ({ const Value t23679[] = {({ const Value t23680 = r4_17966; ({ const Value t23681[] = {Value((-1.0))}; invoke(t23680, NM(143), SITE(15055), t23681, uint32_t(1)); }); }), ({ const Value t23682 = c2_17967; ({ const Value t23683[] = {Value(1.0)}; invoke(t23682, NM(143), SITE(15056), t23683, uint32_t(1)); }); }), ({ const Value t23684 = s2_17968; ({ const Value t23685[] = {Value(1.0)}; invoke(t23684, NM(143), SITE(15057), t23685, uint32_t(1)); }); })}; invoke(t23678, NM(292), SITE(15058), t23679, uint32_t(3)); }); })});
co_return undefined;
}
Value w1576(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1576(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65781
Value w1606(const Call& c) { (void)c;   const Value R6_18028 = c.fn->held_()[0];  Value a2_18040 = c[0]; Value i_18041 = c[1]; 
(void)({ const Value t24234 = (truthy(i_18041) ? Value((-num(get(get(R6_18028, NM(124), SITE(15447)), NM(103), SITE(15448))))) : get(get(R6_18028, NM(124), SITE(15449)), NM(103), SITE(15450))); set(a2_18040, NM(370), t24234, SITE(15451)); t24234; });
(void)({ const Value t24236 = ({ const Value t24235 = (truthy(i_18041) ? TX(928) : TX(1596)); set(a2_18040, NM(698), t24235, SITE(15452)); t24235; }); set(a2_18040, NM(361), t24236, SITE(15453)); t24236; });
return undefined;
}
// function 66192
Value w1637(const Call& c) { (void)c;   const Value f3_18115 = c.fn->held_()[0]; const Value S44_18112 = c.fn->held_()[1];  Value b_18121 = c[0]; 
return ({ const Value t24996 = Value(function(w1638, "", 0, {b_18121, f3_18115, S44_18112}, 0)); call(t24996, undefined, nullptr, uint32_t(0)); });
}
// function 66228
static Sleeper g1643(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18125 = c[0]; 
(void)({ const bool t25016 = true; set(S44_18125, NM(62), Value(t25016), SITE(16006)); t25016; });
Value e_18126 = ({ const Value t25017 = S44_18125; ({ const Value t25018[] = {TX(1607), null, made(SHAPE(331), {Value((num(element(get(S44_18125, NM(545), SITE(16007)), 0.0)) - 5.0)), get(S44_18125, NM(522), SITE(16008)), Value(5.0)})}; invoke(t25017, NM(1139), SITE(16009), t25018, uint32_t(3)); }); }); Value k_18127 = ({ const Value t25019 = S44_18125; ({ const Value t25020[] = {TX(1608), null, made(SHAPE(331), {Value((num(element(get(S44_18125, NM(545), SITE(16010)), 0.0)) - 8.0)), Value((num(get(S44_18125, NM(522), SITE(16011))) - 0.3)), Value(3.0)})}; invoke(t25019, NM(1139), SITE(16012), t25020, uint32_t(3)); }); }); Value l_18128 = ({ const Value t25021[] = {S44_18125, TX(1134), Value(3.0), TX(9)}; call(G.group3_2158, undefined, t25021, uint32_t(4)); });
(void)({ const Value t25022 = S44_18125; ({ const Value t25023[] = {({ const Value t25024 = S44_18125; ({ Arr* t25025 = array(1); spread(t25025, ({ const Value t25026 = l_18128; ({ const Value t25027[] = {Value(function(w1644, "", 2, {S44_18125}, 2))}; invoke(t25026, NM(16), SITE(16013), t25027, uint32_t(1)); }); })); const Value t25025r = invoke(t25024, NM(292), SITE(16014), t25025->a, uint32_t(t25025->n)); keep(t25025); t25025r; }); })}; invoke(t25022, NM(453), SITE(16015), t25023, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25028 = S44_18125; ({ const Value t25029[] = {({ const Value t25030 = e_18126; ({ const Value t25031[] = {Value((num(get(S44_18125, NM(7), SITE(16016))) - 1.0)), get(S44_18125, NM(522), SITE(16017)), made(SHAPE(271), {Value(1.1)})}; invoke(t25030, NM(1136), SITE(16018), t25031, uint32_t(3)); }); }), ({ const Value t25032 = k_18127; ({ const Value t25033[] = {Value((num(get(S44_18125, NM(7), SITE(16019))) - 4.4)), Value((num(get(S44_18125, NM(522), SITE(16020))) - 0.3)), made(SHAPE(271), {Value(1.1)})}; invoke(t25032, NM(1136), SITE(16021), t25033, uint32_t(3)); }); })}; invoke(t25028, NM(292), SITE(16022), t25029, uint32_t(2)); }); })});
(void)({ const Value t25034 = S44_18125; ({ const Value t25035[] = {TX(1607), Value((-6.0)), e_18126}; invoke(t25034, NM(1122), SITE(16023), t25035, uint32_t(3)); }); });
(void)({ const double t25036 = 0.7; set(e_18126, NM(1001), Value(t25036), SITE(16024)); t25036; });
(void)({ const Value t25037 = S44_18125; ({ const Value t25038[] = {TX(1440), Value((-16.0)), e_18126}; invoke(t25037, NM(1122), SITE(16025), t25038, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25039 = S44_18125; ({ const Value t25040[] = {Value(6.0)}; invoke(t25039, NM(1079), SITE(16026), t25040, uint32_t(1)); }); })});
(void)({ const double t25041 = 0.8; set(k_18127, NM(1001), Value(t25041), SITE(16027)); t25041; });
(void)(co_await Each{({ const Value t25042 = S44_18125; ({ const Value t25043[] = {Value(5.0)}; invoke(t25042, NM(1079), SITE(16028), t25043, uint32_t(1)); }); })});
(void)({ const double t25045 = ({ const double t25044 = 0.0; set(k_18127, NM(1001), Value(t25044), SITE(16029)); t25044; }); set(e_18126, NM(1001), Value(t25045), SITE(16030)); t25045; });
(void)({ const Value t25046 = S44_18125; ({ const Value t25047[] = {TX(1607), Value((-8.0)), e_18126}; invoke(t25046, NM(1122), SITE(16031), t25047, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25048 = S44_18125; ({ Arr* t25049 = array(3); t25049->push(({ const Value t25050 = Value(function(w1646, "", 0, {e_18126, S44_18125}, 0)); call(t25050, undefined, nullptr, uint32_t(0)); })); t25049->push(({ const Value t25051 = Value(function(w1647, "", 0, {k_18127, S44_18125}, 0)); call(t25051, undefined, nullptr, uint32_t(0)); })); spread(t25049, ({ const Value t25052 = l_18128; ({ const Value t25053[] = {Value(function(w1648, "", 1, {S44_18125}, 2))}; invoke(t25052, NM(16), SITE(16032), t25053, uint32_t(1)); }); })); const Value t25049r = invoke(t25048, NM(292), SITE(16033), t25049->a, uint32_t(t25049->n)); keep(t25049); t25049r; }); })});
co_return undefined;
}
Value w1643(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1643(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66344
Value w1658(const Call& c) { (void)c;   const Value S44_18142 = c.fn->held_()[0];   
return ({ const Value t25284 = get(get(S44_18142, NM(219), SITE(16200)), NM(1023), SITE(16201)); truthy(t25284) ? t25284 : Value(less(get(get(S44_18142, NM(219), SITE(16202)), NM(1162), SITE(16203)), Value(0.4), 1)); });
}
// function 66987
Value w1741(const Call& c) { (void)c;   const Value b_18349 = c.fn->held_()[0];  Value a2_18359 = c[0]; Value i_18360 = c[1]; 
(void)({ Value t26540 = element(b_18349, i_18360); ({ const Value t26539 = ({ Value t26538 = get(a2_18359, NM(7), SITE(16987)); add(t26538, Value((num(get(a2_18359, NM(370), SITE(16988))) * 0.5))); }); set(t26540, NM(7), t26539, SITE(16989)); t26539; }); });
(void)({ Value t26542 = element(b_18349, i_18360); ({ const Value t26541 = get(a2_18359, NM(370), SITE(16990)); set(t26542, NM(370), t26541, SITE(16991)); t26541; }); });
return undefined;
}
// ahead 69648
Value w1925(const Call& c) { Globals& G = *now_; (void)c;     Value L5_18976 = c[0]; Value a2_18977 = c[1]; Value X_18978 = c[2]; Value Z7_18979 = c[3]; Value step5_18980 = c[4]; Value t29856 = c[5]; if (t29856.undef()) t29856 = Value(object()); const Value t29857 = t29856; needObject(t29857); Value t29858 = get(t29857, NM(162), SITE(19177)); if (t29858.undef()) t29858 = Value(1.0); Value thin4_18981 = t29858; Value t29859 = get(t29857, NM(1083), SITE(19178)); if (t29859.undef()) t29859 = Value(false); Value door5_18982 = t29859; Value t29860 = get(t29857, NM(1198), SITE(19179)); if (t29860.undef()) t29860 = Value(false); Value ghost2_18983 = t29860; 
double dx_18984 = (num(X_18978) - num(get(a2_18977, NM(7), SITE(19180)))); double dz_18985 = (num(Z7_18979) - num(get(a2_18977, NM(522), SITE(19181)))); Value D11_18986 = ({ const Value t29862 = ({ const Value t29861[] = {Value(dx_18984), Value(dz_18985)}; call(G.hypot4_2195, undefined, t29861, uint32_t(2)); }); truthy(t29862) ? t29862 : Value(0.000001); }); double ux_18987 = (dx_18984 / num(D11_18986)); double uz_18988 = (dz_18985 / num(D11_18986)); const Value t29864 = listOf(({ const Value t29863 = f1909(a2_18977); truthy(t29863) ? t29863 : listed({Value(0.2), Value(0.15)}); })); Value w_18989 = element(t29864, 0.0); Value d_18990 = element(t29864, 1.0); Value near14_18991 = Value(array()); bool rest5_18992 = equal(({ Value t29866; t29866 = ({ const Value t29867 = get(L5_18976, NM(1145), SITE(19182)); if (t29867.none()) goto L29865; get(t29867, NM(83), SITE(19183)); }); L29865: t29866; }), TX(55));
if (!truthy(ghost2_18983)) {
for (Walk t29868(f1921(L5_18976)); t29868.next();) { Value b_19002 = t29868.now();
{
Value o_19003 = get(b_19002, NM(60), SITE(19184));
if (truthy(({ const bool t29872 = equal(o_19003, a2_18977); t29872 ? Value(t29872) : ({ const Value t29871 = ({ const Value t29870 = get(o_19003, NM(1172), SITE(19185)); !truthy(t29870) ? t29870 : Value(({ Value t29869 = get(o_19003, NM(1172), SITE(19186)); equal(t29869, get(a2_18977, NM(1172), SITE(19187))); })); }); !truthy(t29871) ? t29871 : Value(!truthy(get(a2_18977, NM(1141), SITE(19188)))); }); }))) {
continue;
}
Value mine7_19004 = ({ const Value t29873[] = {a2_18977, o_19003}; call(G.own5_2204, undefined, t29873, uint32_t(2)); });
if (truthy(({ const Value t29885 = ({ const Value t29882 = ({ const Value t29880 = ({ const Value t29878 = ({ const Value t29874 = mine7_19004; !truthy(t29874) ? t29874 : get(o_19003, NM(1152), SITE(19189)); }); !truthy(t29878) ? t29878 : ({ const Value t29877 = ({ const Value t29875 = G.WHEELS2_2200; ({ const Value t29876[] = {get(o_19003, NM(1152), SITE(19190))}; invoke(t29875, NM(84), SITE(19191), t29876, uint32_t(1)); }); }); truthy(t29877) ? t29877 : get(o_19003, NM(1186), SITE(19192)); }); }); truthy(t29880) ? t29880 : Value((({ Value t29879 = get(o_19003, NM(7), SITE(19193)); (num(t29879) - num(get(a2_18977, NM(7), SITE(19194)))); }) > 3.0)); }); truthy(t29882) ? t29882 : Value((({ Value t29881 = get(a2_18977, NM(7), SITE(19195)); (num(t29881) - num(get(o_19003, NM(7), SITE(19196)))); }) > 3.0)); }); truthy(t29885) ? t29885 : Value(less(({ const Value t29883[] = {Value(({ Value t29884 = get(o_19003, NM(522), SITE(19197)); (num(t29884) - num(get(a2_18977, NM(522), SITE(19198)))); }))}; call(G.abs7_2192, undefined, t29883, uint32_t(1)); }), Value(2.2), 1)); }))) {
continue;
}
double W9_19005 = (num(({ Value t29886 = add(w_18989, get(b_19002, NM(4), SITE(19199))); add(t29886, Value((truthy(mine7_19004) ? 0.02 : G.AIR5_2203))); })) * num(thin4_18981)); double G23_19006 = (num(({ Value t29887 = add(d_18990, get(b_19002, NM(473), SITE(19200))); add(t29887, Value((truthy(mine7_19004) ? 0.03 : G.AIR5_2203))); })) * num(thin4_18981));
if (truthy(({ const Value t29888 = mine7_19004; !truthy(t29888) ? t29888 : Value(!truthy(get(o_19003, NM(1152), SITE(19201)))); }))) {
{
(void)(W9_19005 = (W9_19005 * 0.86));
(void)(G23_19006 = (G23_19006 * 0.86));
}
}
Value goal_19007 = ({ const Value t29889[] = {X_18978, Z7_18979, b_19002, get(o_19003, NM(7), SITE(19202)), get(o_19003, NM(522), SITE(19203)), Value(W9_19005), Value(G23_19006)}; call(G.deep_2205, undefined, t29889, uint32_t(7)); });
if (less(goal_19007, Value(1.05), 0)) {
{
double k_19010 = std::sqrt((num(goal_19007) / 1.08));
if ((k_19010 < 0.25)) {
continue;
}
(void)(W9_19005 = (W9_19005 * k_19010));
(void)(G23_19006 = (G23_19006 * k_19010));
}
}
Value now4_19008 = ({ const Value t29890[] = {get(a2_18977, NM(7), SITE(19204)), get(a2_18977, NM(522), SITE(19205)), b_19002, get(o_19003, NM(7), SITE(19206)), get(o_19003, NM(522), SITE(19207)), Value(W9_19005), Value(G23_19006)}; call(G.deep_2205, undefined, t29890, uint32_t(7)); });
Value v2_19009 = (truthy(({ const bool t29892 = ({ Value t29891 = get(o_19003, NM(784), SITE(19209)); equal(t29891, ({ 0.0; undefined; })); }); t29892 ? Value(t29892) : get(o_19003, NM(1152), SITE(19210)); })) ? null : get(o_19003, NM(1199), SITE(19208)));
(void)({ const Value t29893 = near14_18991; ({ const Value t29894[] = {listed({get(o_19003, NM(7), SITE(19211)), get(o_19003, NM(522), SITE(19212)), Value(W9_19005), Value(G23_19006), now4_19008, v2_19009})}; invoke(t29893, NM(2), SITE(19213), t29894, uint32_t(1)); }); });
}
}
}
for (Walk t29895(({ const Value t29896 = L5_18976; invoke(t29896, NM(1196), SITE(19214), nullptr, uint32_t(0)); })); t29895.next();) { Value s2_19011 = t29895.now();
{
if ((({ Value t29899 = ({ const Value t29897[] = {Value(({ Value t29898 = get(s2_19011, NM(7), SITE(19215)); (num(t29898) - num(get(a2_18977, NM(7), SITE(19216)))); }))}; call(G.abs7_2192, undefined, t29897, uint32_t(1)); }); less(t29899, add(Value(3.0), get(s2_19011, NM(4), SITE(19217))), 1); }) || ({ Value t29902 = ({ const Value t29900[] = {Value(({ Value t29901 = get(s2_19011, NM(522), SITE(19218)); (num(t29901) - num(get(a2_18977, NM(522), SITE(19219)))); }))}; call(G.abs7_2192, undefined, t29900, uint32_t(1)); }); less(t29902, add(Value(2.5), get(s2_19011, NM(473), SITE(19220))), 1); }))) {
continue;
}
Value W9_19012 = ({ Value t29903 = get(s2_19011, NM(4), SITE(19221)); add(t29903, Value(((num(w_18989) * 0.85) * num(thin4_18981)))); }); Value G23_19013 = ({ Value t29904 = get(s2_19011, NM(473), SITE(19222)); add(t29904, Value(((num(d_18990) * 0.85) * num(thin4_18981)))); });
if (truthy(({ const bool t29905 = equal(get(s2_19011, NM(91), SITE(19223)), TX(1110)); t29905 ? Value(t29905) : door5_18982; }))) {
{
if (truthy(door5_18982)) {
continue;
}
}
}
if ((less(({ const Value t29906[] = {Value((num(X_18978) - num(get(s2_19011, NM(7), SITE(19224)))))}; call(G.abs7_2192, undefined, t29906, uint32_t(1)); }), W9_19012, 0) && less(({ const Value t29907[] = {Value((num(Z7_18979) - num(get(s2_19011, NM(522), SITE(19225)))))}; call(G.abs7_2192, undefined, t29907, uint32_t(1)); }), G23_19013, 0))) {
{
if (!equal(get(s2_19011, NM(91), SITE(19226)), TX(1110))) {
continue;
}
}
}
(void)({ const Value t29908 = near14_18991; ({ const Value t29909[] = {listed({get(s2_19011, NM(7), SITE(19227)), get(s2_19011, NM(522), SITE(19228)), W9_19012, G23_19013, Value(0.0), null, Value(((less(({ const Value t29910[] = {Value(({ Value t29911 = get(a2_18977, NM(7), SITE(19229)); (num(t29911) - num(get(s2_19011, NM(7), SITE(19230)))); }))}; call(G.abs7_2192, undefined, t29910, uint32_t(1)); }), W9_19012, 0) && less(({ const Value t29912[] = {Value(({ Value t29913 = get(a2_18977, NM(522), SITE(19231)); (num(t29913) - num(get(s2_19011, NM(522), SITE(19232)))); }))}; call(G.abs7_2192, undefined, t29912, uint32_t(1)); }), G23_19013, 0)) ? 2.0 : 1.0))})}; invoke(t29908, NM(2), SITE(19233), t29909, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(near14_18991, SITE(19234)))) {
{
(void)({ const double t29914 = 0.0; set(a2_18977, NM(271), Value(t29914), SITE(19235)); t29914; });
return listed({Value(ux_18987), Value(uz_18988), Value(0.0)});
}
}

Value v_18994 = ({ const Value t29915 = get(step5_18980, NM(296), SITE(19236)); truthy(t29915) ? t29915 : Value(1.2); }); double lo_18995 = (rest5_18992 ? 9.6 : 9.7); Value hi_18996 = ({ const Value t29916[] = {Value((rest5_18992 ? 28.0 : 24.32)), get(a2_18977, NM(522), SITE(19237)), Z7_18979}; call(G.max8_2194, undefined, t29916, uint32_t(3)); }); Value last4_18997 = ({ const Value t29917 = get(a2_18977, NM(271), SITE(19238)); truthy(t29917) ? t29917 : Value(0.0); }); Value order3_18998 = (truthy(last4_18997) ? ({ Arr* t29918 = array(3); t29918->push(Value(0.0)); spread(t29918, ({ const Value t29919 = G.TRY_2208; ({ const Value t29920[] = {Value(function(w1927, "", 1, {last4_18997}, 2))}; invoke(t29919, NM(70), SITE(19239), t29920, uint32_t(1)); }); })); spread(t29918, ({ const Value t29921 = G.TRY_2208; ({ const Value t29922[] = {Value(function(w1928, "", 1, {last4_18997}, 2))}; invoke(t29921, NM(70), SITE(19240), t29922, uint32_t(1)); }); })); Value{t29918}; }) : G.TRY_2208);
Value R6_19000 = ({ const bool t29926 = (!rest5_18992 && !truthy(door5_18982)); !t29926 ? Value(t29926) : ({ Value t29924; t29924 = ({ const Value t29925 = get(L5_18976, NM(1145), SITE(19241)); if (t29925.none()) goto L29923; get(t29925, NM(647), SITE(19242)); }); L29923: t29924; }); });
for (Walk t29927(order3_18998); t29927.next();) { Value q2_19029 = t29927.now();
{
Value c2_19030 = ({ const Value t29928[] = {q2_19029}; call(G.cos7_2197, undefined, t29928, uint32_t(1)); }); double s2_19031 = (-num(({ const Value t29929[] = {q2_19029}; call(G.sin8_2196, undefined, t29929, uint32_t(1)); }))); double vx_19032 = ((ux_18987 * num(c2_19030)) - (uz_18988 * s2_19031)); double vz_19033 = ((ux_18987 * s2_19031) + (uz_18988 * num(c2_19030)));
bool ok2_19034 = true;
for (Walk t29930(G.FAR4_2209); t29930.next();) { Value f3_19035 = t29930.now();
{
Value r4_19036 = ({ const Value t29931[] = {f3_19035, D11_18986}; call(G.min8_2193, undefined, t29931, uint32_t(2)); });
if (truthy(({ const Value t29932 = q2_19029; !truthy(t29932) ? t29932 : Value(less(f3_19035, Value(0.8), 1)); }))) {
break;
}
Value px3_19037 = ({ Value t29933 = get(a2_18977, NM(7), SITE(19243)); add(t29933, Value((vx_19032 * num(r4_19036)))); }); Value pz_19038 = ({ Value t29934 = get(a2_18977, NM(522), SITE(19244)); add(t29934, Value((vz_19033 * num(r4_19036)))); });
if (truthy(({ const Value t29937 = ({ const Value t29936 = f1930(px3_19037, pz_19038, R6_19000, L5_18976); !truthy(t29936) ? t29936 : Value(!truthy(({ Value t29935 = get(a2_18977, NM(7), SITE(19245)); f1930(t29935, get(a2_18977, NM(522), SITE(19246)), R6_19000, L5_18976); }))); }); !truthy(t29937) ? t29937 : Value(!truthy(f1930(X_18978, Z7_18979, R6_19000, L5_18976))); }))) {
{
(void)(ok2_19034 = false);
break;
}
}
if ((((less(pz_19038, Value(lo_18995), 0) && less(pz_19038, get(a2_18977, NM(522), SITE(19247)), 0)) || (less(pz_19038, hi_18996, 1) && less(pz_19038, get(a2_18977, NM(522), SITE(19248)), 1))) || !f1926(px3_19037, pz_19038, (num(r4_19036) / num(v_18994)), near14_18991, a2_18977))) {
{
(void)(ok2_19034 = false);
break;
}
}
if (truthy(({ const Value t29941 = ({ const Value t29940 = ({ const bool t29938 = !truthy(q2_19029); !t29938 ? Value(t29938) : f1929(px3_19037, pz_19038, L5_18976, w_18989, d_18990); }); !truthy(t29940) ? t29940 : Value(!truthy(({ Value t29939 = get(a2_18977, NM(7), SITE(19249)); f1929(t29939, get(a2_18977, NM(522), SITE(19250)), L5_18976, w_18989, d_18990); }))); }); !truthy(t29941) ? t29941 : Value(!truthy(f1929(X_18978, Z7_18979, L5_18976, w_18989, d_18990))); }))) {
{
(void)(ok2_19034 = false);
break;
}
}
if (truthy(({ const Value t29951 = q2_19029; !truthy(t29951) ? t29951 : ({ const Value t29950 = ({ const Value t29946 = ({ const Value t29942 = L5_18976; ({ const Value t29943[] = {px3_19037, pz_19038, get(a2_18977, NM(7), SITE(19251)), get(a2_18977, NM(522), SITE(19252))}; invoke(t29942, NM(1156), SITE(19253), t29943, uint32_t(4)); }); }); truthy(t29946) ? t29946 : ({ const Value t29944 = L5_18976; ({ const Value t29945[] = {px3_19037, pz_19038}; invoke(t29944, NM(1197), SITE(19254), t29945, uint32_t(2)); }); }); }); truthy(t29950) ? t29950 : ({ const Value t29949 = ({ const Value t29947[] = {L5_18976, px3_19037, pz_19038}; call(G.ours_2207, undefined, t29947, uint32_t(3)); }); !truthy(t29949) ? t29949 : Value(!truthy(({ const Value t29948[] = {L5_18976, get(a2_18977, NM(7), SITE(19255)), get(a2_18977, NM(522), SITE(19256))}; call(G.ours_2207, undefined, t29948, uint32_t(3)); }))); }); }); }))) {
{
(void)(ok2_19034 = false);
break;
}
}
if (equal(r4_19036, D11_18986)) {
break;
}
}
}
if (ok2_19034) {
{
(void)({ const Value t29955 = (truthy(q2_19029) ? Value(Jsign(num(q2_19029))) : (truthy(({ const Value t29954 = last4_18997; !truthy(t29954) ? t29954 : ({ const Value t29952 = near14_18991; ({ const Value t29953[] = {Value(function(w1931, "", 1, {a2_18977}, 2))}; invoke(t29952, NM(73), SITE(19257), t29953, uint32_t(1)); }); }); })) ? last4_18997 : Value(0.0))); set(a2_18977, NM(271), t29955, SITE(19258)); t29955; });
return listed({Value(vx_19032), Value(vz_19033), q2_19029});
}
}
}
}
return null;
}
// function 78749
Value w2062(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20561 = c[0]; 
return ({ const Value t33092[] = {p2_20561, Value(0.04)}; call(G.spud_2501, undefined, t33092, uint32_t(2)); });
}
// e1 80182
Value f2158(Value X_21250, Value world_21225, Value noise4_21234, Value sd_21238, Value calm2_21244) { Globals& G = *now_; 
return ({ Value t34412 = ({ Value t34410 = add(({ const Value t34406[] = {({ const Value t34407 = world_21225; ({ const Value t34408[] = {X_21250}; invoke(t34407, NM(661), SITE(22170), t34408, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t34406, uint32_t(1)); }), Value(0.3)); add(t34410, Value((0.6 * num(({ const Value t34409[] = {sd_21238, Value(1743.0), Value((num(X_21250) / 8.0))}; call(noise4_21234, undefined, t34409, uint32_t(3)); }))))); }); add(t34412, Value(((0.3 * num(({ const Value t34411[] = {sd_21238, Value(1744.0), Value((num(X_21250) / 2.1))}; call(noise4_21234, undefined, t34411, uint32_t(3)); }))) * num(calm2_21244)))); });
}
Value w2158(const Call& c) { (void)c; const Value world_21225 = c.fn->held_()[0]; const Value noise4_21234 = c.fn->held_()[1]; const Value sd_21238 = c.fn->held_()[2]; const Value calm2_21244 = c.fn->held_()[3]; return Value(f2158(c[0], world_21225, noise4_21234, sd_21238, calm2_21244)); }
// function 80326
Value w2186(const Call& c) { (void)c;     Value q2_21400 = c[0]; 
return Value(less(get(q2_21400, NM(452), SITE(22293)), Value(0.5), 2));
}
// mid6 80349
double f2197(Value q2_21419) { Globals& G = *now_; 
return ({ double t34651 = ({ double t34650 = G.OURS_289; (t34650 + ({ double t34649 = G.LANE_288; (t34649 * (num(get(q2_21419, NM(126), SITE(22307))) - 0.5)); })); }); (t34651 + (num(get(q2_21419, NM(1430), SITE(22308))) / 2.0)); });
}
Value w2197(const Call& c) { (void)c;  return Value(f2197(c[0])); }
// curb 80446
Value f2224(Value K2_21485, Value R6_21486) { Globals& G = *now_; 
const Value t34686 = K2_21485; needObject(t34686); Value c2_21487 = get(t34686, NM(186), SITE(22332)); Value css12_21488 = get(t34686, NM(479), SITE(22333)); Value mixc18_21489 = get(t34686, NM(480), SITE(22334)); Value L5_21490 = get(t34686, NM(207), SITE(22335)); Value WHITE36_21491 = get(t34686, NM(1234), SITE(22336)); Value on14_21492 = Value(function(w2225, "on14", 1, {R6_21486}, 2));
for (Walk t34687(listed({listed({Value(function(w2226, "", 1, {R6_21486}, 2)), Value(0.7)}), listed({Value(function(w2227, "", 1, {R6_21486}, 2)), Value(0.95)})})); t34687.next();) { const Value t34688 = listOf(t34687.now()); Value z_21496 = element(t34688, 0.0); Value a2_21497 = element(t34688, 1.0);
{
(void)({ const Value t34689 = c2_21487; invoke(t34689, NM(119), SITE(22337), nullptr, uint32_t(0)); });
(void)({ const Value t34690[] = {K2_21485, R6_21486, z_21496, on14_21492, Value(0.06)}; call(G.path2_2558, undefined, t34690, uint32_t(5)); });
(void)({ const Value t34695 = ({ const Value t34691[] = {({ const Value t34692[] = {({ const Value t34693 = L5_21490; ({ const Value t34694[] = {listed({Value(164.0), Value(162.0), Value(156.0)})}; invoke(t34693, NM(193), SITE(22338), t34694, uint32_t(1)); }); }), WHITE36_21491, Value(0.1)}; call(mixc18_21489, undefined, t34692, uint32_t(3)); }), a2_21497}; call(css12_21488, undefined, t34691, uint32_t(2)); }); set(c2_21487, NM(289), t34695, SITE(22339)); t34695; });
(void)({ const double t34696 = 1.7; set(c2_21487, NM(290), Value(t34696), SITE(22340)); t34696; });
(void)({ const Value t34697 = c2_21487; invoke(t34697, NM(291), SITE(22341), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// flyer 82605
Value f2288(Value turn9_22528, double clear2_22529, Box* time_22173, Value world_22160, Box* view10_22196, Box* here3_22186, Value box11_22159, Box* w_22163, Box* f3_22179, Value st6_22161, Box* yh_22191, Box* L5_22216, Box* c2_22158, Value h4_22164) { Globals& G = *now_; 
double P16_22530 = 260.0; double n3_22531 = std::floor((num(time_22173->v) / P16_22530)); double u_22532 = ((((num(time_22173->v) / P16_22530) - n3_22531) * 1.9) - 0.1); Value r4_22533 = (truthy(get(get(world_22160, NM(104), SITE(24042)), NM(1074), SITE(24043))) ? Value(1.0) : ({ const Value t37511[] = {get(world_22160, NM(516), SITE(24041)), Value(850.0), Value(n3_22531)}; call(G.hash_268, undefined, t37511, uint32_t(3)); })); Value jet_22534 = (equal(({ Value t37514; t37514 = ({ const Value t37515 = get(world_22160, NM(1531), SITE(24046)); if (t37515.none()) goto L37513; get(t37515, NM(126), SITE(24047)); }); L37513: t37514; }), Value(n3_22531)) ? get(world_22160, NM(1531), SITE(24044)) : ({ const Value t37512 = made(SHAPE(457), {Value(n3_22531), view10_22196->v}); set(world_22160, NM(1531), t37512, SITE(24045)); t37512; }));
if (((((u_22532 > 0.0) && (u_22532 < 1.0)) && less(r4_22533, Value(0.75), 0)) && less(get(here3_22186->v, NM(551), SITE(24048)), Value(0.7), 0))) {
{
double dir_22537 = (less(r4_22533, Value(0.37), 0) ? 1.0 : (-1.0)); Value way4_22538 = add(({ const Value t37516 = Value(function(w2289, "", 1, {}, 2)); ({ const Value t37517[] = {Value((num(get(jet_22534, NM(545), SITE(24049))) - num(view10_22196->v)))}; call(t37516, undefined, t37517, uint32_t(1)); }); }), Value(((dir_22537 * (u_22532 - 0.5)) * 1.7))); Value X_22539 = ({ Value t37520 = ({ Value t37518 = get(box11_22159, NM(7), SITE(24050)); add(t37518, Value((num(w_22163->v) / 2.0))); }); add(t37520, Value((num(f3_22179->v) * num((truthy(get(st6_22161, NM(15), SITE(24051))) ? way4_22538 : Value(std::tan(num(({ const Value t37519[] = {way4_22538, Value((-1.3)), Value(1.3)}; call(G.clamp4_264, undefined, t37519, uint32_t(3)); }))))))))); }); double Y2_22540 = (num(yh_22191->v) - ({ double t37523 = (num(f3_22179->v) * std::tan((0.19 + (0.15 * num(({ const Value t37521[] = {get(world_22160, NM(516), SITE(24052)), Value(851.0), Value(n3_22531)}; call(G.hash_268, undefined, t37521, uint32_t(3)); })))))); (t37523 / (truthy(get(st6_22161, NM(15), SITE(24053))) ? 1.0 : std::cos(num(({ const Value t37522[] = {way4_22538, Value((-1.3)), Value(1.3)}; call(G.clamp4_264, undefined, t37522, uint32_t(3)); }))))); }));
if (less(get(L5_22216->v, NM(65), SITE(24054)), Value(0.98), 0)) {
{
double len4_22542 = ({ double t37525 = (num(f3_22179->v) * 0.135); (t37525 * num(add(Value(0.4), ({ const Value t37524[] = {get(world_22160, NM(516), SITE(24055)), Value(852.0), Value(n3_22531)}; call(G.hash_268, undefined, t37524, uint32_t(3)); })))); }); Value g_22543 = ({ const Value t37526 = c2_22158->v; ({ const Value t37527[] = {X_22539, Value(0.0), Value((num(X_22539) - (dir_22537 * len4_22542))), Value(0.0)}; invoke(t37526, NM(301), SITE(24056), t37527, uint32_t(4)); }); });
Value tint4_22544 = element(({ const Value t37528 = L5_22216->v; ({ const Value t37529[] = {Value((({ double t37530 = (num(X_22539) - num(get(box11_22159, NM(7), SITE(24057)))); (t37530 - (num(w_22163->v) / 2.0)); }) / num(f3_22179->v))), Value(({ double t37531 = std::atan(((num(yh_22191->v) - Y2_22540) / num(f3_22179->v))); (t37531 / G.RAD8_2640); })), Value(1.0)}; invoke(t37528, NM(551), SITE(24058), t37529, uint32_t(3)); }); }), 1.0);
(void)({ const Value t37532 = g_22543; ({ const Value t37533[] = {Value(0.0), ({ const Value t37534[] = {tint4_22544, Value((0.8 * (1.0 - num(get(L5_22216->v, NM(65), SITE(24059))))))}; call(G.css2_2576, undefined, t37534, uint32_t(2)); })}; invoke(t37532, NM(45), SITE(24060), t37533, uint32_t(2)); }); });
(void)({ const Value t37535 = g_22543; ({ const Value t37536[] = {Value(1.0), ({ const Value t37537[] = {tint4_22544, Value(0.0)}; call(G.css2_2576, undefined, t37537, uint32_t(2)); })}; invoke(t37535, NM(45), SITE(24061), t37536, uint32_t(2)); }); });
(void)({ const Value t37538 = g_22543; set(c2_22158->v, NM(289), t37538, SITE(24062)); t37538; });
(void)({ const double t37539 = 1.0; set(c2_22158->v, NM(290), Value(t37539), SITE(24063)); t37539; });
(void)({ const Value t37540 = c2_22158->v; invoke(t37540, NM(119), SITE(24064), nullptr, uint32_t(0)); });
(void)({ const Value t37541 = c2_22158->v; ({ const Value t37542[] = {Value((num(X_22539) - (dir_22537 * 3.0))), Value(Y2_22540)}; invoke(t37541, NM(326), SITE(24065), t37542, uint32_t(2)); }); });
(void)({ const Value t37543 = c2_22158->v; ({ const Value t37544[] = {Value((num(X_22539) - (dir_22537 * len4_22542))), Value((Y2_22540 + (len4_22542 * 0.03)))}; invoke(t37543, NM(276), SITE(24066), t37544, uint32_t(2)); }); });
(void)({ const Value t37545 = c2_22158->v; invoke(t37545, NM(291), SITE(24067), nullptr, uint32_t(0)); });
(void)({ Value t37548 = c2_22158->v; ({ const Value t37547 = ({ const Value t37546[] = {G.WHITE10_2653, Value((0.6 * (1.0 - num(get(L5_22216->v, NM(65), SITE(24068))))))}; call(G.css2_2576, undefined, t37546, uint32_t(2)); }); set(t37548, NM(27), t37547, SITE(24069)); t37547; }); });
(void)({ const Value t37549 = c2_22158->v; ({ const Value t37550[] = {Value((num(X_22539) - 1.0)), Value((Y2_22540 - 0.5)), Value(2.2), Value(1.0)}; invoke(t37549, NM(46), SITE(24070), t37550, uint32_t(4)); }); });
}
}
if (less(get(L5_22216->v, NM(65), SITE(24071)), Value(0.05), 1)) {
{
double b_22545 = Jmod(num(time_22173->v), 1.2);
(void)({ Value t37554 = c2_22158->v; ({ const Value t37553 = ({ const Value t37551[] = {((b_22545 < 0.09) ? G.WHITE10_2653 : G.RED9_2654), Value((num(({ const Value t37552[] = {get(L5_22216->v, NM(65), SITE(24072)), Value(0.05), Value(0.9)}; call(G.ease_267, undefined, t37552, uint32_t(3)); })) * ((b_22545 < 0.09) ? 0.95 : 0.55)))}; call(G.css2_2576, undefined, t37551, uint32_t(2)); }); set(t37554, NM(27), t37553, SITE(24073)); t37553; }); });
(void)({ const Value t37555 = c2_22158->v; ({ const Value t37556[] = {Value((num(X_22539) - 0.8)), Value((Y2_22540 - 0.8)), Value(1.6), Value(1.6)}; invoke(t37555, NM(46), SITE(24074), t37556, uint32_t(4)); }); });
}
}
}
}
double m3_22535 = std::floor((num(time_22173->v) / 700.0)); double q2_22536 = (({ double t37558 = ((num(time_22173->v) - (m3_22535 * 700.0)) - 80.0); (t37558 - (500.0 * num(({ const Value t37557[] = {get(world_22160, NM(516), SITE(24075)), Value(853.0), Value(m3_22535)}; call(G.hash_268, undefined, t37557, uint32_t(3)); })))); }) / 0.7);
if (((((q2_22536 > 0.0) && (q2_22536 < 1.0)) && (clear2_22529 > 0.05)) && !truthy(get(get(world_22160, NM(104), SITE(24076)), NM(1074), SITE(24077))))) {
{
Value X_22546 = add(({ Value t37560 = get(box11_22159, NM(7), SITE(24078)); add(t37560, Value((num(w_22163->v) * (0.2 + (0.6 * num(({ const Value t37559[] = {get(world_22160, NM(516), SITE(24079)), Value(854.0), Value(m3_22535)}; call(G.hash_268, undefined, t37559, uint32_t(3)); }))))))); }), Value((q2_22536 * 70.0))); Value Y2_22547 = add(({ Value t37561 = get(box11_22159, NM(8), SITE(24080)); add(t37561, Value((num(h4_22164) * 0.12))); }), Value((q2_22536 * 26.0)));
(void)({ Value t37565 = c2_22158->v; ({ const Value t37564 = ({ const Value t37562[] = {G.WHITE10_2653, Value(((0.7 * std::sin((q2_22536 * M_PI))) * num(({ const Value t37563[] = {Value((clear2_22529 * 1.4))}; call(G.clamp4_264, undefined, t37563, uint32_t(1)); }))))}; call(G.css2_2576, undefined, t37562, uint32_t(2)); }); set(t37565, NM(289), t37564, SITE(24081)); t37564; }); });
(void)({ const double t37566 = 1.0; set(c2_22158->v, NM(290), Value(t37566), SITE(24082)); t37566; });
(void)({ const Value t37567 = c2_22158->v; invoke(t37567, NM(119), SITE(24083), nullptr, uint32_t(0)); });
(void)({ const Value t37568 = c2_22158->v; ({ const Value t37569[] = {X_22546, Y2_22547}; invoke(t37568, NM(326), SITE(24084), t37569, uint32_t(2)); }); });
(void)({ const Value t37570 = c2_22158->v; ({ const Value t37571[] = {Value((num(X_22546) - 26.0)), Value((num(Y2_22547) - 9.6))}; invoke(t37570, NM(276), SITE(24085), t37571, uint32_t(2)); }); });
(void)({ const Value t37572 = c2_22158->v; invoke(t37572, NM(291), SITE(24086), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// still13 83355
Value f2321(double X_22813, double G23_22793, Value way4_22786, Value R6_22742, Box* land2_22176, double n3_22732, Box* f3_22179, double dx_22734, Value z_22733, Value z2_22749, Value R22_22751, double dx2_22750, Value world_22160) { Globals& G = *now_; 
return ({ const Value t38168[] = {Value(({ double t38175 = ((({ Value t38169 = f2316((X_22813 + G23_22793), R22_22751, land2_22176, n3_22732, f3_22179, dx2_22750, world_22160); (num(t38169) - num(f2316((X_22813 - G23_22793), R22_22751, land2_22176, n3_22732, f3_22179, dx2_22750, world_22160))); }) / (2.0 * G23_22793)) * num(way4_22786)); Jmax(t38175, ({ double t38174 = ({ Value t38173 = ({ Value t38172 = get(R6_22742, NM(140), SITE(24411)); element(t38172, ({ const Value t38170 = land2_22176->v; ({ const Value t38171[] = {Value(n3_22732), f3_22179->v, Value(Jround((X_22813 / dx_22734)))}; invoke(t38170, NM(1502), SITE(24412), t38171, uint32_t(3)); }); })); }); (num(t38173) - num(f2316(X_22813, R22_22751, land2_22176, n3_22732, f3_22179, dx2_22750, world_22160))); }); (t38174 / Jmax(4.0, (num(z_22733) - num(z2_22749)))); })); })), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t38168, uint32_t(3)); });
}
// function 83429
Value w2327(const Call& c) { (void)c;   const double lit8_22791 = num(c.fn->held_()[0]);  Value v2_22865 = c[0]; 
return Value((num(v2_22865) * lit8_22791));
}
// function 83432
Value w2328(const Call& c) { (void)c;   const double lit8_22791 = num(c.fn->held_()[0]); const bool wet__22744 = truthy(c.fn->held_()[1]);  Value v2_22866 = c[0]; Value k__22867 = c[1]; 
return Value(({ double t38231 = (num(v2_22866) * lit8_22791); (t38231 * num((wet__22744 ? Value(1.0) : element(listed({Value(1.14), Value(1.12), Value(1.04)}), k__22867)))); }));
}
// function 83572
Value w2344(const Call& c) { (void)c;   Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38467 = c2_22158->v; invoke(t38467, NM(204), SITE(24576), nullptr, uint32_t(0)); });
}
// function 83716
Value w2351(const Call& c) { (void)c;     Value many4_23067 = c[0]; 
return made(SHAPE(3), {many4_23067});
}
// function 85366
Value w2481(const Call& c) { (void)c;   Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t41434 = c2_22158->v; invoke(t41434, NM(204), SITE(26259), nullptr, uint32_t(0)); });
}
// function 85827
Value w2511(const Call& c) { (void)c;   Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X1_22295 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22160 = c.fn->held_()[4]; Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value t_24197 = c[0]; 
return f2513(t_24197, X0_22294, X1_22295, PX_22194, PY_22195, world_22160, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188);
}
// txt 86097
Value f2535(Value t_24364, Value x_24365, Value y_24366, Value col_24367, Value size2_24368, Value w2_24369, Box* c2_22158) { Globals& G = *now_; if (missing(size2_24368)) size2_24368 = Value(11.0); if (missing(w2_24369)) w2_24369 = Value(600.0); 
(void)({ Value t42281 = c2_22158->v; ({ const Value t42280 = ({ const Value t42279[] = {size2_24368, w2_24369}; call(G.F_31, undefined, t42279, uint32_t(2)); }); set(t42281, NM(26), t42280, SITE(26759)); t42280; }); });
(void)({ const Value t42282 = TX(11); set(c2_22158->v, NM(31), t42282, SITE(26760)); t42282; });
(void)({ const Value t42283 = col_24367; set(c2_22158->v, NM(27), t42283, SITE(26761)); t42283; });
(void)({ const Value t42284 = c2_22158->v; ({ const Value t42285[] = {t_24364, x_24365, y_24366}; invoke(t42284, NM(33), SITE(26762), t42285, uint32_t(3)); }); });
(void)({ const Value t42286 = TX(13); set(c2_22158->v, NM(31), t42286, SITE(26763)); t42286; });
return undefined;
}
Value w2535(const Call& c) { (void)c; Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2535(c[0], c[1], c[2], c[3], c[4], c[5], c2_22158)); }
// pump 86242
Value f2539(double x_24417, Value y_24418, Value a2_24419, Box* c2_22158) { Globals& G = *now_; 
(void)({ Value t42340 = c2_22158->v; ({ const Value t42339 = ({ const Value t42338[] = {G.WHITE10_2653, a2_24419}; call(G.css2_2576, undefined, t42338, uint32_t(2)); }); set(t42340, NM(27), t42339, SITE(26794)); t42339; }); });
(void)({ const Value t42341 = c2_22158->v; ({ const Value t42342[] = {Value((x_24417 - 3.0)), Value((num(y_24418) - 5.0)), Value(5.4), Value(10.0)}; invoke(t42341, NM(46), SITE(26795), t42342, uint32_t(4)); }); });
(void)({ const Value t42343 = TX(2050); set(c2_22158->v, NM(27), t42343, SITE(26796)); t42343; });
(void)({ const Value t42344 = c2_22158->v; ({ const Value t42345[] = {Value((x_24417 - 2.0)), Value((num(y_24418) - 3.8)), Value(3.4), Value(2.6)}; invoke(t42344, NM(46), SITE(26797), t42345, uint32_t(4)); }); });
(void)({ Value t42348 = c2_22158->v; ({ const Value t42347 = ({ const Value t42346[] = {G.WHITE10_2653, a2_24419}; call(G.css2_2576, undefined, t42346, uint32_t(2)); }); set(t42348, NM(289), t42347, SITE(26798)); t42347; }); });
(void)({ const double t42349 = 1.0; set(c2_22158->v, NM(290), Value(t42349), SITE(26799)); t42349; });
(void)({ const Value t42350 = c2_22158->v; invoke(t42350, NM(119), SITE(26800), nullptr, uint32_t(0)); });
(void)({ const Value t42351 = c2_22158->v; ({ const Value t42352[] = {Value((x_24417 + 2.4)), add(y_24418, Value(1.0))}; invoke(t42351, NM(326), SITE(26801), t42352, uint32_t(2)); }); });
(void)({ const Value t42353 = c2_22158->v; ({ const Value t42354[] = {Value((x_24417 + 4.0)), add(y_24418, Value(1.0))}; invoke(t42353, NM(276), SITE(26802), t42354, uint32_t(2)); }); });
(void)({ const Value t42355 = c2_22158->v; ({ const Value t42356[] = {Value((x_24417 + 4.0)), Value((num(y_24418) - 3.0))}; invoke(t42355, NM(276), SITE(26803), t42356, uint32_t(2)); }); });
(void)({ const Value t42357 = c2_22158->v; ({ const Value t42358[] = {Value((x_24417 + 3.0)), Value((num(y_24418) - 4.4))}; invoke(t42357, NM(276), SITE(26804), t42358, uint32_t(2)); }); });
(void)({ const Value t42359 = c2_22158->v; invoke(t42359, NM(291), SITE(26805), nullptr, uint32_t(0)); });
return undefined;
}
// veh_ 86347
Value f2549(Value o_24483, Value z_24484, Value H7_24485, Value beam2_24486, Box* f3_22179, Box* dz_22171, Value world_22160, Box* tone3_22259, Box* L5_22216, Box* airy2_22257, Box* pale2_22254, Box* time_22173, Box* c2_22158, Box* PX_22194, Box* PY_22195, Box* mo_22165, Box* need3_22224, Box* LIT6_22301, Box* near14_22310, Box* carX_22189, Box* s2_22181, Box* yh_22191, Box* H0_22188, Box* facing_22203, Box* sunX_22200, Box* w_22163, Value st6_22161, Box* keep4_22270, Box* big4_22263, Box* turn8_22175, Box* view10_22196, Box* along4_22390, Box* inTunnel_22276, Value box11_22159, Box* right2_22193, Box* land2_22176, Box* v_22168, Box* vel_22167, Box* k_22178, Box* bot_22192, Box* X0_22294, Box* X1_22295, Box* line10_22255, Box* white2_22210, Box* here3_22186, Box* here__22214, Box* sky3_22197, Box* lamps4_22229, Box* lampK_22226, Box* glare2_22233, Box* thick_22235, Box* win3_22238, Box* hour_22234, Box* dew_22262, Box* doy_22205, Box* sunEl_22198, Box* bare6_22207, Box* autumn2_22206, Box* snow2_22208, Box* ra_22211, Box* rb_22212, Box* rt_22213, Box* RG_22172, Box* now4_22241, Box* own9_22166, Box* len3_22177, Box* water5_22275, Box* seaNow_22284, Box* FARS2_22289, Box* motor_22290, Box* across4_22342, Box* frost_22249, Box* dry6_22250, Box* ground8_22252, Box* rock3_22253, Box* smear_22260, Box* ride6_22429, Box* veh_22431, Box* folk4_22383, Box* lives_22379, Box* herd_22387, Box* animal_22385, Box* stroll2_22384, Box* looks_22382, Box* dust2_22388, Box* blinkOn_22389, Box* headlamp_22433, Box* clearOf_22317, Box* kit__22266) { Globals& G = *now_; if (missing(beam2_24486)) beam2_24486 = Value(less(f2601(o_24483, L5_22216, world_22160, need3_22224), Value(0.5), 1)); 
double m3_24487 = (num(f3_22179->v) / num(add(z_24484, dz_22171->v))); double kin6_24488 = (less(z_24484, Value(52.0), 1) ? 0.0 : f60(world_22160, get(o_24483, NM(103), SITE(26925)))); double lit__24489 = (less(z_24484, Value(52.0), 1) ? 0.0 : f2639(get(o_24483, NM(103), SITE(26926)), z_24484, LIT6_22301, near14_22310, L5_22216, doy_22205, world_22160, now4_22241, RG_22172)); Value own__24491 = f2550(get(o_24483, NM(193), SITE(26927)), kin6_24488, tone3_22259, z_24484, L5_22216, o_24483, lit__24489, ground8_22252, airy2_22257, st6_22161, here3_22186); Value ink2_24493 = ({ const Value t42531[] = {f2551(({ const Value t42532[] = {own__24491, f2550(TX(438), kin6_24488, tone3_22259, z_24484, L5_22216, o_24483, lit__24489, ground8_22252, airy2_22257, st6_22161, here3_22186)}; call(G.edgeOf_2705, undefined, t42532, uint32_t(2)); }), L5_22216, z_24484, airy2_22257, st6_22161, here3_22186), Value(0.95)}; call(G.css2_2576, undefined, t42531, uint32_t(2)); }); Value metal_24494 = ({ const Value t42533[] = {f2551(({ const Value t42534[] = {f2550(TX(432), kin6_24488, tone3_22259, z_24484, L5_22216, o_24483, lit__24489, ground8_22252, airy2_22257, st6_22161, here3_22186), G.WHITE10_2653, Value((0.22 * num(get(L5_22216->v, NM(502), SITE(26928)))))}; call(G.mixc3_2577, undefined, t42534, uint32_t(3)); }), L5_22216, z_24484, airy2_22257, st6_22161, here3_22186), Value(0.9)}; call(G.css2_2576, undefined, t42533, uint32_t(2)); }); Value foot8_24495 = ({ const Value t42535[] = {f2551(({ const Value t42536[] = {own__24491, G.BLACK8_2656, Value(0.72)}; call(G.mixc3_2577, undefined, t42536, uint32_t(3)); }), L5_22216, z_24484, airy2_22257, st6_22161, here3_22186), Value(0.95)}; call(G.css2_2576, undefined, t42535, uint32_t(2)); }); Value pen7_24496 = ({ const Value t42537[] = {f2551(({ const Value t42538[] = {({ const Value t42539[] = {pale2_22254->v, G.WHITE10_2653, Value(0.3)}; call(G.mixc3_2577, undefined, t42539, uint32_t(3)); }), get(L5_22216->v, NM(104), SITE(26929)), Value((0.5 * num(get(L5_22216->v, NM(65), SITE(26930)))))}; call(G.mixc3_2577, undefined, t42538, uint32_t(3)); }), L5_22216, z_24484, airy2_22257, st6_22161, here3_22186), Value(0.95)}; call(G.css2_2576, undefined, t42537, uint32_t(2)); }); Value body3_24497 = ({ const Value t42540[] = {own__24491}; call(G.css2_2576, undefined, t42540, uint32_t(1)); }); bool on14_24498 = less(get(o_24483, NM(392), SITE(26931)), Value(0.3), 1); Value wink_24499 = ({ const Value t42543 = get(o_24483, NM(836), SITE(26932)); truthy(t42543) ? t42543 : ({ const Value t42542 = get(o_24483, NM(626), SITE(26933)); !truthy(t42542) ? t42542 : Value((Jmod(num(add(time_22173->v, Value((num(({ const Value t42541 = get(o_24483, NM(80), SITE(26934)); truthy(t42541) ? t42541 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }); Value flash4_24500 = ({ const Value t42544 = get(o_24483, NM(399), SITE(26935)); !truthy(t42544) ? t42544 : Value((Jmod((num(time_22173->v) * 5.0), 1.0) < 0.5)); });
if (truthy(get(o_24483, NM(1518), SITE(26936)))) {
{
Value q2_24509 = ({ Value t42545 = G.ART2_708; element(t42545, get(o_24483, NM(152), SITE(26937))); }); Value x_24510 = f2590(get(o_24483, NM(103), SITE(26938)), z_24484, carX_22189, s2_22181, f3_22179, dz_22171); double y_24511 = f2591(({ const Value t42546[] = {get(o_24483, NM(103), SITE(26939))}; call(H7_24485, undefined, t42546, uint32_t(1)); }), z_24484, yh_22191, H0_22188, f3_22179, dz_22171); double g_24512 = (({ Value t42549 = ({ const Value t42547[] = {add(get(o_24483, NM(103), SITE(26940)), Value(1.0))}; call(H7_24485, undefined, t42547, uint32_t(1)); }); (num(t42549) - num(({ const Value t42548[] = {Value((num(get(o_24483, NM(103), SITE(26941))) - 1.0))}; call(H7_24485, undefined, t42548, uint32_t(1)); }))); }) / 2.0);
(void)({ const Value t42550 = c2_22158->v; invoke(t42550, NM(35), SITE(26942), nullptr, uint32_t(0)); });
(void)({ const Value t42551 = c2_22158->v; ({ const Value t42552[] = {x_24510, Value(y_24511)}; invoke(t42551, NM(187), SITE(26943), t42552, uint32_t(2)); }); });
(void)({ const Value t42553 = c2_22158->v; ({ const Value t42554[] = {Value((-std::atan(g_24512)))}; invoke(t42553, NM(279), SITE(26944), t42554, uint32_t(1)); }); });
double sh4_24513 = ((({ double t42556 = (-num(get(o_24483, NM(370), SITE(26945)))); (t42556 * num(({ Value t42555 = get(q2_24509, NM(166), SITE(26946)); add(t42555, get(q2_24509, NM(394), SITE(26947))); }))); }) / 2.0) * m3_24487);
(void)({ Value t42560 = c2_22158->v; Value t42561 = get(o_24483, NM(152), SITE(26948)); f2073(t42560, t42561, Value(sh4_24513), Value(0.0), Value(m3_24487), made(SHAPE(485), {get(o_24483, NM(370), SITE(26949)), ({ Value t42558; t42558 = ({ const Value t42559 = get(o_24483, NM(1232), SITE(26950)); if (t42559.none()) goto L42557; get(t42559, NM(186), SITE(26951)); }); L42557: t42558; })})); });
(void)({ Value t42571 = c2_22158->v; Value t42572 = get(o_24483, NM(152), SITE(26952)); f301(t42571, t42572, Value(sh4_24513), Value(0.0), Value(m3_24487), made(SHAPE(486), {get(o_24483, NM(370), SITE(26953)), f2546(get(o_24483, NM(103), SITE(26954)), x_24510, undefined, world_22160, L5_22216, facing_22203, sunX_22200, w_22163, near14_22310), pen7_24496, ({ const Value t42563 = o_24483; Value t42562 = get(t42563, NM(1232), SITE(26955)); if (!truthy(t42562)) { t42562 = ({ const Value t42564[] = {get(o_24483, NM(152), SITE(26957)), ({ const Value t42565 = get(o_24483, NM(80), SITE(26958)); truthy(t42565) ? t42565 : Value(0.0); })}; call(G.other_387, undefined, t42564, uint32_t(2)); }); set(t42563, NM(1232), t42562, SITE(26956)); } t42562; }), Value(function(w2554, "tone", 1, {Value(kin6_24488), Value(reinterpret_cast<uint64_t>(tone3_22259), 0), z_24484, Value(reinterpret_cast<uint64_t>(L5_22216), 0), o_24483, Value(lit__24489), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), st6_22161, Value(reinterpret_cast<uint64_t>(here3_22186), 0)}, 2)), Value(({ Value t42567 = get(o_24483, NM(374), SITE(26959)); (num(t42567) / num(({ const Value t42566 = get(element(get(q2_24509, NM(236), SITE(26960)), 0.0), NM(61), SITE(26961)); truthy(t42566) ? t42566 : Value(0.33); }))); })), (truthy(mo_22165->v) ? ({ const Value t42568 = mo_22165->v; ({ const Value t42569[] = {get(o_24483, NM(296), SITE(26962)), get(element(get(q2_24509, NM(236), SITE(26963)), 0.0), NM(61), SITE(26964))}; invoke(t42568, NM(1589), SITE(26965), t42569, uint32_t(2)); }); }) : Value(0.0)), ({ const Value t42570 = beam2_24486; truthy(t42570) ? t42570 : flash4_24500; }), Value(on14_24498), Value(!truthy(get(o_24483, NM(172), SITE(26966)))), Value(1.0)})); });
if (truthy(wink_24499)) {
for (Walk t42573(listed({get(q2_24509, NM(166), SITE(26967)), get(q2_24509, NM(394), SITE(26968))})); t42573.next();) { Value e_24515 = t42573.now();
{
double X_24516 = ({ double t42574 = (sh4_24513 + ((num(get(o_24483, NM(370), SITE(26969))) * num(e_24515)) * m3_24487)); (t42574 - (num((less(e_24515, Value(0.0), 1) ? get(o_24483, NM(370), SITE(26970)) : Value((-num(get(o_24483, NM(370), SITE(26971))))))) * 2.0)); });
(void)f2641(c2_22158->v, L5_22216, c2_22158, st6_22161, w_22163);
(void)({ const Value t42575 = TX(705); set(c2_22158->v, NM(27), t42575, SITE(26972)); t42575; });
(void)({ const Value t42576 = c2_22158->v; ({ const Value t42577[] = {Value((X_24516 - 1.5)), Value((((-0.68) * m3_24487) - 1.4)), Value(3.0), Value(2.8)}; invoke(t42576, NM(46), SITE(26973), t42577, uint32_t(4)); }); });
}
}
}
if (truthy(flash4_24500)) {
{
(void)({ Value t42580 = c2_22158->v; (void)(({ double t42579 = (sh4_24513 + (({ Value t42578 = get(o_24483, NM(370), SITE(26974)); (num(t42578) * num(get(q2_24509, NM(166), SITE(26975)))); }) * m3_24487)); (t42579 - num(get(o_24483, NM(370), SITE(26976)))); })), f2641(t42580, L5_22216, c2_22158, st6_22161, w_22163); });
(void)({ const Value t42581 = TX(309); set(c2_22158->v, NM(27), t42581, SITE(26977)); t42581; });
(void)({ const Value t42582 = c2_22158->v; ({ const Value t42583[] = {Value(({ double t42585 = ((sh4_24513 + (({ Value t42584 = get(o_24483, NM(370), SITE(26978)); (num(t42584) * num(get(q2_24509, NM(166), SITE(26979)))); }) * m3_24487)) - 2.0); (t42585 - num(get(o_24483, NM(370), SITE(26980)))); })), Value(((-0.72) * m3_24487)), Value(4.0), Value(4.0)}; invoke(t42582, NM(46), SITE(26981), t42583, uint32_t(4)); }); });
}
}
(void)({ const Value t42586 = c2_22158->v; invoke(t42586, NM(40), SITE(26982), nullptr, uint32_t(0)); });
(void)f2552(q2_24509, c2_22158, o_24483, PX_22194, z_24484, PY_22195, H7_24485, m3_24487, L5_22216, time_22173, ink2_24493, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188, kin6_24488, tone3_22259, lit__24489, ground8_22252, airy2_22257, st6_22161, here3_22186);
return undefined;
}
}
Value T_2_24502 = (less(z_24484, Value(52.0), 1) ? null : ({ Value t42587 = get(o_24483, NM(103), SITE(26983)); f2546(t42587, f2590(get(o_24483, NM(103), SITE(26984)), z_24484, carX_22189, s2_22181, f3_22179, dz_22171), undefined, world_22160, L5_22216, facing_22203, sunX_22200, w_22163, near14_22310); }));
(void)({ Value t42599 = c2_22158->v; Value t42600 = ({ Obj* t42588 = object(19); copyInto(t42588, o_24483); t42588->put(NM(544), ({ const Value t42591 = ({ const Value t42589 = f2551(f2550(TX(2055), kin6_24488, tone3_22259, z_24484, L5_22216, o_24483, lit__24489, ground8_22252, airy2_22257, st6_22161, here3_22186), L5_22216, z_24484, airy2_22257, st6_22161, here3_22186); ({ const Value t42590[] = {Value(function(w2556, "", 1, {}, 2))}; invoke(t42589, NM(16), SITE(26985), t42590, uint32_t(1)); }); }); ({ const Value t42592[] = {TX(1)}; invoke(t42591, NM(17), SITE(26986), t42592, uint32_t(1)); }); })); t42588->put(NM(827), f2555(own__24491, T_2_24502, L5_22216, z_24484, airy2_22257, st6_22161, here3_22186, kin6_24488, tone3_22259, o_24483, lit__24489, ground8_22252)); t42588->put(NM(828), (truthy(get(o_24483, NM(1150), SITE(26988))) ? f2555(f2550(get(o_24483, NM(1150), SITE(26987)), kin6_24488, tone3_22259, z_24484, L5_22216, o_24483, lit__24489, ground8_22252, airy2_22257, st6_22161, here3_22186), T_2_24502, L5_22216, z_24484, airy2_22257, st6_22161, here3_22186, kin6_24488, tone3_22259, o_24483, lit__24489, ground8_22252) : null)); t42588->put(NM(549), get(L5_22216->v, NM(65), SITE(26989))); t42588->put(NM(372), Value(function(w2557, "tone", 1, {Value(kin6_24488), Value(reinterpret_cast<uint64_t>(tone3_22259), 0), z_24484, Value(reinterpret_cast<uint64_t>(L5_22216), 0), o_24483, Value(lit__24489), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), st6_22161, Value(reinterpret_cast<uint64_t>(here3_22186), 0)}, 2))); t42588->put(NM(49), ink2_24493); t42588->put(NM(824), metal_24494); t42588->put(NM(191), foot8_24495); t42588->put(NM(204), body3_24497); t42588->put(NM(826), ({ const Value t42593[] = {f2550(({ const Value t42594 = get(o_24483, NM(1150), SITE(26990)); truthy(t42594) ? t42594 : get(o_24483, NM(193), SITE(26991)); }), kin6_24488, tone3_22259, z_24484, L5_22216, o_24483, lit__24489, ground8_22252, airy2_22257, st6_22161, here3_22186)}; call(G.css2_2576, undefined, t42593, uint32_t(1)); })); t42588->put(NM(65), ({ const Value t42595[] = {({ const Value t42596[] = {({ const Value t42597 = L5_22216->v; ({ const Value t42598[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t42597, NM(193), SITE(26992), t42598, uint32_t(1)); }); }), G.BLACK8_2656, Value(0.3)}; call(G.mixc3_2577, undefined, t42596, uint32_t(3)); })}; call(G.css2_2576, undefined, t42595, uint32_t(1)); })); t42588->put(NM(4), Value((less(z_24484, Value(52.0), 1) ? 0.8 : 1.1))); t42588->put(NM(489), beam2_24486); t42588->put(NM(392), Value(on14_24498)); t42588->put(NM(399), flash4_24500); t42588->put(NM(836), wink_24499); t42588->put(NM(412), Value((std::fabs(num(get(o_24483, NM(296), SITE(26993)))) * 0.03))); t42588->put(NM(507), time_22173->v); Value{t42588}; }); Value t42601 = Value(function(w2558, "", 1, {Value(reinterpret_cast<uint64_t>(PX_22194), 0), z_24484, Value(reinterpret_cast<uint64_t>(carX_22189), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0)}, 2)); f893(t42599, t42600, t42601, Value(function(w2559, "", 1, {Value(reinterpret_cast<uint64_t>(PY_22195), 0), z_24484, Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0)}, 2)), m3_24487, H7_24485); });
(void)f2552(null, c2_22158, o_24483, PX_22194, z_24484, PY_22195, H7_24485, m3_24487, L5_22216, time_22173, ink2_24493, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188, kin6_24488, tone3_22259, lit__24489, ground8_22252, airy2_22257, st6_22161, here3_22186);
(void)({ Value t42603; t42603 = ({ const Value t42604 = get(world_22160, NM(104), SITE(26994)); const Value t42605 = get(t42604, NM(1575), SITE(26995)); if (t42605.none()) goto L42602; ({ const Value t42606[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266), o_24483, z_24484, H7_24485}; call(t42605, t42604, t42606, uint32_t(4)); }); }); L42602: t42603; });
return undefined;
}
// skip 86547
bool f2570(double X_24612, double z2_24613, Value world_22160, Value V5_22298, Box* X0_22294, double dX_22293, double M7_22296, Value bridges_22311, Box* tunnels_22312, bool town2_24589, Box* near14_22310, Value side__24592, Box* stop2_22314) { Globals& G = *now_; if (missing(z2_24613)) z2_24613 = 0.0; 
if (truthy(({ const Value t43163 = ({ const Value t43160 = ({ const Value t43154 = f2573(X_24612, z2_24613, town2_24589, side__24592); truthy(t43154) ? t43154 : Value((z2_24613 > (num(f2646(X_24612, stop2_22314)) - 0.5))); }); truthy(t43160) ? t43160 : ({ Value t43156; t43156 = ({ const Value t43157 = get(world_22160, NM(104), SITE(27284)); const Value t43158 = get(t43157, NM(601), SITE(27285)); if (t43158.none()) goto L43155; ({ const Value t43159[] = {world_22160, Value(X_24612)}; call(t43158, t43157, t43159, uint32_t(2)); }); }); L43155: t43156; }); }); truthy(t43163) ? t43163 : ({ const Value t43162 = get(get(world_22160, NM(104), SITE(27286)), NM(64), SITE(27287)); !truthy(t43162) ? t43162 : Value(less(element(V5_22298, ({ const Value t43161[] = {Value(Jround(((X_24612 - num(X0_22294->v)) / dX_22293))), Value(0.0), Value(M7_22296)}; call(G.clamp4_264, undefined, t43161, uint32_t(3)); })), Value(0.3), 1)); }); }))) {
return true;
}
for (Walk t43164(bridges_22311); t43164.next();) { Value b2_24614 = t43164.now();
if (((X_24612 > (num(get(b2_24614, NM(103), SITE(27288))) - 1.0)) && less(Value(X_24612), add(get(b2_24614, NM(101), SITE(27289)), Value(1.0)), 0))) {
return true;
}
}
for (Walk t43165(tunnels_22312->v); t43165.next();) { Value t_24615 = t43165.now();
if (((X_24612 > (num(get(t_24615, NM(103), SITE(27290))) - 8.0)) && less(Value(X_24612), add(get(t_24615, NM(101), SITE(27291)), Value(8.0)), 0))) {
return true;
}
}
if (town2_24589) {
{
for (Walk t43166(near14_22310->v); t43166.next();) { Value i_24616 = t43166.now();
if ((equal(get(i_24616, NM(83), SITE(27292)), TX(616)) && (std::fabs((X_24612 - num(get(i_24616, NM(103), SITE(27293))))) < 4.0))) {
return true;
}
}
}
}
return false;
}
// part_ 83027
Value f2673(Value k2_25083, Value way4_25084, double u2_25074, double q2_25075) { Globals& G = *now_; 
double u_25085 = (u2_25074 + (num(k2_25083) * q2_25075)); double m3_25086 = Jround(u_25085);
return ({ const Value t43637[] = {Value(((less(way4_25084, Value(0.0), 1) ? ((u_25085 - m3_25086) + 0.5) : ((m3_25086 + 0.5) - u_25085)) / q2_25075)), Value(0.001), Value(1.0)}; call(G.clamp4_264, undefined, t43637, uint32_t(3)); });
}
// back6 85457
Value f2681(Value z_25137, Value up6_25138, double M7_22296, Box* c2_22158, Box* PX_22194, Box* X0_22294, double dX_22293, Box* PY_22195, Value P15_22297, Box* carX_22189, Box* s2_22181, Box* f3_22179, Box* dz_22171, Box* yh_22191, Box* H0_22188) { if (missing(up6_25138)) up6_25138 = Value(0.0); 
{ double i_25139 = M7_22296;
for (; (i_25139 >= 0.0); (i_25139 = (i_25139 - 1.0))) {
{
Value q2_25140 = f2679(i_25139, z_25137);
(void)({ const Value t43656 = c2_22158->v; ({ const Value t43657[] = {f2590(add(X0_22294->v, Value((i_25139 * dX_22293))), q2_25140, carX_22189, s2_22181, f3_22179, dz_22171), Value(f2591(add(element(P15_22297, i_25139), up6_25138), q2_25140, yh_22191, H0_22188, f3_22179, dz_22171))}; invoke(t43656, NM(276), SITE(27584), t43657, uint32_t(2)); }); });
}
} }
return undefined;
}
Value w2681(const Call& c) { (void)c; const double M7_22296 = num(c.fn->held_()[0]); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double dX_22293 = num(c.fn->held_()[4]); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P15_22297 = c.fn->held_()[6]; Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2681(c[0], c[1], M7_22296, c2_22158, PX_22194, X0_22294, dX_22293, PY_22195, P15_22297, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188)); }
// buttes 90327
Value f2792(Value K2_25727, Value n3_25728, Value z_25729, Value i0_25730, Value N8_25731, Value x02_25732, Value dx_25733, Value SP_25734, Value Y_25735) { Globals& G = *now_; 
const Value t44811 = listOf(element(G.ROW4_2877, z_25729)); Value G23_25736 = element(t44811, 0.0); Value p_25737 = element(t44811, 1.0); Value lo_25738 = element(t44811, 2.0); Value hi_25739 = element(t44811, 3.0); Value wide4_25740 = element(t44811, 4.0); Value sd_25741 = get(get(K2_25727, NM(515), SITE(28441)), NM(516), SITE(28442)); double m3_25742 = ({ Value t44812 = get(K2_25727, NM(116), SITE(28443)); (num(t44812) / num(add(z_25729, get(K2_25727, NM(517), SITE(28444))))); }); double a2_25743 = (std::floor(((num(i0_25730) * num(dx_25733)) / num(G23_25736))) - 1.0); double b_25744 = (std::ceil(((num(add(i0_25730, N8_25731)) * num(dx_25733)) / num(G23_25736))) + 1.0); Value sun_25745 = ({ const Value t44813[] = {K2_25727}; call(G.sunSide_1027, undefined, t44813, uint32_t(1)); }); Value g_25746 = ({ const Value t44814[] = {K2_25727}; call(G.dusk2_2876, undefined, t44814, uint32_t(1)); }); bool snow2_25747 = ({ Value t44815 = get(K2_25727, NM(486), SITE(28445)); less(t44815, get(get(K2_25727, NM(504), SITE(28446)), NM(42), SITE(28447)), 0); });
{ Box* i_25748 = box(Value(a2_25743));
for (bool t44816 = false;; t44816 = true) { if (t44816) { i_25748 = box(i_25748->v); (i_25748->v = Value((num(i_25748->v) + 1.0)));
 } if (!less(i_25748->v, Value(b_25744), 2)) break;
{
double X_25750 = (num(({ Value t44817 = add(i_25748->v, Value(0.15)); add(t44817, Value((0.7 * num(f2793(1.0, sd_25741, n3_25728, i_25748))))); })) * num(G23_25736)); Value on14_25751 = ({ const Value t44818 = get(K2_25727, NM(515), SITE(28448)); ({ const Value t44819[] = {Value(X_25750), Value(function(w2794, "", 1, {}, 2))}; invoke(t44818, NM(267), SITE(28449), t44819, uint32_t(2)); }); });
if ((less(on14_25751, Value(0.5), 0) || less(f2793(0.0, sd_25741, n3_25728, i_25748), p_25737, 1))) {
continue;
}
Value kind3_25752 = (less(f2793(2.0, sd_25741, n3_25728, i_25748), Value(0.34), 0) ? TX(1997) : (less(f2793(2.0, sd_25741, n3_25728, i_25748), Value(0.6), 0) ? TX(2083) : (less(f2793(2.0, sd_25741, n3_25728, i_25748), Value(0.82), 0) ? TX(2084) : TX(2085)))); double h4_25753 = ({ double t44821 = (num(({ const Value t44820[] = {lo_25738, hi_25739, f2793(3.0, sd_25741, n3_25728, i_25748)}; call(G.mix3_265, undefined, t44820, uint32_t(3)); })) * m3_25742); (t44821 * (equal(kind3_25752, TX(2083)) ? 0.82 : 1.0)); }); double w_25754 = ({ double t44823 = ((num(wide4_25740) * num(({ const Value t44822[] = {Value(0.7), Value(1.25), f2793(4.0, sd_25741, n3_25728, i_25748)}; call(G.mix3_265, undefined, t44822, uint32_t(3)); }))) * m3_25742); (t44823 * (equal(kind3_25752, TX(2083)) ? 2.1 : (equal(kind3_25752, TX(2085)) ? 0.9 : 0.8))); }); Value px3_25755 = ({ const Value t44824 = K2_25727; ({ const Value t44825[] = {Value(X_25750), z_25729}; invoke(t44824, NM(523), SITE(28450), t44825, uint32_t(2)); }); }); double j_25756 = Jround(((num(px3_25755) - num(x02_25732)) / num(SP_25734)));
if ((less(px3_25755, Value((num(get(get(K2_25727, NM(488), SITE(28451)), NM(7), SITE(28452))) - w_25754)), 0) || less(px3_25755, add(get(K2_25727, NM(526), SITE(28453)), Value(w_25754)), 1))) {
continue;
}
Value y_25757 = add(element(Y_25735, ({ const Value t44826[] = {Value(j_25756), Value(0.0), Value((num(N8_25731) - 1.0))}; call(G.clamp4_264, undefined, t44826, uint32_t(3)); })), Value(2.5));
(void)f2782(K2_25727, px3_25755, y_25757, w_25754, h4_25753, made(SHAPE(509), {add(Value((num(i_25748->v) * 31.0)), n3_25728), kind3_25752, z_25729, sun_25745, g_25746, Value(snow2_25747), ({ Value t44827 = listed({listed({Value(188.0), Value(104.0), Value(72.0)}), listed({Value(176.0), Value(92.0), Value(64.0)}), listed({Value(196.0), Value(118.0), Value(80.0)})}); element(t44827, double(i32((num(f2793(5.0, sd_25741, n3_25728, i_25748)) * 3.0)) | i32(0.0))); })}));
}
} }
return undefined;
}
// function 91923
Value w2846(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_26108 = c.fn->held_()[0]; const Value x02_26100 = c.fn->held_()[1]; const Value SP_26102 = c.fn->held_()[2]; const Value Y_26103 = c.fn->held_()[3]; const Value K2_26096 = c.fn->held_()[4]; const Value bands_26105 = c.fn->held_()[5]; const Value z_26097 = c.fn->held_()[6]; const double wave2_26107 = num(c.fn->held_()[7]); const double m3_26112 = num(c.fn->held_()[8]); const Value sd_26110 = c.fn->held_()[9]; const Value i0_26098 = c.fn->held_()[10]; const Value dx_26101 = c.fn->held_()[11]; const Value css12_26109 = c.fn->held_()[12]; const double al_26106 = num(c.fn->held_()[13]);  Value a2_26114 = c[0]; Value b_26115 = c[1]; 
(void)({ const Value t45591 = c2_26108; invoke(t45591, NM(35), SITE(28894), nullptr, uint32_t(0)); });
(void)({ const Value t45592 = c2_26108; invoke(t45592, NM(119), SITE(28895), nullptr, uint32_t(0)); });
(void)({ const Value t45593 = c2_26108; ({ const Value t45594[] = {add(x02_26100, Value((num(a2_26114) * num(SP_26102)))), element(Y_26103, a2_26114)}; invoke(t45593, NM(326), SITE(28896), t45594, uint32_t(2)); }); });
{ Value i_26116 = add(a2_26114, Value(1.0));
for (; less(i_26116, b_26115, 2); (i_26116 = Value((num(i_26116) + 1.0)))) {
(void)({ const Value t45596 = c2_26108; ({ const Value t45597[] = {add(x02_26100, Value((num(i_26116) * num(SP_26102)))), element(Y_26103, i_26116)}; invoke(t45596, NM(276), SITE(28897), t45597, uint32_t(2)); }); });
} }
(void)({ const Value t45598 = c2_26108; ({ const Value t45599[] = {add(x02_26100, Value((num(b_26115) * num(SP_26102)))), add(get(K2_26096, NM(521), SITE(28898)), Value(4.0))}; invoke(t45598, NM(276), SITE(28899), t45599, uint32_t(2)); }); });
(void)({ const Value t45600 = c2_26108; ({ const Value t45601[] = {add(x02_26100, Value((num(a2_26114) * num(SP_26102)))), add(get(K2_26096, NM(521), SITE(28900)), Value(4.0))}; invoke(t45600, NM(276), SITE(28901), t45601, uint32_t(2)); }); });
(void)({ const Value t45602 = c2_26108; invoke(t45602, NM(277), SITE(28902), nullptr, uint32_t(0)); });
(void)({ const Value t45603 = c2_26108; invoke(t45603, NM(121), SITE(28903), nullptr, uint32_t(0)); });
for (Walk t45604(bands_26105); t45604.next();) { const Value t45605 = listOf(t45604.now()); Value h0_26117 = element(t45605, 0.0); Value h1_26118 = element(t45605, 1.0); Value q2_26119 = element(t45605, 2.0); Value key7_26120 = element(t45605, 3.0);
{
Value y02_26121 = ({ const Value t45606 = K2_26096; ({ const Value t45607[] = {h0_26117, z_26097}; invoke(t45606, NM(524), SITE(28904), t45607, uint32_t(2)); }); }); Value y12_26122 = ({ const Value t45608 = K2_26096; ({ const Value t45609[] = {h1_26118, z_26097}; invoke(t45608, NM(524), SITE(28905), t45609, uint32_t(2)); }); });
if (((((num(y02_26121) - num(y12_26122)) < 0.5) || less(y12_26122, get(K2_26096, NM(521), SITE(28906)), 1)) || less(y02_26121, Value((num(get(K2_26096, NM(867), SITE(28907))) - 260.0)), 0))) {
continue;
}
(void)({ const Value t45610 = c2_26108; invoke(t45610, NM(119), SITE(28908), nullptr, uint32_t(0)); });
double st6_26123 = 3.0;
{ Value i_26124 = a2_26114;
for (; ({ Value t45612 = i_26124; less(t45612, add(b_26115, Value(st6_26123)), 2); }); (void)(i_26124 = add(i_26124, Value(st6_26123)))) {
{
double e_26125 = Jmin(num(i_26124), num(b_26115));
(void)({ const Value t45613 = c2_26108; ({ const Value t45614[] = {add(x02_26100, Value((e_26125 * num(SP_26102)))), add(y12_26122, Value((((wave2_26107 * m3_26112) * 3.0) * num(({ const Value t45615[] = {sd_26110, add(Value(1780.0), key7_26120), Value(({ double t45616 = (num(add(i0_26098, Value(e_26125))) * num(dx_26101)); (t45616 / ((num(z_26097) * 0.1) + 20.0)); }))}; call(G.noise_269, undefined, t45615, uint32_t(3)); })))))}; invoke(t45613, NM(276), SITE(28909), t45614, uint32_t(2)); }); });
}
} }
{ Value i_26126 = b_26115;
for (; ({ Value t45618 = i_26126; less(t45618, Value((num(a2_26114) - st6_26123)), 3); }); (void)(i_26126 = Value((num(i_26126) - st6_26123)))) {
{
double e_26127 = Jmax(num(i_26126), num(a2_26114));
(void)({ const Value t45619 = c2_26108; ({ const Value t45620[] = {add(x02_26100, Value((e_26127 * num(SP_26102)))), add(y02_26121, Value((((wave2_26107 * m3_26112) * 3.0) * num(({ const Value t45621[] = {sd_26110, add(Value(1781.0), key7_26120), Value(({ double t45622 = (num(add(i0_26098, Value(e_26127))) * num(dx_26101)); (t45622 / ((num(z_26097) * 0.1) + 20.0)); }))}; call(G.noise_269, undefined, t45621, uint32_t(3)); })))))}; invoke(t45619, NM(276), SITE(28910), t45620, uint32_t(2)); }); });
}
} }
(void)({ const Value t45623 = c2_26108; invoke(t45623, NM(277), SITE(28911), nullptr, uint32_t(0)); });
(void)({ const Value t45631 = ({ const Value t45624[] = {({ const Value t45625 = K2_26096; ({ const Value t45626[] = {z_26097, ({ const Value t45627 = K2_26096; ({ const Value t45628[] = {({ const Value t45629 = get(K2_26096, NM(207), SITE(28912)); ({ const Value t45630[] = {q2_26119}; invoke(t45629, NM(193), SITE(28913), t45630, uint32_t(1)); }); }), Value(0.8)}; invoke(t45627, NM(512), SITE(28914), t45628, uint32_t(2)); }); })}; invoke(t45625, NM(372), SITE(28915), t45626, uint32_t(2)); }); }), Value(al_26106)}; call(css12_26109, undefined, t45624, uint32_t(2)); }); set(c2_26108, NM(27), t45631, SITE(28916)); t45631; });
(void)({ const Value t45632 = c2_26108; invoke(t45632, NM(204), SITE(28917), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t45633 = c2_26108; invoke(t45633, NM(40), SITE(28918), nullptr, uint32_t(0)); });
return undefined;
}
// plant3 98137
Value f3001(Value K2_27176, Value name_27177, Value X_27178, Value z_27179, Value h4_27180, Value i_27181, Value mat5_27182, Value wood5_27183, Value y_27184) { Globals& G = *now_; 
Value l_27185 = element(get(K2_27176, NM(508), SITE(30237)), name_27177); Value g_27186 = ({ Value t47862; t47862 = ({ const Value t47863 = l_27185; if (t47863.none()) goto L47861; element(t47863, Jmod(std::floor(num(i_27181)), num(lengthOf(l_27185, SITE(30238))))); }); L47861: t47862; });
if (!truthy(g_27186)) {
return undefined;
}
Value was_27187 = ({ const Value t47864[] = {Value(true)}; call(G.still3_1014, undefined, t47864, uint32_t(1)); }); const Value t47865 = K2_27176; needObject(t47865); Value c2_27188 = get(t47865, NM(186), SITE(30239)); Value x_27189 = ({ const Value t47866 = K2_27176; ({ const Value t47867[] = {X_27178, z_27179}; invoke(t47866, NM(523), SITE(30240), t47867, uint32_t(2)); }); }); double m3_27190 = (({ Value t47868 = get(K2_27176, NM(116), SITE(30241)); (num(t47868) / num(add(z_27179, get(K2_27176, NM(517), SITE(30242))))); }) * num(h4_27180)); Value Y_27191 = ({ const Value t47870 = y_27184; !t47870.none() ? t47870 : ({ const Value t47869[] = {K2_27176, X_27178, z_27179}; call(G.floor5_3112, undefined, t47869, uint32_t(3)); }); });
if (truthy(get(g_27186, NM(53), SITE(30243)))) {
{
(void)({ const Value t47871 = c2_27188; invoke(t47871, NM(119), SITE(30244), nullptr, uint32_t(0)); });
for (Walk t47872(get(g_27186, NM(53), SITE(30245))); t47872.next();) { Value q2_27192 = t47872.now();
(void)({ const Value t47873 = K2_27176; ({ const Value t47874[] = {c2_27188, q2_27192, x_27189, Y_27191, Value(m3_27190)}; invoke(t47873, NM(509), SITE(30246), t47874, uint32_t(5)); }); });
}
(void)({ const Value t47878 = ({ const Value t47875[] = {({ const Value t47877 = ({ const Value t47876 = wood5_27183; truthy(t47876) ? t47876 : element(get(get(get(K2_27176, NM(515), SITE(30247)), NM(104), SITE(30248)), NM(1118), SITE(30249)), name_27177); }); truthy(t47877) ? t47877 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; call(mat5_27182, undefined, t47875, uint32_t(1)); }); set(c2_27188, NM(27), t47878, SITE(30250)); t47878; });
(void)({ const Value t47879 = c2_27188; invoke(t47879, NM(204), SITE(30251), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47880 = c2_27188; invoke(t47880, NM(119), SITE(30252), nullptr, uint32_t(0)); });
(void)({ const Value t47881[] = {c2_27188, x_27189, Y_27191, Value(m3_27190), g_27186}; call(G.grown2_1015, undefined, t47881, uint32_t(5)); });
(void)({ const Value t47882 = K2_27176; ({ const Value t47883[] = {c2_27188, g_27186, x_27189, Y_27191, Value(m3_27190)}; invoke(t47882, NM(509), SITE(30253), t47883, uint32_t(5)); }); });
(void)({ const Value t47884 = get(K2_27176, NM(190), SITE(30254)); set(c2_27188, NM(289), t47884, SITE(30255)); t47884; });
(void)({ const double t47885 = 1.4; set(c2_27188, NM(290), Value(t47885), SITE(30256)); t47885; });
(void)({ const Value t47886 = c2_27188; invoke(t47886, NM(35), SITE(30257), nullptr, uint32_t(0)); });
(void)({ const Value t47887 = c2_27188; const Value t47889 = get(t47887, NM(30), SITE(30258)); const double t47890 = (num(t47889) * 0.5); set(t47887, NM(30), Value(t47890), SITE(30259)); t47890; });
(void)({ const Value t47891 = c2_27188; invoke(t47891, NM(291), SITE(30260), nullptr, uint32_t(0)); });
(void)({ const Value t47892 = c2_27188; invoke(t47892, NM(40), SITE(30261), nullptr, uint32_t(0)); });
(void)({ const Value t47895 = ({ const Value t47893[] = {({ const Value t47894 = element(get(get(get(K2_27176, NM(515), SITE(30262)), NM(104), SITE(30263)), NM(1077), SITE(30264)), name_27177); truthy(t47894) ? t47894 : listed({Value(111.0), Value(119.0), Value(78.0)}); })}; call(mat5_27182, undefined, t47893, uint32_t(1)); }); set(c2_27188, NM(27), t47895, SITE(30265)); t47895; });
(void)({ const Value t47896 = c2_27188; invoke(t47896, NM(204), SITE(30266), nullptr, uint32_t(0)); });
if (truthy(({ const Value t47897 = get(g_27186, NM(51), SITE(30267)); !truthy(t47897) ? t47897 : Value((m3_27190 > 12.0)); }))) {
{
(void)({ const Value t47898 = c2_27188; invoke(t47898, NM(119), SITE(30268), nullptr, uint32_t(0)); });
for (Walk t47899(get(g_27186, NM(51), SITE(30269))); t47899.next();) { Value q2_27193 = t47899.now();
if (less(lengthOf(q2_27193, SITE(30270)), Value(14.0), 0)) {
{
const Value t47900 = listOf(element(q2_27193, 0.0)); Value a2_27194 = element(t47900, 0.0); Value b_27195 = element(t47900, 1.0); double n3_27196 = double(i32(num(lengthOf(q2_27193, SITE(30271)))) >> (u32(1.0) & 31));
if ((((std::fabs(({ Value t47901 = element(element(q2_27193, 1.0), 0.0); (num(t47901) - num(element(element(q2_27193, (num(lengthOf(q2_27193, SITE(30272))) - 1.0)), 0.0))); })) < 0.02) && (std::fabs(({ Value t47902 = element(element(q2_27193, 1.0), 1.0); (num(t47902) - num(element(element(q2_27193, (num(lengthOf(q2_27193, SITE(30273))) - 1.0)), 1.0))); })) < 0.02)) && (n3_27196 > 4.0))) {
{
(void)({ const Value t47903 = c2_27188; ({ const Value t47904[] = {add(x_27189, Value((num(a2_27194) * m3_27190))), Value((num(Y_27191) - (num(b_27195) * m3_27190)))}; invoke(t47903, NM(326), SITE(30274), t47904, uint32_t(2)); }); });
{ double e_27197 = 1.0;
for (; (e_27197 <= n3_27196); (e_27197 = (e_27197 + 1.0))) {
(void)({ const Value t47906 = c2_27188; ({ const Value t47907[] = {add(x_27189, Value((num(element(element(q2_27193, e_27197), 0.0)) * m3_27190))), Value((num(Y_27191) - (num(element(element(q2_27193, e_27197), 1.0)) * m3_27190)))}; invoke(t47906, NM(276), SITE(30275), t47907, uint32_t(2)); }); });
} }
}
}
}
}
}
(void)({ const Value t47910 = ({ const Value t47908 = K2_27176; ({ const Value t47909[] = {G.BLACK10_3109, Value(0.22)}; invoke(t47908, NM(479), SITE(30276), t47909, uint32_t(2)); }); }); set(c2_27188, NM(289), t47910, SITE(30277)); t47910; });
(void)({ const double t47911 = 1.0; set(c2_27188, NM(290), Value(t47911), SITE(30278)); t47911; });
(void)({ const Value t47912 = c2_27188; invoke(t47912, NM(291), SITE(30279), nullptr, uint32_t(0)); });
(void)({ const Value t47913 = c2_27188; invoke(t47913, NM(35), SITE(30280), nullptr, uint32_t(0)); });
(void)({ const Value t47914 = c2_27188; invoke(t47914, NM(121), SITE(30281), nullptr, uint32_t(0)); });
(void)({ const Value t47917 = ({ const Value t47915 = K2_27176; ({ const Value t47916[] = {G.BLACK10_3109, Value(0.13)}; invoke(t47915, NM(479), SITE(30282), t47916, uint32_t(2)); }); }); set(c2_27188, NM(27), t47917, SITE(30283)); t47917; });
for (Walk t47918(get(g_27186, NM(51), SITE(30284))); t47918.next();) { Value q2_27198 = t47918.now();
{
double lo_27199 = 9.0; double hi_27200 = (-9.0); double l2_27201 = 9.0; double r4_27202 = (-9.0); double A3_27203 = 0.0;
{ double e_27204 = 0.0;
for (; ({ double t47920 = e_27204; less(Value(t47920), lengthOf(q2_27198, SITE(30285)), 0); }); (e_27204 = (e_27204 + 1.0))) {
{
const Value t47921 = listOf(element(q2_27198, e_27204)); Value a2_27205 = element(t47921, 0.0); Value b_27206 = element(t47921, 1.0); const Value t47923 = listOf(element(q2_27198, ({ double t47922 = (e_27204 + 1.0); Jmod(t47922, num(lengthOf(q2_27198, SITE(30286)))); }))); Value u_27207 = element(t47923, 0.0); Value v_27208 = element(t47923, 1.0);
(void)(A3_27203 = ({ double t47925 = A3_27203; (t47925 + ({ double t47924 = (num(a2_27205) * num(v_27208)); (t47924 - (num(u_27207) * num(b_27206))); })); }));
(void)(lo_27199 = Jmin(lo_27199, num(b_27206)));
(void)(hi_27200 = Jmax(hi_27200, num(b_27206)));
(void)(l2_27201 = Jmin(l2_27201, num(a2_27205)));
(void)(r4_27202 = Jmax(r4_27202, num(a2_27205)));
}
} }
if ((((({ double t47926 = r4_27202; (t47926 - l2_27201); }) < 0.09) || (({ double t47927 = hi_27200; (t47927 - lo_27199); }) < 0.05)) || ({ double t47931 = std::fabs(A3_27203); (t47931 < (({ double t47930 = ({ double t47928 = r4_27202; (t47928 - l2_27201); }); (t47930 * ({ double t47929 = hi_27200; (t47929 - lo_27199); })); }) * 0.8)); }))) {
continue;
}
(void)({ const Value t47932 = c2_27188; invoke(t47932, NM(119), SITE(30287), nullptr, uint32_t(0)); });
(void)({ const Value t47933 = c2_27188; ({ const Value t47934[] = {add(x_27189, Value(((({ double t47935 = l2_27201; (t47935 + r4_27202); }) / 2.0) * m3_27190))), Value((num(Y_27191) - (({ double t47937 = lo_27199; (t47937 + (({ double t47936 = hi_27200; (t47936 - lo_27199); }) * 0.12)); }) * m3_27190))), Value(((({ double t47938 = r4_27202; (t47938 - l2_27201); }) * 0.5) * m3_27190)), Value(((({ double t47939 = hi_27200; (t47939 - lo_27199); }) * 0.3) * m3_27190)), Value(0.0), Value(0.0), Value(G.TAU39_3106)}; invoke(t47933, NM(324), SITE(30288), t47934, uint32_t(7)); }); });
(void)({ const Value t47940 = c2_27188; invoke(t47940, NM(204), SITE(30289), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47941 = c2_27188; invoke(t47941, NM(40), SITE(30290), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47942[] = {was_27187}; call(G.still3_1014, undefined, t47942, uint32_t(1)); });
return undefined;
}
// X 99723
Value w3026(const Call& c) { (void)c;   const Value P15_27317 = c.fn->held_()[0];  Value a2_27352 = c[0]; 
return ({ const Value t48278 = P15_27317; ({ const Value t48279[] = {a2_27352}; invoke(t48278, NM(481), SITE(30474), t48279, uint32_t(1)); }); });
}
// function 100784
Value w3087(const Call& c) { (void)c;   const Value w_27793 = c.fn->held_()[0]; const double H7_27830 = num(c.fn->held_()[1]);  Value __27833 = c[0]; Value e_27834 = c[1]; 
return listed({listed({Value((num(w_27793) * (0.04 + (0.083 * num(e_27834))))), Value((H7_27830 + 0.3))}), listed({Value((num(w_27793) * (0.045 + (0.083 * num(e_27834))))), Value((H7_27830 + 2.4))})});
}
// mist2 101753
Value f3139(Value K2_28255, Value n3_28256, Value z_28257, Value i0_28258, Value N8_28259, Value x02_28260, Value dx_28261, Value SP_28262, Value Y_28263, bool high4_28264) { Globals& G = *now_; 
const Value t50104 = K2_28255; needObject(t50104); Value c2_28265 = get(t50104, NM(186), SITE(31601)); Value L5_28266 = get(t50104, NM(207), SITE(31602)); Value css12_28267 = get(t50104, NM(479), SITE(31603)); Value mixc18_28268 = get(t50104, NM(480), SITE(31604)); Value here3_28269 = get(t50104, NM(504), SITE(31605)); double t_28270 = Jmod((Jmod(num(get(get(K2_28255, NM(268), SITE(31606)), NM(174), SITE(31607))), 24.0) + 24.0), 24.0); double dawn_28271 = ({ Value t50107 = ({ const Value t50105[] = {Value(t_28270), Value(3.5), Value(5.6)}; call(G.ease_267, undefined, t50105, uint32_t(3)); }); (num(t50107) * (1.0 - num(({ const Value t50106[] = {Value(t_28270), Value(7.4), Value(10.0)}; call(G.ease_267, undefined, t50106, uint32_t(3)); })))); }); Value sd_28272 = get(get(K2_28255, NM(515), SITE(31608)), NM(516), SITE(31609)); double G23_28273 = (num(z_28257) * (high4_28264 ? 0.75 : 0.55)); double T6_28274 = (num(get(K2_28255, NM(507), SITE(31610))) * (high4_28264 ? 3.0 : 0.8)); Value col_28275 = ({ const Value t50108[] = {({ const Value t50109[] = {get(L5_28266, NM(506), SITE(31611)), ({ const Value t50110[] = {get(L5_28266, NM(49), SITE(31612)), G.WHITE14_3186, Value((0.8 * num(get(L5_28266, NM(502), SITE(31613)))))}; call(mixc18_28268, undefined, t50110, uint32_t(3)); }), Value((0.28 + (0.22 * num(get(L5_28266, NM(502), SITE(31614))))))}; call(mixc18_28268, undefined, t50109, uint32_t(3)); }), Value(1.0)}; call(css12_28267, undefined, t50108, uint32_t(2)); });
(void)({ const Value t50111 = col_28275; set(c2_28265, NM(27), t50111, SITE(31615)); t50111; });
(void)({ const Value t50112 = c2_28265; invoke(t50112, NM(35), SITE(31616), nullptr, uint32_t(0)); });
{ Box* i_28276 = box(Value((std::floor((((num(i0_28258) * num(dx_28261)) - T6_28274) / G23_28273)) - 1.0)));
for (bool t50113 = false;; t50113 = true) { if (t50113) { i_28276 = box(i_28276->v); (i_28276->v = Value((num(i_28276->v) + 1.0)));
 } if (!({ Value t50114 = i_28276->v; less(t50114, Value((std::ceil((((num(add(i0_28258, N8_28259)) * num(dx_28261)) - T6_28274) / G23_28273)) + 1.0)), 2); })) break;
{
double X_28278 = ((num(({ Value t50115 = i_28276->v; add(t50115, f3140(1.0, sd_28272, n3_28256, i_28276)); })) * G23_28273) + T6_28274); double a2_28279 = ({ double t50122 = ({ double t50121 = ({ Value t50119 = ({ const Value t50116 = get(K2_28255, NM(515), SITE(31617)); ({ const Value t50117[] = {Value(X_28278), Value(function(w3141, "", 1, {}, 2))}; invoke(t50116, NM(267), SITE(31618), t50117, uint32_t(2)); }); }); (num(t50119) * ({ double t50118 = (((high4_28264 ? 0.3 : 0.08) + (0.62 * dawn_28271)) + (0.34 * num(get(here3_28269, NM(729), SITE(31619))))); (t50118 + (0.24 * num(get(here3_28269, NM(551), SITE(31620))))); })); }); (t50121 * ({ double t50120 = (0.4 + (0.6 * num(get(L5_28266, NM(502), SITE(31621))))); (t50120 + (0.2 * num(get(L5_28266, NM(548), SITE(31622))))); })); }); (t50122 - (num(f3140(0.0, sd_28272, n3_28256, i_28276)) * 0.55)); });
if ((a2_28279 < 0.04)) {
continue;
}
Value x_28280 = ({ const Value t50123 = K2_28255; ({ const Value t50124[] = {Value(X_28278), z_28257}; invoke(t50123, NM(523), SITE(31623), t50124, uint32_t(2)); }); }); Value j_28281 = ({ const Value t50125[] = {Value(Jround(((num(x_28280) - num(x02_28260)) / num(SP_28262)))), Value(0.0), Value((num(N8_28259) - 1.0))}; call(G.clamp4_264, undefined, t50125, uint32_t(3)); }); double foot8_28282 = ({ Value t50130 = get(K2_28255, NM(521), SITE(31624)); Jmin(num(t50130), num(({ const Value t50126 = K2_28255; ({ const Value t50127[] = {Value((num(({ const Value t50128 = get(K2_28255, NM(515), SITE(31625)); ({ const Value t50129[] = {Value(X_28278)}; invoke(t50128, NM(42), SITE(31626), t50129, uint32_t(1)); }); })) - 1.0)), z_28257}; invoke(t50126, NM(524), SITE(31627), t50127, uint32_t(2)); }); }))); }); Value y_28283 = (high4_28264 ? ({ const Value t50131[] = {element(Y_28263, j_28281), Value(foot8_28282), Value((0.12 + (0.4 * num(f3140(2.0, sd_28272, n3_28256, i_28276)))))}; call(G.mix3_265, undefined, t50131, uint32_t(3)); }) : ({ const Value t50132[] = {Value(foot8_28282), element(Y_28263, j_28281), Value((0.12 + (0.2 * num(f3140(2.0, sd_28272, n3_28256, i_28276)))))}; call(G.mix3_265, undefined, t50132, uint32_t(3)); })); double w_28284 = ((46.0 + (90.0 * num(f3140(3.0, sd_28272, n3_28256, i_28276)))) * (high4_28264 ? 0.8 : 1.0)); double h4_28285 = ((high4_28264 ? 5.0 : 3.0) + (5.0 * num(f3140(4.0, sd_28272, n3_28256, i_28276))));
if (((less(x_28280, Value((num(get(get(K2_28255, NM(488), SITE(31628)), NM(7), SITE(31629))) - w_28284)), 0) || less(x_28280, add(get(K2_28255, NM(526), SITE(31630)), Value(w_28284)), 1)) || (high4_28264 && ((foot8_28282 - num(element(Y_28263, j_28281))) < 16.0)))) {
continue;
}
double A3_28286 = Jmin(0.5, a2_28279);
for (Walk t50133(listed({Value(1.0), Value(0.72), Value(0.46)})); t50133.next();) { Value q2_28289 = t50133.now();
{
(void)({ const double t50134 = (A3_28286 * 0.42); set(c2_28265, NM(30), Value(t50134), SITE(31631)); t50134; });
(void)({ const Value t50135 = c2_28265; invoke(t50135, NM(119), SITE(31632), nullptr, uint32_t(0)); });
(void)({ const Value t50136 = c2_28265; ({ const Value t50137[] = {Value((num(x_28280) - (w_28284 * num(q2_28289)))), y_28283}; invoke(t50136, NM(326), SITE(31633), t50137, uint32_t(2)); }); });
(void)({ const Value t50138 = c2_28265; ({ const Value t50139[] = {Value((num(x_28280) - ((w_28284 * 0.5) * num(q2_28289)))), Value((num(y_28283) - ({ double t50140 = (h4_28285 * num(q2_28289)); (t50140 * (1.1 + (0.5 * num(f3140(5.0, sd_28272, n3_28256, i_28276))))); }))), add(x_28280, Value(((w_28284 * 0.1) * num(q2_28289)))), Value((num(y_28283) - ({ double t50141 = (h4_28285 * num(q2_28289)); (t50141 * (0.7 + (0.7 * num(f3140(6.0, sd_28272, n3_28256, i_28276))))); }))), add(x_28280, Value((w_28284 * num(q2_28289)))), add(y_28283, Value((h4_28285 * 0.15)))}; invoke(t50138, NM(338), SITE(31634), t50139, uint32_t(6)); }); });
(void)({ const Value t50142 = c2_28265; ({ const Value t50143[] = {add(x_28280, Value(((w_28284 * 0.4) * num(q2_28289)))), add(y_28283, Value(((h4_28285 * 0.7) * num(q2_28289)))), Value((num(x_28280) - ((w_28284 * 0.5) * num(q2_28289)))), add(y_28283, Value(((h4_28285 * 0.6) * num(q2_28289)))), Value((num(x_28280) - (w_28284 * num(q2_28289)))), y_28283}; invoke(t50142, NM(338), SITE(31635), t50143, uint32_t(6)); }); });
(void)({ const Value t50144 = c2_28265; invoke(t50144, NM(204), SITE(31636), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t50145 = c2_28265; invoke(t50145, NM(40), SITE(31637), nullptr, uint32_t(0)); });
return undefined;
}
// plume 103690
Value f3174(Value K2_28590) { Globals& G = *now_; 
const Value t50895 = K2_28590; needObject(t50895); Value c2_28591 = get(t50895, NM(186), SITE(32041)); Value L5_28592 = get(t50895, NM(207), SITE(32042)); Value css12_28593 = get(t50895, NM(479), SITE(32043)); Value mixc18_28594 = get(t50895, NM(480), SITE(32044));
for (Walk t50896(({ const Value t50898[] = {get(get(K2_28590, NM(515), SITE(32045)), NM(516), SITE(32046)), get(K2_28590, NM(103), SITE(32047))}; call(G.cones_3284, undefined, t50898, uint32_t(2)); })); t50896.next();) { const Value t50897 = listOf(t50896.now()); Value cx_28595 = element(t50897, 0.0); Value H7_28596 = element(t50897, 1.0);
{
double on14_28597 = ({ Value t50903 = ({ const Value t50899 = get(K2_28590, NM(515), SITE(32048)); ({ const Value t50900[] = {({ const Value t50901[] = {cx_28595, Value((num(get(K2_28590, NM(103), SITE(32049))) - 9000.0)), add(get(K2_28590, NM(103), SITE(32050)), Value(9000.0))}; call(G.clamp4_264, undefined, t50901, uint32_t(3)); }), Value(function(w3175, "", 1, {}, 2))}; invoke(t50899, NM(267), SITE(32051), t50900, uint32_t(2)); }); }); (num(t50903) * num(({ const Value t50902[] = {Value(std::fabs((num(cx_28595) - num(get(K2_28590, NM(103), SITE(32052)))))), Value(13000.0), Value(9000.0)}; call(G.ease_267, undefined, t50902, uint32_t(3)); }))); }); Value x_28598 = ({ const Value t50904 = K2_28590; ({ const Value t50905[] = {cx_28595, Value(G.PEAK2_3283)}; invoke(t50904, NM(523), SITE(32053), t50905, uint32_t(2)); }); }); double m3_28599 = ({ Value t50907 = get(K2_28590, NM(116), SITE(32054)); (num(t50907) / num(({ double t50906 = G.PEAK2_3283; add(Value(t50906), get(K2_28590, NM(517), SITE(32055))); }))); });
if ((((on14_28597 < 0.02) || less(x_28598, Value((num(get(get(K2_28590, NM(488), SITE(32056)), NM(7), SITE(32057))) - 90.0)), 0)) || less(x_28598, add(get(K2_28590, NM(526), SITE(32058)), Value(90.0)), 1))) {
continue;
}
Value y_28600 = ({ const Value t50908 = K2_28590; ({ const Value t50909[] = {({ Value t50912 = ({ const Value t50910 = get(K2_28590, NM(104), SITE(32059)); ({ const Value t50911[] = {cx_28595, Value(G.PEAK2_3283)}; invoke(t50910, NM(81), SITE(32060), t50911, uint32_t(2)); }); }); add(t50912, Value((num(H7_28596) * 0.03))); }), Value(G.PEAK2_3283)}; invoke(t50908, NM(524), SITE(32061), t50909, uint32_t(2)); }); }); double T6_28601 = (num(get(K2_28590, NM(507), SITE(32062))) * 0.011); double burst_28602 = Jmod(num(({ Value t50914 = get(K2_28590, NM(507), SITE(32063)); add(t50914, Value((977.0 * num(({ const Value t50913[] = {get(get(K2_28590, NM(515), SITE(32064)), NM(516), SITE(32065)), Value(2305.0)}; call(G.hash_268, undefined, t50913, uint32_t(2)); }))))); })), 260.0); double k_28603 = ((burst_28602 < 26.0) ? std::sin(((burst_28602 / 26.0) * M_PI)) : 0.0);
{ double i_28605 = 0.0;
for (; (i_28605 < 17.0); (i_28605 = (i_28605 + 1.0))) {
{
double u_28606 = Jmod(((i_28605 / 17.0) + T6_28601), 1.0); double w_28607 = (2.0 * num(({ const Value t50916[] = {get(get(K2_28590, NM(515), SITE(32066)), NM(516), SITE(32067)), Value(2302.0), Value(((u_28606 * 3.0) + (i_28605 * 0.7)))}; call(G.noise_269, undefined, t50916, uint32_t(3)); }))); double X_28608 = (((90.0 * w_28607) + ((1500.0 * u_28606) * u_28606)) * m3_28599); double Y_28609 = ((90.0 + ((1150.0 * Jpow(u_28606, 0.8)) * (1.0 + (0.3 * k_28603)))) * m3_28599); double R6_28610 = (((120.0 + (430.0 * u_28606)) * m3_28599) * (1.0 + (0.25 * k_28603)));
(void)({ Value t50921 = add(x_28598, Value(X_28608)); double t50922 = (num(y_28600) - Y_28609); Value t50923 = ({ const Value t50917[] = {({ const Value t50918[] = {get(L5_28592, NM(506), SITE(32068)), G.WHITE15_3272, Value((0.5 * num(get(L5_28592, NM(502), SITE(32069)))))}; call(mixc18_28594, undefined, t50918, uint32_t(3)); }), listed({Value(92.0), Value(86.0), Value(84.0)}), Value((0.22 + ((0.3 * k_28603) * (1.0 - u_28606))))}; call(mixc18_28594, undefined, t50917, uint32_t(3)); }); double t50924 = ({ double t50920 = (((on14_28597 * 0.8) * (1.0 - u_28606)) * num(({ const Value t50919[] = {Value(u_28606), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t50919, uint32_t(3)); }))); (t50920 * ((0.5 + (0.5 * num(get(L5_28592, NM(502), SITE(32070))))) + (0.4 * k_28603))); }); f417(c2_28591, t50921, Value(t50922), R6_28610, t50923, Value(t50924), Value(i_28605)); });
}
} }
if (less(get(L5_28592, NM(65), SITE(32071)), Value(0.01), 1)) {
{
(void)({ const Value t50925[] = {K2_28590, x_28598, Value((num(y_28600) - (90.0 * m3_28599))), Value(((520.0 + (500.0 * k_28603)) * m3_28599)), listed({Value(255.0), Value(96.0), Value(44.0)}), Value(({ double t50926 = (on14_28597 * num(get(L5_28592, NM(65), SITE(32072)))); (t50926 * ((0.55 + (0.12 * std::sin((num(get(K2_28590, NM(507), SITE(32073))) * 0.9)))) + (0.3 * k_28603))); }))}; call(G.glow3_3197, undefined, t50925, uint32_t(6)); });
if ((k_28603 > 0.02)) {
{
(void)({ const Value t50927 = c2_28591; invoke(t50927, NM(119), SITE(32074), nullptr, uint32_t(0)); });
{ double i_28611 = 0.0;
for (; (i_28611 < 18.0); (i_28611 = (i_28611 + 1.0))) {
{
const Value t50930 = listOf(({ Value t50929 = get(K2_28590, NM(507), SITE(32075)); f380(t50929, Value(0.16), Value(i_28611), Value(23.0)); })); Value u_28612 = element(t50930, 0.0); Value r4_28613 = element(t50930, 1.0); double a2_28614 = ((num(({ const Value t50931[] = {Value(1.0)}; call(r4_28613, undefined, t50931, uint32_t(1)); })) - 0.5) * 2.0);
Value px3_28615 = add(x_28598, Value((((a2_28614 * 520.0) * num(u_28612)) * m3_28599))); double py2_28616 = (num(y_28600) - ({ double t50934 = (({ double t50932 = (900.0 * num(u_28612)); (t50932 - ((1050.0 * num(u_28612)) * num(u_28612))); }) * m3_28599); (t50934 * (0.6 + (0.6 * num(({ const Value t50933[] = {Value(2.0)}; call(r4_28613, undefined, t50933, uint32_t(1)); }))))); }));
(void)({ const Value t50935 = c2_28591; ({ const Value t50936[] = {px3_28615, Value(py2_28616), Value(1.3), Value(1.3)}; invoke(t50935, NM(120), SITE(32076), t50936, uint32_t(4)); }); });
}
} }
(void)({ const Value t50938 = ({ const Value t50937[] = {listed({Value(255.0), Value(160.0), Value(90.0)}), Value(((on14_28597 * k_28603) * num(get(L5_28592, NM(65), SITE(32077)))))}; call(css12_28593, undefined, t50937, uint32_t(2)); }); set(c2_28591, NM(27), t50938, SITE(32078)); t50938; });
(void)({ const Value t50939 = c2_28591; invoke(t50939, NM(204), SITE(32079), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// function 103867
Value w3195(const Call& c) { (void)c;     Value q2_28792 = c[0]; 
return ({ const Value t51248 = get(q2_28792, NM(1703), SITE(32275)); truthy(t51248) ? t51248 : Value(0.0); });
}
// town2 104052
Value f3207(double X_28898, Value K2_28876) { Globals& G = *now_; 
return ({ const Value t51554[] = {K2_28876, Value(X_28898)}; call(G.homeAt_996, undefined, t51554, uint32_t(2)); });
}
// function 111721
Value w3337(const Call& c) { (void)c;   const double y_30087 = num(c.fn->held_()[0]); const double w_30068 = num(c.fn->held_()[1]);  Value x_30091 = c[0]; 
return listed({listed({listed({x_30091, Value((y_30087 + 2.3))}), listed({add(x_30091, Value(0.5)), Value((y_30087 + 2.8))})}), listed({listed({add(x_30091, Value(((w_30068 + 1.0) / 4.0))), Value((y_30087 + 2.3))}), listed({Value((num(add(x_30091, Value(((w_30068 + 1.0) / 4.0)))) - 0.5)), Value((y_30087 + 2.8))})})});
}
// lanterns 116998
Value f3430(Value K2_30905, Value Q6_30906, double z_30907) { Globals& G = *now_; 
const Value t55934 = K2_30905; needObject(t55934); Value c2_30908 = get(t55934, NM(186), SITE(34885)); double G_2_30909 = 11.0; double q2_30910 = ({ Value t55935 = add(Value(z_30907), get(K2_30905, NM(517), SITE(34886))); (num(t55935) / num(get(K2_30905, NM(116), SITE(34887)))); }); double x02_30911 = ({ Value t55939 = get(K2_30905, NM(103), SITE(34888)); (num(t55939) - (({ Value t55938 = ({ const Value t55936 = K2_30905; ({ const Value t55937[] = {get(K2_30905, NM(103), SITE(34889)), Value(z_30907)}; invoke(t55936, NM(523), SITE(34890), t55937, uint32_t(2)); }); }); (num(t55938) - num(get(get(K2_30905, NM(488), SITE(34891)), NM(7), SITE(34892)))); }) * q2_30910)); }); Value x12_30912 = ({ Value t55943 = get(K2_30905, NM(103), SITE(34893)); add(t55943, Value((({ Value t55942 = get(K2_30905, NM(526), SITE(34894)); (num(t55942) - num(({ const Value t55940 = K2_30905; ({ const Value t55941[] = {get(K2_30905, NM(103), SITE(34895)), Value(z_30907)}; invoke(t55940, NM(523), SITE(34896), t55941, uint32_t(2)); }); }))); }) * q2_30910))); }); double m3_30913 = (1.0 / q2_30910); Value C7_30914 = listed({G.WARM21_3646, G.ROSE_3648, G.AMBER_3650, G.TEAL_3649, G.WARM21_3646});
{ double i_30915 = std::floor((x02_30911 / G_2_30909));
for (; ({ double t55945 = i_30915; (t55945 <= std::ceil((num(x12_30912) / G_2_30909))); }); (i_30915 = (i_30915 + 1.0))) {
{
double a2_30916 = (i_30915 * G_2_30909); double b_30917 = (a2_30916 + G_2_30909);
if ((less(Value(a2_30916), add(({ const Value t55946 = Q6_30906; ({ const Value t55947[] = {Value(z_30907)}; invoke(t55946, NM(60), SITE(34897), t55947, uint32_t(1)); }); }), Value(14.0)), 0) || (b_30917 > (num(({ const Value t55948 = Q6_30906; ({ const Value t55949[] = {Value(z_30907)}; invoke(t55948, NM(129), SITE(34898), t55949, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
Value g_30918 = add(({ const Value t55950 = Q6_30906; ({ const Value t55951[] = {Value(a2_30916)}; invoke(t55950, NM(611), SITE(34899), t55951, uint32_t(1)); }); }), Value(0.3)); Value y_30919 = ({ const Value t55952 = K2_30905; ({ const Value t55953[] = {add(g_30918, Value(5.2)), Value(z_30907)}; invoke(t55952, NM(524), SITE(34900), t55953, uint32_t(2)); }); }); Value xa_30920 = ({ const Value t55954 = K2_30905; ({ const Value t55955[] = {Value(a2_30916), Value(z_30907)}; invoke(t55954, NM(523), SITE(34901), t55955, uint32_t(2)); }); }); Value xb_30921 = ({ const Value t55956 = K2_30905; ({ const Value t55957[] = {Value(b_30917), Value(z_30907)}; invoke(t55956, NM(523), SITE(34902), t55957, uint32_t(2)); }); });
(void)({ const Value t55962 = ({ const Value t55958 = K2_30905; ({ const Value t55959[] = {({ const Value t55960 = get(K2_30905, NM(207), SITE(34903)); ({ const Value t55961[] = {listed({Value(90.0), Value(84.0), Value(78.0)})}; invoke(t55960, NM(193), SITE(34904), t55961, uint32_t(1)); }); }), Value(0.9)}; invoke(t55958, NM(479), SITE(34905), t55959, uint32_t(2)); }); }); set(c2_30908, NM(289), t55962, SITE(34906)); t55962; });
(void)({ const double t55963 = Jmax(1.0, (0.09 * m3_30913)); set(c2_30908, NM(290), Value(t55963), SITE(34907)); t55963; });
(void)({ const Value t55964 = c2_30908; invoke(t55964, NM(119), SITE(34908), nullptr, uint32_t(0)); });
(void)({ const Value t55965 = c2_30908; ({ const Value t55966[] = {xa_30920, ({ const Value t55967 = K2_30905; ({ const Value t55968[] = {g_30918, Value(z_30907)}; invoke(t55967, NM(524), SITE(34909), t55968, uint32_t(2)); }); })}; invoke(t55965, NM(326), SITE(34910), t55966, uint32_t(2)); }); });
(void)({ const Value t55969 = c2_30908; ({ const Value t55970[] = {xa_30920, Value((num(y_30919) - (0.1 * m3_30913)))}; invoke(t55969, NM(276), SITE(34911), t55970, uint32_t(2)); }); });
(void)({ const Value t55971 = c2_30908; invoke(t55971, NM(291), SITE(34912), nullptr, uint32_t(0)); });
(void)({ const double t55972 = 0.8; set(c2_30908, NM(290), Value(t55972), SITE(34913)); t55972; });
(void)({ const Value t55973 = c2_30908; invoke(t55973, NM(119), SITE(34914), nullptr, uint32_t(0)); });
(void)({ const Value t55974 = c2_30908; ({ const Value t55975[] = {xa_30920, y_30919}; invoke(t55974, NM(326), SITE(34915), t55975, uint32_t(2)); }); });
(void)({ const Value t55976 = c2_30908; ({ const Value t55977[] = {Value((num(add(xa_30920, xb_30921)) / 2.0)), add(y_30919, Value((2.0 * m3_30913))), xb_30921, y_30919}; invoke(t55976, NM(327), SITE(34916), t55977, uint32_t(4)); }); });
(void)({ const Value t55978 = c2_30908; invoke(t55978, NM(291), SITE(34917), nullptr, uint32_t(0)); });
{ double k_30922 = 1.0;
for (; (k_30922 < 9.0); (k_30922 = (k_30922 + 1.0))) {
{
double u_30923 = (k_30922 / 9.0); Value x_30924 = ({ const Value t55980[] = {xa_30920, xb_30921, Value(u_30923)}; call(G.mix3_265, undefined, t55980, uint32_t(3)); }); Value Y_30925 = add(add(y_30919, Value(((((((4.0 * m3_30913) * u_30923) * (1.0 - u_30923)) * 0.5) * 2.0) * 0.5))), Value((0.16 * m3_30913))); Value l_30926 = element(C7_30914, ((Jmod(({ double t55982 = k_30922; (t55982 + (i_30915 * 3.0)); }), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(({ double t55981 = k_30922; (t55981 + (i_30915 * 3.0)); })), 5.0)));
(void)({ const Value t55989 = ({ const Value t55983 = K2_30905; ({ const Value t55984[] = {({ const Value t55985 = K2_30905; ({ const Value t55986[] = {({ const Value t55987 = get(K2_30905, NM(207), SITE(34918)); ({ const Value t55988[] = {l_30926}; invoke(t55987, NM(193), SITE(34919), t55988, uint32_t(1)); }); }), l_30926, get(get(K2_30905, NM(207), SITE(34920)), NM(65), SITE(34921))}; invoke(t55985, NM(480), SITE(34922), t55986, uint32_t(3)); }); })}; invoke(t55983, NM(479), SITE(34923), t55984, uint32_t(1)); }); }); set(c2_30908, NM(27), t55989, SITE(34924)); t55989; });
(void)({ const Value t55990 = c2_30908; invoke(t55990, NM(119), SITE(34925), nullptr, uint32_t(0)); });
(void)({ const Value t55991 = c2_30908; ({ const Value t55992[] = {x_30924, Y_30925, Value(Jmax(1.0, (0.13 * m3_30913))), Value(0.0), Value(G.TAU48_3664)}; invoke(t55991, NM(275), SITE(34926), t55992, uint32_t(5)); }); });
(void)({ const Value t55993 = c2_30908; invoke(t55993, NM(204), SITE(34927), nullptr, uint32_t(0)); });
if (truthy(({ const bool t55994 = less(get(get(K2_30905, NM(207), SITE(34928)), NM(65), SITE(34929)), Value(0.1), 1); !t55994 ? Value(t55994) : Value(Jmod(k_30922, 2.0)); }))) {
(void)({ const Value t55995[] = {K2_30905, x_30924, Y_30925, Value((1.1 * m3_30913)), l_30926, Value((0.5 * num(get(get(K2_30905, NM(207), SITE(34930)), NM(65), SITE(34931)))))}; call(G.glow3_3197, undefined, t55995, uint32_t(6)); });
}
}
} }
}
} }
return undefined;
}
// function 117983
Value w3542(const Call& c) { Globals& G = *now_; (void)c;   const double z_31588 = num(c.fn->held_()[0]); const double d_31589 = num(c.fn->held_()[1]);  Value k_31596 = c[0]; Value q2_31597 = c[1]; 
return f3541(k_31596, ({ Obj* t57681 = object(2); copyInto(t57681, q2_31597); t57681->put(NM(516), Value(G.LUCKY_3735)); Value{t57681}; }), z_31588, d_31589, 0.0, 1000000000.0);
}
// before 118768
Value w3629(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_32153 = c.fn->held_()[0]; const double v_32150 = num(c.fn->held_()[1]);  Value q2_32154 = c[0]; 
return ({ Obj* t58914 = object(13); copyInto(t58914, q2_32154); t58914->put(NM(683), ({ 0.0; undefined; })); t58914->put(NM(1754), get(q2_32154, NM(547), SITE(36751))); t58914->put(NM(547), ({ const Value t58915[] = {({ const Value t58916[] = {Value((-12.0)), Value(Jmax(num(get(q2_32154, NM(547), SITE(36752))), 34.0)), ({ const Value t58917[] = {get(q2_32154, NM(547), SITE(36753)), Value((-1.5)), Value(1.1)}; call(G.ease_267, undefined, t58917, uint32_t(3)); })}; call(G.mix3_265, undefined, t58916, uint32_t(3)); }), sun_32153, Value(v_32150)}; call(G.mix3_265, undefined, t58915, uint32_t(3)); })); t58914->put(NM(551), Value((0.9 * v_32150))); t58914->put(NM(612), Value(0.1)); t58914->put(NM(542), Value(0.0)); t58914->put(NM(729), Value(0.0)); t58914->put(NM(1255), Value(0.0)); t58914->put(NM(564), Value(0.0)); t58914->put(NM(227), Value(0.0)); t58914->put(NM(548), ({ const Value t58918[] = {Value(Jmax(num(({ const Value t58919 = get(q2_32154, NM(548), SITE(36754)); truthy(t58919) ? t58919 : Value(0.0); })), 0.85)), Value(0.7), Value(v_32150)}; call(G.mix3_265, undefined, t58918, uint32_t(3)); })); t58914->put(NM(730), get(q2_32154, NM(730), SITE(36755))); Value{t58914}; });
}
// gateFace 119899
Value f3695(Value B14_32755, double w_32756, double h4_32757, Value inner_32758) { Globals& G = *now_; 
Value face7_32759 = ({ const Value t60195 = (truthy(inner_32758) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); ({ const Value t60196[] = {Value(function(w3696, "", 1, {}, 2))}; invoke(t60195, NM(16), SITE(37503), t60196, uint32_t(1)); }); }); double x_32760 = ((-w_32756) / 2.0);
for (Walk t60197(listed({Value(0.0), Value(1.0)})); t60197.next();) { Value e_32762 = t60197.now();
{
double y_32763 = ((num(e_32762) * h4_32757) / 2.0);
(void)({ const Value t60198 = B14_32755; ({ const Value t60199[] = {Value(x_32760), Value(y_32763), Value(w_32756), Value((h4_32757 / 2.0)), face7_32759, Value(0.0)}; invoke(t60198, NM(488), SITE(37504), t60199, uint32_t(6)); }); });
for (Walk t60200(listed({Value(0.9), Value(1.5), Value(2.1)})); t60200.next();) { Value r4_32764 = t60200.now();
(void)({ const Value t60201 = B14_32755; ({ const Value t60202[] = {Value(x_32760), (truthy(e_32762) ? add(add(Value(y_32763), r4_32764), Value(0.2)) : Value((((y_32763 + (h4_32757 / 2.0)) - num(r4_32764)) - 0.4))), Value(w_32756), Value(0.14), ({ const Value t60203 = face7_32759; ({ const Value t60204[] = {Value(function(w3697, "", 1, {}, 2))}; invoke(t60203, NM(16), SITE(37505), t60204, uint32_t(1)); }); }), Value(0.0)}; invoke(t60201, NM(488), SITE(37506), t60202, uint32_t(6)); }); });
}
{ double u_32766 = 1.0;
for (; (u_32766 < 6.0); (u_32766 = (u_32766 + 1.0))) {
(void)({ const Value t60206 = B14_32755; ({ const Value t60207[] = {Value(((x_32760 + ((w_32756 * u_32766) / 6.0)) - 0.03)), Value(y_32763), Value(0.06), Value((h4_32757 / 2.0)), ({ const Value t60208 = face7_32759; ({ const Value t60209[] = {Value(function(w3698, "", 1, {}, 2))}; invoke(t60208, NM(16), SITE(37507), t60209, uint32_t(1)); }); }), Value(0.0)}; invoke(t60206, NM(488), SITE(37508), t60207, uint32_t(6)); }); });
} }
(void)({ const Value t60210[] = {B14_32755, Value(x_32760), Value((truthy(e_32762) ? (y_32763 + 0.3) : ((y_32763 + (h4_32757 / 2.0)) - 0.75))), Value(w_32756), Value(0.45)}; call(G.hazard_3789, undefined, t60210, uint32_t(5)); });
(void)({ const Value t60211 = B14_32755; ({ const Value t60212[] = {Value(x_32760), Value((truthy(e_32762) ? y_32763 : ((y_32763 + (h4_32757 / 2.0)) - 0.16))), Value(w_32756), Value(0.16), listed({Value(26.0), Value(28.0), Value(32.0)}), Value(0.0)}; invoke(t60211, NM(488), SITE(37509), t60212, uint32_t(6)); }); });
}
}
return undefined;
}
// function 121086
Value w3738(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_33081 = c.fn->held_()[0]; const Value o_33082 = c.fn->held_()[1];  Value c2_33090 = c[0]; Value dim15_33091 = c[1]; 
Value lw_33092 = get(c2_33090, NM(290), SITE(37954));
for (Walk t60883(listed({Value((-1.14)), Value(1.14)})); t60883.next();) { Value x_33093 = t60883.now();
{
(void)({ const Value t60884 = c2_33090; invoke(t60884, NM(119), SITE(37955), nullptr, uint32_t(0)); });
(void)({ const Value t60885 = c2_33090; ({ const Value t60886[] = {x_33093, Value(0.41), Value(0.36), Value(0.0), Value(G.TAU53_3848)}; invoke(t60885, NM(275), SITE(37956), t60886, uint32_t(5)); }); });
(void)({ const Value t60889 = ({ const Value t60887 = K2_33081; ({ const Value t60888[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.28)}; invoke(t60887, NM(479), SITE(37957), t60888, uint32_t(2)); }); }); set(c2_33090, NM(27), t60889, SITE(37958)); t60889; });
(void)({ const Value t60890 = c2_33090; invoke(t60890, NM(204), SITE(37959), nullptr, uint32_t(0)); });
(void)({ const Value t60892 = ({ const Value t60891[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; call(dim15_33091, undefined, t60891, uint32_t(1)); }); set(c2_33090, NM(289), t60892, SITE(37960)); t60892; });
(void)({ const double t60893 = 0.09; set(c2_33090, NM(290), Value(t60893), SITE(37961)); t60893; });
(void)({ const Value t60894 = c2_33090; invoke(t60894, NM(291), SITE(37962), nullptr, uint32_t(0)); });
(void)({ const double t60895 = Jmax(0.025, num(lw_33092)); set(c2_33090, NM(290), Value(t60895), SITE(37963)); t60895; });
(void)({ const Value t60896 = c2_33090; invoke(t60896, NM(119), SITE(37964), nullptr, uint32_t(0)); });
{ double e_33094 = 0.0;
for (; (e_33094 < 8.0); (e_33094 = (e_33094 + 1.0))) {
{
double a2_33095 = ({ double t60900 = ({ double t60898 = (e_33094 / 8.0); (t60898 * G.TAU53_3848); }); (t60900 - (num(({ const Value t60899 = get(o_33082, NM(374), SITE(37965)); truthy(t60899) ? t60899 : Value(0.0); })) / 0.41)); });
(void)({ const Value t60901 = c2_33090; ({ const Value t60902[] = {add(x_33093, Value((0.1 * std::cos(a2_33095)))), Value((0.41 + (0.1 * std::sin(a2_33095))))}; invoke(t60901, NM(326), SITE(37966), t60902, uint32_t(2)); }); });
(void)({ const Value t60903 = c2_33090; ({ const Value t60904[] = {add(x_33093, Value((0.33 * std::cos(a2_33095)))), Value((0.41 + (0.33 * std::sin(a2_33095))))}; invoke(t60903, NM(276), SITE(37967), t60904, uint32_t(2)); }); });
}
} }
(void)({ const Value t60905 = c2_33090; invoke(t60905, NM(291), SITE(37968), nullptr, uint32_t(0)); });
(void)({ const Value t60906 = c2_33090; invoke(t60906, NM(119), SITE(37969), nullptr, uint32_t(0)); });
(void)({ const Value t60907 = c2_33090; ({ const Value t60908[] = {x_33093, Value(0.41), Value(0.12), Value(0.0), Value(G.TAU53_3848)}; invoke(t60907, NM(275), SITE(37970), t60908, uint32_t(5)); }); });
(void)({ const Value t60910 = ({ const Value t60909[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(dim15_33091, undefined, t60909, uint32_t(1)); }); set(c2_33090, NM(27), t60910, SITE(37971)); t60910; });
(void)({ const Value t60911 = c2_33090; invoke(t60911, NM(204), SITE(37972), nullptr, uint32_t(0)); });
}
}
(void)({ const double t60912 = (num(lw_33092) * 0.9); set(c2_33090, NM(290), Value(t60912), SITE(37973)); t60912; });
(void)({ const Value t60915 = ({ const Value t60913 = K2_33081; ({ const Value t60914[] = {get(K2_33081, NM(49), SITE(37974)), Value(0.85)}; invoke(t60913, NM(479), SITE(37975), t60914, uint32_t(2)); }); }); set(c2_33090, NM(289), t60915, SITE(37976)); t60915; });
(void)({ const Value t60917 = ({ const Value t60916[] = {G.GOLD5_3858}; call(dim15_33091, undefined, t60916, uint32_t(1)); }); set(c2_33090, NM(27), t60917, SITE(37977)); t60917; });
(void)({ const Value t60918 = c2_33090; invoke(t60918, NM(119), SITE(37978), nullptr, uint32_t(0)); });
(void)({ const Value t60919 = c2_33090; ({ const Value t60920[] = {Value((-1.52)), Value(2.62)}; invoke(t60919, NM(326), SITE(37979), t60920, uint32_t(2)); }); });
(void)({ const Value t60921 = c2_33090; ({ const Value t60922[] = {Value((-1.0)), Value(2.2), Value((-0.48)), Value(2.62)}; invoke(t60921, NM(327), SITE(37980), t60922, uint32_t(4)); }); });
(void)({ const Value t60923 = c2_33090; invoke(t60923, NM(277), SITE(37981), nullptr, uint32_t(0)); });
(void)({ const Value t60924 = c2_33090; invoke(t60924, NM(204), SITE(37982), nullptr, uint32_t(0)); });
(void)({ const Value t60925 = c2_33090; invoke(t60925, NM(291), SITE(37983), nullptr, uint32_t(0)); });
(void)({ const Value t60926 = c2_33090; invoke(t60926, NM(119), SITE(37984), nullptr, uint32_t(0)); });
(void)({ const Value t60927 = c2_33090; ({ const Value t60928[] = {Value(1.04), Value(2.02), Value(0.4), Value(0.24)}; invoke(t60927, NM(120), SITE(37985), t60928, uint32_t(4)); }); });
(void)({ const Value t60930 = ({ const Value t60929[] = {listed({Value(190.0), Value(192.0), Value(192.0)})}; call(dim15_33091, undefined, t60929, uint32_t(1)); }); set(c2_33090, NM(27), t60930, SITE(37986)); t60930; });
(void)({ const Value t60931 = c2_33090; invoke(t60931, NM(204), SITE(37987), nullptr, uint32_t(0)); });
(void)({ const Value t60932 = c2_33090; invoke(t60932, NM(291), SITE(37988), nullptr, uint32_t(0)); });
return undefined;
}
// planned 123133
Value f3814(Value K2_33661, Value key7_33662) { Globals& G = *now_; 
if (!equal(get(G.PLAN_3985, NM(1204), SITE(38646)), K2_33661)) {
{
(void)(G.PLAN_3985 = Value(object()));
Value near14_33663 = f3815(K2_33661, listed({Value(150.0), Value(260.0), Value(480.0), Value(900.0)}), TX(1993), null, undefined);
(void)(G.PLAN_3985 = made(SHAPE(609), {K2_33661, get(near14_33663, NM(143), SITE(38647)), get(({ Value t62043 = listed({Value(900.0), Value(1800.0), Value(3600.0)}); Value t62044 = get(near14_33663, NM(1577), SITE(38648)); f3815(K2_33661, t62043, TX(2392), t62044, element(get(near14_33663, NM(143), SITE(38649)), 900.0)); }), NM(143), SITE(38650))}));
}
}
return element(G.PLAN_3985, key7_33662);
}
// flag2 124916
Value f3987(Value K2_34922, Value P15_34923, double a2_34924, double h4_34925, Value q2_34926, Value t_34927, Value seed2_34928) { Globals& G = *now_; if (missing(seed2_34928)) seed2_34928 = Value(0.0); 
Value f3_34929 = ({ const Value t65421[] = {K2_34922}; call(G.near6_3193, undefined, t65421, uint32_t(1)); }); double sw_34930 = ({ double t65423 = (0.12 * std::sin(num(add(Value(((num(get(K2_34922, NM(507), SITE(40228))) * 2.1) + (a2_34924 * 1.7))), seed2_34928)))); (t65423 + (num(({ const Value t65422 = get(get(K2_34922, NM(504), SITE(40229)), NM(505), SITE(40230)); truthy(t65422) ? t65422 : Value(0.0); })) * 0.012)); });
(void)({ const Value t65424 = P15_34923; ({ const Value t65425[] = {listed({listed({listed({Value(a2_34924), Value(0.0)}), listed({Value(a2_34924), Value(h4_34925)}), listed({Value((a2_34924 + 0.62)), Value(h4_34925)})})}), ({ const Value t65426[] = {listed({Value(210.0), Value(212.0), Value(212.0)})}; call(f3_34929, undefined, t65426, uint32_t(1)); }), Value(Jmax(0.9, (0.05 * num(get(P15_34923, NM(302), SITE(40231))))))}; invoke(t65424, NM(210), SITE(40232), t65425, uint32_t(3)); }); });
(void)({ const Value t65427 = P15_34923; ({ const Value t65428[] = {listed({listed({Value((a2_34924 + 0.02)), Value((h4_34925 - 0.02))}), listed({Value((a2_34924 + 0.6)), Value((h4_34925 - 0.02))}), listed({Value(((a2_34924 + 0.62) + sw_34930)), Value((h4_34925 * 0.56))}), listed({Value(((a2_34924 + 0.58) + (sw_34930 * 1.7))), Value((h4_34925 * 0.24))}), listed({Value((a2_34924 + 0.03)), Value((h4_34925 * 0.24))})}), ({ const Value t65429[] = {q2_34926}; call(f3_34929, undefined, t65429, uint32_t(1)); })}; invoke(t65427, NM(487), SITE(40233), t65428, uint32_t(2)); }); });
if (truthy(t_34927)) {
(void)({ const Value t65430[] = {K2_34922, P15_34923, t_34927, Value(((a2_34924 + 0.32) + (sw_34930 * 0.5))), Value((h4_34925 * 0.96)), Value(Jmin(0.44, ((h4_34925 * 0.68) / num(lengthOf(({ Arr* t65431 = array(1); spread(t65431, t_34927); Value{t65431}; }), SITE(40234)))))), ({ const Value t65432 = K2_34922; ({ const Value t65433[] = {({ const Value t65434 = K2_34922; ({ const Value t65435[] = {({ const Value t65436 = get(K2_34922, NM(207), SITE(40235)); ({ const Value t65437[] = {(less(({ Value t65439 = ({ Value t65438 = element(q2_34926, 0.0); add(t65438, element(q2_34926, 1.0)); }); add(t65439, element(q2_34926, 2.0)); }), Value(560.0), 1) ? listed({Value(60.0), Value(40.0), Value(40.0)}) : G.WHITE25_3906)}; invoke(t65436, NM(193), SITE(40236), t65437, uint32_t(1)); }); }), get(get(K2_34922, NM(207), SITE(40237)), NM(104), SITE(40238)), Value(0.1)}; invoke(t65434, NM(480), SITE(40239), t65435, uint32_t(3)); }); })}; invoke(t65432, NM(479), SITE(40240), t65433, uint32_t(1)); }); })}; call(G.down2_3925, undefined, t65430, uint32_t(7)); });
}
return undefined;
}
// function 130155
Value w4170(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_36303 = c.fn->held_()[0]; const Value A3_36302 = c.fn->held_()[1]; Box* near14_36299 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_36259 = c.fn->held_()[3];   
(void)({ const Value t68215 = A3_36302; Value t68214 = get(t68215, NM(1502), SITE(41988)); if (t68214.none()) { t68214 = ({ const Value t68216[] = {get(own9_36303, NM(522), SITE(41990))}; call(G.rowOf2_4187, undefined, t68216, uint32_t(1)); }); set(t68215, NM(1502), t68214, SITE(41989)); } t68214; });
double sg_36314 = (truthy(get(near14_36299->v, NM(514), SITE(41991))) ? (-1.0) : 1.0); Value D11_36315 = ({ const Value t68217 = l_36259; ({ const Value t68218[] = {Value(function(w4171, "", 1, {A3_36302}, 2))}; invoke(t68217, NM(16), SITE(41992), t68218, uint32_t(1)); }); }); double m3_36316 = num(({ const Value t68219 = global(NM(14), SITE(41993)); ({ Arr* t68220 = array(1); spread(t68220, ({ const Value t68221 = D11_36315; ({ const Value t68222[] = {get(global(NM(14), SITE(41994)), NM(1803), SITE(41995))}; invoke(t68221, NM(16), SITE(41996), t68222, uint32_t(1)); }); })); const Value t68220r = invoke(t68219, NM(130), SITE(41997), t68220->a, uint32_t(t68220->n)); keep(t68220); t68220r; }); }));
return ({ const Value t68223 = D11_36315; ({ const Value t68224[] = {Value(function(w4172, "", 1, {Value(sg_36314), Value(m3_36316)}, 2))}; invoke(t68223, NM(16), SITE(41998), t68224, uint32_t(1)); }); });
}
// tri2 130298
Value f4217(Value A3_36513, Value B14_36514, Value C8_36515, Value L5_36405, Value S44_36443, Value o_36411, double bx4_36439, double bz_36440, Value Q6_36414, double dx_36434, double dz_36435) { Globals& G = *now_; 
Value f3_36516 = (less(({ Value t68504 = ({ Value t68503 = get(A3_36513, NM(191), SITE(42277)); add(t68503, get(B14_36514, NM(191), SITE(42278))); }); add(t68504, get(C8_36515, NM(191), SITE(42279))); }), Value(1.0), 1) ? ({ const Value t68498[] = {Value(1.0), ({ Value t68499 = get(A3_36513, NM(124), SITE(42271)); Value t68500 = get(B14_36514, NM(124), SITE(42272)); f4216(t68499, t68500, get(C8_36515, NM(124), SITE(42273)), bx4_36439, bz_36440, Q6_36414, dx_36434, dz_36435); }), Value(0.4)}; call(G.mix3_265, undefined, t68498, uint32_t(3)); }) : ({ Value t68501 = get(A3_36513, NM(124), SITE(42274)); Value t68502 = get(B14_36514, NM(124), SITE(42275)); f4216(t68501, t68502, get(C8_36515, NM(124), SITE(42276)), bx4_36439, bz_36440, Q6_36414, dx_36434, dz_36435); }));
for (Walk t68505(listed({A3_36513, B14_36514, C8_36515})); t68505.next();) { Value g_36517 = t68505.now();
(void)({ const Value t68506 = L5_36405; ({ const Value t68507[] = {get(g_36517, NM(124), SITE(42280)), ({ const Value t68508[] = {get(g_36517, NM(186), SITE(42281)), f3_36516}; call(G.dim6_4213, undefined, t68508, uint32_t(2)); }), S44_36443, ({ const Value t68509 = o_36411; ({ const Value t68510[] = {made(SHAPE(516), {get(g_36517, NM(481), SITE(42282))})}; invoke(t68509, NM(7), SITE(42283), t68510, uint32_t(1)); }); }), (equal(S44_36443, Value(21.0)) ? get(g_36517, NM(835), SITE(42284)) : get(g_36517, NM(8), SITE(42285))), ({ const Value t68511[] = {get(g_36517, NM(1805), SITE(42286)), ({ const Value t68512[] = {Value(1.0), f3_36516, Value(0.5)}; call(G.mix3_265, undefined, t68512, uint32_t(3)); })}; call(G.dim6_4213, undefined, t68511, uint32_t(2)); }), get(g_36517, NM(103), SITE(42287))}; invoke(t68506, NM(691), SITE(42288), t68507, uint32_t(7)); }); });
}
return undefined;
}
// riverside 130656
Value f4279(Value sc_37041, Value out10_37042, Value S03_37043, Value S110_37044, Value all6_37045, Value bri_37046) { 
Value w_37047 = get(sc_37041, NM(4), SITE(42822)); Value land2_37048 = get(sc_37041, NM(104), SITE(42823)); Value look7_37049 = ({ const Value t69358 = get(get(sc_37041, NM(268), SITE(42824)), NM(1468), SITE(42825)); truthy(t69358) ? t69358 : TX(2); });
for (Walk t69359(bri_37046); t69359.next();) { Value b_37050 = t69359.now();
{
if (truthy(({ const Value t69362 = ({ const Value t69361 = ({ const Value t69360 = get(b_37050, NM(137), SITE(42826)); truthy(t69360) ? t69360 : Value(less(get(b_37050, NM(693), SITE(42827)), Value(7.0), 0)); }); truthy(t69361) ? t69361 : Value(less(S110_37044, Value((num(get(b_37050, NM(103), SITE(42828))) - 260.0)), 0)); }); truthy(t69362) ? t69362 : Value(less(S03_37043, add(get(b_37050, NM(101), SITE(42829)), Value(260.0)), 1)); }))) {
continue;
}
for (Walk t69363(listed({Value((-1.0)), Value(1.0)})); t69363.next();) { Value side8_37051 = t69363.now();
{ Box* j_37052 = box(Value(0.0)); double d_37053 = 4.0;
for (bool t69365 = false;; t69365 = true) { if (t69365) { j_37052 = box(j_37052->v); (j_37052->v = Value((num(j_37052->v) + 1.0)));
(void)(d_37053 = ({ double t69364 = d_37053; (t69364 + (3.0 + (d_37053 * 0.03))); }));
 } if (!(d_37053 < 420.0)) break;
for (Walk t69366(listed({Value((-1.0)), Value(1.0)})); t69366.next();) { Value bank7_37054 = t69366.now();
{ Box* m3_37055 = box(Value(0.0));
for (bool t69367 = false;; t69367 = true) { if (t69367) { m3_37055 = box(m3_37055->v); (m3_37055->v = Value((num(m3_37055->v) + 1.0)));
 } if (!less(m3_37055->v, Value(2.0), 0)) break;
{
double z_37057 = ({ double t69368 = (less(side8_37051, Value(0.0), 0) ? 36.0 : 49.0); (t69368 + d_37053); }); Value at19_37058 = ({ const Value t69373 = f4107(land2_37048, b_37050, z_37057, side8_37051); !t69373.none() ? t69373 : ({ double t69372 = (num(({ Value t69369 = get(b_37050, NM(103), SITE(42830)); add(t69369, get(b_37050, NM(101), SITE(42831))); })) / 2.0); add(Value(t69372), ({ const Value t69370 = land2_37048; ({ const Value t69371[] = {b_37050, Value(z_37057), side8_37051}; invoke(t69370, NM(245), SITE(42832), t69371, uint32_t(3)); }); })); }); }); Value X_37059 = add(at19_37058, Value((num(bank7_37054) * (truthy(m3_37055->v) ? (7.0 + (3.0 * num(f4280(Value(1.0), b_37050, j_37052, bank7_37054, m3_37055, side8_37051)))) : (12.0 + (13.0 * num(f4280(Value(1.0), b_37050, j_37052, bank7_37054, m3_37055, side8_37051))))))));
if (((((less(X_37059, S03_37043, 0) || less(X_37059, S110_37044, 3)) || (((d_37053 < 12.0) && less(X_37059, Value((num(get(b_37050, NM(103), SITE(42833))) - 3.0)), 1)) && less(X_37059, add(get(b_37050, NM(101), SITE(42834)), Value(3.0)), 0))) || less(f4280(Value(0.0), b_37050, j_37052, bank7_37054, m3_37055, side8_37051), Value(0.86), 1)) || less(({ const Value t69374 = get(out10_37042, NM(1810), SITE(42835)); truthy(t69374) ? t69374 : Value(0.0); }), Value(2300.0), 1))) {
continue;
}
Value p_37060 = ({ const Value t69375 = sc_37041; ({ const Value t69376[] = {X_37059, out10_37042}; invoke(t69375, NM(178), SITE(42836), t69376, uint32_t(2)); }); }); Value o_37061 = ({ Value t69377 = (less(side8_37051, Value(0.0), 0) ? get(p_37060, NM(768), SITE(42837)) : get(p_37060, NM(774), SITE(42838))); add(t69377, Value(d_37053)); }); Value h4_37062 = ({ const Value t69378 = sc_37041; ({ const Value t69379[] = {p_37060, side8_37051, o_37061, X_37059}; invoke(t69378, NM(775), SITE(42839), t69379, uint32_t(4)); }); });
if ((({ double t69380 = (num(get(p_37060, NM(552), SITE(42840))) - num(h4_37062)); (t69380 < (num(get(b_37050, NM(693), SITE(42841))) * 0.55)); }) || !equal(({ const Value t69381 = sc_37041; ({ const Value t69382[] = {X_37059, ({ const Value t69383 = sc_37041; ({ const Value t69384[] = {p_37060, Value((num(side8_37051) * num(o_37061)))}; invoke(t69383, NM(776), SITE(42842), t69384, uint32_t(2)); }); }), h4_37062}; invoke(t69381, NM(777), SITE(42843), t69382, uint32_t(3)); }); }), null))) {
continue;
}
double hx7_37063 = (num(({ const Value t69385 = sc_37041; ({ const Value t69386[] = {({ const Value t69387 = sc_37041; ({ const Value t69388[] = {add(X_37059, Value(3.0)), out10_37042}; invoke(t69387, NM(178), SITE(42844), t69388, uint32_t(2)); }); }), side8_37051, o_37061, add(X_37059, Value(3.0))}; invoke(t69385, NM(775), SITE(42845), t69386, uint32_t(4)); }); })) - num(h4_37062)); double hd_37064 = (num(({ const Value t69389 = sc_37041; ({ const Value t69390[] = {p_37060, side8_37051, add(o_37061, Value(3.0)), X_37059}; invoke(t69389, NM(775), SITE(42846), t69390, uint32_t(4)); }); })) - num(h4_37062));
if ((Jhypot(hx7_37063, hd_37064) > 2.6)) {
continue;
}
Value u_37065 = f4280(Value(2.0), b_37050, j_37052, bank7_37054, m3_37055, side8_37051); Value name_37066 = (truthy(m3_37055->v) ? TX(2569) : (less(u_37065, Value(0.45), 0) ? TX(1982) : (less(u_37065, Value(0.8), 0) ? TX(1983) : TX(2570))));
(void)({ Value t69392 = get(sc_37041, NM(268), SITE(42847)); double t69393 = (truthy(m3_37055->v) ? (1.6 + (1.2 * num(f4280(Value(3.0), b_37050, j_37052, bank7_37054, m3_37055, side8_37051)))) : (equal(name_37066, TX(2570)) ? (3.0 + (2.0 * num(f4280(Value(3.0), b_37050, j_37052, bank7_37054, m3_37055, side8_37051)))) : ({ double t69391 = (num(get(b_37050, NM(693), SITE(42848))) * 0.85); Jmin(t69391, (7.0 + (5.0 * num(f4280(Value(3.0), b_37050, j_37052, bank7_37054, m3_37055, side8_37051))))); }))); Value t69394 = Value(function(w4281, "", 1, {b_37050, Value(reinterpret_cast<uint64_t>(j_37052), 0), bank7_37054, Value(reinterpret_cast<uint64_t>(m3_37055), 0), side8_37051}, 2)); f4247(out10_37042, all6_37045, t69392, p_37060, side8_37051, o_37061, X_37059, h4_37062, hx7_37063, hd_37064, name_37066, Value(t69393), Value(0.05), t69394, num(j_37052->v), look7_37049, Value(0.0), Value(false), undefined); });
}
} }
}
} }
}
}
}
return undefined;
}
// want 130876
bool f4320(Value X_37335, Value w_37328) { 
return less(({ const Value t69951 = w_37328; ({ const Value t69952[] = {X_37335, Value(function(w4321, "", 1, {}, 2))}; invoke(t69951, NM(267), SITE(43254), t69952, uint32_t(2)); }); }), Value(0.75), 1);
}
// function 130876
Value w4321(const Call& c) { (void)c;     Value q2_37336 = c[0]; 
return Value((truthy(({ const Value t69953 = get(q2_37336, NM(1676), SITE(43255)); truthy(t69953) ? t69953 : get(q2_37336, NM(1688), SITE(43256)); })) ? 1.0 : 0.0));
}
// wordCard 131502
Value f4359(Value K2_37670, Value i_37671) { Globals& G = *now_; 
Value q2_37672 = ({ const Value t70367[] = {get(K2_37670, NM(515), SITE(43509)), i_37671}; call(G.wordFor_4317, undefined, t70367, uint32_t(2)); }); Value H7_37673 = ({ const Value t70368 = get(K2_37670, NM(515), SITE(43510)); ({ const Value t70369[] = {get(i_37671, NM(103), SITE(43511))}; invoke(t70368, NM(42), SITE(43512), t70369, uint32_t(1)); }); });
if (truthy(q2_37672)) {
(void)f527(K2_37670, ({ const Value t70372 = f1251(K2_37670, i_37671, ({ const Value t70370 = K2_37670; ({ const Value t70371[] = {get(K2_37670, NM(49), SITE(43513)), Value(0.0)}; invoke(t70370, NM(479), SITE(43514), t70371, uint32_t(2)); }); }), H7_37673); ({ const Value t70373[] = {Value(25.0)}; call(t70372, undefined, t70373, uint32_t(1)); }); }), q2_37672);
}
return undefined;
}
// band7 132297
Value f4401(Value e_38031, Value s0_38032, Value s1_38033, Value h0_38034, Value h1_38035, double d0_38036, double d1_38037, Value c0_38038, Value c1_38039, double k_38040, double grit_38041, Value L5_37971, Value C7_37978, Value sc_37970, Value out10_37972, Value t_37973, Value K2_37977) { if (missing(k_38040)) k_38040 = 18.0; if (missing(grit_38041)) grit_38041 = 0.0; 
Value p_38042 = f4391(s0_38032, C7_37978, sc_37970, out10_37972); Value q2_38043 = f4391(s1_38033, C7_37978, sc_37970, out10_37972); Value A3_38044 = f4392(p_38042, Value(({ Value t71364 = f4393(p_38042, e_38031); (num(t71364) - (num(e_38031) * d0_38036)); })), h0_38034, out10_37972); Value B14_38045 = f4392(q2_38043, Value(({ Value t71365 = f4393(q2_38043, e_38031); (num(t71365) - (num(e_38031) * d0_38036)); })), h0_38034, out10_37972); Value D11_38046 = f4392(q2_38043, Value(({ Value t71366 = f4393(q2_38043, e_38031); (num(t71366) - (num(e_38031) * d1_38037)); })), h1_38035, out10_37972); Value E2_38047 = f4392(p_38042, Value(({ Value t71367 = f4393(p_38042, e_38031); (num(t71367) - (num(e_38031) * d1_38037)); })), h1_38035, out10_37972); double a0_38048 = (truthy(grit_38041) ? f4400(s0_38032, t_37973, K2_37977) : 0.0); double a1_38049 = (truthy(grit_38041) ? f4400(s1_38033, t_37973, K2_37977) : 0.0); Value g0_38050 = (truthy(grit_38041) ? h0_38034 : Value(0.0)); Value g1_38051 = (truthy(grit_38041) ? h1_38035 : Value(0.0));
(void)({ const Value t71368 = L5_37971; ({ const Value t71369[] = {A3_38044, c0_38038, Value(k_38040), Value(a0_38048), g0_38050}; invoke(t71368, NM(691), SITE(43991), t71369, uint32_t(5)); }); });
(void)({ const Value t71370 = L5_37971; ({ const Value t71371[] = {B14_38045, c1_38039, Value(k_38040), Value(a1_38049), g0_38050}; invoke(t71370, NM(691), SITE(43992), t71371, uint32_t(5)); }); });
(void)({ const Value t71372 = L5_37971; ({ const Value t71373[] = {D11_38046, c1_38039, Value(k_38040), Value(a1_38049), g1_38051}; invoke(t71372, NM(691), SITE(43993), t71373, uint32_t(5)); }); });
(void)({ const Value t71374 = L5_37971; ({ const Value t71375[] = {A3_38044, c0_38038, Value(k_38040), Value(a0_38048), g0_38050}; invoke(t71374, NM(691), SITE(43994), t71375, uint32_t(5)); }); });
(void)({ const Value t71376 = L5_37971; ({ const Value t71377[] = {D11_38046, c1_38039, Value(k_38040), Value(a1_38049), g1_38051}; invoke(t71376, NM(691), SITE(43995), t71377, uint32_t(5)); }); });
(void)({ const Value t71378 = L5_37971; ({ const Value t71379[] = {E2_38047, c0_38038, Value(k_38040), Value(a0_38048), g1_38051}; invoke(t71378, NM(691), SITE(43996), t71379, uint32_t(5)); }); });
return undefined;
}
// poly2 132642
Value f4435(Value p_38385, Value col_38386, Value L5_38349) { 
return ({ const Value t71549 = L5_38349; ({ const Value t71550[] = {listed({Value(2.0), p_38385, Value(0.0), col_38386})}; invoke(t71549, NM(2), SITE(44085), t71550, uint32_t(1)); }); });
}
// skin3 134825
Value f4452(Value site_38523, Value a2_38524, Value b_38525, Value finish2_38526) { Globals& G = *now_; if (missing(finish2_38526)) finish2_38526 = Value((-999.0)); 
Value out10_38527 = Value(array()); const Value t71758 = listOf(G.EDGE4_4412); Value L5_38528 = element(t71758, 0.0); Value R6_38529 = element(t71758, 1.0); Value q2_38530 = get(site_38523, NM(724), SITE(44207));
if (((equal(q2_38530, TX(46)) || equal(q2_38530, TX(2602))) || equal(q2_38530, TX(2603)))) {
{
double d_38552 = (equal(q2_38530, TX(2603)) ? 10.0 : 5.0);
(void)f4454(d_38552, 0.0, Value(function(w4458, "", 3, {q2_38530, L5_38528, R6_38529, out10_38527, Value(d_38552)}, 2)), a2_38524, b_38525);
(void)f4457(Value((-1.85)), MISSING, MISSING, out10_38527, a2_38524, b_38525);
}
}
if ((equal(q2_38530, TX(53)) || equal(q2_38530, TX(2604)))) {
{
(void)f4454(9.0, 1.0, Value(function(w4459, "", 3, {q2_38530, L5_38528, out10_38527, R6_38529}, 2)), a2_38524, b_38525);
if (equal(q2_38530, TX(53))) {
(void)f4454(17.0, 2.0, Value(function(w4461, "", 3, {out10_38527, L5_38528, R6_38529}, 2)), a2_38524, b_38525);
} else {
(void)f4454(46.0, 3.0, Value(function(w4462, "", 3, {out10_38527}, 2)), a2_38524, b_38525);
}
}
}
if (equal(q2_38530, TX(916))) {
{
Value lime_38581 = listed({Value(212.0), Value(206.0), Value(188.0)}); Value EARTH3_38582 = listed({Value(150.0), Value(122.0), Value(88.0)});

(void)f4454(58.0, 8.0, Value(function(w4470, "", 3, {L5_38528, R6_38529, out10_38527}, 2)), a2_38524, b_38525);
(void)f4454(8.0, 9.0, Value(function(w4471, "", 3, {L5_38528, out10_38527}, 2)), a2_38524, b_38525);
(void)f4454(6.0, 10.0, Value(function(w4473, "", 3, {L5_38528, out10_38527}, 2)), a2_38524, b_38525);

for (Walk t71759(listed({listed({Value(19.5), Value(5.4), Value((-1.45)), Value(3.1)}), listed({Value(92.0), Value(6.4), Value((-6.2)), Value(3.4)}), listed({Value(205.0), Value(4.6), Value((-1.2)), Value(2.8)}), listed({Value(318.0), Value(6.0), Value((-5.4)), Value(3.0)})})); t71759.next();) { const Value t71760 = listOf(t71759.now()); Value X_38651 = element(t71760, 0.0); Value l_38652 = element(t71760, 1.0); Value o_38653 = element(t71760, 2.0); Value w_38654 = element(t71760, 3.0);
if ((({ Value t71761 = add(X_38651, l_38652); less(t71761, Value((num(a2_38524) - 8.0)), 1); }) && less(X_38651, add(b_38525, Value(1.0)), 0))) {
(void)f4474(X_38651, l_38652, o_38653, w_38654, out10_38527);
}
}
(void)f4454(17.0, 11.0, Value(function(w4475, "", 3, {L5_38528, out10_38527}, 2)), a2_38524, b_38525);
if (truthy(({ const Value t71762 = get(site_38523, NM(1852), SITE(44208)); !t71762.none() ? t71762 : Value(1.0); }))) {
{
if (((131.0 >= (num(a2_38524) - 1.0)) && less(Value(131.0), b_38525, 0))) {
{
(void)({ const Value t71763 = out10_38527; ({ const Value t71764[] = {made(SHAPE(680), {listed({listed({Value(128.6), L5_38528}), listed({Value(134.0), L5_38528}), listed({Value(134.6), R6_38529}), listed({Value(129.2), R6_38529})}), listed({Value(0.7), Value(0.69), Value(0.67)}), Value(1.0)})}; invoke(t71763, NM(2), SITE(44209), t71764, uint32_t(1)); }); });
(void)({ const Value t71765 = out10_38527; ({ const Value t71766[] = {made(SHAPE(680), {listed({listed({Value(130.0), L5_38528}), listed({Value(132.4), L5_38528}), listed({Value(132.8), R6_38529}), listed({Value(130.5), R6_38529})}), listed({Value(0.86), Value(0.85), Value(0.83)}), Value(1.0)})}; invoke(t71765, NM(2), SITE(44210), t71766, uint32_t(1)); }); });
}
}
if (((66.0 >= (num(a2_38524) - 1.0)) && less(Value(66.0), b_38525, 0))) {
{
double k_38665 = 0.07; Value c2_38666 = listed({Value(82.0), Value(78.0), Value(73.0)});
for (Walk t71767(listed({listed({Value(65.4), Value(65.75), Value(0.004), Value(k_38665), Value(1.12)}), listed({Value(65.75), Value(66.25), Value(k_38665), Value(k_38665), Value(1.0)}), listed({Value(66.25), Value(66.6), Value(k_38665), Value(0.004), Value(0.74)})})); t71767.next();) { const Value t71768 = listOf(t71767.now()); Value x02_38667 = element(t71768, 0.0); Value x12_38668 = element(t71768, 1.0); Value y02_38669 = element(t71768, 2.0); Value y12_38670 = element(t71768, 3.0); Value g_38671 = element(t71768, 4.0);
(void)({ Value t71770 = listed({listed({x02_38667, L5_38528}), listed({x12_38668, L5_38528}), listed({x12_38668, R6_38529}), listed({x02_38667, R6_38529})}); Value t71771 = ({ const Value t71769[] = {c2_38666, g_38671}; call(G.dim10_4389, undefined, t71769, uint32_t(2)); }); f4464(t71770, t71771, 6.0, listed({y02_38669, y12_38670, y12_38670, y02_38669}), out10_38527); });
}
{ double i_38672 = 0.0;
for (; (i_38672 < 8.0); (i_38672 = (i_38672 + 1.0))) {
if (!(i_38672 == 3.0)) {
{
Value o_38673 = ({ Value t71775 = ({ Value t71773 = add(L5_38528, Value(0.5)); add(t71773, Value((i_38672 * 1.24))); }); add(t71775, Value((0.1 * num(({ const Value t71774[] = {Value(i_38672), Value(651.0)}; call(G.hash_268, undefined, t71774, uint32_t(2)); }))))); }); double w_38674 = (0.4 + (0.16 * num(({ const Value t71776[] = {Value(i_38672), Value(652.0)}; call(G.hash_268, undefined, t71776, uint32_t(2)); }))));
(void)({ Value t71778 = listed({listed({Value(65.45), o_38673}), listed({Value(65.75), add(o_38673, Value(0.05))}), listed({Value(65.75), add(o_38673, Value(w_38674))}), listed({Value(65.45), Value((num(add(o_38673, Value(w_38674))) - 0.06))})}); Value t71779 = ({ const Value t71777[] = {lime_38581, Value(0.8)}; call(G.dim10_4389, undefined, t71777, uint32_t(2)); }); f4464(t71778, t71779, 7.0, listed({Value(0.02), Value((k_38665 + 0.006)), Value((k_38665 + 0.006)), Value(0.02)}), out10_38527); });
(void)({ Value t71781 = listed({listed({Value(65.75), add(o_38673, Value(0.05))}), listed({Value(66.2), add(o_38673, Value(0.1))}), listed({Value(66.2), add(add(o_38673, Value(w_38674)), Value(0.04))}), listed({Value(65.75), add(o_38673, Value(w_38674))})}); Value t71782 = ({ const Value t71780[] = {lime_38581, Value(0.76)}; call(G.dim10_4389, undefined, t71780, uint32_t(2)); }); f4464(t71781, t71782, 7.0, listed({Value((k_38665 + 0.006)), Value((k_38665 + 0.006)), Value((k_38665 + 0.006)), Value((k_38665 + 0.006))}), out10_38527); });
}
}
} }
}
}
}
}
(void)f4454(1.6, 12.0, Value(function(w4476, "", 3, {L5_38528, R6_38529, EARTH3_38582, out10_38527}, 2)), a2_38524, b_38525);
(void)f4454(12.0, 13.0, Value(function(w4478, "", 3, {L5_38528, R6_38529, out10_38527}, 2)), a2_38524, b_38525);
if (less(a2_38524, Value(24.0), 0)) {
{
for (Walk t71783(listed({listed({Value((-0.8)), Value(0.4), Value(9.0), Value(0.5)}), listed({Value(0.76), Value(0.5), Value(6.5), Value(0.56)}), listed({Value((-4.5)), Value(0.3), Value(7.5), Value(0.54)}), listed({Value((-2.95)), Value(0.6), Value(11.0), Value(0.6)}), listed({Value(0.7), Value(9.0), Value(6.0), Value(0.72)})})); t71783.next();) { const Value t71784 = listOf(t71783.now()); Value o_38699 = element(t71784, 0.0); Value x_38700 = element(t71784, 1.0); Value l_38701 = element(t71784, 2.0); Value v_38702 = element(t71784, 3.0);
if ((less(x_38700, a2_38524, 3) && less(x_38700, b_38525, 0))) {
(void)({ const Value t71785 = out10_38527; ({ const Value t71786[] = {made(SHAPE(681), {listed({listed({x_38700, o_38699}), listed({add(x_38700, Value((num(l_38701) * 0.5))), add(o_38699, Value(0.05))}), listed({add(x_38700, l_38701), ({ Value t71787 = add(o_38699, Value(0.02)); add(t71787, Value((0.12 * (num(v_38702) - 0.5)))); })})}), Value(0.19), listed({v_38702, v_38702, v_38702}), Value(2.0)})}; invoke(t71785, NM(2), SITE(44211), t71786, uint32_t(1)); }); });
}
}
}
}
if ((less(a2_38524, Value(1.0), 0) && less(b_38525, Value((-1.0)), 1))) {
{ double i_38703 = 0.0;
for (; (i_38703 < 8.0); (i_38703 = (i_38703 + 1.0))) {
{
Value o0_38704 = ({ Value t71789 = add(L5_38528, Value(0.5)); add(t71789, Value((i_38703 * 1.2))); }); double w_38706 = (0.1 + (0.05 * num(({ const Value t71790[] = {Value(i_38703), Value(659.0)}; call(G.hash_268, undefined, t71790, uint32_t(2)); }))));
(void)({ Value t71792 = listed({listed({Value((f4479(i_38703) - w_38706)), o0_38704}), listed({Value((f4479(i_38703) + w_38706)), o0_38704}), listed({Value((f4479((i_38703 + 1.0)) + w_38706)), add(o0_38704, Value(1.16))}), listed({Value((f4479((i_38703 + 1.0)) - w_38706)), add(o0_38704, Value(1.16))})}); f4464(t71792, ({ const Value t71791[] = {lime_38581, Value((truthy(double(i32(i_38703) & i32(1.0))) ? 0.93 : 1.0))}; call(G.dim10_4389, undefined, t71791, uint32_t(2)); }), 7.0, undefined, out10_38527); });
if ((i_38703 < 5.0)) {
(void)({ Value t71794 = listed({listed({Value((f4479(i_38703) - 0.62)), add(o0_38704, Value(0.1))}), listed({Value((f4479(i_38703) - 0.52)), add(o0_38704, Value(0.1))}), listed({Value((f4479((i_38703 + 1.0)) - 0.5)), add(o0_38704, Value(1.2))}), listed({Value((f4479((i_38703 + 1.0)) - 0.6)), add(o0_38704, Value(1.2))})}); f4464(t71794, ({ const Value t71793[] = {lime_38581, Value(0.8)}; call(G.dim10_4389, undefined, t71793, uint32_t(2)); }), 7.0, undefined, out10_38527); });
}
}
} }
}
{

(void)f4454(1.5, 14.0, Value(function(w4482, "", 3, {lime_38581, out10_38527}, 2)), a2_38524, b_38525);
if ((less(Value(86.0), a2_38524, 3) && less(Value(86.0), b_38525, 0))) {
for (Walk t71795(listed({listed({Value(86.2), Value((-2.75)), Value(0.26)}), listed({Value(86.9), Value((-2.5)), Value(0.11)}), listed({Value(87.3), Value((-2.9)), Value(0.08)}), listed({Value(85.6), Value((-3.1)), Value(0.07)})})); t71795.next();) { const Value t71796 = listOf(t71795.now()); Value x_38717 = element(t71796, 0.0); Value o_38718 = element(t71796, 1.0); Value r4_38719 = element(t71796, 2.0);
(void)f4464(listed({listed({Value((num(x_38717) - num(r4_38719))), Value((num(o_38718) - (num(r4_38719) * 0.5)))}), listed({add(x_38717, Value((num(r4_38719) * 0.4))), Value((num(o_38718) - num(r4_38719)))}), listed({add(x_38717, r4_38719), add(o_38718, Value((num(r4_38719) * 0.6)))}), listed({Value((num(x_38717) - (num(r4_38719) * 0.5))), add(o_38718, r4_38719)})}), lime_38581, 7.0, undefined, out10_38527);
}
}
}
if ((less(finish2_38526, a2_38524, 3) && less(finish2_38526, b_38525, 0))) {
{
{ Box* i_38720 = box(Value(0.0));
for (bool t71797 = false;; t71797 = true) { if (t71797) { i_38720 = box(i_38720->v); (i_38720->v = Value((num(i_38720->v) + 1.0)));
 } if (!less(i_38720->v, Value(11.0), 0)) break;
for (Walk t71798(listed({Value(0.0), Value(1.0)})); t71798.next();) { Value j_38721 = t71798.now();
if (truthy(double(i32(num(add(i_38720->v, j_38721))) & i32(1.0)))) {
{
double w_38722 = (((num(R6_38529) - num(L5_38528)) - 0.8) / 11.0); Value o_38723 = ({ Value t71799 = add(L5_38528, Value(0.4)); add(t71799, Value((num(i_38720->v) * w_38722))); }); Value g_38724 = Value(function(w4484, "g", 0, {Value(reinterpret_cast<uint64_t>(i_38720), 0), j_38721}, 2)); Value x_38725 = add(finish2_38526, Value((num(j_38721) * 0.74)));
(void)({ Value t71813 = listed({listed({add(x_38725, ({ const Value t71800[] = {Value(0.0)}; call(g_38724, undefined, t71800, uint32_t(1)); })), add(o_38723, ({ const Value t71801[] = {Value(1.0)}; call(g_38724, undefined, t71801, uint32_t(1)); }))}), listed({({ Value t71803 = add(x_38725, Value(0.72)); add(t71803, ({ const Value t71802[] = {Value(2.0)}; call(g_38724, undefined, t71802, uint32_t(1)); })); }), add(o_38723, ({ const Value t71804[] = {Value(3.0)}; call(g_38724, undefined, t71804, uint32_t(1)); }))}), listed({({ Value t71806 = add(x_38725, Value(0.74)); add(t71806, ({ const Value t71805[] = {Value(4.0)}; call(g_38724, undefined, t71805, uint32_t(1)); })); }), ({ Value t71808 = add(o_38723, Value(w_38722)); add(t71808, ({ const Value t71807[] = {Value(5.0)}; call(g_38724, undefined, t71807, uint32_t(1)); })); })}), listed({add(x_38725, ({ const Value t71809[] = {Value(6.0)}; call(g_38724, undefined, t71809, uint32_t(1)); })), ({ Value t71811 = add(o_38723, Value(w_38722)); add(t71811, ({ const Value t71810[] = {Value(7.0)}; call(g_38724, undefined, t71810, uint32_t(1)); })); })})}); f4464(t71813, ({ const Value t71812[] = {lime_38581, Value((truthy(double(i32(num(i_38720->v)) & i32(2.0))) ? 0.95 : 1.02))}; call(G.dim10_4389, undefined, t71812, uint32_t(2)); }), 7.0, undefined, out10_38527); });
}
}
}
} }
}
}
(void)({ const Value t71814 = out10_38527; ({ const Value t71815[] = {Value(function(w4485, "", 2, {}, 2))}; invoke(t71814, NM(78), SITE(44212), t71815, uint32_t(1)); }); });
}
}
if (equal(q2_38530, TX(2605))) {
{
(void)f4454(8.0, 11.0, Value(function(w4486, "", 3, {L5_38528, R6_38529, out10_38527}, 2)), a2_38524, b_38525);
(void)f4457(Value((-1.85)), 0.78, 0.03, out10_38527, a2_38524, b_38525);
for (Walk t71816(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t71816.next();) { Value o_38737 = t71816.now();
(void)f4457(o_38737, 0.93, 0.34, out10_38527, a2_38524, b_38525);
}
(void)f4454(11.0, 12.0, Value(function(w4487, "", 3, {L5_38528, R6_38529, out10_38527}, 2)), a2_38524, b_38525);
(void)f4454(24.0, 13.0, Value(function(w4488, "", 2, {out10_38527}, 2)), a2_38524, b_38525);
if (((48.0 >= (num(a2_38524) - 1.0)) && less(Value(48.0), b_38525, 0))) {
{
(void)({ const Value t71817 = out10_38527; ({ const Value t71818[] = {made(SHAPE(682), {listed({listed({Value(47.84), L5_38528}), listed({Value(48.16), L5_38528}), listed({Value(48.16), R6_38529}), listed({Value(47.84), R6_38529})}), listed({Value(122.0), Value(127.0), Value(130.0)})})}; invoke(t71817, NM(2), SITE(44213), t71818, uint32_t(1)); }); });
(void)f4456(Value(48.0), 0.4, 0.05, out10_38527, L5_38528, R6_38529);
{ double i_38755 = 0.0;
for (; (i_38755 < 17.0); (i_38755 = (i_38755 + 1.0))) {
for (Walk t71820(listed({Value(47.88), Value(48.07)})); t71820.next();) { Value x_38756 = t71820.now();
(void)({ const Value t71821 = out10_38527; ({ const Value t71822[] = {made(SHAPE(682), {listed({listed({x_38756, ({ Value t71823 = add(L5_38528, Value(0.3)); add(t71823, Value((i_38755 * 0.6))); })}), listed({add(x_38756, Value(0.06)), ({ Value t71824 = add(L5_38528, Value(0.3)); add(t71824, Value((i_38755 * 0.6))); })}), listed({add(x_38756, Value(0.06)), ({ Value t71825 = add(L5_38528, Value(0.42)); add(t71825, Value((i_38755 * 0.6))); })}), listed({x_38756, ({ Value t71826 = add(L5_38528, Value(0.42)); add(t71826, Value((i_38755 * 0.6))); })})}), listed({Value(58.0), Value(60.0), Value(62.0)})})}; invoke(t71821, NM(2), SITE(44214), t71822, uint32_t(1)); }); });
}
} }
}
}

if ((less(a2_38524, Value(1.0), 0) && less(b_38525, Value((-1.0)), 1))) {
(void)f4489((-0.09), 0.18, 1.0, L5_38528, R6_38529, out10_38527);
}
if ((((100.584 >= (num(a2_38524) - 1.0)) && less(Value(100.584), b_38525, 0)) && equal(get(site_38523, NM(1458), SITE(44215)), Value(5.0)))) {
(void)f4489(100.584, 0.26, 2.0, L5_38528, R6_38529, out10_38527);
}
if (((30.0 >= (num(a2_38524) - 6.0)) && less(Value(30.0), b_38525, 0))) {
{
(void)f4453(Value(27.6), Value(1.7), 3.4, 1.3, listed({Value(0.74), Value(0.76), Value(0.78)}), MISSING, out10_38527);
(void)f4453(Value(28.4), Value(2.0), 1.8, 0.7, listed({Value(0.62), Value(0.65), Value(0.68)}), MISSING, out10_38527);
}
}
}
}
if (equal(q2_38530, TX(1954))) {
{
(void)f4454(13.0, 4.0, Value(function(w4490, "", 3, {L5_38528, R6_38529, out10_38527}, 2)), a2_38524, b_38525);
(void)f4454(31.0, 5.0, Value(function(w4491, "", 3, {out10_38527, L5_38528, R6_38529}, 2)), a2_38524, b_38525);
}
}
if (equal(q2_38530, TX(2606))) {
{
for (Walk t71827(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t71827.next();) { Value o_38777 = t71827.now();
(void)f4457(o_38777, 0.93, 0.5, out10_38527, a2_38524, b_38525);
}
(void)f4454(4.0, 6.0, Value(function(w4492, "", 3, {L5_38528, R6_38529, out10_38527}, 2)), a2_38524, b_38525);
}
}
if (equal(q2_38530, TX(1955))) {
{
for (Walk t71828(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t71828.next();) { Value o_38785 = t71828.now();
(void)f4457(o_38785, 1.1, 0.45, out10_38527, a2_38524, b_38525);
}
(void)f4454(6.0, 7.0, Value(function(w4493, "", 3, {L5_38528, out10_38527}, 2)), a2_38524, b_38525);
}
}
if ((equal(get(site_38523, NM(93), SITE(44216)), Value(1.0)) && less(a2_38524, Value(30.0), 0))) {
for (Walk t71829(listed({Value((-0.8)), Value(0.8), Value((-4.5)), Value((-2.9))})); t71829.next();) { Value o_38790 = t71829.now();
{ double i_38791 = 0.0;
for (; (i_38791 < 5.0); (i_38791 = (i_38791 + 1.0))) {
{
Value X_38792 = ({ double t71832 = ((-3.0) + (i_38791 * 4.2)); add(Value(t71832), ({ const Value t71831[] = {Value(i_38791), Value(660.0), Value((num(o_38790) * 10.0))}; call(G.hash_268, undefined, t71831, uint32_t(3)); })); }); double v_38793 = (equal(q2_38530, TX(2606)) ? 0.8 : 0.78);
if ((less(add(X_38792, Value(5.0)), a2_38524, 1) && less(X_38792, b_38525, 0))) {
(void)({ const Value t71833 = out10_38527; ({ const Value t71834[] = {made(SHAPE(683), {listed({listed({X_38792, Value((num(o_38790) - 0.16))}), listed({add(X_38792, Value(4.5)), Value((num(o_38790) - 0.12))}), listed({add(X_38792, Value(4.5)), add(o_38790, Value(0.12))}), listed({X_38792, add(o_38790, Value(0.16))})}), listed({Value((v_38793 + (i_38791 * 0.04))), Value((v_38793 + (i_38791 * 0.04))), Value((v_38793 + (i_38791 * 0.035)))})})}; invoke(t71833, NM(2), SITE(44217), t71834, uint32_t(1)); }); });
}
}
} }
}
}
return out10_38527;
}
// function 134945
Value w4478(const Call& c) { (void)c;   const Value L5_38528 = c.fn->held_()[0]; const Value R6_38529 = c.fn->held_()[1]; const Value out10_38527 = c.fn->held_()[2];  Value i_38687 = c[0]; Value X_38688 = c[1]; Value h4_38689 = c[2]; 
for (Walk t72004(listed({listed({L5_38528, Value(1.0), Value(0.0)}), listed({R6_38529, Value((-1.0)), Value(1.0)})})); t72004.next();) { const Value t72005 = listOf(t72004.now()); Value e_38690 = element(t72005, 0.0); Value g_38691 = element(t72005, 1.0); Value j_38692 = element(t72005, 2.0);
if (less(({ const Value t72006[] = {j_38692}; call(h4_38689, undefined, t72006, uint32_t(1)); }), Value(0.7), 0)) {
{
double w_38693 = ((0.7 + (1.3 * num(({ const Value t72007[] = {j_38692, Value(1.0)}; call(h4_38689, undefined, t72007, uint32_t(2)); })))) * num(g_38691)); double l_38694 = (5.0 + (7.0 * num(({ const Value t72008[] = {j_38692, Value(2.0)}; call(h4_38689, undefined, t72008, uint32_t(2)); })))); Value x_38695 = add(X_38688, Value((4.0 * num(({ const Value t72009[] = {j_38692, Value(3.0)}; call(h4_38689, undefined, t72009, uint32_t(2)); })))));
for (Walk t72010(listed({listed({Value(1.0), listed({Value(138.0), Value(119.0), Value(92.0)}), Value(5.0)}), listed({Value(0.66), listed({Value(172.0), Value(146.0), Value(106.0)}), Value(6.0)})})); t72010.next();) { const Value t72011 = listOf(t72010.now()); Value k_38696 = element(t72011, 0.0); Value c2_38697 = element(t72011, 1.0); Value z_38698 = element(t72011, 2.0);
{
(void)({ const Value t72012 = out10_38527; ({ const Value t72013[] = {made(SHAPE(686), {listed({listed({add(x_38695, Value(((l_38694 * (1.0 - num(k_38696))) * 0.4))), e_38690}), listed({add(x_38695, Value((l_38694 * num(k_38696)))), e_38690}), listed({add(x_38695, Value(((l_38694 * num(k_38696)) * 0.74))), add(e_38690, Value(((w_38693 * num(k_38696)) * 0.7)))}), listed({add(x_38695, Value((l_38694 * (0.2 + (0.2 * (1.0 - num(k_38696))))))), add(e_38690, Value((w_38693 * num(k_38696))))})}), c2_38697, z_38698, j_38692})}; invoke(t72012, NM(2), SITE(44239), t72013, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// find 135070
Value f4494(Value w_38794, Value from4_38795, Value site_38796) { 

Value s2_38798 = from4_38795;
for (Walk t72120(({ const Value t72121 = get(site_38796, NM(623), SITE(44253)); truthy(t72121) ? t72121 : Value(array()); })); t72120.next();) { Value r4_38802 = t72120.now();
{
if (!truthy(({ Value t72123; t72123 = ({ const Value t72124 = get(get(w_38794, NM(104), SITE(44254)), NM(649), SITE(44255)); if (t72124.none()) goto L72122; element(t72124, r4_38802); }); L72122: t72123; }))) {
continue;
}
bool now4_38803 = (equal(get(({ const Value t72125 = w_38794; ({ const Value t72126[] = {from4_38795, Value(12.0)}; invoke(t72125, NM(81), SITE(44256), t72126, uint32_t(2)); }); }), NM(623), SITE(44257)), r4_38802) && equal(get(({ const Value t72127 = w_38794; ({ const Value t72128[] = {add(from4_38795, Value(1500.0)), Value(12.0)}; invoke(t72127, NM(81), SITE(44258), t72128, uint32_t(2)); }); }), NM(623), SITE(44259)), r4_38802)); Value q2_38804 = (now4_38803 ? from4_38795 : ({ Value t72130; t72130 = ({ const Value t72131 = w_38794; const Value t72132 = get(t72131, NM(660), SITE(44260)); if (t72132.none()) goto L72129; ({ const Value t72133[] = {r4_38802, from4_38795}; call(t72132, t72131, t72133, uint32_t(2)); }); }); L72129: t72130; }));
if (((equal(q2_38804, null) || equal(q2_38804, ({ 0.0; undefined; }))) || ((num(q2_38804) - num(from4_38795)) > 2500000.0))) {
continue;
}
(void)(s2_38798 = (now4_38803 ? from4_38795 : add(q2_38804, Value(2700.0))));
break;
}
}
{ double i_38805 = 0.0;
for (; ((i_38805 < 60.0) && !f4495(s2_38798, w_38794)); (i_38805 = (i_38805 + 1.0))) {
(void)(s2_38798 = add(s2_38798, Value(250.0)));
} }
return s2_38798;
}
// r4 135394
Value f4536(double q2_39099, Value e_39100, Value sd_39078, double n3_39082) { Globals& G = *now_; if (missing(e_39100)) e_39100 = Value(0.0); 
return ({ const Value t72537[] = {sd_39078, Value((2030.0 + q2_39099)), Value(n3_39082), e_39100}; call(G.hash_268, undefined, t72537, uint32_t(4)); });
}
// function 137942
Value w4634(const Call& c) { (void)c;     Value y_39793 = c[0]; Value i_39794 = c[1]; Value l_39795 = c[2]; 
return Value((!truthy(i_39794) || ((num(y_39793) - num(element(l_39795, (num(i_39794) - 1.0)))) > 0.12)));
}
// one11 138741
Value f4776(Value a2_40628, Value d_40629, Value g_40625, Box* x02_40617, Value y02_40618, Box* x12_40619, Value y12_40620, Value L5_40606, Value c2_40601) { 
Value y_40630 = element(g_40625, 1.0);
for (Walk t75166(listed({listed({a2_40628, x02_40617->v, y02_40618}), listed({d_40629, x12_40619->v, y02_40618}), listed({d_40629, x12_40619->v, y12_40620}), listed({a2_40628, x02_40617->v, y02_40618}), listed({d_40629, x12_40619->v, y12_40620}), listed({a2_40628, x02_40617->v, y12_40620})})); t75166.next();) { const Value t75167 = listOf(t75166.now()); Value q2_40631 = element(t75167, 0.0); Value u_40632 = element(t75167, 1.0); Value v_40633 = element(t75167, 2.0);
(void)({ const Value t75168 = L5_40606; ({ const Value t75169[] = {element(q2_40631, 0.0), add(y_40630, v_40633), element(q2_40631, 1.0), Value(f4774(u_40632, c2_40601)), Value(f4775(v_40633, c2_40601))}; invoke(t75168, NM(2), SITE(46754), t75169, uint32_t(5)); }); });
}
return undefined;
}
// P15 139517
Value f4812(Value X_40864, Value d_40865, Value V5_40842, Value q2_40855) { 
return ({ Value t75750 = ({ const Value t75746 = V5_40842; ({ const Value t75747[] = {get(q2_40855, NM(481), SITE(47156))}; invoke(t75746, NM(481), SITE(47157), t75747, uint32_t(1)); }); }); add(t75750, Value(({ double t75749 = ({ double t75748 = (num(X_40864) - num(get(q2_40855, NM(481), SITE(47158)))); (t75748 * num(get(V5_40842, NM(302), SITE(47159)))); }); (t75749 * f4810(d_40865)); }))); });
}
// under13 139911
Value f4837(double X_40983, Value S44_40961, Value sc_40943) { 
return f4856(get(S44_40961, NM(902), SITE(47389)), sc_40943);
}
// low9 140438
double f4911(Value X_41506, Value o_41507, Value sc_41442, Value cache2_41449, Value out10_41444) { 
return (Jmin(0.0, num(({ const Value t77055 = sc_41442; ({ const Value t77056[] = {f4903(X_41506, cache2_41449, sc_41442, out10_41444), o_41507}; invoke(t77055, NM(1934), SITE(47921), t77056, uint32_t(2)); }); }))) - 0.1);
}
// at19 144205
Value f5036(Value z_42281, double d_42282, Value y02_42276, Value y12_42277, Value trim__42211, Value two11_42196, Value body__42210, Value D11_42205, Value A3_42189, Value high4_42188, Value S44_42187) { 
Value o_42284 = f5037(0.6, y02_42276, y12_42277, z_42281, d_42282, trim__42211, two11_42196, body__42210, D11_42205, A3_42189, high4_42188, S44_42187);
return f5031((({ Value t78059 = lengthOf(({ const Value t78057 = o_42284; ({ const Value t78058[] = {Value(function(w5039, "", 1, {}, 2))}; invoke(t78057, NM(70), SITE(48489), t78058, uint32_t(1)); }); }), SITE(48490)); less(t78059, Value((num(lengthOf(o_42284, SITE(48491))) * 0.3)), 1); }) ? o_42284 : f5037(0.16, y02_42276, y12_42277, z_42281, d_42282, trim__42211, two11_42196, body__42210, D11_42205, A3_42189, high4_42188, S44_42187)), 2.0);
}
// function 144880
Value w5160(const Call& c) { (void)c;     Value v_42964 = c[0]; Value q2_42965 = c[1]; 
return add(v_42964, element(get(q2_42965, NM(124), SITE(49400)), 1.0));
}
// function 145051
Value w5205(const Call& c) { (void)c;   const double tw_42545 = num(c.fn->held_()[0]); const double kE_42547 = num(c.fn->held_()[1]); const double S44_42535 = num(c.fn->held_()[2]); const double sideY_42544 = num(c.fn->held_()[3]); const double th2_42546 = num(c.fn->held_()[4]); const double TT_42537 = num(c.fn->held_()[5]);  Value v_43185 = c[0]; 
return ({ double t79779 = (-num(element(v_43185, 0.0))); f5116(Value(t79779), element(v_43185, 1.0), Value(1.0), tw_42545, kE_42547, S44_42535, sideY_42544, th2_42546, TT_42537); });
}
// function 145246
Value w5240(const Call& c) { (void)c;   const Value wear5_43473 = c.fn->held_()[0]; const Value at__43459 = c.fn->held_()[1]; const Value V32_43460 = c.fn->held_()[2]; const Value x03_43474 = c.fn->held_()[3]; const Value N36_43461 = c.fn->held_()[4]; const Value put7_42583 = c.fn->held_()[5]; const Value names6_43455 = c.fn->held_()[6]; const Value c2_42548 = c.fn->held_()[7]; const double S44_42535 = num(c.fn->held_()[8]); const double TT_42537 = num(c.fn->held_()[9]); const Value V5_42582 = c.fn->held_()[10]; const Value len3_42541 = c.fn->held_()[11];  Value a2_43475 = c[0]; Value b_43476 = c[1]; Value e_43477 = c[2]; Value na_43478 = c[3]; Value nb_43479 = c[4]; Value ne_43480 = c[5]; Value k_43481 = c[6]; 
bool paint4_43482 = equal(k_43481, TX(120)); Value uv_43483 = (paint4_43482 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t79848 = at__43459; const Value t79849 = ({ const Value t79850 = element(wear5_43473, k_43481); truthy(t79850) ? t79850 : k_43481; }); Value t79847 = element(t79848, t79849); if (!truthy(t79847)) { t79847 = f5235(k_43481, ({ const Value t79851 = element(wear5_43473, k_43481); truthy(t79851) ? t79851 : k_43481; }), names6_43455, c2_42548, S44_42535, TT_42537); put(t79848, t79849, t79847); } t79847; })); Value A3_43484 = ({ const Value t79854 = ({ const Value t79852 = listed({a2_43475, b_43476, e_43477}); ({ const Value t79853[] = {V32_43460}; invoke(t79852, NM(16), SITE(49520), t79853, uint32_t(1)); }); }); ({ const Value t79855[] = {Value(function(w5241, "", 1, {x03_43474}, 2))}; invoke(t79854, NM(16), SITE(49521), t79855, uint32_t(1)); }); }); Value M32_43485 = ({ const Value t79856 = listed({na_43478, nb_43479, ne_43480}); ({ const Value t79857[] = {N36_43461}; invoke(t79856, NM(16), SITE(49522), t79857, uint32_t(1)); }); }); Value m3_43486 = ({ const Value t79858 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t79859[] = {Value(function(w5242, "", 1, {M32_43485}, 2))}; invoke(t79858, NM(16), SITE(49523), t79859, uint32_t(1)); }); });
Value u_43487 = ({ const Value t79860 = element(A3_43484, 1.0); ({ const Value t79861[] = {Value(function(w5243, "", 2, {A3_43484}, 2))}; invoke(t79860, NM(16), SITE(49524), t79861, uint32_t(1)); }); }); Value w2_43488 = ({ const Value t79862 = element(A3_43484, 2.0); ({ const Value t79863[] = {Value(function(w5244, "", 2, {A3_43484}, 2))}; invoke(t79862, NM(16), SITE(49525), t79863, uint32_t(1)); }); });
for (Walk t79864(((({ double t79878 = ({ double t79873 = ({ double t79868 = ({ double t79867 = ({ Value t79865 = element(u_43487, 1.0); (num(t79865) * num(element(w2_43488, 2.0))); }); (t79867 - ({ Value t79866 = element(u_43487, 2.0); (num(t79866) * num(element(w2_43488, 1.0))); })); }); (t79868 * num(element(m3_43486, 0.0))); }); (t79873 + ({ double t79872 = ({ double t79871 = ({ Value t79869 = element(u_43487, 2.0); (num(t79869) * num(element(w2_43488, 0.0))); }); (t79871 - ({ Value t79870 = element(u_43487, 0.0); (num(t79870) * num(element(w2_43488, 2.0))); })); }); (t79872 * num(element(m3_43486, 1.0))); })); }); (t79878 + ({ double t79877 = ({ double t79876 = ({ Value t79874 = element(u_43487, 0.0); (num(t79874) * num(element(w2_43488, 1.0))); }); (t79876 - ({ Value t79875 = element(u_43487, 1.0); (num(t79875) * num(element(w2_43488, 0.0))); })); }); (t79877 * num(element(m3_43486, 2.0))); })); }) >= 0.0) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}))); t79864.next();) { Value i_43495 = t79864.now();
(void)({ Value t79879 = element(A3_43484, i_43495); f5117(t79879, uv_43483, Value((paint4_43482 ? 1.0 : 0.0)), Value(0.0), element(M32_43485, i_43495), V5_42582, len3_42541); });
}
return undefined;
}
// function 145281
Value w5256(const Call& c) { (void)c;   const Value liftH_42576 = c.fn->held_()[0]; const double d_43537 = num(c.fn->held_()[1]);  Value x_43538 = c[0]; 
return ({ const Value t79917[] = {x_43538, Value((d_43537 + 14.0))}; call(liftH_42576, undefined, t79917, uint32_t(2)); });
}
// function 145585
Value w5277(const Call& c) { (void)c;   const double top3_43634 = num(c.fn->held_()[0]);  Value v_43635 = c[0]; 
return Value(Jround(num(add(v_43635, Value((Jmax(0.0, top3_43634) * 9.0))))));
}
// roll5 157413
Value w5449(const Call& c) { Globals& G = *now_; (void)c;     Value W9_44946 = c[0]; Value h4_44947 = c[1]; const Value t82681 = c[2]; needObject(t82681); Value v_44948 = get(t82681, NM(296), SITE(51442)); Value t82682 = get(t82681, NM(751), SITE(51443)); if (t82682.undef()) t82682 = Value(0.0); Value ask2_44949 = t82682; Value t82683 = get(t82681, NM(722), SITE(51444)); if (t82683.undef()) t82683 = Value(0.0); Value curve9_44950 = t82683; Value t82684 = get(t82681, NM(2020), SITE(51445)); if (t82684.undef()) t82684 = Value(0.9); Value mu_44951 = t82684; Value t82685 = get(t82681, NM(834), SITE(51446)); if (t82685.undef()) t82685 = Value(1.0); Value load_44952 = t82685; Value t82686 = get(t82681, NM(647), SITE(51447)); if (t82686.undef()) t82686 = listed({Value((-1.0)), Value(1.0)}); Value room9_44953 = t82686; Value t82687 = get(t82681, NM(568), SITE(51448)); if (t82687.undef()) t82687 = null; Value wall6_44954 = t82687; Value t82688 = get(t82681, NM(1538), SITE(51449)); if (t82688.undef()) t82688 = Value(0.5); Value loose3_44955 = t82688; Value t82689 = get(t82681, NM(615), SITE(51450)); if (t82689.undef()) t82689 = Value(0.0); Value along4_44956 = t82689; Value t82690 = get(t82681, NM(2027), SITE(51451)); if (t82690.undef()) t82690 = Value(0.0); Value gas_44957 = t82690; Value t82691 = get(t82681, NM(392), SITE(51452)); if (t82691.undef()) t82691 = Value(0.0); Value brake_44958 = t82691; Value t82692 = get(t82681, NM(110), SITE(51453)); if (t82692.undef()) t82692 = Value(false); Value wild3_44959 = t82692; Value t82693 = get(t82681, NM(567), SITE(51454)); if (t82693.undef()) t82693 = Value(0.0); Value bank7_44960 = t82693; Value t82694 = get(t82681, NM(203), SITE(51455)); if (t82694.undef()) t82694 = null; Value hard_44961 = t82694; Value t82695 = get(t82681, NM(2), SITE(51456)); if (t82695.undef()) t82695 = Value(0.0); Value push_44962 = t82695; Value t82696 = get(t82681, NM(2051), SITE(51457)); if (t82696.undef()) t82696 = Value(true); Value tc_44963 = t82696; Value t82697 = get(t82681, NM(1803), SITE(51458)); if (t82697.undef()) t82697 = Value(true); Value abs13_44964 = t82697; Value t82698 = get(t82681, NM(2052), SITE(51459)); if (t82698.undef()) t82698 = Value(false); Value pull2_44965 = t82698; Value t82699 = get(t82681, NM(2053), SITE(51460)); if (t82699.undef()) t82699 = Value(false); Value torn_44966 = t82699; Value t82700 = get(t82681, NM(2054), SITE(51461)); if (t82700.undef()) t82700 = null; Value mild2_44967 = t82700; 
Value K2_44968 = get(W9_44946, NM(1204), SITE(51462)); double a2_44969 = std::fabs(num(v_44948)); double beyond_44970 = ({ double t82703 = ({ Value t82701 = element(room9_44953, 0.0); (num(t82701) - num(get(W9_44946, NM(8), SITE(51463)))); }); Jmax(Jmax(t82703, ({ Value t82702 = get(W9_44946, NM(8), SITE(51464)); (num(t82702) - num(element(room9_44953, 1.0))); })), 0.0); }); Value off3_44971 = ({ const Value t82705 = ({ const Value t82704[] = {Value((beyond_44970 / 1.6))}; call(G.clamp25_5238, undefined, t82704, uint32_t(1)); }); set(W9_44946, NM(442), t82705, SITE(51465)); t82705; }); double C7_44972 = (({ double t82707 = ({ double t82706 = (num(mu_44951) * num(load_44952)); (t82706 * G.G19_5237); }); (t82707 * (1.0 - (num(off3_44971) * (1.0 - num(loose3_44955))))); }) + 0.000001); double A3_44973 = (1.06 * C7_44972); double best2_44974 = ({ double t82711 = ({ double t82710 = G.PEAK3_5243; (t82710 * ({ double t82709 = (1.0 + (0.9 * num(off3_44971))); (t82709 + (0.8 * (1.0 - num(({ const Value t82708[] = {Value((num(mu_44951) / 0.7))}; call(G.clamp25_5238, undefined, t82708, uint32_t(1)); }))))); })); }); (t82711 * (truthy(get(K2_44968, NM(850), SITE(51466))) ? 1.2 : 1.0)); }); double gr_44975 = (G.G19_5237 * std::sin(num(bank7_44960)));
(void)({ const double t82712 = a2_44969; set(W9_44946, NM(60), Value(t82712), SITE(51467)); t82712; });
(void)({ const Value t82713 = W9_44946; const Value t82715 = get(t82713, NM(2055), SITE(51468)); const Value t82716 = add(t82715, h4_44947); set(t82713, NM(2055), t82716, SITE(51469)); t82716; });
if (less(get(W9_44946, NM(2056), SITE(51470)), Value(0.0), 1)) {
{
double d_45002 = ({ Value t82717 = get(W9_44946, NM(2056), SITE(51471)); Jmin(num(t82717), (70.0 * num(h4_44947))); });
(void)({ const Value t82718 = W9_44946; const Value t82720 = get(t82718, NM(2056), SITE(51472)); const double t82721 = (num(t82720) - d_45002); set(t82718, NM(2056), Value(t82721), SITE(51473)); t82721; });
(void)({ const Value t82722 = W9_44946; const Value t82724 = get(t82722, NM(2057), SITE(51474)); const double t82725 = (num(t82724) - d_45002); set(t82722, NM(2057), Value(t82725), SITE(51475)); t82725; });
}
}
{
double o_45003 = (truthy(({ const Value t82728 = torn_44966; !truthy(t82728) ? t82728 : Value((a2_44969 > 8.0)); })) ? (std::sqrt(({ double t82727 = std::fabs(((num(v_44948) * num(v_44948)) * num(curve9_44950))); (t82727 / ({ double t82726 = (num(mu_44951) * num(load_44952)); (t82726 * G.G19_5237); })); })) - 1.0) : 0.0);
if (less(Value(o_45003), get(W9_44946, NM(2058), SITE(51476)), 1)) {
{
(void)({ const double t82729 = o_45003; set(W9_44946, NM(2058), Value(t82729), SITE(51477)); t82729; });
(void)({ const double t82730 = std::fabs(num(curve9_44950)); set(W9_44946, NM(2059), Value(t82730), SITE(51478)); t82730; });
}
} else {
if ((o_45003 < 0.01)) {
(void)({ const Value t82731 = W9_44946; const Value t82733 = get(t82731, NM(2058), SITE(51479)); const double t82734 = (num(t82733) * std::exp(((-num(h4_44947)) / 1.2))); set(t82731, NM(2058), Value(t82734), SITE(51480)); t82734; });
}
}
}
if (truthy(get(W9_44946, NM(610), SITE(51481)))) {
{
(void)({ const double t82735 = 0.0; set(W9_44946, NM(1447), Value(t82735), SITE(51482)); t82735; });
(void)({ const double t82736 = 1.0; set(W9_44946, NM(762), Value(t82736), SITE(51483)); t82736; });
(void)({ const double t82739 = ({ const double t82738 = ({ const double t82737 = 0.0; set(W9_44946, NM(4), Value(t82737), SITE(51484)); t82737; }); set(W9_44946, NM(61), Value(t82738), SITE(51485)); t82738; }); set(W9_44946, NM(645), Value(t82739), SITE(51486)); t82739; });
return ({ const Value t82740 = W9_44946; ({ const Value t82741[] = {h4_44947, Value(a2_44969), Value(A3_44973), Value((((num(v_44948) * num(v_44948)) * num(curve9_44950)) - gr_44975)), wall6_44954}; invoke(t82740, NM(15), SITE(51487), t82741, uint32_t(5)); }); });
}
}
Value lon_44976 = ({ const Value t82742[] = {Value((num(along4_44956) / (A3_44973 * 1.05))), Value((-1.0)), Value(1.0)}; call(G.clamp25_5238, undefined, t82742, uint32_t(3)); }); double br_44977 = (less(lon_44976, Value(0.0), 0) ? (-num(lon_44976)) : 0.0); bool locks2_44978 = ((!truthy(abs13_44964) && less(brake_44958, Value(0.9), 1)) && (a2_44969 > 3.0)); double cf_44979 = ((Jmax((locks2_44978 ? 0.2 : 0.6), std::sqrt((1.0 - (br_44977 * br_44977)))) * ((equal(get(K2_44968, NM(2009), SITE(51488)), Value(1.0)) && less(lon_44976, Value(0.0), 1)) ? Jmax(0.62, std::sqrt((1.0 - Jpow(Jmin(1.0, (num(lon_44976) * 1.5)), 2.0)))) : 1.0)) * 0.97);
double has10_44980 = ((less(gas_44957, Value(0.05), 1) && !equal(get(K2_44968, NM(2009), SITE(51490)), Value(1.0))) ? ({ double t82743 = Jmax((Jmax(0.0, num(lon_44976)) * A3_44973), (num(gas_44957) * num(push_44962))); (t82743 / (A3_44973 * (equal(get(K2_44968, NM(2009), SITE(51489)), Value(2.0)) ? 1.25 : 0.62))); }) : 0.0); double least_44981 = (truthy(get(W9_44946, NM(736), SITE(51491))) ? 0.9 : (!truthy(wild3_44959) ? 0.93 : (truthy(tc_44963) ? 0.8 : 0.5))); double cr_44982 = (truthy(({ const Value t82744 = pull2_44965; !truthy(t82744) ? t82744 : Value((a2_44969 > 4.0)); })) ? 0.4 : Jmax(((has10_44980 > 0.0) ? least_44981 : 0.7), std::sqrt(Jmax(0.0, (1.0 - Jpow(Jmin(1.0, has10_44980), 2.0))))));
(void)({ const Value t82745 = W9_44946; const Value t82747 = get(t82745, NM(125), SITE(51492)); const Value t82748 = add(t82747, Value(({ double t82752 = ({ Value t82750 = ({ const Value t82749[] = {Value((-num(ask2_44949))), Value((-1.0)), Value(1.0)}; call(G.clamp25_5238, undefined, t82749, uint32_t(3)); }); (num(t82750) - num(get(W9_44946, NM(125), SITE(51493)))); }); (t82752 * (1.0 - std::exp(({ double t82751 = (-num(h4_44947)); (t82751 / num(get(W9_44946, NM(1520), SITE(51494)))); })))); }))); set(t82745, NM(125), t82748, SITE(51495)); t82748; });
double end2_44983 = ((({ Value t82754 = get(W9_44946, NM(645), SITE(51497)); (num(t82754) * num(get(W9_44946, NM(125), SITE(51498)))); }) > 0.0) ? (1.0 - num(({ const Value t82753[] = {Value(std::fabs(num(get(W9_44946, NM(645), SITE(51496))))), Value(0.7), Value((G.MOST19_5244 - 0.06))}; call(G.ease13_5239, undefined, t82753, uint32_t(3)); }))) : 1.0); double kw_44984 = (({ Value t82756 = get(W9_44946, NM(125), SITE(51499)); (num(t82756) * num(({ const Value t82755[] = {K2_44968, v_44948, Value(C7_44972)}; call(G.lockOf_5248, undefined, t82755, uint32_t(3)); }))); }) * end2_44983); double rw_44985 = (num(v_44948) * kw_44984); double t_44986 = (0.08 * num(get(K2_44968, NM(302), SITE(51500))));
Value f3_44987 = ({ const Value t82757[] = {Value(a2_44969), Value(3.0), Value(7.0)}; call(G.ease13_5239, undefined, t82757, uint32_t(3)); }); double b_44988 = (num(get(K2_44968, NM(207), SITE(51501))) / 2.0);
double need3_44989 = 0.0; double ff_44990 = 0.0; double fr_44991 = 0.0;
if ((less(v_44948, Value(0.0), 1) && less(f3_44987, Value(0.0), 1))) {
{
double ang_45004 = (std::atan2(({ Value t82758 = get(W9_44946, NM(4), SITE(51502)); (num(t82758) - (b_44988 * num(get(W9_44946, NM(61), SITE(51503))))); }), Jmax(2.5, a2_44969)) / best2_44974);
(void)(fr_44991 = ((-num(({ const Value t82759[] = {Value(ang_45004)}; call(G.tyre3_5242, undefined, t82759, uint32_t(1)); }))) * cr_44982));
bool past_45005 = (({ double t82760 = (rw_44985 - num(get(W9_44946, NM(61), SITE(51504)))); (t82760 * num(get(W9_44946, NM(61), SITE(51505)))); }) < 0.0); Value lead_45006 = ({ const Value t82761[] = {Value(({ double t82765 = (({ double t82763 = ({ Value t82762 = get(K2_44968, NM(207), SITE(51506)); (num(t82762) * num(get(K2_44968, NM(532), SITE(51507)))); }); (t82763 * (rw_44985 - num(get(W9_44946, NM(61), SITE(51508))))); }) / (A3_44973 * t_44986)); (t82765 * (past_45005 ? (2.5 - (1.7 * num(({ const Value t82764[] = {Value(std::fabs(ang_45004)), Value(0.7), Value(1.5)}; call(G.ease13_5239, undefined, t82764, uint32_t(3)); })))) : 1.0)); })), Value((-0.7)), Value(0.7)}; call(G.clamp25_5238, undefined, t82761, uint32_t(3)); });
(void)(need3_44989 = ({ double t82767 = (((num(v_44948) * num(v_44948)) * kw_44984) / A3_44973); (t82767 + (num(lead_45006) * (((num(lead_45006) * ang_45004) < 0.0) ? (1.0 - num(({ const Value t82766[] = {Value(std::fabs(ang_45004)), Value(0.45), Value(0.85)}; call(G.ease13_5239, undefined, t82766, uint32_t(3)); }))) : 1.0))); }));
(void)(ff_44990 = ({ double t82770 = (num(({ const Value t82768[] = {Value(need3_44989), Value((-1.0)), Value(1.0)}; call(G.clamp25_5238, undefined, t82768, uint32_t(3)); })) * cf_44979); (t82770 * (1.0 - (0.05 * num(({ const Value t82769[] = {Value((((std::fabs(kw_44984) * num(v_44948)) * num(v_44948)) / A3_44973)), Value(1.0), Value(1.1)}; call(G.ease13_5239, undefined, t82769, uint32_t(3)); }))))); }));
double turn8_45007 = ({ double t82773 = (A3_44973 * ({ double t82771 = ff_44990; (t82771 - fr_44991); })); (t82773 / ({ Value t82772 = get(K2_44968, NM(207), SITE(51509)); (num(t82772) * num(get(K2_44968, NM(532), SITE(51510)))); })); }); double side8_45008 = ({ double t82775 = (((A3_44973 * ({ double t82774 = ff_44990; (t82774 + fr_44991); })) / 2.0) + gr_44975); (t82775 - (num(v_44948) * num(get(W9_44946, NM(61), SITE(51511))))); });
(void)({ const Value t82776 = W9_44946; const Value t82778 = get(t82776, NM(61), SITE(51512)); const Value t82779 = add(t82778, Value(((turn8_45007 * num(h4_44947)) * num(f3_44987)))); set(t82776, NM(61), t82779, SITE(51513)); t82779; });
(void)({ const Value t82780 = W9_44946; const Value t82782 = get(t82780, NM(4), SITE(51514)); const Value t82783 = add(t82782, Value(((side8_45008 * num(h4_44947)) * num(f3_44987)))); set(t82780, NM(4), t82783, SITE(51515)); t82783; });
}
}
if (less(f3_44987, Value(1.0), 0)) {
{
double c3_45009 = (num(v_44948) * kw_44984); double q2_45010 = ({ double t82785 = (1.0 - num(f3_44987)); (t82785 * (1.0 - std::exp(({ double t82784 = (-num(h4_44947)); (t82784 / (0.09 * num(get(K2_44968, NM(302), SITE(51516))))); })))); });
(void)({ const Value t82786 = W9_44946; const Value t82788 = get(t82786, NM(61), SITE(51517)); const Value t82789 = add(t82788, Value(((c3_45009 - num(get(W9_44946, NM(61), SITE(51518)))) * q2_45010))); set(t82786, NM(61), t82789, SITE(51519)); t82789; });
(void)({ const Value t82790 = W9_44946; const Value t82792 = get(t82790, NM(4), SITE(51520)); const Value t82793 = add(t82792, Value(({ double t82796 = ({ double t82795 = ({ double t82794 = ((b_44988 * num(get(W9_44946, NM(61), SITE(51521)))) * 0.9); (t82794 - num(get(W9_44946, NM(4), SITE(51522)))); }); (t82795 * (1.0 - num(f3_44987))); }); (t82796 * (1.0 - std::exp(((-num(h4_44947)) / 0.05)))); }))); set(t82790, NM(4), t82793, SITE(51523)); t82793; });
}
}
{
double most2_45011 = (0.84 * Jmax(a2_44969, 0.5));
(void)({ const Value t82798 = ({ const Value t82797[] = {get(W9_44946, NM(4), SITE(51524)), Value((-most2_45011)), Value(most2_45011)}; call(G.clamp25_5238, undefined, t82797, uint32_t(3)); }); set(W9_44946, NM(4), t82798, SITE(51525)); t82798; });
}
double c2_44992 = std::cos(num(get(W9_44946, NM(645), SITE(51526)))); double s2_44993 = std::sin(num(get(W9_44946, NM(645), SITE(51527)))); double far8_44994 = Jmax(0.3, (1.0 + (num(curve9_44950) * num(get(W9_44946, NM(8), SITE(51528)))))); double went_44995 = (({ double t82799 = (num(v_44948) * c2_44992); (t82799 - (num(get(W9_44946, NM(4), SITE(51529))) * s2_44993)); }) / far8_44994);
(void)({ const Value t82801 = ((a2_44969 > 0.05) ? ({ const Value t82800[] = {Value((went_44995 / num(v_44948))), Value(0.0), Value(1.25)}; call(G.clamp25_5238, undefined, t82800, uint32_t(3)); }) : Value(1.0)); set(W9_44946, NM(762), t82801, SITE(51530)); t82801; });
(void)({ const Value t82802 = W9_44946; const Value t82804 = get(t82802, NM(645), SITE(51531)); const Value t82805 = add(t82804, Value((({ Value t82806 = get(W9_44946, NM(61), SITE(51532)); (num(t82806) - (num(curve9_44950) * went_44995)); }) * num(h4_44947)))); set(t82802, NM(645), t82805, SITE(51533)); t82805; });
(void)({ const double t82809 = (-({ double t82808 = (num(v_44948) * std::sin(num(get(W9_44946, NM(645), SITE(51534))))); (t82808 + ({ Value t82807 = get(W9_44946, NM(4), SITE(51535)); (num(t82807) * std::cos(num(get(W9_44946, NM(645), SITE(51536))))); })); })); set(W9_44946, NM(861), Value(t82809), SITE(51537)); t82809; });
(void)({ const Value t82810 = W9_44946; const Value t82812 = get(t82810, NM(8), SITE(51538)); const Value t82813 = add(t82812, Value((num(get(W9_44946, NM(861), SITE(51539))) * num(h4_44947)))); set(t82810, NM(8), t82813, SITE(51540)); t82813; });
if (({ double t82814 = std::fabs(num(get(W9_44946, NM(645), SITE(51541)))); (t82814 > G.MOST19_5244); })) {
{
(void)({ const double t82816 = ({ double t82815 = Jsign(num(get(W9_44946, NM(645), SITE(51542)))); (t82815 * G.MOST19_5244); }); set(W9_44946, NM(645), Value(t82816), SITE(51543)); t82816; });
if ((({ Value t82817 = get(W9_44946, NM(61), SITE(51544)); (num(t82817) * num(get(W9_44946, NM(645), SITE(51545)))); }) > 0.0)) {
(void)({ const Value t82818 = W9_44946; const Value t82820 = get(t82818, NM(61), SITE(51546)); const double t82821 = (num(t82820) * std::exp(((-num(h4_44947)) / 0.05))); set(t82818, NM(61), Value(t82821), SITE(51547)); t82821; });
}
}
}
double ay2_44996 = (less(f3_44987, Value(0.0), 1) ? (((A3_44973 * ({ double t82822 = ff_44990; (t82822 + fr_44991); })) / 2.0) * num(f3_44987)) : (num(v_44948) * num(get(W9_44946, NM(61), SITE(51548))))); double beta_44997 = ((a2_44969 > 3.0) ? std::atan2(num(get(W9_44946, NM(4), SITE(51549))), a2_44969) : 0.0); double rear2_44998 = ((std::fabs(std::atan2(({ Value t82823 = get(W9_44946, NM(4), SITE(51550)); (num(t82823) - (b_44988 * num(get(W9_44946, NM(61), SITE(51551))))); }), Jmax(2.5, a2_44969))) / best2_44974) * num(f3_44987)); double use_44999 = ({ const double t82826 = ({ double t82825 = ({ double t82824 = (std::fabs(need3_44989) / cf_44979); Jmax(t82824, ((rear2_44998 < 1.0) ? (std::fabs(fr_44991) / cr_44982) : rear2_44998)); }); (t82825 * (less(f3_44987, Value(0.0), 1) ? 1.0 : 0.0)); }); set(W9_44946, NM(855), Value(t82826), SITE(51552)); t82826; }); double over25_45000 = (num(({ const Value t82827[] = {Value((std::fabs(need3_44989) / cf_44979)), Value(1.0), Value(1.5)}; call(G.ease13_5239, undefined, t82827, uint32_t(3)); })) * num(f3_44987)); Value slide4_45001 = ({ const Value t82828[] = {Value(rear2_44998), Value(1.0), Value(3.0)}; call(G.ease13_5239, undefined, t82828, uint32_t(3)); });
(void)({ const double t82829 = (-ay2_44996); set(W9_44946, NM(862), Value(t82829), SITE(51553)); t82829; });
(void)({ const double t82830 = (1.0 - std::sqrt(Jmax(0.0, (1.0 - Jpow(Jmin(1.0, (std::fabs(ay2_44996) / C7_44972)), 2.0))))); set(W9_44946, NM(2060), Value(t82830), SITE(51554)); t82830; });
(void)({ const double t82840 = ((a2_44969 < 1.0) ? 0.0 : ({ double t82839 = Jmin((0.6 * A3_44973), ((((A3_44973 * 0.12) * Jpow(Jmin(1.0, use_44999), 2.0)) + ((0.2 * A3_44973) * over25_45000)) + (((0.7 * A3_44973) * std::fabs(std::sin(beta_44997))) * num(slide4_45001)))); (t82839 + ({ double t82838 = (num(off3_44971) * ({ double t82836 = ({ double t82834 = (truthy(torn_44966) ? 1.5 : 0.6); (t82834 + ({ double t82833 = (2.2 * num(({ const Value t82831[] = {Value(beyond_44970), Value(1.6), Value(7.0)}; call(G.ease13_5239, undefined, t82831, uint32_t(3)); }))); (t82833 * num(({ const Value t82832[] = {Value(a2_44969), Value(4.0), Value(16.0)}; call(G.ease13_5239, undefined, t82832, uint32_t(3)); }))); })); }); (t82836 + (((0.002 * a2_44969) * a2_44969) * num(({ const Value t82835[] = {Value(beyond_44970), Value(0.8), Value(3.0)}; call(G.ease13_5239, undefined, t82835, uint32_t(3)); })))); })); (t82838 * num(({ const Value t82837[] = {Value(a2_44969), Value(1.0), Value(9.0)}; call(G.ease13_5239, undefined, t82837, uint32_t(3)); }))); })); })); set(W9_44946, NM(1546), Value(t82840), SITE(51555)); t82840; });
(void)({ const Value t82848 = ((a2_44969 < 4.0) ? Value(0.0) : ({ const Value t82841[] = {Value(({ double t82847 = ({ double t82846 = (0.38 * num(({ const Value t82842[] = {Value(use_44999), Value(0.78), Value(1.06)}; call(G.ease13_5239, undefined, t82842, uint32_t(3)); }))); (t82846 + ({ double t82845 = (0.4 * num(({ const Value t82843[] = {Value((std::fabs(need3_44989) / cf_44979)), Value(1.0), Value(1.3)}; call(G.ease13_5239, undefined, t82843, uint32_t(3)); }))); (t82845 * (((({ double t82844 = need3_44989; (t82844 * fr_44991); }) < 0.0) || (std::fabs(ay2_44996) > (0.5 * A3_44973))) ? 1.0 : 0.5)); })); }); (t82847 + (0.62 * num(slide4_45001))); }))}; call(G.clamp25_5238, undefined, t82841, uint32_t(1)); })); set(W9_44946, NM(219), t82848, SITE(51556)); t82848; });
(void)({ const Value t82849 = get(W9_44946, NM(645), SITE(51557)); set(W9_44946, NM(858), t82849, SITE(51558)); t82849; });
(void)({ const Value t82850 = W9_44946; const Value t82852 = get(t82850, NM(394), SITE(51559)); const Value t82853 = add(t82852, Value(({ double t82854 = ((-beta_44997) - num(get(W9_44946, NM(394), SITE(51560)))); (t82854 * (1.0 - std::exp(((-num(h4_44947)) / 0.03)))); }))); set(t82850, NM(394), t82853, SITE(51561)); t82853; });
(void)({ const double t82855 = 0.0; set(W9_44946, NM(412), Value(t82855), SITE(51562)); t82855; });
if (truthy(({ const Value t82860 = ({ const Value t82859 = ({ const Value t82858 = ({ const Value t82857 = ({ const Value t82856 = torn_44966; !truthy(t82856) ? t82856 : wild3_44959; }); !truthy(t82857) ? t82857 : Value(!truthy(get(W9_44946, NM(736), SITE(51563)))); }); !truthy(t82858) ? t82858 : Value((a2_44969 > 11.0)); }); !truthy(t82859) ? t82859 : Value((std::fabs(beta_44997) > 0.62)); }); !truthy(t82860) ? t82860 : Value(((num(get(W9_44946, NM(61), SITE(51564))) * beta_44997) < 0.0)); }))) {
{
(void)({ const Value t82863 = made(SHAPE(803), {Value(0.0), ({ const Value t82861[] = {Value((a2_44969 / (0.6 * A3_44973))), Value(1.4), Value(7.0)}; call(G.clamp25_5238, undefined, t82861, uint32_t(3)); }), Value(({ const double t82862 = Jsign(num(get(W9_44946, NM(61), SITE(51565)))); truthy(t82862) ? t82862 : 1.0; })), Value(((2.0 * M_PI) * ((a2_44969 > 36.0) ? 2.0 : 1.0))), get(W9_44946, NM(645), SITE(51566))}); set(W9_44946, NM(610), t82863, SITE(51567)); t82863; });
(void)({ const double t82866 = ({ const double t82865 = ({ const double t82864 = 0.0; set(W9_44946, NM(4), Value(t82864), SITE(51568)); t82864; }); set(W9_44946, NM(61), Value(t82865), SITE(51569)); t82865; }); set(W9_44946, NM(645), Value(t82866), SITE(51570)); t82866; });
return undefined;
}
}
(void)f5450(W9_44946, h4_44947, v_44948, a2_44969, A3_44973, wall6_44954, hard_44961, torn_44966, mu_44951, load_44952, mild2_44967);
return undefined;
}
// verdict 158647
Value f5458(Value won_45123, Value why_45124, Value margin_45125, Value who3_45126) { Globals& G = *now_; 
Value s2_45127 = ({ const Value t83063 = margin_45125; ({ const Value t83064[] = {Value(3.0)}; invoke(t83063, NM(437), SITE(51746), t83064, uint32_t(1)); }); });
if (equal(why_45124, Value(G.LINE3_5323))) {
return listed({(equal(won_45123, Value(0.0)) ? glue({TX(2880), s2_45127, TX(2838)}) : glue({who3_45126, TX(2881), s2_45127, TX(2838)})), TX(2)});
}
if (equal(why_45124, Value(G.RED20_5324))) {
return (equal(won_45123, Value(0.0)) ? listed({TX(2882), glue({TX(2883), who3_45126, TX(2884)})}) : listed({TX(2885), glue({who3_45126, TX(2886)})}));
}
if (equal(why_45124, Value(G.BOTHRED_5325))) {
return listed({(equal(won_45123, Value(0.0)) ? TX(2882) : glue({who3_45126, TX(2887)})), TX(2888)});
}
if (equal(why_45124, Value(G.BROKE_5326))) {
return (equal(won_45123, Value(0.0)) ? listed({TX(2882), glue({who3_45126, TX(2889)})}) : (equal(won_45123, Value(1.0)) ? listed({glue({who3_45126, TX(2887)}), TX(2890)}) : listed({TX(2891), TX(2)})));
}
return listed({TX(2892), TX(2)});
}
// next3 171466
Value f5603(Value c2_45890) { Globals& G = *now_; 
return ({ const Value t84579 = get(({ Value t84578 = G.KITS_130; element(t84578, get(get(c2_45890, NM(692), SITE(53215)), NM(152), SITE(53216))); }), NM(880), SITE(53217)); ({ const Value t84580[] = {Value(function(w5604, "", 1, {c2_45890}, 2))}; invoke(t84579, NM(208), SITE(53218), t84580, uint32_t(1)); }); });
}
// speedOf 173109
Value f5716(Value c2_46236, Value D11_46197) { Globals& G = *now_; 
Value b_46237 = ({ const Value t85312[] = {get(c2_46236, NM(532), SITE(53931))}; call(G.bodyOf_127, undefined, t85312, uint32_t(1)); }); Value v_46238 = element(G.SPEED3_5718, b_46237);
return (!truthy(v_46238) ? Value(0.0) : (equal(b_46237, get(c2_46236, NM(532), SITE(53935))) ? v_46238 : Value((num(v_46238) * Jpow(({ Value t85317 = ({ const Value t85313 = D11_46197; ({ const Value t85314[] = {b_46237}; invoke(t85313, NM(2022), SITE(53932), t85314, uint32_t(1)); }); }); (num(t85317) / num(({ const Value t85315 = D11_46197; ({ const Value t85316[] = {get(c2_46236, NM(532), SITE(53933))}; invoke(t85315, NM(2022), SITE(53934), t85316, uint32_t(1)); }); }))); }), 0.56)))));
}
Value w5716(const Call& c) { (void)c; const Value D11_46197 = c.fn->held_()[0]; return Value(f5716(c[0], D11_46197)); }
// day17 173127
Value f5728(Value s2_46263, Value stamp3_46200) { 
return (({ Value t85379 = ({ Value t85376; t85376 = ({ const Value t85377 = get(s2_46263, NM(2090), SITE(53984)); if (t85377.none()) goto L85375; get(t85377, NM(501), SITE(53985)); }); L85375: t85376; }); equal(t85379, ({ const Value t85378[] = {s2_46263}; call(stamp3_46200, undefined, t85378, uint32_t(1)); })); }) ? TX(3293) : TX(3294));
}
Value w5728(const Call& c) { (void)c; const Value stamp3_46200 = c.fn->held_()[0]; return Value(f5728(c[0], stamp3_46200)); }
// function 175323
Value w5876(const Call& c) { (void)c;   const Value s2_46791 = c.fn->held_()[0];  Value g_46797 = c[0]; 
return ({ const bool t87118 = !equal(g_46797, TX(3575)); t87118 ? Value(t87118) : ({ const Value t87116 = get(s2_46791, NM(1516), SITE(55510)); ({ const Value t87117[] = {Value(function(w5877, "", 1, {}, 2))}; invoke(t87116, NM(73), SITE(55511), t87117, uint32_t(1)); }); }); });
}
// mayEnter 175337
Value f5879(Value s2_46800, Value key7_46801, Value ref_46802) { Globals& G = *now_; 
Value q2_46803 = f5871(s2_46800, key7_46801);
if (!truthy(q2_46803)) {
return made(SHAPE(945), {TX(3613)});
}
if (truthy(get(q2_46803, NM(1128), SITE(55516)))) {
return made(SHAPE(946), {TX(2), null, q2_46803, Value(array())});
}
Value drive3_46804 = (truthy(({ const Value t87124 = Value(toStr(ref_46802)); ({ const Value t87125[] = {TX(2386)}; invoke(t87124, NM(201), SITE(55519), t87125, uint32_t(1)); }); })) ? ({ Value t87123 = get(s2_46800, NM(2291), SITE(55517)); element(t87123, num(element(({ const Value t87121 = Value(toStr(ref_46802)); ({ const Value t87122[] = {TX(115)}; invoke(t87121, NM(20), SITE(55518), t87122, uint32_t(1)); }); }), 1.0))); }) : null);
if (truthy(({ const Value t87126 = drive3_46804; !truthy(t87126) ? t87126 : Value(!equal(get(drive3_46804, NM(221), SITE(55520)), key7_46801)); }))) {
return made(SHAPE(945), {TX(3614)});
}
Value car3_46805 = (truthy(drive3_46804) ? ({ const Value t87127[] = {s2_46800, drive3_46804}; call(G.lent_5960, undefined, t87127, uint32_t(2)); }) : (equal(ref_46802, TX(3615)) ? get(s2_46800, NM(2103), SITE(55521)) : ({ const Value t87128[] = {s2_46800, ref_46802}; call(G.own8_5853, undefined, t87128, uint32_t(2)); })));
if (!truthy(car3_46805)) {
return made(SHAPE(945), {TX(3616)});
}
double et_46806 = ({ Value t87130 = ({ const Value t87129[] = {car3_46805}; call(G.expected_5846, undefined, t87129, uint32_t(1)); }); Jmin(num(t87130), (f5779(car3_46805, undefined, undefined) * 1.0)); }); Value all6_46807 = ({ Arr* t87131 = array(2); t87131->push(Value(et_46806)); spread(t87131, ({ const Value t87136 = ({ const Value t87134 = ({ const Value t87132 = get(car3_46805, NM(2104), SITE(55522)); ({ const Value t87133[] = {Value(function(w5880, "", 1, {}, 2))}; invoke(t87132, NM(70), SITE(55523), t87133, uint32_t(1)); }); }); ({ const Value t87135[] = {Value(function(w5881, "", 1, {}, 2))}; invoke(t87134, NM(16), SITE(55524), t87135, uint32_t(1)); }); }); ({ const Value t87137[] = {Value((-8.0))}; invoke(t87136, NM(74), SITE(55525), t87137, uint32_t(1)); }); })); Value{t87131}; }); double quick2_46808 = (num(({ const Value t87138 = global(NM(14), SITE(55526)); ({ Arr* t87139 = array(1); spread(t87139, all6_46807); const Value t87139r = invoke(t87138, NM(134), SITE(55527), t87139->a, uint32_t(t87139->n)); keep(t87139); t87139r; }); })) * 0.997);
Value off3_46809 = TX(2);
if (less(get(s2_46800, NM(2121), SITE(55528)), Value(0.0), 0)) {
(void)(off3_46809 = TX(3297));
} else {
if ((equal(get(q2_46803, NM(502), SITE(55529)), TX(3237)) && less(get(s2_46800, NM(2188), SITE(55530)), Value(1.0), 0))) {
(void)(off3_46809 = TX(3200));
} else {
if (truthy(({ const bool t87141 = equal(get(q2_46803, NM(502), SITE(55531)), TX(3237)); !t87141 ? Value(t87141) : ({ const Value t87140 = get(s2_46800, NM(2284), SITE(55532)); truthy(t87140) ? t87140 : get(s2_46800, NM(2285), SITE(55533)); }); }))) {
(void)(off3_46809 = TX(3617));
} else {
if (truthy(({ const bool t87142 = !equal(get(q2_46803, NM(502), SITE(55534)), TX(3237)); !t87142 ? Value(t87142) : get(s2_46800, NM(2285), SITE(55535)); }))) {
(void)(off3_46809 = TX(3618));
} else {
if (!truthy(({ const Value t87143[] = {s2_46800, car3_46805}; call(G.ready6_5850, undefined, t87143, uint32_t(2)); }))) {
(void)(off3_46809 = (({ Value t87145 = get(car3_46805, NM(143), SITE(55537)); less(t87145, ({ const Value t87144[] = {s2_46800}; call(G.stamp2_5852, undefined, t87144, uint32_t(1)); }), 1); }) ? TX(3141) : (truthy(get(car3_46805, NM(2148), SITE(55536))) ? TX(3288) : TX(3220))));
} else {
if (less(get(get(car3_46805, NM(1845), SITE(55538)), NM(12), SITE(55539)), Value(4.0), 2)) {
(void)(off3_46809 = TX(3619));
} else {
if (truthy(({ const Value t87148 = get(q2_46803, NM(1516), SITE(55540)); !truthy(t87148) ? t87148 : Value(!truthy(({ const Value t87146 = get(q2_46803, NM(1516), SITE(55541)); ({ const Value t87147[] = {get(car3_46805, NM(532), SITE(55542))}; invoke(t87146, NM(443), SITE(55543), t87147, uint32_t(1)); }); }))); }))) {
(void)(off3_46809 = TX(3620));
} else {
if (truthy(({ const Value t87149 = get(q2_46803, NM(319), SITE(55544)); !truthy(t87149) ? t87149 : Value(less(Value(quick2_46808), get(q2_46803, NM(319), SITE(55545)), 0)); }))) {
(void)(off3_46809 = glue({TX(3621)}));
} else {
if (truthy(({ const Value t87150 = get(q2_46803, NM(320), SITE(55546)); !truthy(t87150) ? t87150 : Value(less(Value(quick2_46808), get(q2_46803, NM(320), SITE(55547)), 1)); }))) {
(void)(off3_46809 = TX(3622));
} else {
if (truthy(({ const Value t87155 = ({ const Value t87154 = get(q2_46803, NM(2310), SITE(55548)); !truthy(t87154) ? t87154 : ({ Value t87152; t87152 = ({ const Value t87153 = get(get(s2_46800, NM(2158), SITE(55549)), NM(145), SITE(55550)); if (t87153.none()) goto L87151; element(t87153, get(q2_46803, NM(2310), SITE(55551))); }); L87151: t87152; }); }); !truthy(t87155) ? t87155 : Value(!truthy(drive3_46804)); }))) {
(void)(off3_46809 = TX(3623));
} else {
if (truthy(({ const Value t87159 = ({ const Value t87157 = ({ const Value t87156 = get(q2_46803, NM(127), SITE(55552)); !truthy(t87156) ? t87156 : Value(!truthy(drive3_46804)); }); !truthy(t87157) ? t87157 : Value(!equal(ref_46802, TX(3615))); }); !truthy(t87159) ? t87159 : Value(({ Value t87158 = get(get(q2_46803, NM(127), SITE(55553)), NM(1146), SITE(55554)); !equal(t87158, get(car3_46805, NM(80), SITE(55555))); })); }))) {
(void)(off3_46809 = TX(3624));
} else {
if (truthy(({ const Value t87160 = get(q2_46803, NM(127), SITE(55556)); !truthy(t87160) ? t87160 : Value(equal(ref_46802, TX(3615))); }))) {
(void)(off3_46809 = TX(3625));
} else {
if (truthy(({ const bool t87162 = equal(get(q2_46803, NM(1903), SITE(55557)), TX(609)); !t87162 ? Value(t87162) : ({ const Value t87161[] = {get(car3_46805, NM(532), SITE(55558))}; call(G.noRoof_5956, undefined, t87161, uint32_t(1)); }); }))) {
(void)(off3_46809 = (equal(get(({ Value t87163 = G.CARS6_5749; element(t87163, get(car3_46805, NM(532), SITE(55559))); }), NM(83), SITE(55560)), TX(3356)) ? TX(3626) : TX(3627)));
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
Value miss_46810 = ({ Value t87165 = ({ const Value t87164[] = {car3_46805, Value(quick2_46808)}; call(G.trapOf_5836, undefined, t87164, uint32_t(2)); }); f5780(s2_46800, car3_46805, Value(quick2_46808), t87165, Value((!truthy(get(car3_46805, NM(2182), SITE(55561))) && !truthy(drive3_46804)))); }); Value parts5_46811 = (truthy(drive3_46804) ? Value(array()) : ({ const Value t87170 = listed({listed({TX(3628), get(q2_46803, NM(2249), SITE(55562))}), listed({TX(3305), (truthy(({ const Value t87167[] = {s2_46800, q2_46803, car3_46805}; call(G.isThere_5957, undefined, t87167, uint32_t(3)); })) ? Value(0.0) : ({ const Value t87166 = get(q2_46803, NM(2270), SITE(55563)); truthy(t87166) ? t87166 : Value(0.0); }))}), listed({TX(54), (truthy(({ const Value t87169[] = {s2_46800, q2_46803, car3_46805}; call(G.isThere_5957, undefined, t87169, uint32_t(3)); })) ? Value(0.0) : ({ const Value t87168[] = {q2_46803, car3_46805}; call(G.tripFuel_5958, undefined, t87168, uint32_t(2)); }))})}); ({ const Value t87171[] = {Value(function(w5882, "", 1, {}, 2))}; invoke(t87170, NM(70), SITE(55564), t87171, uint32_t(1)); }); })); Value fee_46812 = ({ const Value t87172[] = {({ const Value t87173 = parts5_46811; ({ const Value t87174[] = {Value(function(w5883, "", 1, {}, 2))}; invoke(t87173, NM(16), SITE(55565), t87174, uint32_t(1)); }); })}; call(G.sum3_5737, undefined, t87172, uint32_t(1)); });
if (truthy(({ const bool t87175 = !truthy(off3_46809); !t87175 ? Value(t87175) : lengthOf(miss_46810, SITE(55566)); }))) {
(void)(off3_46809 = glue({get(({ Value t87176 = G.GEAR_5854; element(t87176, element(miss_46810, 0.0)); }), NM(91), SITE(55567)), TX(3629), get(({ Value t87177 = G.GEAR_5854; element(t87177, element(miss_46810, 0.0)); }), NM(2307), SITE(55568)), TX(3630)}));
}
if ((!truthy(off3_46809) && less(get(s2_46800, NM(2121), SITE(55569)), fee_46812, 0))) {
(void)(off3_46809 = TX(3527));
}
bool must_46813 = ((!!truthy(({ Value t87179; t87179 = ({ const Value t87180 = get(s2_46800, NM(2190), SITE(55570)); if (t87180.none()) goto L87178; get(t87180, NM(220), SITE(55571)); }); L87178: t87179; })) && ({ Value t87181 = get(get(s2_46800, NM(2190), SITE(55572)), NM(220), SITE(55573)); equal(t87181, get(car3_46805, NM(80), SITE(55574))); })) && equal(get(q2_46803, NM(502), SITE(55575)), TX(3236)));
if (((!truthy(off3_46809) && must_46813) && ({ Value t87183 = get(s2_46800, NM(2288), SITE(55576)); less(t87183, ({ const Value t87182[] = {s2_46800}; call(G.stamp2_5852, undefined, t87182, uint32_t(1)); }), 1); }))) {
(void)(off3_46809 = TX(3631));
}
if (truthy(({ const Value t87187 = ({ const Value t87186 = ({ const bool t87184 = !truthy(off3_46809); !t87184 ? Value(t87184) : get(q2_46803, NM(127), SITE(55577)); }); !truthy(t87186) ? t87186 : Value(({ Value t87185 = get(s2_46800, NM(2121), SITE(55578)); less(t87185, get(get(q2_46803, NM(127), SITE(55579)), NM(2319), SITE(55580)), 0); })); }); !truthy(t87187) ? t87187 : Value(!truthy(get(get(q2_46803, NM(127), SITE(55581)), NM(1037), SITE(55582)))); }))) {
(void)(off3_46809 = TX(3632));
}
return made(SHAPE(947), {off3_46809, q2_46803, car3_46805, drive3_46804, miss_46810, fee_46812, parts5_46811, Value(must_46813)});
}
// function 176324
Value w6002(const Call& c) { Globals& G = *now_; (void)c;     Value k_47203 = c[0]; 
return get(element(G.GEAR_5854, k_47203), NM(718), SITE(57436));
}
// rick 177267
Value f6030(Value p_47345, double g_47346, bool out10_47347, Value dim15_47348) { Globals& G = *now_; 
double k_47349 = 0.13; double x_47350 = ((out10_47347 ? 0.17 : 0.05) - (num(get(element(G.ART2_708, 22.0), NM(394), SITE(57706))) * k_47349)); double y_47351 = (g_47346 * 0.55); double tail4_47352 = (x_47350 + (num(get(element(G.ART2_708, 22.0), NM(394), SITE(57707))) * k_47349));
(void)({ const Value t89363 = p_47345; ({ const Value t89364[] = {Value(22.0), Value(x_47350), Value(y_47351), Value(k_47349), made(SHAPE(986), {Value(0.0), Value(1.0)})}; invoke(t89363, NM(1146), SITE(57708), t89364, uint32_t(5)); }); });
if (!out10_47347) {
return undefined;
}
(void)({ const Value t89365 = p_47345; ({ const Value t89366[] = {listed({listed({Value((tail4_47352 - 0.002)), Value((y_47351 + 0.034))}), listed({Value((tail4_47352 + 0.012)), Value((y_47351 + 0.034))}), listed({Value((tail4_47352 + 0.01)), Value((y_47351 + 0.088))}), listed({Value((tail4_47352 + 0.002)), Value((y_47351 + 0.092))})}), TX(404), Value(0.0)}; invoke(t89365, NM(124), SITE(57709), t89366, uint32_t(3)); }); });
(void)({ const Value t89367 = p_47345; ({ const Value t89368[] = {listed({listed({Value((tail4_47352 + 0.003)), Value((y_47351 + 0.092))}), listed({Value((tail4_47352 - 0.05)), Value((y_47351 + 0.112))})}), ({ const Value t89369[] = {listed({Value(168.0), Value(46.0), Value(38.0)})}; call(dim15_47348, undefined, t89369, uint32_t(1)); }), Value(0.008)}; invoke(t89367, NM(117), SITE(57710), t89368, uint32_t(3)); }); });
(void)({ const Value t89370 = p_47345; ({ const Value t89371[] = {listed({listed({Value((tail4_47352 + 0.012)), Value((y_47351 + 0.088))}), listed({Value((tail4_47352 - 0.03)), Value((y_47351 + 0.105))})}), TX(420), Value(0.003)}; invoke(t89370, NM(117), SITE(57711), t89371, uint32_t(3)); }); });
(void)({ const Value t89372 = p_47345; ({ const Value t89373[] = {Value((tail4_47352 - 0.115)), Value((y_47351 - 0.004)), Value(0.085), Value(0.012), ({ const Value t89374[] = {listed({Value(150.0), Value(116.0), Value(74.0)})}; call(dim15_47348, undefined, t89374, uint32_t(1)); }), Value(0.0)}; invoke(t89372, NM(61), SITE(57712), t89373, uint32_t(6)); }); });
(void)({ const Value t89375 = p_47345; ({ const Value t89376[] = {Value((tail4_47352 - 0.073)), Value((y_47351 + 0.008)), Value(function(w6031, "", 1, {}, 2)), Value(0.0), Value(k_47349)}; invoke(t89375, NM(638), SITE(57713), t89376, uint32_t(5)); }); });
return undefined;
}
// function 177441
Value w6061(const Call& c) { (void)c;     Value p2_47453 = c[0]; 
(void)({ const Value t89574 = p2_47453; ({ const Value t89575[] = {Value((-0.05)), Value(0.0), Value(1.02), Value(2.12), TX(4128)}; invoke(t89574, NM(61), SITE(57840), t89575, uint32_t(5)); }); });
(void)({ const Value t89576 = p2_47453; ({ const Value t89577[] = {Value(0.0), Value(0.0), Value(0.92), Value(2.05), TX(4157)}; invoke(t89576, NM(61), SITE(57841), t89577, uint32_t(5)); }); });
(void)({ const Value t89578 = p2_47453; ({ const Value t89579[] = {Value(0.12), Value(1.2), Value(0.68), Value(0.62), TX(4158)}; invoke(t89578, NM(61), SITE(57842), t89579, uint32_t(5)); }); });
(void)({ const Value t89580 = p2_47453; ({ const Value t89581[] = {TX(4159), Value(0.46), Value(1.45), Value(0.12), TX(4160)}; invoke(t89580, NM(174), SITE(57843), t89581, uint32_t(5)); }); });
(void)({ const Value t89582 = p2_47453; ({ const Value t89583[] = {TX(4161), Value(0.46), Value(1.32), Value(0.055), TX(4160), TX(11), Value(500.0)}; invoke(t89582, NM(174), SITE(57844), t89583, uint32_t(7)); }); });
(void)({ const Value t89584 = p2_47453; ({ const Value t89585[] = {Value(0.83), Value(1.0), Value(0.028), TX(4162)}; invoke(t89584, NM(171), SITE(57845), t89585, uint32_t(4)); }); });
return undefined;
}
// function 178346
Value w6127(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47689 = c[0]; 
(void)({ const Value t90063 = p2_47689; ({ const Value t90064[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t90063, NM(239), SITE(58177), t90064, uint32_t(3)); }); });
(void)({ const Value t90065[] = {p2_47689, Value(0.16), Value(0.4)}; call(G.jack_2441, undefined, t90065, uint32_t(3)); });
(void)({ const Value t90066[] = {p2_47689, Value(0.16)}; call(G.wood3_6077, undefined, t90066, uint32_t(2)); });
return undefined;
}
// function 178383
Value w6139(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47728 = c[0]; 
return ({ const Value t90136[] = {p2_47728}; call(G.silencer_2451, undefined, t90136, uint32_t(1)); });
}
// outBelow 178390
Value f6143(Value c2_47732, Value what_47733, Value ACTS3_47734) { Globals& G = *now_; 
const Value t90139 = c2_47732; needObject(t90139); Value G23_47735 = get(t90139, NM(678), SITE(58215)); Value i1_47736 = ({ const Value t90140 = get(c2_47732, NM(2432), SITE(58216)); !t90140.none() ? t90140 : get(G23_47735, NM(532), SITE(58217)); }); Value i2_47737 = ({ const Value t90141 = get(c2_47732, NM(2433), SITE(58218)); !t90141.none() ? t90141 : get(G23_47735, NM(532), SITE(58219)); }); bool swap4_47738 = equal(what_47733, TX(3020)); double H7_47739 = ({ Value t90144 = element(({ const Value t90142[] = {i1_47736}; call(G.engineSize_2447, undefined, t90142, uint32_t(1)); }), 1.0); Jmax(num(t90144), num((swap4_47738 ? element(({ const Value t90143[] = {i2_47737}; call(G.engineSize_2447, undefined, t90143, uint32_t(1)); }), 1.0) : Value(0.0)))); }); Value up6_47740 = ({ const Value t90145[] = {G23_47735, Value(H7_47739)}; call(G.highFor_6080, undefined, t90145, uint32_t(2)); }); Value X_47741 = get(G23_47735, NM(2149), SITE(58220)); Value y02_47742 = add(up6_47740, Value(0.2)); double y12_47743 = 0.18; double end2_47744 = (num(get(G23_47735, NM(394), SITE(58221))) - 0.62); double mx_47745 = ((num(get(G23_47735, NM(394), SITE(58222))) - 0.62) - 0.86); Value a2_47746 = (swap4_47738 ? ({ const Value t90146 = ACTS3_47734; ({ const Value t90147[] = {({ Obj* t90148 = object(2); copyInto(t90148, c2_47732); t90148->put(NM(425), TX(3155)); Value{t90148}; })}; invoke(t90146, NM(1997), SITE(58223), t90147, uint32_t(1)); }); }) : null); double T1_47747 = (swap4_47738 ? 3.75 : 9.0);
Value at19_47748 = Value(function(w6144, "at19", 1, {Value(T1_47747), y02_47742, Value(y12_47743), Value(swap4_47738), X_47741, Value(end2_47744), c2_47732, Value(mx_47745), up6_47740, i1_47736, i2_47737}, 2));
if (!swap4_47738) {
return made(SHAPE(1009), {TX(1566), listed({add(get(G23_47735, NM(394), SITE(58224)), Value(0.35)), Value(0.85), Value(1.45)}), Value(5.0), listed({Value(0.95), Value(3.8)}), listed({Value(0.87)}), listed({listed({Value(1.0), ({ const Value t90149 = get(c2_47732, NM(1481), SITE(58225)); truthy(t90149) ? t90149 : get(c2_47732, NM(425), SITE(58226)); }), TX(1566)})}), listed({listed({Value(0.02), TX(4242)}), listed({Value(0.96), TX(4243), Value(0.0), Value(0.5), Value(2.05)}), listed({Value(2.4), TX(4249), Value(0.0), Value(0.5), Value(4.4)})}), at19_47748});
}
return ({ Obj* t90150 = object(6); copyInto(t90150, a2_47746); t90150->put(NM(2427), listed({Value(0.87), Value(3.75), Value(6.7), Value(8.7)})); t90150->put(NM(210), ({ const Value t90151 = get(a2_47746, NM(210), SITE(58227)); ({ const Value t90152[] = {Value(function(w6148, "", 1, {c2_47732}, 2))}; invoke(t90151, NM(16), SITE(58228), t90152, uint32_t(1)); }); })); t90150->put(NM(545), Value(function(w6149, "view", 1, {G23_47735, a2_47746}, 2))); t90150->put(NM(2425), ({ const Value t90153 = get(a2_47746, NM(2425), SITE(58229)); ({ const Value t90154[] = {Value(function(w6150, "", 1, {}, 2))}; invoke(t90153, NM(70), SITE(58230), t90154, uint32_t(1)); }); })); t90150->put(NM(81), Value(function(w6151, "at", 1, {at19_47748, a2_47746, c2_47732, Value(T1_47747), y02_47742, Value(y12_47743), Value(swap4_47738), X_47741, Value(end2_47744), Value(mx_47745), up6_47740, i1_47736, i2_47737}, 2))); Value{t90150}; });
}
// function 179583
Value w6234(const Call& c) { (void)c;   const double L5_48079 = num(c.fn->held_()[0]); const Value dim15_48076 = c.fn->held_()[1]; const bool sn_48080 = truthy(c.fn->held_()[2]); const Value d_48075 = c.fn->held_()[3]; const Value R6_48073 = c.fn->held_()[4]; const Value hz_48081 = c.fn->held_()[5];  Value p2_48091 = c[0]; 
Value roofs_48092 = listed({listed({Value((-0.4)), Value(1.5), Value(1.9), TX(4411)}), listed({Value(1.3), Value(1.2), Value(1.6), TX(4412)}), listed({Value(2.7), Value(1.7), Value(2.0), TX(4413)}), listed({Value(4.6), Value(1.3), Value(1.7), TX(4411)}), listed({Value(6.1), Value(1.6), Value(1.9), TX(4412)}), listed({Value(7.9), Value(1.5), Value(1.8), TX(4413)}), listed({Value(9.6), Value(1.6), Value(1.6), TX(4411)})});
for (Walk t90995(roofs_48092); t90995.next();) { const Value t90996 = listOf(t90995.now()); Value a2_48094 = element(t90996, 0.0); Value b_48095 = element(t90996, 1.0); Value z_48096 = element(t90996, 2.0); Value c2_48097 = element(t90996, 3.0);
if (less(a2_48094, Value(L5_48079), 0)) {
{
(void)({ const Value t90997 = p2_48091; ({ const Value t90998[] = {a2_48094, Value(0.0), b_48095, Value((num(z_48096) * 0.62)), ({ const Value t90999[] = {c2_48097}; call(dim15_48076, undefined, t90999, uint32_t(1)); }), Value(0.0)}; invoke(t90997, NM(61), SITE(58686), t90998, uint32_t(6)); }); });
(void)({ const Value t91000 = p2_48091; ({ const Value t91001[] = {listed({listed({Value((num(a2_48094) - 0.1)), Value((num(z_48096) * 0.62))}), listed({add(a2_48094, Value((num(b_48095) * 0.5))), z_48096}), listed({add(add(a2_48094, b_48095), Value(0.1)), Value((num(z_48096) * 0.62))})}), ({ const Value t91002[] = {(sn_48080 ? TX(4414) : TX(4415))}; call(dim15_48076, undefined, t91002, uint32_t(1)); }), Value(0.0)}; invoke(t91000, NM(124), SITE(58687), t91001, uint32_t(3)); }); });
{ double n3_48098 = 0.0;
for (; (n3_48098 < 2.0); (n3_48098 = (n3_48098 + 1.0))) {
(void)({ const Value t91004 = p2_48091; ({ const Value t91005[] = {({ Value t91007 = add(a2_48094, Value(0.2)); add(t91007, Value(({ double t91006 = n3_48098; (t91006 * (num(b_48095) - 0.65)); }))); }), Value((num(z_48096) * 0.3)), Value(0.22), Value(0.26), ((less(d_48075, Value(0.5), 0) && less(call(R6_48073, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) ? TX(4085) : ({ const Value t91008[] = {listed({Value(64.0), Value(76.0), Value(86.0)})}; call(dim15_48076, undefined, t91008, uint32_t(1)); })), Value(0.0)}; invoke(t91004, NM(61), SITE(58688), t91005, uint32_t(6)); }); });
} }
}
}
}
Value leaf4_48093 = (equal(hz_48081, TX(4372)) ? listed({Value(98.0), Value(92.0), Value(80.0)}) : (equal(hz_48081, TX(4373)) ? listed({Value(122.0), Value(156.0), Value(84.0)}) : (equal(hz_48081, TX(4370)) ? listed({Value(176.0), Value(122.0), Value(56.0)}) : listed({Value(84.0), Value(126.0), Value(66.0)}))));
{ double a2_48099 = 0.0;
for (; (a2_48099 < L5_48079); (void)(a2_48099 = (a2_48099 + 0.16))) {
{
double y_48100 = ({ double t91010 = (0.88 + (0.05 * std::sin((a2_48099 * 9.0)))); (t91010 + (0.04 * num(call(R6_48073, undefined, nullptr, uint32_t(0))))); });
(void)({ const Value t91011 = p2_48091; ({ const Value t91012[] = {Value(a2_48099), Value((y_48100 - 0.1)), Value(0.14), ({ const Value t91013[] = {({ const Value t91014 = leaf4_48093; ({ const Value t91015[] = {Value(function(w6235, "", 1, {R6_48073}, 2))}; invoke(t91014, NM(16), SITE(58689), t91015, uint32_t(1)); }); })}; call(dim15_48076, undefined, t91013, uint32_t(1)); }), Value(0.0)}; invoke(t91011, NM(171), SITE(58690), t91012, uint32_t(5)); }); });
}
} }
(void)({ const Value t91016 = p2_48091; ({ const Value t91017[] = {Value(0.0), Value(0.0), Value(L5_48079), Value(0.82), ({ const Value t91018[] = {({ const Value t91019 = leaf4_48093; ({ const Value t91020[] = {Value(function(w6236, "", 1, {}, 2))}; invoke(t91019, NM(16), SITE(58691), t91020, uint32_t(1)); }); })}; call(dim15_48076, undefined, t91018, uint32_t(1)); }), Value(0.0)}; invoke(t91016, NM(61), SITE(58692), t91017, uint32_t(6)); }); });
{ double n3_48103 = 0.0;
for (; (n3_48103 < (L5_48079 * 12.0)); (n3_48103 = (n3_48103 + 1.0))) {
(void)({ const Value t91022 = p2_48091; ({ const Value t91023[] = {Value((num(call(R6_48073, undefined, nullptr, uint32_t(0))) * L5_48079)), Value((0.1 + (num(call(R6_48073, undefined, nullptr, uint32_t(0))) * 0.72))), Value((0.03 + (0.03 * num(call(R6_48073, undefined, nullptr, uint32_t(0)))))), ({ const Value t91024[] = {({ const Value t91025 = leaf4_48093; ({ const Value t91026[] = {Value(function(w6237, "", 1, {R6_48073}, 2))}; invoke(t91025, NM(16), SITE(58693), t91026, uint32_t(1)); }); })}; call(dim15_48076, undefined, t91024, uint32_t(1)); }), Value(0.0)}; invoke(t91022, NM(171), SITE(58694), t91023, uint32_t(5)); }); });
} }
if (sn_48080) {
{ double a2_48105 = 0.0;
for (; (a2_48105 < L5_48079); (void)(a2_48105 = (a2_48105 + 0.16))) {
(void)({ const Value t91028 = p2_48091; ({ const Value t91029[] = {Value(a2_48105), Value((0.86 + (0.05 * std::sin((a2_48105 * 9.0))))), Value(0.13), Value(0.05), ({ const Value t91030[] = {TX(4381)}; call(dim15_48076, undefined, t91030, uint32_t(1)); }), Value(0.0)}; invoke(t91028, NM(472), SITE(58695), t91029, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 179848
Value w6272(const Call& c) { (void)c;   const double L5_48079 = num(c.fn->held_()[0]); const Value R6_48073 = c.fn->held_()[1]; const Value dim15_48076 = c.fn->held_()[2]; const bool sn_48080 = truthy(c.fn->held_()[3]);  Value p2_48192 = c[0]; 
{ double a2_48193 = 0.0;
for (; (a2_48193 < L5_48079); (void)(a2_48193 = (a2_48193 + 0.05))) {
if (less(call(R6_48073, undefined, nullptr, uint32_t(0)), Value(0.55), 0)) {
(void)({ const Value t91474 = p2_48192; ({ const Value t91475[] = {listed({listed({Value(a2_48193), Value((-0.01))}), listed({Value(({ double t91476 = a2_48193; (t91476 + (0.02 * (num(call(R6_48073, undefined, nullptr, uint32_t(0))) - 0.5))); })), Value((0.03 + (0.05 * num(call(R6_48073, undefined, nullptr, uint32_t(0))))))})}), ({ const Value t91477[] = {(sn_48080 ? TX(4414) : listed({Value(104.0), Value(134.0), Value(70.0)}))}; call(dim15_48076, undefined, t91477, uint32_t(1)); }), Value(0.008)}; invoke(t91474, NM(117), SITE(58884), t91475, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 181038
Value w6350(const Call& c) { Globals& G = *now_; (void)c;     Value i_48410 = c[0]; 
return listed({Value((std::cos(((num(i_48410) * num(G.TAU76_6222)) / 6.0)) * 0.016)), Value((std::sin(((num(i_48410) * num(G.TAU76_6222)) / 6.0)) * 0.016))});
}
// function 181046
Value w6352(const Call& c) { (void)c;     Value p3_48412 = c[0]; 
return ({ const Value t92176 = p3_48412; ({ const Value t92177[] = {listed({listed({Value((-0.011)), Value(0.0)}), listed({Value(0.011), Value(0.0)})}), TX(4658), Value(0.005)}; invoke(t92176, NM(117), SITE(59285), t92177, uint32_t(3)); }); });
}
// function 182513
Value w6601(const Call& c) { (void)c;   const bool engine3_49254 = truthy(c.fn->held_()[0]); const Value G23_49250 = c.fn->held_()[1]; const double down5_49262 = num(c.fn->held_()[2]);  Value p2_49270 = c[0]; 
return (engine3_49254 ? ({ Value t93824 = get(G23_49250, NM(532), SITE(60311)); f2053(p2_49270, t93824, made(SHAPE(992), {Value(0.0)})); }) : ({ const Value t93825 = p2_49270; ({ const Value t93826[] = {Value(0.0), Value(0.0), Value(function(w6602, "", 1, {G23_49250, Value(down5_49262)}, 2)), Value(0.0), get(G23_49250, NM(2418), SITE(60312)), Value(1.0)}; invoke(t93825, NM(638), SITE(60313), t93826, uint32_t(6)); }); }));
}
// at 182535
Value w6609(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49288 = c.fn->held_()[0]; const double mx_49295 = num(c.fn->held_()[1]); const double F6_49292 = num(c.fn->held_()[2]); const double y02_49294 = num(c.fn->held_()[3]); const double X_49293 = num(c.fn->held_()[4]); const Value HITS_49296 = c.fn->held_()[5]; const double up6_49291 = num(c.fn->held_()[6]); const bool lift6_49290 = truthy(c.fn->held_()[7]);  Value t_49297 = c[0]; 
Value down5_49298 = ({ const Value t93865[] = {t_49297, Value(0.75), Value(1.3)}; call(G.S39_6282, undefined, t93865, uint32_t(3)); }); Value u_49299 = ({ const Value t93866[] = {t_49297, Value(1.8), Value(2.7)}; call(G.S39_6282, undefined, t93866, uint32_t(3)); }); Value m3_49300 = ({ Value t93867 = get(c2_49288, NM(425), SITE(60331)); Value t93868 = listed({listed({Value(0.0), Value(mx_49295), TX(283), made(SHAPE(182), {TX(4248)})}), listed({Value(0.75), Value(mx_49295), TX(4392)}), listed({Value(1.7), Value(mx_49295), TX(283)}), listed({Value(2.8), Value(mx_49295), TX(283), made(SHAPE(182), {TX(4242)})})}); f6115(t_49297, t93867, t93868, made(SHAPE(1125), {Value((-1.0)), Value(F6_49292)})); }); Value y_49301 = (less(t_49297, Value(1.7), 0) ? ({ const Value t93869[] = {Value(y02_49294), Value((F6_49292 + 0.02)), Value(Jpow(num(({ const Value t93870[] = {Value(((num(t_49297) - 0.75) / 0.53))}; call(G.clamp53_6279, undefined, t93870, uint32_t(1)); })), 2.0))}; call(G.mix26_6278, undefined, t93869, uint32_t(3)); }) : ({ const Value t93871[] = {Value((F6_49292 + 1.0)), Value(y02_49294), u_49299}; call(G.mix26_6278, undefined, t93871, uint32_t(3)); }));
if (truthy(({ const Value t93872[] = {t_49297, Value(1.7), Value(2.8)}; call(G.on9_6283, undefined, t93872, uint32_t(3)); }))) {
(void)({ Value t93873 = add(y_49301, Value(0.06)); f6116(m3_49300, Value((X_49293 + 0.35)), t93873, made(SHAPE(1013), {Value(1.0)})); });
} else {
if (less(t_49297, Value(0.75), 0)) {
(void)f6116(m3_49300, Value((X_49293 + 0.4)), Value((Jmin((y02_49294 - 0.02), (F6_49292 + 1.86)) - num(({ const Value t93874[] = {t_49297, HITS_49296, Value(0.16)}; call(G.blow2_6063, undefined, t93874, uint32_t(3)); })))), undefined);
} else {
if (less(t_49297, Value(2.8), 1)) {
(void)f6116(m3_49300, Value((X_49293 + 0.4)), Value((Jmin((y02_49294 + 0.05), (F6_49292 + 1.9)) + (0.035 * num(({ const Value t93875[] = {t_49297, Value(2.82)}; call(G.swing2_6059, undefined, t93875, uint32_t(2)); }))))), undefined);
}
}
}
return made(SHAPE(1126), {made(SHAPE(8), {Value(up6_49291)}), Value(up6_49291), Value(!lift6_49290), listed({m3_49300}), listed({Value(function(w6610, "", 1, {t_49297, Value(X_49293), y_49301, down5_49298, HITS_49296, Value(F6_49292)}, 2))})});
}
// function 182540
Value w6610(const Call& c) { (void)c;   const Value t_49297 = c.fn->held_()[0]; const double X_49293 = num(c.fn->held_()[1]); const Value y_49301 = c.fn->held_()[2]; const Value down5_49298 = c.fn->held_()[3]; const Value HITS_49296 = c.fn->held_()[4]; const double F6_49292 = num(c.fn->held_()[5]);  Value p_49302 = c[0]; 
if (less(t_49297, Value(1.7), 0)) {
(void)({ const Value t93876 = p_49302; ({ const Value t93877[] = {Value((X_49293 + 0.1)), y_49301, Value(function(w6611, "", 1, {}, 2)), Value((less(t_49297, Value(0.75), 1) ? ((-0.12) * num(down5_49298)) : ({ double t93882 = (0.035 * std::sin(((num(t_49297) - 0.16) * 60.0))); (t93882 * num(({ const Value t93878 = global(NM(14), SITE(60332)); ({ Arr* t93879 = array(1); spread(t93879, ({ const Value t93880 = HITS_49296; ({ const Value t93881[] = {Value(function(w6612, "", 1, {t_49297}, 2))}; invoke(t93880, NM(16), SITE(60333), t93881, uint32_t(1)); }); })); const Value t93879r = invoke(t93878, NM(130), SITE(60334), t93879->a, uint32_t(t93879->n)); keep(t93879); t93879r; }); }))); })))}; invoke(t93876, NM(638), SITE(60335), t93877, uint32_t(4)); }); });
} else {
{
(void)({ const Value t93883 = p_49302; ({ const Value t93884[] = {Value((X_49293 + 0.1)), Value((F6_49292 + 0.02)), Value(function(w6613, "", 1, {}, 2)), Value((-0.12))}; invoke(t93883, NM(638), SITE(60336), t93884, uint32_t(4)); }); });
(void)({ const Value t93885 = p_49302; ({ const Value t93886[] = {Value((X_49293 + 0.1)), y_49301, Value(function(w6614, "", 1, {}, 2))}; invoke(t93885, NM(638), SITE(60337), t93886, uint32_t(3)); }); });
}
}
return undefined;
}
// go4 187397
Value w6773(const Call& c) { (void)c;   Box* t_49976 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value H7_49968 = c.fn->held_()[1];  Value x_49979 = c[0]; Value y_49980 = c[1]; Value hold4_49981 = c[2]; Value t95090 = c[3]; if (t95090.undef()) t95090 = Value(0.4); Value s2_49982 = t95090; 
(void)(t_49976->v = add(t_49976->v, s2_49982));
(void)({ const Value t95091 = H7_49968; ({ const Value t95092[] = {listed({t_49976->v, x_49979, y_49980, hold4_49981})}; invoke(t95091, NM(2), SITE(61232), t95092, uint32_t(1)); }); });
return undefined;
}
// function 192444
Value w6811(const Call& c) { (void)c;   const Value out10_50139 = c.fn->held_()[0];  Value o_50152 = c[0]; 
return Value((!f6808(o_50152) && !truthy(({ const Value t95515 = out10_50139; ({ const Value t95516[] = {Value(function(w6812, "", 1, {o_50152}, 2))}; invoke(t95515, NM(73), SITE(61535), t95516, uint32_t(1)); }); }))));
}
// dec 74
Value w6958(const Call& c) { (void)c; Value self = c.self;    Value kind3_50573 = c[0]; Value t97987 = c[1]; if (t97987.undef()) t97987 = Value(0.0); Value d_50574 = t97987; 
return Value(Jmax(0.0, num(add(d_50574, ({ const Value t97988 = element(element(get(self, NM(780), SITE(64288)), kind3_50573), 3.0); truthy(t97988) ? t97988 : Value(0.0); })))));
}
// function 562
Value w7009(const Call& c) { (void)c;     const Value t98514 = listOf(c[0]); Value n3_50734 = element(t98514, 0.0); Value l_50735 = element(t98514, 1.0); 
return ({ Arr* t98515 = array(2); t98515->push(made(SHAPE(1117), {n3_50734})); spread(t98515, ({ const Value t98516 = l_50735; ({ const Value t98517[] = {Value(function(w7010, "", 1, {}, 2))}; invoke(t98516, NM(16), SITE(64809), t98517, uint32_t(1)); }); })); Value{t98515}; });
}
// function 1117
Value w7110(const Call& c) { Globals& G = *now_; (void)c;   const double ch2_51099 = num(c.fn->held_()[0]); const double foot8_51103 = num(c.fn->held_()[1]); const Value b_51119 = c.fn->held_()[2]; const double fs_51102 = num(c.fn->held_()[3]); const double over25_51104 = num(c.fn->held_()[4]); const Value cw_51098 = c.fn->held_()[5]; const Value row9_51097 = c.fn->held_()[6]; const Value h4_51095 = c.fn->held_()[7]; const double L5_51096 = num(c.fn->held_()[8]); const Value w_51094 = c.fn->held_()[9]; const double y02_51100 = num(c.fn->held_()[10]);  Value c2_51120 = c[0]; Value i_51121 = c[1]; 
const Value t99293 = listOf(f7105(i_51121, row9_51097, cw_51098, h4_51095, ch2_51099, L5_51096, w_51094, y02_51100)); Value px3_51122 = element(t99293, 0.0); Value py2_51123 = element(t99293, 1.0); double y_51124 = (num(add(py2_51123, Value(ch2_51099))) - foot8_51103);
(void)({ const Value t99294[] = {b_51119, element(c2_51120, 1.0), px3_51122, Value(((y_51124 - (fs_51102 * 0.82)) - over25_51104)), Value(13.0)}; call(G.label_60, undefined, t99294, uint32_t(5)); });
(void)({ const Value t99296 = ({ const Value t99295[] = {Value(12.0)}; call(G.F_31, undefined, t99295, uint32_t(1)); }); set(b_51119, NM(26), t99296, SITE(65540)); t99296; });
(void)({ const Value t99297 = get(G.C_30, NM(215), SITE(65541)); set(b_51119, NM(27), t99297, SITE(65542)); t99297; });
(void)({ const Value t99298 = TX(9); set(b_51119, NM(31), t99298, SITE(65543)); t99298; });
(void)({ const Value t99299 = b_51119; ({ const Value t99300[] = {element(c2_51120, 2.0), Value((num(add(px3_51122, cw_51098)) - 2.0)), Value((y_51124 - 6.0))}; invoke(t99299, NM(33), SITE(65544), t99300, uint32_t(3)); }); });
(void)({ const Value t99301 = TX(13); set(b_51119, NM(31), t99301, SITE(65545)); t99301; });
(void)({ const Value t99302 = get(G.C_30, NM(49), SITE(65546)); set(b_51119, NM(27), t99302, SITE(65547)); t99302; });
(void)({ const Value t99303 = b_51119; ({ const Value t99304[] = {px3_51122, Value(y_51124), cw_51098, Value(2.0)}; invoke(t99303, NM(46), SITE(65548), t99304, uint32_t(4)); }); });
{ double k_51125 = 0.0;
for (; (k_51125 <= 10.0); (k_51125 = (k_51125 + 1.0))) {
{
(void)({ const Value t99306 = (truthy(Jmod(k_51125, 5.0)) ? TX(5438) : TX(2926)); set(b_51119, NM(27), t99306, SITE(65549)); t99306; });
(void)({ const Value t99307 = b_51119; ({ const Value t99308[] = {add(px3_51122, Value((({ double t99309 = (num(cw_51098) - 1.0); (t99309 * k_51125); }) / 10.0))), Value((y_51124 + 2.0)), Value(1.0), Value((truthy(Jmod(k_51125, 5.0)) ? 2.0 : 4.0))}; invoke(t99307, NM(46), SITE(65550), t99308, uint32_t(4)); }); });
}
} }
return undefined;
}
// plot3 1398
Value f7147(Value d_51325, Value ys2_51326, Value c2_51327, double lw_51328, Value dash_51329, Value b_51313, Value X_51307, Value Y_51320) { 
(void)({ const Value t99774 = b_51313; ({ const Value t99775[] = {dash_51329}; invoke(t99774, NM(445), SITE(65956), t99775, uint32_t(1)); }); });
(void)({ const Value t99776 = c2_51327; set(b_51313, NM(289), t99776, SITE(65957)); t99776; });
(void)({ const double t99777 = lw_51328; set(b_51313, NM(290), Value(t99777), SITE(65958)); t99777; });
(void)({ const Value t99778 = TX(225); set(b_51313, NM(303), t99778, SITE(65959)); t99778; });
(void)({ const Value t99779 = b_51313; invoke(t99779, NM(119), SITE(65960), nullptr, uint32_t(0)); });
(void)({ const Value t99780 = get(d_51325, NM(0), SITE(65961)); ({ const Value t99781[] = {Value(function(w7148, "", 2, {b_51313, X_51307, Y_51320, ys2_51326}, 2))}; invoke(t99780, NM(21), SITE(65962), t99781, uint32_t(1)); }); });
(void)({ const Value t99782 = b_51313; invoke(t99782, NM(291), SITE(65963), nullptr, uint32_t(0)); });
(void)({ const Value t99783 = b_51313; ({ const Value t99784[] = {Value(array())}; invoke(t99783, NM(445), SITE(65964), t99784, uint32_t(1)); }); });
return undefined;
}
// live 2206
Value w7217(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51384 = c.fn->held_()[0]; const Value water5_51383 = c.fn->held_()[1]; const Value oilP2_51381 = c.fn->held_()[2]; const Value clamp66_51380 = c.fn->held_()[3]; const Value TAU90_51388 = c.fn->held_()[4]; const Value clk2_51378 = c.fn->held_()[5]; const Value SOFT11_51396 = c.fn->held_()[6]; const Value TOP17_51400 = c.fn->held_()[7]; const Value bodyOf3_51390 = c.fn->held_()[8]; const Value U2_51389 = c.fn->held_()[9];  Value p_51778 = c[0]; Value S44_51779 = c[1]; Value D11_51780 = c[2]; Value v_51781 = c[3]; 
Value t_51782 = get(v_51781, NM(174), SITE(66624)); Value N8_51783 = TX(5783); Value d_51784 = construct(global(NM(745), SITE(66625)), nullptr, uint32_t(0));
(void)({ const Value t100894 = listed({({ const Value t100890[] = {t_51782, D11_51780}; call(fuel2_51384, undefined, t100890, uint32_t(2)); }), ({ const Value t100891[] = {t_51782}; call(water5_51383, undefined, t100891, uint32_t(1)); }), ({ const Value t100892[] = {t_51782}; call(oilP2_51381, undefined, t100892, uint32_t(1)); }), ({ const Value t100893[] = {Value((truthy(get(t_51782, NM(2543), SITE(66627))) ? 0.56 : (truthy(get(v_51781, NM(220), SITE(66626))) ? 0.36 : 0.5)))}; call(clamp66_51380, undefined, t100893, uint32_t(1)); })}); ({ const Value t100895[] = {Value(function(w7218, "", 2, {p_51778, N8_51783, self}, 2))}; invoke(t100894, NM(21), SITE(66628), t100895, uint32_t(1)); }); });
double h4_51785 = ({ double t100898 = Jmod(num(({ const Value t100896 = d_51784; invoke(t100896, NM(1389), SITE(66629), nullptr, uint32_t(0)); })), 12.0); (t100898 + (num(({ const Value t100897 = d_51784; invoke(t100897, NM(1390), SITE(66630), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_51786 = ({ const Value t100899 = d_51784; invoke(t100899, NM(1390), SITE(66631), nullptr, uint32_t(0)); });
(void)({ const Value t100900 = p_51778; ({ const Value t100901[] = {Value((-110.0)), Value(2.0), Value((((h4_51785 / 12.0) * num(TAU90_51388)) - (M_PI / 2.0))), TX(5537), Value(14.0), Value(2.4), TX(5784), Value(0.0)}; invoke(t100900, NM(1520), SITE(66632), t100901, uint32_t(8)); }); });
(void)({ const Value t100902 = p_51778; ({ const Value t100903[] = {Value((-110.0)), Value(2.0), Value((((num(m3_51786) / 60.0) * num(TAU90_51388)) - (M_PI / 2.0))), TX(5537), Value(21.0), Value(1.8), TX(5784), Value(0.0)}; invoke(t100902, NM(1520), SITE(66633), t100903, uint32_t(8)); }); });
(void)({ const Value t100904 = p_51778; ({ const Value t100905[] = {Value((-110.0)), Value(2.0), Value(4.4), TX(5785)}; invoke(t100904, NM(349), SITE(66634), t100905, uint32_t(4)); }); });
{
Value a2_51789 = ({ const Value t100906 = p_51778; ({ const Value t100907[] = {S44_51779, get(v_51781, NM(0), SITE(66635))}; invoke(t100906, NM(1510), SITE(66636), t100907, uint32_t(2)); }); }); double c2_51790 = std::cos(num(a2_51789)); double s2_51791 = std::sin(num(a2_51789));
(void)({ const Value t100908 = p_51778; ({ const Value t100909[] = {TX(5786), Value(4.6), Value(((-110.0) + (c2_51790 * 34.0))), Value((2.0 + (s2_51791 * 34.0))), Value(((-110.0) + (c2_51790 * 50.0))), Value((2.0 + (s2_51791 * 50.0)))}; invoke(t100908, NM(49), SITE(66637), t100909, uint32_t(6)); }); });
(void)({ const Value t100910 = p_51778; ({ const Value t100911[] = {TX(5786), Value(3.0), Value(((-110.0) + (c2_51790 * 48.0))), Value((2.0 + (s2_51791 * 48.0))), Value(((-110.0) + (c2_51790 * 64.0))), Value((2.0 + (s2_51791 * 64.0)))}; invoke(t100910, NM(49), SITE(66638), t100911, uint32_t(6)); }); });
}
(void)f7160(p_51778, get(v_51781, NM(1119), SITE(66639)), Value(26.0), Value(33.0), 11.0, 3.0, undefined, undefined, SOFT11_51396);
(void)({ Value t100914 = get(v_51781, NM(38), SITE(66640)); f7160(p_51778, t100914, Value(132.0), Value(64.0), 13.0, 1.0, ({ const Value t100912 = v_51781; ({ const Value t100913[] = {TX(5515), TX(5536)}; invoke(t100912, NM(190), SITE(66641), t100913, uint32_t(2)); }); }), undefined, SOFT11_51396); });
(void)({ const Value t100915 = p_51778; ({ const Value t100916[] = {Value(26.0), Value(2.0), ({ const Value t100917[] = {Value(((-130.0) + (260.0 * num(f7165(v_51781, f7161(D11_51780, TOP17_51400, bodyOf3_51390), clamp66_51380, U2_51389)))))}; call(clk2_51378, undefined, t100917, uint32_t(1)); }), TX(5537), Value(52.0), Value(4.0), N8_51783, Value(9.0)}; invoke(t100915, NM(1520), SITE(66642), t100916, uint32_t(8)); }); });
(void)({ const Value t100918 = p_51778; ({ const Value t100919[] = {Value(26.0), Value(2.0), Value(7.0), TX(5539)}; invoke(t100918, NM(349), SITE(66643), t100919, uint32_t(4)); }); });
(void)({ const Value t100920 = p_51778; ({ const Value t100921[] = {Value(26.0), Value(2.0), Value(7.0), Value(1.0), TX(5540)}; invoke(t100920, NM(48), SITE(66644), t100921, uint32_t(5)); }); });
return undefined;
}
// max 2609
Value w7253(const Call& c) { (void)c;      
return Value(11000.0);
}
// function 2865
Value w7273(const Call& c) { (void)c;   const Value p_52177 = c.fn->held_()[0];  const Value t101896 = listOf(c[0]); Value c2_52197 = element(t101896, 0.0); Value on14_52198 = element(t101896, 1.0); Value i_52199 = c[1]; 
return ({ const Value t101897 = p_52177; ({ const Value t101898[] = {Value(((-20.0) + (num(i_52199) * 11.0))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on14_52198) ? c2_52197 : TX(5539))}; invoke(t101897, NM(488), SITE(67218), t101898, uint32_t(6)); }); });
}
// function 4698
Value w7396(const Call& c) { (void)c;   const Value g_53015 = c.fn->held_()[0];  Value s2_53016 = c[0]; 
return ({ const Value t103648 = g_53015; ({ Arr* t103649 = array(1); spread(t103649, s2_53016); const Value t103649r = invoke(t103648, NM(45), SITE(68277), t103649->a, uint32_t(t103649->n)); keep(t103649); t103649r; }); });
}
// function 4858
Value w7412(const Call& c) { (void)c;   const Value pitch_53115 = c.fn->held_()[0]; const double need3_53119 = num(c.fn->held_()[1]);  Value e_53120 = c[0]; 
return Value(((num(pitch_53115) * num(e_53120)) >= need3_53119));
}
// small 4888
Value w7416(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_53152 = c[0]; Value py2_53153 = c[1]; Value r4_53154 = c[2]; Value a0_53155 = c[3]; Value a1_53156 = c[4]; Value t103921 = c[5]; if (t103921.undef()) t103921 = Value(object()); Value o_53157 = t103921; 
Value n3_53158 = ({ const Value t103922 = get(o_53157, NM(126), SITE(68468)); truthy(t103922) ? t103922 : Value(4.0); });
(void)({ const Value t103923 = self; ({ const Value t103924[] = {px3_53152, py2_53153, r4_53154, ({ const Value t103925 = get(o_53157, NM(68), SITE(68469)); truthy(t103925) ? t103925 : TX(5518); })}; invoke(t103923, NM(349), SITE(68470), t103924, uint32_t(4)); }); });
(void)({ const Value t103926 = self; ({ Arr* t103927 = array(4); t103927->push(px3_53152); t103927->push(py2_53153); t103927->push(Value((num(r4_53154) - num(({ const Value t103928 = get(o_53157, NM(2751), SITE(68471)); truthy(t103928) ? t103928 : Value(1.6); }))))); spread(t103927, ({ const Value t103929 = get(o_53157, NM(169), SITE(68472)); truthy(t103929) ? t103929 : listed({TX(5539), TX(5527)}); })); const Value t103927r = invoke(t103926, NM(925), SITE(68473), t103927->a, uint32_t(t103927->n)); keep(t103927); t103927r; }); });
{ double i_53159 = 0.0;
for (; less(Value(i_53159), n3_53158, 2); (i_53159 = (i_53159 + 1.0))) {
{
Value a2_53160 = ({ const Value t103931[] = {({ const Value t103932[] = {a0_53155, a1_53156, Value((i_53159 / num(n3_53158)))}; call(G.mix_138, undefined, t103932, uint32_t(3)); })}; call(G.clk_137, undefined, t103931, uint32_t(1)); }); double c2_53161 = std::cos(num(a2_53160)); double s2_53162 = std::sin(num(a2_53160)); double R6_53163 = ({ double t103934 = (num(r4_53154) - num(({ const Value t103933 = get(o_53157, NM(2751), SITE(68474)); truthy(t103933) ? t103933 : Value(1.6); }))); (t103934 - (num(r4_53154) * 0.07)); });
(void)({ const Value t103935 = self; ({ const Value t103936[] = {(truthy(({ const Value t103940 = get(o_53157, NM(585), SITE(68477)); !truthy(t103940) ? t103940 : Value(({ double t103939 = i_53159; (t103939 >= (num(n3_53158) - num(({ const Value t103938 = get(o_53157, NM(2771), SITE(68478)); !t103938.none() ? t103938 : Value(1.0); })))); })); })) ? get(o_53157, NM(585), SITE(68475)) : ({ const Value t103937 = get(o_53157, NM(190), SITE(68476)); truthy(t103937) ? t103937 : TX(6161); })), Value((truthy(Jmod(i_53159, 2.0)) ? (num(r4_53154) * 0.035) : (num(r4_53154) * 0.06))), add(px3_53152, Value((c2_53161 * R6_53163))), add(py2_53153, Value((s2_53162 * R6_53163))), add(px3_53152, Value(((c2_53161 * R6_53163) * 0.8))), add(py2_53153, Value(((s2_53162 * R6_53163) * 0.8)))}; invoke(t103935, NM(49), SITE(68479), t103936, uint32_t(6)); }); });
}
} }
if (truthy(get(o_53157, NM(91), SITE(68480)))) {
(void)({ const Value t103941 = self; ({ const Value t103942[] = {get(o_53157, NM(91), SITE(68481)), px3_53152, add(py2_53153, Value((num(r4_53154) * num(({ const Value t103943 = get(o_53157, NM(318), SITE(68482)); truthy(t103943) ? t103943 : Value(0.52); }))))), ({ const Value t103944 = get(o_53157, NM(2752), SITE(68483)); truthy(t103944) ? t103944 : Value((num(r4_53154) * 0.34)); }), ({ const Value t103946 = ({ const Value t103945 = get(o_53157, NM(1643), SITE(68484)); truthy(t103945) ? t103945 : get(o_53157, NM(190), SITE(68485)); }); truthy(t103946) ? t103946 : TX(5523); }), (truthy(({ Value t103947 = G.SIGN_146; element(t103947, get(o_53157, NM(91), SITE(68486))); })) ? made(SHAPE(186), {Value(6.6)}) : made(SHAPE(1311), {Value(0.1), Value((num(r4_53154) * 1.2))}))}; invoke(t103941, NM(440), SITE(68487), t103942, uint32_t(6)); }); });
}
return undefined;
}
// back 5564
Value w7488(const Call& c) { Globals& G = *now_; (void)c;     Value p_53485 = c[0]; Value S44_53486 = c[1]; 
Value T6_53487 = row({-111.0, 99.0, -111.0, 4.0, -84.0, -78.0, -30.0, -99.0, 30.0, -99.0, 84.0, -78.0, 111.0, 4.0, 111.0, 99.0});
(void)({ const Value t104957 = p_53485; ({ const Value t104958[] = {T6_53487, listed({Value(14.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(14.0)}), TX(6348), TX(6349), Value(1.2)}; invoke(t104957, NM(509), SITE(69118), t104958, uint32_t(5)); }); });
(void)({ const Value t104959 = p_53485; ({ const Value t104960[] = {row({-76.0, 0.0, -70.0, -62.0, 0.0, -100.0, 70.0, -62.0, 76.0, 0.0, 50.0, 99.0, -50.0, 99.0}), listed({Value(50.0), Value(60.0), Value(40.0), Value(60.0), Value(50.0), Value(6.0), Value(6.0)}), ({ const Value t104961 = p_53485; ({ const Value t104962[] = {Value((-76.0)), Value(0.0), Value(76.0), Value(40.0), TX(6350), TX(4381), TX(6351), TX(6352), TX(5924)}; invoke(t104961, NM(335), SITE(69119), t104962, uint32_t(9)); }); })}; invoke(t104959, NM(509), SITE(69120), t104960, uint32_t(3)); }); });
(void)({ const Value t104963 = p_53485; ({ const Value t104964[] = {Value(0.0), Value((-23.0)), Value(77.0), ({ const Value t104965 = p_53485; ({ const Value t104966[] = {Value(0.0), Value((-23.0)), Value(77.0)}; invoke(t104965, NM(312), SITE(69121), t104966, uint32_t(3)); }); })}; invoke(t104963, NM(349), SITE(69122), t104964, uint32_t(4)); }); });
(void)({ const Value t104967 = p_53485; ({ const Value t104968[] = {Value(0.0), Value((-23.0)), Value(72.0), TX(1915)}; invoke(t104967, NM(349), SITE(69123), t104968, uint32_t(4)); }); });
(void)({ const Value t104969 = p_53485; ({ const Value t104970[] = {Value(0.0), Value((-23.0)), Value(70.6), TX(5594), TX(5516)}; invoke(t104969, NM(925), SITE(69124), t104970, uint32_t(5)); }); });
(void)({ const Value t104971 = p_53485; ({ const Value t104972[] = {Value(0.0), Value((-23.0)), Value(66.0), Value(6.5), TX(6353), ({ const Value t104973 = p_53485; ({ const Value t104974[] = {S44_53486, Value(0.0)}; invoke(t104973, NM(1510), SITE(69125), t104974, uint32_t(2)); }); }), ({ const Value t104975 = p_53485; ({ const Value t104976[] = {S44_53486, get(S44_53486, NM(24), SITE(69126))}; invoke(t104975, NM(1510), SITE(69127), t104976, uint32_t(2)); }); })}; invoke(t104971, NM(48), SITE(69128), t104972, uint32_t(7)); }); });
(void)({ const Value t104977 = p_53485; ({ const Value t104978[] = {S44_53486, get(S44_53486, NM(24), SITE(69129)), get(S44_53486, NM(130), SITE(69130)), Value(66.0), Value(6.5), TX(6354)}; invoke(t104977, NM(1121), SITE(69131), t104978, uint32_t(6)); }); });
(void)({ const Value t104979 = p_53485; ({ const Value t104980[] = {S44_53486, Value(69.4), made(SHAPE(1357), {Value(10.0), Value(5.0), listed({Value(7.0), Value(7.0), Value(5.0)}), listed({Value(2.4), Value(1.2), Value(0.8)}), listed({TX(6355), TX(6355), TX(6356)})})}; invoke(t104979, NM(2748), SITE(69132), t104980, uint32_t(3)); }); });
(void)({ const Value t104981 = p_53485; ({ const Value t104982[] = {S44_53486, Value(51.0), Value(12.5), TX(6353), made(SHAPE(1298), {G.DECO_162, TX(6357)})}; invoke(t104981, NM(2749), SITE(69133), t104982, uint32_t(5)); }); });
Value x_53488 = get(p_53485, NM(7), SITE(69134));
(void)({ const Value t104983 = TX(6353); set(x_53488, NM(27), t104983, SITE(69135)); t104983; });
(void)({ const Value t104984 = x_53488; invoke(t104984, NM(119), SITE(69136), nullptr, uint32_t(0)); });
(void)({ const Value t104985 = x_53488; ({ const Value t104986[] = {Value(0.0), Value((-23.0)), Value(27.0), Value(G.PI_134), Value(0.0)}; invoke(t104985, NM(275), SITE(69137), t104986, uint32_t(5)); }); });
(void)({ const Value t104987 = x_53488; ({ const Value t104988[] = {Value(0.0), Value((-23.0)), Value(17.0), Value(0.0), Value(G.PI_134), Value(true)}; invoke(t104987, NM(275), SITE(69138), t104988, uint32_t(6)); }); });
(void)({ const Value t104989 = x_53488; invoke(t104989, NM(204), SITE(69139), nullptr, uint32_t(0)); });
(void)({ const Value t104990 = p_53485; ({ const Value t104991[] = {add(TX(5781), get(S44_53486, NM(2750), SITE(69140))), Value(0.0), Value((-5.0)), Value(7.5), TX(6353), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t104990, NM(440), SITE(69141), t104991, uint32_t(6)); }); });
(void)({ const Value t104992 = p_53485; ({ const Value t104993[] = {Value((-26.0)), Value(10.0), Value(17.0), Value(19.0), Value(2.0), TX(4857), TX(6358), Value(1.2)}; invoke(t104992, NM(154), SITE(69142), t104993, uint32_t(8)); }); });
(void)({ const Value t104994 = p_53485; ({ const Value t104995[] = {Value((-6.0)), Value(10.0), Value(33.0), Value(19.0), Value(2.0), TX(4857), TX(6358), Value(1.2)}; invoke(t104994, NM(154), SITE(69143), t104995, uint32_t(8)); }); });
(void)({ const Value t104996 = p_53485; ({ const Value t104997[] = {Value(0.0), Value(80.0), Value(14.0), ({ const Value t104998 = p_53485; ({ const Value t104999[] = {Value(0.0), Value(80.0), Value(14.0)}; invoke(t104998, NM(312), SITE(69144), t104999, uint32_t(3)); }); })}; invoke(t104996, NM(349), SITE(69145), t104997, uint32_t(4)); }); });
(void)({ const Value t105000 = p_53485; ({ const Value t105001[] = {Value(0.0), Value(80.0), Value(10.0), ({ const Value t105002 = p_53485; ({ const Value t105003[] = {Value(0.0), Value(80.0), Value(10.0)}; invoke(t105002, NM(1848), SITE(69146), t105003, uint32_t(3)); }); })}; invoke(t105000, NM(349), SITE(69147), t105001, uint32_t(4)); }); });
(void)({ const Value t105004 = p_53485; ({ const Value t105005[] = {Value((-2.0)), Value(72.0), Value(4.0), Value(16.0), Value(1.0), TX(408)}; invoke(t105004, NM(488), SITE(69148), t105005, uint32_t(6)); }); });
return undefined;
}
// col 6780
Value f7612(double x_54057, Value l_54058, Value p_54048, Value g_54053, Value G23_54052) { 
return ({ const Value t106780 = l_54058; ({ const Value t106781[] = {Value(function(w7613, "", 2, {p_54048, Value(x_54057), g_54053, G23_54052}, 2))}; invoke(t106780, NM(21), SITE(70317), t106781, uint32_t(1)); }); });
}
// mid6 7006
double f7634(double half7_54166, Value edge8_54157, Value sl_54146, Value w_54142, Value sr_54147) { 
return (truthy(edge8_54157) ? (half7_54166 + 2.0) : ({ double t107077 = ((num(add(sl_54146, w_54142)) - num(sr_54147)) / 2.0); (t107077 + (truthy(({ const Value t107076 = sl_54146; !truthy(t107076) ? t107076 : Value(!truthy(sr_54147)); })) ? 4.0 : 0.0)); }));
}
// draw 7048
Value w7637(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_54197 = c[0]; Value o_54198 = c[1]; Value dt_54199 = c[2]; 
if (truthy(({ const Value t107103 = get(self, NM(1146), SITE(70598)); !truthy(t107103) ? t107103 : Value((({ Value t107101 = get(self, NM(555), SITE(70599)); !equal(t107101, get(self, NM(830), SITE(70600))); }) || ({ Value t107102 = get(self, NM(2780), SITE(70601)); !equal(t107102, get(self, NM(424), SITE(70602))); }))); }))) {
(void)({ const Value t107104 = self; ({ const Value t107105[] = {get(self, NM(1146), SITE(70603)), get(self, NM(2779), SITE(70604))}; invoke(t107104, NM(2538), SITE(70605), t107105, uint32_t(2)); }); });
}
Value x_54200 = ({ const Value t107106 = get(self, NM(103), SITE(70606)); invoke(t107106, NM(1293), SITE(70607), nullptr, uint32_t(0)); });
{
bool on15_54238 = !!truthy(get(t_54197, NM(449), SITE(70608)));
if ((on15_54238 && !truthy(get(self, NM(220), SITE(70609))))) {
(void)({ const double t107107 = 1.5; set(self, NM(639), Value(t107107), SITE(70610)); t107107; });
}
(void)({ const bool t107108 = on15_54238; set(self, NM(220), Value(t107108), SITE(70611)); t107108; });
if (less(get(self, NM(639), SITE(70612)), Value(0.0), 1)) {
(void)({ const Value t107109 = self; const Value t107111 = get(t107109, NM(639), SITE(70613)); const double t107112 = (num(t107111) - num(dt_54199)); set(t107109, NM(639), Value(t107112), SITE(70614)); t107112; });
}
}
if ((!truthy(x_54200) || !truthy(get(self, NM(1146), SITE(70615))))) {
return undefined;
}
Value D11_54201 = get(self, NM(473), SITE(70616)); Value S44_54202 = get(self, NM(857), SITE(70617)); Value red_54203 = get(S44_54202, NM(24), SITE(70618)); Value want_54204 = ({ const Value t107113 = get(o_54198, NM(22), SITE(70619)); truthy(t107113) ? t107113 : TX(195); }); bool help_54205 = (!equal(get(o_54198, NM(189), SITE(70620)), Value(false)) && !equal(want_54204, TX(3561))); Value kind3_54206 = (!help_54205 ? TX(3561) : (equal(want_54204, TX(195)) ? get(D11_54201, NM(459), SITE(70621)) : want_54204)); bool row9_54207 = (!equal(kind3_54206, TX(3561)) && !equal(kind3_54206, TX(1296))); Value best2_54208 = (less(get(t_54197, NM(2631), SITE(70623)), Value(0.0), 1) ? get(t_54197, NM(2631), SITE(70622)) : Value((num(red_54203) * 0.985)));
(void)({ Value t107117 = G.HUD_71; ({ const bool t107116 = !!truthy(({ const Value t107115 = ({ const Value t107114 = get(D11_54201, NM(1912), SITE(70624)); truthy(t107114) ? t107114 : get(D11_54201, NM(2185), SITE(70625)); }); truthy(t107115) ? t107115 : get(D11_54201, NM(80), SITE(70626)); })); set(t107117, NM(136), Value(t107116), SITE(70627)); t107116; }); });
Value quiet4_54209 = get(self, NM(2349), SITE(70628)); Value less2_54210 = ({ const bool t107118 = !truthy(get(self, NM(34), SITE(70629))); !t107118 ? Value(t107118) : call(G.few_83, undefined, nullptr, uint32_t(0)); }); Value none2_54211 = ({ const Value t107121 = quiet4_54209; !truthy(t107121) ? t107121 : Value(!truthy(({ const Value t107120 = ({ const Value t107119 = get(G.HUD_71, NM(136), SITE(70630)); !truthy(t107119) ? t107119 : less2_54210; }); !truthy(t107120) ? t107120 : Value(!truthy(get(G.upright_67, NM(2579), SITE(70631)))); }))); }); Value size2_54212 = (truthy(less2_54210) ? add(Value(1.0), get(G.HUD_71, NM(647), SITE(70632))) : (truthy(get(G.EYE_113, NM(654), SITE(70634))) ? get(G.HUD_71, NM(452), SITE(70633)) : call(G.eights_108, undefined, nullptr, uint32_t(0))));
if (((((!equal(get(self, NM(1502), SITE(70635)), Value(row9_54207)) || ({ Value t107122 = get(self, NM(1313), SITE(70636)); !equal(t107122, get(self, NM(34), SITE(70637))); })) || !equal(get(self, NM(2595), SITE(70638)), quiet4_54209)) || !equal(get(self, NM(452), SITE(70639)), size2_54212)) || ({ Value t107124 = get(self, NM(2251), SITE(70640)); !equal(t107124, ({ Value t107123 = get(G.U_21, NM(1230), SITE(70641)); add(t107123, get(G.U_21, NM(126), SITE(70642))); })); }))) {
{
(void)({ const Value t107126 = ({ Value t107125 = get(G.U_21, NM(1230), SITE(70643)); add(t107125, get(G.U_21, NM(126), SITE(70644))); }); set(self, NM(2251), t107126, SITE(70645)); t107126; });
(void)({ const bool t107127 = row9_54207; set(self, NM(1502), Value(t107127), SITE(70646)); t107127; });
(void)({ const Value t107128 = get(self, NM(34), SITE(70647)); set(self, NM(1313), t107128, SITE(70648)); t107128; });
(void)({ const Value t107129 = quiet4_54209; set(self, NM(2595), t107129, SITE(70649)); t107129; });
(void)({ const Value t107130 = size2_54212; set(self, NM(452), t107130, SITE(70650)); t107130; });
(void)({ const bool t107131 = true; set(get(self, NM(103), SITE(70651)), NM(2580), Value(t107131), SITE(70652)); t107131; });
}
}
Value L5_54213 = ({ const Value t107132 = self; ({ const Value t107133[] = {Value(row9_54207)}; invoke(t107132, NM(1145), SITE(70653), t107133, uint32_t(1)); }); }); bool on14_54214 = !!truthy(get(t_54197, NM(449), SITE(70654)));
Value A3_54215 = get(o_54198, NM(133), SITE(70655)); double dusk5_54216 = (truthy(A3_54215) ? (1.0 - num(({ const Value t107134 = global(NM(14), SITE(70656)); ({ Arr* t107135 = array(1); spread(t107135, get(A3_54215, NM(732), SITE(70657))); const Value t107135r = invoke(t107134, NM(130), SITE(70658), t107135->a, uint32_t(t107135->n)); keep(t107135); t107135r; }); }))) : 0.0); bool night11_54217 = (dusk5_54216 > 0.02); double shine5_54218 = (night11_54217 ? ({ Value t107138 = ({ const Value t107136[] = {get(A3_54215, NM(220), SITE(70659))}; call(G.clamp2_136, undefined, t107136, uint32_t(1)); }); (num(t107138) * num(({ const Value t107137[] = {Value(((dusk5_54216 - 0.12) / 0.4))}; call(G.clamp2_136, undefined, t107137, uint32_t(1)); }))); }) : 0.0);
if (truthy(({ const Value t107147 = get(get(self, NM(103), SITE(70660)), NM(2580), SITE(70661)); truthy(t107147) ? t107147 : Value(({ Value t107146 = get(self, NM(2782), SITE(70662)); !equal(t107146, ({ Value t107145 = add(({ Value t107140; t107140 = ({ const Value t107141 = A3_54215; if (t107141.none()) goto L107139; get(t107141, NM(126), SITE(70663)); }); L107139: t107140; }), TX(254)); add(t107145, ({ Value t107143; t107143 = ({ const Value t107144 = A3_54215; if (t107144.none()) goto L107142; get(t107144, NM(116), SITE(70664)); }); L107142: t107143; })); })); })); }))) {
{
(void)({ const bool t107148 = false; set(self, NM(2783), Value(t107148), SITE(70665)); t107148; });
(void)({ const Value t107156 = ({ Value t107155 = add(({ Value t107150; t107150 = ({ const Value t107151 = A3_54215; if (t107151.none()) goto L107149; get(t107151, NM(126), SITE(70666)); }); L107149: t107150; }), TX(254)); add(t107155, ({ Value t107153; t107153 = ({ const Value t107154 = A3_54215; if (t107154.none()) goto L107152; get(t107154, NM(116), SITE(70667)); }); L107152: t107153; })); }); set(self, NM(2782), t107156, SITE(70668)); t107156; });
}
}
(void)({ const Value t107157 = get(self, NM(103), SITE(70669)); ({ const Value t107158[] = {Value(function(w7638, "", 1, {L5_54213, quiet4_54209, none2_54211, D11_54201, S44_54202, self}, 2))}; invoke(t107157, NM(1964), SITE(70670), t107158, uint32_t(1)); }); });
double air_54219 = num((night11_54217 ? ({ const Value t107159 = global(NM(14), SITE(70671)); ({ Arr* t107160 = array(1); spread(t107160, get(A3_54215, NM(732), SITE(70672))); const Value t107160r = invoke(t107159, NM(130), SITE(70673), t107160->a, uint32_t(t107160->n)); keep(t107160); t107160r; }); }) : Value(1.0))); Value self2_54220 = (truthy(({ const bool t107163 = on14_54214; !t107163 ? Value(t107163) : ({ const Value t107162 = get(D11_54201, NM(2185), SITE(70675)); truthy(t107162) ? t107162 : get(D11_54201, NM(2772), SITE(70676)); }); })) ? (truthy(get(D11_54201, NM(2185), SITE(70674))) ? ({ const Value t107161[] = {Value(0.5), Value(0.9), Value(shine5_54218)}; call(G.mix_138, undefined, t107161, uint32_t(3)); }) : Value(0.42)) : Value(0.0)); double unlit2_54221 = Jmax(air_54219, num(self2_54220)); Value last4_54222 = (night11_54217 ? ({ const Value t107164[] = {Value(unlit2_54221), Value(1.0), Value((truthy(get(D11_54201, NM(2185), SITE(70677))) ? 0.0 : shine5_54218))}; call(G.mix_138, undefined, t107164, uint32_t(3)); }) : Value(1.0)); double first4_54223 = ((night11_54217 && !truthy(get(D11_54201, NM(2185), SITE(70678)))) ? Jmin(1.0, (num(({ const Value t107165[] = {Value(unlit2_54221), Value(Jmax(air_54219, 0.02)), Value(shine5_54218)}; call(G.mix_138, undefined, t107165, uint32_t(3)); })) / num(last4_54222))) : 1.0);
Value dim15_54224 = Value(function(w7640, "dim15", 1, {A3_54215, x_54200, self}, 2));
if (night11_54217) {
{
(void)({ const Value t107166[] = {Value(first4_54223)}; call(dim15_54224, undefined, t107166, uint32_t(1)); });
if (((shine5_54218 > 0.01) && !truthy(get(D11_54201, NM(2185), SITE(70679))))) {
(void)({ const Value t107167 = self; ({ const Value t107168[] = {x_54200, D11_54201, S44_54202, L5_54213, get(A3_54215, NM(126), SITE(70680)), Value(shine5_54218), get(A3_54215, NM(116), SITE(70681))}; invoke(t107167, NM(190), SITE(70682), t107168, uint32_t(7)); }); });
}
}
}
double sw_54225 = (less(get(self, NM(639), SITE(70684)), Value(0.3), 1) ? std::sin(({ Value t107170 = ({ const Value t107169[] = {Value(((1.5 - num(get(self, NM(639), SITE(70683)))) / 1.2))}; call(G.clamp2_136, undefined, t107169, uint32_t(1)); }); (num(t107170) * G.PI_134); })) : 0.0); double aim3_54226 = ({ Value t107172 = ({ const Value t107171 = get(t_54197, NM(0), SITE(70685)); truthy(t107171) ? t107171 : Value(0.0); }); Jmax(num(t107172), (sw_54225 * num(get(S44_54202, NM(130), SITE(70686))))); }); bool test_54227 = (on14_54214 && less(get(self, NM(639), SITE(70687)), Value(0.55), 1));
if (equal(Value(kindOf(get(D11_54201, NM(2744), SITE(70688)))), TX(1962))) {
{
if (({ Value t107177 = ({ const Value t107173 = self; const Value t107175 = get(t107173, NM(2227), SITE(70689)); const Value t107176 = add(t107175, dt_54199); set(t107173, NM(2227), t107176, SITE(70690)); t107176; }); less(t107177, Value(((1.0 / num(get(D11_54201, NM(2744), SITE(70691)))) - 0.002)), 3); })) {
{
(void)({ const double t107178 = 0.0; set(self, NM(2227), Value(t107178), SITE(70692)); t107178; });
(void)({ const double t107179 = aim3_54226; set(self, NM(1576), Value(t107179), SITE(70693)); t107179; });
}
}
(void)({ const Value t107180 = get(self, NM(1576), SITE(70694)); set(self, NM(126), t107180, SITE(70695)); t107180; });
}
} else {
if (less(dt_54199, Value(0.12), 1)) {
{
(void)({ const double t107181 = aim3_54226; set(self, NM(126), Value(t107181), SITE(70696)); t107181; });
(void)({ const double t107182 = 0.0; set(self, NM(2778), Value(t107182), SITE(70697)); t107182; });
}
} else {
{
const Value t107185 = listOf(({ const Value t107184 = ({ Value t107183 = G.MOVE_177; element(t107183, get(D11_54201, NM(2744), SITE(70698))); }); truthy(t107184) ? t107184 : get(G.MOVE_177, NM(366), SITE(70699)); })); Value q2_54246 = element(t107185, 0.0); Value z_54247 = element(t107185, 1.0); Value wob_54248 = element(t107185, 2.0); double m3_54249 = std::ceil((num(dt_54199) / 0.006)); double e_54250 = (num(dt_54199) / m3_54249);
{ double i_54251 = 0.0;
for (; (i_54251 < m3_54249); (i_54251 = (i_54251 + 1.0))) {
{
(void)({ const Value t107187 = self; const Value t107189 = get(t107187, NM(2778), SITE(70700)); const Value t107190 = add(t107189, Value((({ double t107193 = ({ double t107191 = (num(q2_54246) * num(q2_54246)); (t107191 * (aim3_54226 - num(get(self, NM(126), SITE(70701))))); }); (t107193 - ({ double t107192 = ((2.0 * num(z_54247)) * num(q2_54246)); (t107192 * num(get(self, NM(2778), SITE(70702)))); })); }) * e_54250))); set(t107187, NM(2778), t107190, SITE(70703)); t107190; });
(void)({ const Value t107194 = self; const Value t107196 = get(t107194, NM(126), SITE(70704)); const Value t107197 = add(t107196, Value((num(get(self, NM(2778), SITE(70705))) * e_54250))); set(t107194, NM(126), t107197, SITE(70706)); t107197; });
}
} }
if (!(std::fabs(num(get(self, NM(126), SITE(70707)))) < 1000000.0)) {
{
(void)({ const double t107198 = aim3_54226; set(self, NM(126), Value(t107198), SITE(70708)); t107198; });
(void)({ const double t107199 = 0.0; set(self, NM(2778), Value(t107199), SITE(70709)); t107199; });
}
}
(void)({ const Value t107201 = add(({ const Value t107200 = get(self, NM(1245), SITE(70710)); truthy(t107200) ? t107200 : Value(0.0); }), dt_54199); set(self, NM(1245), t107201, SITE(70711)); t107201; });
(void)({ const double t107207 = (truthy(({ const Value t107206 = wob_54248; !truthy(t107206) ? t107206 : get(t_54197, NM(2543), SITE(70716)); })) ? ({ double t107205 = ({ double t107203 = ((num(wob_54248) * num(get(S44_54202, NM(130), SITE(70712)))) * 0.0028); (t107203 * ({ double t107202 = std::sin((num(get(self, NM(1245), SITE(70713))) * 41.0)); (t107202 + std::sin((num(get(self, NM(1245), SITE(70714))) * 67.0))); })); }); (t107205 * num(({ const Value t107204[] = {Value((1.4 - ((aim3_54226 / num(get(S44_54202, NM(24), SITE(70715)))) * 1.6)))}; call(G.clamp2_136, undefined, t107204, uint32_t(1)); }))); }) : 0.0); set(self, NM(2784), Value(t107207), SITE(70717)); t107207; });
}
}
}
double rpm_54228 = Jmax(0.0, num(({ Value t107209 = get(self, NM(126), SITE(70718)); add(t107209, ({ const Value t107208 = get(self, NM(2784), SITE(70719)); truthy(t107208) ? t107208 : Value(0.0); })); })));
if (less(Value(rpm_54228), get(self, NM(298), SITE(70720)), 1)) {
{
(void)({ const double t107210 = rpm_54228; set(self, NM(298), Value(t107210), SITE(70721)); t107210; });
(void)({ const double t107211 = 1.4; set(self, NM(2777), Value(t107211), SITE(70722)); t107211; });
}
} else {
if ((({ const Value t107212 = self; const Value t107214 = get(t107212, NM(2777), SITE(70723)); const double t107215 = (num(t107214) - num(dt_54199)); set(t107212, NM(2777), Value(t107215), SITE(70724)); t107215; }) < 0.0)) {
(void)({ const Value t107216 = self; const Value t107218 = get(t107216, NM(298), SITE(70725)); const Value t107219 = add(t107218, Value(({ double t107220 = (rpm_54228 - num(get(self, NM(298), SITE(70726)))); (t107220 * Jmin(1.0, (num(dt_54199) * 3.0))); }))); set(t107216, NM(298), t107219, SITE(70727)); t107219; });
}
}
(void)({ const Value t107221 = self; const Value t107223 = get(t107221, NM(610), SITE(70728)); const Value t107224 = add(t107223, Value(((({ double t107226 = Jmin(((num(({ const Value t107225 = get(t_54197, NM(0), SITE(70729)); truthy(t107225) ? t107225 : Value(0.0); })) / 60.0) * num(dt_54199)), 0.4); (t107226 * G.TAU2_135); }) / 40.0) * 6.0))); set(t107221, NM(610), t107224, SITE(70730)); t107224; });
(void)({ const Value t107227 = self; const Value t107229 = get(t107227, NM(1061), SITE(70731)); const Value t107230 = add(t107229, dt_54199); set(t107227, NM(1061), t107230, SITE(70732)); t107230; });
bool flash4_54229 = (Jmod(double(i32((num(get(self, NM(1061), SITE(70733))) * 13.0)) | i32(0.0)), 2.0) == 0.0); Value prop2_54230 = ({ const Value t107231 = get(get(self, NM(1146), SITE(70734)), NM(411), SITE(70735)); !truthy(t107231) ? t107231 : Value(equal(get(t_54197, NM(38), SITE(70736)), Value((-1.0)))); }); Value dark5_54231 = ({ const bool t107233 = !on14_54214; !t107233 ? Value(t107233) : ({ const Value t107232 = get(D11_54201, NM(2772), SITE(70737)); truthy(t107232) ? t107232 : get(D11_54201, NM(2185), SITE(70738)); }); });
Value gear_54232 = (equal(get(t_54197, NM(38), SITE(70743)), Value((-1.0))) ? (truthy(get(get(self, NM(1146), SITE(70739)), NM(411), SITE(70740))) ? TX(304) : TX(17)) : (!truthy(get(t_54197, NM(38), SITE(70742))) ? TX(18) : Value(toStr(get(t_54197, NM(38), SITE(70741)))))); double speed_54233 = (truthy(prop2_54230) ? (Jround((num(({ const Value t107234 = get(self, NM(1000), SITE(70744)); ({ const Value t107235[] = {TX(1960), ({ const Value t107236 = get(t_54197, NM(0), SITE(70745)); truthy(t107236) ? t107236 : Value(0.0); }), get(S44_54202, NM(130), SITE(70746)), Value(0.0)}; invoke(t107234, NM(81), SITE(70747), t107235, uint32_t(4)); }); })) / 10.0)) * 10.0) : std::fabs(Jround(num(({ const Value t107237 = get(self, NM(1000), SITE(70748)); ({ const Value t107238[] = {TX(1813), Value(({ Value t107240 = ({ const Value t107239 = get(t_54197, NM(1992), SITE(70749)); truthy(t107239) ? t107239 : Value(0.0); }); (num(t107240) * num(get(G.U_21, NM(152), SITE(70750)))); })), Value(300.0), Value(0.0)}; invoke(t107237, NM(81), SITE(70751), t107238, uint32_t(4)); }); })))));
Value Q6_54234 = ({ const Value t107242 = self; Value t107241 = get(t107242, NM(780), SITE(70752)); if (!truthy(t107241)) { t107241 = Value(object()); set(t107242, NM(780), t107241, SITE(70753)); } t107241; });
for (Walk t107243(listed({listed({TX(5415), Value(0.0), Value(9.0)}), listed({TX(5413), Value(20.0), Value(5.0)}), listed({TX(5417), Value(20.0), Value(5.0)}), listed({TX(5408), Value(0.0), Value(4.0)}), listed({TX(1666), Value(0.0), Value(22.0)}), listed({TX(5228), Value((-1.0)), Value(22.0)})})); t107243.next();) { const Value t107244 = listOf(t107243.now()); Value k0_54252 = element(t107244, 0.0); Value rest5_54253 = element(t107244, 1.0); Value q2_54254 = element(t107244, 2.0);
{
Value to2_54255 = (on14_54214 ? ({ const Value t107245 = element(t_54197, k0_54252); !t107245.none() ? t107245 : rest5_54253; }) : rest5_54253);
(void)({ const Value t107249 = (({ Value t107248 = element(Q6_54234, k0_54252); equal(t107248, ({ 0.0; undefined; })); }) ? to2_54255 : ({ Value t107247 = element(Q6_54234, k0_54252); add(t107247, Value(({ double t107246 = (num(to2_54255) - num(element(Q6_54234, k0_54252))); (t107246 * Jmin(1.0, (num(dt_54199) * num(q2_54254)))); }))); })); put(Q6_54234, k0_54252, t107249); t107249; });
}
}
Value v_54235 = made(SHAPE(1384), {({ Obj* t107250 = object(3); copyInto(t107250, t_54197); copyInto(t107250, Q6_54234); t107250->put(NM(820), (on14_54214 ? ({ const Value t107251 = get(t_54197, NM(820), SITE(70754)); truthy(t107251) ? t107251 : Value(0.0); }) : Value(0.0))); Value{t107250}; }), dt_54199, Value(on14_54214), Value((test_54227 && !!truthy(get(D11_54201, NM(2772), SITE(70755))))), Value(rpm_54228), Value((rpm_54228 > (num(red_54203) * 1.005))), Value(std::fabs(num(({ const Value t107252 = get(t_54197, NM(1992), SITE(70756)); truthy(t107252) ? t107252 : Value(0.0); })))), (truthy(({ const Value t107254 = dark5_54231; truthy(t107254) ? t107254 : none2_54211; })) ? TX(2) : (truthy(({ const bool t107253 = test_54227; !t107253 ? Value(t107253) : get(D11_54201, NM(2772), SITE(70757)); })) ? TX(5504) : gear_54232)), (truthy(({ const Value t107256 = dark5_54231; truthy(t107256) ? t107256 : quiet4_54209; })) ? TX(2) : (truthy(({ const bool t107255 = test_54227; !t107255 ? Value(t107255) : get(D11_54201, NM(2772), SITE(70758)); })) ? TX(2915) : Value(speed_54233))), (truthy(quiet4_54209) ? TX(2) : (truthy(prop2_54230) ? TX(5427) : get(G.U_21, NM(126), SITE(70759)))), (truthy(dark5_54231) ? TX(2) : (truthy(({ const bool t107259 = test_54227; !t107259 ? Value(t107259) : get(D11_54201, NM(2772), SITE(70763)); })) ? TX(5450) : Value((Jround((num(({ const Value t107257 = get(self, NM(1000), SITE(70760)); ({ const Value t107258[] = {TX(5463), Value(rpm_54228), get(S44_54202, NM(130), SITE(70761)), Value(0.0)}; invoke(t107257, NM(81), SITE(70762), t107258, uint32_t(4)); }); })) / 10.0)) * 10.0)))), Value(function(w7642, "ink", 2, {t_54197}, 2)), Value(function(w7643, "lit", 1, {Value(on14_54214), Value(test_54227), Value(rpm_54228)}, 2)), Value(less(lengthOf(get(L5_54213, NM(2781), SITE(70764)), SITE(70765)), Value(1.0), 1)), Value((equal(kind3_54206, TX(1296)) && (test_54227 || (on14_54214 && ({ Value t107260 = get(t_54197, NM(0), SITE(70766)); less(t107260, Value((num(best2_54208) * 0.985)), 1); }))))), (equal(kind3_54206, TX(1296)) ? (test_54227 ? Value(1.0) : ({ const Value t107261[] = {Value((((num(get(t_54197, NM(0), SITE(70767))) / num(best2_54208)) - 0.8) / 0.185))}; call(G.clamp2_136, undefined, t107261, uint32_t(1)); })) : Value(0.0))});
(void)({ const Value t107262 = get(v_54235, NM(224), SITE(70768)); set(self, NM(224), t107262, SITE(70769)); t107262; });
Value lit8_54236 = ({ const Value t107263 = get(L5_54213, NM(2781), SITE(70770)); ({ const Value t107264[] = {Value(function(w7644, "", 0, {}, 2))}; invoke(t107263, NM(16), SITE(70771), t107264, uint32_t(1)); }); }); Value said2_54237 = (((!truthy(quiet4_54209) && !equal(get(v_54235, NM(38), SITE(70774)), TX(2))) && ({ Value t107265 = Value(toStr(get(v_54235, NM(1119), SITE(70775)))); !equal(t107265, Value(toStr(get(v_54235, NM(38), SITE(70776))))); })) ? made(SHAPE(1385), {Value(toStr(get(v_54235, NM(1119), SITE(70772)))), Value(toStr(get(v_54235, NM(38), SITE(70773)))), Value(0.0), Value(0.0)}) : null);
(void)({ const Value t107266 = self; ({ const Value t107267[] = {x_54200, L5_54213, Value(function(w7645, "", 2, {x_54200, quiet4_54209, none2_54211, D11_54201, S44_54202, t_54197, o_54198, Value(rpm_54228), Value(on14_54214), L5_54213, v_54235, Value(first4_54223), last4_54222, said2_54237, lit8_54236, self}, 2))}; invoke(t107266, NM(1179), SITE(70777), t107267, uint32_t(3)); }); });
if (truthy(said2_54237)) {
(void)({ const Value t107268 = listed({Value(!truthy(get(said2_54237, NM(2765), SITE(70778)))), Value(!truthy(get(said2_54237, NM(2764), SITE(70779))))}); set(self, NM(2768), t107268, SITE(70780)); t107268; });
}
if (less(last4_54222, Value(0.995), 0)) {
{
(void)({ const Value t107269[] = {last4_54222}; call(dim15_54224, undefined, t107269, uint32_t(1)); });
if (truthy(({ const Value t107270 = lit8_54236; ({ const Value t107271[] = {Value(function(w7646, "", 1, {}, 2))}; invoke(t107270, NM(73), SITE(70781), t107271, uint32_t(1)); }); }))) {
(void)({ const Value t107272 = self; ({ const Value t107273[] = {x_54200, L5_54213, Value(function(w7647, "", 2, {last4_54222, x_54200, lit8_54236}, 2))}; invoke(t107272, NM(1179), SITE(70782), t107273, uint32_t(3)); }); });
}
}
}
if (truthy(({ const Value t107278 = ({ const Value t107277 = ({ const Value t107276 = ({ const Value t107275 = ({ const Value t107274 = get(element(get(L5_54213, NM(2781), SITE(70783)), 0.0), NM(61), SITE(70784)); !truthy(t107274) ? t107274 : Value(!truthy(quiet4_54209)); }); !truthy(t107275) ? t107275 : Value(!equal(get(v_54235, NM(38), SITE(70785)), TX(2))); }); !truthy(t107276) ? t107276 : get(self, NM(2768), SITE(70786)); }); !truthy(t107277) ? t107277 : Value(!truthy(less2_54210)); }); !truthy(t107278) ? t107278 : Value(!truthy(get(G.low_68, NM(2579), SITE(70787)))); }))) {
(void)({ const Value t107279 = self; ({ const Value t107280[] = {x_54200, L5_54213, v_54235}; invoke(t107279, NM(2785), SITE(70788), t107280, uint32_t(3)); }); });
}
if (truthy(({ const bool t107282 = row9_54207; t107282 ? Value(t107282) : ({ const bool t107281 = equal(kind3_54206, TX(1296)); !t107281 ? Value(t107281) : get(element(get(L5_54213, NM(2781), SITE(70789)), 0.0), NM(61), SITE(70790)); }); }))) {
(void)({ const Value t107283 = self; ({ const Value t107284[] = {x_54200, L5_54213, (row9_54207 ? kind3_54206 : TX(1783)), D11_54201, (test_54227 ? Value(1.0) : ({ const Value t107285[] = {Value((((num(get(t_54197, NM(0), SITE(70791))) / num(best2_54208)) - 0.74) / 0.245))}; call(G.clamp2_136, undefined, t107285, uint32_t(1)); })), Value((!test_54227 && ({ Value t107286 = get(t_54197, NM(0), SITE(70792)); less(t107286, Value((num(best2_54208) * 0.985)), 1); }))), Value(flash4_54229), Value(on14_54214)}; invoke(t107283, NM(98), SITE(70793), t107284, uint32_t(8)); }); });
}
if (truthy(get(L5_54213, NM(819), SITE(70794)))) {
{
const Value t107287 = get(self, NM(103), SITE(70795)); needObject(t107287); Value w_54267 = get(t107287, NM(4), SITE(70796)); Value h4_54268 = get(t107287, NM(140), SITE(70797)); Value G23_54269 = get(L5_54213, NM(819), SITE(70798)); Value right2_54270 = (truthy(get(G23_54269, NM(145), SITE(70800))) ? w_54267 : Value(Jmin(num(w_54267), num(get(G23_54269, NM(101), SITE(70799))))));
if (truthy(({ const bool t107292 = ((on14_54214 && !truthy(get(G23_54269, NM(145), SITE(70801)))) && !truthy(get(G.HUD_71, NM(136), SITE(70802)))); !t107292 ? Value(t107292) : ({ const Value t107291 = get(self, NM(2349), SITE(70803)); truthy(t107291) ? t107291 : ({ Value t107289; t107289 = ({ const Value t107290 = get(self, NM(2768), SITE(70804)); if (t107290.none()) goto L107288; element(t107290, 0.0); }); L107288: t107289; }); }); }))) {
{
bool near14_54272 = (({ Value t107293 = get(S44_54202, NM(2745), SITE(70805)); !equal(t107293, ({ 0.0; undefined; })); }) && (({ Value t107294 = add(get(S44_54202, NM(2745), SITE(70806)), Value(360.0)); (num(t107294) - num(get(S44_54202, NM(2746), SITE(70807)))); }) < 76.0)); double mid6_54273 = (({ Value t107296 = get(S44_54202, NM(2745), SITE(70810)); equal(t107296, ({ 0.0; undefined; })); }) ? 180.0 : Jmod((num(add(({ Value t107295 = get(S44_54202, NM(2745), SITE(70808)); add(t107295, get(S44_54202, NM(2746), SITE(70809))); }), Value(360.0))) / 2.0), 360.0)); double a2_54274 = ((near14_54272 && (std::fabs((mid6_54273 - 180.0)) < 40.0)) ? 180.0 : mid6_54273); double q2_54275 = ((a2_54274 * G.TAU2_135) / 360.0); double R6_54276 = (num(get(L5_54213, NM(552), SITE(70811))) * (near14_54272 ? ((a2_54274 == 180.0) ? 0.24 : 0.18) : 0.3));
(void)({ const Value t107297 = self; ({ const Value t107298[] = {x_54200, gear_54232, add(get(L5_54213, NM(331), SITE(70812)), Value((std::sin(q2_54275) * R6_54276))), Value((num(get(L5_54213, NM(330), SITE(70813))) - (std::cos(q2_54275) * R6_54276))), (truthy(get(t_54197, NM(2607), SITE(70816))) ? get(G.C_30, NM(32), SITE(70814)) : get(G.C_30, NM(39), SITE(70815))), Value((near14_54272 ? 10.0 : 13.0))}; invoke(t107297, NM(2786), SITE(70817), t107298, uint32_t(6)); }); });
}
}
(void)({ const bool t107299 = true; set(self, NM(1547), Value(t107299), SITE(70818)); t107299; });
(void)({ const Value t107300 = TX(2072); set(x_54200, NM(37), t107300, SITE(70819)); t107300; });
(void)({ const double t107302 = (truthy(({ const Value t107301 = get(G23_54269, NM(145), SITE(70822)); !truthy(t107301) ? t107301 : Value(!truthy(get(G.HUD_71, NM(800), SITE(70823)))); })) ? 0.0 : (4.0 * num(get(get(self, NM(103), SITE(70820)), NM(473), SITE(70821))))); set(x_54200, NM(25), Value(t107302), SITE(70824)); t107302; });
Value n3_54271 = element(({ const Value t107303[] = {get(get(self, NM(103), SITE(70825)), NM(547), SITE(70826)), Value((num(h4_54268) - 6.0))}; call(G.nook_73, undefined, t107303, uint32_t(2)); }), 0.0);
(void)({ const Value t107304 = self; ({ const Value t107305[] = {x_54200, t_54197, n3_54271, Value((num(h4_54268) - 3.5)), Value((num((truthy(get(G23_54269, NM(145), SITE(70828))) ? add(get(G23_54269, NM(271), SITE(70827)), Value(4.0)) : right2_54270)) - num(n3_54271)))}; invoke(t107304, NM(2787), SITE(70829), t107305, uint32_t(5)); }); });
(void)({ const double t107306 = (truthy(get(G23_54269, NM(145), SITE(70831))) ? (-6.0) : (num(get(G23_54269, NM(7), SITE(70830))) - 6.0)); set(self, NM(1427), Value(t107306), SITE(70832)); t107306; });
(void)({ const Value t107307 = (truthy(get(G23_54269, NM(145), SITE(70834))) ? add(get(G23_54269, NM(271), SITE(70833)), Value(6.0)) : add(right2_54270, Value(6.0))); set(self, NM(2717), t107307, SITE(70835)); t107307; });
(void)({ const Value t107308 = self; ({ const Value t107309[] = {x_54200, t_54197, made(SHAPE(1386), {Value((truthy(get(G23_54269, NM(145), SITE(70838))) ? 14.0 : ({ double t107310 = (num(h4_54268) - (truthy(get(G23_54269, NM(2059), SITE(70836))) ? 122.0 : 110.0)); (t107310 - num(get(G.HUD_71, NM(1871), SITE(70837)))); })))}), Value(1.0)}; invoke(t107308, NM(754), SITE(70839), t107309, uint32_t(4)); }); });
(void)({ const Value t107311 = TX(496); set(x_54200, NM(37), t107311, SITE(70840)); t107311; });
(void)({ const double t107312 = 0.0; set(x_54200, NM(25), Value(t107312), SITE(70841)); t107312; });
return undefined;
}
}
(void)({ const Value t107315 = ({ const Value t107314 = ({ const Value t107313 = get(self, NM(1002), SITE(70842)); truthy(t107313) ? t107313 : Value(less(get(G.EYE_113, NM(220), SITE(70843)), Value(0.5), 1)); }); truthy(t107314) ? t107314 : Value(less(get(G.HUD_71, NM(474), SITE(70844)), Value(0.0), 1)); }); set(self, NM(1547), t107315, SITE(70845)); t107315; });
if (truthy(get(self, NM(1002), SITE(70846)))) {
(void)({ const Value t107316 = self; ({ const Value t107317[] = {x_54200, t_54197}; invoke(t107316, NM(704), SITE(70847), t107317, uint32_t(2)); }); });
} else {
if (!truthy(get(self, NM(294), SITE(70848)))) {
{
if ((!truthy(get(self, NM(1547), SITE(70849))) || less(get(t_54197, NM(2001), SITE(70850)), Value(99.5), 0))) {
(void)({ const Value t107318 = self; ({ const Value t107319[] = {x_54200, Value(({ Value t107320 = get(L5_54213, NM(331), SITE(70851)); (num(t107320) - num(get(L5_54213, NM(295), SITE(70852)))); })), get(L5_54213, NM(13), SITE(70853)), TX(5453), ({ const Value t107321 = get(t_54197, NM(2001), SITE(70854)); !t107321.none() ? t107321 : Value(100.0); }), Value(0.0)}; invoke(t107318, NM(2034), SITE(70855), t107319, uint32_t(6)); }); });
}
if ((!truthy(get(self, NM(1547), SITE(70856))) || less(get(t_54197, NM(2008), SITE(70857)), Value(99.5), 0))) {
(void)({ const Value t107322 = self; ({ const Value t107323[] = {x_54200, ({ Value t107324 = get(L5_54213, NM(331), SITE(70858)); add(t107324, get(L5_54213, NM(295), SITE(70859))); }), get(L5_54213, NM(13), SITE(70860)), TX(5454), ({ const Value t107325 = get(t_54197, NM(2008), SITE(70861)); !t107325.none() ? t107325 : Value(100.0); }), Value(1.0)}; invoke(t107322, NM(2034), SITE(70862), t107323, uint32_t(6)); }); });
}
}
}
}
(void)({ const Value t107326 = self; ({ const Value t107327[] = {x_54200, t_54197, L5_54213, Value(less(get(self, NM(639), SITE(70863)), Value(0.0), 1))}; invoke(t107326, NM(197), SITE(70864), t107327, uint32_t(4)); }); });
(void)({ const Value t107328 = self; ({ const Value t107329[] = {x_54200, t_54197, L5_54213}; invoke(t107328, NM(754), SITE(70865), t107329, uint32_t(3)); }); });
return undefined;
}
// function 7370
Value w7661(const Call& c) { (void)c;     Value c2_54370 = c[0]; 
return element(c2_54370, 0.0);
}
// on 7784
Value w7714(const Call& c) { (void)c;     Value p_54597 = c[0]; Value v_54598 = c[1]; Value t_54599 = c[2]; 
(void)({ const Value t107970 = listed({listed({TX(5505), Value((num(add(get(v_54598, NM(2070), SITE(71490)), Value(1.0))) / 2.6))}), listed({TX(4147), Value(((num(get(v_54598, NM(2544), SITE(71491))) - 40.0) / 110.0))}), listed({TX(5495), Value(((num(get(v_54598, NM(777), SITE(71492))) - 40.0) / 90.0))})}); ({ const Value t107971[] = {Value(function(w7715, "", 2, {v_54598, p_54597}, 2))}; invoke(t107970, NM(21), SITE(71493), t107971, uint32_t(1)); }); });
return undefined;
}
// trip 8123
Value w7761(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_54751 = ({ Value t108271 = get(self, NM(762), SITE(71800)); (num(t108271) * num(get(G.U_21, NM(152), SITE(71801)))); });
return ((w_54751 < 1000.0) ? ({ const Value t108272 = Value(w_54751); ({ const Value t108273[] = {Value(1.0)}; invoke(t108272, NM(437), SITE(71802), t108273, uint32_t(1)); }); }) : Value(toStr(Value(std::floor(w_54751)))));
}
// reel 8565
Value w7801(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_55043 = c[0]; Value c2_55044 = c[1]; 
Value q2_55045 = get(c2_55044, NM(2799), SITE(72514)); Value s2_55046 = ({ const Value t109023 = Value(toStr(Value(Jmod(std::floor((({ Value t109022 = get(self, NM(762), SITE(72515)); (num(t109022) * num(get(G.U_21, NM(152), SITE(72516)))); }) * 10.0)), 10000.0)))); ({ const Value t109024[] = {Value(4.0), TX(10)}; invoke(t109023, NM(1203), SITE(72517), t109024, uint32_t(2)); }); }); double w_55047 = (num(get(q2_55045, NM(140), SITE(72518))) * 0.92); double X_55048 = (num(get(c2_55044, NM(7), SITE(72519))) - (w_55047 * 2.0));
(void)({ const Value t109025 = p_55043; ({ const Value t109026[] = {Value((X_55048 - (w_55047 * 0.12))), Value(({ Value t109027 = get(q2_55045, NM(8), SITE(72520)); (num(t109027) - (num(get(q2_55045, NM(140), SITE(72521))) * 0.72)); })), Value((w_55047 * 4.24)), Value((num(get(q2_55045, NM(140), SITE(72522))) * 1.44)), element(get(q2_55045, NM(178), SITE(72523)), 0.0)}; invoke(t109025, NM(120), SITE(72524), t109026, uint32_t(5)); }); });
(void)({ const Value t109028 = p_55043; ({ const Value t109029[] = {Value((X_55048 + (w_55047 * 3.0))), Value(({ Value t109030 = get(q2_55045, NM(8), SITE(72525)); (num(t109030) - (num(get(q2_55045, NM(140), SITE(72526))) * 0.72)); })), Value((w_55047 * 1.1)), Value((num(get(q2_55045, NM(140), SITE(72527))) * 1.44)), element(get(q2_55045, NM(178), SITE(72528)), 2.0)}; invoke(t109028, NM(120), SITE(72529), t109029, uint32_t(5)); }); });
{ double i_55049 = 0.0;
for (; (i_55049 < 4.0); (i_55049 = (i_55049 + 1.0))) {
(void)({ const Value t109032 = p_55043; ({ const Value t109033[] = {element(s2_55046, i_55049), Value((X_55048 + (w_55047 * (i_55049 + 0.5)))), get(q2_55045, NM(8), SITE(72530)), get(q2_55045, NM(140), SITE(72531)), element(get(q2_55045, NM(178), SITE(72532)), 1.0), G.DIN2_199}; invoke(t109032, NM(2681), SITE(72533), t109033, uint32_t(6)); }); });
} }
return undefined;
}
// shape 9512
Value w7892(const Call& c) { (void)c;     Value id_55317 = c[0]; Value n3_55318 = c[1]; Value m3_55319 = c[2]; Value sep_55320 = c[3]; Value hard_55321 = c[4]; Value far8_55322 = c[5]; Value rail4_55323 = c[6]; Value mid6_55324 = c[7]; Value edge8_55325 = c[8]; 
return made(SHAPE(1410), {id_55317, n3_55318, m3_55319, sep_55320, hard_55321, far8_55322, rail4_55323, mid6_55324, edge8_55325, Value(0.0)});
}
// wantOf 9571
Value w7901(const Call& c) { Globals& G = *now_; (void)c;     Value land2_55345 = c[0]; Value R6_55346 = c[1]; Value road7_55347 = c[2]; 
Value a2_55348 = ({ const Value t109820 = ({ Value t109817; t109817 = ({ const Value t109819 = ({ Value t109818 = G.USE_301; element(t109818, get(land2_55345, NM(80), SITE(73163))); }); if (t109819.none()) goto L109816; element(t109819, road7_55347); }); L109816: t109817; }); truthy(t109820) ? t109820 : Value(object()); }); Value b_55349 = ({ const Value t109822 = get(R6_55346, NM(2870), SITE(73164)); truthy(t109822) ? t109822 : ((equal(get(R6_55346, NM(666), SITE(73166)), Value(3.0)) && equal(road7_55347, TX(593))) ? made(SHAPE(1412), {Value(1.0)}) : ((equal(get(R6_55346, NM(666), SITE(73165)), Value(2.0)) && !equal(road7_55347, TX(593))) ? ({ Obj* t109821 = object(1); { const Name k_ = nameOf((equal(road7_55347, TX(486)) ? TX(2302) : TX(6828))); t109821->put(k_, Value(1.0)); } Value{t109821}; }) : null)); });
return (truthy(b_55349) ? b_55349 : a2_55348);
}
// soften 9700
Value w7914(const Call& c) { Globals& G = *now_; (void)c;     Value c2_55381 = c[0]; Value css12_55382 = c[1]; Value poly2_55383 = c[2]; Value l_55384 = c[3]; Value soft9_55385 = c[4]; Value paint4_55386 = c[5]; Value name_55387 = c[6]; 
if (!truthy(({ const Value t109863 = G.POINTED_338; ({ const Value t109864[] = {name_55387}; invoke(t109863, NM(72), SITE(73187), t109864, uint32_t(1)); }); }))) {
{
for (Walk t109865((less(soft9_55385, Value(9.0), 1) ? G.MANY_337 : G.FEW2_336)); t109865.next();) { const Value t109866 = listOf(t109865.now()); Value e_55389 = element(t109866, 0.0); Value a2_55390 = element(t109866, 1.0);
{
(void)({ const Value t109867 = c2_55381; invoke(t109867, NM(119), SITE(73188), nullptr, uint32_t(0)); });
{ double i_55391 = 0.0;
for (; ({ double t109869 = i_55391; less(Value(t109869), lengthOf(l_55384, SITE(73189)), 0); }); (void)(i_55391 = (i_55391 + 5.0))) {
(void)({ const Value t109870[] = {c2_55381, ({ const Value t109872 = element(l_55384, i_55391); Value t109871 = get(t109872, NM(424), SITE(73190)); if (!truthy(t109871)) { t109871 = f35(element(l_55384, i_55391), undefined); set(t109872, NM(424), t109871, SITE(73191)); } t109871; }), element(l_55384, (i_55391 + 1.0)), element(l_55384, (i_55391 + 2.0)), element(l_55384, (i_55391 + 3.0)), Value(Jmax(0.35, (1.0 + ({ double t109873 = (num(e_55389) * num(soft9_55385)); (t109873 / ((num(element(l_55384, (i_55391 + 3.0))) * 0.5) + 4.0)); }))))}; call(poly2_55383, undefined, t109870, uint32_t(6)); });
} }
(void)({ const Value t109875 = ({ const Value t109874[] = {paint4_55386, a2_55390}; call(css12_55382, undefined, t109874, uint32_t(2)); }); set(c2_55381, NM(27), t109875, SITE(73192)); t109875; });
(void)({ const Value t109876 = c2_55381; invoke(t109876, NM(204), SITE(73193), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value n3_55388 = ({ const Value t109877[] = {Value((std::ceil((num(soft9_55385) / 1.3)) + 2.0)), Value(4.0), Value(11.0)}; call(G.clamp4_264, undefined, t109877, uint32_t(3)); });
{ double k_55392 = 0.0;
for (; less(Value(k_55392), n3_55388, 0); (k_55392 = (k_55392 + 1.0))) {
{
double e_55393 = ({ double t109879 = (truthy(double(i32(k_55392) & i32(1.0))) ? 1.0 : (-1.0)); (t109879 * (0.5 - (((k_55392 + 0.5) / 2.0) / num(n3_55388)))); });
(void)({ const Value t109880 = c2_55381; invoke(t109880, NM(119), SITE(73194), nullptr, uint32_t(0)); });
{ double i_55394 = 0.0;
for (; ({ double t109882 = i_55394; less(Value(t109882), lengthOf(l_55384, SITE(73195)), 0); }); (void)(i_55394 = (i_55394 + 5.0))) {
(void)({ const Value t109883[] = {c2_55381, ({ const Value t109885 = element(l_55384, i_55394); Value t109884 = get(t109885, NM(424), SITE(73196)); if (!truthy(t109884)) { t109884 = f35(element(l_55384, i_55394), undefined); set(t109885, NM(424), t109884, SITE(73197)); } t109884; }), ({ Value t109886 = element(l_55384, (i_55394 + 1.0)); add(t109886, Value(((e_55393 * num(soft9_55385)) * 1.25))); }), element(l_55384, (i_55394 + 2.0)), element(l_55384, (i_55394 + 3.0))}; call(poly2_55383, undefined, t109883, uint32_t(5)); });
} }
(void)({ const Value t109889 = ({ const Value t109887[] = {paint4_55386, ({ const Value t109888[] = {Value((((1.15 - (2.0 * std::fabs(e_55393))) * 3.6) / num(n3_55388))), Value(0.08), Value(0.8)}; call(G.clamp4_264, undefined, t109888, uint32_t(3)); })}; call(css12_55382, undefined, t109887, uint32_t(2)); }); set(c2_55381, NM(27), t109889, SITE(73198)); t109889; });
(void)({ const Value t109890 = c2_55381; invoke(t109890, NM(204), SITE(73199), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// reset 9747
Value w7918(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109920 = null; set(self, NM(2594), t109920, SITE(73227)); t109920; });
return undefined;
}
// glint 10145
Value w7943(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_55730 = c[0]; Value x_55731 = c[1]; Value y_55732 = c[2]; Value k_55733 = c[3]; Value len3_55734 = c[4]; Value high4_55735 = c[5]; Value s2_55736 = c[6]; 
double v_55737 = std::fabs(num(get(self, NM(296), SITE(73773))));
if (((!truthy(get(self, NM(1588), SITE(73774))) || (v_55737 < 2.0)) || !truthy(get(self, NM(1204), SITE(73775))))) {
return undefined;
}
const Value t110568 = get(self, NM(1204), SITE(73776)); needObject(t110568); Value css12_55738 = get(t110568, NM(479), SITE(73777)); Value WARM29_55739 = get(t110568, NM(877), SITE(73778)); double X_55740 = ((Jround((num(s2_55736) / 12.0)) * 12.0) - num(s2_55736)); double a2_55741 = ({ double t110571 = (0.5 * (1.0 - (0.55 * num(({ const Value t110569[] = {Value(v_55737), Value(10.0), Value(60.0)}; call(G.ease_267, undefined, t110569, uint32_t(3)); }))))); (t110571 * (1.0 - num(({ const Value t110570[] = {Value(std::fabs(X_55740)), Value((num(len3_55734) * 0.4)), Value(((num(len3_55734) * 0.5) + 1.4))}; call(G.ease_267, undefined, t110570, uint32_t(3)); })))); });
if ((a2_55741 < 0.02)) {
return undefined;
}
(void)({ const Value t110572 = c2_55730; invoke(t110572, NM(35), SITE(73779), nullptr, uint32_t(0)); });
(void)({ const Value t110573 = TX(750); set(c2_55730, NM(468), t110573, SITE(73780)); t110573; });
double w_55742 = ((0.8 + (v_55737 * 0.012)) * num(k_55733)); Value px3_55743 = add(x_55731, Value((num(({ const Value t110574[] = {Value(X_55740), Value(((-num(len3_55734)) * 0.46)), Value((num(len3_55734) * 0.46))}; call(G.clamp4_264, undefined, t110574, uint32_t(3)); })) * num(k_55733)))); Value g_55744 = ({ const Value t110575 = c2_55730; ({ const Value t110576[] = {Value((num(px3_55743) - w_55742)), Value(0.0), add(px3_55743, Value(w_55742)), Value(0.0)}; invoke(t110575, NM(301), SITE(73781), t110576, uint32_t(4)); }); });
(void)({ const Value t110577 = g_55744; ({ const Value t110578[] = {Value(0.0), ({ const Value t110579[] = {WARM29_55739, Value(0.0)}; call(css12_55738, undefined, t110579, uint32_t(2)); })}; invoke(t110577, NM(45), SITE(73782), t110578, uint32_t(2)); }); });
(void)({ const Value t110580 = g_55744; ({ const Value t110581[] = {Value(0.5), ({ const Value t110582[] = {WARM29_55739, Value(a2_55741)}; call(css12_55738, undefined, t110582, uint32_t(2)); })}; invoke(t110580, NM(45), SITE(73783), t110581, uint32_t(2)); }); });
(void)({ const Value t110583 = g_55744; ({ const Value t110584[] = {Value(1.0), ({ const Value t110585[] = {WARM29_55739, Value(0.0)}; call(css12_55738, undefined, t110585, uint32_t(2)); })}; invoke(t110583, NM(45), SITE(73784), t110584, uint32_t(2)); }); });
(void)({ const Value t110586 = g_55744; set(c2_55730, NM(27), t110586, SITE(73785)); t110586; });
(void)({ const Value t110587 = c2_55730; ({ const Value t110588[] = {Value((num(px3_55743) - w_55742)), Value((num(y_55732) - ({ double t110589 = (num(high4_55735) * num(k_55733)); (t110589 * ((std::fabs(X_55740) < (num(len3_55734) * 0.22)) ? 1.0 : 0.68)); }))), Value((w_55742 * 2.0)), Value(1.4)}; invoke(t110587, NM(46), SITE(73786), t110588, uint32_t(4)); }); });
(void)({ const Value t110590 = c2_55730; invoke(t110590, NM(40), SITE(73787), nullptr, uint32_t(0)); });
return undefined;
}
// function 11124
Value w8054(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56207 = c.fn->held_()[0];  Value s2_56214 = c[0]; 
(void)({ const Value t111340[] = {K2_56207, listed({Value(90.0), Value(100.0), Value((num(s2_56214) * 53.0))}), listed({Value(70.0), Value(180.0), Value((num(s2_56214) * 55.0))}), Value(1.9), G.CHROME_417}; call(G.rod_433, undefined, t111340, uint32_t(5)); });
(void)({ const Value t111341[] = {K2_56207, listed({Value((-40.0)), Value(44.0), Value((num(s2_56214) * 63.0))}), listed({Value((-40.0)), Value(180.0), Value((num(s2_56214) * 60.0))}), Value(1.9), G.CHROME_417}; call(G.rod_433, undefined, t111341, uint32_t(5)); });
(void)({ const Value t111342[] = {K2_56207, listed({Value((-143.0)), Value(96.0), Value((num(s2_56214) * 63.0))}), listed({Value((-143.0)), Value(180.0), Value((num(s2_56214) * 60.0))}), Value(1.9), G.CHROME_417}; call(G.rod_433, undefined, t111342, uint32_t(5)); });
(void)({ const Value t111343[] = {K2_56207, listed({Value((-143.0)), Value(112.0), Value((num(s2_56214) * 63.0))}), listed({Value((-40.0)), Value(112.0), Value((num(s2_56214) * 63.0))}), Value(1.6), G.CHROME_417}; call(G.rod_433, undefined, t111343, uint32_t(5)); });
return undefined;
}
// pp 11313
Value w8079(const Call& c) { (void)c;     Value p_56270 = restArgs(c, 0); 
Box* t_56271 = box(TX(2));
Value n3_56272 = lengthOf(p_56270, SITE(74187));
(void)({ const Value t111541 = p_56270; ({ const Value t111542[] = {Value(function(w8080, "", 2, {p_56270, n3_56272, Value(reinterpret_cast<uint64_t>(t_56271), 0)}, 2))}; invoke(t111541, NM(21), SITE(74188), t111542, uint32_t(1)); }); });
return add(t_56271->v, TX(4008));
}
// nose 11605
Value w8107(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56386 = c[0]; 
Value d_56387 = TX(6938);
(void)f97(P15_56386, d_56387, Value(57.0), Value(83.0), Value(60.0), Value(69.0), 7.6, undefined);
(void)({ const Value t111757 = P15_56386; ({ const Value t111758[] = {TX(143), TX(6939)}; invoke(t111757, NM(133), SITE(74247), t111758, uint32_t(2)); }); });
(void)({ const Value t111759[] = {P15_56386, ({ const Value t111760[] = {Value(50.0), Value(34.0), Value(57.0), Value(38.0), Value(2.5)}; call(G.pan_447, undefined, t111760, uint32_t(5)); }), Value(50.0), Value(57.0)}; call(G.hole_470, undefined, t111759, uint32_t(4)); });
(void)({ const Value t111761[] = {P15_56386, ({ const Value t111762[] = {Value(26.0), Value(44.0), Value(31.0), Value(46.0), Value(2.0)}; call(G.pan_447, undefined, t111762, uint32_t(5)); }), Value(26.0), Value(31.0)}; call(G.hole_470, undefined, t111761, uint32_t(4)); });
(void)({ const Value t111763 = P15_56386; ({ const Value t111764[] = {TX(6940), Value(0.5), TX(123), Value(0.7)}; invoke(t111763, NM(117), SITE(74248), t111764, uint32_t(4)); }); });
return undefined;
}
// back 12258
Value w8157(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56504 = c[0]; 
(void)({ const Value t112354[] = {P15_56504, TX(6997)}; call(G.line_468, undefined, t112354, uint32_t(2)); });
(void)({ const Value t112355 = P15_56504; ({ const Value t112356[] = {({ const Value t112357[] = {Value(63.0), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan_447, undefined, t112357, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t112355, NM(116), SITE(74431), t112356, uint32_t(3)); }); });
(void)({ const Value t112358[] = {P15_56504, listed({listed({Value(79.0), Value(62.0)}), listed({Value(91.0), Value(62.0)}), listed({Value(90.4), Value(98.0)}), listed({Value(80.0), Value(98.0)})}), TX(6998), Value(true), Value(1.4)}; call(G.lam_7263, undefined, t112358, uint32_t(5)); });
(void)({ const Value t112359 = P15_56504; ({ const Value t112360[] = {({ const Value t112361[] = {Value((-9.0)), Value(82.0), Value(9.0), Value(85.6), Value(1.4)}; call(G.bx3_445, undefined, t112361, uint32_t(5)); }), TX(119)}; invoke(t112359, NM(116), SITE(74432), t112360, uint32_t(2)); }); });
(void)({ const Value t112362 = P15_56504; ({ const Value t112363[] = {TX(287), ({ const Value t112364[] = {Value((-10.0)), Value(178.6), Value(10.0), Value(181.0), Value(1.0)}; call(G.bx3_445, undefined, t112364, uint32_t(5)); })}; invoke(t112362, NM(133), SITE(74433), t112363, uint32_t(2)); }); });
(void)({ const Value t112365 = P15_56504; ({ const Value t112366[] = {TX(6999), Value(0.8), TX(123), Value(0.5)}; invoke(t112365, NM(128), SITE(74434), t112366, uint32_t(4)); }); });
return undefined;
}
// nose 12359
Value w8164(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56519 = c[0]; 
Value roof6_56520 = ({ const Value t112490[] = {Value(208.0), Value(90.0), Value(264.0), Value(100.0), Value(20.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t112490, uint32_t(7)); });
(void)({ const Value t112491 = P15_56519; ({ const Value t112492[] = {roof6_56520, Value(208.0), Value(268.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t112491, NM(127), SITE(74468), t112492, uint32_t(4)); }); });
(void)({ const Value t112493[] = {P15_56519, ({ const Value t112494[] = {Value(226.0), Value(40.0), Value(246.0), Value(44.0), Value(7.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t112494, uint32_t(7)); }), Value(226.0), Value(248.0), Value(2.0)}; call(G.one_488, undefined, t112493, uint32_t(5)); });
Value c2_56521 = ({ const Value t112495[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(138.0), Value(10.0)}), listed({Value(87.0), Value(206.0), Value(10.0)}), listed({Value((-87.0)), Value(206.0), Value(10.0)}), listed({Value((-98.0)), Value(138.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_444, undefined, t112495, uint32_t(8)); });
(void)({ const Value t112496 = P15_56519; ({ const Value t112497[] = {TX(7003), Value(1.4), TX(70), Value(0.35)}; invoke(t112496, NM(128), SITE(74469), t112497, uint32_t(4)); }); });
(void)({ const Value t112498 = P15_56519; ({ const Value t112499[] = {c2_56521, Value(40.0), Value(206.0), listed({listed({Value(0.0), G.SH_453, Value(0.45)}), listed({Value(0.3), G.SH_453, Value(0.0)})})}; invoke(t112498, NM(127), SITE(74470), t112499, uint32_t(4)); }); });
(void)f115(P15_56519, listed({Value(138.0), Value(86.0), Value(204.0), Value(78.0), Value(9.0), Value((-1.4)), Value(1.6)}), undefined);
(void)({ const Value t112500 = P15_56519; ({ const Value t112501[] = {({ const Value t112502[] = {Value(100.0), Value(62.0), Value(135.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112502, uint32_t(7)); }), Value(100.0), Value(135.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112500, NM(127), SITE(74471), t112501, uint32_t(4)); }); });
(void)({ const Value t112503[] = {P15_56519, TX(7004), TX(7005)}; call(G.line_468, undefined, t112503, uint32_t(3)); });
(void)({ const Value t112504[] = {P15_56519, Value(90.0)}; call(G.vanface_498, undefined, t112504, uint32_t(2)); });
(void)({ const Value t112505[] = {P15_56519, ({ const Value t112506[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112506, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole_470, undefined, t112505, uint32_t(4)); });
(void)({ const Value t112507[] = {P15_56519, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(152), Value(0.7), Value(1.2)}; call(G.slats_469, undefined, t112507, uint32_t(9)); });
(void)({ const Value t112508[] = {P15_56519, Value(38.0), Value(70.0), TX(119), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump_7266, undefined, t112508, uint32_t(7)); });
(void)({ const Value t112509[] = {P15_56519, Value(56.0), TX(121)}; call(G.plate_7267, undefined, t112509, uint32_t(3)); });
return undefined;
}
// face 12747
Value w8188(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56581 = c[0]; 
(void)({ const Value t112971 = P15_56581; ({ const Value t112972[] = {({ const Value t112973[] = {Value((-86.0)), Value(58.0), Value(86.0), Value(64.0)}; call(G.bx3_445, undefined, t112973, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t112971, NM(116), SITE(74598), t112972, uint32_t(3)); }); });
return undefined;
}
// rear 16638
Value w8482(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57343 = c[0]; 
Value B14_57344 = ({ const Value t117556[] = {G.S6_585, TX(7441)}; call(G.hull_578, undefined, t117556, uint32_t(2)); });
(void)({ const Value t117557 = P15_57343; ({ const Value t117558[] = {Value(74.4), Value(31.4), Value(24.5)}; invoke(t117557, NM(150), SITE(76092), t117558, uint32_t(3)); }); });
(void)({ const Value t117559 = P15_57343; ({ const Value t117560[] = {({ const Value t117561[] = {TX(7442)}; call(G.m_577, undefined, t117561, uint32_t(1)); }), TX(70)}; invoke(t117559, NM(116), SITE(76093), t117560, uint32_t(2)); }); });
(void)({ const Value t117562 = P15_57343; ({ const Value t117563[] = {B14_57344}; invoke(t117562, NM(116), SITE(76094), t117563, uint32_t(1)); }); });
(void)({ const Value t117564[] = {P15_57343, B14_57344, Value(173.5), Value(131.2), Value(17.0), Value(52.0)}; call(G.round3_581, undefined, t117564, uint32_t(6)); });
if (!truthy(get(get(P15_57343, NM(171), SITE(76095)), NM(1194), SITE(76096)))) {
(void)({ const Value t117565 = P15_57343; ({ const Value t117566[] = {({ const Value t117567[] = {TX(7443)}; call(G.s_576, undefined, t117567, uint32_t(1)); }), Value(90.0), Value(121.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(28.0), Value(34.0), Value(38.0)})})})}; invoke(t117565, NM(135), SITE(76097), t117566, uint32_t(4)); }); });
}
Value G23_57345 = ({ const Value t117568[] = {TX(7444)}; call(G.m_577, undefined, t117568, uint32_t(1)); });
(void)({ const Value t117569 = P15_57343; ({ const Value t117570[] = {G23_57345, TX(70)}; invoke(t117569, NM(116), SITE(76098), t117570, uint32_t(2)); }); });
(void)({ const Value t117571 = P15_57343; ({ const Value t117572[] = {({ const Value t117573[] = {TX(7445)}; call(G.m_577, undefined, t117573, uint32_t(1)); }), Value(96.0), Value(121.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t117571, NM(127), SITE(76099), t117572, uint32_t(4)); }); });
(void)({ const Value t117574 = P15_57343; ({ const Value t117575[] = {G23_57345, Value(0.4), TX(123), Value(0.6)}; invoke(t117574, NM(117), SITE(76100), t117575, uint32_t(4)); }); });
(void)({ const Value t117576 = P15_57343; ({ const Value t117577[] = {({ const Value t117578[] = {TX(7446)}; call(G.s_576, undefined, t117578, uint32_t(1)); }), Value(0.8), TX(113), Value(0.55)}; invoke(t117576, NM(117), SITE(76101), t117577, uint32_t(4)); }); });
(void)({ const Value t117579 = P15_57343; ({ const Value t117580[] = {({ const Value t117581[] = {TX(7447)}; call(G.s_576, undefined, t117581, uint32_t(1)); }), Value(66.0), Value(121.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.35), TX(113), Value(0.22)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t117579, NM(135), SITE(76102), t117580, uint32_t(4)); }); });
(void)({ const Value t117582 = P15_57343; ({ const Value t117583[] = {({ const Value t117584[] = {TX(7448)}; call(G.s_576, undefined, t117584, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t117582, NM(128), SITE(76103), t117583, uint32_t(4)); }); });
(void)({ const Value t117585 = P15_57343; ({ const Value t117586[] = {({ const Value t117587[] = {TX(7449)}; call(G.m_577, undefined, t117587, uint32_t(1)); }), Value(64.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.28)}), listed({Value(0.4), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t117585, NM(127), SITE(76104), t117586, uint32_t(4)); }); });
(void)({ const Value t117588 = P15_57343; ({ const Value t117589[] = {({ const Value t117590[] = {TX(7450)}; call(G.m_577, undefined, t117590, uint32_t(1)); }), TX(281), Value(0.22)}; invoke(t117588, NM(116), SITE(76105), t117589, uint32_t(3)); }); });
(void)({ const Value t117591 = P15_57343; ({ const Value t117592[] = {({ const Value t117593[] = {TX(7450)}; call(G.m_577, undefined, t117593, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t117591, NM(117), SITE(76106), t117592, uint32_t(4)); }); });
(void)({ const Value t117594 = P15_57343; ({ const Value t117595[] = {({ const Value t117596[] = {TX(7451)}; call(G.m_577, undefined, t117596, uint32_t(1)); }), TX(70)}; invoke(t117594, NM(116), SITE(76107), t117595, uint32_t(2)); }); });
{ double i_57347 = 0.0;
for (; (i_57347 < 8.0); (i_57347 = (i_57347 + 1.0))) {
(void)({ const Value t117598 = P15_57343; ({ const Value t117599[] = {({ const Value t117600[] = {glue({TX(7452), Value((77.6 + (i_57347 * 1.34))), TX(160), Value((78.8 + (i_57347 * 1.4))), TX(7453), Value((77.6 + (i_57347 * 1.34)))})}; call(G.s_576, undefined, t117600, uint32_t(1)); }), Value(0.42), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t117598, NM(117), SITE(76108), t117599, uint32_t(4)); }); });
} }
(void)({ const Value t117601 = P15_57343; ({ const Value t117602[] = {TX(287), ({ const Value t117603[] = {TX(7454)}; call(G.m_577, undefined, t117603, uint32_t(1)); }), TX(6947)}; invoke(t117601, NM(133), SITE(76109), t117602, uint32_t(3)); }); });
Value L5_57346 = ({ const Value t117604[] = {TX(7455)}; call(G.m_577, undefined, t117604, uint32_t(1)); });
(void)({ const Value t117605 = P15_57343; ({ const Value t117606[] = {L5_57346, listed({Value(58.0), Value(12.0), Value(14.0)})}; invoke(t117605, NM(116), SITE(76110), t117606, uint32_t(2)); }); });
(void)({ const Value t117607 = P15_57343; ({ const Value t117608[] = {TX(143), ({ const Value t117609[] = {TX(7456)}; call(G.s_576, undefined, t117609, uint32_t(1)); }), listed({Value(255.0), Value(74.0), Value(58.0)})}; invoke(t117607, NM(133), SITE(76111), t117608, uint32_t(3)); }); });
(void)({ const Value t117610 = P15_57343; ({ const Value t117611[] = {TX(60), ({ const Value t117612[] = {TX(7457)}; call(G.s_576, undefined, t117612, uint32_t(1)); }), listed({Value(255.0), Value(48.0), Value(50.0)})}; invoke(t117610, NM(133), SITE(76112), t117611, uint32_t(3)); }); });
(void)({ const Value t117613 = P15_57343; ({ const Value t117614[] = {TX(279), ({ const Value t117615[] = {TX(7458)}; call(G.s_576, undefined, t117615, uint32_t(1)); }), listed({Value(236.0), Value(40.0), Value(44.0)})}; invoke(t117613, NM(133), SITE(76113), t117614, uint32_t(3)); }); });
(void)({ const Value t117616 = P15_57343; ({ const Value t117617[] = {TX(279), ({ const Value t117618[] = {TX(7459)}; call(G.s_576, undefined, t117618, uint32_t(1)); }), listed({Value(236.0), Value(40.0), Value(44.0)})}; invoke(t117616, NM(133), SITE(76114), t117617, uint32_t(3)); }); });
(void)({ const Value t117619 = P15_57343; ({ const Value t117620[] = {({ const Value t117621[] = {Value(38.6), Value(59.2), Value(9.4), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t117621, uint32_t(5)); }), listed({Value(92.0), Value(14.0), Value(16.0)})}; invoke(t117619, NM(129), SITE(76115), t117620, uint32_t(2)); }); });
(void)({ const Value t117622 = P15_57343; ({ const Value t117623[] = {TX(144), ({ const Value t117624[] = {Value(38.6), Value(59.2), Value(8.2), Value(3.8), Value(0.4)}; call(G.box3_580, undefined, t117624, uint32_t(5)); }), listed({Value(168.0), Value(150.0), Value(148.0)})}; invoke(t117622, NM(133), SITE(76116), t117623, uint32_t(3)); }); });
(void)({ const Value t117625 = P15_57343; ({ const Value t117626[] = {L5_57346, Value(53.0), Value(70.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t117625, NM(127), SITE(76117), t117626, uint32_t(4)); }); });
{ double y_57348 = 55.4;
for (; (y_57348 < 63.0); (void)(y_57348 = (y_57348 + 1.9))) {
(void)({ const Value t117628 = P15_57343; ({ const Value t117629[] = {glue({TX(7460), Value(y_57348), TX(7461)}), Value(0.16), TX(70), Value(0.22)}; invoke(t117628, NM(117), SITE(76118), t117629, uint32_t(4)); }); });
} }
(void)({ const Value t117630 = P15_57343; ({ const Value t117631[] = {TX(7462), Value(0.5), TX(70), Value(0.7)}; invoke(t117630, NM(128), SITE(76119), t117631, uint32_t(4)); }); });
(void)({ const Value t117632 = P15_57343; ({ const Value t117633[] = {L5_57346, Value(0.4), TX(123), Value(0.7)}; invoke(t117632, NM(117), SITE(76120), t117633, uint32_t(4)); }); });
(void)({ const Value t117634 = P15_57343; ({ const Value t117635[] = {({ const Value t117636[] = {TX(7463)}; call(G.s_576, undefined, t117636, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t117634, NM(128), SITE(76121), t117635, uint32_t(4)); }); });
(void)({ const Value t117637[] = {P15_57343, B14_57344, Value(45.0), Value(55.0), TX(113), Value(0.42)}; call(G.band2_582, undefined, t117637, uint32_t(6)); });
(void)({ const Value t117638 = P15_57343; ({ const Value t117639[] = {({ const Value t117640[] = {TX(7464)}; call(G.m_577, undefined, t117640, uint32_t(1)); }), Value(30.0), Value(43.6), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t117638, NM(127), SITE(76122), t117639, uint32_t(4)); }); });
(void)({ const Value t117641 = P15_57343; ({ const Value t117642[] = {Value(0.0), Value(37.0), Value(52.0), Value(11.0)}; invoke(t117641, NM(136), SITE(76123), t117642, uint32_t(4)); }); });
(void)({ const Value t117643 = P15_57343; ({ const Value t117644[] = {TX(7465), Value(0.35), TX(123), Value(0.45)}; invoke(t117643, NM(117), SITE(76124), t117644, uint32_t(4)); }); });
(void)({ const Value t117645 = P15_57343; ({ const Value t117646[] = {({ const Value t117647[] = {TX(7466)}; call(G.s_576, undefined, t117647, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t117645, NM(128), SITE(76125), t117646, uint32_t(4)); }); });
(void)({ const Value t117648 = P15_57343; ({ const Value t117649[] = {({ const Value t117650[] = {TX(7467)}; call(G.m_577, undefined, t117650, uint32_t(1)); }), Value(19.0), Value(30.4), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(1973), Value(0.3)})})}; invoke(t117648, NM(127), SITE(76126), t117649, uint32_t(4)); }); });
(void)({ const Value t117651 = P15_57343; ({ const Value t117652[] = {({ const Value t117653[] = {TX(7468)}; call(G.s_576, undefined, t117653, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t117651, NM(129), SITE(76127), t117652, uint32_t(2)); }); });
(void)({ const Value t117654 = P15_57343; ({ const Value t117655[] = {Value(52.4), Value(24.4), Value(6.4), Value(3.6)}; invoke(t117654, NM(153), SITE(76128), t117655, uint32_t(4)); }); });
(void)({ const Value t117656 = P15_57343; ({ const Value t117657[] = {({ const Value t117658[] = {Value(52.4), Value(24.4), Value(6.0), Value(3.2)}; call(G.ring_579, undefined, t117658, uint32_t(4)); }), Value(0.7), TX(116), Value(0.9)}; invoke(t117656, NM(128), SITE(76129), t117657, uint32_t(4)); }); });
return undefined;
}
// bonnet 17399
Value w8505(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57531 = c[0]; 
Value d_57532 = ({ const Value t119184[] = {TX(7800)}; call(G.s_576, undefined, t119184, uint32_t(1)); });
(void)({ const Value t119185 = P15_57531; ({ const Value t119186[] = {d_57532}; invoke(t119185, NM(116), SITE(76652), t119186, uint32_t(1)); }); });
(void)({ const Value t119187 = P15_57531; ({ const Value t119188[] = {d_57532, Value((-30.0)), Value((-12.6)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t119187, NM(127), SITE(76653), t119188, uint32_t(4)); }); });
(void)({ const Value t119189 = P15_57531; ({ const Value t119190[] = {({ const Value t119191[] = {TX(7801)}; call(G.s_576, undefined, t119191, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t119189, NM(117), SITE(76654), t119190, uint32_t(4)); }); });
return undefined;
}
// hole2 18411
Value w8533(const Call& c) { Globals& G = *now_; (void)c;     Value q2_57789 = c[0]; 
Value h4_57790 = ({ const Value t121193 = G.holes_595; ({ const Value t121194[] = {q2_57789}; invoke(t121193, NM(75), SITE(77362), t121194, uint32_t(1)); }); });
if (!truthy(h4_57790)) {
{
(void)(h4_57790 = construct(global(NM(274), SITE(77363)), nullptr, uint32_t(0)));
(void)({ const Value t121195 = h4_57790; ({ const Value t121196[] = {Value((-4000.0)), Value((-4000.0)), Value(8000.0), Value(8000.0)}; invoke(t121195, NM(120), SITE(77364), t121196, uint32_t(4)); }); });
(void)({ const Value t121197 = h4_57790; ({ const Value t121198[] = {q2_57789}; invoke(t121197, NM(379), SITE(77365), t121198, uint32_t(1)); }); });
(void)({ const Value t121199 = G.holes_595; ({ const Value t121200[] = {q2_57789, h4_57790}; invoke(t121199, NM(76), SITE(77366), t121200, uint32_t(2)); }); });
}
}
return h4_57790;
}
// function 20014
Value w8611(const Call& c) { (void)c;   const Value at19_58026 = c.fn->held_()[0];  Value q2_58034 = c[0]; 
return ({ const Value t121630 = (truthy(get(q2_58034, NM(270), SITE(77634))) ? ({ const Value t121628 = get(q2_58034, NM(268), SITE(77631)); ({ const Value t121629[] = {Value(0.0), Value(4.0)}; invoke(t121628, NM(74), SITE(77632), t121629, uint32_t(2)); }); }) : get(q2_58034, NM(268), SITE(77633))); ({ const Value t121631[] = {Value(function(w8612, "", 1, {at19_58026}, 2))}; invoke(t121630, NM(16), SITE(77635), t121631, uint32_t(1)); }); });
}
// lowOf 24024
Value w8682(const Call& c) { Globals& G = *now_; (void)c;     Value i_58239 = c[0]; 
return ({ const Value t122091 = G.LOW2_717; const Value t122092 = i_58239; Value t122090 = element(t122091, t122092); if (t122090.none()) { t122090 = ({ const Value t122093 = global(NM(14), SITE(77888)); ({ Arr* t122094 = array(1); spread(t122094, ({ const Value t122103 = ({ const Value t122101 = ({ const Value t122099 = ({ const Value t122097 = ({ const Value t122095 = Value(array()); ({ const Value t122096[] = {get(element(G.D_685, i_58239), NM(143), SITE(77889))}; invoke(t122095, NM(358), SITE(77890), t122096, uint32_t(1)); }); }); ({ const Value t122098[] = {TX(67)}; invoke(t122097, NM(17), SITE(77891), t122098, uint32_t(1)); }); }); ({ const Value t122100[] = {regex(TX(343), "")}; invoke(t122099, NM(20), SITE(77892), t122100, uint32_t(1)); }); }); ({ const Value t122102[] = {Value(function(w8683, "", 1, {}, 2))}; invoke(t122101, NM(70), SITE(77893), t122102, uint32_t(1)); }); }); ({ const Value t122104[] = {Value(function(w8684, "", 1, {}, 2))}; invoke(t122103, NM(16), SITE(77894), t122104, uint32_t(1)); }); })); const Value t122094r = invoke(t122093, NM(134), SITE(77895), t122094->a, uint32_t(t122094->n)); keep(t122094); t122094r; }); }); put(t122091, t122092, t122090); } t122090; });
}
// vivid 24026
Value w8685(const Call& c) { Globals& G = *now_; (void)c;     Value h4_58242 = c[0]; 
return ({ const Value t122111 = G.VIV_719; const Value t122112 = h4_58242; Value t122110 = element(t122111, t122112); if (t122110.none()) { t122110 = ({ const Value t122113 = Value(function(w8686, "", 0, {h4_58242}, 2)); call(t122113, undefined, nullptr, uint32_t(0)); }); put(t122111, t122112, t122110); } t122110; });
}
// function 24039
Value w8694(const Call& c) { Globals& G = *now_; (void)c;   const double n3_58259 = num(c.fn->held_()[0]);  Value q2_58261 = c[0]; 
return ({ Value t122173 = G.SUITS_723; element(t122173, Jmod(num(add(Value(n3_58259), q2_58261)), 5.0)); });
}
// draw 28924
Value w8885(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59131 = c[0]; 
Value o_59132 = TX(9233);
(void)({ const Value t127995 = P15_59131; ({ const Value t127996[] = {o_59132, Value(3.6), listed({Value(34.0), Value(35.0), Value(37.0)}), Value(1.0)}; invoke(t127995, NM(117), SITE(79968), t127996, uint32_t(4)); }); });
(void)({ const Value t127997 = P15_59131; ({ const Value t127998[] = {TX(9234), Value(0.6), listed({Value(100.0), Value(101.0), Value(103.0)}), Value(0.5)}; invoke(t127997, NM(117), SITE(79969), t127998, uint32_t(4)); }); });
(void)({ const Value t127999 = P15_59131; ({ const Value t128000[] = {TX(9235), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t127999, NM(128), SITE(79970), t128000, uint32_t(4)); }); });
(void)({ const Value t128001 = P15_59131; ({ const Value t128002[] = {TX(9236), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t128001, NM(128), SITE(79971), t128002, uint32_t(4)); }); });
(void)({ const Value t128003 = P15_59131; ({ const Value t128004[] = {TX(9237), TX(70)}; invoke(t128003, NM(129), SITE(79972), t128004, uint32_t(2)); }); });
(void)({ const Value t128005 = P15_59131; ({ const Value t128006[] = {TX(9238), Value(0.7), TX(152), Value(0.85)}; invoke(t128005, NM(128), SITE(79973), t128006, uint32_t(4)); }); });
for (Walk t128007(listed({listed({Value(10.0), Value(1.4)}), listed({Value(13.0), Value(1.4)}), listed({Value(10.0), Value((-1.6))}), listed({Value(13.0), Value((-1.6))})})); t128007.next();) { const Value t128008 = listOf(t128007.now()); Value x_59133 = element(t128008, 0.0); Value y_59134 = element(t128008, 1.0);
(void)({ const Value t128009 = P15_59131; ({ const Value t128010[] = {({ const Value t128011[] = {x_59133, y_59134, Value(2.2), Value(2.0), Value(0.4)}; call(G.box5_806, undefined, t128011, uint32_t(5)); }), TX(119)}; invoke(t128009, NM(129), SITE(79974), t128010, uint32_t(2)); }); });
}
(void)({ const Value t128012 = P15_59131; ({ const Value t128013[] = {TX(9239), TX(70)}; invoke(t128012, NM(116), SITE(79975), t128013, uint32_t(2)); }); });
(void)({ const Value t128014 = P15_59131; ({ const Value t128015[] = {TX(9240), Value(0.9), TX(152), Value(0.85)}; invoke(t128014, NM(128), SITE(79976), t128015, uint32_t(4)); }); });
(void)({ const Value t128016 = P15_59131; ({ const Value t128017[] = {({ const Value t128018[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_805, undefined, t128018, uint32_t(3)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t128016, NM(116), SITE(79977), t128017, uint32_t(2)); }); });
(void)({ const Value t128019 = P15_59131; ({ const Value t128020[] = {({ const Value t128021[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_805, undefined, t128021, uint32_t(3)); }), Value((-8.6)), Value(5.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.6)})})}; invoke(t128019, NM(127), SITE(79978), t128020, uint32_t(4)); }); });
(void)({ const Value t128022 = P15_59131; ({ const Value t128023[] = {({ const Value t128024[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_805, undefined, t128024, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t128022, NM(117), SITE(79979), t128023, uint32_t(4)); }); });
(void)({ const Value t128025 = P15_59131; ({ const Value t128026[] = {({ const Value t128027[] = {Value(0.0), Value((-1.4)), Value(2.7)}; call(G.ell_805, undefined, t128027, uint32_t(3)); }), TX(152), Value(0.85)}; invoke(t128025, NM(116), SITE(79980), t128026, uint32_t(3)); }); });
(void)({ const Value t128028 = P15_59131; ({ const Value t128029[] = {({ const Value t128030[] = {Value(0.0), Value((-1.4)), Value(2.2)}; call(G.ell_805, undefined, t128030, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t128028, NM(116), SITE(79981), t128029, uint32_t(2)); }); });
return undefined;
}
// rear 30308
Value w8957(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59506 = c[0]; 
(void)({ const Value t130404 = P15_59506; ({ const Value t130405[] = {Value(67.6), Value(35.0), Value(20.8)}; invoke(t130404, NM(150), SITE(80920), t130405, uint32_t(3)); }); });
(void)({ const Value t130406 = P15_59506; ({ const Value t130407[] = {TX(9728), TX(70)}; invoke(t130406, NM(116), SITE(80921), t130407, uint32_t(2)); }); });
(void)({ const Value t130408[] = {P15_59506, ({ const Value t130409[] = {G.S27_856}; call(G.hull2_835, undefined, t130409, uint32_t(1)); }), Value(80.0), Value(121.0), made(SHAPE(1472), {Value(0.45), Value(0.4)})}; call(G.shell2_839, undefined, t130408, uint32_t(5)); });
(void)({ const Value t130410[] = {P15_59506, ({ const Value t130411[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull2_835, undefined, t130411, uint32_t(1)); }), ({ const Value t130412[] = {listed({listed({Value(0.0), Value(100.0)}), listed({Value(36.0), Value(99.4)}), listed({Value(42.6), Value(100.2)}), listed({Value(44.6), Value(102.4)}), listed({Value(43.6), Value(107.0)}), listed({Value(40.4), Value(110.4)}), listed({Value(33.0), Value(112.6)}), listed({Value(0.0), Value(114.6)})})}; call(G.hull2_835, undefined, t130412, uint32_t(1)); }), Value(99.0), Value(115.0)}; call(G.pane4_840, undefined, t130410, uint32_t(5)); });
(void)({ const Value t130413 = P15_59506; ({ const Value t130414[] = {({ const Value t130415[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull2_835, undefined, t130415, uint32_t(1)); }), Value(0.8), TX(116), Value(0.85)}; invoke(t130413, NM(117), SITE(80922), t130414, uint32_t(4)); }); });
(void)({ const Value t130416 = P15_59506; ({ const Value t130417[] = {({ const Value t130418[] = {listed({listed({Value(0.0), Value(80.0)}), listed({Value(58.0), Value(79.0), Value(1.0)}), listed({Value(62.0), Value(88.0), Value(1.0)}), listed({Value(48.0), Value(95.0)}), listed({Value(0.0), Value(97.4)})})}; call(G.hull2_835, undefined, t130418, uint32_t(1)); }), Value(80.0), Value(97.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t130416, NM(127), SITE(80923), t130417, uint32_t(4)); }); });
(void)({ const Value t130419 = P15_59506; ({ const Value t130420[] = {({ const Value t130421[] = {listed({listed({Value(0.0), Value(86.0)}), listed({Value(38.0), Value(85.0), Value(1.0)}), listed({Value(40.4), Value(94.0)}), listed({Value(38.0), Value(95.4)}), listed({Value(0.0), Value(96.6)})})}; call(G.hull2_835, undefined, t130421, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t130419, NM(117), SITE(80924), t130420, uint32_t(4)); }); });
(void)({ const Value t130422 = P15_59506; ({ const Value t130423[] = {TX(9729), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t130422, NM(135), SITE(80925), t130423, uint32_t(4)); }); });
(void)({ const Value t130424 = P15_59506; ({ const Value t130425[] = {({ const Value t130426[] = {Value((-53.0)), Value(90.4), Value(5.0), Value(2.4)}; call(G.el_838, undefined, t130426, uint32_t(4)); }), TX(70)}; invoke(t130424, NM(116), SITE(80926), t130425, uint32_t(2)); }); });
(void)({ const Value t130427 = P15_59506; ({ const Value t130428[] = {({ const Value t130429[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_838, undefined, t130429, uint32_t(4)); }), TX(116)}; invoke(t130427, NM(116), SITE(80927), t130428, uint32_t(2)); }); });
(void)({ const Value t130430 = P15_59506; ({ const Value t130431[] = {({ const Value t130432[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_838, undefined, t130432, uint32_t(4)); }), Value(88.0), Value(93.0), listed({listed({Value(0.0), TX(128)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t130430, NM(127), SITE(80928), t130431, uint32_t(4)); }); });
(void)({ const Value t130433 = P15_59506; ({ const Value t130434[] = {({ const Value t130435[] = {Value((-1.0)), Value(88.6), Value(2.0), Value(1.4), Value(0.5)}; call(G.rr_837, undefined, t130435, uint32_t(5)); }), TX(116)}; invoke(t130433, NM(116), SITE(80929), t130434, uint32_t(2)); }); });
(void)({ const Value t130436[] = {P15_59506, TX(9730), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1973), Value(0.0)}), listed({Value(0.45), TX(1973), Value(0.45)}), listed({Value(1.0), TX(1973), Value(0.75)})})}; call(G.side3_843, undefined, t130436, uint32_t(5)); });
Value T6_59507 = listed({listed({Value(0.0), Value(41.0)}), listed({Value(42.0), Value(41.6)}), listed({Value(56.0), Value(45.0)}), listed({Value(63.4), Value(53.0)}), listed({Value(66.4), Value(63.0)}), listed({Value(66.0), Value(72.0)}), listed({Value(63.0), Value(79.4)}), listed({Value(56.0), Value(83.6)}), listed({Value(30.0), Value(86.0)}), listed({Value(0.0), Value(86.6)})}); Value I2_59508 = listed({listed({Value(0.0), Value(45.0)}), listed({Value(42.0), Value(45.6)}), listed({Value(53.0), Value(48.6)}), listed({Value(58.4), Value(55.0)}), listed({Value(60.0), Value(63.0)}), listed({Value(58.6), Value(69.6)}), listed({Value(54.0), Value(73.6)}), listed({Value(30.0), Value(76.4)}), listed({Value(0.0), Value(77.0)})});
(void)({ const Value t130437 = P15_59506; ({ const Value t130438[] = {({ const Value t130439[] = {T6_59507}; call(G.hull2_835, undefined, t130439, uint32_t(1)); }), TX(120)}; invoke(t130437, NM(116), SITE(80930), t130438, uint32_t(2)); }); });
(void)({ const Value t130440 = P15_59506; ({ const Value t130441[] = {({ const Value t130442[] = {T6_59507}; call(G.hull2_835, undefined, t130442, uint32_t(1)); }), Value(41.0), Value(86.6), listed({listed({Value(0.0), TX(281), Value(0.6)}), listed({Value(0.25), TX(120), Value(0.0)}), listed({Value(0.8), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t130440, NM(127), SITE(80931), t130441, uint32_t(4)); }); });
(void)({ const Value t130443 = P15_59506; ({ const Value t130444[] = {({ const Value t130445[] = {T6_59507}; call(G.hull2_835, undefined, t130445, uint32_t(1)); }), Value(0.45), TX(123), Value(0.45)}; invoke(t130443, NM(117), SITE(80932), t130444, uint32_t(4)); }); });
(void)({ const Value t130446 = P15_59506; ({ const Value t130447[] = {({ const Value t130448[] = {I2_59508}; call(G.hull2_835, undefined, t130448, uint32_t(1)); }), TX(281)}; invoke(t130446, NM(116), SITE(80933), t130447, uint32_t(2)); }); });
(void)({ const Value t130449 = P15_59506; ({ const Value t130450[] = {({ const Value t130451[] = {I2_59508}; call(G.hull2_835, undefined, t130451, uint32_t(1)); }), Value(45.0), Value(77.0), listed({listed({Value(0.0), TX(120), Value(0.9)}), listed({Value(0.6), TX(281), Value(0.3)}), listed({Value(0.86), TX(1973), Value(0.55)}), listed({Value(1.0), TX(1973), Value(0.95)})})}; invoke(t130449, NM(127), SITE(80934), t130450, uint32_t(4)); }); });
(void)({ const Value t130452 = P15_59506; ({ const Value t130453[] = {({ const Value t130454[] = {I2_59508}; call(G.hull2_835, undefined, t130454, uint32_t(1)); }), Value(0.45), TX(123), Value(0.65)}; invoke(t130452, NM(117), SITE(80935), t130453, uint32_t(4)); }); });
for (Walk t130455(listed({Value(51.6)})); t130455.next();) { Value x_59509 = t130455.now();
{
(void)({ const Value t130456 = P15_59506; ({ const Value t130457[] = {({ const Value t130458[] = {x_59509, Value(65.6), Value(4.3)}; call(G.el_838, undefined, t130458, uint32_t(3)); }), TX(70)}; invoke(t130456, NM(129), SITE(80936), t130457, uint32_t(2)); }); });
(void)({ const Value t130459 = P15_59506; ({ const Value t130460[] = {({ const Value t130461[] = {x_59509, Value(65.6), Value(4.0)}; call(G.el_838, undefined, t130461, uint32_t(3)); }), TX(116)}; invoke(t130459, NM(129), SITE(80937), t130460, uint32_t(2)); }); });
(void)({ const Value t130462 = P15_59506; ({ const Value t130463[] = {TX(143), ({ const Value t130464[] = {x_59509, Value(65.6), Value(3.2)}; call(G.el_838, undefined, t130464, uint32_t(3)); })}; invoke(t130462, NM(133), SITE(80938), t130463, uint32_t(2)); }); });
(void)({ const Value t130465 = P15_59506; ({ const Value t130466[] = {({ const Value t130467[] = {x_59509, Value(57.0), Value(4.3)}; call(G.el_838, undefined, t130467, uint32_t(3)); }), TX(70)}; invoke(t130465, NM(129), SITE(80939), t130466, uint32_t(2)); }); });
(void)({ const Value t130468 = P15_59506; ({ const Value t130469[] = {({ const Value t130470[] = {x_59509, Value(57.0), Value(4.0)}; call(G.el_838, undefined, t130470, uint32_t(3)); }), TX(116)}; invoke(t130468, NM(129), SITE(80940), t130469, uint32_t(2)); }); });
(void)({ const Value t130471 = P15_59506; ({ const Value t130472[] = {TX(60), ({ const Value t130473[] = {x_59509, Value(57.0), Value(3.4)}; call(G.el_838, undefined, t130473, uint32_t(3)); }), listed({Value(168.0), Value(20.0), Value(24.0)})}; invoke(t130471, NM(133), SITE(80941), t130472, uint32_t(3)); }); });
for (Walk t130474(listed({Value(57.0), Value(65.6)})); t130474.next();) { Value y_59510 = t130474.now();
{
(void)({ const Value t130475 = P15_59506; ({ const Value t130476[] = {({ const Value t130477[] = {x_59509, y_59510, Value(1.9)}; call(G.el_838, undefined, t130477, uint32_t(3)); }), Value(0.3), TX(70), Value(0.4)}; invoke(t130475, NM(128), SITE(80942), t130476, uint32_t(4)); }); });
(void)({ const Value t130478 = P15_59506; ({ const Value t130479[] = {glue({TX(89), Value((num(x_59509) - 2.0)), TX(1), add(y_59510, Value(1.0)), TX(90), Value((num(x_59509) - 1.0)), TX(1), add(y_59510, Value(2.6)), TX(67), add(x_59509, Value(1.0)), TX(1), add(y_59510, Value(2.4)), TX(90), Value((num(x_59509) - 0.6)), TX(1), add(y_59510, Value(1.6)), TX(67), Value((num(x_59509) - 2.0)), TX(1), add(y_59510, Value(1.0)), TX(91)}), TX(92), Value(0.5)}; invoke(t130478, NM(129), SITE(80943), t130479, uint32_t(3)); }); });
}
}
(void)({ const Value t130480 = P15_59506; ({ const Value t130481[] = {({ const Value t130482[] = {Value((num(x_59509) - 3.0)), Value(49.4), Value(6.0), Value(3.4), Value(0.4)}; call(G.rr_837, undefined, t130482, uint32_t(5)); }), TX(116)}; invoke(t130480, NM(129), SITE(80944), t130481, uint32_t(2)); }); });
(void)({ const Value t130483 = P15_59506; ({ const Value t130484[] = {({ const Value t130485[] = {Value((num(x_59509) - 2.5)), Value(49.9), Value(5.0), Value(2.4), Value(0.3)}; call(G.rr_837, undefined, t130485, uint32_t(5)); }), listed({Value(170.0), Value(44.0), Value(26.0)})}; invoke(t130483, NM(129), SITE(80945), t130484, uint32_t(2)); }); });
}
}
(void)({ const Value t130486 = P15_59506; ({ const Value t130487[] = {Value(0.0), Value(58.6), Value(28.0), Value(20.0)}; invoke(t130486, NM(136), SITE(80946), t130487, uint32_t(4)); }); });
(void)({ const Value t130488 = P15_59506; ({ const Value t130489[] = {({ const Value t130490[] = {Value(5.0), Value(74.0), Value(1.7)}; call(G.el_838, undefined, t130490, uint32_t(3)); }), TX(128)}; invoke(t130488, NM(129), SITE(80947), t130489, uint32_t(2)); }); });
(void)({ const Value t130491 = P15_59506; ({ const Value t130492[] = {({ const Value t130493[] = {Value(5.0), Value(74.0), Value(1.2)}; call(G.el_838, undefined, t130493, uint32_t(3)); }), TX(92), Value(0.8)}; invoke(t130491, NM(129), SITE(80948), t130492, uint32_t(3)); }); });
(void)({ const Value t130494 = P15_59506; ({ const Value t130495[] = {TX(9731), TX(70)}; invoke(t130494, NM(116), SITE(80949), t130495, uint32_t(2)); }); });
for (Walk t130496(listed({Value(41.0), Value(48.6)})); t130496.next();) { Value x_59511 = t130496.now();
{
(void)({ const Value t130497 = P15_59506; ({ const Value t130498[] = {x_59511, Value(27.4), Value(4.1)}; invoke(t130497, NM(153), SITE(80950), t130498, uint32_t(3)); }); });
}
}
(void)({ const Value t130499 = P15_59506; ({ const Value t130500[] = {({ const Value t130501[] = {Value(0.0), Value(36.6), Value(2.6)}; call(G.el_838, undefined, t130501, uint32_t(3)); }), Value(0.9), TX(128), Value(1.0)}; invoke(t130499, NM(117), SITE(80951), t130500, uint32_t(4)); }); });
return undefined;
}
// draw 30438
Value w8961(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59531 = c[0]; 

for (Walk t130657(listed({Value(14.0), Value(166.0), Value(270.0)})); t130657.next();) { Value a2_59542 = t130657.now();
(void)f8962(a2_59542, undefined, P15_59531);
}
(void)({ const Value t130658[] = {P15_59531, Value(19.8), Value(2.1), listed({Value(150.0), Value(92.0), Value(40.0)}), listed({Value(214.0), Value(160.0), Value(92.0)})}; call(G.rim2_848, undefined, t130658, uint32_t(5)); });
(void)({ const Value t130659 = P15_59531; ({ const Value t130660[] = {({ const Value t130661[] = {Value(0.0), Value(0.0), Value(19.8)}; call(G.el_838, undefined, t130661, uint32_t(3)); }), Value(0.3), listed({Value(60.0), Value(32.0), Value(14.0)}), Value(0.8)}; invoke(t130659, NM(117), SITE(81008), t130660, uint32_t(4)); }); });
(void)({ const Value t130662 = P15_59531; ({ const Value t130663[] = {({ const Value t130664[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_838, undefined, t130664, uint32_t(3)); }), TX(116)}; invoke(t130662, NM(116), SITE(81009), t130663, uint32_t(2)); }); });
(void)({ const Value t130665 = P15_59531; ({ const Value t130666[] = {({ const Value t130667[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_838, undefined, t130667, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(128)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t130665, NM(127), SITE(81010), t130666, uint32_t(4)); }); });
(void)({ const Value t130668 = P15_59531; ({ const Value t130669[] = {({ const Value t130670[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_838, undefined, t130670, uint32_t(3)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t130668, NM(117), SITE(81011), t130669, uint32_t(4)); }); });
(void)({ const Value t130671 = P15_59531; ({ const Value t130672[] = {({ const Value t130673[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_838, undefined, t130673, uint32_t(3)); }), TX(70)}; invoke(t130671, NM(116), SITE(81012), t130672, uint32_t(2)); }); });
(void)({ const Value t130674 = P15_59531; ({ const Value t130675[] = {({ const Value t130676[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.el_838, undefined, t130676, uint32_t(3)); }), listed({Value(58.0), Value(54.0), Value(40.0)})}; invoke(t130674, NM(116), SITE(81013), t130675, uint32_t(2)); }); });
return undefined;
}
// s2 30747
Value f8975(Value d_59610, Value P15_59607, Value c2_59608) { 
(void)({ const Value t131209 = P15_59607; ({ const Value t131210[] = {d_59610, c2_59608}; invoke(t131209, NM(129), SITE(81221), t131210, uint32_t(2)); }); });
(void)({ const Value t131211 = P15_59607; ({ const Value t131212[] = {d_59610, Value(0.35), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t131211, NM(128), SITE(81222), t131212, uint32_t(4)); }); });
return undefined;
}
// X 30897
double f8979(double x_59644, Value s2_59641) { 
return (33.0 + (num(s2_59641) * x_59644));
}
// strip6 32531
Value f9043(double y02_60102, double y12_60103) { 
Value d_60104 = glue({TX(89), ({ const Value t134219 = f9042(y02_60102, 0.0); ({ const Value t134220[] = {Value(1.0)}; invoke(t134219, NM(437), SITE(82417), t134220, uint32_t(1)); }); }), TX(1), Value(y02_60102)});
{ double y_60105 = y02_60102;
for (; (y_60105 <= (y12_60103 + 0.01)); (void)(y_60105 = (y_60105 + ((y12_60103 - y02_60102) / 4.0)))) {
(void)(d_60104 = ({ Value t134226 = d_60104; add(t134226, glue({TX(69), ({ const Value t134222 = f9042(y_60105, 1.0); ({ const Value t134223[] = {Value(1.0)}; invoke(t134222, NM(437), SITE(82418), t134223, uint32_t(1)); }); }), TX(1), ({ const Value t134224 = Value(y_60105); ({ const Value t134225[] = {Value(1.0)}; invoke(t134224, NM(437), SITE(82419), t134225, uint32_t(1)); }); })})); }));
} }
{ double y_60106 = y12_60103;
for (; (y_60106 >= (y02_60102 - 0.01)); (void)(y_60106 = (y_60106 - ((y12_60103 - y02_60102) / 4.0)))) {
(void)(d_60104 = ({ Value t134232 = d_60104; add(t134232, glue({TX(69), ({ const Value t134228 = f9042(y_60106, 0.0); ({ const Value t134229[] = {Value(1.0)}; invoke(t134228, NM(437), SITE(82420), t134229, uint32_t(1)); }); }), TX(1), ({ const Value t134230 = Value(y_60106); ({ const Value t134231[] = {Value(1.0)}; invoke(t134230, NM(437), SITE(82421), t134231, uint32_t(1)); }); })})); }));
} }
return add(d_60104, TX(91));
}
// at 35656
Value w9227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_61209 = c[0]; Value h4_61210 = c[1]; Value t139928 = c[2]; if (t139928.undef()) t139928 = Value(0.0); Value o_61211 = t139928; 
double z_61212 = Jmax(8.0, (num(get(self, NM(522), SITE(84289))) - num(b_61209))); double u0_61213 = (({ double t139929 = G.F2_944; (t139929 * num(get(self, NM(4), SITE(84290)))); }) / z_61212);
return listed({Value((({ double t139930 = G.F2_944; (t139930 * (num(get(self, NM(4), SITE(84291))) - num(o_61211))); }) / z_61212)), Value(({ Value t139933 = ({ const Value t139931 = self; ({ const Value t139932[] = {Value(u0_61213)}; invoke(t139931, NM(13), SITE(84292), t139932, uint32_t(1)); }); }); (num(t139933) - ((G.F2_944 * num(h4_61210)) / z_61212)); }))});
}
// door 36303
Value w9293(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61503 = c[0]; 
(void)({ const Value t140860 = D11_61503; ({ const Value t140861[] = {TX(11398), Value(0.45), TX(70), Value(0.6)}; invoke(t140860, NM(117), SITE(84772), t140861, uint32_t(4)); }); });
(void)({ const Value t140862 = D11_61503; ({ const Value t140863[] = {({ const Value t140864 = D11_61503; ({ const Value t140865[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t140864, NM(15), SITE(84773), t140865, uint32_t(3)); }); }), TX(70)}; invoke(t140862, NM(116), SITE(84774), t140863, uint32_t(2)); }); });
(void)({ const Value t140866 = D11_61503; ({ const Value t140867[] = {({ const Value t140868 = D11_61503; ({ const Value t140869[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t140868, NM(15), SITE(84775), t140869, uint32_t(3)); }); }), Value(0.3), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.6)}; invoke(t140866, NM(48), SITE(84776), t140867, uint32_t(4)); }); });
(void)({ const Value t140870[] = {D11_61503, Value(8.0), Value(8.4), listed({Value(90.0), Value(94.0), Value(96.0)})}; call(G.opener_957, undefined, t140870, uint32_t(4)); });
Value I2_61504 = TX(11419);
(void)({ const Value t140871 = D11_61503; ({ const Value t140872[] = {I2_61504, listed({Value(86.0), Value(90.0), Value(96.0)})}; invoke(t140871, NM(116), SITE(84777), t140872, uint32_t(2)); }); });
(void)({ const Value t140873 = D11_61503; ({ const Value t140874[] = {I2_61504, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.12)})})}; invoke(t140873, NM(127), SITE(84778), t140874, uint32_t(2)); }); });
(void)({ const Value t140875 = D11_61503; ({ const Value t140876[] = {I2_61504, Value(0.4), TX(70), Value(0.7)}; invoke(t140875, NM(48), SITE(84779), t140876, uint32_t(4)); }); });
(void)({ const Value t140877 = D11_61503; ({ const Value t140878[] = {TX(11420), listed({Value(48.0), Value(50.0), Value(51.0)}), Value(1.0), Value(5.0)}; invoke(t140877, NM(116), SITE(84780), t140878, uint32_t(4)); }); });
(void)({ const Value t140879 = D11_61503; ({ const Value t140880[] = {TX(11421), Value(0.6), listed({Value(128.0), Value(130.0), Value(131.0)}), Value(0.5), Value(5.0)}; invoke(t140879, NM(117), SITE(84781), t140880, uint32_t(5)); }); });
(void)({ const Value t140881 = D11_61503; ({ const Value t140882[] = {({ const Value t140883 = D11_61503; ({ const Value t140884[] = {Value(28.0), Value(21.0), Value(40.0), Value(23.4), Value(1.0)}; invoke(t140883, NM(488), SITE(84782), t140884, uint32_t(5)); }); }), TX(70), Value(0.85), Value(5.4)}; invoke(t140881, NM(116), SITE(84783), t140882, uint32_t(4)); }); });
(void)({ const Value t140885[] = {D11_61503, Value(8.0), Value(34.0), Value(6.4), listed({Value(34.0), Value(35.0), Value(36.0)})}; call(G.speaker2_956, undefined, t140885, uint32_t(5)); });
return undefined;
}
// also 36326
Value w9294(const Call& c) { (void)c;     Value P15_61505 = c[0]; Value near14_61506 = c[1]; Value far8_61507 = c[2]; 
Value b_61508 = ({ const Value t140886 = far8_61507; ({ const Value t140887[] = {TX(11422)}; invoke(t140886, NM(124), SITE(84784), t140887, uint32_t(1)); }); });
(void)({ const Value t140888 = P15_61505; ({ const Value t140889[] = {b_61508, listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t140888, NM(116), SITE(84785), t140889, uint32_t(2)); }); });
(void)({ const Value t140890 = P15_61505; ({ const Value t140891[] = {b_61508, Value((-48.6)), Value((-38.4)), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), TX(70), Value(0.15)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t140890, NM(127), SITE(84786), t140891, uint32_t(4)); }); });
(void)({ const Value t140892 = P15_61505; ({ const Value t140893[] = {b_61508, Value(0.4), TX(70), Value(0.8)}; invoke(t140892, NM(117), SITE(84787), t140893, uint32_t(4)); }); });
for (Walk t140894(listed({Value(67.0), Value(77.0)})); t140894.next();) { Value u_61509 = t140894.now();
(void)({ const Value t140895 = P15_61505; ({ const Value t140896[] = {({ const Value t140897 = far8_61507; ({ const Value t140898[] = {listed({listed({u_61509, Value((-37.6))}), listed({u_61509, Value((-49.4))})}), Value(false)}; invoke(t140897, NM(124), SITE(84788), t140898, uint32_t(2)); }); }), Value(1.2), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(1.0)}; invoke(t140895, NM(117), SITE(84789), t140896, uint32_t(4)); }); });
}
return undefined;
}
// westerlight 39582
Value w9492(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62372 = c[0]; Value i_62373 = c[1]; Value T6_62374 = c[2]; 
const Value t143525 = K2_62372; needObject(t143525); Value c2_62375 = get(t143525, NM(186), SITE(86415)); Value L5_62376 = get(t143525, NM(207), SITE(86416)); Value m3_62377 = get(T6_62374, NM(302), SITE(86417)); Value y_62378 = ({ const Value t143526 = K2_62372; ({ const Value t143527[] = {Value(5.5), get(i_62373, NM(522), SITE(86418))}; invoke(t143526, NM(524), SITE(86419), t143527, uint32_t(2)); }); }); Value P15_62379 = ({ const Value t143528[] = {K2_62372, get(T6_62374, NM(481), SITE(86420)), y_62378, m3_62377, get(T6_62374, NM(49), SITE(86421))}; call(G.pen_1102, undefined, t143528, uint32_t(5)); });
(void)({ const double t143529 = 0.8; set(get(K2_62372, NM(186), SITE(86422)), NM(290), Value(t143529), SITE(86423)); t143529; });
(void)({ const Value t143530 = P15_62379; ({ const Value t143531[] = {listed({listed({Value((-75.0)), Value((-5.0))}), listed({Value((-42.0)), Value(0.0)}), listed({Value(42.0), Value(0.0)}), listed({Value(80.0), Value((-5.0))})}), get(T6_62374, NM(1413), SITE(86424))}; invoke(t143530, NM(487), SITE(86425), t143531, uint32_t(2)); }); });
for (Walk t143532(listed({Value((-29.0)), Value(17.0)})); t143532.next();) { Value a2_62382 = t143532.now();
{
(void)({ const Value t143533 = P15_62379; ({ const Value t143534[] = {a2_62382, Value(0.0), Value(12.0), Value(4.0), ({ const Value t143535 = T6_62374; ({ const Value t143536[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; invoke(t143535, NM(484), SITE(86426), t143536, uint32_t(1)); }); })}; invoke(t143533, NM(488), SITE(86427), t143534, uint32_t(5)); }); });
(void)({ const Value t143537 = P15_62379; ({ const Value t143538[] = {listed({listed({Value((num(a2_62382) - 0.6)), Value(4.0)}), listed({add(a2_62382, Value(2.6)), Value(8.4)}), listed({add(a2_62382, Value(9.4)), Value(8.4)}), listed({add(a2_62382, Value(12.6)), Value(4.0)})}), ({ const Value t143539 = T6_62374; ({ const Value t143540[] = {(less(get(K2_62372, NM(559), SITE(86428)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(132.0), Value(74.0), Value(60.0)}))}; invoke(t143539, NM(484), SITE(86429), t143540, uint32_t(1)); }); })}; invoke(t143537, NM(487), SITE(86430), t143538, uint32_t(2)); }); });
}
}
double H7_62380 = 34.0;
{ double e_62384 = 0.0;
for (; (e_62384 < 7.0); (e_62384 = (e_62384 + 1.0))) {
{
double b_62385 = ((e_62384 * H7_62380) / 7.0); double q2_62386 = (((e_62384 + 1.0) * H7_62380) / 7.0);
(void)({ const Value t143542 = P15_62379; ({ const Value t143543[] = {listed({listed({Value((-num(f9493(b_62385, H7_62380)))), Value(b_62385)}), listed({Value((-num(f9493(q2_62386, H7_62380)))), Value(q2_62386)}), listed({f9493(q2_62386, H7_62380), Value(q2_62386)}), listed({f9493(b_62385, H7_62380), Value(b_62385)})}), ({ const Value t143544 = T6_62374; ({ const Value t143545[] = {(truthy(double(i32(e_62384) & i32(1.0))) ? listed({Value(184.0), Value(56.0), Value(48.0)}) : listed({Value(224.0), Value(222.0), Value(214.0)}))}; invoke(t143544, NM(484), SITE(86431), t143545, uint32_t(1)); }); }), Value(false)}; invoke(t143542, NM(487), SITE(86432), t143543, uint32_t(3)); }); });
}
} }
(void)({ const Value t143546 = P15_62379; ({ const Value t143547[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-2.5)), Value(H7_62380)}), listed({Value(2.5), Value(H7_62380)}), listed({Value(4.2), Value(0.0)})})}), get(T6_62374, NM(49), SITE(86433)), Value(0.8)}; invoke(t143546, NM(210), SITE(86434), t143547, uint32_t(3)); }); });
(void)({ const Value t143548 = P15_62379; ({ const Value t143549[] = {Value((-3.4)), Value(H7_62380), Value(6.8), Value(0.8), ({ const Value t143550 = T6_62374; ({ const Value t143551[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t143550, NM(484), SITE(86435), t143551, uint32_t(1)); }); })}; invoke(t143548, NM(488), SITE(86436), t143549, uint32_t(5)); }); });
(void)({ const Value t143552 = P15_62379; ({ const Value t143553[] = {Value((-1.8)), Value((H7_62380 + 0.8)), Value(3.6), Value(3.2), ({ const Value t143554 = K2_62372; ({ const Value t143555[] = {({ const Value t143556 = K2_62372; ({ const Value t143557[] = {({ const Value t143558 = L5_62376; ({ const Value t143559[] = {listed({Value(120.0), Value(136.0), Value(142.0)})}; invoke(t143558, NM(193), SITE(86437), t143559, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), ({ const Value t143560 = L5_62376; ({ const Value t143561[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t143560, NM(220), SITE(86438), t143561, uint32_t(4)); }); })}; invoke(t143556, NM(480), SITE(86439), t143557, uint32_t(3)); }); })}; invoke(t143554, NM(479), SITE(86440), t143555, uint32_t(1)); }); })}; invoke(t143552, NM(488), SITE(86441), t143553, uint32_t(5)); }); });
(void)({ const Value t143562 = P15_62379; ({ const Value t143563[] = {listed({listed({Value((-2.1)), Value((H7_62380 + 4.0))}), listed({Value(0.0), Value((H7_62380 + 6.4))}), listed({Value(2.1), Value((H7_62380 + 4.0))})}), ({ const Value t143564 = T6_62374; ({ const Value t143565[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t143564, NM(484), SITE(86442), t143565, uint32_t(1)); }); })}; invoke(t143562, NM(487), SITE(86443), t143563, uint32_t(2)); }); });
if (less(get(L5_62376, NM(65), SITE(86444)), Value(0.01), 1)) {
{
double t_62387 = Jmod(num(get(K2_62372, NM(507), SITE(86445))), 3.0); double on14_62388 = ((t_62387 < 1.0) ? 1.0 : 0.12); Value yy_62389 = ({ const Value t143566 = P15_62379; ({ const Value t143567[] = {Value((H7_62380 + 2.4))}; invoke(t143566, NM(485), SITE(86446), t143567, uint32_t(1)); }); }); Value g_62390 = ({ const Value t143568 = c2_62375; ({ const Value t143569[] = {get(T6_62374, NM(481), SITE(86447)), yy_62389, Value(0.0), get(T6_62374, NM(481), SITE(86448)), yy_62389, Value(30.0)}; invoke(t143568, NM(44), SITE(86449), t143569, uint32_t(6)); }); });
(void)({ const Value t143570 = g_62390; ({ const Value t143571[] = {Value(0.0), ({ const Value t143572 = K2_62372; ({ const Value t143573[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(((0.55 * num(({ const Value t143574 = L5_62376; ({ const Value t143575[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t143574, NM(220), SITE(86450), t143575, uint32_t(4)); }); }))) * on14_62388))}; invoke(t143572, NM(479), SITE(86451), t143573, uint32_t(2)); }); })}; invoke(t143570, NM(45), SITE(86452), t143571, uint32_t(2)); }); });
(void)({ const Value t143576 = g_62390; ({ const Value t143577[] = {Value(1.0), ({ const Value t143578 = K2_62372; ({ const Value t143579[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.0)}; invoke(t143578, NM(479), SITE(86453), t143579, uint32_t(2)); }); })}; invoke(t143576, NM(45), SITE(86454), t143577, uint32_t(2)); }); });
(void)({ const Value t143580 = g_62390; set(c2_62375, NM(27), t143580, SITE(86455)); t143580; });
(void)({ const Value t143581 = c2_62375; ({ const Value t143582[] = {Value((num(get(T6_62374, NM(481), SITE(86456))) - 30.0)), Value((num(yy_62389) - 30.0)), Value(60.0), Value(60.0)}; invoke(t143581, NM(46), SITE(86457), t143582, uint32_t(4)); }); });
}
}
return undefined;
}
// function 41178
Value w9685(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t145454 = ({ const Value t145452 = G.FAMILY_1229; ({ const Value t145453[] = {Value(7.9)}; invoke(t145452, NM(140), SITE(87631), t145453, uint32_t(1)); }); }); add(t145454, get(G.FAMILY_1229, NM(174), SITE(87632))); });
}
// function 41430
Value w9721(const Call& c) { (void)c;   const Value ridge9_63390 = c.fn->held_()[0];  Value y_63396 = c[0]; 
return Value(less(y_63396, ridge9_63390, 0));
}
// launch 43933
Value w9898(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64525 = c[0]; Value i_64526 = c[1]; Value T6_64527 = c[2]; 
Value A3_64528 = ({ const Value t149343[] = {K2_64525, i_64526, T6_64527, Value(6.0), Value(620.0)}; call(G.afloat_1318, undefined, t149343, uint32_t(5)); });
if (!truthy(A3_64528)) {
return undefined;
}
Value P15_64529 = ({ Value t149344 = get(A3_64528, NM(807), SITE(90317)); f419(K2_64525, t149344, made(SHAPE(273), {get(A3_64528, NM(370), SITE(90318))})); }); bool f3_64530 = less(({ const Value t149345 = T6_64527; ({ const Value t149346[] = {Value(5.0)}; invoke(t149345, NM(61), SITE(90319), t149346, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t149347[] = {K2_64525, P15_64529, Value((-14.0)), Value(24.0)}; call(G.wake2_1317, undefined, t149347, uint32_t(4)); });
if (f3_64530) {
{
(void)({ const Value t149348 = P15_64529; ({ const Value t149349[] = {listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)}), listed({Value(15.0), Value(3.4)}), listed({Value(14.0), Value(0.0)})}), listed({Value(212.0), Value(208.0), Value(196.0)})}; invoke(t149348, NM(487), SITE(90320), t149349, uint32_t(2)); }); });
(void)({ const Value t149350 = P15_64529; ({ const Value t149351[] = {Value((-13.0)), Value(3.0), Value(22.0), Value(2.6), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t149350, NM(488), SITE(90321), t149351, uint32_t(5)); }); });
(void)({ const Value t149352 = P15_64529; ({ const Value t149353[] = {Value((-14.0)), Value(5.4), Value(25.0), Value(0.8), listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t149352, NM(488), SITE(90322), t149353, uint32_t(5)); }); });
(void)({ const Value t149354 = P15_64529; ({ const Value t149355[] = {Value((-12.0)), Value(3.6), Value(8.0), Value(1.0), Value(2.6), Value(0.0), Value(2.0), Value(1.3), get(i_64526, NM(516), SITE(90323)), made(SHAPE(514), {Value(1.0)})}; invoke(t149354, NM(495), SITE(90324), t149355, uint32_t(10)); }); });
(void)({ const Value t149356 = P15_64529; ({ const Value t149357[] = {Value(9.0), Value(5.0), Value(4.0), Value(2.4), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t149356, NM(488), SITE(90325), t149357, uint32_t(5)); }); });
{ double e_64531 = 0.0;
for (; (e_64531 < 9.0); (e_64531 = (e_64531 + 1.0))) {
if (((less(({ const Value t149359 = T6_64527; ({ const Value t149360[] = {Value(6.0), Value(e_64531)}; invoke(t149359, NM(61), SITE(90326), t149360, uint32_t(2)); }); }), Value(0.7), 0) && less(get(get(K2_64525, NM(504), SITE(90327)), NM(542), SITE(90328)), Value(0.1), 0)) && less(get(get(K2_64525, NM(207), SITE(90329)), NM(577), SITE(90330)), Value((-4.0)), 1))) {
(void)({ const Value t149361 = P15_64529; ({ const Value t149362[] = {Value(((-11.0) + (e_64531 * 2.2))), Value(6.2), Value(0.6), Value(1.5), ({ Value t149363 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t149363, Jmod(e_64531, 3.0)); }), Value(false)}; invoke(t149361, NM(488), SITE(90331), t149362, uint32_t(6)); }); });
}
} }
}
} else {
{
(void)({ const Value t149364 = P15_64529; ({ const Value t149365[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.6)}), listed({Value(7.0), Value(1.8)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.0), Value(0.0)})}), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t149364, NM(487), SITE(90332), t149365, uint32_t(2)); }); });
(void)({ const Value t149366 = P15_64529; ({ const Value t149367[] = {Value((-7.0)), Value(1.7), Value(12.0), Value(2.1), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t149366, NM(488), SITE(90333), t149367, uint32_t(5)); }); });
(void)({ const Value t149368 = P15_64529; ({ const Value t149369[] = {listed({listed({Value((-7.6)), Value(3.8)}), listed({Value((-7.0)), Value(4.6)}), listed({Value(5.0), Value(4.6)}), listed({Value(5.6), Value(3.8)})}), listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t149368, NM(487), SITE(90334), t149369, uint32_t(2)); }); });
(void)({ const Value t149370 = P15_64529; ({ const Value t149371[] = {Value((-6.4)), Value(2.1), Value(5.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.0), get(i_64526, NM(516), SITE(90335)), made(SHAPE(514), {Value(1.0)})}; invoke(t149370, NM(495), SITE(90336), t149371, uint32_t(10)); }); });
(void)({ const Value t149372 = P15_64529; ({ const Value t149373[] = {listed({listed({listed({Value((-9.2)), Value(1.6)}), listed({Value((-9.2)), Value(4.0)})})}), get(P15_64529, NM(190), SITE(90337)), Value(0.8)}; invoke(t149372, NM(210), SITE(90338), t149373, uint32_t(3)); }); });
}
}
(void)({ const Value t149374[] = {K2_64525, P15_64529, Value((-14.0)), Value(14.0), Value(2.0)}; call(G.mirror3_1042, undefined, t149374, uint32_t(5)); });
return undefined;
}
// drydock 43955
Value w9899(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64532 = c[0]; Value i_64533 = c[1]; Value T6_64534 = c[2]; 
Value R6_64535 = ({ const Value t149375[] = {K2_64532}; call(G.river2_1313, undefined, t149375, uint32_t(1)); }); Value y_64536 = (truthy(R6_64535) ? ({ const Value t149376 = K2_64532; ({ const Value t149377[] = {get(R6_64535, NM(677), SITE(90339)), get(i_64533, NM(522), SITE(90340))}; invoke(t149376, NM(524), SITE(90341), t149377, uint32_t(2)); }); }) : get(T6_64534, NM(8), SITE(90342))); Value P15_64537 = ({ Value t149381 = ({ Obj* t149378 = object(2); copyInto(t149378, T6_64534); t149378->put(NM(8), y_64536); Value{t149378}; }); f419(K2_64532, t149381, made(SHAPE(273), {Value((less(({ const Value t149379 = T6_64534; ({ const Value t149380[] = {Value(1.0)}; invoke(t149379, NM(61), SITE(90343), t149380, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value hu_64538 = ({ Value t149384 = listed({listed({Value(54.0), Value(76.0), Value(104.0)}), listed({Value(150.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(74.0), Value(78.0)})}); element(t149384, double(i32((num(({ const Value t149382 = T6_64534; ({ const Value t149383[] = {Value(2.0)}; invoke(t149382, NM(61), SITE(90344), t149383, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t149385 = P15_64537; ({ const Value t149386[] = {Value((-104.0)), Value((-1.0)), Value(208.0), Value(7.0), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t149385, NM(488), SITE(90345), t149386, uint32_t(5)); }); });
for (Walk t149387(listed({Value((-44.0)), Value(34.0)})); t149387.next();) { Value a2_64539 = t149387.now();
(void)({ const Value t149388 = P15_64537; ({ const Value t149389[] = {listed({listed({Value((num(a2_64539) - 2.4)), Value(11.0)}), listed({Value((num(a2_64539) - 2.4)), Value(35.0)})}), listed({listed({add(a2_64539, Value(2.4)), Value(11.0)}), listed({add(a2_64539, Value(2.4)), Value(35.0)})}), Value(5.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t149388, NM(497), SITE(90346), t149389, uint32_t(5)); }); });
}
(void)({ const Value t149390 = P15_64537; ({ const Value t149391[] = {listed({listed({Value((-84.0)), Value(9.0)}), listed({Value((-86.0)), Value(27.0)}), listed({Value(78.0), Value(27.6)}), listed({Value(92.0), Value(34.0)}), listed({Value(82.0), Value(9.0)})}), hu_64538}; invoke(t149390, NM(487), SITE(90347), t149391, uint32_t(2)); }); });
(void)({ const Value t149392 = P15_64537; ({ const Value t149393[] = {listed({listed({Value((-84.0)), Value(7.0)}), listed({Value((-84.6)), Value(13.0)}), listed({Value(80.0), Value(13.0)}), listed({Value(82.0), Value(7.0)})}), listed({Value(150.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t149392, NM(487), SITE(90348), t149393, uint32_t(3)); }); });
(void)({ const Value t149394 = P15_64537; ({ const Value t149395[] = {Value((-76.0)), Value(27.0), Value(22.0), Value(17.0), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t149394, NM(488), SITE(90349), t149395, uint32_t(5)); }); });
(void)({ const Value t149396 = P15_64537; ({ const Value t149397[] = {Value((-74.0)), Value(30.0), Value(5.0), Value(4.0), Value(4.0), Value(3.6), Value(2.0), Value(1.5), get(i_64533, NM(516), SITE(90350))}; invoke(t149396, NM(495), SITE(90351), t149397, uint32_t(9)); }); });
(void)({ const Value t149398 = P15_64537; ({ const Value t149399[] = {Value((-50.0)), Value(27.0), Value(100.0), Value(3.0), listed({Value(130.0), Value(128.0), Value(122.0)})}; invoke(t149398, NM(488), SITE(90352), t149399, uint32_t(5)); }); });
for (Walk t149400(listed({listed({Value((-104.0)), Value(14.0)}), listed({Value(90.0), Value(14.0)})})); t149400.next();) { const Value t149401 = listOf(t149400.now()); Value a2_64540 = element(t149401, 0.0); Value w_64541 = element(t149401, 1.0);
{
(void)({ const Value t149402 = P15_64537; ({ const Value t149403[] = {a2_64540, Value(5.0), w_64541, Value(30.0), listed({Value(96.0), Value(106.0), Value(110.0)})}; invoke(t149402, NM(488), SITE(90353), t149403, uint32_t(5)); }); });
(void)({ const Value t149404 = P15_64537; ({ const Value t149405[] = {add(a2_64540, Value(3.0)), Value(10.0), Value(2.0), Value(5.0), Value(6.0), Value(5.0), Value(2.0), Value(1.4), add(get(i_64533, NM(516), SITE(90354)), a2_64540)}; invoke(t149404, NM(495), SITE(90355), t149405, uint32_t(9)); }); });
}
}
for (Walk t149406(listed({listed({Value((-44.0)), Value(1.0), Value(56.0)}), listed({Value(34.0), Value(1.0), Value(44.0)})})); t149406.next();) { const Value t149407 = listOf(t149406.now()); Value a2_64542 = element(t149407, 0.0); Value d_64543 = element(t149407, 1.0); Value hook_64544 = element(t149407, 2.0);
{
(void)({ const Value t149408 = P15_64537; ({ const Value t149409[] = {listed({listed({Value((num(a2_64542) - 2.4)), Value(35.0)}), listed({Value((num(a2_64542) - 1.4)), Value(78.0)})}), listed({listed({add(a2_64542, Value(2.4)), Value(35.0)}), listed({add(a2_64542, Value(1.4)), Value(78.0)})}), Value(7.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t149408, NM(497), SITE(90356), t149409, uint32_t(5)); }); });
(void)({ const Value t149410 = P15_64537; ({ const Value t149411[] = {listed({listed({listed({Value((num(a2_64542) - (14.0 * num(d_64543)))), Value(72.0)}), listed({a2_64542, Value(78.0)}), listed({add(a2_64542, Value((52.0 * num(d_64543)))), Value(90.0)})}), listed({listed({Value((num(a2_64542) - (14.0 * num(d_64543)))), Value(72.0)}), listed({a2_64542, Value(90.0)}), listed({add(a2_64542, Value((52.0 * num(d_64543)))), Value(90.0)})}), listed({listed({a2_64542, Value(78.0)}), listed({a2_64542, Value(90.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.0, (0.8 * num(get(T6_64534, NM(302), SITE(90357))))))}; invoke(t149410, NM(210), SITE(90358), t149411, uint32_t(3)); }); });
(void)({ const Value t149412 = P15_64537; ({ const Value t149413[] = {listed({listed({listed({add(a2_64542, Value((48.0 * num(d_64543)))), Value(90.0)}), listed({add(a2_64542, Value((48.0 * num(d_64543)))), hook_64544})})}), get(P15_64537, NM(190), SITE(90359)), Value(0.7)}; invoke(t149412, NM(210), SITE(90360), t149413, uint32_t(3)); }); });
(void)({ const Value t149414 = P15_64537; ({ const Value t149415[] = {add(a2_64542, Value((47.2 * num(d_64543)))), Value((num(hook_64544) - 2.0)), Value(1.6), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t149414, NM(488), SITE(90361), t149415, uint32_t(6)); }); });
(void)({ const Value t149416 = P15_64537; ({ const Value t149417[] = {a2_64542, Value(91.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t149416, NM(133), SITE(90362), t149417, uint32_t(4)); }); });
}
}
(void)({ const Value t149418 = P15_64537; ({ const Value t149419[] = {Value((-104.0)), Value(5.0), Value(208.0), Value(1.4), listed({Value(70.0), Value(78.0), Value(82.0)})}; invoke(t149418, NM(488), SITE(90363), t149419, uint32_t(5)); }); });
(void)({ const Value t149420 = P15_64537; ({ const Value t149421[] = {Value((-92.0)), Value(5.0), Value(184.0), Value(22.0), null, Value(false)}; invoke(t149420, NM(488), SITE(90364), t149421, uint32_t(6)); }); });
if ((less(get(get(K2_64532, NM(207), SITE(90365)), NM(65), SITE(90366)), Value(0.3), 1) && (std::sin((num(get(K2_64532, NM(507), SITE(90367))) * 17.0)) > 0.55))) {
(void)({ const Value t149422 = P15_64537; ({ const Value t149423[] = {Value((40.0 + (20.0 * std::sin((num(get(K2_64532, NM(507), SITE(90368))) * 0.05))))), Value(18.0), Value(2.4), listed({Value(190.0), Value(220.0), Value(255.0)}), Value(1.0)}; invoke(t149422, NM(133), SITE(90369), t149423, uint32_t(5)); }); });
}
(void)({ const Value t149424[] = {K2_64532, P15_64537, Value((-104.0)), Value(104.0), Value(4.0)}; call(G.mirror3_1042, undefined, t149424, uint32_t(5)); });
return undefined;
}
// fairycastle 44181
Value w9913(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64654 = c[0]; Value i_64655 = c[1]; Value T6_64656 = c[2]; 
Value B14_64657 = f419(K2_64654, T6_64656, made(SHAPE(965), {Value(1.25)}));
(void)({ const Value t149769[] = {K2_64654, B14_64657, Value(190.0), Value(44.0), get(i_64655, NM(516), SITE(90581))}; call(G.skirt_1320, undefined, t149769, uint32_t(5)); });
Value P15_64658 = f419(K2_64654, T6_64656, made(SHAPE(1559), {Value(1.25), Value(44.0), Value((less(({ const Value t149770 = T6_64656; ({ const Value t149771[] = {Value(1.0)}; invoke(t149770, NM(61), SITE(90582), t149771, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_64659 = listed({Value(222.0), Value(220.0), Value(212.0)}); Value s2_64660 = listed({Value(92.0), Value(108.0), Value(132.0)});
(void)({ const Value t149772 = P15_64658; ({ const Value t149773[] = {listed({listed({Value((-88.0)), Value((-30.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-52.0)), Value(19.0)}), listed({Value((-40.0)), Value(24.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(70.0), Value((-2.0))}), listed({Value(96.0), Value((-32.0))})}), listed({Value(126.0), Value(122.0), Value(112.0)})}; invoke(t149772, NM(487), SITE(90583), t149773, uint32_t(2)); }); });
(void)({ const Value t149774 = P15_64658; ({ const Value t149775[] = {listed({listed({Value(20.0), Value(25.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(96.0), Value((-32.0))}), listed({Value(30.0), Value((-20.0))})}), Value(0.16)}; invoke(t149774, NM(215), SITE(90584), t149775, uint32_t(2)); }); });
for (Walk t149776(listed({listed({Value((-66.0)), Value(14.0)}), listed({Value((-56.0)), Value(18.0)}), listed({Value(62.0), Value(15.0)}), listed({Value(74.0), Value(13.0)})})); t149776.next();) { const Value t149777 = listOf(t149776.now()); Value a2_64667 = element(t149777, 0.0); Value h4_64668 = element(t149777, 1.0);
(void)({ const Value t149778 = P15_64658; ({ const Value t149779[] = {a2_64667, Value((less(a2_64667, Value(0.0), 0) ? (-2.0) : (-8.0))), h4_64668, TX(499), Value(double(i32(num(a2_64667)) & i32(3.0)))}; invoke(t149778, NM(500), SITE(90585), t149779, uint32_t(5)); }); });
}
(void)({ const Value t149780 = P15_64658; ({ const Value t149781[] = {Value((-18.0)), Value(24.0), Value(44.0), Value(27.0), w_64659}; invoke(t149780, NM(488), SITE(90586), t149781, uint32_t(5)); }); });
(void)({ const Value t149782 = P15_64658; ({ const Value t149783[] = {listed({listed({Value((-19.0)), Value(51.0)}), listed({Value((-14.0)), Value(62.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(27.0), Value(51.0)})}), ({ const Value t149784 = P15_64658; ({ const Value t149785[] = {s2_64660}; invoke(t149784, NM(491), SITE(90587), t149785, uint32_t(1)); }); })}; invoke(t149782, NM(487), SITE(90588), t149783, uint32_t(2)); }); });
(void)({ const Value t149786 = P15_64658; ({ const Value t149787[] = {Value((-15.0)), Value(28.0), Value(9.0), Value(4.0), Value(4.4), Value(5.4), Value(1.8), Value(3.0), get(i_64655, NM(516), SITE(90589)), made(SHAPE(511), {Value(1.0), Value(0.7)})}; invoke(t149786, NM(495), SITE(90590), t149787, uint32_t(10)); }); });
(void)({ const Value t149788 = P15_64658; ({ const Value t149789[] = {Value((-44.0)), Value(22.0), Value(17.0), Value(13.0), listed({Value(176.0), Value(92.0), Value(72.0)})}; invoke(t149788, NM(488), SITE(90591), t149789, uint32_t(5)); }); });
(void)({ const Value t149790 = P15_64658; ({ const Value t149791[] = {listed({listed({Value((-45.0)), Value(35.0)}), listed({Value((-35.5)), Value(42.0)}), listed({Value((-26.0)), Value(35.0)})}), ({ const Value t149792 = P15_64658; ({ const Value t149793[] = {s2_64660}; invoke(t149792, NM(491), SITE(90592), t149793, uint32_t(1)); }); })}; invoke(t149790, NM(487), SITE(90593), t149791, uint32_t(2)); }); });
(void)f9914((-28.0), 24.0, 8.6, 50.0, 17.0, P15_64658, w_64659, s2_64660);
(void)f9914(24.0, 24.0, 7.0, 31.0, 13.0, P15_64658, w_64659, s2_64660);
(void)f9914((-46.6), 22.0, 4.4, 17.0, 7.0, P15_64658, w_64659, s2_64660);
(void)f9914((-29.0), 22.0, 4.0, 16.0, 7.0, P15_64658, w_64659, s2_64660);
(void)f9914((-3.0), 48.0, 4.0, 17.0, 9.0, P15_64658, w_64659, s2_64660);
(void)({ const Value t149794 = P15_64658; ({ const Value t149795[] = {Value((-28.0)), Value(22.0), Value(11.0), Value(10.0), w_64659}; invoke(t149794, NM(488), SITE(90594), t149795, uint32_t(5)); }); });
(void)({ const Value t149796 = P15_64658; ({ const Value t149797[] = {listed({listed({Value((-46.0)), Value(22.0)}), listed({Value((-46.0)), Value(36.0)}), listed({Value((-28.0)), Value(40.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-19.0)), Value(74.0)}), listed({Value((-19.0)), Value(56.0)}), listed({Value(31.0), Value(56.0)}), listed({Value(31.0), Value(24.0)})}), Value(0.4), Value(0.1)}; invoke(t149796, NM(493), SITE(90595), t149797, uint32_t(3)); }); });
return undefined;
}
// pil 44371
Value f9927(double a2_64785, double w_64786, double h4_64787, double s2_64788, Value P15_64782, Value rock3_64783, Value K2_64779) { Globals& G = *now_; 
Value l_64789 = listed({listed({Value((a2_64785 - (w_64786 * 0.55))), Value((-10.0))})}); double n3_64790 = 7.0;
{ double e_64792 = 0.0;
for (; (e_64792 <= n3_64790); (e_64792 = (e_64792 + 1.0))) {
(void)({ const Value t150159 = l_64789; ({ const Value t150160[] = {listed({Value((a2_64785 - (w_64786 * (0.42 + (0.1 * num(({ const Value t150161[] = {Value(s2_64788), Value(e_64792)}; call(G.hash_268, undefined, t150161, uint32_t(2)); }))))))), Value(((h4_64787 * e_64792) / n3_64790))})}; invoke(t150159, NM(2), SITE(90807), t150160, uint32_t(1)); }); });
} }
(void)({ const Value t150162 = l_64789; ({ const Value t150163[] = {listed({Value((a2_64785 - (w_64786 * 0.28))), Value((h4_64787 + 2.0))}), listed({Value((a2_64785 + (w_64786 * 0.2))), Value((h4_64787 + 3.0))})}; invoke(t150162, NM(2), SITE(90808), t150163, uint32_t(2)); }); });
{ double e_64793 = n3_64790;
for (; (e_64793 >= 0.0); (e_64793 = (e_64793 - 1.0))) {
(void)({ const Value t150165 = l_64789; ({ const Value t150166[] = {listed({Value((a2_64785 + (w_64786 * (0.4 + (0.12 * num(({ const Value t150167[] = {Value(s2_64788), Value(e_64793), Value(1.0)}; call(G.hash_268, undefined, t150167, uint32_t(3)); }))))))), Value(((h4_64787 * e_64793) / n3_64790))})}; invoke(t150165, NM(2), SITE(90809), t150166, uint32_t(1)); }); });
} }
(void)({ const Value t150168 = l_64789; ({ const Value t150169[] = {listed({Value((a2_64785 + (w_64786 * 0.6))), Value((-10.0))})}; invoke(t150168, NM(2), SITE(90810), t150169, uint32_t(1)); }); });
(void)({ const Value t150170 = P15_64782; ({ const Value t150171[] = {l_64789, rock3_64783}; invoke(t150170, NM(487), SITE(90811), t150171, uint32_t(2)); }); });
Value q2_64791 = Value(array());
{ double e_64794 = 1.0;
for (; (e_64794 < 6.0); (e_64794 = (e_64794 + 1.0))) {
(void)({ const Value t150173 = q2_64791; ({ const Value t150174[] = {listed({listed({Value((a2_64785 - (w_64786 * 0.42))), Value(((h4_64787 * e_64794) / 6.0))}), listed({Value((a2_64785 + (w_64786 * (0.1 + (0.3 * num(({ const Value t150175[] = {Value(s2_64788), Value(e_64794), Value(2.0)}; call(G.hash_268, undefined, t150175, uint32_t(3)); }))))))), Value((((h4_64787 * e_64794) / 6.0) + 0.6))})})}; invoke(t150173, NM(2), SITE(90812), t150174, uint32_t(1)); }); });
} }
for (Walk t150176(listed({Value((-0.12)), Value(0.16)})); t150176.next();) { Value u_64795 = t150176.now();
(void)({ const Value t150177 = q2_64791; ({ const Value t150178[] = {listed({listed({Value((a2_64785 + (w_64786 * num(u_64795)))), Value((h4_64787 * 0.96))}), listed({Value((a2_64785 + ((w_64786 * num(u_64795)) * 1.2))), Value((h4_64787 * 0.2))})})}; invoke(t150177, NM(2), SITE(90813), t150178, uint32_t(1)); }); });
}
(void)({ const Value t150179 = P15_64782; ({ const Value t150180[] = {q2_64791, ({ const Value t150181 = K2_64779; ({ const Value t150182[] = {G.BLACK3_1032, Value(0.3)}; invoke(t150181, NM(479), SITE(90814), t150182, uint32_t(2)); }); }), Value(0.8)}; invoke(t150179, NM(210), SITE(90815), t150180, uint32_t(3)); }); });
(void)({ const Value t150183 = P15_64782; ({ const Value t150184[] = {listed({listed({Value((a2_64785 + (w_64786 * 0.16))), Value((h4_64787 + 2.0))}), listed({Value((a2_64785 + (w_64786 * 0.4))), Value(h4_64787)}), listed({Value((a2_64785 + (w_64786 * 0.5))), Value(0.0)}), listed({Value((a2_64785 + (w_64786 * 0.2))), Value(0.0)})}), Value(0.16)}; invoke(t150183, NM(215), SITE(90816), t150184, uint32_t(2)); }); });
(void)({ const Value t150185 = P15_64782; ({ const Value t150186[] = {Value((a2_64785 - (w_64786 * 0.1))), Value((h4_64787 + 1.0)), Value(7.0), TX(499), Value(double(i32(s2_64788) & i32(3.0)))}; invoke(t150185, NM(500), SITE(90817), t150186, uint32_t(5)); }); });
return undefined;
}
// lignite 44988
Value w9977(const Call& c) { Globals& G = *now_; (void)c;     Value X_65159 = c[0]; Value z_65160 = c[1]; Value base11_65161 = c[2]; Value k_65162 = c[3]; Value sd_65163 = c[4]; 
Value P15_65164 = ({ const Value t151320[] = {sd_65163, X_65159}; call(G.pit_1330, undefined, t151320, uint32_t(2)); }); Value R6_65165 = ({ const Value t151321[] = {sd_65163, add(Value(1430.0), k_65162), Value((num(X_65159) / ((num(z_65160) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t151321, uint32_t(3)); }); Value q2_65166 = ({ const Value t151322[] = {sd_65163, add(Value(1440.0), k_65162), Value((num(X_65159) / ((num(z_65160) * 0.2) + 60.0)))}; call(G.noise_269, undefined, t151322, uint32_t(3)); }); Value flat12_65167 = ({ Value t151324 = ({ Value t151323 = add(base11_65161, Value((5.0 * num(R6_65165)))); add(t151323, Value((1.6 * num(q2_65166)))); }); add(t151324, Value((less(z_65160, Value(3000.0), 1) ? 16.0 : 0.0))); });
if (less(z_65160, Value(62.0), 0)) {
return Value(({ double t151325 = (num(base11_65161) - (2.0 * num(P15_65164))); (t151325 + (0.5 * num(q2_65166))); }));
}
if (less(z_65160, Value(80.0), 0)) {
return Value(({ double t151326 = (num(base11_65161) - (6.0 * num(P15_65164))); (t151326 + (0.5 * num(q2_65166))); }));
}
double d_65168 = (less(z_65160, Value(100.0), 0) ? (-9.0) : (less(z_65160, Value(160.0), 0) ? (-14.0) : (less(z_65160, Value(300.0), 0) ? (-26.0) : (less(z_65160, Value(500.0), 0) ? (-50.0) : (less(z_65160, Value(1000.0), 0) ? (-98.0) : (less(z_65160, Value(2000.0), 0) ? ((-30.0) + (9.0 * num(R6_65165))) : (14.0 + (20.0 * num(R6_65165)))))))));
return ({ const Value t151327[] = {flat12_65167, ({ Value t151328 = add(base11_65161, Value(d_65168)); add(t151328, Value((1.4 * num(q2_65166)))); }), P15_65164}; call(G.mix3_265, undefined, t151327, uint32_t(3)); });
}
// function 45821
Value w10049(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65562 = c.fn->held_()[0];  Value K2_65563 = c[0]; Value i_65564 = c[1]; Value T6_65565 = c[2]; 
if (less(({ const Value t152163[] = {K2_65563, i_65564}; call(G.inPit_1373, undefined, t152163, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t152164 = G.sights3_1321; const Value t152165 = element(t152164, k_65562); ({ const Value t152166[] = {K2_65563, i_65564, T6_65565}; call(t152165, t152164, t152166, uint32_t(3)); }); });
} else {
(void)({ const Value t152167 = G.sights3_1321; ({ Arr* t152168 = array(2); t152168->push(K2_65563); spread(t152168, ({ const Value t152169[] = {K2_65563, i_65564, T6_65565, Value((104.0 + (40.0 * num(({ const Value t152170 = T6_65565; ({ const Value t152171[] = {Value(40.0)}; invoke(t152170, NM(61), SITE(92028), t152171, uint32_t(1)); }); })))))}; call(G.move_1371, undefined, t152169, uint32_t(4)); })); const Value t152168r = invoke(t152167, NM(2933), SITE(92029), t152168->a, uint32_t(t152168->n)); keep(t152168); t152168r; }); });
}
return undefined;
}
// fruitstall 46497
Value w10099(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65737 = c[0]; Value q2_65738 = c[1]; Value T6_65739 = c[2]; 
Value P15_65740 = f419(K2_65737, T6_65739, undefined); Value doy_65741 = ({ const Value t152514[] = {K2_65737}; call(G.doyOf_1039, undefined, t152514, uint32_t(1)); }); Value what_65742 = ((less(doy_65741, Value(140.0), 1) && less(doy_65741, Value(176.0), 0)) ? listed({TX(11751), listed({Value(200.0), Value(40.0), Value(44.0)})}) : ((less(doy_65741, Value(215.0), 0) && less(doy_65741, Value(140.0), 1)) ? listed({TX(11752), listed({Value(130.0), Value(24.0), Value(40.0)})}) : ((less(doy_65741, Value(245.0), 0) && less(doy_65741, Value(140.0), 1)) ? listed({TX(11753), listed({Value(84.0), Value(60.0), Value(110.0)})}) : ((less(doy_65741, Value(90.0), 1) && less(doy_65741, Value(141.0), 0)) ? listed({TX(11754), listed({Value(226.0), Value(220.0), Value(196.0)})}) : listed({TX(11755), listed({Value(196.0), Value(66.0), Value(50.0)})})))));
(void)({ const Value t152515 = T6_65739; ({ const Value t152516[] = {get(T6_65739, NM(7), SITE(92257)), get(T6_65739, NM(8), SITE(92258)), Value(2.0)}; invoke(t152515, NM(239), SITE(92259), t152516, uint32_t(3)); }); });
(void)({ const Value t152517 = P15_65740; ({ const Value t152518[] = {Value((-1.8)), Value(0.0), Value(3.6), Value(0.85), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t152517, NM(488), SITE(92260), t152518, uint32_t(5)); }); });
{ double e_65743 = 0.0;
for (; (e_65743 < 6.0); (e_65743 = (e_65743 + 1.0))) {
{
(void)({ const Value t152520 = P15_65740; ({ const Value t152521[] = {Value(((-1.7) + (e_65743 * 0.58))), Value(0.85), Value(0.5), Value(0.2), listed({Value(186.0), Value(156.0), Value(110.0)}), Value(false)}; invoke(t152520, NM(488), SITE(92261), t152521, uint32_t(6)); }); });
(void)({ const Value t152522 = P15_65740; ({ const Value t152523[] = {Value(((-1.45) + (e_65743 * 0.58))), Value(1.06), Value(0.23), Value(0.13), element(what_65742, 1.0), Value(false)}; invoke(t152522, NM(490), SITE(92262), t152523, uint32_t(6)); }); });
}
} }
(void)({ const Value t152524 = P15_65740; ({ const Value t152525[] = {listed({listed({listed({Value((-1.8)), Value(0.8)}), listed({Value((-1.8)), Value(2.3)})}), listed({listed({Value(1.8), Value(0.8)}), listed({Value(1.8), Value(2.3)})})}), get(P15_65740, NM(190), SITE(92263)), Value(1.2)}; invoke(t152524, NM(210), SITE(92264), t152525, uint32_t(3)); }); });
(void)({ const Value t152526[] = {P15_65740, Value((-1.8)), Value(2.1), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(70.0), Value(128.0), Value(84.0)}), listed({Value(232.0), Value(230.0), Value(220.0)})}; call(G.stripes3_1390, undefined, t152526, uint32_t(9)); });
(void)({ const Value t152527 = P15_65740; ({ const Value t152528[] = {listed({listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.5)})}), listed({listed({Value(4.3), Value(0.0)}), listed({Value(4.3), Value(0.5)})})}), listed({Value(112.0), Value(90.0), Value(66.0)}), Value(Jmax(1.0, (0.08 * num(get(P15_65740, NM(302), SITE(92265))))))}; invoke(t152527, NM(210), SITE(92266), t152528, uint32_t(3)); }); });
(void)({ const Value t152529 = P15_65740; ({ const Value t152530[] = {Value(2.5), Value(0.5), Value(2.1), Value(1.1), listed({Value(58.0), Value(70.0), Value(62.0)})}; invoke(t152529, NM(488), SITE(92267), t152530, uint32_t(5)); }); });
(void)({ const Value t152531 = P15_65740; ({ const Value t152532[] = {element(what_65742, 0.0), Value(3.55), Value(0.88), Value(0.4)}; invoke(t152531, NM(39), SITE(92268), t152532, uint32_t(4)); }); });
if (truthy(({ const bool t152536 = less(({ const Value t152533 = T6_65739; ({ const Value t152534[] = {Value(3.0)}; invoke(t152533, NM(61), SITE(92269), t152534, uint32_t(1)); }); }), Value(0.6), 0); !t152536 ? Value(t152536) : ({ const Value t152535[] = {K2_65737}; call(G.out_1386, undefined, t152535, uint32_t(1)); }); }))) {
{
(void)({ const Value t152537[] = {K2_65737, q2_65738, Value((-2.6)), made(SHAPE(273), {Value(1.0)})}; call(G.one4_1388, undefined, t152537, uint32_t(4)); });
if (less(({ const Value t152538 = T6_65739; ({ const Value t152539[] = {Value(4.0)}; invoke(t152538, NM(61), SITE(92270), t152539, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t152540 = K2_65737; ({ const Value t152541[] = {Value((num(get(q2_65738, NM(103), SITE(92271))) - 3.5)), get(q2_65738, NM(522), SITE(92272)), ({ const Value t152542[] = {K2_65737, add(get(q2_65738, NM(532), SITE(92273)), Value(3.0)), made(SHAPE(273), {Value(1.0)})}; call(G.kids_1040, undefined, t152542, uint32_t(3)); })}; invoke(t152540, NM(579), SITE(92274), t152541, uint32_t(3)); }); });
}
}
}
return undefined;
}
// busker 46778
Value w10121(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65896 = c[0]; Value q2_65897 = c[1]; Value T6_65898 = c[2]; 
if (!truthy(({ const Value t152947[] = {K2_65896}; call(G.out_1386, undefined, t152947, uint32_t(1)); }))) {
return undefined;
}
Value P15_65899 = f419(K2_65896, T6_65898, undefined); double t_65900 = (num(get(K2_65896, NM(507), SITE(92520))) * 5.0);
(void)({ const Value t152948[] = {K2_65896, q2_65897, Value(0.0), made(SHAPE(1577), {TX(490), Value(1.0), Value(2.0), TX(11769)})}; call(G.one4_1388, undefined, t152948, uint32_t(4)); });
(void)({ const Value t152949 = P15_65899; ({ const Value t152950[] = {Value(0.28), Value(1.02), Value(0.28), Value(0.2), listed({Value(176.0), Value(118.0), Value(62.0)})}; invoke(t152949, NM(490), SITE(92521), t152950, uint32_t(5)); }); });
(void)({ const Value t152951 = P15_65899; ({ const Value t152952[] = {listed({listed({listed({Value(0.35), Value(1.05)}), listed({Value((-0.55)), Value((1.4 + (0.02 * std::sin(t_65900))))})})}), listed({Value(110.0), Value(78.0), Value(52.0)}), Value(1.6)}; invoke(t152951, NM(210), SITE(92522), t152952, uint32_t(3)); }); });
(void)({ const Value t152953 = P15_65899; ({ const Value t152954[] = {Value(1.3), Value(0.06), Value(0.24), Value(0.08), listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t152953, NM(490), SITE(92523), t152954, uint32_t(5)); }); });
{ double e_65901 = 0.0;
for (; (e_65901 < 5.0); (e_65901 = (e_65901 + 1.0))) {
(void)({ const Value t152956[] = {K2_65896, q2_65897, Value((2.6 + (e_65901 * 0.85))), made(SHAPE(1574), {Value((-1.0)), ((e_65901 == 2.0) ? TX(1416) : TX(509))}), Value((e_65901 + 1.0))}; call(G.one4_1388, undefined, t152956, uint32_t(5)); });
} }
(void)({ const Value t152957 = K2_65896; ({ const Value t152958[] = {add(get(q2_65897, NM(103), SITE(92524)), Value(2.0)), get(q2_65897, NM(522), SITE(92525)), ({ const Value t152959[] = {K2_65896, add(get(q2_65897, NM(532), SITE(92526)), Value(9.0)), made(SHAPE(273), {Value((-1.0))})}; call(G.kids_1040, undefined, t152959, uint32_t(3)); })}; invoke(t152957, NM(579), SITE(92527), t152958, uint32_t(3)); }); });
return undefined;
}
// r4 47562
Value f10172(Value a2_66140, Value b_66141, Value c2_66142, Box* n3_66143) { Globals& G = *now_; 
return ({ const Value t153612[] = {a2_66140, b_66141, c2_66142, (n3_66143->v = Value((num(n3_66143->v) + 1.0)))}; call(G.hash_268, undefined, t153612, uint32_t(4)); });
}
Value w10172(const Call& c) { (void)c; const Value a2_66140 = c.fn->held_()[0]; const Value b_66141 = c.fn->held_()[1]; const Value c2_66142 = c.fn->held_()[2]; Box* n3_66143 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f10172(a2_66140, b_66141, c2_66142, n3_66143)); }
// reach_ 49062
Value w10268(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66498 = c[0]; Value side8_66499 = c[1]; Value t154269 = c[2]; if (t154269.undef()) t154269 = Value(false); Value free4_66500 = t154269; 
Value w_66501 = get(self, NM(4), SITE(93406)); Value v_66502 = ({ const Value t154270 = self; ({ const Value t154271[] = {s2_66498, side8_66499}; invoke(t154270, NM(1415), SITE(93407), t154271, uint32_t(2)); }); });
if (truthy(get(w_66501, NM(457), SITE(93408)))) {
return v_66502;
}
double y_66503 = G.ROOM2_1509;
Value q2_66504 = ({ const Value t154272 = w_66501; ({ const Value t154273[] = {s2_66498}; invoke(t154272, NM(661), SITE(93409), t154273, uint32_t(1)); }); });
for (Walk t154274(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t154274.next();) { Value d_66505 = t154274.now();
{
Value X_66506 = add(s2_66498, d_66505); Value k_66507 = ({ const Value t154275 = self; ({ const Value t154276[] = {X_66506, side8_66499}; invoke(t154275, NM(629), SITE(93410), t154276, uint32_t(2)); }); });
if (truthy(({ const Value t154281 = ({ const Value t154277 = self; ({ const Value t154278[] = {Value(std::floor((num(X_66506) / G.STEP_1503))), side8_66499}; invoke(t154277, NM(220), SITE(93411), t154278, uint32_t(2)); }); }); truthy(t154281) ? t154281 : ({ const Value t154280 = ({ const Value t154279 = k_66507; !truthy(t154279) ? t154279 : Value(!equal(k_66507, TX(11794))); }); !truthy(t154280) ? t154280 : Value(!equal(k_66507, TX(587))); }); }))) {
{
Value I2_66508 = ((less(side8_66499, Value(0.0), 1) && (equal(k_66507, TX(54)) || equal(k_66507, TX(55)))) ? ({ const Value t154282 = self; ({ const Value t154283[] = {X_66506}; invoke(t154282, NM(2945), SITE(93412), t154283, uint32_t(1)); }); }) : null);
(void)(y_66503 = ({ double t154287 = y_66503; Jmin(t154287, num(({ const Value t154286 = I2_66508; !t154286.none() ? t154286 : ({ const Value t154284 = self; ({ const Value t154285[] = {X_66506, side8_66499}; invoke(t154284, NM(2943), SITE(93413), t154285, uint32_t(2)); }); }); }))); }));
}
}
(void)(y_66503 = ({ double t154288 = y_66503; Jmin(t154288, Jmax(1.2, (num(f814(w_66501, X_66506, side8_66499)) - 0.7))); }));
}
}
if (!equal(({ const Value t154289 = self; ({ const Value t154290[] = {Value((num(s2_66498) - 5.0)), add(s2_66498, Value(5.0)), side8_66499}; invoke(t154289, NM(2449), SITE(93414), t154290, uint32_t(3)); }); }), null)) {
return v_66502;
}
if (truthy(({ const bool t154296 = less(side8_66499, Value(0.0), 0); !t154296 ? Value(t154296) : ({ Value t154292; t154292 = lengthOf(({ const Value t154293 = get(self, NM(104), SITE(93415)); const Value t154294 = get(t154293, NM(1480), SITE(93416)); if (t154294.none()) goto L154291; ({ const Value t154295[] = {Value((num(s2_66498) - 6.0)), add(s2_66498, Value(6.0))}; call(t154294, t154293, t154295, uint32_t(2)); }); }), SITE(93417)); L154291: t154292; }); }))) {
(void)(y_66503 = Jmin(y_66503, 1.6));
}
for (Walk t154297((truthy(get(get(w_66501, NM(104), SITE(93419)), NM(1074), SITE(93420))) ? Value(array()) : ({ const Value t154298 = w_66501; ({ const Value t154299[] = {Value((num(s2_66498) - 26.0)), add(s2_66498, Value(26.0)), TX(61)}; invoke(t154298, NM(100), SITE(93418), t154299, uint32_t(3)); }); }))); t154297.next();) { Value t_66509 = t154297.now();
if (truthy(t_66509)) {
(void)(y_66503 = Jmin(y_66503, 1.7));
}
}
if (less(side8_66499, Value(0.0), 0)) {
{
{ double d_66510 = 0.5;
for (; (({ double t154301 = d_66510; (t154301 < y_66503); }) && equal(get(get(w_66501, NM(104), SITE(93421)), NM(80), SITE(93422)), TX(56))); (void)(d_66510 = (d_66510 + 0.5))) {
if (({ Value t154306 = f797(w_66501, s2_66498, ({ Value t154303 = ({ const Value t154302[] = {q2_66504}; call(G.farOf_299, undefined, t154302, uint32_t(1)); }); add(t154303, Value(d_66510)); }), Value(0.0)); less(t154306, add(({ const Value t154304 = w_66501; ({ const Value t154305[] = {s2_66498}; invoke(t154304, NM(42), SITE(93423), t154305, uint32_t(1)); }); }), Value(0.5)), 1); })) {
(void)(y_66503 = Jmax(0.2, (d_66510 - 0.3)));
}
} }
}
}
if (less(Value(y_66503), v_66502, 2)) {
return Value(y_66503);
}
for (Walk t154307(({ const Value t154308 = self; ({ const Value t154309[] = {Value((num(s2_66498) - 18.0)), add(s2_66498, Value(18.0)), side8_66499}; invoke(t154308, NM(1562), SITE(93424), t154309, uint32_t(3)); }); })); t154307.next();) { Value b_66511 = t154307.now();
if (truthy(({ const Value t154314 = get(b_66511, NM(780), SITE(93425)); !truthy(t154314) ? t154314 : Value(!truthy(({ Value t154311; t154311 = ({ const Value t154312 = get(w_66501, NM(1561), SITE(93426)); if (t154312.none()) goto L154310; ({ const Value t154313[] = {get(get(b_66511, NM(780), SITE(93427)), NM(532), SITE(93428))}; invoke(t154312, NM(84), SITE(93429), t154313, uint32_t(1)); }); }); L154310: t154311; }))); }))) {
{
double d_66512 = std::fabs((num(get(get(b_66511, NM(780), SITE(93430)), NM(103), SITE(93431))) - num(s2_66498)));
if ((d_66512 < (truthy(({ const Value t154315 = G.LONGER_1519; ({ const Value t154316[] = {get(get(b_66511, NM(780), SITE(93432)), NM(91), SITE(93433))}; invoke(t154315, NM(84), SITE(93434), t154316, uint32_t(1)); }); })) ? 18.0 : 14.0))) {
(void)(y_66503 = ({ double t154317 = y_66503; Jmin(t154317, Jmax(0.2, (num(get(get(b_66511, NM(780), SITE(93435)), NM(442), SITE(93436))) - 1.1))); }));
} else {
if ((d_66512 < 24.0)) {
(void)(y_66503 = ({ double t154318 = y_66503; Jmin(t154318, (num(get(G.BAY2_1500, NM(62), SITE(93437))) - 0.3)); }));
}
}
}
}
}
if (truthy(({ const bool t154323 = (less(side8_66499, Value(0.0), 1) && !truthy(free4_66500)); !t154323 ? Value(t154323) : ({ const Value t154321 = ({ const Value t154319 = self; ({ const Value t154320[] = {Value(std::floor((num(s2_66498) / 500.0)))}; invoke(t154319, NM(1435), SITE(93438), t154320, uint32_t(1)); }); }); ({ const Value t154322[] = {Value(function(w10269, "", 1, {s2_66498}, 2))}; invoke(t154321, NM(73), SITE(93439), t154322, uint32_t(1)); }); }); }))) {
(void)(y_66503 = ({ double t154327 = y_66503; Jmin(t154327, (!equal(({ const Value t154325 = self; ({ const Value t154326[] = {s2_66498}; invoke(t154325, NM(2945), SITE(93440), t154326, uint32_t(1)); }); }), null) ? 0.6 : (num(({ const Value t154324[] = {q2_66504, Value(1.0), Value(false)}; call(G.signOff_1514, undefined, t154324, uint32_t(3)); })) - 0.3))); }));
}
if (less(side8_66499, Value(0.0), 0)) {
{
Value F6_66514 = ({ const Value t154328[] = {q2_66504}; call(G.farOf_299, undefined, t154328, uint32_t(1)); }); Value H7_66515 = ({ const Value t154329 = w_66501; ({ const Value t154330[] = {s2_66498}; invoke(t154329, NM(42), SITE(93441), t154330, uint32_t(1)); }); }); Value a2_66516 = ({ const Value t154331 = self; ({ const Value t154332[] = {s2_66498}; invoke(t154331, NM(677), SITE(93442), t154332, uint32_t(1)); }); }); double A3_66517 = (num(({ const Value t154333 = get(self, NM(104), SITE(93443)); ({ const Value t154334[] = {s2_66498, add(a2_66516, Value(8.0))}; invoke(t154333, NM(81), SITE(93444), t154334, uint32_t(2)); }); })) - num(H7_66515));
{ double d_66518 = Jmax(0.5, (45.0 - num(F6_66514)));
for (; ({ double t154336 = d_66518; (t154336 < (y_66503 + 0.5)); }); (void)(d_66518 = (d_66518 + 0.5))) {
if (truthy(({ const bool t154339 = (((std::fabs(A3_66517) * (num(add(F6_66514, Value(d_66518))) - num(a2_66516))) / 8.0) > 0.45); t154339 ? Value(t154339) : ({ const Value t154337 = self; ({ const Value t154338[] = {s2_66498, side8_66499, add(F6_66514, Value(d_66518))}; invoke(t154337, NM(729), SITE(93445), t154338, uint32_t(3)); }); }); }))) {
{
(void)(y_66503 = Jmax(0.2, (d_66518 - 0.6)));
break;
}
}
} }
}
}
return Value(y_66503);
}
// bags 50905
Value w10437(const Call& c) { (void)c;     Value c2_67263 = c[0]; Value a2_67264 = c[1]; Value b_67265 = c[2]; Value y_67266 = c[3]; 
(void)({ const Value t155575 = c2_67263; ({ const Value t155576[] = {add(a2_67264, Value(0.1)), add(y_67266, Value(0.06)), Value(0.5), Value(0.3)}; invoke(t155575, NM(120), SITE(94206), t155576, uint32_t(4)); }); });
(void)({ const Value t155577 = c2_67263; ({ const Value t155578[] = {add(a2_67264, Value(0.65)), add(y_67266, Value(0.06)), Value(0.6), Value(0.42)}; invoke(t155577, NM(120), SITE(94207), t155578, uint32_t(4)); }); });
(void)({ const Value t155579 = c2_67263; ({ const Value t155580[] = {Value((num(b_67265) - 0.5)), add(y_67266, Value(0.06)), Value(0.4), Value(0.24)}; invoke(t155579, NM(120), SITE(94208), t155580, uint32_t(4)); }); });
return Value(true);
}
// function 52468
Value w10551(const Call& c) { (void)c;   const Value s2_67727 = c.fn->held_()[0]; const Value x_67737 = c.fn->held_()[1];  Value o_67743 = c[0]; 
return Value(((!truthy(get(o_67743, NM(757), SITE(95639))) && less(get(o_67743, NM(103), SITE(95640)), s2_67727, 1)) && ({ Value t156922 = get(o_67743, NM(103), SITE(95641)); less(t156922, add(x_67737, Value(120.0)), 0); })));
}
// heavy 54432
Value w10706(const Call& c) { (void)c;     Value o_68712 = c[0]; 
return ({ const Value t159523 = get(o_68712, NM(850), SITE(98294)); truthy(t159523) ? t159523 : Value(less(get(o_68712, NM(85), SITE(98295)), Value(7.0), 1)); });
}
// gas_ 54700
Value w10728(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68828 = c[0]; Value a2_68829 = c[1]; Value gap3_68830 = c[2]; Value A3_68831 = c[3]; Value was_68832 = c[4]; 
Value T6_68833 = get(self, NM(807), SITE(98746)); Value v_68834 = get(T6_68833, NM(296), SITE(98747));
if (equal(get(o_68828, NM(3007), SITE(98748)), Value(3.0))) {
return Value(Jmin(num(a2_68829), num(({ const Value t159934[] = {Value((({ double t159935 = Jmax(0.0, (num(v_68834) - 2.5)); (t159935 - num(get(o_68828, NM(296), SITE(98749)))); }) * 1.5)), Value((-4.0)), Value(1.0)}; call(G.clamp4_264, undefined, t159934, uint32_t(3)); }))));
}
if ((!less(get(o_68828, NM(3007), SITE(98750)), Value(0.0), 1) || less(get(o_68828, NM(296), SITE(98751)), Value(4.0), 1))) {
return a2_68829;
}
double miss_68835 = ({ Value t159938 = ({ const Value t159936 = self; ({ const Value t159937[] = {o_68828}; invoke(t159936, NM(1328), SITE(98752), t159937, uint32_t(1)); }); }); (num(t159938) - num(get(o_68828, NM(81), SITE(98753)))); });
if (equal(get(o_68828, NM(3007), SITE(98754)), Value(2.0))) {
(void)({ const double t159939 = 1.0; set(o_68828, NM(3087), Value(t159939), SITE(98755)); t159939; });
}
if (((miss_68835 > 0.03) && less(gap3_68830, Value(14.0), 0))) {
{
Value run9_68836 = ({ const Value t159940 = self; ({ const Value t159941[] = {o_68828, Value(miss_68835)}; invoke(t159940, NM(563), SITE(98756), t159941, uint32_t(2)); }); });
if (((((less(get(o_68828, NM(296), SITE(98757)), Value(0.1), 0) && (std::fabs(num(v_68834)) < 0.3)) && less(gap3_68830, ({ Value t159942 = add(Value(0.5), run9_68836); add(t159942, Value((equal(was_68832, Value(2.0)) ? 0.4 : 0.0))); }), 0)) && less(get(A3_68831, NM(158), SITE(98758)), Value(2.5), 1)) && ({ Value t159944 = ({ const Value t159943 = get(o_68828, NM(3083), SITE(98759)); truthy(t159943) ? t159943 : Value(0.0); }); less(t159944, Value((G.BACK_1785 - 0.1)), 0); }))) {
{
(void)({ const double t159945 = 2.0; set(o_68828, NM(3087), Value(t159945), SITE(98760)); t159945; });
return Value(Jmin(num(a2_68829), 0.0));
}
}
if (equal(get(o_68828, NM(3007), SITE(98761)), Value(2.0))) {
return Value(((less(gap3_68830, add(Value(0.3), run9_68836), 1) || (less(get(o_68828, NM(296), SITE(98764)), Value(0.5), 0) && less(gap3_68830, Value((0.3 + (num(run9_68836) * 0.8))), 1))) ? Jmin(num(a2_68829), ((2.4 - num(get(o_68828, NM(296), SITE(98762)))) * 1.5)) : Jmin(num(a2_68829), (less(get(o_68828, NM(296), SITE(98763)), Value(0.1), 1) ? (-4.0) : 0.0))));
}
}
}
return a2_68829;
}
// add 54948
Value w10757(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68910 = c[0]; Value dir_68911 = c[1]; Value p_68912 = c[2]; Value lane3_68913 = c[3]; Value art2_68914 = c[4]; Value who3_68915 = c[5]; Value prep_68916 = c[6]; 
const Value t160169 = listOf(({ const Value t160168 = who3_68915; truthy(t160168) ? t160168 : ({ const Value t160166 = self; ({ const Value t160167[] = {p_68912}; invoke(t160166, NM(1137), SITE(98962), t160167, uint32_t(1)); }); }); })); Value k0_68917 = element(t160169, 0.0); Value f3_68918 = element(t160169, 2.0); Value load_68919 = element(t160169, 3.0); Value own9_68920 = ({ const Value t160171 = ({ const bool t160170 = equal(Value(kindOf(k0_68917)), TX(1962)); !t160170 ? Value(t160170) : art2_68914; }); !truthy(t160171) ? t160171 : element(get(art2_68914, NM(1522), SITE(98963)), k0_68917); }); Value k_68921 = (truthy(own9_68920) ? k0_68917 : (equal(Value(kindOf(k0_68917)), TX(1962)) ? element(G.PLAIN3_1812, k0_68917) : k0_68917)); Value rear2_68922 = (equal(k_68921, TX(176)) ? element(({ const Value t160172[] = {({ const Value t160173 = get(get(self, NM(807), SITE(98964)), NM(3092), SITE(98965)); truthy(t160173) ? t160173 : G.TRAILERS_1824; }), ({ const Value t160174 = self; invoke(t160174, NM(1391), SITE(98966), nullptr, uint32_t(0)); })}; call(G.pick2_1696, undefined, t160172, uint32_t(2)); }), 0.0) : (equal(k_68921, TX(185)) ? ({ Value t160176 = listed({TX(187), TX(11858), TX(186), TX(11859)}); element(t160176, double(i32((num(({ const Value t160175 = self; invoke(t160175, NM(1391), SITE(98967), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0))); }) : (equal(k_68921, TX(175)) ? ({ const Value t160177[] = {get(self, NM(4), SITE(98968)), s2_68910}; call(G.tukAt_1191, undefined, t160177, uint32_t(2)); }) : TX(2)))); Value len3_68923 = (truthy(own9_68920) ? lengthOf(own9_68920, SITE(98969)) : get(f884(k_68921, rear2_68922), NM(85), SITE(98970))); bool slow5_68924 = ((equal(k_68921, TX(2165)) || equal(k_68921, TX(180))) || equal(k_68921, TX(179))); bool lit8_68925 = less(get(self, NM(65), SITE(98971)), Value(0.3), 1); bool wet7_68926 = (less(get(p_68912, NM(542), SITE(98972)), Value(0.3), 1) || less(get(p_68912, NM(608), SITE(98973)), Value(2.0), 0)); bool moto2_68927 = equal(get(p_68912, NM(670), SITE(98974)), TX(593)); Value q__68928 = ({ const Value t160178 = get(self, NM(4), SITE(98975)); ({ const Value t160179[] = {s2_68910}; invoke(t160178, NM(661), SITE(98976), t160179, uint32_t(1)); }); }); Value N8_68929 = ({ const Value t160180[] = {q__68928, dir_68911}; call(G.lanesOf_300, undefined, t160180, uint32_t(2)); });
if (truthy(({ const Value t160188 = ({ const Value t160185 = ({ const Value t160181 = G.FARM2_1809; ({ const Value t160182[] = {k_68921}; invoke(t160181, NM(84), SITE(98977), t160182, uint32_t(1)); }); }); !truthy(t160185) ? t160185 : ({ const Value t160183 = self; ({ const Value t160184[] = {s2_68910, dir_68911}; invoke(t160183, NM(3093), SITE(98978), t160184, uint32_t(2)); }); }); }); !truthy(t160188) ? t160188 : Value(({ Value t160187 = ({ const Value t160186 = self; invoke(t160186, NM(1391), SITE(98979), nullptr, uint32_t(0)); }); less(t160187, Value(G.TWOS_1811), 1); })); }))) {
return null;
}
if (((slow5_68924 && moto2_68927) || (equal(k_68921, TX(2165)) && (wet7_68926 || (lit8_68925 && less(({ const Value t160189 = self; invoke(t160189, NM(1391), SITE(98980), nullptr, uint32_t(0)); }), Value(0.8), 0)))))) {
return null;
}
Value c2_68930 = get(get(self, NM(807), SITE(98981)), NM(193), SITE(98982)); Value q0_68931 = ({ const Value t160193 = ({ Value t160191; t160191 = ({ const Value t160192 = get(get(self, NM(807), SITE(98983)), NM(1232), SITE(98984)); if (t160192.none()) goto L160190; element(t160192, k_68921); }); L160190: t160191; }); truthy(t160193) ? t160193 : element(G.COAT_1719, k_68921); }); Value paint4_68932 = (truthy(({ const Value t160199 = global(NM(122), SITE(98989)); ({ const Value t160200[] = {q0_68931}; invoke(t160199, NM(773), SITE(98990), t160200, uint32_t(1)); }); })) ? element(q0_68931, double(i32(({ Value t160195 = ({ const Value t160194 = self; invoke(t160194, NM(1391), SITE(98985), nullptr, uint32_t(0)); }); (num(t160195) * num(lengthOf(q0_68931, SITE(98986)))); })) | i32(0.0))) : ({ const Value t160198 = q0_68931; truthy(t160198) ? t160198 : element(c2_68930, double(i32(({ Value t160197 = ({ const Value t160196 = self; invoke(t160196, NM(1391), SITE(98987), nullptr, uint32_t(0)); }); (num(t160197) * num(lengthOf(c2_68930, SITE(98988)))); })) | i32(0.0))); })); Value o_68933 = made(SHAPE(1671), {k_68921, rear2_68922, Value(!!truthy(own9_68920)), dir_68911, s2_68910, len3_68923, Value((num(f3_68918) * (1.0 + ((slow5_68924 ? 0.1 : 0.13) * (num(({ const Value t160201 = self; invoke(t160201, NM(1391), SITE(98991), nullptr, uint32_t(0)); })) - 0.5))))), Value(0.0), lane3_68913, paint4_68932, (equal(k_68921, TX(185)) ? TX(714) : element(c2_68930, double(i32(({ Value t160203 = ({ const Value t160202 = self; invoke(t160202, NM(1391), SITE(98992), nullptr, uint32_t(0)); }); (num(t160203) * num(lengthOf(c2_68930, SITE(98993)))); })) | i32(0.0)))), (truthy(({ const Value t160208 = ({ const Value t160206 = ({ const Value t160204 = G.CAMP_1718; ({ const Value t160205[] = {k_68921}; invoke(t160204, NM(84), SITE(98994), t160205, uint32_t(1)); }); }); !truthy(t160206) ? t160206 : get(get(self, NM(807), SITE(98995)), NM(354), SITE(98996)); }); !truthy(t160208) ? t160208 : Value(less(({ const Value t160207 = self; invoke(t160207, NM(1391), SITE(98997), nullptr, uint32_t(0)); }), Value(0.45), 0)); })) ? TX(11860) : null), ({ const Value t160209 = G.CAMP_1718; ({ const Value t160210[] = {k_68921}; invoke(t160209, NM(84), SITE(98998), t160210, uint32_t(1)); }); }), Value(0.0), TX(2), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((num(({ const Value t160211 = self; invoke(t160211, NM(1391), SITE(98999), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(126), SITE(99000)), Value(0.0), null, Value(false), Value(false), Value(0.0), Value((num(({ const Value t160212 = self; invoke(t160212, NM(1391), SITE(99001), nullptr, uint32_t(0)); })) * 0.3)), Value(9.0), ({ 0.0; undefined; }), q__68928, Value(0.0)});
(void)({ Value t160213 = get(self, NM(807), SITE(99002)); f914(o_68933, k0_68917, t160213, get(self, NM(374), SITE(99003))); });
(void)({ const Value t160215 = ({ const Value t160214 = element(G.VOICE_1722, k0_68917); truthy(t160214) ? t160214 : Value(0.0); }); set(o_68933, NM(1481), t160215, SITE(99004)); t160215; });
if (truthy(prep_68916)) {
(void)({ const Value t160216[] = {o_68933}; call(prep_68916, undefined, t160216, uint32_t(1)); });
} else {
if (truthy(({ const Value t160217 = self; ({ const Value t160218[] = {o_68933}; invoke(t160217, NM(2911), SITE(99005), t160218, uint32_t(1)); }); }))) {
{
{ double n3_68935 = 0.0;
for (; truthy(({ const bool t160222 = ((n3_68935 < 6.0) && !truthy(own9_68920)); !t160222 ? Value(t160222) : ({ const Value t160220 = self; ({ const Value t160221[] = {o_68933}; invoke(t160220, NM(2911), SITE(99006), t160221, uint32_t(1)); }); }); })); (n3_68935 = (n3_68935 + 1.0))) {
(void)({ const Value t160230 = ({ Value t160229 = (truthy(({ const Value t160223 = global(NM(122), SITE(99007)); ({ const Value t160224[] = {q0_68931}; invoke(t160223, NM(773), SITE(99008), t160224, uint32_t(1)); }); })) ? q0_68931 : c2_68930); element(t160229, double(i32(({ Value t160228 = ({ const Value t160225 = self; invoke(t160225, NM(1391), SITE(99009), nullptr, uint32_t(0)); }); (num(t160228) * num(lengthOf((truthy(({ const Value t160226 = global(NM(122), SITE(99010)); ({ const Value t160227[] = {q0_68931}; invoke(t160226, NM(773), SITE(99011), t160227, uint32_t(1)); }); })) ? q0_68931 : c2_68930), SITE(99012)))); })) | i32(0.0))); }); set(o_68933, NM(193), t160230, SITE(99013)); t160230; });
} }
if (truthy(({ const Value t160234 = ({ const Value t160231 = own9_68920; truthy(t160231) ? t160231 : Value(less(len3_68923, Value(5.6), 1)); }); !truthy(t160234) ? t160234 : ({ const Value t160232 = self; ({ const Value t160233[] = {o_68933}; invoke(t160232, NM(2911), SITE(99014), t160233, uint32_t(1)); }); }); }))) {
return null;
}
}
}
}
Value L5_68934 = ({ const Value t160240 = load_68919; truthy(t160240) ? t160240 : (equal(Value(kindOf(get(get(self, NM(807), SITE(99020)), NM(1569), SITE(99021)))), TX(505)) ? ({ const Value t160235 = get(self, NM(807), SITE(99015)); ({ const Value t160236[] = {k_68921, get(self, NM(219), SITE(99016))}; invoke(t160235, NM(1569), SITE(99017), t160236, uint32_t(2)); }); }) : ({ Value t160238; t160238 = ({ const Value t160239 = get(get(self, NM(807), SITE(99018)), NM(1569), SITE(99019)); if (t160239.none()) goto L160237; element(t160239, k_68921); }); L160237: t160238; })); });
if (truthy(({ const Value t160243 = L5_68934; !truthy(t160243) ? t160243 : Value(({ Value t160242 = ({ const Value t160241 = self; invoke(t160241, NM(1391), SITE(99022), nullptr, uint32_t(0)); }); less(t160242, element(L5_68934, 1.0), 0); })); }))) {
(void)({ const Value t160246 = element(({ const Value t160244[] = {element(L5_68934, 0.0), ({ const Value t160245 = self; invoke(t160245, NM(1391), SITE(99023), nullptr, uint32_t(0)); })}; call(G.pick2_1696, undefined, t160244, uint32_t(2)); }), 0.0); set(o_68933, NM(834), t160246, SITE(99024)); t160246; });
}
(void)({ const Value t160249 = ({ const Value t160247 = self; ({ const Value t160248[] = {o_68933, s2_68910}; invoke(t160247, NM(3024), SITE(99025), t160248, uint32_t(2)); }); }); set(o_68933, NM(296), t160249, SITE(99026)); t160249; });
for (Walk t160250(({ const Value t160254 = ({ Value t160252; t160252 = ({ const Value t160253 = get(self, NM(98), SITE(99027)); if (t160253.none()) goto L160251; get(t160253, NM(117), SITE(99028)); }); L160251: t160252; }); truthy(t160254) ? t160254 : Value(array()); })); t160250.next();) { Value i_68936 = t160250.now();
{
double x_68937 = ((num(get(i_68936, NM(103), SITE(99029))) - num(s2_68910)) * num(dir_68911));
if (truthy(({ const bool t160261 = ((x_68937 > 0.0) && (x_68937 < ((({ Value t160255 = get(o_68933, NM(296), SITE(99030)); (num(t160255) * num(get(o_68933, NM(296), SITE(99031)))); }) / 4.0) + 25.0))); !t160261 ? Value(t160261) : ({ Value t160257; t160257 = ({ const Value t160260 = ({ const Value t160258 = get(get(self, NM(98), SITE(99032)), NM(710), SITE(99033)); ({ const Value t160259[] = {get(i_68936, NM(103), SITE(99034))}; invoke(t160258, NM(75), SITE(99035), t160259, uint32_t(1)); }); }); if (t160260.none()) goto L160256; get(t160260, NM(24), SITE(99036)); }); L160256: t160257; }); }))) {
return null;
}
}
}
if ((((less(N8_68929, Value(2.0), 1) && !truthy(lane3_68913)) && !truthy(get(o_68933, NM(850), SITE(99037)))) && less(({ const Value t160262 = self; invoke(t160262, NM(1391), SITE(99038), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
(void)({ const Value t160263 = (lane3_68913 = Value(1.0)); set(o_68933, NM(753), t160263, SITE(99039)); t160263; });
}
if (less(lane3_68913, N8_68929, 3)) {
(void)({ const Value t160264 = (lane3_68913 = Value((num(N8_68929) - 1.0))); set(o_68933, NM(753), t160264, SITE(99040)); t160264; });
}
(void)({ const Value t160267 = ({ const Value t160265 = self; ({ const Value t160266[] = {o_68933, lane3_68913, q__68928}; invoke(t160265, NM(690), SITE(99041), t160266, uint32_t(3)); }); }); set(o_68933, NM(81), t160267, SITE(99042)); t160267; });
(void)({ const Value t160268 = get(o_68933, NM(296), SITE(99043)); set(o_68933, NM(2537), t160268, SITE(99044)); t160268; });
if (!truthy(({ const Value t160269 = self; ({ const Value t160270[] = {o_68933}; invoke(t160269, NM(2941), SITE(99045), t160270, uint32_t(1)); }); }))) {
{
if (truthy(({ const bool t160271 = less(N8_68929, Value(2.0), 0); t160271 ? Value(t160271) : lane3_68913; }))) {
return null;
}
(void)({ const double t160272 = 1.0; set(o_68933, NM(753), Value(t160272), SITE(99046)); t160272; });
(void)({ const Value t160275 = ({ const Value t160273 = self; ({ const Value t160274[] = {o_68933, Value(1.0), q__68928}; invoke(t160273, NM(690), SITE(99047), t160274, uint32_t(3)); }); }); set(o_68933, NM(81), t160275, SITE(99048)); t160275; });
if (!truthy(({ const Value t160276 = self; ({ const Value t160277[] = {o_68933}; invoke(t160276, NM(2941), SITE(99049), t160277, uint32_t(1)); }); }))) {
return null;
}
}
}
if (equal(k_68921, TX(1617))) {
{
(void)({ const Value t160282 = ({ const Value t160281 = ({ const Value t160278[] = {o_68933, get(self, NM(117), SITE(99050))}; call(G.again2_396, undefined, t160278, uint32_t(2)); }); truthy(t160281) ? t160281 : ({ const Value t160279[] = {o_68933, ({ const Value t160280 = get(p_68912, NM(462), SITE(99051)); truthy(t160280) ? t160280 : Value(equal(get(p_68912, NM(670), SITE(99052)), TX(486))); })}; call(G.stray_395, undefined, t160279, uint32_t(2)); }); }); set(o_68933, NM(1693), t160282, SITE(99053)); t160282; });
(void)({ const Value t160287 = ({ const Value t160286 = ({ const bool t160284 = equal(get(get(get(self, NM(4), SITE(99054)), NM(104), SITE(99055)), NM(80), SITE(99056)), TX(527)); !t160284 ? Value(t160284) : ({ const Value t160283[] = {o_68933}; call(G.straw_397, undefined, t160283, uint32_t(1)); }); }); !truthy(t160286) ? t160286 : Value(equal(({ const Value t160285[] = {get(self, NM(4), SITE(99057)), s2_68910}; call(G.peopleAt_1189, undefined, t160285, uint32_t(2)); }), TX(1276))); }); set(o_68933, NM(297), t160287, SITE(99058)); t160287; });
}
}
if (truthy(({ const Value t160288 = G.FARM2_1809; ({ const Value t160289[] = {k_68921}; invoke(t160288, NM(84), SITE(99059), t160289, uint32_t(1)); }); }))) {
(void)({ Value t160291 = get(self, NM(1567), SITE(99060)); ({ const Value t160290 = s2_68910; put(t160291, Value((less(dir_68911, Value(0.0), 1) ? 0.0 : 1.0)), t160290); t160290; }); });
}
(void)({ const Value t160292 = get(self, NM(117), SITE(99061)); ({ const Value t160293[] = {o_68933}; invoke(t160292, NM(2), SITE(99062), t160293, uint32_t(1)); }); });
return o_68933;
}
// function 55374
Value w10793(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_69111 = c.fn->held_()[0]; const Value v_69112 = c.fn->held_()[1];  Value o_69119 = c[0]; 
return Value(((less(get(o_69119, NM(370), SITE(99771)), Value(0.0), 0) && !truthy(get(o_69119, NM(757), SITE(99772)))) && ({ double t160855 = std::fabs((num(get(o_69119, NM(103), SITE(99773))) - num(s2_69111))); (t160855 < ({ double t160854 = (num(({ Value t160853 = get(o_69119, NM(85), SITE(99774)); add(t160853, get(self, NM(85), SITE(99775))); })) / 2.0); (t160854 + (num(add(Value(Jmax(0.0, num(v_69112))), get(o_69119, NM(296), SITE(99776)))) * 0.6)); })); })));
}
// someLane 56828
double f10886(Value X_69658, Value u_69659, Value w_69597) { Globals& G = *now_; 
const Value t162560 = listOf(f10885(X_69658, w_69597)); Value n3_69660 = element(t162560, 0.0); Value m3_69661 = element(t162560, 1.0); Value q2_69662 = element(t162560, 2.0); double k_69663 = ((num(u_69659) * num(({ Value t162561 = add(n3_69660, m3_69661); add(t162561, Value((0.7 * num(n3_69660)))); }))) - 0.7);
return (((k_69663 < 0.0) || (k_69663 < 1.0)) ? 0.0 : (less(Value(k_69663), n3_69660, 0) ? ({ double t162563 = G.LANE_288; (t162563 * num(({ const Value t162562[] = {Value(k_69663)}; call(G.floor_1865, undefined, t162562, uint32_t(1)); }))); }) : ({ double t162569 = ({ Value t162565 = ({ const Value t162564[] = {q2_69662}; call(G.base_295, undefined, t162564, uint32_t(1)); }); (num(t162565) - G.OURS_289); }); (t162569 + ({ double t162568 = G.LANE_288; (t162568 * num(({ const Value t162566[] = {Value((num(m3_69661) - 1.0)), ({ const Value t162567[] = {Value((k_69663 - num(n3_69660)))}; call(G.floor_1865, undefined, t162567, uint32_t(1)); })}; call(G.min2_1867, undefined, t162566, uint32_t(2)); }))); })); })));
}
Value w10886(const Call& c) { (void)c; const Value w_69597 = c.fn->held_()[0]; return Value(f10886(c[0], c[1], w_69597)); }
// function 56854
Value w10889(const Call& c) { (void)c;   const Value X_69678 = c.fn->held_()[0]; const Value o_69679 = c.fn->held_()[1];  const Value t162585 = listOf(c[0]); Value x_69687 = element(t162585, 0.0); Value y_69688 = element(t162585, 1.0); 
return listed({add(X_69678, y_69688), Value((num(o_69679) - num(x_69687)))});
}
// function 56915
Value w10902(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_69599 = num(c.fn->held_()[0]); const Value far8_69609 = c.fn->held_()[1]; const Value near14_69608 = c.fn->held_()[2]; const Value someLane_69613 = c.fn->held_()[3]; const Value on14_69625 = c.fn->held_()[4]; const Value j_69595 = c.fn->held_()[5]; const Value pit3_69614 = c.fn->held_()[6]; const Value w_69597 = c.fn->held_()[7]; const Value free4_69607 = c.fn->held_()[8]; const Value N8_69600 = c.fn->held_()[9];  Value h4_69760 = c[0]; 
double X_69761 = (S03_69599 + ({ Value t162701 = ({ const Value t162700[] = {Value(0.0)}; call(h4_69760, undefined, t162700, uint32_t(1)); }); (num(t162701) * G.CELL8_1858); })); bool side8_69762 = less(({ const Value t162702[] = {Value(1.0)}; call(h4_69760, undefined, t162702, uint32_t(1)); }), Value(0.36), 0); double o_69763 = (side8_69762 ? (less(({ const Value t162703[] = {Value(2.0)}; call(h4_69760, undefined, t162703, uint32_t(1)); }), Value(0.5), 0) ? (f10880(Value(X_69761), w_69597) - 0.75) : (f10879(Value(X_69761), w_69597) + 0.62)) : ({ double t162709 = f10886(Value(X_69761), ({ const Value t162704[] = {Value(2.0)}; call(h4_69760, undefined, t162704, uint32_t(1)); }), w_69597); (t162709 + ({ double t162708 = ({ double t162706 = (less(({ const Value t162705[] = {Value(3.0)}; call(h4_69760, undefined, t162705, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t162706 * G.TRACK_313); }); (t162708 * (0.92 + (0.16 * num(({ const Value t162707[] = {Value(4.0)}; call(h4_69760, undefined, t162707, uint32_t(1)); }))))); })); })); Value n3_69764 = add(Value(1.0), ({ const Value t162710[] = {Value((3.3 * Jpow(num(({ const Value t162711[] = {Value(5.0)}; call(h4_69760, undefined, t162711, uint32_t(1)); })), 1.3)))}; call(G.floor_1865, undefined, t162710, uint32_t(1)); }));
if (!truthy(f10893(Value((X_69761 - 4.0)), Value((X_69761 + 9.0)), free4_69607, N8_69600))) {
return undefined;
}
double at19_69765 = X_69761;
{ Box* e_69766 = box(Value(0.0));
for (bool t162712 = false;; t162712 = true) { if (t162712) { e_69766 = box(e_69766->v); (e_69766->v = Value((num(e_69766->v) + 1.0)));
 } if (!less(e_69766->v, n3_69764, 0)) break;
{
Value g_69767 = Value(function(w10903, "g", 1, {j_69595, Value(reinterpret_cast<uint64_t>(e_69766), 0), h4_69760, self}, 2)); double r4_69768 = ((truthy(e_69766->v) ? (0.15 + (0.17 * num(({ const Value t162713[] = {Value(0.0)}; call(g_69767, undefined, t162713, uint32_t(1)); })))) : (0.25 + (0.19 * num(({ const Value t162714[] = {Value(0.0)}; call(g_69767, undefined, t162714, uint32_t(1)); }))))) * (side8_69762 ? 1.15 : 1.0)); double long4_69769 = (1.05 + (0.75 * num(({ const Value t162715[] = {Value(1.0)}; call(g_69767, undefined, t162715, uint32_t(1)); }))));
if (truthy(e_69766->v)) {
(void)(at19_69765 = ({ double t162717 = at19_69765; (t162717 + ((0.55 + (r4_69768 * long4_69769)) + (1.0 * num(({ const Value t162716[] = {Value(2.0)}; call(g_69767, undefined, t162716, uint32_t(1)); }))))); }));
}
(void)({ const Value t162718[] = {Value(0.0), Value(at19_69765), Value((o_69763 + (truthy(e_69766->v) ? ((num(({ const Value t162719[] = {Value(3.0)}; call(g_69767, undefined, t162719, uint32_t(1)); })) - 0.5) * 0.55) : 0.0))), f10890(g_69767, r4_69768, long4_69769), made(SHAPE(1695), {Value(((0.04 + (0.11 * r4_69768)) + (0.02 * num(({ const Value t162720[] = {Value(4.0)}; call(g_69767, undefined, t162720, uint32_t(1)); }))))), ({ const Value t162721[] = {Value(((r4_69768 - 0.24) * 3.2))}; call(G.clamp4_264, undefined, t162721, uint32_t(1)); }), ({ double t162722 = ((num(j_69595) * 16.0) + 8.0); add(Value(t162722), e_69766->v); })})}; call(pit3_69614, undefined, t162718, uint32_t(5)); });
(void)(at19_69765 = (at19_69765 + (r4_69768 * long4_69769)));
}
} }
return undefined;
}
// sit 57234
Value w10980(const Call& c) { Globals& G = *now_; (void)c;     Value t_70075 = c[0]; 
return made(SHAPE(1712), {Value(0.47), Value((-0.03)), listed({Value(0.3), Value((-0.36))}), listed({Value(0.24), Value((-0.38))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.05 * num(({ const Value t163245[] = {Value((num(t_70075) * 0.5))}; call(G.sin3_1887, undefined, t163245, uint32_t(1)); }))))});
}
// STRIDE 58491
Value w11093(const Call& c) { Globals& G = *now_; (void)c;     Value name_70265 = c[0]; Value run9_70266 = c[1]; Value t163581 = c[2]; if (t163581.undef()) t163581 = Value(1.0); Value k_70267 = t163581; 
Value q2_70268 = element(G.KIN2_1940, name_70265);
if (!truthy(q2_70268)) {
return Value((truthy(element(G.GO_1945, name_70265)) ? (num(({ const Value t163582 = G.GO_1945; const Value t163583 = element(t163582, name_70265); ({ const Value t163584[] = {run9_70266}; call(t163583, t163582, t163584, uint32_t(1)); }); })) * num(k_70267)) : 0.0));
}
Value d_70269 = element(({ Value t163585 = G.GAITS_1942; element(t163585, (truthy(run9_70266) ? (truthy(get(q2_70268, NM(1006), SITE(101934))) ? TX(912) : TX(913)) : TX(637))); }), 1.0);
return Value((({ double t163587 = ((2.0 * num(({ const Value t163586[] = {q2_70268, run9_70266, d_70269}; call(G.reach__1944, undefined, t163586, uint32_t(3)); }))) / num(d_70269)); (t163587 * num(get(q2_70268, NM(103), SITE(101935)))); }) * num(k_70267)));
}
// v 62379
double f11234(double u_70799, double t_70789, Value n3_70796) { 
return (0.1 * std::sin(num(add(Value((t_70789 + (u_70799 * 2.4))), n3_70796))));
}
// berth 63245
Value w11296(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lane3_71103 = c[0]; Value len3_71104 = c[1]; Value t165908 = c[2]; if (t165908.undef()) t165908 = Value(less(({ const Value t165909 = self; invoke(t165909, NM(61), SITE(103416), nullptr, uint32_t(0)); }), Value(0.3), 0)); Value ahead3_71105 = t165908; Value t165910 = c[3]; if (t165910.undef()) t165910 = null; Value but_71106 = t165910; 
Value i_71107 = get(self, NM(532), SITE(103417)); Value row9_71108 = get(self, NM(1502), SITE(103418)); bool rest5_71109 = equal(get(i_71107, NM(83), SITE(103419)), TX(55)); Value us_71110 = (less(get(self, NM(1107), SITE(103421)), Value(0.0), 3) ? get(self, NM(1107), SITE(103420)) : Value(2.0)); Value l_71111 = ({ const Value t165913 = ({ const Value t165911 = get(self, NM(117), SITE(103422)); ({ const Value t165912[] = {Value(function(w11297, "", 1, {but_71106, lane3_71103}, 2))}; invoke(t165911, NM(70), SITE(103423), t165912, uint32_t(1)); }); }); ({ const Value t165914[] = {Value(function(w11298, "", 1, {lane3_71103, row9_71108, self}, 2))}; invoke(t165913, NM(16), SITE(103424), t165914, uint32_t(1)); }); });
if (truthy(({ const Value t165916 = ({ const Value t165915 = get(self, NM(1072), SITE(103425)); !truthy(t165915) ? t165915 : Value(equal(lane3_71103, row9_71108)); }); !truthy(t165916) ? t165916 : Value(less(get(get(self, NM(1072), SITE(103426)), NM(442), SITE(103427)), Value(4.0), 1)); }))) {
(void)({ const Value t165917 = l_71111; ({ const Value t165918[] = {listed({get(get(self, NM(1072), SITE(103428)), NM(103), SITE(103429)), get(get(self, NM(1072), SITE(103430)), NM(85), SITE(103431))})}; invoke(t165917, NM(2), SITE(103432), t165918, uint32_t(1)); }); });
}
if (rest5_71109) {
{
for (Walk t165919(get(self, NM(117), SITE(103433))); t165919.next();) { Value g_71119 = t165919.now();
if (truthy(get(g_71119, NM(1594), SITE(103434)))) {
(void)({ const Value t165920 = l_71111; ({ const Value t165921[] = {listed({get(g_71119, NM(103), SITE(103435)), Value((num(get(g_71119, NM(85), SITE(103436))) - 4.0))})}; invoke(t165920, NM(2), SITE(103437), t165921, uint32_t(1)); }); });
}
}
}
}
Value docks_71113 = (rest5_71109 ? listed({Value(4.0), Value(3.0), Value(0.0)}) : ({ const Value t165926 = ({ const Value t165925 = ({ Arr* t165922 = array(1); spread(t165922, ({ const Value t165924 = ({ const Value t165923[] = {get(G.STOP_1423, NM(1099), SITE(103439))}; call(global(NM(122), SITE(103438)), undefined, t165923, uint32_t(1)); }); invoke(t165924, NM(112), SITE(103440), nullptr, uint32_t(0)); })); Value{t165922}; }); invoke(t165925, NM(59), SITE(103441), nullptr, uint32_t(0)); }); ({ const Value t165927[] = {Value(function(w11302, "", 1, {lane3_71103, us_71110, ahead3_71105}, 2))}; invoke(t165926, NM(70), SITE(103442), t165927, uint32_t(1)); }); })); Value beside8_71115 = Value(function(w11304, "beside8", 1, {len3_71104, l_71111, self}, 2));
for (Walk t165928(docks_71113); t165928.next();) { Value q2_71129 = t165928.now();
{
Box* x_71130 = box(f11303(q2_71129, i_71107));
for (Walk t165929(l_71111); t165929.next();) { const Value t165930 = listOf(t165929.now()); Value s2_71131 = element(t165930, 0.0); Value n3_71132 = element(t165930, 1.0); Value t165931 = element(t165930, 2.0); if (t165931.undef()) t165931 = Value(0.0); Value in__71133 = t165931;
if (less(s2_71131, x_71130->v, 1)) {
(void)(x_71130->v = Value(({ Value t165935 = x_71130->v; Jmin(num(t165935), ({ double t165934 = (num(s2_71131) - (num(add(n3_71132, len3_71104)) / 2.0)); (t165934 - ({ double t165933 = G.KEEP6_2024; Jmax(Jmax(t165933, num(add(({ const Value t165932[] = {len3_71104}; call(G.need_2049, undefined, t165932, uint32_t(1)); }), Value(0.15)))), num(in__71133)); })); })); })));
}
}
if (truthy(({ const Value t165947 = ({ const Value t165942 = ({ const Value t165939 = ({ const bool t165937 = (({ Value t165936 = f11303(q2_71129, i_71107); (num(t165936) - num(x_71130->v)); }) < 1.6); !t165937 ? Value(t165937) : f11300(x_71130->v, l_71111, len3_71104, lane3_71103, rest5_71109); }); !truthy(t165939) ? t165939 : Value(((!equal(lane3_71103, TX(1564)) || rest5_71109) || !truthy(({ const Value t165938[] = {x_71130->v}; call(beside8_71115, undefined, t165938, uint32_t(1)); })))); }); !truthy(t165942) ? t165942 : ({ const bool t165941 = (!equal(lane3_71103, TX(11873)) || rest5_71109); t165941 ? Value(t165941) : ({ const Value t165940[] = {x_71130->v, len3_71104, get(i_71107, NM(103), SITE(103443)), get(self, NM(996), SITE(103444))}; call(G.opens_2050, undefined, t165940, uint32_t(4)); }); }); }); !truthy(t165947) ? t165947 : ({ const Value t165946 = ({ const Value t165943 = ahead3_71105; truthy(t165943) ? t165943 : Value(rest5_71109); }); truthy(t165946) ? t165946 : Value(!truthy(({ const Value t165944 = l_71111; ({ const Value t165945[] = {Value(function(w11307, "", 1, {Value(reinterpret_cast<uint64_t>(x_71130), 0)}, 2))}; invoke(t165944, NM(73), SITE(103445), t165945, uint32_t(1)); }); }))); }); }))) {
return made(SHAPE(1761), {q2_71129, x_71130->v});
}
}
}
return null;
}
// function 63246
Value w11298(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value lane3_71103 = c.fn->held_()[0]; const Value row9_71108 = c.fn->held_()[1];  Value g_71117 = c[0]; 
return listed({(less(get(g_71117, NM(174), SITE(103450)), Value(0.0), 0) ? get(g_71117, NM(1132), SITE(103448)) : get(g_71117, NM(103), SITE(103449))), get(g_71117, NM(85), SITE(103451)), (truthy(({ const bool t165957 = less(get(g_71117, NM(174), SITE(103453)), Value(0.0), 0); !t165957 ? Value(t165957) : ({ const Value t165956 = ({ const Value t165953 = ({ const Value t165951 = ({ const Value t165949 = get(self, NM(1072), SITE(103454)); !truthy(t165949) ? t165949 : Value(equal(lane3_71103, row9_71108)); }); !truthy(t165951) ? t165951 : Value(({ Value t165950 = get(get(self, NM(1072), SITE(103455)), NM(103), SITE(103456)); less(t165950, get(g_71117, NM(103), SITE(103457)), 1); })); }); !truthy(t165953) ? t165953 : Value(({ Value t165952 = get(get(self, NM(1072), SITE(103458)), NM(103), SITE(103459)); less(t165952, get(g_71117, NM(1132), SITE(103460)), 0); })); }); truthy(t165956) ? t165956 : ({ const Value t165954 = get(self, NM(117), SITE(103461)); ({ const Value t165955[] = {Value(function(w11299, "", 1, {g_71117, lane3_71103}, 2))}; invoke(t165954, NM(73), SITE(103462), t165955, uint32_t(1)); }); }); }); })) ? ({ const Value t165948[] = {get(g_71117, NM(85), SITE(103452))}; call(G.into_2047, undefined, t165948, uint32_t(1)); }) : Value(0.0))});
}
// function 64110
Value w11372(const Call& c) { (void)c;     Value q2_71397 = c[0]; 
return Value(({ const bool t167104 = true; set(q2_71397, NM(1144), Value(t167104), SITE(104510)); t167104; }));
}
// function 68518
static Sleeper g11438(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71585 = c[0]; 
Value a2_71586 = ({ const Value t168227 = S44_71585; ({ const Value t168228[] = {({ const Value t168229 = S44_71585; ({ const Value t168230[] = {TX(1138), TX(1129), TX(1168)}; invoke(t168229, NM(1137), SITE(105338), t168230, uint32_t(3)); }); }), ({ const Value t168231 = S44_71585; ({ const Value t168232[] = {TX(13), TX(9)}; invoke(t168231, NM(1137), SITE(105339), t168232, uint32_t(2)); }); })}; invoke(t168227, NM(1138), SITE(105340), t168228, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168233 = a2_71586; ({ const Value t168234[] = {get(S44_71585, NM(7), SITE(105341)), get(S44_71585, NM(522), SITE(105342))}; invoke(t168233, NM(1136), SITE(105343), t168234, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168235 = a2_71586; ({ const Value t168236[] = {TX(1672), Value(3.2)}; invoke(t168235, NM(1140), SITE(105344), t168236, uint32_t(2)); }); })});
(void)({ const Value t168237 = a2_71586; ({ const Value t168238[] = {TX(1672), Value((-22.0))}; invoke(t168237, NM(1182), SITE(105345), t168238, uint32_t(2)); }); });
(void)({ const Value t168239 = TX(1671); set(a2_71586, NM(698), t168239, SITE(105346)); t168239; });
(void)(co_await Each{({ const Value t168240 = a2_71586; ({ const Value t168241[] = {TX(1082), Value(2.0)}; invoke(t168240, NM(1140), SITE(105347), t168241, uint32_t(2)); }); })});
(void)({ const Value t168242 = a2_71586; ({ const Value t168243[] = {TX(1464), Value((-24.0))}; invoke(t168242, NM(1182), SITE(105348), t168243, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168244 = a2_71586; ({ const Value t168245[] = {TX(1671), ({ const Value t168246 = S44_71585; ({ const Value t168247[] = {Value(20.0), Value(45.0)}; invoke(t168246, NM(126), SITE(105349), t168247, uint32_t(2)); }); })}; invoke(t168244, NM(1140), SITE(105350), t168245, uint32_t(2)); }); })});
if (truthy(({ const Value t168248 = S44_71585; ({ const Value t168249[] = {Value(0.5)}; invoke(t168248, NM(124), SITE(105351), t168249, uint32_t(1)); }); }))) {
{
Value f3_71587 = ({ const Value t168250 = S44_71585; ({ const Value t168251[] = {TX(1402)}; invoke(t168250, NM(1138), SITE(105352), t168251, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168252 = f3_71587; ({ const Value t168253[] = {add(get(S44_71585, NM(7), SITE(105353)), Value(0.8)), get(S44_71585, NM(522), SITE(105354))}; invoke(t168252, NM(1136), SITE(105355), t168253, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168254 = f3_71587; ({ const Value t168255[] = {TX(928), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t168254, NM(1140), SITE(105356), t168255, uint32_t(3)); }); })});
(void)({ const Value t168256 = S44_71585; ({ const Value t168257[] = {TX(1415), Value((-20.0)), f3_71587}; invoke(t168256, NM(1122), SITE(105357), t168257, uint32_t(3)); }); });
(void)({ const Value t168258 = S44_71585; ({ const Value t168259[] = {({ const Value t168260 = f3_71587; ({ const Value t168261[] = {Value(0.0), made(SHAPE(282), {Value(true)})}; invoke(t168260, NM(143), SITE(105358), t168261, uint32_t(2)); }); })}; invoke(t168258, NM(453), SITE(105359), t168259, uint32_t(1)); }); });
(void)({ const double t168262 = 0.0; set(a2_71586, NM(698), Value(t168262), SITE(105360)); t168262; });
(void)(co_await Each{({ const Value t168263 = a2_71586; ({ const Value t168264[] = {TX(1082), Value(2.0)}; invoke(t168263, NM(1140), SITE(105361), t168264, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168265 = a2_71586; ({ const Value t168266[] = {TX(1445), Value(2.0)}; invoke(t168265, NM(1140), SITE(105362), t168266, uint32_t(2)); }); })});
}
}
(void)({ const double t168267 = 0.0; set(a2_71586, NM(698), Value(t168267), SITE(105363)); t168267; });
(void)({ const Value t168268 = TX(509); set(a2_71586, NM(361), t168268, SITE(105364)); t168268; });
(void)(co_await Each{({ const Value t168269 = a2_71586; ({ const Value t168270[] = {TX(1181), Value(3.0)}; invoke(t168269, NM(1140), SITE(105365), t168270, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168271 = a2_71586; invoke(t168271, NM(143), SITE(105366), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11438(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11438(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shut3 70300
Value f11576(Value x_72005, Value z_72006, Value L5_71994, Value a2_71991, Value w_71995, Value h4_71996) { Globals& G = *now_; 
return ({ const Value t170246 = ({ const Value t170244[] = {L5_71994, a2_71991, x_72005, z_72006, made(SHAPE(1773), {Value(false)})}; call(G.touch_7555, undefined, t170244, uint32_t(5)); }); truthy(t170246) ? t170246 : ({ const Value t170245[] = {L5_71994, x_72005, z_72006, Value((num(w_71995) * 0.8)), h4_71996}; call(G.deepIn_2206, undefined, t170245, uint32_t(5)); }); });
}
// function 70620
Value w11629(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_72176 = c[0]; 
return Value(((!truthy(get(t_72176, NM(1633), SITE(107445))) && ({ Value t170786 = get(t_72176, NM(7), SITE(107446)); less(t170786, Value((num(element(get(self, NM(545), SITE(107447)), 0.0)) - 1.0)), 1); })) && ({ Value t170787 = get(t_72176, NM(7), SITE(107448)); less(t170787, add(element(get(self, NM(545), SITE(107449)), 1.0), Value(1.0)), 0); })));
}
// blanket 71038
Value w11703(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72535 = c[0]; Value a2_72536 = c[1]; Value x_72537 = c[2]; Value y_72538 = c[3]; Value m3_72539 = c[4]; Value t_72540 = c[5]; 
Value P15_72541 = ({ const Value t171401[] = {K2_72535, a2_72536, x_72537, y_72538, m3_72539}; call(G.pen2_2234, undefined, t171401, uint32_t(5)); });
(void)({ const Value t171402 = P15_72541; ({ const Value t171403[] = {Value(0.0), Value(0.01), ({ const Value t171404 = get(a2_72536, NM(111), SITE(107868)); truthy(t171404) ? t171404 : Value(1.1); }), Value(0.055), ({ const Value t171405[] = {({ const Value t171406 = get(a2_72536, NM(792), SITE(107869)); truthy(t171406) ? t171406 : TX(1668); })}; call(t_72540, undefined, t171405, uint32_t(1)); })}; invoke(t171402, NM(490), SITE(107870), t171403, uint32_t(5)); }); });
return undefined;
}
// bin 71067
Value w11714(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72617 = c[0]; Value a2_72618 = c[1]; Value x_72619 = c[2]; Value y_72620 = c[3]; Value m3_72621 = c[4]; Value t_72622 = c[5]; Value line10_72623 = c[6]; 
Value P15_72624 = ({ const Value t171466[] = {K2_72617, a2_72618, x_72619, y_72620, m3_72621, line10_72623}; call(G.pen2_2234, undefined, t171466, uint32_t(6)); });
if (truthy(get(a2_72618, NM(1160), SITE(107893)))) {
(void)({ const Value t171467 = P15_72624; ({ const Value t171468[] = {Value((-0.45)), Value(0.0), Value(0.9), Value(0.45), ({ const Value t171469[] = {TX(11997)}; call(t_72622, undefined, t171469, uint32_t(1)); })}; invoke(t171467, NM(488), SITE(107894), t171468, uint32_t(5)); }); });
} else {
{
(void)({ const Value t171470 = P15_72624; ({ const Value t171471[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.85), ({ const Value t171472[] = {TX(11997)}; call(t_72622, undefined, t171472, uint32_t(1)); })}; invoke(t171470, NM(488), SITE(107895), t171471, uint32_t(5)); }); });
(void)({ const Value t171473 = P15_72624; ({ const Value t171474[] = {Value((-0.27)), Value(0.85), Value(0.54), Value(0.08), ({ const Value t171475[] = {TX(11998)}; call(t_72622, undefined, t171475, uint32_t(1)); })}; invoke(t171473, NM(488), SITE(107896), t171474, uint32_t(5)); }); });
}
}
return undefined;
}
// saucer 71286
Value w11742(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72850 = c[0]; Value a2_72851 = c[1]; Value x_72852 = c[2]; Value y_72853 = c[3]; Value m3_72854 = c[4]; 
Value P15_72855 = ({ const Value t171846[] = {K2_72850, a2_72851, x_72852, y_72853, m3_72854}; call(G.pen2_2234, undefined, t171846, uint32_t(5)); });
(void)({ const Value t171847 = P15_72855; ({ const Value t171848[] = {Value(0.0), Value(0.0), Value(2.2), Value(0.42), ({ const Value t171849 = K2_72850; ({ const Value t171850[] = {listed({Value(150.0), Value(170.0), Value(176.0)}), Value(0.9)}; invoke(t171849, NM(479), SITE(108102), t171850, uint32_t(2)); }); })}; invoke(t171847, NM(490), SITE(108103), t171848, uint32_t(5)); }); });
(void)({ const Value t171851 = P15_72855; ({ const Value t171852[] = {Value(0.0), Value(0.35), Value(0.9), Value(0.55), ({ const Value t171853 = K2_72850; ({ const Value t171854[] = {listed({Value(190.0), Value(230.0), Value(220.0)}), Value(0.85)}; invoke(t171853, NM(479), SITE(108104), t171854, uint32_t(2)); }); })}; invoke(t171851, NM(490), SITE(108105), t171852, uint32_t(5)); }); });
{ double i_72856 = 0.0;
for (; (i_72856 < 6.0); (i_72856 = (i_72856 + 1.0))) {
(void)({ const Value t171856 = P15_72855; ({ const Value t171857[] = {Value(((-1.7) + (i_72856 * 0.68))), Value((-0.05)), Value(0.13), Value(0.1), ({ const Value t171858 = K2_72850; ({ const Value t171859[] = {(({ double t171860 = Jmod(std::floor((num(get(K2_72850, NM(507), SITE(108106))) * 6.0)), 6.0); (t171860 == i_72856); }) ? listed({Value(255.0), Value(120.0), Value(90.0)}) : listed({Value(255.0), Value(236.0), Value(170.0)})), Value(0.95)}; invoke(t171858, NM(479), SITE(108107), t171859, uint32_t(2)); }); })}; invoke(t171856, NM(490), SITE(108108), t171857, uint32_t(5)); }); });
} }
return undefined;
}
// draw 72450
Value w11776(const Call& c) { Globals& G = *now_; (void)c;   const Value k_73043 = c.fn->held_()[0];  Value c2_73044 = c[0]; Value x_73045 = c[1]; Value y_73046 = c[2]; Value m3_73047 = c[3]; Value o_73048 = c[4]; 
return f1943(c2_73044, k_73043, x_73045, y_73046, m3_73047, ({ Obj* t172562 = object(2); copyInto(t172562, o_73048); t172562->put(NM(1209), ({ const Value t172563[] = {element(G.WILD3_2252, k_73043), get(o_73048, NM(372), SITE(108644)), made(SHAPE(1816), {get(o_73048, NM(49), SITE(108645)), ({ const Value t172565 = get(o_73048, NM(1232), SITE(108646)); !truthy(t172565) ? t172565 : ({ Obj* t172564 = object(2); copyInto(t172564, get(element(G.WILD3_2252, k_73043), NM(178), SITE(108647))); copyInto(t172564, get(o_73048, NM(1232), SITE(108648))); Value{t172564}; }); })})}; call(G.tint2_2256, undefined, t172563, uint32_t(3)); })); Value{t172562}; }));
}
// spud 72886
Value w11815(const Call& c) { Globals& G = *now_; (void)c;      
return G.spud_2501;
}
// function 74132
Value w11953(const Call& c) { (void)c;     const Value t173779 = listOf(c[0]); Value z_73859 = element(t173779, 0.0); Value gap3_73860 = element(t173779, 1.0); Value w_73861 = element(t173779, 2.0); 
return made(SHAPE(1836), {TX(12029), z_73859, gap3_73860, w_73861, Value(0.2), Value(0.8), listed({Value(2700.0), Value(3500.0)}), Value(0.0), Value(0.95)});
}
// when 75902
Value w12046(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74349 = c[0]; 
return ({ const Value t175528[] = {get(q2_74349, NM(268), SITE(110771)), Value(0.28), Value(0.8)}; call(G.ease_267, undefined, t175528, uint32_t(3)); });
}
// chair 76063
Value w12068(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74433 = c[0]; Value e_74434 = c[1]; Value c2_74435 = c[2]; Value P15_74436 = c[3]; Value t_74437 = c[4]; 
(void)({ const Value t175782 = c2_74435; ({ const Value t175783[] = {Value((num(t_74437) * num(get(e_74434, NM(412), SITE(111009)))))}; invoke(t175782, NM(279), SITE(111010), t175783, uint32_t(1)); }); });
(void)({ const Value t175784 = self; ({ const Value t175785[] = {c2_74435, ({ const Value t175786[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(P15_74436, undefined, t175786, uint32_t(1)); }), Value((-0.45))}; invoke(t175784, NM(818), SITE(111011), t175785, uint32_t(3)); }); });
return undefined;
}
// clip 78012
Value w12222(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75798 = c[0]; Value b_75799 = c[1]; Value w_75800 = c[2]; Value h4_75801 = c[3]; Value f3_75802 = c[4]; Value t178705 = c[5]; if (t178705.undef()) t178705 = Value(0.0); Value r4_75803 = t178705; 
Value x_75804 = get(self, NM(7), SITE(113378));
(void)({ const Value t178706 = x_75804; invoke(t178706, NM(35), SITE(113379), nullptr, uint32_t(0)); });
(void)({ const Value t178707 = x_75804; invoke(t178707, NM(119), SITE(113380), nullptr, uint32_t(0)); });
if (truthy(r4_75803)) { (void)({ const Value t178708 = x_75804; ({ const Value t178709[] = {a2_75798, b_75799, w_75800, h4_75801, r4_75803}; invoke(t178708, NM(1634), SITE(113381), t178709, uint32_t(5)); }); });
 } else { (void)({ const Value t178710 = x_75804; ({ const Value t178711[] = {a2_75798, b_75799, w_75800, h4_75801}; invoke(t178710, NM(120), SITE(113382), t178711, uint32_t(4)); }); });
 }
(void)({ const Value t178712 = x_75804; invoke(t178712, NM(121), SITE(113383), nullptr, uint32_t(0)); });
(void)({ const Value t178713[] = {self}; call(f3_75802, undefined, t178713, uint32_t(1)); });
(void)({ const Value t178714 = x_75804; invoke(t178714, NM(40), SITE(113384), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 79682
Value w12393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t180073 = Value(array()); set(self, NM(117), t180073, SITE(114088)); t180073; });
(void)({ const Value t180074 = null; set(self, NM(174), t180074, SITE(114089)); t180074; });
(void)({ const Value t180075 = construct(global(NM(653), SITE(114090)), nullptr, uint32_t(0)); set(self, NM(3023), t180075, SITE(114091)); t180075; });
(void)({ const double t180076 = 0.0; set(self, NM(126), Value(t180076), SITE(114092)); t180076; });
(void)({ const Value t180078 = ({ const Value t180077[] = {Value(5370791.0)}; call(G.dice4_2544, undefined, t180077, uint32_t(1)); }); set(self, NM(1391), t180078, SITE(114093)); t180078; });
return self;
}
// roll 79690
Value w12394(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_76341 = c[0]; Value kind3_76342 = c[1]; Value X_76343 = c[2]; Value z_76344 = c[3]; Value v_76345 = c[4]; Value ds_76346 = c[5]; Value much2_76347 = c[6]; Value col_76348 = c[7]; Value dir_76349 = c[8]; Value t180079 = c[9]; if (t180079.undef()) t180079 = Value(1.0); Value soft9_76350 = t180079; 
Value rnd5_76351 = get(self, NM(1391), SITE(114094)); Value H7_76352 = element(G.HOW4_2550, kind3_76342); double a2_76353 = std::fabs(num(v_76345)); double q2_76354 = (num(({ const Value t180080[] = {Value(((a2_76353 - 3.0) / 16.0))}; call(G.clamp11_2545, undefined, t180080, uint32_t(1)); })) * num(much2_76347)); Value e_76355 = ({ const Value t180083 = ({ const Value t180081 = get(self, NM(3023), SITE(114095)); ({ const Value t180082[] = {who3_76341}; invoke(t180081, NM(75), SITE(114096), t180082, uint32_t(1)); }); }); truthy(t180083) ? t180083 : listed({call(rnd5_76351, undefined, nullptr, uint32_t(0)), call(rnd5_76351, undefined, nullptr, uint32_t(0))}); });
if ((q2_76354 <= 0.0)) {
return undefined;
}
(void)({ const Value t180084 = e_76355; const Value t180085 = Value(0.0); const Value t180086 = element(t180084, t180085); const Value t180087 = add(t180086, Value((((num(get(H7_76352, NM(910), SITE(114097))) * num(soft9_76350)) * num(ds_76346)) * q2_76354))); put(t180084, t180085, t180087); t180087; });
(void)({ const Value t180088 = e_76355; const Value t180089 = Value(1.0); const Value t180090 = element(t180088, t180089); const Value t180091 = add(t180090, Value(((num(get(H7_76352, NM(3258), SITE(114098))) * num(ds_76346)) * q2_76354))); put(t180088, t180089, t180091); t180091; });
(void)({ const Value t180092 = get(self, NM(3023), SITE(114099)); ({ const Value t180093[] = {who3_76341, e_76355}; invoke(t180092, NM(76), SITE(114100), t180093, uint32_t(2)); }); });
if (less(get(get(self, NM(3023), SITE(114101)), NM(111), SITE(114102)), Value(80.0), 1)) {
(void)({ const Value t180094 = get(self, NM(3023), SITE(114103)); invoke(t180094, NM(478), SITE(114104), nullptr, uint32_t(0)); });
}
Value put7_76356 = Value(function(w12395, "put7", 2, {kind3_76342, rnd5_76351, ds_76346, Value(a2_76353), H7_76352, X_76343, dir_76349, z_76344, v_76345, col_76348, self}, 2));
for (Walk t180095(listed({Value(0.0), Value(1.0)})); t180095.next();) { Value i_76364 = t180095.now();
{
double n3_76365 = 0.0;
while (less(element(e_76355, i_76364), Value(0.0), 1)) {
{
(void)({ const Value t180096 = e_76355; const Value t180097 = i_76364; const Value t180098 = element(t180096, t180097); const double t180099 = (num(t180098) - (0.06 - (1.02 * std::log((1.0 - (0.985 * num(call(rnd5_76351, undefined, nullptr, uint32_t(0))))))))); put(t180096, t180097, Value(t180099)); t180099; });
(n3_76365 = (n3_76365 + 1.0));
}
}
if (truthy(n3_76365)) {
(void)({ const Value t180100[] = {Value(equal(i_76364, Value(1.0))), Value(Jmin(n3_76365, 9.0))}; call(put7_76356, undefined, t180100, uint32_t(2)); });
}
}
}
return undefined;
}
// burst 79759
Value w12402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76409 = c[0]; Value z_76410 = c[1]; Value v_76411 = c[2]; Value col_76412 = c[3]; Value dir_76413 = c[4]; Value k_76414 = c[5]; 
Value rnd5_76415 = get(self, NM(1391), SITE(114139)); Value a2_76416 = ({ const Value t180200[] = {Value((std::fabs(num(v_76411)) / 28.0)), Value(0.3), Value(1.2)}; call(G.clamp11_2545, undefined, t180200, uint32_t(3)); });
{ double n3_76417 = Jround(((13.0 * num(k_76414)) * num(a2_76416)));
for (; ((({ const double t180202 = n3_76417; n3_76417 = (t180202 - 1.0); t180202; }) > 0.0) && ({ Value t180203 = lengthOf(get(self, NM(117), SITE(114140)), SITE(114141)); less(t180203, Value(G.MOST8_2549), 0); })); ) {
(void)({ const Value t180204 = get(self, NM(117), SITE(114142)); ({ const Value t180205[] = {made(SHAPE(1880), {Value((num(X_76409) - ((num(dir_76413) * num(call(rnd5_76415, undefined, nullptr, uint32_t(0)))) * 1.6))), Value((0.1 + (0.3 * num(call(rnd5_76415, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(false), TX(2767), col_76412, call(rnd5_76415, undefined, nullptr, uint32_t(0)), Value(Jmod(({ const Value t180206 = self; const double t180208 = num(get(t180206, NM(126), SITE(114143))); const double t180209 = (t180208 + 1.0); set(t180206, NM(126), Value(t180209), SITE(114144)); t180208; }), 3.0)), Value(1.0), add(z_76410, Value(((num(call(rnd5_76415, undefined, nullptr, uint32_t(0))) - 0.5) * 2.4))), Value((num(v_76411) * (0.1 + (0.35 * num(call(rnd5_76415, undefined, nullptr, uint32_t(0))))))), Value((1.0 + ((1.8 * num(call(rnd5_76415, undefined, nullptr, uint32_t(0)))) * num(a2_76416)))), Value((1.0 + (1.3 * num(call(rnd5_76415, undefined, nullptr, uint32_t(0)))))), Value((0.4 + (0.3 * num(call(rnd5_76415, undefined, nullptr, uint32_t(0)))))), Value((0.8 * (0.7 + (0.5 * num(call(rnd5_76415, undefined, nullptr, uint32_t(0))))))), Value(3.4), add(Value(1.5), call(rnd5_76415, undefined, nullptr, uint32_t(0)))})}; invoke(t180204, NM(2), SITE(114145), t180205, uint32_t(1)); }); });
} }
{ double n3_76418 = Jround(((12.0 * num(k_76414)) * num(a2_76416)));
for (; ((({ const double t180211 = n3_76418; n3_76418 = (t180211 - 1.0); t180211; }) > 0.0) && ({ Value t180212 = lengthOf(get(self, NM(117), SITE(114146)), SITE(114147)); less(t180212, Value(G.MOST8_2549), 0); })); ) {
(void)({ const Value t180213 = get(self, NM(117), SITE(114148)); ({ const Value t180214[] = {made(SHAPE(1878), {Value((num(X_76409) - (num(dir_76413) * num(call(rnd5_76415, undefined, nullptr, uint32_t(0)))))), add(z_76410, Value(((num(call(rnd5_76415, undefined, nullptr, uint32_t(0))) - 0.5) * 2.0))), Value(0.1), Value((num(v_76411) * (0.2 + (0.5 * num(call(rnd5_76415, undefined, nullptr, uint32_t(0))))))), Value((1.5 + (3.0 * num(call(rnd5_76415, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(2.2), Value(true), TX(1955), col_76412, Value((0.03 + (0.06 * Jpow(num(call(rnd5_76415, undefined, nullptr, uint32_t(0))), 2.0)))), call(rnd5_76415, undefined, nullptr, uint32_t(0)), Value(0.0), Value(1.0), Value(1.0)})}; invoke(t180213, NM(2), SITE(114149), t180214, uint32_t(1)); }); });
} }
return undefined;
}
// tarCol 79987
Value w12428(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76642 = c[0]; Value q2_76643 = c[1]; 
return ({ const Value t180684[] = {K2_76642, q2_76643, Value((0.1 + (0.06 * (1.0 - num(get(get(K2_76642, NM(207), SITE(114575)), NM(549), SITE(114576)))))))}; call(G.mixc__2562, undefined, t180684, uint32_t(3)); });
}
// function 80731
Value w12453(const Call& c) { (void)c;     Value v_76763 = c[0]; 
return Value(std::exp((-Jpow((num(v_76763) / 62.0), 1.9))));
}
// under5 81224
Value w12476(const Call& c) { (void)c;     Value K2_76826 = c[0]; Value P15_76827 = c[1]; Value f3_76828 = c[2]; 
if (truthy(get(K2_76826, NM(737), SITE(114704)))) {
(void)({ const Value t181020 = get(get(K2_76826, NM(737), SITE(114705)), NM(176), SITE(114706)); ({ const Value t181021[] = {f3_76828}; invoke(t181020, NM(2), SITE(114707), t181021, uint32_t(1)); }); });
} else {
(void)({ const Value t181022[] = {K2_76826, P15_76827}; call(f3_76828, undefined, t181022, uint32_t(2)); });
}
return undefined;
}
// romanchurch 87309
Value w12580(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77527 = c[0]; Value i_77528 = c[1]; Value T6_77529 = c[2]; 
Value P15_77530 = ({ const Value t182473[] = {K2_77527, T6_77529, made(SHAPE(1556), {Value(1.0), Value((less(({ const Value t182474 = T6_77529; ({ const Value t182475[] = {Value(1.0)}; invoke(t182474, NM(61), SITE(115591), t182475, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2726, undefined, t182473, uint32_t(3)); }); Value q2_77531 = listed({Value(178.0), Value(168.0), Value(150.0)});
(void)({ const Value t182476 = P15_77530; ({ const Value t182477[] = {Value(6.0), Value((-0.4)), Value(20.0), Value(8.6), Value(4.6), q2_77531, G.TERRA_2717, Value(0.0)}; invoke(t182476, NM(282), SITE(115592), t182477, uint32_t(8)); }); });
(void)({ const Value t182478 = P15_77530; ({ const Value t182479[] = {Value(9.0), Value(4.0), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(0.8), Value(2.4), get(i_77528, NM(516), SITE(115593)), made(SHAPE(511), {Value(1.0), Value(0.5)})}; invoke(t182478, NM(495), SITE(115594), t182479, uint32_t(10)); }); });
(void)({ const Value t182480 = P15_77530; ({ const Value t182481[] = {listed({({ const Value t182482 = global(NM(122), SITE(115595)); ({ const Value t182483[] = {made(SHAPE(6), {Value(21.0)}), Value(function(w12581, "", 2, {}, 2))}; invoke(t182482, NM(123), SITE(115596), t182483, uint32_t(2)); }); })}), listed({Value(206.0), Value(196.0), Value(176.0)}), Value(0.9)}; invoke(t182480, NM(210), SITE(115597), t182481, uint32_t(3)); }); });
(void)({ const Value t182484 = P15_77530; ({ const Value t182485[] = {listed({listed({Value(26.0), Value((-0.4))}), listed({Value(26.0), Value(6.0)}), listed({Value(28.0), Value(7.6)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.0), Value((-0.4))})}), q2_77531}; invoke(t182484, NM(487), SITE(115598), t182485, uint32_t(2)); }); });
(void)({ const Value t182486[] = {P15_77530, Value(0.0), Value((-0.4)), Value((26.0 + (4.0 * num(({ const Value t182487 = T6_77529; ({ const Value t182488[] = {Value(2.0)}; invoke(t182487, NM(61), SITE(115599), t182488, uint32_t(1)); }); }))))), Value(5.4), get(i_77528, NM(516), SITE(115600)), Value((less(({ const Value t182489 = T6_77529; ({ const Value t182490[] = {Value(3.0)}; invoke(t182489, NM(61), SITE(115601), t182490, uint32_t(1)); }); }), Value(0.6), 0) ? 0.0 : 2.0)), q2_77531}; call(G.bell3_2728, undefined, t182486, uint32_t(8)); });
(void)({ const Value t182491 = P15_77530; ({ const Value t182492[] = {listed({listed({Value(7.0), Value((-0.4))}), listed({Value(7.0), Value(1.7)}), listed({Value(7.8), Value(2.5)}), listed({Value(8.6), Value(1.7)}), listed({Value(8.6), Value((-0.4))})}), listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t182491, NM(487), SITE(115602), t182492, uint32_t(2)); }); });
(void)({ const Value t182493 = P15_77530; ({ const Value t182494[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(5.4), Value(26.0)}), listed({Value(5.4), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t182493, NM(493), SITE(115603), t182494, uint32_t(3)); }); });
for (Walk t182495(listed({Value((-7.0)), Value((-11.0)), Value(35.0)})); t182495.next();) { Value a2_77534 = t182495.now();
if (less(get(get(K2_77527, NM(504), SITE(115604)), NM(42), SITE(115605)), Value(900.0), 0)) {
(void)({ const Value t182496[] = {P15_77530, a2_77534, Value((-0.4)), Value((13.0 + (4.0 * num(({ const Value t182497[] = {get(i_77528, NM(516), SITE(115606)), a2_77534}; call(G.hash_268, undefined, t182497, uint32_t(2)); }))))), Value(double(i32(num(a2_77534)) & i32(3.0)))}; call(G.cypress_2724, undefined, t182496, uint32_t(5)); });
} else {
(void)({ const Value t182498 = P15_77530; ({ const Value t182499[] = {a2_77534, Value(0.0), Value((11.0 + (5.0 * num(({ const Value t182500[] = {get(i_77528, NM(516), SITE(115607)), a2_77534}; call(G.hash_268, undefined, t182500, uint32_t(2)); }))))), TX(499), Value(double(i32(num(a2_77534)) & i32(3.0)))}; invoke(t182498, NM(500), SITE(115608), t182499, uint32_t(5)); }); });
}
}
return undefined;
}
// X 88086
Value w12656(const Call& c) { Globals& G = *now_; (void)c;   const Value i_78048 = c.fn->held_()[0]; const double d_78049 = num(c.fn->held_()[1]); const Value sd_78050 = c.fn->held_()[2];  Value z_78051 = c[0]; 
return ({ Value t183946 = ({ Value t183942 = get(i_78048, NM(103), SITE(116529)); add(t183942, Value(((d_78049 * (num(z_78051) - 70.0)) * 0.1))); }); add(t183946, Value(({ double t183945 = (34.0 * std::sin(({ double t183943 = ((num(z_78051) - 70.0) / 150.0); (t183943 + Jmod(num(sd_78050), 6.0)); }))); (t183945 * num(({ const Value t183944[] = {Value(((num(z_78051) - 70.0) / 260.0))}; call(G.clamp4_264, undefined, t183944, uint32_t(1)); }))); }))); });
}
// function 89299
Value w12795(const Call& c) { (void)c;     Value a2_78637 = c[0]; 
return listed({listed({a2_78637, Value(0.0)}), listed({a2_78637, Value(1.05)})});
}
// function 89696
Value w12831(const Call& c) { Globals& G = *now_; (void)c;     Value e_78791 = c[0]; 
return ({ const Value t185509 = ({ const Value t185508[] = {e_78791}; call(G.day3_2824, undefined, t185508, uint32_t(1)); }); !truthy(t185509) ? t185509 : Value(less(get(get(e_78791, NM(504), SITE(117496)), NM(42), SITE(117497)), Value(1300.0), 1)); });
}
// function 89696
Value w12833(const Call& c) { (void)c;     Value e_78793 = c[0]; 
return Value(less(get(get(e_78793, NM(504), SITE(117500)), NM(42), SITE(117501)), Value(1700.0), 0));
}
// sweptShop 91702
Value w13009(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79760 = c[0]; Value i_79761 = c[1]; Value B14_79762 = c[2]; Value T6_79763 = c[3]; 
Value P15_79764 = ({ const Value t188255[] = {K2_79760, ({ const Value t188256 = B14_79762; ({ const Value t188257[] = {Value(0.0)}; invoke(t188256, NM(481), SITE(119205), t188257, uint32_t(1)); }); }), ({ const Value t188258 = B14_79762; ({ const Value t188259[] = {Value(0.0)}; invoke(t188258, NM(485), SITE(119206), t188259, uint32_t(1)); }); }), get(B14_79762, NM(302), SITE(119207)), get(T6_79763, NM(190), SITE(119208))}; call(G.pen4_2847, undefined, t188255, uint32_t(5)); }); const Value t188260 = K2_79760; needObject(t188260); Value c2_79766 = get(t188260, NM(186), SITE(119209)); Value L5_79767 = get(t188260, NM(207), SITE(119210)); Value n3_79768 = ({ const Value t188261 = get(i_79761, NM(91), SITE(119211)); truthy(t188261) ? t188261 : TX(5468); });
(void)({ const double t188262 = 1.0; set(c2_79766, NM(290), Value(t188262), SITE(119212)); t188262; });
(void)({ const Value t188263 = P15_79764; ({ const Value t188264[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), f13010(listed({Value(232.0), Value(224.0), Value(204.0)}), K2_79760, T6_79763)}; invoke(t188263, NM(488), SITE(119213), t188264, uint32_t(5)); }); });
(void)({ const Value t188265 = T6_79763; ({ const Value t188266[] = {B14_79762}; invoke(t188265, NM(647), SITE(119214), t188266, uint32_t(1)); }); });
(void)({ const Value t188267 = P15_79764; ({ const Value t188268[] = {Value((-8.2)), Value(3.05), Value(17.4), Value(0.6), f13010(listed({Value(239.0), Value(232.0), Value(216.0)}), K2_79760, T6_79763)}; invoke(t188267, NM(488), SITE(119215), t188268, uint32_t(5)); }); });
(void)({ const Value t188269 = P15_79764; ({ const Value t188270[] = {Value((-8.2)), Value(3.2), Value(17.4), Value(0.12), ({ const Value t188271 = K2_79760; ({ const Value t188272[] = {({ const Value t188273 = K2_79760; ({ const Value t188274[] = {({ const Value t188275 = T6_79763; ({ const Value t188276[] = {listed({Value(200.0), Value(84.0), Value(58.0)})}; invoke(t188275, NM(887), SITE(119216), t188276, uint32_t(1)); }); }), listed({Value(220.0), Value(84.0), Value(58.0)}), Value((0.7 * num(get(L5_79767, NM(65), SITE(119217)))))}; invoke(t188273, NM(480), SITE(119218), t188274, uint32_t(3)); }); })}; invoke(t188271, NM(479), SITE(119219), t188272, uint32_t(1)); }); }), Value(false)}; invoke(t188269, NM(488), SITE(119220), t188270, uint32_t(6)); }); });
double size2_79769 = Jmin(0.74, (15.0 / num(lengthOf(n3_79768, SITE(119221)))));
if (less(get(L5_79767, NM(65), SITE(119222)), Value(0.25), 1)) {
(void)({ const Value t188277[] = {K2_79760, P15_79764, n3_79768, Value((-1.7)), Value(3.86), Value(size2_79769), get(G.NEON2_2844, NM(1116), SITE(119223)), ({ const Value t188278[] = {K2_79760, get(i_79761, NM(516), SITE(119224))}; call(G.flick2_2851, undefined, t188278, uint32_t(2)); })}; call(G.neonText_2850, undefined, t188277, uint32_t(8)); });
} else {
(void)({ const Value t188279 = P15_79764; ({ const Value t188280[] = {n3_79768, Value((-1.7)), Value(3.86), Value(size2_79769), f13010(listed({Value(128.0), Value(50.0), Value(36.0)}), K2_79760, T6_79763)}; invoke(t188279, NM(39), SITE(119225), t188280, uint32_t(5)); }); });
}
(void)({ const Value t188281 = P15_79764; ({ const Value t188282[] = {Value(8.3), Value(0.0), Value(1.3), Value(1.6), f13010(listed({Value(222.0), Value(226.0), Value(226.0)}), K2_79760, T6_79763)}; invoke(t188281, NM(488), SITE(119226), t188282, uint32_t(5)); }); });
(void)({ const Value t188283 = P15_79764; ({ const Value t188284[] = {TX(11894), Value(8.95), Value(0.6), Value(0.56), ({ const Value t188285 = K2_79760; ({ const Value t188286[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t188285, NM(479), SITE(119227), t188286, uint32_t(2)); }); })}; invoke(t188283, NM(39), SITE(119228), t188284, uint32_t(5)); }); });
(void)({ const Value t188287 = P15_79764; ({ const Value t188288[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f13010(listed({Value(176.0), Value(56.0), Value(46.0)}), K2_79760, T6_79763)}; invoke(t188287, NM(488), SITE(119229), t188288, uint32_t(5)); }); });
(void)({ const Value t188289 = P15_79764; ({ const Value t188290[] = {TX(12604), Value(10.35), Value(1.2), Value(0.38), ({ const Value t188291 = K2_79760; ({ const Value t188292[] = {G.WHITE11_2840, Value(0.9)}; invoke(t188291, NM(479), SITE(119230), t188292, uint32_t(2)); }); })}; invoke(t188289, NM(39), SITE(119231), t188290, uint32_t(5)); }); });
return undefined;
}
// set5 91847
Value w13041(const Call& c) { (void)c;     Value n3_79904 = c[0]; Value f3_79905 = c[1]; 
return ({ const Value t188523 = global(NM(122), SITE(119339)); ({ const Value t188524[] = {made(SHAPE(6), {n3_79904}), Value(function(w13042, "", 2, {f3_79905}, 2))}; invoke(t188523, NM(123), SITE(119340), t188524, uint32_t(2)); }); });
}
// utahjuniper 91897
Value w13052(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t188577[] = {Value(6.0), G.utah_2922}; call(G.set5_2916, undefined, t188577, uint32_t(2)); });
}
// rooms 92259
Value w13068(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80012 = c[0]; Value P15_80013 = c[1]; Value a2_80014 = c[2]; Value b_80015 = c[3]; Value w_80016 = c[4]; Value h4_80017 = c[5]; Value s2_80018 = c[6]; 
if (less(get(get(K2_80012, NM(207), SITE(119393)), NM(65), SITE(119394)), Value(0.02), 0)) {
return undefined;
}
Value nx_80019 = ({ const Value t188693[] = {Value(Jround((num(w_80016) / 6.0))), Value(3.0), Value(14.0)}; call(G.clamp4_264, undefined, t188693, uint32_t(3)); }); Value ny_80020 = ({ const Value t188694[] = {Value(Jround((num(h4_80017) / 7.0))), Value(3.0), Value(18.0)}; call(G.clamp4_264, undefined, t188694, uint32_t(3)); });
(void)({ const Value t188695 = P15_80013; ({ const Value t188696[] = {add(a2_80014, Value(1.4)), add(b_80015, Value(2.0)), nx_80019, ny_80020, Value(((num(w_80016) - 2.0) / num(nx_80019))), Value(((num(h4_80017) - 2.0) / num(ny_80020))), Value(Jmax(1.4, ((num(w_80016) / num(nx_80019)) * 0.5))), Value(Jmax(1.4, ((num(h4_80017) / num(ny_80020)) * 0.4))), s2_80018, made(SHAPE(1520), {Value(0.6)})}; invoke(t188695, NM(495), SITE(119395), t188696, uint32_t(10)); }); });
return undefined;
}
// function 93816
Value w13166(const Call& c) { (void)c;   const Value R6_80338 = c.fn->held_()[0];  Value p_80343 = c[0]; 
return ({ Arr* t189194 = array(1); spread(t189194, p_80343); const Value t189194r = call(R6_80338, undefined, t189194->a, uint32_t(t189194->n)); keep(t189194); t189194r; });
}
// megachurch 94372
Value w13218(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80692 = c[0]; Value i_80693 = c[1]; Value T6_80694 = c[2]; 
(void)({ const Value t190184[] = {K2_80692, i_80693, Value(function(w13219, "", 0, {K2_80692, T6_80694, i_80693}, 2))}; call(G.rooted_3009, undefined, t190184, uint32_t(3)); });
(void)({ const Value t190185[] = {K2_80692, i_80693, Value(Jmax(53.0, (num(get(i_80693, NM(522), SITE(120304))) - 5.0))), ({ const Value t190186 = global(NM(122), SITE(120305)); ({ const Value t190187[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w13221, "", 2, {i_80693}, 2))}; invoke(t190186, NM(123), SITE(120306), t190187, uint32_t(2)); }); })}; call(G.cars2_3007, undefined, t190185, uint32_t(4)); });
return undefined;
}
// function 94830
Value w13258(const Call& c) { (void)c;     Value a2_80952 = c[0]; 
return listed({listed({Value((num(a2_80952) * 0.8)), Value(21.0)}), listed({Value((num(a2_80952) * 1.2)), Value(27.0)})});
}
// mascots 95672
Value w13359(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81520 = c[0]; Value q2_81521 = c[1]; Value T6_81522 = c[2]; 
if (less(get(get(K2_81520, NM(504), SITE(121669)), NM(542), SITE(121670)), Value(0.3), 1)) {
return undefined;
}
Value P15_81523 = f419(K2_81520, T6_81522, undefined); Value c2_81524 = ({ Value t192350 = listed({listed({Value(150.0), Value(90.0), Value(50.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(90.0), Value(130.0), Value(180.0)})}); element(t192350, Jmod(std::fabs(num(get(q2_81521, NM(532), SITE(121671)))), 3.0)); });
(void)({ const Value t192351 = P15_81523; ({ const Value t192352[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.75)), Value(1.2)}), listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.7)), Value(1.6)}), listed({Value((-0.25)), Value(1.2)}), listed({Value((-0.4)), Value(0.0)})}), c2_81524}; invoke(t192351, NM(487), SITE(121672), t192352, uint32_t(2)); }); });
(void)({ const Value t192353 = P15_81523; ({ const Value t192354[] = {Value((-1.0)), Value(1.95), Value(0.46), c2_81524}; invoke(t192353, NM(349), SITE(121673), t192354, uint32_t(4)); }); });
(void)({ const Value t192355 = P15_81523; ({ const Value t192356[] = {Value((-1.36)), Value(2.32), Value(0.17), c2_81524}; invoke(t192355, NM(349), SITE(121674), t192356, uint32_t(4)); }); });
(void)({ const Value t192357 = P15_81523; ({ const Value t192358[] = {Value((-0.64)), Value(2.32), Value(0.17), c2_81524}; invoke(t192357, NM(349), SITE(121675), t192358, uint32_t(4)); }); });
(void)({ const Value t192359 = P15_81523; ({ const Value t192360[] = {Value((-0.86)), Value(1.84), Value(0.2), Value(0.15), listed({Value(240.0), Value(220.0), Value(190.0)}), Value(false)}; invoke(t192359, NM(490), SITE(121676), t192360, uint32_t(6)); }); });
(void)({ const Value t192361 = P15_81523; ({ const Value t192362[] = {Value((-0.72)), Value(2.05), Value(0.05), listed({Value(30.0), Value(28.0), Value(30.0)}), Value(false)}; invoke(t192361, NM(349), SITE(121677), t192362, uint32_t(5)); }); });
(void)({ const Value t192363 = P15_81523; ({ const Value t192364[] = {Value(0.7), Value(0.0), Value(0.9), Value(1.7), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t192363, NM(488), SITE(121678), t192364, uint32_t(5)); }); });
(void)({ const Value t192365 = P15_81523; ({ const Value t192366[] = {Value(0.85), Value(1.7), Value(0.6), Value(0.5), listed({Value(196.0), Value(200.0), Value(204.0)})}; invoke(t192365, NM(488), SITE(121679), t192366, uint32_t(5)); }); });
(void)({ const Value t192367 = P15_81523; ({ const Value t192368[] = {Value(1.05), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t192367, NM(133), SITE(121680), t192368, uint32_t(6)); }); });
(void)({ const Value t192369 = P15_81523; ({ const Value t192370[] = {Value(1.28), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t192369, NM(133), SITE(121681), t192370, uint32_t(6)); }); });
(void)({ const Value t192371[] = {K2_81520, q2_81521, Value(0.0), made(SHAPE(1981), {Value(0.7), Value(1.0), TX(1416)})}; call(G.one7_3026, undefined, t192371, uint32_t(4)); });
(void)({ const Value t192372[] = {K2_81520, q2_81521, Value(3.2), made(SHAPE(299), {TX(1078), Value((-1.0))}), Value(1.0)}; call(G.one7_3026, undefined, t192372, uint32_t(5)); });
return undefined;
}
// h4 97819
Value f13543(double n4_82562, Value s2_82547) { Globals& G = *now_; 
return ({ const Value t194984[] = {s2_82547, Value(n4_82562)}; call(G.hash_268, undefined, t194984, uint32_t(2)); });
}
// karoobush 97957
Value w13563(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82717 = c[0]; 
Value L5_82718 = Value(array()); Value W9_82719 = Value(array()); double n3_82720 = 5.0;
{ double i_82721 = 0.0;
for (; (i_82721 < n3_82720); (i_82721 = (i_82721 + 1.0))) {
{
double u_82722 = ((((i_82721 + 0.5) / n3_82720) * 2.0) - 1.0);
(void)({ const Value t195127 = W9_82719; ({ const Value t195128[] = {({ const Value t195129[] = {Value(0.0), Value(0.0), Value((u_82722 * 0.6)), Value(0.36), Value(0.016), Value(0.01)}; call(G.stick2_3077, undefined, t195129, uint32_t(6)); })}; invoke(t195127, NM(2), SITE(123272), t195128, uint32_t(1)); }); });
(void)({ const Value t195130 = L5_82718; ({ const Value t195131[] = {({ const Value t195132[] = {Value(({ double t195133 = (num(s2_82717) * 5.0); (t195133 + i_82721); })), Value((u_82722 * 0.66)), Value(((0.42 + (0.24 * (1.0 - (u_82722 * u_82722)))) + (0.1 * num(({ const Value t195134[] = {s2_82717, Value(i_82721)}; call(G.hash_268, undefined, t195134, uint32_t(2)); }))))), Value((0.25 + (0.07 * num(({ const Value t195135[] = {s2_82717, Value(i_82721), Value(2.0)}; call(G.hash_268, undefined, t195135, uint32_t(3)); }))))), Value((0.22 + (0.06 * num(({ const Value t195136[] = {s2_82717, Value(i_82721), Value(3.0)}; call(G.hash_268, undefined, t195136, uint32_t(3)); }))))), Value(10.0), Value(0.22)}; call(G.lobe_3078, undefined, t195132, uint32_t(7)); })}; invoke(t195130, NM(2), SITE(123273), t195131, uint32_t(1)); }); });
}
} }
return ({ const Value t195137[] = {({ const Value t195138[] = {L5_82718, W9_82719}; call(G.many2_3076, undefined, t195138, uint32_t(2)); }), listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.84)), Value(0.4)}), listed({Value((-0.3)), Value(0.9)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.7), Value(0.6)}), listed({Value(0.84), Value(0.1)})})}; call(G.far4_3080, undefined, t195137, uint32_t(2)); });
}
// mopane 98005
Value w13589(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195189[] = {Value(6.0), G.mopane_3092}; call(G.set6_3075, undefined, t195189, uint32_t(2)); });
}
// function 98403
Value w13643(const Call& c) { (void)c;   const Value T6_82973 = c.fn->held_()[0]; const Value K2_82971 = c.fn->held_()[1]; const Value q2_82972 = c.fn->held_()[2]; const Value P15_82974 = c.fn->held_()[3];  const Value t195498 = listOf(c[0]); Value a2_82977 = element(t195498, 0.0); Value b_82978 = element(t195498, 1.0); Value j_82979 = c[1]; 
return ({ const bool t195506 = less(({ const Value t195499 = T6_82973; ({ const Value t195500[] = {add(Value(9.0), j_82979)}; invoke(t195499, NM(61), SITE(123455), t195500, uint32_t(1)); }); }), Value(0.85), 0); !t195506 ? Value(t195506) : ({ const Value t195501 = K2_82971; ({ const Value t195502[] = {TX(13034), add(get(q2_82972, NM(103), SITE(123456)), a2_82977), get(q2_82972, NM(522), SITE(123457)), made(SHAPE(2033), {Value((truthy(double(i32(num(j_82979)) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t195503 = P15_82974; ({ const Value t195504[] = {b_82978}; invoke(t195503, NM(485), SITE(123458), t195504, uint32_t(1)); }); }), Value(((std::sin(({ double t195505 = (num(get(K2_82971, NM(507), SITE(123459))) * 0.5); (t195505 + (num(j_82979) * 2.0)); })) > 0.8) ? 0.6 : 0.0))})}; invoke(t195501, NM(1161), SITE(123460), t195502, uint32_t(4)); }); }); });
}
// hipponight 98494
Value w13664(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83065 = c[0]; Value q2_83066 = c[1]; Value T6_83067 = c[2]; 
(void)({ Value t195656 = ({ const Value t195655[] = {T6_83067, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3120, undefined, t195655, uint32_t(4)); }); f3002(K2_83065, q2_83066, T6_83067, TX(13045), t195656, 14.0, made(SHAPE(2044), {Value(1.2)})); });
return undefined;
}
// tyreman 98620
Value w13686(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83169 = c[0]; Value q2_83170 = c[1]; Value T6_83171 = c[2]; 
Value P15_83172 = ({ const Value t195973[] = {K2_83169, q2_83170, T6_83171}; call(G.straight3_3119, undefined, t195973, uint32_t(3)); }); Value tyre4_83173 = ({ const Value t195974 = T6_83171; ({ const Value t195975[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t195974, NM(204), SITE(123747), t195975, uint32_t(1)); }); });
(void)({ const Value t195976[] = {K2_83169, P15_83172, Value(0.0), Value(3.0), Value(2.2), ({ const Value t195977 = T6_83171; ({ const Value t195978[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t195977, NM(204), SITE(123748), t195978, uint32_t(1)); }); })}; call(G.shade6_3129, undefined, t195976, uint32_t(6)); });
{ double e_83174 = 0.0;
for (; (e_83174 < 4.0); (e_83174 = (e_83174 + 1.0))) {
{
(void)({ const Value t195980 = P15_83172; ({ const Value t195981[] = {Value(((-2.6) + (e_83174 * 0.1))), Value(({ double t195982 = (0.34 + (e_83174 * 0.0)); (t195982 + (truthy(e_83174) ? (0.3 * e_83174) : 0.0)); })), Value(0.34), tyre4_83173, Value(true)}; invoke(t195980, NM(349), SITE(123749), t195981, uint32_t(5)); }); });
}
} }
(void)({ const Value t195983 = P15_83172; ({ const Value t195984[] = {Value(2.4), Value(0.62), Value(0.62), tyre4_83173, Value(true)}; invoke(t195983, NM(349), SITE(123750), t195984, uint32_t(5)); }); });
(void)({ const Value t195985 = P15_83172; ({ const Value t195986[] = {Value(2.4), Value(0.62), Value(0.36), ({ const Value t195987 = T6_83171; ({ const Value t195988[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t195987, NM(204), SITE(123751), t195988, uint32_t(1)); }); })}; invoke(t195985, NM(349), SITE(123752), t195986, uint32_t(4)); }); });
(void)({ const Value t195989 = P15_83172; ({ const Value t195990[] = {Value(2.4), Value(0.62), Value(0.2), tyre4_83173}; invoke(t195989, NM(349), SITE(123753), t195990, uint32_t(4)); }); });
{ double e_83175 = 0.0;
for (; (e_83175 < 3.0); (e_83175 = (e_83175 + 1.0))) {
(void)({ const Value t195992 = P15_83172; ({ const Value t195993[] = {Value((-1.1)), Value((e_83175 * 0.24)), Value(0.8), Value(0.22), tyre4_83173}; invoke(t195992, NM(488), SITE(123754), t195993, uint32_t(5)); }); });
} }
(void)({ const Value t195994 = P15_83172; ({ const Value t195995[] = {Value((-0.45)), Value(0.95), Value(1.3), Value(0.48), ({ const Value t195996 = T6_83171; ({ const Value t195997[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t195996, NM(204), SITE(123755), t195997, uint32_t(1)); }); })}; invoke(t195994, NM(488), SITE(123756), t195995, uint32_t(5)); }); });
(void)({ const Value t195998 = P15_83172; ({ const Value t195999[] = {TX(13059), Value(0.2), Value(1.06), Value(0.34), ({ const Value t196000 = K2_83169; ({ const Value t196001[] = {G.BLACK10_3109, Value(0.9)}; invoke(t196000, NM(479), SITE(123757), t196001, uint32_t(2)); }); })}; invoke(t195998, NM(39), SITE(123758), t195999, uint32_t(5)); }); });
(void)({ const Value t196002 = K2_83169; ({ const Value t196003[] = {add(get(q2_83170, NM(103), SITE(123759)), Value(1.45)), Value((num(get(q2_83170, NM(522), SITE(123760))) - 0.3)), ({ Obj* t196004 = object(3); copyInto(t196004, ({ const Value t196005 = K2_83169; ({ const Value t196006[] = {get(q2_83170, NM(532), SITE(123761))}; invoke(t196005, NM(578), SITE(123762), t196006, uint32_t(1)); }); })); t196004->put(NM(361), TX(1079)); t196004->put(NM(588), TX(11747)); Value{t196004}; })}; invoke(t196002, NM(579), SITE(123763), t196003, uint32_t(3)); }); });
if (less(({ const Value t196007 = T6_83171; ({ const Value t196008[] = {Value(4.0)}; invoke(t196007, NM(61), SITE(123764), t196008, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t196009[] = {K2_83169, q2_83170, made(SHAPE(2045), {({ Value t196012 = listed({TX(1739), TX(139), TX(1507)}); element(t196012, double(i32((num(({ const Value t196010 = T6_83171; ({ const Value t196011[] = {Value(5.0)}; invoke(t196010, NM(61), SITE(123765), t196011, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_83170, NM(103), SITE(123766)), Value(6.6)), Value(5.0), TX(11722)})}; call(G.van_3133, undefined, t196009, uint32_t(3)); });
}
return undefined;
}
// roof 100103
Value w13811(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83907 = c[0]; Value i_83908 = c[1]; Value B14_83909 = c[2]; Value T6_83910 = c[3]; Value box11_83911 = c[4]; 
Value k_83912 = ({ const Value t198389[] = {i_83908}; call(G.look2_3152, undefined, t198389, uint32_t(1)); });
if (equal(k_83912, TX(529))) {
{
(void)({ const Value t198390 = G.SIDE3_1263; ({ const Value t198391[] = {K2_83907, i_83908, B14_83909, T6_83910, box11_83911}; invoke(t198390, NM(2439), SITE(125367), t198391, uint32_t(5)); }); });
return undefined;
}
}
Value P15_83913 = ({ const Value t198392[] = {K2_83907, ({ const Value t198393 = B14_83909; ({ const Value t198394[] = {Value(0.0)}; invoke(t198393, NM(481), SITE(125368), t198394, uint32_t(1)); }); }), ({ const Value t198395 = B14_83909; ({ const Value t198396[] = {Value(0.0)}; invoke(t198395, NM(485), SITE(125369), t198396, uint32_t(1)); }); }), get(B14_83909, NM(302), SITE(125370)), get(T6_83910, NM(190), SITE(125371))}; call(G.pen4_2847, undefined, t198392, uint32_t(5)); }); Value F6_83914 = ({ const Value t198397[] = {Value(22.0)}; call(box11_83911, undefined, t198397, uint32_t(1)); }); double y_83915 = 4.5; const Value t198398 = K2_83907; needObject(t198398); Value c2_83917 = get(t198398, NM(186), SITE(125372)); Value L5_83918 = get(t198398, NM(207), SITE(125373));
if (equal(k_83912, TX(1105))) {
{
Value wood5_83925 = f13812(listed({Value(116.0), Value(86.0), Value(64.0)}), K2_83907, T6_83910);
(void)f13814(12.4, listed({Value(120.0), Value(94.0), Value(70.0)}), c2_83917, B14_83909, y_83915, F6_83914, K2_83907, T6_83910, L5_83918);
for (Walk t198399(listed({Value((-11.5)), Value(11.5)})); t198399.next();) { Value a2_83927 = t198399.now();
(void)({ const Value t198400 = P15_83913; ({ const Value t198401[] = {Value((num(a2_83927) - 0.2)), Value(0.0), Value(0.4), Value(y_83915), wood5_83925}; invoke(t198400, NM(488), SITE(125374), t198401, uint32_t(5)); }); });
}
Value l_83926 = listed({listed({Value((-13.6)), Value((y_83915 - 0.35))}), listed({Value((-8.6)), Value((y_83915 + 2.6))}), listed({Value(0.0), Value((y_83915 + 3.5))}), listed({Value(8.6), Value((y_83915 + 2.6))}), listed({Value(13.6), Value((y_83915 - 0.35))})});
{ double e_83928 = 0.0;
for (; (e_83928 <= 26.0); (e_83928 = (e_83928 + 1.0))) {
(void)({ const Value t198403 = l_83926; ({ const Value t198404[] = {listed({Value((13.2 - (e_83928 * 1.02))), Value(((y_83915 - 0.1) - (truthy(double(i32(e_83928) & i32(1.0))) ? 0.2 : 0.0)))})}; invoke(t198403, NM(2), SITE(125375), t198404, uint32_t(1)); }); });
} }
(void)({ const Value t198405 = P15_83913; ({ const Value t198406[] = {l_83926, f13812(listed({Value(176.0), Value(146.0), Value(96.0)}), K2_83907, T6_83910)}; invoke(t198405, NM(487), SITE(125376), t198406, uint32_t(2)); }); });
(void)({ const Value t198407 = P15_83913; ({ const Value t198408[] = {({ const Value t198409 = listed({Value((-11.0)), Value((-7.0)), Value((-3.0)), Value(1.0), Value(5.0), Value(9.0)}); ({ const Value t198410[] = {Value(function(w13815, "", 1, {Value(y_83915)}, 2))}; invoke(t198409, NM(16), SITE(125377), t198410, uint32_t(1)); }); }), ({ const Value t198411 = K2_83907; ({ const Value t198412[] = {G.BLACK10_3109, Value(0.15)}; invoke(t198411, NM(479), SITE(125378), t198412, uint32_t(2)); }); }), Value(0.8)}; invoke(t198407, NM(210), SITE(125379), t198408, uint32_t(3)); }); });
(void)({ const Value t198413 = P15_83913; ({ const Value t198414[] = {listed({listed({Value((-3.0)), Value((y_83915 + 3.1))}), listed({Value((-2.6)), Value((y_83915 + 3.7))}), listed({Value(2.6), Value((y_83915 + 3.7))}), listed({Value(3.0), Value((y_83915 + 3.1))})}), f13812(listed({Value(134.0), Value(104.0), Value(70.0)}), K2_83907, T6_83910)}; invoke(t198413, NM(487), SITE(125380), t198414, uint32_t(2)); }); });
}
} else {
if (equal(k_83912, TX(179))) {
{
(void)f13814(12.4, listed({Value(176.0), Value(172.0), Value(158.0)}), c2_83917, B14_83909, y_83915, F6_83914, K2_83907, T6_83910, L5_83918);
for (Walk t198415(listed({Value((-11.5)), Value(11.5)})); t198415.next();) { Value a2_83931 = t198415.now();
(void)({ const Value t198416 = P15_83913; ({ const Value t198417[] = {Value((num(a2_83931) - 0.16)), Value(0.0), Value(0.32), Value(y_83915), f13812(listed({Value(214.0), Value(206.0), Value(186.0)}), K2_83907, T6_83910)}; invoke(t198416, NM(488), SITE(125381), t198417, uint32_t(5)); }); });
}
(void)({ const Value t198418 = P15_83913; ({ const Value t198419[] = {listed({listed({Value((-13.4)), Value((y_83915 - 0.1))}), listed({Value((-12.2)), Value((y_83915 + 1.5))}), listed({Value(12.2), Value((y_83915 + 1.5))}), listed({Value(13.4), Value((y_83915 - 0.1))})}), f13812(listed({Value(150.0), Value(82.0), Value(62.0)}), K2_83907, T6_83910)}; invoke(t198418, NM(487), SITE(125382), t198419, uint32_t(2)); }); });
Value l_83930 = Value(array());
{ double a2_83932 = (-12.6);
for (; (a2_83932 < 12.8); (void)(a2_83932 = (a2_83932 + 0.9))) {
(void)({ const Value t198421 = l_83930; ({ const Value t198422[] = {listed({listed({Value((a2_83932 * 1.03)), Value(y_83915)}), listed({Value((a2_83932 * 0.95)), Value((y_83915 + 1.45))})})}; invoke(t198421, NM(2), SITE(125383), t198422, uint32_t(1)); }); });
} }
(void)({ const Value t198423 = P15_83913; ({ const Value t198424[] = {l_83930, ({ const Value t198425 = K2_83907; ({ const Value t198426[] = {G.BLACK10_3109, Value(0.16)}; invoke(t198425, NM(479), SITE(125384), t198426, uint32_t(2)); }); }), Value(0.7)}; invoke(t198423, NM(210), SITE(125385), t198424, uint32_t(3)); }); });
}
} else {
{
Value w_83933 = f13812(listed({Value(232.0), Value(224.0), Value(202.0)}), K2_83907, T6_83910); const Value t198428 = listOf(({ const Value t198427[] = {get(K2_83907, NM(515), SITE(125386)), get(i_83908, NM(103), SITE(125387))}; call(G.bandsOf_1249, undefined, t198427, uint32_t(2)); })); Value c0_83934 = element(t198428, 0.0); Value c1_83935 = element(t198428, 1.0);
for (Walk t198429(listed({Value((-11.5)), Value(11.5)})); t198429.next();) { Value a2_83938 = t198429.now();
{
(void)({ const Value t198430 = P15_83913; ({ const Value t198431[] = {Value((num(a2_83938) - 0.3)), Value(0.0), Value(0.6), Value(y_83915), w_83933}; invoke(t198430, NM(488), SITE(125388), t198431, uint32_t(5)); }); });
(void)({ const Value t198432 = P15_83913; ({ const Value t198433[] = {Value((num(a2_83938) - 0.3)), Value(0.0), Value(0.6), Value(1.2), f13812(c0_83934, K2_83907, T6_83910), Value(false)}; invoke(t198432, NM(488), SITE(125389), t198433, uint32_t(6)); }); });
}
}
(void)f13814(13.0, listed({Value(206.0), Value(200.0), Value(184.0)}), c2_83917, B14_83909, y_83915, F6_83914, K2_83907, T6_83910, L5_83918);
(void)({ const Value t198434 = P15_83913; ({ const Value t198435[] = {Value((-13.5)), Value((y_83915 - 0.1)), Value(27.0), Value(1.35), w_83933}; invoke(t198434, NM(488), SITE(125390), t198435, uint32_t(5)); }); });
(void)({ const Value t198436 = P15_83913; ({ const Value t198437[] = {Value((-13.5)), Value((y_83915 - 0.1)), Value(27.0), Value(0.26), f13812(c0_83934, K2_83907, T6_83910), Value(false)}; invoke(t198436, NM(488), SITE(125391), t198437, uint32_t(6)); }); });
(void)({ const Value t198438 = P15_83913; ({ const Value t198439[] = {Value((-13.5)), Value((y_83915 + 1.07)), Value(27.0), Value(0.18), f13812(c1_83935, K2_83907, T6_83910), Value(false)}; invoke(t198438, NM(488), SITE(125392), t198439, uint32_t(6)); }); });
Value fuel2_83936 = ({ const Value t198441 = ({ const Value t198440[] = {get(K2_83907, NM(515), SITE(125393)), get(i_83908, NM(103), SITE(125394)), TX(54)}; call(G.wordAt_1196, undefined, t198440, uint32_t(3)); }); truthy(t198441) ? t198441 : TX(13108); }); double wd_83937 = Jmax(5.0, ((num(({ const Value t198442[] = {fuel2_83936}; call(G.wideOf_1204, undefined, t198442, uint32_t(1)); })) * 0.95) + 1.2));
{ double e_83939 = 0.0;
for (; (e_83939 < 18.0); (e_83939 = (e_83939 + 1.0))) {
{
double a2_83940 = ((-13.5) + (1.5 * e_83939));
if ((std::fabs((a2_83940 + 0.75)) > ((wd_83937 / 2.0) + 0.6))) {
(void)({ const Value t198444 = P15_83913; ({ const Value t198445[] = {listed({listed({Value(a2_83940), Value((y_83915 + 0.28))}), listed({Value((a2_83940 + 0.75)), Value((y_83915 + 0.98))}), listed({Value((a2_83940 + 1.5)), Value((y_83915 + 0.28))})}), f13812(({ Value t198446 = listed({c1_83935, listed({Value(220.0), Value(158.0), Value(56.0)}), c0_83934}); element(t198446, Jmod(e_83939, 3.0)); }), K2_83907, T6_83910), Value(false)}; invoke(t198444, NM(487), SITE(125395), t198445, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t198447 = P15_83913; ({ const Value t198448[] = {Value(((-wd_83937) / 2.0)), Value((y_83915 + 0.28)), Value(wd_83937), Value(0.94), w_83933}; invoke(t198447, NM(488), SITE(125396), t198448, uint32_t(5)); }); });
(void)({ const Value t198449 = P15_83913; ({ const Value t198450[] = {fuel2_83936, Value(0.0), Value((y_83915 + 0.5)), ({ const Value t198451[] = {fuel2_83936, Value((wd_83937 - 0.8)), Value(0.72)}; call(G.fitOf_1205, undefined, t198451, uint32_t(3)); }), ({ const Value t198452 = K2_83907; ({ const Value t198453[] = {({ const Value t198454 = K2_83907; ({ const Value t198455[] = {listed({Value(150.0), Value(52.0), Value(36.0)}), G.WARM13_3108, Value((0.5 * num(get(L5_83918, NM(65), SITE(125397)))))}; invoke(t198454, NM(480), SITE(125398), t198455, uint32_t(3)); }); }), Value(0.96)}; invoke(t198452, NM(479), SITE(125399), t198453, uint32_t(2)); }); })}; invoke(t198449, NM(39), SITE(125400), t198450, uint32_t(5)); }); });
}
}
}
if (less(get(L5_83918, NM(65), SITE(125401)), Value(0.01), 1)) {
for (Walk t198456(listed({Value((-8.0)), Value(0.0), Value(8.0)})); t198456.next();) { Value a2_83941 = t198456.now();
(void)({ const Value t198457[] = {K2_83907, ({ const Value t198458 = P15_83913; ({ const Value t198459[] = {a2_83941}; invoke(t198458, NM(481), SITE(125402), t198459, uint32_t(1)); }); }), ({ const Value t198460 = P15_83913; ({ const Value t198461[] = {Value((y_83915 - 0.3))}; invoke(t198460, NM(485), SITE(125403), t198461, uint32_t(1)); }); }), Value((5.0 * num(get(B14_83909, NM(302), SITE(125404))))), G.WARM13_3108, Value((0.34 * num(get(L5_83918, NM(65), SITE(125405)))))}; call(G.glow2_2848, undefined, t198457, uint32_t(6)); });
}
}
return undefined;
}
// mat5 100109
Value f13812(Value q2_83921, Value K2_83907, Value T6_83910) { 
return ({ const Value t198462 = K2_83907; ({ const Value t198463[] = {({ const Value t198464 = T6_83910; ({ const Value t198465[] = {q2_83921}; invoke(t198464, NM(887), SITE(125406), t198465, uint32_t(1)); }); })}; invoke(t198462, NM(479), SITE(125407), t198463, uint32_t(1)); }); });
}
// louvre 103949
Value w14136(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85783 = c[0]; Value P15_85784 = c[1]; Value a2_85785 = c[2]; Value b_85786 = c[3]; Value w_85787 = c[4]; Value h4_85788 = c[5]; Value col_85789 = c[6]; Value k_85790 = c[7]; Value big4_85791 = c[8]; 
(void)({ const Value t203316 = P15_85784; ({ const Value t203317[] = {a2_85785, b_85786, w_85787, h4_85788, (less(k_85790, Value(0.5), 0) ? ({ const Value t203318[] = {K2_85783, Value((num(k_85790) * 2.0))}; call(G.pane7_3195, undefined, t203318, uint32_t(2)); }) : col_85789)}; invoke(t203316, NM(488), SITE(128446), t203317, uint32_t(5)); }); });
if (less(k_85790, Value(0.5), 0)) {
{
(void)({ const Value t203319 = P15_85784; ({ const Value t203320[] = {Value((num(a2_85785) - (num(w_85787) * 0.42))), b_85786, Value((num(w_85787) * 0.42)), h4_85788, col_85789}; invoke(t203319, NM(488), SITE(128447), t203320, uint32_t(5)); }); });
(void)({ const Value t203321 = P15_85784; ({ const Value t203322[] = {add(a2_85785, w_85787), b_85786, Value((num(w_85787) * 0.42)), h4_85788, col_85789}; invoke(t203321, NM(488), SITE(128448), t203322, uint32_t(5)); }); });
}
}
if (truthy(big4_85791)) {
{
Value l_85792 = Value(array());
{ double e_85793 = 1.0;
for (; (e_85793 < 6.0); (e_85793 = (e_85793 + 1.0))) {
(void)({ const Value t203324 = l_85792; ({ const Value t203325[] = {listed({listed({add(a2_85785, Value((less(k_85790, Value(0.5), 0) ? ((-num(w_85787)) * 0.42) : 0.0))), add(b_85786, Value(((num(h4_85788) * e_85793) / 6.0)))}), listed({add(a2_85785, (less(k_85790, Value(0.5), 0) ? Value(0.0) : w_85787)), add(b_85786, Value(((num(h4_85788) * e_85793) / 6.0)))})})}; invoke(t203324, NM(2), SITE(128449), t203325, uint32_t(1)); }); });
} }
if (less(k_85790, Value(0.5), 0)) {
{ double e_85794 = 1.0;
for (; (e_85794 < 6.0); (e_85794 = (e_85794 + 1.0))) {
(void)({ const Value t203327 = l_85792; ({ const Value t203328[] = {listed({listed({add(a2_85785, w_85787), add(b_85786, Value(((num(h4_85788) * e_85794) / 6.0)))}), listed({add(a2_85785, Value((num(w_85787) * 1.42))), add(b_85786, Value(((num(h4_85788) * e_85794) / 6.0)))})})}; invoke(t203327, NM(2), SITE(128450), t203328, uint32_t(1)); }); });
} }
} else {
(void)({ const Value t203329 = l_85792; ({ const Value t203330[] = {listed({listed({add(a2_85785, Value((num(w_85787) / 2.0))), b_85786}), listed({add(a2_85785, Value((num(w_85787) / 2.0))), add(b_85786, h4_85788)})})}; invoke(t203329, NM(2), SITE(128451), t203330, uint32_t(1)); }); });
}
(void)({ const Value t203331 = P15_85784; ({ const Value t203332[] = {l_85792, ({ const Value t203333[] = {K2_85783, Value(0.26)}; call(G.shade7_3277, undefined, t203333, uint32_t(2)); }), Value(0.6)}; invoke(t203331, NM(210), SITE(128452), t203332, uint32_t(3)); }); });
}
}
return undefined;
}
// PT2 105395
Value w14231(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86591 = c[0]; Value i_86592 = c[1]; Value T6_86593 = c[2]; Value t205790 = c[3]; if (t205790.undef()) t205790 = Value(1.0); Value dir_86594 = t205790; 
(void)({ const double t205791 = 0.9; set(get(K2_86591, NM(186), SITE(129956)), NM(290), Value(t205791), SITE(129957)); t205791; });
return ({ const Value t205792[] = {K2_86591, get(T6_86593, NM(481), SITE(129958)), add(({ const Value t205793 = K2_86591; ({ const Value t205794[] = {({ const Value t205795 = get(K2_86591, NM(515), SITE(129959)); ({ const Value t205796[] = {get(i_86592, NM(103), SITE(129960))}; invoke(t205795, NM(42), SITE(129961), t205796, uint32_t(1)); }); }), get(i_86592, NM(522), SITE(129962))}; invoke(t205793, NM(524), SITE(129963), t205794, uint32_t(2)); }); }), Value(2.0)), get(T6_86593, NM(302), SITE(129964)), get(T6_86593, NM(49), SITE(129965)), dir_86594}; call(G.pen5_3196, undefined, t205792, uint32_t(6)); });
}
// lot 105759
Value w14253(const Call& c) { Globals& G = *now_; (void)c;     Value raw_86703 = c[0]; Value i_86704 = c[1]; 
Value own9_86706 = f14254(i_86704, raw_86703);
if (!truthy(double(i32(num(i_86704)) & i32(1.0)))) {
return ({ const Value t205928[] = {i_86704}; call(raw_86703, undefined, t205928, uint32_t(1)); });
}
Value by3_86707 = listed({f14254(Value((num(i_86704) - 1.0)), raw_86703), f14254(add(i_86704, Value(1.0)), raw_86703)});
Value k_86708 = own9_86706;
while (truthy(({ const Value t205929 = by3_86707; ({ const Value t205930[] = {k_86708}; invoke(t205929, NM(443), SITE(129991), t205930, uint32_t(1)); }); }))) {
(void)(k_86708 = Value(Jmod(num(add(k_86708, Value(1.0))), 6.0)));
}
return (equal(k_86708, own9_86706) ? ({ const Value t205931[] = {i_86704}; call(raw_86703, undefined, t205931, uint32_t(1)); }) : Value((num(({ Value t205932 = G.LOTS2_3333; element(t205932, k_86708); })) - 0.03)));
}
// dhowyard 106365
Value w14303(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87072 = c[0]; Value i_87073 = c[1]; Value T6_87074 = c[2]; 
Value P15_87075 = ({ const Value t207107[] = {K2_87072, T6_87074, ({ const Value t207108[] = {T6_87074}; call(G.flip2_3315, undefined, t207108, uint32_t(1)); }), Value(2.0)}; call(G.P02_3312, undefined, t207107, uint32_t(4)); }); Value wood5_87076 = ({ const Value t207109 = T6_87074; ({ const Value t207110[] = {listed({Value(150.0), Value(110.0), Value(78.0)})}; invoke(t207109, NM(484), SITE(130663), t207110, uint32_t(1)); }); }); Value rib_87077 = ({ const Value t207111 = T6_87074; ({ const Value t207112[] = {listed({Value(186.0), Value(146.0), Value(104.0)})}; invoke(t207111, NM(484), SITE(130664), t207112, uint32_t(1)); }); });
(void)({ const Value t207113 = P15_87075; ({ const Value t207114[] = {listed({listed({Value((-9.0)), Value(4.6)}), listed({Value((-8.4)), Value(1.4), Value((-6.0)), Value(0.7)}), listed({Value(5.0), Value(0.7)}), listed({Value(8.4), Value(1.6), Value(11.0), Value(4.8)}), listed({Value(6.0), Value(3.3), Value(0.0), Value(3.0)}), listed({Value((-5.0)), Value(3.2), Value((-9.0)), Value(4.6)})}), wood5_87076}; invoke(t207113, NM(722), SITE(130665), t207114, uint32_t(2)); }); });
(void)({ const Value t207115 = P15_87075; ({ const Value t207116[] = {({ const Value t207117 = global(NM(122), SITE(130666)); ({ const Value t207118[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14304, "", 2, {}, 2))}; invoke(t207117, NM(123), SITE(130667), t207118, uint32_t(2)); }); }), rib_87077, Value(Jmax(1.2, (0.2 * num(get(T6_87074, NM(302), SITE(130668))))))}; invoke(t207115, NM(210), SITE(130669), t207116, uint32_t(3)); }); });
(void)({ const Value t207119 = P15_87075; ({ const Value t207120[] = {listed({listed({listed({Value((-8.4)), Value(2.6)}), listed({Value(9.0), Value(2.6)})}), listed({listed({Value((-7.6)), Value(1.6)}), listed({Value(7.6), Value(1.6)})})}), ({ const Value t207121[] = {K2_87072, Value(0.24)}; call(G.shade8_3314, undefined, t207121, uint32_t(2)); }), Value(0.8)}; invoke(t207119, NM(210), SITE(130670), t207120, uint32_t(3)); }); });
(void)({ const Value t207122 = P15_87075; ({ const Value t207123[] = {listed({listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.2)})}), listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-0.4)), Value(1.4)})}), listed({listed({Value(8.6), Value(0.0)}), listed({Value(6.8), Value(2.2)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.2), Value(1.2)})})}), ({ const Value t207124 = T6_87074; ({ const Value t207125[] = {listed({Value(120.0), Value(96.0), Value(74.0)})}; invoke(t207124, NM(484), SITE(130671), t207125, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T6_87074, NM(302), SITE(130672))))))}; invoke(t207122, NM(210), SITE(130673), t207123, uint32_t(3)); }); });
(void)({ const Value t207126[] = {K2_87072, ({ const Value t207127[] = {K2_87072, get(i_87073, NM(516), SITE(130674))}; call(G.day10_3102, undefined, t207127, uint32_t(2)); }), Value(function(w14305, "", 0, {K2_87072, i_87073}, 2))}; call(G.show_3104, undefined, t207126, uint32_t(3)); });
(void)({ Value t207128 = add(get(i_87073, NM(103), SITE(130675)), Value(17.0)); Value t207129 = add(get(i_87073, NM(522), SITE(130676)), Value(1.0)); f3001(K2_87072, TX(2240), t207128, t207129, Value(11.0), Value(2.0), get(T6_87074, NM(484), SITE(130677)), undefined, undefined); });
(void)({ double t207130 = (num(get(i_87073, NM(103), SITE(130678))) - 15.0); Value t207131 = add(get(i_87073, NM(522), SITE(130679)), Value(1.0)); f3001(K2_87072, TX(2240), Value(t207130), t207131, Value(9.0), Value(4.0), get(T6_87074, NM(484), SITE(130680)), undefined, undefined); });
(void)({ const Value t207132 = P15_87075; ({ const Value t207133[] = {listed({listed({listed({Value(12.0), Value(0.3)}), listed({Value(18.0), Value(0.3)})}), listed({listed({Value(12.4), Value(0.6)}), listed({Value(17.4), Value(0.6)})})}), rib_87077, Value(Jmax(1.4, (0.3 * num(get(T6_87074, NM(302), SITE(130681))))))}; invoke(t207132, NM(210), SITE(130682), t207133, uint32_t(3)); }); });
return undefined;
}
// clothes 108309
Value w14447(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87658 = c[0]; 
const Value t208562 = S44_87658; needObject(t208562); Value P15_87659 = get(t208562, NM(887), SITE(131534));
(void)({ const Value t208563 = P15_87659; ({ const Value t208564[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.2)})}), listed({listed({Value((-2.1)), Value(2.15)}), listed({Value(2.1), Value(2.15)})}), listed({listed({Value((-2.1)), Value(1.2)}), listed({Value(2.1), Value(1.2)})})}), ({ const Value t208565 = S44_87658; ({ const Value t208566[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; invoke(t208565, NM(484), SITE(131535), t208566, uint32_t(1)); }); }), get(S44_87658, NM(407), SITE(131536))}; invoke(t208563, NM(210), SITE(131537), t208564, uint32_t(3)); }); });
(void)({ const Value t208567 = S44_87658; ({ const Value t208568[] = {Value(function(w14448, "", 0, {S44_87658}, 2))}; invoke(t208567, NM(233), SITE(131538), t208568, uint32_t(1)); }); });
(void)({ const Value t208569[] = {S44_87658, Value(2.6)}; call(G.seller2_3380, undefined, t208569, uint32_t(2)); });
(void)({ const Value t208570[] = {S44_87658, listed({Value((-0.8))})}; call(G.buyers2_3381, undefined, t208570, uint32_t(2)); });
(void)({ const Value t208571 = S44_87658; ({ const Value t208572[] = {Value(0.0), Value(2.25)}; invoke(t208571, NM(1672), SITE(131539), t208572, uint32_t(2)); }); });
return undefined;
}
// function 108712
Value w14521(const Call& c) { (void)c;   const Value k_87931 = c.fn->held_()[0];  Value q2_87932 = c[0]; 
return Value(!truthy(({ const Value t209166 = k_87931; ({ const Value t209167[] = {element(q2_87932, 0.0)}; invoke(t209166, NM(443), SITE(131837), t209167, uint32_t(1)); }); })));
}
// gatorpark 110550
Value w14632(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88500 = c[0]; Value i_88501 = c[1]; Value T6_88502 = c[2]; 
Value P15_88503 = ({ const Value t210676[] = {K2_88500, i_88501, T6_88502}; call(G.begin_3443, undefined, t210676, uint32_t(3)); }); Value mat5_88504 = ({ const Value t210677[] = {K2_88500}; call(G.near6_3193, undefined, t210677, uint32_t(1)); }); Value g_88505 = ({ const Value t210678[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_88504, undefined, t210678, uint32_t(1)); }); Value dk_88506 = ({ const Value t210679[] = {listed({Value(80.0), Value(95.0), Value(63.0)})}; call(mat5_88504, undefined, t210679, uint32_t(1)); }); const Value t210680 = K2_88500; needObject(t210680); Value L5_88507 = get(t210680, NM(207), SITE(132720));
(void)({ const Value t210681 = P15_88503; ({ const Value t210682[] = {Value(8.0), Value(0.0), Value(20.0), Value(3.4), ({ const Value t210683[] = {listed({Value(214.0), Value(200.0), Value(160.0)})}; call(mat5_88504, undefined, t210683, uint32_t(1)); })}; invoke(t210681, NM(488), SITE(132721), t210682, uint32_t(5)); }); });
(void)({ const Value t210684 = P15_88503; ({ const Value t210685[] = {listed({listed({Value(7.0), Value(3.3)}), listed({Value(9.0), Value(5.0)}), listed({Value(27.0), Value(5.0)}), listed({Value(29.0), Value(3.3)})}), ({ const Value t210686[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_88504, undefined, t210686, uint32_t(1)); })}; invoke(t210684, NM(487), SITE(132722), t210685, uint32_t(2)); }); });
(void)({ const Value t210687 = P15_88503; ({ const Value t210688[] = {Value(10.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t210689[] = {K2_88500, Value(0.3)}; call(G.pane7_3195, undefined, t210689, uint32_t(2)); })}; invoke(t210687, NM(488), SITE(132723), t210688, uint32_t(5)); }); });
(void)({ const Value t210690 = P15_88503; ({ const Value t210691[] = {Value(21.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t210692[] = {K2_88500, Value(0.5)}; call(G.pane7_3195, undefined, t210692, uint32_t(2)); })}; invoke(t210690, NM(488), SITE(132724), t210691, uint32_t(5)); }); });
(void)({ const Value t210693 = P15_88503; ({ const Value t210694[] = {Value((-7.0)), Value(0.0), Value(13.0), Value(3.2), ({ const Value t210695 = K2_88500; ({ const Value t210696[] = {({ const Value t210697 = K2_88500; ({ const Value t210698[] = {({ const Value t210699 = L5_88507; ({ const Value t210700[] = {listed({Value(116.0), Value(50.0), Value(46.0)})}; invoke(t210699, NM(193), SITE(132725), t210700, uint32_t(1)); }); }), listed({Value(255.0), Value(150.0), Value(90.0)}), Value((0.4 * num(get(L5_88507, NM(65), SITE(132726)))))}; invoke(t210697, NM(480), SITE(132727), t210698, uint32_t(3)); }); })}; invoke(t210695, NM(479), SITE(132728), t210696, uint32_t(1)); }); })}; invoke(t210693, NM(488), SITE(132729), t210694, uint32_t(5)); }); });
(void)({ const Value t210701 = P15_88503; ({ const Value t210702[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(3.0)}), listed({Value((-9.0)), Value(6.4), Value((-5.0)), Value(7.0)}), listed({Value((-3.6)), Value(9.4), Value((-1.6)), Value(9.0)}), listed({Value((-0.4)), Value(8.8), Value((-0.2)), Value(7.2)}), listed({Value(2.0), Value(7.6), Value(3.6), Value(9.0)}), listed({Value(5.6), Value(9.2), Value(6.0), Value(7.0)}), listed({Value(8.6), Value(6.2), Value(8.4), Value(3.0)}), listed({Value(8.0), Value(0.0)}), listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(2.6)}), listed({Value(5.6), Value(4.6), Value(0.0), Value(4.8)}), listed({Value((-5.8)), Value(4.6), Value((-6.4)), Value(2.6)}), listed({Value((-6.4)), Value(0.0)})}), g_88505}; invoke(t210701, NM(722), SITE(132730), t210702, uint32_t(2)); }); });
{ double e_88508 = 0.0;
for (; (e_88508 < 9.0); (e_88508 = (e_88508 + 1.0))) {
{
double x_88509 = ((-5.7) + (e_88508 * 1.28));
(void)({ const Value t210704 = P15_88503; ({ const Value t210705[] = {listed({listed({Value(x_88509), Value((4.5 - ((0.28 * std::fabs((e_88508 - 4.0))) * 0.5)))}), listed({Value((x_88509 + 0.5)), Value(3.2)}), listed({Value((x_88509 + 1.0)), Value((4.5 - ((0.28 * std::fabs((e_88508 - 3.4))) * 0.5)))})}), ({ const Value t210706[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(mat5_88504, undefined, t210706, uint32_t(1)); })}; invoke(t210704, NM(487), SITE(132731), t210705, uint32_t(2)); }); });
}
} }
for (Walk t210707(listed({Value((-1.9)), Value(4.2)})); t210707.next();) { Value x_88510 = t210707.now();
{
(void)({ const Value t210708 = P15_88503; ({ const Value t210709[] = {x_88510, Value(7.8), Value(0.9), ({ const Value t210710[] = {listed({Value(236.0), Value(206.0), Value(92.0)})}; call(mat5_88504, undefined, t210710, uint32_t(1)); })}; invoke(t210708, NM(349), SITE(132732), t210709, uint32_t(4)); }); });
(void)({ const Value t210711 = P15_88503; ({ const Value t210712[] = {listed({listed({Value((num(x_88510) - 0.16)), Value(7.1)}), listed({x_88510, Value(8.5)}), listed({add(x_88510, Value(0.16)), Value(7.1)})}), ({ const Value t210713 = K2_88500; ({ const Value t210714[] = {G.BLACK15_3434}; invoke(t210713, NM(479), SITE(132733), t210714, uint32_t(1)); }); }), Value(false)}; invoke(t210711, NM(487), SITE(132734), t210712, uint32_t(3)); }); });
if (less(get(L5_88507, NM(65), SITE(132735)), Value(0.05), 1)) {
(void)({ const Value t210715[] = {K2_88500, ({ const Value t210716 = P15_88503; ({ const Value t210717[] = {x_88510}; invoke(t210716, NM(481), SITE(132736), t210717, uint32_t(1)); }); }), ({ const Value t210718 = P15_88503; ({ const Value t210719[] = {Value(7.8)}; invoke(t210718, NM(485), SITE(132737), t210719, uint32_t(1)); }); }), Value((2.2 * num(get(P15_88503, NM(302), SITE(132738))))), listed({Value(255.0), Value(220.0), Value(90.0)}), Value((0.55 * num(get(L5_88507, NM(65), SITE(132739)))))}; call(G.glow3_3197, undefined, t210715, uint32_t(6)); });
}
}
}
(void)({ const Value t210720 = P15_88503; ({ const Value t210721[] = {listed({listed({listed({Value((-7.6)), Value(5.4)}), listed({Value((-6.6)), Value(5.9)})}), listed({listed({Value((-8.0)), Value(4.4)}), listed({Value((-7.4)), Value(4.9)})})}), dk_88506, Value(2.0)}; invoke(t210720, NM(210), SITE(132740), t210721, uint32_t(3)); }); });
(void)({ const Value t210722 = P15_88503; ({ const Value t210723[] = {Value((-22.0)), Value(3.0), Value(10.6), Value(3.0), ({ const Value t210724[] = {listed({Value(226.0), Value(178.0), Value(70.0)})}; call(mat5_88504, undefined, t210724, uint32_t(1)); })}; invoke(t210722, NM(488), SITE(132741), t210723, uint32_t(5)); }); });
(void)({ const Value t210725 = P15_88503; ({ const Value t210726[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.0)})}), listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(3.0)})})}), g_88505, Value(2.0)}; invoke(t210725, NM(210), SITE(132742), t210726, uint32_t(3)); }); });
(void)({ const Value t210727 = P15_88503; ({ const Value t210728[] = {TX(13360), Value((-16.7)), Value(4.6), Value(1.0), ({ const Value t210729 = K2_88500; ({ const Value t210730[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; invoke(t210729, NM(479), SITE(132743), t210730, uint32_t(1)); }); })}; invoke(t210727, NM(39), SITE(132744), t210728, uint32_t(5)); }); });
(void)({ const Value t210731 = P15_88503; ({ const Value t210732[] = {TX(13361), Value((-16.7)), Value(3.5), Value(0.7), ({ const Value t210733 = K2_88500; ({ const Value t210734[] = {listed({Value(44.0), Value(56.0), Value(44.0)})}; invoke(t210733, NM(479), SITE(132745), t210734, uint32_t(1)); }); })}; invoke(t210731, NM(39), SITE(132746), t210732, uint32_t(5)); }); });
(void)({ const Value t210735[] = {K2_88500, P15_88503, ({ const Value t210736 = global(NM(122), SITE(132747)); ({ const Value t210737[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14633, "", 2, {}, 2))}; invoke(t210736, NM(123), SITE(132748), t210737, uint32_t(2)); }); }), G.WARM18_3433}; call(G.lampRow_3256, undefined, t210735, uint32_t(4)); });
(void)({ const Value t210738[] = {K2_88500, i_88501, Value((num(get(i_88501, NM(522), SITE(132749))) - 4.0)), listed({listed({Value(12.0), TX(11707), TX(11993), Value(1.0)}), listed({Value(24.0), TX(139), ({ Value t210739 = G.COATS5_3448; element(t210739, Jmod(num(get(i_88501, NM(516), SITE(132750))), 8.0)); }), Value(1.0)})})}; call(G.cars4_3446, undefined, t210738, uint32_t(4)); });
return undefined;
}
// pinkbird 111179
Value w14686(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88944 = c[0]; Value q2_88945 = c[1]; Value T6_88946 = c[2]; 
Value P15_88947 = ({ const Value t212078[] = {K2_88944, T6_88946}; call(G.small6_3444, undefined, t212078, uint32_t(2)); });
for (Walk t212079(listed({listed({Value((-0.7)), Value(1.0)}), listed({Value(0.5), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t212079.next();) { const Value t212080 = listOf(t212079.now()); Value a2_88948 = element(t212080, 0.0); Value d_88949 = element(t212080, 1.0);
{
(void)({ const Value t212081 = P15_88947; ({ const Value t212082[] = {listed({listed({listed({a2_88948, Value(0.0)}), listed({a2_88948, Value(0.55)})}), listed({listed({add(a2_88948, Value((0.08 * num(d_88949)))), Value(0.0)}), listed({add(a2_88948, Value((0.08 * num(d_88949)))), Value(0.55)})})}), get(T6_88946, NM(190), SITE(133593)), Value(0.9)}; invoke(t212081, NM(210), SITE(133594), t212082, uint32_t(3)); }); });
(void)({ const Value t212083 = P15_88947; ({ const Value t212084[] = {listed({listed({Value((num(a2_88948) - (0.36 * num(d_88949)))), Value(0.72)}), listed({Value((num(a2_88948) - (0.1 * num(d_88949)))), Value(0.45), add(a2_88948, Value((0.2 * num(d_88949)))), Value(0.58)}), listed({add(a2_88948, Value((0.32 * num(d_88949)))), Value(0.8), add(a2_88948, Value((0.16 * num(d_88949)))), Value(0.98)}), listed({add(a2_88948, Value((0.06 * num(d_88949)))), Value(1.14), add(a2_88948, Value((0.24 * num(d_88949)))), Value(1.16)}), listed({add(a2_88948, Value((0.4 * num(d_88949)))), Value(1.12), add(a2_88948, Value((0.36 * num(d_88949)))), Value(0.98)}), listed({add(a2_88948, Value((0.3 * num(d_88949)))), Value(1.28), add(a2_88948, Value((0.12 * num(d_88949)))), Value(1.24)}), listed({Value((num(a2_88948) - (0.04 * num(d_88949)))), Value(1.12), add(a2_88948, Value((0.1 * num(d_88949)))), Value(0.9)}), listed({a2_88948, Value(0.84), Value((num(a2_88948) - (0.36 * num(d_88949)))), Value(0.72)})}), ({ const Value t212085 = T6_88946; ({ const Value t212086[] = {listed({Value(232.0), Value(128.0), Value(146.0)})}; invoke(t212085, NM(204), SITE(133595), t212086, uint32_t(1)); }); })}; invoke(t212083, NM(722), SITE(133596), t212084, uint32_t(2)); }); });
}
}
return undefined;
}
// tortoise 111409
Value w14715(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89128 = c[0]; Value q2_89129 = c[1]; Value T6_89130 = c[2]; 
const Value t212638 = listOf(({ const Value t212637[] = {get(K2_89128, NM(507), SITE(133976)), Value(0.06), Value(3.0)}; call(G.turn_3475, undefined, t212637, uint32_t(3)); })); Value at19_89131 = element(t212638, 0.0); Value dir_89132 = element(t212638, 1.0);
(void)({ const Value t212639 = K2_89128; ({ const Value t212640[] = {TX(1476), add(get(q2_89129, NM(103), SITE(133977)), at19_89131), get(q2_89129, NM(522), SITE(133978)), made(SHAPE(2126), {dir_89132, TX(757), Value(1.7)})}; invoke(t212639, NM(1161), SITE(133979), t212640, uint32_t(4)); }); });
return undefined;
}
// fireflies 111474
Value w14722(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89178 = c[0]; Value q2_89179 = c[1]; Value T6_89180 = c[2]; 
const Value t212811 = K2_89178; needObject(t212811); Value c2_89181 = get(t212811, NM(186), SITE(134100)); Value css12_89182 = get(t212811, NM(479), SITE(134101)); Value L5_89183 = get(t212811, NM(207), SITE(134102)); Value time_89184 = get(t212811, NM(507), SITE(134103));
if (less(get(get(K2_89178, NM(504), SITE(134104)), NM(542), SITE(134105)), Value(0.3), 1)) {
return undefined;
}
{ double j_89185 = 0.0;
for (; (j_89185 < 20.0); (j_89185 = (j_89185 + 1.0))) {
{
double p_89186 = ({ double t212817 = Jpow(Jmax(0.0, std::sin(({ double t212815 = (num(time_89184) * (0.7 + (0.5 * num(({ const Value t212813 = T6_89180; ({ const Value t212814[] = {Value(j_89185)}; invoke(t212813, NM(61), SITE(134106), t212814, uint32_t(1)); }); }))))); (t212815 + (j_89185 * 2.4)); }))), 6.0); (t212817 * num(({ const Value t212816[] = {get(L5_89183, NM(65), SITE(134107)), Value(0.6), Value(0.95)}; call(G.ease_267, undefined, t212816, uint32_t(3)); }))); });
if ((p_89186 < 0.03)) {
continue;
}
Value X_89187 = ({ Value t212822 = ({ Value t212820 = get(q2_89179, NM(103), SITE(134108)); add(t212820, Value(((num(({ const Value t212818 = T6_89180; ({ const Value t212819[] = {Value((20.0 + j_89185))}; invoke(t212818, NM(61), SITE(134109), t212819, uint32_t(1)); }); })) - 0.5) * 30.0))); }); add(t212822, Value((0.8 * std::sin(({ double t212821 = (num(time_89184) * 0.5); (t212821 + j_89185); }))))); }); double z_89188 = ({ Value t212825 = get(q2_89179, NM(522), SITE(134110)); (num(t212825) - (5.0 * num(({ const Value t212823 = T6_89180; ({ const Value t212824[] = {Value((40.0 + j_89185))}; invoke(t212823, NM(61), SITE(134111), t212824, uint32_t(1)); }); })))); }); double m3_89189 = ({ Value t212826 = get(K2_89178, NM(116), SITE(134112)); (num(t212826) / num(add(Value(z_89188), get(K2_89178, NM(517), SITE(134113))))); }); Value x_89190 = ({ const Value t212827 = K2_89178; ({ const Value t212828[] = {X_89187, Value(z_89188)}; invoke(t212827, NM(523), SITE(134114), t212828, uint32_t(2)); }); }); Value y_89191 = ({ const Value t212829 = K2_89178; ({ const Value t212830[] = {({ Value t212835 = add(({ const Value t212831 = get(K2_89178, NM(104), SITE(134115)); ({ const Value t212832[] = {X_89187, Value(z_89188)}; invoke(t212831, NM(81), SITE(134116), t212832, uint32_t(2)); }); }), Value(0.5)); add(t212835, Value((2.0 * num(({ const Value t212833 = T6_89180; ({ const Value t212834[] = {Value((60.0 + j_89185))}; invoke(t212833, NM(61), SITE(134117), t212834, uint32_t(1)); }); }))))); }), Value(z_89188)}; invoke(t212829, NM(524), SITE(134118), t212830, uint32_t(2)); }); });
(void)({ const Value t212836[] = {K2_89178, x_89190, y_89191, Value(5.0), listed({Value(210.0), Value(255.0), Value(120.0)}), Value((0.5 * p_89186))}; call(G.glow3_3197, undefined, t212836, uint32_t(6)); });
(void)({ const Value t212838 = ({ const Value t212837[] = {listed({Value(236.0), Value(255.0), Value(170.0)}), Value(p_89186)}; call(css12_89182, undefined, t212837, uint32_t(2)); }); set(c2_89181, NM(27), t212838, SITE(134119)); t212838; });
(void)({ const Value t212839 = c2_89181; ({ const Value t212840[] = {Value((num(x_89190) - 0.8)), Value((num(y_89191) - 0.8)), Value(1.6), Value(1.6)}; invoke(t212839, NM(46), SITE(134120), t212840, uint32_t(4)); }); });
(void)({ m3_89189; undefined; });
}
} }
return undefined;
}
// function 112557
Value w14775(const Call& c) { (void)c;   const Value a2_89435 = c.fn->held_()[0]; const Value b_89436 = c.fn->held_()[1]; const Value n3_89437 = c.fn->held_()[2]; const Value y02_89438 = c.fn->held_()[3]; const Value y12_89439 = c.fn->held_()[4];  Value __89440 = c[0]; Value e_89441 = c[1]; 
return listed({listed({add(a2_89435, Value((((num(b_89436) - num(a2_89435)) * num(e_89441)) / num(n3_89437)))), y02_89438}), listed({add(a2_89435, Value((((num(b_89436) - num(a2_89435)) * num(e_89441)) / num(n3_89437)))), y12_89439})});
}
// function 113113
Value w14821(const Call& c) { (void)c;     Value x_89806 = c[0]; 
return listed({listed({x_89806, Value(0.0)}), listed({x_89806, Value(3.4)})});
}
// canefire 113377
Value w14852(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90020 = c[0]; Value i_90021 = c[1]; Value T6_90022 = c[2]; 
Value P15_90023 = ({ const Value t215291[] = {K2_90020, T6_90022}; call(G.P04_3506, undefined, t215291, uint32_t(2)); }); const Value t215292 = T6_90022; needObject(t215292); Value m3_90024 = get(t215292, NM(302), SITE(135453)); Value r4_90025 = get(t215292, NM(61), SITE(135454)); double on14_90026 = ({ Value t215294 = ({ const Value t215293[] = {K2_90020}; call(G.season2_3510, undefined, t215293, uint32_t(1)); }); (num(t215294) * (less(get(get(K2_90020, NM(504), SITE(135455)), NM(542), SITE(135456)), Value(0.2), 0) ? 1.0 : 0.0)); });
(void)({ const Value t215295 = P15_90023; ({ const Value t215296[] = {listed({listed({Value((-130.0)), Value(0.0)}), listed({Value((-120.0)), Value(1.8)}), listed({Value(120.0), Value(1.8)}), listed({Value(130.0), Value(0.0)})}), ({ const Value t215297 = T6_90022; ({ const Value t215298[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t215297, NM(484), SITE(135457), t215298, uint32_t(1)); }); }), Value(false)}; invoke(t215295, NM(487), SITE(135458), t215296, uint32_t(3)); }); });
if ((on14_90026 < 0.1)) {
return undefined;
}
double n3_90027 = 26.0;
{ double e_90029 = 0.0;
for (; (e_90029 < n3_90027); (e_90029 = (e_90029 + 1.0))) {
{
double x_90030 = ({ double t215301 = ((-100.0) + (e_90029 * 8.0)); (t215301 + ((num(({ const Value t215300[] = {Value((e_90029 + 80.0))}; call(r4_90025, undefined, t215300, uint32_t(1)); })) - 0.5) * 18.0)); }); double g_90031 = (0.5 + (1.5 * num(({ const Value t215302[] = {Value((e_90029 + 120.0))}; call(r4_90025, undefined, t215302, uint32_t(1)); })))); double lean6_90032 = (0.6 * std::sin(({ double t215303 = (num(get(K2_90020, NM(507), SITE(135459))) * 2.1); (t215303 + (e_90029 * 2.3)); }))); double h4_90033 = ((({ double t215308 = (3.0 + (4.0 * num(({ const Value t215304[] = {Value(e_90029)}; call(r4_90025, undefined, t215304, uint32_t(1)); })))); (t215308 + (2.4 * std::sin(({ double t215307 = ({ Value t215306 = get(K2_90020, NM(507), SITE(135460)); (num(t215306) * (2.4 + (1.6 * num(({ const Value t215305[] = {Value((e_90029 + 60.0))}; call(r4_90025, undefined, t215305, uint32_t(1)); }))))); }); (t215307 + (e_90029 * 1.7)); })))); }) * g_90031) * on14_90026);
(void)({ const Value t215309 = P15_90023; ({ const Value t215310[] = {listed({listed({Value((x_90030 - (3.4 * g_90031))), Value(1.0)}), listed({Value((x_90030 - (1.8 * g_90031))), Value(((h4_90033 * 0.45) + 1.0))}), listed({Value(((x_90030 + lean6_90032) - 0.8)), Value(((h4_90033 * 0.7) + 1.0))}), listed({Value((x_90030 + lean6_90032)), Value((h4_90033 + 1.0))}), listed({Value((x_90030 + (0.9 * g_90031))), Value(((h4_90033 * 0.55) + 1.0))}), listed({Value((x_90030 + (1.9 * g_90031))), Value(((h4_90033 * 0.72) + 1.0))}), listed({Value((x_90030 + (3.4 * g_90031))), Value(1.0)})}), ({ const Value t215311 = K2_90020; ({ const Value t215312[] = {listed({Value(255.0), Value((150.0 + (60.0 * num(({ const Value t215313[] = {Value((e_90029 + 40.0))}; call(r4_90025, undefined, t215313, uint32_t(1)); }))))), Value(60.0)}), Value(0.85)}; invoke(t215311, NM(479), SITE(135461), t215312, uint32_t(2)); }); }), Value(false)}; invoke(t215309, NM(487), SITE(135462), t215310, uint32_t(3)); }); });
}
} }
(void)({ const Value t215314[] = {K2_90020, ({ const Value t215315 = P15_90023; ({ const Value t215316[] = {Value(0.0)}; invoke(t215315, NM(481), SITE(135463), t215316, uint32_t(1)); }); }), ({ const Value t215317 = P15_90023; ({ const Value t215318[] = {Value(4.0)}; invoke(t215317, NM(485), SITE(135464), t215318, uint32_t(1)); }); }), Value((90.0 * num(m3_90024))), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(((0.2 + (0.5 * num(get(get(K2_90020, NM(207), SITE(135465)), NM(65), SITE(135466))))) * on14_90026))}; call(G.glow3_3197, undefined, t215314, uint32_t(6)); });
Value far8_90028 = ({ const Value t215321 = ({ const Value t215319[] = {Value(((-num(({ const Value t215320 = get(get(K2_90020, NM(504), SITE(135467)), NM(505), SITE(135468)); truthy(t215320) ? t215320 : Value(0.0); }))) * 22.0)), Value((-260.0)), Value(260.0)}; call(G.clamp4_264, undefined, t215319, uint32_t(3)); }); truthy(t215321) ? t215321 : Value(90.0); });
{ double e_90034 = 0.0;
for (; (e_90034 < 60.0); (e_90034 = (e_90034 + 1.0))) {
{
const Value t215325 = listOf(({ Value t215323 = get(K2_90020, NM(507), SITE(135469)); double t215324 = e_90034; f380(t215323, Value(0.012), Value(t215324), get(i_90021, NM(516), SITE(135470))); })); Value u_90035 = element(t215325, 0.0); Value f3_90036 = element(t215325, 1.0); double x_90037 = ({ double t215328 = ({ double t215327 = (num(({ const Value t215326[] = {Value(1.0)}; call(f3_90036, undefined, t215326, uint32_t(1)); })) - 0.5); (t215327 * (150.0 - (60.0 * num(u_90035)))); }); (t215328 + ((num(u_90035) * num(u_90035)) * num(far8_90028))); }); double y_90038 = (3.0 + (Jpow(num(u_90035), 0.85) * 230.0));
(void)({ Value t215340 = get(K2_90020, NM(186), SITE(135471)); Value t215341 = ({ const Value t215329 = P15_90023; ({ const Value t215330[] = {Value(x_90037)}; invoke(t215329, NM(481), SITE(135472), t215330, uint32_t(1)); }); }); Value t215342 = ({ const Value t215331 = P15_90023; ({ const Value t215332[] = {Value(y_90038)}; invoke(t215331, NM(485), SITE(135473), t215332, uint32_t(1)); }); }); double t215343 = (({ double t215334 = (14.0 + (6.0 * num(({ const Value t215333[] = {Value(2.0)}; call(f3_90036, undefined, t215333, uint32_t(1)); })))); (t215334 + (44.0 * num(u_90035))); }) * num(m3_90024)); Value t215344 = ({ const Value t215335 = K2_90020; ({ const Value t215336[] = {({ const Value t215337 = get(K2_90020, NM(207), SITE(135474)); ({ const Value t215338[] = {listed({Value(112.0), Value(102.0), Value(96.0)})}; invoke(t215337, NM(193), SITE(135475), t215338, uint32_t(1)); }); }), get(get(K2_90020, NM(207), SITE(135476)), NM(506), SITE(135477)), Value((0.25 + (0.55 * num(u_90035))))}; invoke(t215335, NM(480), SITE(135478), t215336, uint32_t(3)); }); }); double t215345 = ({ double t215339 = ((0.34 * on14_90026) * Jpow((1.0 - num(u_90035)), 1.2)); (t215339 * Jmin(1.0, (num(u_90035) * 14.0))); }); f417(t215340, t215341, t215342, t215343, t215344, Value(t215345), Value(e_90034)); });
}
} }
return undefined;
}
// function 113734
Value w14890(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90266 = c.fn->held_()[0]; const double dir_90271 = num(c.fn->held_()[1]); const Value u_90269 = c.fn->held_()[2]; const Value K2_90265 = c.fn->held_()[3]; const Value T6_90267 = c.fn->held_()[4]; const Value f3_90268 = c.fn->held_()[5];   
{ double e_90272 = 0.0;
for (; (e_90272 < 2.0); (e_90272 = (e_90272 + 1.0))) {
{
Value X_90273 = ({ Value t216142 = get(q2_90266, NM(103), SITE(135904)); add(t216142, Value((dir_90271 * (num(u_90269) - (e_90272 * 7.0))))); }); Value P15_90274 = ({ const Value t216143[] = {K2_90265, T6_90267, X_90273, Value(({ Value t216144 = add(get(q2_90266, NM(522), SITE(135905)), Value(2.0)); (num(t216144) - (e_90272 * 2.0)); })), Value(dir_90271)}; call(G.afloat3_3551, undefined, t216143, uint32_t(5)); }); double s2_90275 = std::sin(({ double t216145 = (num(get(K2_90265, NM(507), SITE(135906))) * 2.0); (t216145 + e_90272); }));
(void)({ const Value t216146 = P15_90274; ({ const Value t216147[] = {listed({listed({Value((-2.7)), Value(0.6)}), listed({Value((-2.3)), Value((-0.05)), Value((-1.8)), Value((-0.05))}), listed({Value(1.8), Value((-0.05))}), listed({Value(2.3), Value((-0.05)), Value(2.7), Value(0.6)}), listed({Value(0.0), Value(0.2), Value((-2.7)), Value(0.6)})}), ({ const Value t216148[] = {(truthy(e_90272) ? listed({Value(84.0), Value(124.0), Value(96.0)}) : listed({Value(196.0), Value(78.0), Value(58.0)}))}; call(f3_90268, undefined, t216148, uint32_t(1)); })}; invoke(t216146, NM(722), SITE(135907), t216147, uint32_t(2)); }); });
for (Walk t216149(listed({listed({Value((-1.3)), Value(0.0)}), listed({Value(1.1), Value(1.0)})})); t216149.next();) { const Value t216150 = listOf(t216149.now()); Value x_90276 = element(t216150, 0.0); Value k_90277 = element(t216150, 1.0);
{
(void)({ const Value t216151[] = {K2_90265, P15_90274, x_90276, Value(0.2), ({ const Value t216152[] = {({ Value t216154 = G.SHADE_3439; element(t216154, Jmod(double(i32(num(add(({ Value t216153 = get(q2_90266, NM(532), SITE(135908)); add(t216153, Value((e_90272 * 2.0))); }), k_90277))) & i32(1023.0)), 6.0)); })}; call(f3_90268, undefined, t216152, uint32_t(1)); }), ({ const Value t216155[] = {(truthy(k_90277) ? listed({Value(150.0), Value(108.0), Value(84.0)}) : listed({Value(188.0), Value(146.0), Value(116.0)}))}; call(f3_90268, undefined, t216155, uint32_t(1)); })}; call(G.body_3516, undefined, t216151, uint32_t(6)); });
(void)({ const Value t216156 = P15_90274; ({ const Value t216157[] = {listed({listed({listed({add(add(x_90276, Value(0.5)), Value((0.2 * s2_90275))), Value(1.3)}), listed({Value((num(add(x_90276, Value(0.2))) - (0.2 * s2_90275))), Value((-0.1))})})}), ({ const Value t216158[] = {listed({Value(176.0), Value(146.0), Value(100.0)})}; call(f3_90268, undefined, t216158, uint32_t(1)); }), Value(1.3)}; invoke(t216156, NM(210), SITE(135909), t216157, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// beach3 114410
Value w14965(const Call& c) { Globals& G = *now_; (void)c;     Value X_90641 = c[0]; Value z_90642 = c[1]; Value base11_90643 = c[2]; Value k_90644 = c[3]; Value sd_90645 = c[4]; 
Value shore6_90646 = add(({ const Value t217136[] = {sd_90645, X_90641}; call(G.SHORE_3200, undefined, t217136, uint32_t(2)); }), Value(6.0)); Value n3_90647 = ({ const Value t217137[] = {sd_90645, k_90644, X_90641, Value(((num(z_90642) * 0.42) + 230.0)), Value(((num(z_90642) * 0.15) + 70.0)), Value(((num(z_90642) * 0.05) + 22.0))}; call(G.N33_3586, undefined, t217137, uint32_t(6)); });
if (less(z_90642, shore6_90646, 0)) {
return ({ Value t217142 = ({ const Value t217138[] = {Value((num(base11_90643) - 0.6)), ({ const Value t217139[] = {Value(Jmax(2.3, (num(base11_90643) - 3.2))), Value(0.9), ({ const Value t217140[] = {z_90642, Value(58.0), shore6_90646}; call(G.ease_267, undefined, t217140, uint32_t(3)); })}; call(G.mix3_265, undefined, t217139, uint32_t(3)); }), ({ const Value t217141[] = {z_90642, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t217141, uint32_t(3)); })}; call(G.mix3_265, undefined, t217138, uint32_t(3)); }); add(t217142, Value((0.25 * num(n3_90647)))); });
}
return Value(((less(z_90642, Value(1500.0), 1) && less(({ const Value t217143[] = {sd_90645, k_90644, X_90641, z_90642, Value(0.3)}; call(G.key_3587, undefined, t217143, uint32_t(5)); }), Value(0.0), 1)) ? (2.5 + (0.0004 * num(z_90642))) : (-8.0)));
}
// function 114620
Value w14981(const Call& c) { (void)c;     Value e_90683 = c[0]; 
return Value(less(get(e_90683, NM(65), SITE(136489)), Value(0.3), 1));
}
// species 114730
Value w14986(const Call& c) { (void)c;     Value r4_90688 = c[0]; 
return (less(r4_90688, Value(0.6), 0) ? listed({TX(13515), Value(13.0), Value(23.0)}) : (less(r4_90688, Value(0.8), 0) ? listed({TX(2248), Value(6.0), Value(11.0)}) : (less(r4_90688, Value(0.92), 0) ? listed({TX(2242), Value(8.0), Value(13.0)}) : listed({TX(13482), Value(9.0), Value(16.0)}))));
}
// function 115109
Value w15011(const Call& c) { (void)c;     Value e_90713 = c[0]; 
return Value(less(get(get(e_90713, NM(504), SITE(136521)), NM(542), SITE(136522)), Value(0.3), 0));
}
// function 115293
Value w15022(const Call& c) { (void)c;     Value p_90741 = c[0]; 
return add(({ const Value t217232 = Value((std::floor((num(p_90741) * 190.0)) / 100.0)); ({ const Value t217233[] = {Value(2.0)}; invoke(t217232, NM(437), SITE(136567), t217233, uint32_t(1)); }); }), TX(14));
}
// function 115665
Value w15049(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90831 = c[0]; const Value t217358 = c[1]; needObject(t217358); Value put7_90832 = get(t217358, NM(691), SITE(136676)); Value seed2_90833 = get(t217358, NM(516), SITE(136677)); 
Value q2_90834 = ({ const Value t217359[] = {seed2_90833, Value(7004.0), get(c2_90831, NM(80), SITE(136678))}; call(G.hash_268, undefined, t217359, uint32_t(3)); }); Value what_90835 = (less(q2_90834, get(G.RARE2_3626, NM(2210), SITE(136681)), 0) ? TX(13564) : (less(q2_90834, ({ Value t217360 = get(G.RARE2_3626, NM(2210), SITE(136679)); add(t217360, get(G.RARE2_3626, NM(3348), SITE(136680))); }), 0) ? TX(657) : TX(2)));
if (truthy(({ const Value t217361 = what_90835; !truthy(t217361) ? t217361 : Value(less(get(c2_90831, NM(207), SITE(136682)), Value(6000.0), 1)); }))) {
(void)({ const Value t217362[] = {TX(587), Value(({ Value t217365 = get(c2_90831, NM(207), SITE(136683)); (num(t217365) * num(({ const Value t217363[] = {Value(0.34), Value(0.66), ({ const Value t217364[] = {seed2_90833, Value(7005.0), get(c2_90831, NM(80), SITE(136684))}; call(G.hash_268, undefined, t217364, uint32_t(3)); })}; call(G.mix3_265, undefined, t217363, uint32_t(3)); }))); })), made(SHAPE(2144), {what_90835, Value(Jround(num((equal(what_90835, TX(13564)) ? ({ const Value t217366[] = {Value(300.0), Value(400.0), ({ const Value t217367[] = {seed2_90833, Value(7006.0), get(c2_90831, NM(80), SITE(136685))}; call(G.hash_268, undefined, t217367, uint32_t(3)); })}; call(G.mix3_265, undefined, t217366, uint32_t(3)); }) : ({ const Value t217368[] = {Value(900.0), Value(1300.0), ({ const Value t217369[] = {seed2_90833, Value(7006.0), get(c2_90831, NM(80), SITE(136686))}; call(G.hash_268, undefined, t217369, uint32_t(3)); })}; call(G.mix3_265, undefined, t217368, uint32_t(3)); }))))), Value(std::floor((1000000.0 * num(({ const Value t217370[] = {seed2_90833, Value(7007.0), get(c2_90831, NM(80), SITE(136687))}; call(G.hash_268, undefined, t217370, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put7_90832, undefined, t217362, uint32_t(3)); });
}
if ((equal(what_90835, TX(657)) && less(({ const Value t217371[] = {seed2_90833, Value(7008.0), get(c2_90831, NM(80), SITE(136688))}; call(G.hash_268, undefined, t217371, uint32_t(3)); }), Value(0.6), 0))) {
(void)({ const Value t217372[] = {TX(587), ({ Value t217376 = add(get(({ const Value t217373 = get(c2_90831, NM(637), SITE(136689)); ({ const Value t217374[] = {Value((-1.0))}; invoke(t217373, NM(81), SITE(136690), t217374, uint32_t(1)); }); }), NM(7), SITE(136691)), Value(150.0)); add(t217376, Value((200.0 * num(({ const Value t217375[] = {seed2_90833, Value(7009.0), get(c2_90831, NM(80), SITE(136692))}; call(G.hash_268, undefined, t217375, uint32_t(3)); }))))); }), made(SHAPE(2144), {TX(13565), Value(74.0), Value(std::floor((1000000.0 * num(({ const Value t217377[] = {seed2_90833, Value(7007.0), get(c2_90831, NM(80), SITE(136693))}; call(G.hash_268, undefined, t217377, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put7_90832, undefined, t217372, uint32_t(3)); });
}
return undefined;
}
// feels 115707
Value w15061(const Call& c) { Globals& G = *now_; (void)c;     Value w_90868 = c[0]; Value s2_90869 = c[1]; Value hour_90870 = c[2]; 
double h4_90871 = Jmod((Jmod(num(hour_90870), 24.0) + 24.0), 24.0); double day17_90872 = (Jpow(Jmax(0.0, std::sin((((h4_90871 - 6.2) / 11.6) * M_PI))), 0.35) * (((h4_90871 > 6.2) && (h4_90871 < 17.8)) ? 1.0 : 0.0)); Value cool_90873 = ({ const Value t217419[] = {Value((((h4_90871 > 12.0) ? (h4_90871 - 17.8) : (h4_90871 + 6.2)) / 12.0))}; call(G.clamp4_264, undefined, t217419, uint32_t(1)); }); const Value t217422 = listOf(({ const Value t217420 = w_90868; ({ const Value t217421[] = {s2_90869}; invoke(t217420, NM(658), SITE(136722), t217421, uint32_t(1)); }); })); Value a2_90875 = element(t217422, 0.0); Value b_90876 = element(t217422, 1.0); Value t_90877 = element(t217422, 2.0); Value dome3_90878 = get(({ const Value t217423[] = {w_90868, s2_90869}; call(G.chapter_3627, undefined, t217423, uint32_t(2)); }), NM(1070), SITE(136723)); Value L5_90879 = ({ Value t217425; t217425 = ({ const Value t217426 = dome3_90878; if (t217426.none()) goto L217424; get(t217426, NM(2939), SITE(136724)); }); L217424: t217425; }); double air_90880 = ({ Value t217439 = ({ const Value t217427[] = {w_90868, s2_90869}; call(G.depthAt_3637, undefined, t217427, uint32_t(2)); }); Jmax(num(t217439), (truthy(L5_90879) ? ({ Value t217438 = ({ const Value t217428[] = {s2_90869, element(get(element(L5_90879, 0.0), NM(1718), SITE(136725)), 0.0), Value((num(({ const Value t217429 = get(element(L5_90879, 0.0), NM(1718), SITE(136726)); ({ const Value t217430[] = {Value((-1.0))}; invoke(t217429, NM(81), SITE(136727), t217430, uint32_t(1)); }); })) - 30.0))}; call(G.ease_267, undefined, t217428, uint32_t(3)); }); (num(t217438) * (1.0 - num(({ const Value t217431[] = {s2_90869, add(element(get(({ const Value t217432 = L5_90879; ({ const Value t217433[] = {Value((-1.0))}; invoke(t217432, NM(81), SITE(136728), t217433, uint32_t(1)); }); }), NM(1718), SITE(136729)), 0.0), Value(30.0)), ({ const Value t217436 = get(({ const Value t217434 = L5_90879; ({ const Value t217435[] = {Value((-1.0))}; invoke(t217434, NM(81), SITE(136730), t217435, uint32_t(1)); }); }), NM(1718), SITE(136731)); ({ const Value t217437[] = {Value((-1.0))}; invoke(t217436, NM(81), SITE(136732), t217437, uint32_t(1)); }); })}; call(G.ease_267, undefined, t217431, uint32_t(3)); })))); }) : 0.0)); });
return Value(Jround(num(({ const Value t217440[] = {({ const Value t217441[] = {f15062(a2_90875, cool_90873, day17_90872), f15062(b_90876, cool_90873, day17_90872), t_90877}; call(G.mix3_265, undefined, t217441, uint32_t(3)); }), Value(21.0), Value(air_90880)}; call(G.mix3_265, undefined, t217440, uint32_t(3)); }))));
}
// r4 116351
Value f15136(double i_91323, Value sd_91313) { Globals& G = *now_; 
return ({ const Value t218285[] = {sd_91313, Value(62.0), Value(i_91323)}; call(G.hash_268, undefined, t218285, uint32_t(3)); });
}
// function 116464
Value w15142(const Call& c) { (void)c;     Value v_91378 = c[0]; 
return Value((num(v_91378) * 0.4));
}
// ball3 116646
Value w15173(const Call& c) { (void)c;     Value E2_91483 = c[0]; Value x_91484 = c[1]; Value y_91485 = c[2]; Value t218666 = c[3]; if (t218666.undef()) t218666 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value q2_91486 = t218666; Value t218667 = c[4]; if (t218667.undef()) t218667 = Value(0.11); Value R6_91487 = t218667; 
return ({ const Value t218668 = get(E2_91483, NM(887), SITE(137279)); ({ const Value t218669[] = {x_91484, y_91485, R6_91487, ({ const Value t218670 = E2_91483; ({ const Value t218671[] = {q2_91486}; invoke(t218670, NM(178), SITE(137280), t218671, uint32_t(1)); }); }), Value(true)}; invoke(t218668, NM(349), SITE(137281), t218669, uint32_t(5)); }); });
}
// remember 117091
Value w15222(const Call& c) { Globals& G = *now_; (void)c;     Value w_91675 = c[0]; Value k_91676 = c[1]; Value make6_91677 = c[2]; 
Value m3_91678 = ({ const Value t219137 = G.places_3708; ({ const Value t219138[] = {w_91675}; invoke(t219137, NM(75), SITE(137616), t219138, uint32_t(1)); }); });
if (!truthy(m3_91678)) {
(void)({ const Value t219139 = G.places_3708; ({ const Value t219140[] = {w_91675, (m3_91678 = construct(global(NM(653), SITE(137617)), nullptr, uint32_t(0)))}; invoke(t219139, NM(76), SITE(137618), t219140, uint32_t(2)); }); });
}
Value q2_91679 = ({ const Value t219141 = m3_91678; ({ const Value t219142[] = {k_91676}; invoke(t219141, NM(75), SITE(137619), t219142, uint32_t(1)); }); });
if (!truthy(q2_91679)) {
{
if (less(get(m3_91678, NM(111), SITE(137620)), Value(24.0), 1)) {
(void)({ const Value t219143 = m3_91678; ({ const Value t219144[] = {get(({ const Value t219146 = ({ const Value t219145 = m3_91678; invoke(t219145, NM(112), SITE(137621), nullptr, uint32_t(0)); }); invoke(t219146, NM(113), SITE(137622), nullptr, uint32_t(0)); }), NM(114), SITE(137623))}; invoke(t219143, NM(115), SITE(137624), t219144, uint32_t(1)); }); });
}
(void)({ const Value t219147 = m3_91678; ({ const Value t219148[] = {k_91676, (q2_91679 = call(make6_91677, undefined, nullptr, uint32_t(0)))}; invoke(t219147, NM(76), SITE(137625), t219148, uint32_t(2)); }); });
}
}
return q2_91679;
}
// function 119226
Value w15303(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_91866 = c.fn->held_()[0];  Value q2_91867 = c[0]; 
return ({ const Value t219458[] = {K2_91866, Value((num(get(q2_91867, NM(60), SITE(137874))) - 3.0)), add(get(q2_91867, NM(129), SITE(137875)), Value(3.0))}; call(G.spanIn_3782, undefined, t219458, uint32_t(3)); });
}
// function 121257
Value w15437(const Call& c) { (void)c;   const double x_92596 = num(c.fn->held_()[0]); const double w_92598 = num(c.fn->held_()[1]); const double y_92597 = num(c.fn->held_()[2]); const double h4_92599 = num(c.fn->held_()[3]); const double k_92600 = num(c.fn->held_()[4]);  Value u_92601 = c[0]; 
return listed({listed({Value((x_92596 + (num(u_92601) * w_92598))), Value(((y_92597 - h4_92599) - ((num(u_92601) * k_92600) * 0.5)))}), listed({Value((x_92596 + (num(u_92601) * w_92598))), Value(((y_92597 + h4_92599) - ((num(u_92601) * k_92600) * 0.5)))})});
}
// function 122274
Value w15544(const Call& c) { (void)c;   const Value x_93167 = c.fn->held_()[0]; const Value R6_93168 = c.fn->held_()[1]; const Value k_93171 = c.fn->held_()[2]; const Value y_93169 = c.fn->held_()[3];  Value d_93173 = c[0]; 
return listed({listed({listed({Value(({ Value t222773 = add(x_93167, Value((num(d_93173) * num(R6_93168)))); (num(t222773) - (0.5 * num(k_93171))); })), Value((num(y_93169) - 0.1))}), listed({({ Value t222774 = add(x_93167, Value((num(d_93173) * num(R6_93168)))); add(t222774, Value((0.5 * num(k_93171)))); }), add(y_93169, Value((1.3 * num(k_93171))))})}), listed({listed({({ Value t222775 = add(x_93167, Value((num(d_93173) * num(R6_93168)))); add(t222775, Value((0.5 * num(k_93171)))); }), Value((num(y_93169) - 0.1))}), listed({Value(({ Value t222776 = add(x_93167, Value((num(d_93173) * num(R6_93168)))); (num(t222776) - (0.5 * num(k_93171))); })), add(y_93169, Value((1.3 * num(k_93171))))})})});
}
// function 122410
Value w15564(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93312 = c.fn->held_()[0];  Value i_93313 = c[0]; 
return ({ const Value t223005[] = {add(s2_93312, i_93313), Value(((((num(i_93313) / 5.0) * 2.0) - 1.0) * 0.42)), Value((0.42 + (0.16 * num(({ const Value t223006[] = {s2_93312, i_93313}; call(G.hash_268, undefined, t223006, uint32_t(2)); }))))), Value(0.24), Value(0.3), Value(10.0), Value(0.2)}; call(G.blob2_3209, undefined, t223005, uint32_t(7)); });
}
// function 122465
Value w15574(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_93362 = c.fn->held_()[0]; const Value b_93363 = c.fn->held_()[1]; const Value k_93361 = c.fn->held_()[2];  Value set__93364 = c[0]; Value h4_93365 = c[1]; Value all6_93366 = c[2]; 
(void)(G.POOL3_3960 = all6_93366);
(void)({ Value t223061 = G.HELD_3959; ({ const Value t223060 = listed({({ const Value t223057[] = {Value(6.0), ({ const Value t223058[] = {a2_93362}; call(G.mid3_3226, undefined, t223058, uint32_t(1)); })}; call(set__93364, undefined, t223057, uint32_t(2)); }), ({ const Value t223059[] = {Value(6.0), b_93363}; call(set__93364, undefined, t223059, uint32_t(2)); })}); put(t223061, k_93361, t223060); t223060; }); });
return element(element(G.HELD_3959, k_93361), 0.0);
}
// treeOf 122470
Value w15575(const Call& c) { Globals& G = *now_; (void)c;     Value k_93367 = c[0]; Value s2_93368 = c[1]; 
return ({ const Value t223073 = ({ Value t223071 = ({ const Value t223070 = ({ const Value t223068 = ({ Value t223063; t223063 = ({ const Value t223064 = G.POOL3_3960; if (t223064.none()) goto L223062; element(t223064, k_93367); }); L223062: t223063; }); truthy(t223068) ? t223068 : ({ Value t223066; t223066 = ({ const Value t223067 = element(G.HELD_3959, k_93367); if (t223067.none()) goto L223065; element(t223067, 0.0); }); L223065: t223066; }); }); truthy(t223070) ? t223070 : ({ const Value t223069[] = {Value(1.0), G.sugi_3942}; call(G.set7_3203, undefined, t223069, uint32_t(2)); }); }); element(t223071, Jmod(num(s2_93368), 6.0)); }); truthy(t223073) ? t223073 : element(({ const Value t223072[] = {Value(1.0), G.sugi_3942}; call(G.set7_3203, undefined, t223072, uint32_t(2)); }), 0.0); });
}
// lookAt2 122999
Value w15595(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93473 = c[0]; Value X_93474 = c[1]; 
return ({ const Value t223310[] = {get(K2_93473, NM(515), SITE(139972)), X_93474}; call(G.lookOf_995, undefined, t223310, uint32_t(2)); });
}
// function 123106
Value w15609(const Call& c) { (void)c;     Value z_93572 = c[0]; 
return Value(double(i32(num(z_93572)) | i32(0.0)));
}
// function 123671
Value w15625(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93629 = c.fn->held_()[0]; const Value P15_93630 = c.fn->held_()[1]; const Value G23_93633 = c.fn->held_()[2]; const double n3_93635 = num(c.fn->held_()[3]); const Value X_93634 = c.fn->held_()[4]; const Value r4_93631 = c.fn->held_()[5];   
return ({ const Value t223513[] = {K2_93629, P15_93630, Value(0.0), Value((num(G23_93633) * 0.48)), Value((n3_93635 + 1.0)), X_93634, made(SHAPE(2209), {Value((7.0 + double(i32((num(({ const Value t223514[] = {Value(3.0)}; call(r4_93631, undefined, t223514, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_4004, undefined, t223513, uint32_t(7)); });
}
// lattice2 124215
Value w15647(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93697 = c[0]; Value P15_93698 = c[1]; Value a2_93699 = c[2]; Value b_93700 = c[3]; Value w_93701 = c[4]; Value h4_93702 = c[5]; Value wood5_93703 = c[6]; Value s2_93704 = c[7]; Value t223583 = c[8]; if (t223583.undef()) t223583 = Value(0.16); Value step5_93705 = t223583; 
Value on14_93706 = ({ const Value t223584[] = {K2_93697, ({ const Value t223585[] = {s2_93704, Value(5.0)}; call(G.hash_268, undefined, t223585, uint32_t(2)); }), Value(0.4)}; call(G.windows2_3927, undefined, t223584, uint32_t(3)); });
(void)({ const Value t223586 = P15_93698; ({ const Value t223587[] = {a2_93699, b_93700, w_93701, h4_93702, ({ const Value t223588 = K2_93697; ({ const Value t223589[] = {({ const Value t223590 = K2_93697; ({ const Value t223591[] = {({ const Value t223592 = get(K2_93697, NM(207), SITE(140110)); ({ const Value t223593[] = {listed({Value(64.0), Value(52.0), Value(44.0)})}; invoke(t223592, NM(193), SITE(140111), t223593, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(116.0)}), Value((0.8 * num(on14_93706)))}; invoke(t223590, NM(480), SITE(140112), t223591, uint32_t(3)); }); })}; invoke(t223588, NM(479), SITE(140113), t223589, uint32_t(1)); }); })}; invoke(t223586, NM(488), SITE(140114), t223587, uint32_t(5)); }); });
Value l_93707 = Value(array()); double n3_93708 = Jmax(4.0, ({ double t223594 = Jround((num(w_93701) / num(step5_93705))); Jmin(t223594, Jround(((num(w_93701) * num(get(P15_93698, NM(302), SITE(140115)))) / 2.6))); }));
{ double e_93709 = 0.0;
for (; (e_93709 <= n3_93708); (e_93709 = (e_93709 + 1.0))) {
(void)({ const Value t223596 = l_93707; ({ const Value t223597[] = {listed({listed({add(a2_93699, Value(((num(w_93701) * e_93709) / n3_93708))), b_93700}), listed({add(a2_93699, Value(((num(w_93701) * e_93709) / n3_93708))), add(b_93700, h4_93702)})})}; invoke(t223596, NM(2), SITE(140116), t223597, uint32_t(1)); }); });
} }
(void)({ const Value t223598 = l_93707; ({ const Value t223599[] = {listed({listed({a2_93699, add(b_93700, Value((num(h4_93702) * 0.6)))}), listed({add(a2_93699, w_93701), add(b_93700, Value((num(h4_93702) * 0.6)))})})}; invoke(t223598, NM(2), SITE(140117), t223599, uint32_t(1)); }); });
(void)({ const Value t223600 = P15_93698; ({ const Value t223601[] = {l_93707, wood5_93703, Value(Jmax(0.7, (0.06 * num(get(P15_93698, NM(302), SITE(140118))))))}; invoke(t223600, NM(210), SITE(140119), t223601, uint32_t(3)); }); });
return undefined;
}
// function 124522
Value w15662(const Call& c) { (void)c;   const Value K2_93791 = c.fn->held_()[0]; const Value z_93793 = c.fn->held_()[1];  Value x_93799 = c[0]; 
return ({ const Value t223774 = get(K2_93791, NM(104), SITE(140199)); ({ const Value t223775[] = {x_93799, z_93793}; invoke(t223774, NM(81), SITE(140200), t223775, uint32_t(2)); }); });
}
// function 124534
Value w15665(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93814 = c.fn->held_()[0]; const Value P15_93815 = c.fn->held_()[1]; const Value seed2_93817 = c.fn->held_()[2];  const Value t223791 = listOf(c[0]); Value a2_93818 = element(t223791, 0.0); Value h4_93819 = element(t223791, 1.0); Value n3_93820 = element(t223791, 2.0); Value e_93821 = c[1]; 
return ({ const Value t223792[] = {K2_93814, P15_93815, a2_93818, h4_93819, n3_93820, ({ const Value t223793[] = {add(seed2_93817, e_93821), Value(6.0)}; call(G.mod2_3980, undefined, t223793, uint32_t(2)); })}; call(G.grow2_3967, undefined, t223792, uint32_t(6)); });
}
// quay3 124987
Value w15672(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93875 = c[0]; Value P15_93876 = c[1]; Value w_93877 = c[2]; Value T6_93878 = c[3]; Value s2_93879 = c[4]; 
(void)({ const Value t223922 = P15_93876; ({ const Value t223923[] = {Value((-num(w_93877))), Value((-9.0)), Value((2.0 * num(w_93877))), Value(11.0), ({ const Value t223924 = T6_93878; ({ const Value t223925[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t223924, NM(484), SITE(140266), t223925, uint32_t(1)); }); })}; invoke(t223922, NM(488), SITE(140267), t223923, uint32_t(5)); }); });
(void)({ const Value t223926 = P15_93876; ({ const Value t223927[] = {Value((-num(w_93877))), Value(0.6), Value((2.0 * num(w_93877))), Value(1.6), ({ const Value t223928 = T6_93878; ({ const Value t223929[] = {(equal(s2_93879, ({ 0.0; undefined; })) ? listed({Value(150.0), Value(150.0), Value(144.0)}) : listed({Value(110.0), Value(127.0), Value(84.0)}))}; invoke(t223928, NM(484), SITE(140268), t223929, uint32_t(1)); }); }), Value(false)}; invoke(t223926, NM(488), SITE(140269), t223927, uint32_t(6)); }); });
if (!equal(s2_93879, ({ 0.0; undefined; }))) {
{
{ double e_93880 = 0.0;
for (; (e_93880 < 14.0); (e_93880 = (e_93880 + 1.0))) {
if ((std::fabs((e_93880 - 6.5)) > 2.4)) {
(void)({ const Value t223931[] = {K2_93875, P15_93876, Value(({ double t223933 = ((-num(w_93877)) + 8.0); (t223933 + (({ double t223932 = e_93880; (t223932 * ((2.0 * num(w_93877)) - 16.0)); }) / 13.0)); })), Value((8.0 + (4.0 * num(({ const Value t223934[] = {s2_93879, Value(e_93880)}; call(G.hash_268, undefined, t223934, uint32_t(2)); }))))), TX(2446), Value(Jmod(e_93880, 6.0)), null, Value(1.6)}; call(G.grow2_3967, undefined, t223931, uint32_t(8)); });
}
} }
}
}
return undefined;
}
// DAYTIME 126448
Value w15789(const Call& c) { Globals& G = *now_; (void)c;     Value t_94701 = c[0]; 
return Value(Jmin(1.0, ({ double t226243 = ({ double t226241 = (0.05 + (0.75 * num(({ const Value t226239[] = {t_94701, Value(11.0), Value(2.4)}; call(G.bump2_4090, undefined, t226239, uint32_t(3)); })))); (t226241 + (0.8 * num(({ const Value t226240[] = {t_94701, Value(15.6), Value(2.4)}; call(G.bump2_4090, undefined, t226240, uint32_t(3)); })))); }); (t226243 + (0.3 * num(({ const Value t226242[] = {t_94701, Value(19.0), Value(1.6)}; call(G.bump2_4090, undefined, t226242, uint32_t(3)); })))); })));
}
// yukatas 126896
Value w15832(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95018 = c[0]; Value q2_95019 = c[1]; Value T6_95020 = c[2]; 
double n3_95021 = (2.0 + double(i32((num(({ const Value t227213 = T6_95020; ({ const Value t227214[] = {Value(3.0)}; invoke(t227213, NM(61), SITE(142036), t227214, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
(void)({ const Value t227215[] = {K2_95018, q2_95019, T6_95020, Value(n3_95021), Value(40.0), Value(0.7), Value(function(w15833, "", 4, {K2_95018, q2_95019, T6_95020}, 2))}; call(G.walkers3_4077, undefined, t227215, uint32_t(7)); });
return undefined;
}
// fireworks 127121
Value w15857(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95167 = c[0]; Value q2_95168 = c[1]; Value T6_95169 = c[2]; 
const Value t227760 = K2_95167; needObject(t227760); Value c2_95170 = get(t227760, NM(186), SITE(142376)); Value L5_95171 = get(t227760, NM(207), SITE(142377)); Value C7_95172 = listed({listed({Value(255.0), Value(110.0), Value(90.0)}), listed({Value(120.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(160.0), Value(255.0), Value(170.0)}), listed({Value(255.0), Value(140.0), Value(220.0)}), listed({Value(250.0), Value(250.0), Value(255.0)})});
if (less(({ const Value t227761[] = {K2_95167}; call(G.eve3_3926, undefined, t227761, uint32_t(1)); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t227762 = c2_95170; invoke(t227762, NM(35), SITE(142378), nullptr, uint32_t(0)); });
(void)({ const Value t227763 = TX(750); set(c2_95170, NM(468), t227763, SITE(142379)); t227763; });
{ Box* j_95173 = box(Value(0.0));
for (bool t227764 = false;; t227764 = true) { if (t227764) { j_95173 = box(j_95173->v); (j_95173->v = Value((num(j_95173->v) + 1.0)));
 } if (!less(j_95173->v, Value(4.0), 0)) break;
{
Value p_95174 = ({ double t227768 = ({ Value t227766 = get(K2_95167, NM(507), SITE(142380)); (num(t227766) / (3.4 + (0.7 * num(({ const Value t227765[] = {get(q2_95168, NM(532), SITE(142381)), j_95173->v}; call(G.hash_268, undefined, t227765, uint32_t(2)); }))))); }); add(Value(t227768), ({ const Value t227767[] = {get(q2_95168, NM(532), SITE(142382)), j_95173->v, Value(1.0)}; call(G.hash_268, undefined, t227767, uint32_t(3)); })); }); double k_95175 = std::floor(num(p_95174)); double u_95176 = (num(p_95174) - k_95175); Value X_95178 = ({ Value t227770 = get(T6_95169, NM(7), SITE(142383)); add(t227770, Value(({ double t227769 = ((num(f15858(1.0, q2_95168, j_95173, k_95175)) - 0.5) * 210.0); (t227769 * num(get(T6_95169, NM(302), SITE(142384)))); }))); }); double H7_95179 = ({ double t227771 = (90.0 + (130.0 * num(f15858(2.0, q2_95168, j_95173, k_95175)))); (t227771 * num(get(T6_95169, NM(302), SITE(142385)))); });
if (less(f15858(9.0, q2_95168, j_95173, k_95175), Value(0.2), 0)) {
continue;
}
if ((u_95176 < 0.25)) {
{
double e2_95189 = (u_95176 / 0.25);
(void)({ const Value t227775 = ({ const Value t227772 = K2_95167; ({ const Value t227773[] = {listed({Value(255.0), Value(230.0), Value(180.0)}), Value((0.8 * num(({ const Value t227774[] = {K2_95167}; call(G.eve3_3926, undefined, t227774, uint32_t(1)); }))))}; invoke(t227772, NM(479), SITE(142386), t227773, uint32_t(2)); }); }); set(c2_95170, NM(27), t227775, SITE(142387)); t227775; });
(void)({ const Value t227776 = c2_95170; ({ const Value t227777[] = {Value((num(X_95178) - 0.7)), Value((num(get(T6_95169, NM(8), SITE(142388))) - (H7_95179 * (1.0 - Jpow((1.0 - e2_95189), 2.0))))), Value(1.4), Value(5.0)}; invoke(t227776, NM(46), SITE(142389), t227777, uint32_t(4)); }); });
continue;
}
}
double e_95180 = ((u_95176 - 0.25) / 0.75); double R6_95181 = (({ double t227778 = (34.0 + (40.0 * num(f15858(3.0, q2_95168, j_95173, k_95175)))); (t227778 * num(get(T6_95169, NM(302), SITE(142390)))); }) * (1.0 - Jpow((1.0 - e_95180), 3.0))); double a2_95182 = (Jpow((1.0 - e_95180), 1.2) * num(({ const Value t227779[] = {K2_95167}; call(G.eve3_3926, undefined, t227779, uint32_t(1)); }))); Value col_95183 = element(C7_95172, double(i32((num(f15858(4.0, q2_95168, j_95173, k_95175)) * 6.0)) | i32(0.0))); Value col2_95184 = element(C7_95172, double(i32((num(f15858(5.0, q2_95168, j_95173, k_95175)) * 6.0)) | i32(0.0))); double n3_95185 = 26.0; bool will_95186 = less(f15858(6.0, q2_95168, j_95173, k_95175), Value(0.3), 0); double fall3_95187 = (((e_95180 * e_95180) * (will_95186 ? 40.0 : 16.0)) * num(get(T6_95169, NM(302), SITE(142391))));
if ((e_95180 < 0.3)) {
(void)({ const Value t227780[] = {K2_95167, X_95178, Value((num(get(T6_95169, NM(8), SITE(142392))) - H7_95179)), Value(((R6_95181 * 1.6) + 8.0)), col_95183, Value(((0.5 * (1.0 - (e_95180 / 0.3))) * num(({ const Value t227781[] = {K2_95167}; call(G.eve3_3926, undefined, t227781, uint32_t(1)); }))))}; call(G.glow3_3197, undefined, t227780, uint32_t(6)); });
}
for (Walk t227782(listed({listed({Value(1.0), col_95183}), listed({Value(0.62), col2_95184})})); t227782.next();) { const Value t227783 = listOf(t227782.now()); Value rr2_95190 = element(t227783, 0.0); Value qq_95191 = element(t227783, 1.0);
{
(void)({ const Value t227784 = c2_95170; invoke(t227784, NM(119), SITE(142393), nullptr, uint32_t(0)); });
{ double s2_95192 = 0.0;
for (; (s2_95192 < n3_95185); (s2_95192 = (s2_95192 + 1.0))) {
{
Value A3_95193 = ({ double t227787 = ({ double t227786 = (s2_95192 / n3_95185); (t227786 * G.TAU54_3905); }); add(Value(t227787), f15858(7.0, q2_95168, j_95173, k_95175)); }); Value x_95194 = add(X_95178, Value(((std::cos(num(A3_95193)) * R6_95181) * num(rr2_95190)))); double y_95195 = (({ double t227788 = (num(get(T6_95169, NM(8), SITE(142394))) - H7_95179); (t227788 - ((std::sin(num(A3_95193)) * R6_95181) * num(rr2_95190))); }) + fall3_95187);
(void)({ const Value t227789 = c2_95170; ({ const Value t227790[] = {add(X_95178, Value((((std::cos(num(A3_95193)) * R6_95181) * num(rr2_95190)) * (will_95186 ? 0.5 : 0.8)))), Value((({ double t227791 = (num(get(T6_95169, NM(8), SITE(142395))) - H7_95179); (t227791 - (((std::sin(num(A3_95193)) * R6_95181) * num(rr2_95190)) * (will_95186 ? 0.5 : 0.8))); }) + (fall3_95187 * 0.8)))}; invoke(t227789, NM(326), SITE(142396), t227790, uint32_t(2)); }); });
(void)({ const Value t227792 = c2_95170; ({ const Value t227793[] = {x_95194, Value(y_95195)}; invoke(t227792, NM(276), SITE(142397), t227793, uint32_t(2)); }); });
}
} }
(void)({ const Value t227796 = ({ const Value t227794 = K2_95167; ({ const Value t227795[] = {qq_95191, Value(a2_95182)}; invoke(t227794, NM(479), SITE(142398), t227795, uint32_t(2)); }); }); set(c2_95170, NM(289), t227796, SITE(142399)); t227796; });
(void)({ const double t227797 = 1.3; set(c2_95170, NM(290), Value(t227797), SITE(142400)); t227797; });
(void)({ const Value t227798 = c2_95170; invoke(t227798, NM(291), SITE(142401), nullptr, uint32_t(0)); });
}
}
if (({ Value t227799 = get(get(K2_95167, NM(504), SITE(142402)), NM(623), SITE(142403)); !equal(t227799, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t227802 = ({ const Value t227800 = K2_95167; ({ const Value t227801[] = {col_95183, Value((0.1 * a2_95182))}; invoke(t227800, NM(479), SITE(142404), t227801, uint32_t(2)); }); }); set(c2_95170, NM(27), t227802, SITE(142405)); t227802; });
(void)({ const Value t227803 = c2_95170; ({ const Value t227804[] = {Value((num(X_95178) - 12.0)), ({ const Value t227805 = K2_95167; ({ const Value t227806[] = {Value(0.0), get(q2_95168, NM(522), SITE(142406))}; invoke(t227805, NM(524), SITE(142407), t227806, uint32_t(2)); }); }), Value(24.0), Value(26.0)}; invoke(t227803, NM(46), SITE(142408), t227804, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t227807 = c2_95170; invoke(t227807, NM(40), SITE(142409), nullptr, uint32_t(0)); });
return undefined;
}
// white 127864
Value w15928(const Call& c) { (void)c;     Value e_95547 = c[0]; 
return Value(less(get(e_95547, NM(559), SITE(142876)), Value(0.4), 1));
}
// function 127935
Value w15950(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_95653 = c.fn->held_()[0]; const Value X_95649 = c.fn->held_()[1];  Value q2_95660 = c[0]; 
return ({ const Value t228801[] = {({ const Value t228802[] = {sd_95653, Value(610.0), Value((num(add(X_95649, q2_95660)) / 1300.0))}; call(G.noise_269, undefined, t228802, uint32_t(3)); }), Value((-0.3)), Value(0.02)}; call(G.ease_267, undefined, t228801, uint32_t(3)); });
}
// function 129012
Value w16022(const Call& c) { (void)c;   const Value k2_95963 = c.fn->held_()[0]; const Value ox2_95961 = c.fn->held_()[1]; const Value m4_95960 = c.fn->held_()[2]; const Value oy2_95962 = c.fn->held_()[3]; const Value k22_95964 = c.fn->held_()[4];  const Value t229428 = listOf(c[0]); Value x_95965 = element(t229428, 0.0); Value y_95966 = element(t229428, 1.0); Value dx_95967 = element(t229428, 2.0); Value dy_95968 = element(t229428, 3.0); Value r0_95969 = element(t229428, 4.0); Value r12_95970 = element(t229428, 5.0); Value col_95971 = element(t229428, 6.0); Value al_95972 = element(t229428, 7.0); 
return listed({Value((((num(x_95965) / num(k2_95963)) - num(ox2_95961)) / num(m4_95960))), Value(((num(oy2_95962) - (num(y_95966) / num(k22_95964))) / num(m4_95960))), Value(((num(dx_95967) / num(k2_95963)) / num(m4_95960))), Value((((-num(dy_95968)) / num(k22_95964)) / num(m4_95960))), Value(((num(r0_95969) / num(k2_95963)) / num(m4_95960))), Value(((num(r12_95970) / num(k2_95963)) / num(m4_95960))), col_95971, al_95972});
}
// function 129384
Value w16064(const Call& c) { (void)c; Value self = c.self;    Value a2_96122 = c[0]; Value b_96123 = c[1]; Value side8_96124 = c[2]; 
Box* out10_96125 = box(Value(array()));
(void)({ const Value t229721 = self; ({ const Value t229722[] = {Value((num(add(a2_96122, b_96123)) / 2.0)), Value(function(w16065, "", 1, {a2_96122, b_96123, side8_96124, Value(reinterpret_cast<uint64_t>(out10_96125), 0)}, 2)), Value(1100.0), Value(4.0)}; invoke(t229721, NM(1937), SITE(143592), t229722, uint32_t(4)); }); });
return out10_96125->v;
}
// soffit 131048
Value w16126(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96314 = c[0]; Value L5_96315 = c[1]; Value m3_96316 = c[2]; Value p_96317 = c[3]; Value h4_96318 = c[4]; Value col_96319 = c[5]; Value box11_96320 = c[6]; Value t229947 = c[7]; if (t229947.undef()) t229947 = Value(0.0); Value lamps4_96321 = t229947; 
double x_96322 = (num(({ Value t229948 = element(box11_96320, 0.0); add(t229948, element(box11_96320, 1.0)); })) / 2.0); double o_96323 = (num(({ Value t229949 = element(box11_96320, 2.0); add(t229949, element(box11_96320, 3.0)); })) / 2.0); Value c2_96324 = listed({Value((({ Value t229950 = element(box11_96320, 1.0); (num(t229950) - num(element(box11_96320, 0.0))); }) * 5.0)), Value((({ Value t229951 = element(box11_96320, 3.0); (num(t229951) - num(element(box11_96320, 2.0))); }) * 5.0)), Value((num(lamps4_96321) * 10.0))});
for (Walk t229952(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t229952.next();) { Value n3_96325 = t229952.now();
{
Value v_96326 = element(p_96317, n3_96325);
(void)({ const Value t229953 = L5_96315; ({ const Value t229954[] = {({ const Value t229955 = T6_96314; ({ const Value t229956[] = {add(m3_96316, element(v_96326, 0.0)), element(v_96326, 1.0), ({ const Value t229957[] = {element(v_96326, 0.0), element(v_96326, 1.0)}; call(h4_96318, undefined, t229957, uint32_t(2)); })}; invoke(t229955, NM(60), SITE(143774), t229956, uint32_t(3)); }); }), col_96319, Value(G.CEIL_4297), Value((num(element(v_96326, 0.0)) - x_96322)), Value((num(element(v_96326, 1.0)) - o_96323)), c2_96324, Value((((12.0 - o_96323) * 0.05) + 0.5))}; invoke(t229953, NM(691), SITE(143775), t229954, uint32_t(7)); }); });
}
}
return undefined;
}
// vents2 131648
Value w16188(const Call& c) { (void)c;     Value l_96768 = c[0]; Value at19_96769 = c[1]; 
return (truthy(({ Value t230612; t230612 = ({ const Value t230613 = l_96768; if (t230613.none()) goto L230611; lengthOf(t230613, SITE(144080)); }); L230611: t230612; })) ? ({ const Value t230609 = ({ const Value t230607 = ({ const Value t230605 = l_96768; ({ const Value t230606[] = {Value(function(w16189, "", 2, {}, 2))}; invoke(t230605, NM(78), SITE(144077), t230606, uint32_t(1)); }); }); ({ const Value t230608[] = {Value(0.0), Value(12.0)}; invoke(t230607, NM(74), SITE(144078), t230608, uint32_t(2)); }); }); ({ const Value t230610[] = {Value(function(w16190, "", 1, {at19_96769}, 2))}; invoke(t230609, NM(16), SITE(144079), t230610, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// at 131778
Value w16204(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_96842 = c[0]; Value X_96843 = c[1]; Value t230743 = c[2]; if (t230743.undef()) t230743 = TX(2091); Value what_96844 = t230743; 
Value u_96845 = ({ const Value t230744[] = {({ double t230746 = ({ double t230745 = (num(X_96843) - num(get(l_96842, NM(103), SITE(144173)))); (t230745 / G.GAP3_4335); }); add(Value(t230746), get(l_96842, NM(126), SITE(144174))); }), Value(0.0), Value((num(lengthOf(get(l_96842, NM(552), SITE(144175)), SITE(144176))) - 1.001))}; call(G.clamp4_264, undefined, t230744, uint32_t(3)); }); double i_96846 = std::floor(num(u_96845));
return ({ const Value t230747[] = {element(element(l_96842, what_96844), i_96846), element(element(l_96842, what_96844), (i_96846 + 1.0)), Value((num(u_96845) - i_96846))}; call(G.mix3_265, undefined, t230747, uint32_t(3)); });
}
// wall 132935
Value w16262(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97181 = c[0]; Value X1_97182 = c[1]; Value y02_97183 = c[2]; Value y12_97184 = c[3]; Value d_97185 = c[4]; Value c2_97186 = c[5]; Value k_97187 = c[6]; 
(void)({ const Value t231142 = self; ({ const Value t231143[] = {listed({listed({X0_97181, y02_97183, d_97185}), listed({X1_97182, y02_97183, d_97185}), listed({X1_97182, y12_97184, d_97185}), listed({X0_97181, y12_97184, d_97185})}), c2_97186, k_97187}; invoke(t231142, NM(169), SITE(144446), t231143, uint32_t(3)); }); });
return undefined;
}
// function 136557
Value w16595(const Call& c) { (void)c;     Value f3_99106 = c[0]; 
return add(get(f3_99106, NM(770), SITE(146712)), Value(0.5));
}
// at19 136807
Value f16656(Value p_99458, Value o2_99459, Value y_99460, Value pt_99449) { 
return ({ const Value t235779[] = {p_99458, o2_99459, Value((num(y_99460) - num(get(p_99458, NM(552), SITE(146987)))))}; call(pt_99449, undefined, t235779, uint32_t(3)); });
}
Value w16656(const Call& c) { (void)c; const Value pt_99449 = c.fn->held_()[0]; return Value(f16656(c[0], c[1], c[2], pt_99449)); }
// function 136826
Value w16667(const Call& c) { (void)c;   const Value o_99487 = c.fn->held_()[0]; const Value e_99491 = c.fn->held_()[1];  Value f3_99492 = c[0]; 
return add(({ const Value t235813[] = {f3_99492}; call(o_99487, undefined, t235813, uint32_t(1)); }), e_99491);
}
// roam 138790
Value w16840(const Call& c) { Globals& G = *now_; (void)c;      
return G.roam2_8149;
}
// function 142372
Value w17132(const Call& c) { (void)c;   Box* X_101585 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_101588 = c[0]; 
return Value((({ Value t239953 = X_101585->v; less(t239953, Value((num(get(i_101588, NM(103), SITE(150406))) - 5.0)), 1); }) && ({ Value t239954 = X_101585->v; less(t239954, add(get(i_101588, NM(101), SITE(150407)), Value(5.0)), 0); })));
}
// sg 142684
Value w17194(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value a2_101969 = c.fn->held_()[0]; const Value b_101970 = c.fn->held_()[1]; const Value i_101983 = c.fn->held_()[2]; const Value out10_101960 = c.fn->held_()[3];  Value X_101985 = c[0]; 
if (((less(X_101985, a2_101969, 3) && less(X_101985, b_101970, 0)) && !truthy(({ const Value t240710 = get(self, NM(548), SITE(151077)); !truthy(t240710) ? t240710 : ({ const Value t240708 = get(self, NM(548), SITE(151078)); ({ const Value t240709[] = {X_101985}; invoke(t240708, NM(3517), SITE(151079), t240709, uint32_t(1)); }); }); })))) {
(void)f17190(made(SHAPE(698), {TX(629), i_101983, X_101985, Value(1.0)}), out10_101960);
}
return undefined;
}
// paint4 142818
Value f17215(Value at19_102088, Value draw5_102089, Value st6_102077, Value i_102067, Value opt_102075, Value f3_102072, Value old3_102074) { 
Value t_102090 = get(st6_102077, NM(507), SITE(151750));
(void)({ const Value t241208 = ({ const Value t241207 = i_102067; Value t241206 = get(t241207, NM(1126), SITE(151751)); if (t241206.none()) { t241206 = t_102090; set(t241207, NM(1126), t241206, SITE(151752)); } t241206; }); set(st6_102077, NM(507), t241208, SITE(151753)); t241208; });
Value c2_102091 = undefined;
{ Finally fin_241209([&] {
(void)({ const Value t241210 = t_102090; set(st6_102077, NM(507), t241210, SITE(151754)); t241210; });
});
{
(void)(c2_102091 = ({ const Value t241211 = st6_102077; ({ const Value t241212[] = {({ Obj* t241213 = object(5); copyInto(t241213, at19_102088); copyInto(t241213, opt_102075); t241213->put(NM(152), Value((num(get(at19_102088, NM(152), SITE(151755))) * num(f3_102072)))); t241213->put(NM(3), Value(f17214(get(at19_102088, NM(3), SITE(151756)), f3_102072))); t241213->put(NM(226), ({ const Value t241214 = get(at19_102088, NM(226), SITE(151757)); !truthy(t241214) ? t241214 : Value(f17214(get(at19_102088, NM(226), SITE(151758)), f3_102072)); })); Value{t241213}; }), draw5_102089}; invoke(t241211, NM(193), SITE(151759), t241212, uint32_t(2)); }); }));
}
}
if (truthy(c2_102091)) {
{
(void)({ const Value t241215 = get(c2_102091, NM(488), SITE(151760)); set(i_102067, NM(488), t241215, SITE(151761)); t241215; });
(void)({ Value t241217 = c2_102091; ({ const Value t241216 = get(st6_102077, NM(66), SITE(151762)); set(t241217, NM(66), t241216, SITE(151763)); t241216; }); });
}
} else {
(void)({ const bool t241218 = true; set(i_102067, NM(1891), Value(t241218), SITE(151764)); t241218; });
}
if (truthy(old3_102074)) {
(void)({ const Value t241219 = old3_102074; invoke(t241219, NM(710), SITE(151765), nullptr, uint32_t(0)); });
}
return c2_102091;
}
Value w17215(const Call& c) { (void)c; const Value st6_102077 = c.fn->held_()[0]; const Value i_102067 = c.fn->held_()[1]; const Value opt_102075 = c.fn->held_()[2]; const Value f3_102072 = c.fn->held_()[3]; const Value old3_102074 = c.fn->held_()[4]; return Value(f17215(c[0], c[1], st6_102077, i_102067, opt_102075, f3_102072, old3_102074)); }
// u 143288
double f17267(Value m3_102520, Value c2_102509) { 
return ({ double t241784 = (num(m3_102520) - num(get(c2_102509, NM(321), SITE(152357)))); (t241784 / ({ Value t241783 = get(c2_102509, NM(322), SITE(152358)); (num(t241783) - num(get(c2_102509, NM(321), SITE(152359)))); })); });
}
Value w17267(const Call& c) { (void)c; const Value c2_102509 = c.fn->held_()[0]; return Value(f17267(c[0], c2_102509)); }
// footAt 143381
Value w17282(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102605 = c[0]; Value o_102606 = c[1]; 
Value p_102607 = ({ Obj* t241873 = object(2); t241873->put(NM(103), s2_102605); copyInto(t241873, ({ const Value t241874 = get(self, NM(174), SITE(152425)); ({ const Value t241875[] = {s2_102605, Value(object())}; invoke(t241874, NM(1197), SITE(152426), t241875, uint32_t(2)); }); })); Value{t241873}; }); double z_102608 = (30.0 - num(({ const Value t241876[] = {p_102607, o_102606}; call(G.bow2_4173, undefined, t241876, uint32_t(2)); })));
double low9_102609 = 1000000000.0;
for (Walk t241877(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t241877.next();) { Value e_102610 = t241877.now();
(void)(low9_102609 = ({ double t241887 = low9_102609; Value t241888 = ({ const Value t241878 = self; ({ const Value t241879[] = {({ Obj* t241880 = object(2); copyInto(t241880, p_102607); t241880->put(NM(103), add(s2_102605, e_102610)); Value{t241880}; }), Value((-1.0)), Value((-num(o_102606))), Value(z_102608)}; invoke(t241878, NM(1000), SITE(152427), t241879, uint32_t(4)); }); }); Jmin(Jmin(t241887, num(t241888)), num(({ const Value t241881 = self; ({ const Value t241882[] = {({ const Value t241883 = self; ({ const Value t241884[] = {add(s2_102605, e_102610), ({ const Value t241886 = self; Value t241885 = get(t241886, NM(3531), SITE(152428)); if (!truthy(t241885)) { t241885 = made(SHAPE(2313), {Value(array()), Value(0.0), Value(0.0), Value(0.0)}); set(t241886, NM(3531), t241885, SITE(152429)); } t241885; })}; invoke(t241883, NM(178), SITE(152430), t241884, uint32_t(2)); }); }), Value((-1.0)), Value((-num(o_102606))), add(s2_102605, e_102610)}; invoke(t241881, NM(775), SITE(152431), t241882, uint32_t(4)); }); }))); }));
}
return Value(low9_102609);
}
// mix11 143907
Value w17320(const Call& c) { (void)c;     Value a2_102811 = c[0]; Value b_102812 = c[1]; Value t_102813 = c[2]; 
return add(a2_102811, Value(((num(b_102812) - num(a2_102811)) * num(t_102813))));
}
// fill 145658
Value w17440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103263 = c[0]; Value canvas2_103264 = c[1]; Value t243400 = c[2]; if (t243400.undef()) t243400 = Value(0.0); Value x_103265 = t243400; Value t243401 = c[3]; if (t243401.undef()) t243401 = Value(0.0); Value y_103266 = t243401; Value t243402 = c[4]; if (t243402.undef()) t243402 = Value(true); Value mips_103267 = t243402; 
Value w_103268 = get(canvas2_103264, NM(29), SITE(153763)); Value h4_103269 = get(canvas2_103264, NM(42), SITE(153764)); Value c2_103270 = ({ const Value t243403 = canvas2_103264; ({ const Value t243404[] = {TX(20)}; invoke(t243403, NM(43), SITE(153765), t243404, uint32_t(1)); }); }); double row9_103271 = Jmax(1.0, std::floor((262144.0 / num(w_103268))));
{ double a2_103272 = 0.0;
for (; less(Value(a2_103272), h4_103269, 0); (void)(a2_103272 = (a2_103272 + row9_103271))) {
{
double n3_103273 = Jmin(row9_103271, (num(h4_103269) - a2_103272)); Value d_103274 = get(({ const Value t243406 = c2_103270; ({ const Value t243407[] = {Value(0.0), Value(a2_103272), w_103268, Value(n3_103273)}; invoke(t243406, NM(242), SITE(153766), t243407, uint32_t(4)); }); }), NM(235), SITE(153767)); Value u_103275 = ({ const Value t243408[] = {get(d_103274, NM(1788), SITE(153768))}; construct(global(NM(1789), SITE(153769)), t243408, uint32_t(1)); });
{ double i_103276 = 0.0; double j_103277 = 3.0;
for (; ({ double t243410 = i_103276; less(Value(t243410), lengthOf(u_103275, SITE(153770)), 0); }); (i_103276 = (i_103276 + 1.0)), (void)(j_103277 = (j_103277 + 4.0))) {
{
Value k_103278 = element(d_103274, j_103277);
if (equal(k_103278, Value(255.0))) {
continue;
}
if (equal(k_103278, Value(0.0))) {
{
(void)({ const double t243411 = 0.0; put(u_103275, Value(i_103276), Value(t243411)); t243411; });
continue;
}
}
(void)({ double t243413 = (j_103277 - 3.0); ({ const double t243412 = ((num(element(d_103274, (j_103277 - 3.0))) * num(k_103278)) / 255.0); put(d_103274, Value(t243413), Value(t243412)); t243412; }); });
(void)({ double t243415 = (j_103277 - 2.0); ({ const double t243414 = ((num(element(d_103274, (j_103277 - 2.0))) * num(k_103278)) / 255.0); put(d_103274, Value(t243415), Value(t243414)); t243414; }); });
(void)({ double t243417 = (j_103277 - 1.0); ({ const double t243416 = ((num(element(d_103274, (j_103277 - 1.0))) * num(k_103278)) / 255.0); put(d_103274, Value(t243417), Value(t243416)); t243416; }); });
}
} }
(void)({ const Value t243418 = self; ({ const Value t243419[] = {TX(490), get(t_103263, NM(80), SITE(153771)), ({ const Value t243420[] = {get(d_103274, NM(1788), SITE(153772))}; construct(global(NM(77), SITE(153773)), t243420, uint32_t(1)); }), w_103268, Value(n3_103273), x_103265, add(y_103266, Value(a2_103272))}; invoke(t243418, NM(1182), SITE(153774), t243419, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t243421 = get(t_103263, NM(3400), SITE(153775)); !truthy(t243421) ? t243421 : mips_103267; }))) {
(void)({ const Value t243422 = self; ({ const Value t243423[] = {TX(13936), get(t_103263, NM(80), SITE(153776))}; invoke(t243422, NM(1182), SITE(153777), t243423, uint32_t(2)); }); });
}
return undefined;
}
// function 145972
Value w17476(const Call& c) { (void)c;     Value a2_103361 = c[0]; Value b_103362 = c[1]; 
return Value(({ Value t243788 = get(element(a2_103361, 1.0), NM(446), SITE(154253)); (num(t243788) - num(get(element(b_103362, 1.0), NM(446), SITE(154254)))); }));
}
// function 146475
Value w17534(const Call& c) { (void)c;   const double len3_103624 = num(c.fn->held_()[0]);  Value v_103646 = c[0]; 
return Value((num(v_103646) / len3_103624));
}
// r 148168
Value w17642(const Call& c) { Globals& G = *now_; (void)c;   const Value w_104369 = c.fn->held_()[0]; const Value v_104373 = c.fn->held_()[1];  Value n3_104375 = c[0]; 
return ({ const Value t246507[] = {get(w_104369, NM(516), SITE(156570)), add(Value(964.0), n3_104375), get(v_104373, NM(532), SITE(156571))}; call(G.hash_268, undefined, t246507, uint32_t(3)); });
}
// before 148885
Value w17686(const Call& c) { (void)c;     Value q2_104682 = c[0]; 
return ({ Obj* t247094 = object(14); copyInto(t247094, q2_104682); t247094->put(NM(683), ({ 0.0; undefined; })); t247094->put(NM(547), Value(14.0)); t247094->put(NM(295), Value(0.0)); t247094->put(NM(551), Value(1.0)); t247094->put(NM(612), Value(0.1)); t247094->put(NM(542), Value(0.0)); t247094->put(NM(729), Value(0.0)); t247094->put(NM(564), Value(0.0)); t247094->put(NM(227), Value(0.0)); t247094->put(NM(548), Value(0.0)); t247094->put(NM(559), Value(0.0)); t247094->put(NM(730), Value(900.0)); t247094->put(NM(215), Value(0.0)); Value{t247094}; });
}
// run 149566
Value w17774(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_105047 = c[0]; Value g_105048 = c[1]; const Value t248454 = c[2]; needObject(t248454); Value v_105049 = get(t248454, NM(296), SITE(158288)); Value f3_105050 = get(t248454, NM(116), SITE(158289)); Value w_105051 = get(t248454, NM(4), SITE(158290)); Value h4_105052 = get(t248454, NM(140), SITE(158291)); Value yh_105053 = get(t248454, NM(867), SITE(158292)); Value gr_105054 = get(t248454, NM(1795), SITE(158293)); Value up6_105055 = get(t248454, NM(145), SITE(158294)); Value dir_105056 = get(t248454, NM(370), SITE(158295)); Value chase_105057 = get(t248454, NM(2992), SITE(158296)); Value hood_105058 = get(t248454, NM(164), SITE(158297)); Value K2_105059 = get(t248454, NM(1204), SITE(158298)); Value L5_105060 = get(t248454, NM(207), SITE(158299)); 
double far8_105061 = ((std::fabs(num(v_105049)) * 0.024) * num(({ const Value t248455[] = {Value(std::fabs(num(v_105049))), Value(22.0), Value(72.0)}; call(G.ease_267, undefined, t248455, uint32_t(3)); })));
(void)({ const Value t248456 = g_105048; ({ const Value t248457[] = {get(g_105048, NM(3546), SITE(158300))}; invoke(t248456, NM(1984), SITE(158301), t248457, uint32_t(1)); }); });
if ((far8_105061 > 0.06)) {
{
{
(void)({ const Value t248458 = g_105048; ({ const Value t248459[] = {get(g_105048, NM(3546), SITE(158302))}; invoke(t248458, NM(1827), SITE(158303), t248459, uint32_t(1)); }); });
(void)({ const Value t248460 = g_105048; ({ const Value t248461[] = {get(g_105048, NM(3609), SITE(158304))}; invoke(t248460, NM(3610), SITE(158305), t248461, uint32_t(1)); }); });
(void)({ const Value t248462 = g_105048; ({ const Value t248463[] = {Value(false)}; invoke(t248462, NM(1828), SITE(158306), t248463, uint32_t(1)); }); });
(void)({ const Value t248464 = g_105048; ({ const Value t248465[] = {get(g_105048, NM(1826), SITE(158307))}; invoke(t248464, NM(1984), SITE(158308), t248465, uint32_t(1)); }); });
(void)({ const Value t248466 = g_105048; ({ const Value t248467[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t248466, NM(3672), SITE(158309), t248467, uint32_t(4)); }); });
(void)({ const Value t248468 = g_105048; ({ const Value t248469[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t248468, NM(3612), SITE(158310), t248469, uint32_t(4)); }); });
(void)({ const Value t248470 = g_105048; ({ const Value t248471[] = {get(g_105048, NM(3618), SITE(158311))}; invoke(t248470, NM(478), SITE(158312), t248471, uint32_t(1)); }); });
{ double n3_105064 = 1.0;
for (; (n3_105064 < 9.0); (n3_105064 = (n3_105064 + 1.0))) {
{
(void)({ const Value t248473 = gl_105047; ({ const Value t248474[] = {TX(14012), made(SHAPE(2429), {({ const Value t248475 = gl_105047; ({ const Value t248476[] = {Value((4.0 * Jpow(1.7, (n3_105064 - 1.0))))}; invoke(t248475, NM(64), SITE(158313), t248476, uint32_t(1)); }); }), Value((1.0 - (0.08 * n3_105064)))})}; invoke(t248473, NM(855), SITE(158314), t248474, uint32_t(2)); }); });
(void)({ const Value t248477 = g_105048; ({ const Value t248478[] = {get(get(gl_105047, NM(767), SITE(158315)), NM(296), SITE(158316))}; invoke(t248477, NM(3547), SITE(158317), t248478, uint32_t(1)); }); });
(void)({ const Value t248479 = g_105048; ({ const Value t248480[] = {get(g_105048, NM(3548), SITE(158318)), Value(0.0), Value(4.0)}; invoke(t248479, NM(3549), SITE(158319), t248480, uint32_t(3)); }); });
}
} }
(void)({ const Value t248481 = g_105048; ({ const Value t248482[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t248481, NM(3672), SITE(158320), t248482, uint32_t(4)); }); });
(void)({ const Value t248483 = g_105048; ({ const Value t248484[] = {Value(true)}; invoke(t248483, NM(1828), SITE(158321), t248484, uint32_t(1)); }); });
(void)({ const Value t248485 = g_105048; ({ const Value t248486[] = {get(g_105048, NM(3546), SITE(158322))}; invoke(t248485, NM(1984), SITE(158323), t248486, uint32_t(1)); }); });
}
Value pace5_105062 = ({ const Value t248487 = get(get(self, NM(1195), SITE(158324)), NM(117), SITE(158325)); ({ const Value t248488[] = {Value(function(w17775, "", 1, {v_105049}, 2))}; invoke(t248487, NM(70), SITE(158326), t248488, uint32_t(1)); }); });
if (truthy(chase_105057)) {
(void)({ const Value t248489 = pace5_105062; ({ const Value t248490[] = {chase_105057}; invoke(t248489, NM(2), SITE(158327), t248490, uint32_t(1)); }); });
}
if (truthy(lengthOf(pace5_105062, SITE(158328)))) {
{
(void)({ const Value t248491 = g_105048; ({ const Value t248492[] = {get(g_105048, NM(3546), SITE(158329))}; invoke(t248491, NM(1827), SITE(158330), t248492, uint32_t(1)); }); });
(void)({ const Value t248493 = g_105048; ({ const Value t248494[] = {Value(false)}; invoke(t248493, NM(1828), SITE(158331), t248494, uint32_t(1)); }); });
(void)({ const Value t248495 = g_105048; ({ const Value t248496[] = {get(g_105048, NM(1826), SITE(158332))}; invoke(t248495, NM(1984), SITE(158333), t248496, uint32_t(1)); }); });
(void)({ const Value t248497 = g_105048; ({ const Value t248498[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t248497, NM(3672), SITE(158334), t248498, uint32_t(4)); }); });
for (Walk t248499(pace5_105062); t248499.next();) { Value q2_105066 = t248499.now();
(void)({ const Value t248500 = self; ({ const Value t248501[] = {get(q2_105066, NM(124), SITE(158335)), listed({get(q2_105066, NM(7), SITE(158336)), get(q2_105066, NM(8), SITE(158337)), get(q2_105066, NM(522), SITE(158338))}), get(q2_105066, NM(60), SITE(158339)), get(q2_105066, NM(380), SITE(158340)), get(q2_105066, NM(374), SITE(158341)), listed({Value(0.0), Value(0.0), Value(0.0)}), K2_105059, L5_105060, Value(2.0), get(q2_105066, NM(2060), SITE(158342)), get(q2_105066, NM(171), SITE(158343))}; invoke(t248500, NM(6), SITE(158344), t248501, uint32_t(11)); }); });
}
(void)({ const Value t248502 = g_105048; ({ const Value t248503[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t248502, NM(3672), SITE(158345), t248503, uint32_t(4)); }); });
(void)({ const Value t248504 = g_105048; ({ const Value t248505[] = {Value(true)}; invoke(t248504, NM(1828), SITE(158346), t248505, uint32_t(1)); }); });
(void)({ const Value t248506 = g_105048; ({ const Value t248507[] = {get(g_105048, NM(3546), SITE(158347))}; invoke(t248506, NM(1984), SITE(158348), t248507, uint32_t(1)); }); });
}
}
Value t_105063 = ({ const Value t248508 = gl_105047; invoke(t248508, NM(3683), SITE(158349), nullptr, uint32_t(0)); });
(void)({ const Value t248509 = g_105048; ({ const Value t248510[] = {get(g_105048, NM(1826), SITE(158350))}; invoke(t248509, NM(1984), SITE(158351), t248510, uint32_t(1)); }); });
(void)({ const Value t248511 = gl_105047; ({ const Value t248512[] = {TX(6830), made(SHAPE(2430), {Value(0.0), listed({Value((0.5 + ((std::tan(num(({ const Value t248513[] = {dir_105056, Value((-0.6)), Value(0.6)}; call(G.clamp4_264, undefined, t248513, uint32_t(3)); }))) * num(f3_105050)) / num(w_105051)))), Value((1.0 - ((num(yh_105053) - (num(gr_105054) * num(f3_105050))) / num(h4_105052))))}), listed({Value(({ double t248514 = (far8_105061 * num(h4_105052)); (t248514 / (num(up6_105055) * num(f3_105050))); })), Value(({ double t248515 = (far8_105061 * num(w_105051)); (t248515 / (8.5 * num(f3_105050))); })), Value(0.3), Value(far8_105061)})})}; invoke(t248511, NM(855), SITE(158352), t248512, uint32_t(2)); }); });
(void)({ const Value t248516 = gl_105047; ({ const Value t248517[] = {t_105063}; invoke(t248516, NM(1137), SITE(158353), t248517, uint32_t(1)); }); });
(void)({ const Value t248518 = gl_105047; ({ const Value t248519[] = {({ Obj* t248520 = object(2); copyInto(t248520, get(gl_105047, NM(767), SITE(158354))); t248520->put(NM(126), Value(0.0)); Value{t248520}; }), Value(0.0), Value(0.0)}; invoke(t248518, NM(451), SITE(158355), t248519, uint32_t(3)); }); });
(void)({ const Value t248521 = g_105048; ({ const Value t248522[] = {get(get(gl_105047, NM(767), SITE(158356)), NM(296), SITE(158357))}; invoke(t248521, NM(3547), SITE(158358), t248522, uint32_t(1)); }); });
(void)({ const Value t248523 = g_105048; ({ const Value t248524[] = {get(g_105048, NM(3548), SITE(158359)), Value(0.0), Value(4.0)}; invoke(t248523, NM(3549), SITE(158360), t248524, uint32_t(3)); }); });
(void)({ const Value t248525 = g_105048; ({ const Value t248526[] = {get(g_105048, NM(1826), SITE(158361))}; invoke(t248525, NM(1827), SITE(158362), t248526, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t248527 = g_105048; ({ const Value t248528[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t248527, NM(3672), SITE(158363), t248528, uint32_t(4)); }); });
(void)({ const Value t248529 = g_105048; ({ const Value t248530[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t248529, NM(3612), SITE(158364), t248530, uint32_t(4)); }); });
(void)({ const Value t248531 = g_105048; ({ const Value t248532[] = {get(g_105048, NM(3618), SITE(158365))}; invoke(t248531, NM(478), SITE(158366), t248532, uint32_t(1)); }); });
(void)({ const Value t248533 = g_105048; ({ const Value t248534[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t248533, NM(3672), SITE(158367), t248534, uint32_t(4)); }); });
if (truthy(({ const Value t248535 = hood_105058; !truthy(t248535) ? t248535 : Value(double(i32(num(get(self, NM(126), SITE(158368)))) & i32(1.0))); }))) {
(void)({ const Value t248536 = gl_105047; invoke(t248536, NM(3683), SITE(158369), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t248537 = g_105048; ({ const Value t248538[] = {get(g_105048, NM(3546), SITE(158370))}; invoke(t248537, NM(1827), SITE(158371), t248538, uint32_t(1)); }); });
return undefined;
}
// function 149898
Value w17802(const Call& c) { (void)c;     Value a2_105329 = c[0]; Value b_105330 = c[1]; 
return Value(({ Value t249160 = element(a2_105329, 0.0); (num(t249160) - num(element(b_105330, 0.0))); }));
}
// function 150496
Value w17867(const Call& c) { (void)c;     Value c2_105713 = c[0]; 
return get(c2_105713, NM(150), SITE(159827));
}
// sheet 151269
Value w17914(const Call& c) { Globals& G = *now_; (void)c;      
return G.sheet7_8207;
}
// function 151542
Value w17934(const Call& c) { (void)c;     Value v_106240 = c[0]; 
return Value((num(v_106240) / 100.0));
}
// can 151755
Value w17963(const Call& c) { Globals& G = *now_; (void)c;     Value o_106321 = c[0]; Value u_106322 = c[1]; 
(void)({ const Value t251248[] = {o_106321, Value(G.STAND2_5046), Value(3.0), Value(16.0), TX(2300), TX(1378)}; call(G.pose3_5062, undefined, t251248, uint32_t(6)); });
(void)({ const Value t251249 = o_106321; const Value t251250 = Value(12.0); const Value t251251 = element(t251249, t251250); const Value t251252 = add(t251251, Value((0.04 * std::sin(((num(u_106322) * G.TAU63_5022) * 2.4))))); put(t251249, t251250, t251252); t251252; });
return undefined;
}
// function 152291
Value w17990(const Call& c) { (void)c;   const Value w_106424 = c.fn->held_()[0];  Value s2_106425 = c[0]; 
(void)({ const Value t251540 = w_106424; set(s2_106425, NM(84), t251540, SITE(160815)); t251540; });
return undefined;
}
// ease11 154122
Value w18106(const Call& c) { (void)c;     Value x_107314 = c[0]; 
return Value((less(x_107314, Value(0.0), 2) ? 0.0 : (less(x_107314, Value(1.0), 3) ? 1.0 : ({ double t254512 = (num(x_107314) * num(x_107314)); (t254512 * (3.0 - (2.0 * num(x_107314)))); }))));
}
// waits 154906
Value w18161(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2373), SITE(164379)))) {
return made(SHAPE(2488), {get(self, NM(2373), SITE(164380))});
}
if ((!truthy(({ const Value t255594 = self; invoke(t255594, NM(1530), SITE(164381), nullptr, uint32_t(0)); })) && less(get(self, NM(152), SITE(164382)), Value(0.0), 2))) {
return null;
}
Value A3_107781 = get(self, NM(1510), SITE(164383));
if (truthy(get(self, NM(2325), SITE(164384)))) {
return made(SHAPE(613), {Value(1.0)});
}
if (!truthy(({ const Value t255595 = self; invoke(t255595, NM(1530), SITE(164385), nullptr, uint32_t(0)); }))) {
return null;
}
return made(SHAPE(2384), {({ const Value t255596[] = {A3_107781, ({ const Value t255597 = get(self, NM(3849), SITE(164386)); truthy(t255597) ? t255597 : Value(0.0); }), get(self, NM(221), SITE(164387))}; call(G.parts2_258, undefined, t255596, uint32_t(3)); })});
}
// raceFuel 157554
Value w18414(const Call& c) { (void)c;     const Value t258745 = c[0]; needObject(t258745); Value t258746 = get(t258745, NM(2003), SITE(167557)); if (t258746.undef()) t258746 = Value(150.0); Value kw_108724 = t258746; Value t258747 = get(t258745, NM(2012), SITE(167558)); if (t258747.undef()) t258747 = Value(220.0); Value vmax_108725 = t258747; Value t258748 = get(t258745, NM(130), SITE(167559)); if (t258748.undef()) t258748 = Value(60.0); Value max13_108726 = t258748; Value metres_108727 = c[1]; 
return Value(Jmin(num(max13_108726), std::ceil((({ double t258749 = (0.215 * num(max13_108726)); (t258749 + ((((num(metres_108727) / 1000.0) * num(kw_108724)) * 0.32) / num(vmax_108725))); }) + 0.5))));
}
// function 158597
Value w18502(const Call& c) { (void)c;   const Value L5_109210 = c.fn->held_()[0];  Value q2_109215 = c[0]; 
return Value(({ Value t260073 = get(q2_109215, NM(1291), SITE(168789)); equal(t260073, Value((1.0 - num(get(L5_109210, NM(1291), SITE(168790)))))); }));
}
// alarm 159386
Value w18571(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109421 = get(self, NM(219), SITE(169770));
if (truthy(({ const Value t260925 = get(n3_109421, NM(2074), SITE(169771)); !truthy(t260925) ? t260925 : Value(({ double t260924 = ({ Value t260923 = get(self, NM(174), SITE(169772)); (num(t260923) - num(get(n3_109421, NM(1080), SITE(169773)))); }); (t260924 < (G.CALM5_5341 + 1.0)); })); }))) {
{
(void)({ const bool t260926 = false; set(n3_109421, NM(2074), Value(t260926), SITE(169774)); t260926; });
(void)({ const Value t260927 = get(self, NM(174), SITE(169775)); set(n3_109421, NM(4029), t260927, SITE(169776)); t260927; });
(void)({ const Value t260928 = Value(array()); set(self, NM(142), t260928, SITE(169777)); t260928; });
}
}
if (truthy(get(n3_109421, NM(2074), SITE(169778)))) {
{
(void)({ const Value t260929 = self; ({ const Value t260930[] = {Value(3.0), listed({TX(1443), TX(14409)}), made(SHAPE(2566), {Value(0.5), Value(true)})}; invoke(t260929, NM(3053), SITE(169779), t260930, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(n3_109421, NM(4029), SITE(169780)))) {
(void)({ const double t260932 = ({ Value t260931 = get(n3_109421, NM(4029), SITE(169781)); Jmax(num(t260931), num(add(get(self, NM(174), SITE(169782)), Value(2.4)))); }); set(n3_109421, NM(4029), Value(t260932), SITE(169783)); t260932; });
}
(void)({ const Value t260933 = self; ({ const Value t260934[] = {Value(3.0), Value(0.4)}; invoke(t260933, NM(2349), SITE(169784), t260934, uint32_t(2)); }); });
(void)({ const double t260935 = Jmax(num(get(self, NM(2379), SITE(169785))), 0.9); set(self, NM(2379), Value(t260935), SITE(169786)); t260935; });
(void)({ const double t260937 = Jmax(num(({ const Value t260936 = get(self, NM(1576), SITE(169787)); truthy(t260936) ? t260936 : Value(0.0); })), 9.0); set(self, NM(1576), Value(t260937), SITE(169788)); t260937; });
(void)({ const Value t260938 = self; ({ const Value t260939[] = {Value(3.0), listed({TX(1443), TX(14409), TX(1443)}), made(SHAPE(2566), {Value(0.8), Value(true)})}; invoke(t260938, NM(3053), SITE(169789), t260939, uint32_t(3)); }); });
(void)({ const Value t260940 = self; invoke(t260940, NM(4020), SITE(169790), nullptr, uint32_t(0)); });
return undefined;
}
// function 160097
Value w18680(const Call& c) { Globals& G = *now_; (void)c;     Value e_109726 = c[0]; 
return Value(({ double t262248 = ({ double t262246 = ({ Value t262243 = ({ Value t262241 = ({ const Value t262238[] = {e_109726, TX(2214), TX(11660)}; call(G.at16_5353, undefined, t262238, uint32_t(3)); }); add(t262241, Value(({ double t262240 = (0.4 * num(({ const Value t262239[] = {e_109726, TX(1948), TX(11726)}; call(G.at16_5353, undefined, t262239, uint32_t(3)); }))); (t262240 * num(get(e_109726, NM(1751), SITE(170992)))); }))); }); (num(t262243) * num(({ Value t262242 = get(e_109726, NM(549), SITE(170993)); add(t262242, Value((0.7 * num(get(e_109726, NM(426), SITE(170994)))))); }))); }); (t262246 * num(({ const Value t262244 = e_109726; ({ const Value t262245[] = {Value(102.0), Value(172.0), Value(8.0)}; invoke(t262244, NM(652), SITE(170995), t262245, uint32_t(3)); }); }))); }); (t262248 * num(({ const Value t262247[] = {get(e_109726, NM(608), SITE(170996)), Value(9.0), Value(14.0)}; call(G.up3_5351, undefined, t262247, uint32_t(3)); }))); }));
}
// function 160116
Value w18698(const Call& c) { Globals& G = *now_; (void)c;     Value e_109744 = c[0]; 
return Value((({ Value t262392 = ({ const Value t262389[] = {e_109744, TX(2106), TX(2107), TX(11888)}; call(G.at16_5353, undefined, t262389, uint32_t(4)); }); (num(t262392) * num(({ const Value t262390 = e_109744; ({ const Value t262391[] = {Value(0.0), Value(5.0)}; invoke(t262390, NM(624), SITE(171065), t262391, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160189
Value w18766(const Call& c) { (void)c;     Value e_109812 = c[0]; 
return Value(({ Value t262831 = ({ const Value t262827 = e_109812; ({ const Value t262828[] = {TX(34)}; invoke(t262827, NM(81), SITE(171276), t262828, uint32_t(1)); }); }); (num(t262831) * ({ double t262830 = ({ double t262829 = (num(get(e_109812, NM(4081), SITE(171277))) * 1.6); (t262829 + (0.2 * num(get(e_109812, NM(502), SITE(171278))))); }); (t262830 + (0.4 * num(get(e_109812, NM(426), SITE(171279))))); })); }));
}
// function 160202
Value w18777(const Call& c) { (void)c;     Value e_109823 = c[0]; 
return Value((({ double t262917 = ({ double t262914 = ({ Value t262911 = ({ const Value t262909 = e_109823; ({ const Value t262910[] = {TX(2056), TX(600), TX(486)}; invoke(t262909, NM(81), SITE(171320), t262910, uint32_t(3)); }); }); (num(t262911) * (equal(get(e_109823, NM(623), SITE(171321)), TX(14465)) ? 0.2 : 1.0)); }); (t262914 * num(({ const Value t262912 = e_109823; ({ const Value t262913[] = {Value((-2.0)), Value(3.0)}; invoke(t262912, NM(624), SITE(171322), t262913, uint32_t(2)); }); }))); }); (t262917 * (0.5 + (0.5 * num(({ const Value t262915 = e_109823; ({ const Value t262916[] = {Value(60.0), Value(290.0)}; invoke(t262915, NM(652), SITE(171323), t262916, uint32_t(2)); }); }))))); }) * 0.9));
}
// function 160272
Value w18846(const Call& c) { Globals& G = *now_; (void)c;     Value e_109892 = c[0]; 
return Value(({ double t263458 = ({ double t263456 = ({ Value t263454 = ({ const Value t263451[] = {e_109892, TX(2076), TX(12381), TX(14485)}; call(G.at16_5353, undefined, t263451, uint32_t(4)); }); (num(t263454) * num(({ const Value t263452 = e_109892; ({ const Value t263453[] = {Value(196.0), Value(270.0), Value(8.0)}; invoke(t263452, NM(652), SITE(171559), t263453, uint32_t(3)); }); }))); }); (t263456 * num(({ Value t263455 = get(e_109892, NM(549), SITE(171560)); add(t263455, Value((0.5 * num(get(e_109892, NM(426), SITE(171561)))))); }))); }); (t263458 * num(({ const Value t263457[] = {get(e_109892, NM(608), SITE(171562)), Value(14.0), Value(18.0)}; call(G.up3_5351, undefined, t263457, uint32_t(3)); }))); }));
}
// function 161088
Value w19098(const Call& c) { (void)c;     Value a2_110365 = c[0]; Value b_110366 = c[1]; 
return Value(({ Value t265670 = get(b_110366, NM(4105), SITE(173192)); (num(t265670) - num(get(a2_110365, NM(4105), SITE(173193)))); }));
}
// function 161367
Value w19132(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_110488 = c[0]; 
return ({ const Value t266120 = self; ({ const Value t266121[] = {k2_110488}; invoke(t266120, NM(3124), SITE(173616), t266121, uint32_t(1)); }); });
}
// function 161495
Value w19144(const Call& c) { (void)c;     Value p_110540 = c[0]; 
return Value((!equal(get(p_110540, NM(2342), SITE(173794)), TX(622)) || equal(get(p_110540, NM(152), SITE(173795)), TX(14534))));
}
// drop 161713
Value w19171(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_110627 = c[0]; Value t266619 = c[1]; if (t266619.undef()) t266619 = Value(0.3); Value s2_110628 = t266619; 
Value i_110629 = ({ const Value t266620 = get(self, NM(1482), SITE(174100)); ({ const Value t266621[] = {v_110627}; invoke(t266620, NM(229), SITE(174101), t266621, uint32_t(1)); }); });
if (less(i_110629, Value(0.0), 3)) {
(void)({ const Value t266622 = get(self, NM(1482), SITE(174102)); ({ const Value t266623[] = {i_110629, Value(1.0)}; invoke(t266622, NM(540), SITE(174103), t266623, uint32_t(2)); }); });
}
(void)({ const bool t266624 = true; set(v_110627, NM(2373), Value(t266624), SITE(174104)); t266624; });
if (truthy(get(v_110627, NM(881), SITE(174105)))) {
{ try {
Value a2_110630 = get(get(self, NM(2220), SITE(174106)), NM(4043), SITE(174107));
(void)({ const Value t266626 = get(get(v_110627, NM(881), SITE(174108)), NM(881), SITE(174109)); ({ const Value t266627[] = {a2_110630}; invoke(t266626, NM(4044), SITE(174110), t266627, uint32_t(1)); }); });
(void)({ const Value t266628 = get(get(v_110627, NM(881), SITE(174111)), NM(881), SITE(174112)); ({ const Value t266629[] = {Value(0.0), a2_110630, Value((num(s2_110628) / 4.0))}; invoke(t266628, NM(4045), SITE(174113), t266629, uint32_t(3)); }); });
(void)({ const Value t266630 = get(v_110627, NM(1071), SITE(174114)); ({ const Value t266631[] = {add(a2_110630, Value((num(s2_110628) * 1.3)))}; invoke(t266630, NM(1159), SITE(174115), t266631, uint32_t(1)); }); });
}
 catch (Thrown& t266625) { (void)t266625; 
} }
}
return undefined;
}
// function 161746
Value w19175(const Call& c) { (void)c;      
return null;
}
// filter 162180
Value f19214(Value type_110849, double f3_110850, Value c2_110818) { 
Value q2_110851 = ({ const Value t267353 = c2_110818; invoke(t267353, NM(4062), SITE(174803), nullptr, uint32_t(0)); });
(void)({ const Value t267354 = type_110849; set(q2_110851, NM(199), t267354, SITE(174804)); t267354; });
(void)({ const double t267355 = f3_110850; set(get(q2_110851, NM(4063), SITE(174805)), NM(114), Value(t267355), SITE(174806)); t267355; });
(void)({ const double t267356 = (-6.0); set(get(q2_110851, NM(1262), SITE(174807)), NM(114), Value(t267356), SITE(174808)); t267356; });
return q2_110851;
}
// function 162804
Value w19320(const Call& c) { (void)c;   const Value N8_111163 = c.fn->held_()[0]; Box* who3_111161 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value c2_111174 = c[0]; 
return Value(!truthy(element(element(N8_111163, who3_111161->v), c2_111174)));
}
// screen 163550
Value w19398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111496 = c[0]; Value t_111497 = c[1]; Value X0_111498 = c[2]; Value Y0_111499 = c[3]; Value w_111500 = c[4]; Value h4_111501 = c[5]; 
(void)({ const Value t269350 = TX(14578); set(x_111496, NM(27), t269350, SITE(176507)); t269350; });
(void)({ const Value t269351 = G.INK8_5431; set(x_111496, NM(289), t269351, SITE(176508)); t269351; });
(void)({ const double t269352 = 2.0; set(x_111496, NM(290), Value(t269352), SITE(176509)); t269352; });
(void)({ const Value t269353 = x_111496; invoke(t269353, NM(119), SITE(176510), nullptr, uint32_t(0)); });
(void)({ const Value t269354 = x_111496; ({ const Value t269355[] = {X0_111498, Y0_111499, w_111500, h4_111501}; invoke(t269354, NM(120), SITE(176511), t269355, uint32_t(4)); }); });
(void)({ const Value t269356 = x_111496; invoke(t269356, NM(204), SITE(176512), nullptr, uint32_t(0)); });
(void)({ const Value t269357 = x_111496; invoke(t269357, NM(291), SITE(176513), nullptr, uint32_t(0)); });
(void)({ const Value t269358 = TX(14583); set(x_111496, NM(289), t269358, SITE(176514)); t269358; });
(void)({ const double t269359 = 0.8; set(x_111496, NM(290), Value(t269359), SITE(176515)); t269359; });
(void)({ const Value t269360 = x_111496; ({ const Value t269361[] = {add(X0_111498, Value(1.5)), add(Y0_111499, Value(1.5)), Value((num(w_111500) - 3.0)), Value((num(h4_111501) - 3.0))}; invoke(t269360, NM(607), SITE(176516), t269361, uint32_t(4)); }); });
if (!truthy(get(self, NM(2252), SITE(176517)))) {
return undefined;
}
Value a2_111502 = ({ const Value t269362 = G.U_21; ({ const Value t269363[] = {TX(2824), element(get(self, NM(13), SITE(176518)), 0.0)}; invoke(t269362, NM(267), SITE(176519), t269363, uint32_t(2)); }); }); Value b_111503 = ({ const Value t269364 = G.U_21; ({ const Value t269365[] = {TX(2827), element(get(self, NM(13), SITE(176520)), 1.0)}; invoke(t269364, NM(267), SITE(176521), t269365, uint32_t(2)); }); }); double one11_111504 = Jmax(num(a2_111502), num(b_111503)); Value tops2_111505 = (((one11_111504 / Jmin(num(a2_111502), num(b_111503))) < 2.2) ? listed({Value(one11_111504), Value(one11_111504)}) : listed({a2_111502, b_111503})); double max13_111506 = ({ Value t269369 = ({ const Value t269366 = get(get(self, NM(2252), SITE(176522)), NM(0), SITE(176523)); ({ const Value t269367[] = {Value((-1.0))}; invoke(t269366, NM(81), SITE(176524), t269367, uint32_t(1)); }); }); Jmax(num(t269369), num(({ const Value t269368 = get(get(self, NM(1146), SITE(176525)), NM(2006), SITE(176526)); truthy(t269368) ? t269368 : Value(0.0); }))); }); double axis_111507 = (less(h4_111501, Value(56.0), 1) ? 13.0 : 3.0); Value x02_111508 = add(X0_111498, Value(6.0)); double y12_111509 = (num(add(Y0_111499, h4_111501)) - axis_111507); double H7_111510 = ((num(h4_111501) - (less(h4_111501, Value(56.0), 1) ? 29.0 : 23.0)) - axis_111507); Value P15_111511 = Value(function(w19399, "P15", 3, {x02_111508, w_111500, Value(max13_111506), Value(y12_111509), Value(H7_111510), tops2_111505}, 2));
double step5_111513 = ((max13_111506 > 9000.0) ? 3000.0 : ((max13_111506 > 3500.0) ? 2000.0 : 1000.0));
(void)({ const Value t269370 = TX(11); set(x_111496, NM(31), t269370, SITE(176527)); t269370; });
(void)({ const Value t269372 = ({ const Value t269371[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t269371, uint32_t(2)); }); set(x_111496, NM(26), t269372, SITE(176528)); t269372; });
{ double r4_111526 = step5_111513;
for (; (r4_111526 < (max13_111506 * 0.97)); (void)(r4_111526 = (r4_111526 + step5_111513))) {
{
Value q2_111527 = element(({ const Value t269374[] = {Value(r4_111526), Value(0.0), Value(0.0)}; call(P15_111511, undefined, t269374, uint32_t(3)); }), 0.0);
(void)({ const Value t269375 = TX(14584); set(x_111496, NM(27), t269375, SITE(176529)); t269375; });
(void)({ const Value t269376 = x_111496; ({ const Value t269377[] = {q2_111527, Value((y12_111509 - H7_111510)), Value(1.0), Value(H7_111510)}; invoke(t269376, NM(46), SITE(176530), t269377, uint32_t(4)); }); });
if ((axis_111507 > 5.0)) {
{
(void)({ const Value t269378 = get(G.C_30, NM(215), SITE(176531)); set(x_111496, NM(27), t269378, SITE(176532)); t269378; });
(void)({ const Value t269379 = x_111496; ({ const Value t269380[] = {add(Value((r4_111526 / 1000.0)), TX(2581)), q2_111527, Value((y12_111509 + 9.0))}; invoke(t269379, NM(33), SITE(176533), t269380, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t269381 = TX(14585); set(x_111496, NM(27), t269381, SITE(176534)); t269381; });
(void)({ const Value t269382 = x_111496; ({ const Value t269383[] = {x02_111508, Value(y12_111509), Value((num(w_111500) - 12.0)), Value(1.0)}; invoke(t269382, NM(46), SITE(176535), t269383, uint32_t(4)); }); });
Value now4_111516 = f19402(get(self, NM(2052), SITE(176536))); Value was_111517 = (truthy(lengthOf(get(self, NM(1294), SITE(176538)), SITE(176539))) ? f19402(get(self, NM(1294), SITE(176537))) : Value(array()));
for (Walk t269384(listed({Value(1.0), Value(0.0)})); t269384.next();) { Value n3_111540 = t269384.now();
{
(void)f19401(({ const Value t269387 = ({ const Value t269385 = get(get(self, NM(2252), SITE(176540)), NM(0), SITE(176541)); ({ const Value t269386[] = {Value(function(w19405, "", 2, {self}, 2))}; invoke(t269385, NM(16), SITE(176542), t269386, uint32_t(1)); }); }); ({ const Value t269388[] = {Value(function(w19406, "", 1, {}, 2))}; invoke(t269387, NM(70), SITE(176543), t269388, uint32_t(1)); }); }), n3_111540, TX(14586), 1.0, x_111496, P15_111511);
if (truthy(lengthOf(was_111517, SITE(176544)))) {
(void)f19401(was_111517, n3_111540, (truthy(n3_111540) ? TX(14587) : TX(14588)), 1.0, x_111496, P15_111511);
}
(void)f19401(now4_111516, n3_111540, (truthy(n3_111540) ? get(G.C_30, NM(1119), SITE(176545)) : get(G.C_30, NM(1635), SITE(176546))), 1.8, x_111496, P15_111511);
}
}
Value live3_111518 = ({ const Value t269389 = get(self, NM(280), SITE(176547)); truthy(t269389) ? t269389 : Value(less(lengthOf(now4_111516, SITE(176548)), Value(4.0), 0)); }); Value best2_111519 = ({ const Value t269393 = ({ const bool t269390 = !truthy(live3_111518); !t269390 ? Value(t269390) : get(self, NM(2086), SITE(176549)); }); truthy(t269393) ? t269393 : ({ const Value t269391 = listed({Value(0.0), Value(1.0)}); ({ const Value t269392[] = {Value(function(w19407, "", 1, {now4_111516}, 2))}; invoke(t269391, NM(16), SITE(176550), t269392, uint32_t(1)); }); }); }); Value say6_111520 = Value(function(w19409, "say6", 2, {live3_111518, t_111497, tops2_111505, best2_111519, x_111496, Y0_111499, self}, 2));
(void)({ const Value t269394[] = {Value(1.0), add(({ const Value t269395[] = {Value(0.0), add(X0_111498, Value(7.0))}; call(say6_111520, undefined, t269395, uint32_t(2)); }), Value(7.0))}; call(say6_111520, undefined, t269394, uint32_t(2)); });
(void)({ const Value t269396 = TX(9); set(x_111496, NM(31), t269396, SITE(176551)); t269396; });
(void)({ const Value t269397 = get(G.C_30, NM(215), SITE(176552)); set(x_111496, NM(27), t269397, SITE(176553)); t269397; });
(void)({ const Value t269399 = ({ const Value t269398[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t269398, uint32_t(2)); }); set(x_111496, NM(26), t269399, SITE(176554)); t269399; });
(void)({ const Value t269400 = x_111496; ({ const Value t269401[] = {(!truthy(live3_111518) ? TX(8171) : (equal(get(get(self, NM(2217), SITE(176557)), NM(83), SITE(176558)), TX(529)) ? TX(2) : (less(get(t_111497, NM(38), SITE(176556)), Value(0.0), 1) ? glue({TX(14589), get(t_111497, NM(38), SITE(176555))}) : TX(14424)))), Value((num(add(X0_111498, w_111500)) - 7.0)), add(Y0_111499, Value(15.0))}; invoke(t269400, NM(33), SITE(176559), t269401, uint32_t(3)); }); });
if (!truthy(live3_111518)) {
for (Walk t269402(listed({Value(1.0), Value(0.0)})); t269402.next();) { Value n3_111554 = t269402.now();
{
Value p_111555 = ({ Arr* t269403 = array(2); spread(t269403, element(best2_111519, n3_111554)); t269403->push(n3_111554); const Value t269403r = call(P15_111511, undefined, t269403->a, uint32_t(t269403->n)); keep(t269403); t269403r; });
(void)({ const Value t269404 = get(G.C_30, NM(39), SITE(176560)); set(x_111496, NM(27), t269404, SITE(176561)); t269404; });
(void)({ const Value t269405 = x_111496; invoke(t269405, NM(119), SITE(176562), nullptr, uint32_t(0)); });
(void)({ const Value t269406 = x_111496; ({ Arr* t269407 = array(4); spread(t269407, p_111555); t269407->push(Value(2.1)); t269407->push(Value(0.0)); t269407->push(Value(G.TAU66_5429)); const Value t269407r = invoke(t269406, NM(275), SITE(176563), t269407->a, uint32_t(t269407->n)); keep(t269407); t269407r; }); });
(void)({ const Value t269408 = x_111496; invoke(t269408, NM(204), SITE(176564), nullptr, uint32_t(0)); });
if ((H7_111510 > 26.0)) {
{
(void)({ const Value t269410 = ({ const Value t269409[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t269409, uint32_t(2)); }); set(x_111496, NM(26), t269410, SITE(176565)); t269410; });
(void)({ const Value t269411 = TX(11); set(x_111496, NM(31), t269411, SITE(176566)); t269411; });
(void)({ const Value t269412 = x_111496; ({ const Value t269413[] = {Value(toStr(element(element(best2_111519, n3_111554), 0.0))), Value(({ Value t269414 = element(p_111555, 0.0); Jmin(num(t269414), (num(add(X0_111498, w_111500)) - 16.0)); })), ({ Value t269419 = element(p_111555, 1.0); add(t269419, Value(((({ Value t269416 = element(p_111555, 1.0); less(t269416, element(({ Arr* t269415 = array(2); spread(t269415, element(best2_111519, (1.0 - num(n3_111554)))); t269415->push(Value((1.0 - num(n3_111554)))); const Value t269415r = call(P15_111511, undefined, t269415->a, uint32_t(t269415->n)); keep(t269415); t269415r; }), 1.0), 1); }) || (!truthy(n3_111554) && ({ Value t269418 = element(p_111555, 1.0); equal(t269418, element(({ Arr* t269417 = array(2); spread(t269417, element(best2_111519, 1.0)); t269417->push(Value(1.0)); const Value t269417r = call(P15_111511, undefined, t269417->a, uint32_t(t269417->n)); keep(t269417); t269417r; }), 1.0)); }))) ? 12.0 : (-4.0)))); })}; invoke(t269412, NM(33), SITE(176567), t269413, uint32_t(3)); }); });
}
}
}
}
} else {
if ((less(get(t_111497, NM(0), SITE(176568)), Value(200.0), 1) && less(get(t_111497, NM(2003), SITE(176569)), Value(0.0), 1))) {
{
(void)({ const Value t269420 = get(G.C_30, NM(39), SITE(176570)); set(x_111496, NM(27), t269420, SITE(176571)); t269420; });
for (Walk t269421(listed({Value(1.0), Value(0.0)})); t269421.next();) { Value n3_111556 = t269421.now();
{
(void)({ const Value t269422 = x_111496; invoke(t269422, NM(119), SITE(176572), nullptr, uint32_t(0)); });
(void)({ const Value t269423 = x_111496; ({ Arr* t269424 = array(4); spread(t269424, ({ const Value t269425[] = {get(t_111497, NM(0), SITE(176573)), (truthy(n3_111556) ? get(t_111497, NM(1), SITE(176574)) : get(t_111497, NM(2003), SITE(176575))), n3_111556}; call(P15_111511, undefined, t269425, uint32_t(3)); })); t269424->push(Value(2.0)); t269424->push(Value(0.0)); t269424->push(Value(G.TAU66_5429)); const Value t269424r = invoke(t269423, NM(275), SITE(176576), t269424->a, uint32_t(t269424->n)); keep(t269424); t269424r; }); });
(void)({ const Value t269426 = x_111496; invoke(t269426, NM(204), SITE(176577), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t269427 = TX(13); set(x_111496, NM(31), t269427, SITE(176578)); t269427; });
return undefined;
}
// function 163948
Value w19422(const Call& c) { (void)c;   const Value b_111647 = c.fn->held_()[0]; const Value x_111638 = c.fn->held_()[1]; const Value k_111639 = c.fn->held_()[2];  Value h4_111672 = c[0]; Value n3_111673 = c[1]; 
for (Walk t269865(listed({listed({Value(1.0), Value(0.1)}), listed({Value(0.5), Value(0.13)})})); t269865.next();) { const Value t269866 = listOf(t269865.now()); Value part3_111674 = element(t269866, 0.0); Value al_111675 = element(t269866, 1.0);
{
(void)({ const Value t269868 = glue({TX(14610), Value(({ double t269867 = (num(al_111675) * num(add(n3_111673, Value(1.0)))); (t269867 * (0.85 - (0.3 * num(b_111647)))); })), TX(22)}); set(x_111638, NM(289), t269868, SITE(176912)); t269868; });
(void)({ const double t269869 = Jmax(0.7, (0.013 * num(k_111639))); set(x_111638, NM(290), Value(t269869), SITE(176913)); t269869; });
(void)({ const Value t269870 = x_111638; invoke(t269870, NM(119), SITE(176914), nullptr, uint32_t(0)); });
{ double i_111676 = 0.0;
for (; ({ double t269872 = i_111676; less(Value(t269872), lengthOf(h4_111672, SITE(176915)), 0); }); (void)(i_111676 = (i_111676 + 4.0))) {
{
const Value t269873 = listOf(listed({element(h4_111672, i_111676), element(h4_111672, (i_111676 + 1.0)), element(h4_111672, (i_111676 + 2.0)), element(h4_111672, (i_111676 + 3.0))})); Value a2_111677 = element(t269873, 0.0); Value c2_111678 = element(t269873, 1.0); Value w_111679 = element(t269873, 2.0); Value d_111680 = element(t269873, 3.0); double o_111681 = ((1.0 - num(part3_111674)) / 2.0);
(void)({ const Value t269874 = x_111638; ({ const Value t269875[] = {add(a2_111677, Value((num(w_111679) * o_111681))), Value((num(c2_111678) - (num(d_111680) * o_111681)))}; invoke(t269874, NM(326), SITE(176916), t269875, uint32_t(2)); }); });
(void)({ const Value t269876 = x_111638; ({ const Value t269877[] = {add(a2_111677, Value((num(w_111679) * num(add(Value(o_111681), part3_111674))))), Value((num(c2_111678) - (num(d_111680) * num(add(Value(o_111681), part3_111674)))))}; invoke(t269876, NM(276), SITE(176917), t269877, uint32_t(2)); }); });
}
} }
(void)({ const Value t269878 = x_111638; invoke(t269878, NM(291), SITE(176918), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// only 164243
Value w19442(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t270322 = ({ Value t270320; t270320 = ({ const Value t270321 = get(self, NM(3107), SITE(177311)); if (t270321.none()) goto L270319; get(t270321, NM(1458), SITE(177312)); }); L270319: t270320; }); !t270322.none() ? t270322 : null; });
}
// place 164616
Value w19500(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value foot8_112068 = c[0]; Value finish2_112069 = c[1]; Value m3_112070 = c[2]; 
Value K2_112071 = get(self, NM(1204), SITE(177891)); const Value t270978 = K2_112071; needObject(t270978); Value c2_112072 = get(t270978, NM(186), SITE(177892)); Value box11_112073 = get(t270978, NM(488), SITE(177893)); Value right2_112074 = get(t270978, NM(526), SITE(177894)); Value L5_112075 = get(t270978, NM(207), SITE(177895)); Value here3_112076 = get(t270978, NM(504), SITE(177896)); Value s2_112077 = get(t270978, NM(103), SITE(177897)); Value lit8_112078 = get(t270978, NM(66), SITE(177898)); Value yh_112079 = get(t270978, NM(867), SITE(177899)); Value S44_112080 = get(t270978, NM(1903), SITE(177900)); Value snow2_112081 = get(t270978, NM(486), SITE(177901)); double lift6_112082 = (num(foot8_112068) - num(yh_112079)); Value x02_112083 = ({ Value t270980 = get(box11_112073, NM(7), SITE(177902)); add(t270980, Value(({ Value t270979 = get(box11_112073, NM(4), SITE(177903)); (num(t270979) * num(get(K2_112071, NM(81), SITE(177904)))); }))); }); Value sc_112084 = Value(function(w19501, "sc", 1, {m3_112070}, 2)); Value PX_112085 = Value(function(w19502, "PX", 2, {x02_112083, s2_112077, sc_112084, m3_112070}, 2)); Value PY_112086 = Value(function(w19503, "PY", 2, {foot8_112068, Value(lift6_112082), sc_112084, m3_112070}, 2)); Value hz_112087 = Value(function(w19504, "hz", 1, {here3_112076}, 2)); Value cover3_112088 = get(K2_112071, NM(559), SITE(177905)); Value now4_112089 = get(self, NM(507), SITE(177906)); double warm16_112090 = (truthy(get(S44_112080, NM(549), SITE(177907))) ? 0.58 : 0.46);
Value q8_112091 = Value(function(w19505, "q8", 1, {}, 2)); Value key7_112092 = ({ Value t270990 = add(({ Value t270989 = add(({ Value t270988 = add(({ Value t270987 = add(({ const Value t270986 = ({ const Value t270984 = ({ Arr* t270981 = array(2); spread(t270981, ({ const Value t270982 = L5_112075; ({ const Value t270983[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t270982, NM(193), SITE(177908), t270983, uint32_t(1)); }); })); spread(t270981, get(L5_112075, NM(506), SITE(177909))); Value{t270981}; }); ({ const Value t270985[] = {q8_112091}; invoke(t270984, NM(16), SITE(177910), t270985, uint32_t(1)); }); }); invoke(t270986, NM(17), SITE(177911), nullptr, uint32_t(0)); }), TX(254)); add(t270987, Value(Jround((num(lit8_112078) * 12.0)))); }), TX(254)); add(t270988, Value(Jround((num(cover3_112088) * 10.0)))); }), TX(254)); add(t270989, Value(Jround((num(f19504(Value(0.0), here3_112076)) * 30.0)))); }), TX(254)); add(t270990, Value(Jround((num(f19504(Value(60.0), here3_112076)) * 30.0)))); });
if ((!equal(get(self, NM(4188), SITE(177912)), key7_112092) || !equal(get(self, NM(4189), SITE(177913)), S44_112080))) {
{
(void)({ const Value t270991 = key7_112092; set(self, NM(4188), t270991, SITE(177914)); t270991; });
(void)({ const Value t270992 = S44_112080; set(self, NM(4189), t270992, SITE(177915)); t270992; });
(void)({ const Value t270993 = construct(global(NM(653), SITE(177916)), nullptr, uint32_t(0)); set(self, NM(4190), t270993, SITE(177917)); t270993; });
}
}
Value I2_112093 = get(self, NM(4190), SITE(177918));
(void)({ const Value t270994 = made(SHAPE(2693), {PX_112085, PY_112086, sc_112084, m3_112070, foot8_112068, hz_112087}); set(self, NM(887), t270994, SITE(177919)); t270994; });
if (truthy(get(S44_112080, NM(491), SITE(177920)))) {
(void)({ const Value t270995 = self; ({ const Value t270996[] = {PX_112085, PY_112086, m3_112070, foot8_112068}; invoke(t270995, NM(4191), SITE(177921), t270996, uint32_t(4)); }); });
}
{
Value wide4_112124 = ({ const Value t270997 = get(S44_112080, NM(62), SITE(177922)); truthy(t270997) ? t270997 : Value(12.1); }); double y12_112125 = f19503(Value(0.0), wide4_112124, foot8_112068, lift6_112082, sc_112084, m3_112070); Value g_112126 = ({ const Value t270998 = c2_112072; ({ const Value t270999[] = {Value(0.0), Value(y12_112125), Value(0.0), foot8_112068}; invoke(t270998, NM(301), SITE(177923), t270999, uint32_t(4)); }); });
(void)({ const Value t271000 = g_112126; ({ const Value t271001[] = {Value(0.0), f19508(wide4_112124, L5_112075, S44_112080, lit8_112078, cover3_112088, snow2_112081, hz_112087, here3_112076)}; invoke(t271000, NM(45), SITE(177924), t271001, uint32_t(2)); }); });
(void)({ const Value t271002 = g_112126; ({ const Value t271003[] = {Value(1.0), f19508(Value(0.0), L5_112075, S44_112080, lit8_112078, cover3_112088, snow2_112081, hz_112087, here3_112076)}; invoke(t271002, NM(45), SITE(177925), t271003, uint32_t(2)); }); });
(void)({ const Value t271004 = g_112126; set(c2_112072, NM(27), t271004, SITE(177926)); t271004; });
(void)({ const Value t271005 = c2_112072; ({ const Value t271006[] = {get(box11_112073, NM(7), SITE(177927)), Value(y12_112125), get(box11_112073, NM(4), SITE(177928)), Value(((num(foot8_112068) - y12_112125) + 1.0))}; invoke(t271005, NM(46), SITE(177929), t271006, uint32_t(4)); }); });
}
double far8_112096 = f19501(Value(60.0), m3_112070); double n0_112097 = (std::floor(({ double t271007 = (num(s2_112077) - ((num(x02_112083) - num(get(box11_112073, NM(7), SITE(177930)))) / far8_112096)); (t271007 / G.G13_4388); })) - 1.0); double n12_112098 = std::ceil(({ Value t271008 = add(s2_112077, Value(((num(right2_112074) - num(x02_112083)) / far8_112096))); (num(t271008) / G.G13_4388); })); Value P15_112099 = Value(array());
{ double n3_112130 = n0_112097;
for (; (n3_112130 <= n12_112098); (n3_112130 = (n3_112130 + 1.0))) {
{
Value q2_112131 = ({ const Value t271010 = self; ({ const Value t271011[] = {Value(n3_112130), finish2_112069}; invoke(t271010, NM(1946), SITE(177931), t271011, uint32_t(2)); }); });
if (truthy(lengthOf(get(q2_112131, NM(117), SITE(177932)), SITE(177933)))) {
(void)({ const Value t271012 = P15_112099; ({ const Value t271013[] = {q2_112131}; invoke(t271012, NM(2), SITE(177934), t271013, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t271016 = ({ const Value t271014 = P15_112099; ({ const Value t271015[] = {Value(function(w19509, "", 1, {}, 2))}; invoke(t271014, NM(206), SITE(177935), t271015, uint32_t(1)); }); }); set(self, NM(220), t271016, SITE(177936)); t271016; });
(void)({ const Value t271017 = Value(function(w19510, "", 3, {I2_112093, hz_112087, L5_112075, lit8_112078, Value(warm16_112090), cover3_112088, snow2_112081, here3_112076}, 2)); set(self, NM(372), t271017, SITE(177937)); t271017; });
double thin4_112100 = (0.65 + (0.4 * num(({ const Value t271018[] = {Value(((16.0 - num(m3_112070)) / 7.0))}; call(G.clamp4_264, undefined, t271018, uint32_t(1)); })))); Value at19_112101 = ({ const Value t271019 = P15_112099; ({ const Value t271020[] = {Value(function(w19511, "", 0, {}, 2))}; invoke(t271019, NM(16), SITE(177938), t271020, uint32_t(1)); }); }); Value fk_112102 = ({ const Value t271021 = P15_112099; ({ const Value t271022[] = {Value(function(w19512, "", 0, {}, 2))}; invoke(t271021, NM(16), SITE(177939), t271022, uint32_t(1)); }); }); double w_112103 = Jmin(64.0, Jmax(16.0, (std::ceil((({ double t271024 = (1.1 * num(m3_112070)); (t271024 * num(({ const Value t271023 = get(global(NM(2420), SITE(177940)), NM(422), SITE(177941)); truthy(t271023) ? t271023 : Value(1.0); }))); }) / 8.0)) * 8.0))); Value q__112104 = Value(function(w19513, "q_", 1, {}, 2)); double li_112105 = (Jround((num(lit8_112078) * 10.0)) / 10.0); Value sheet10_112106 = (truthy(({ const Value t271034 = P15_112099; ({ const Value t271035[] = {Value(function(w19514, "", 1, {}, 2))}; invoke(t271034, NM(73), SITE(177949), t271035, uint32_t(1)); }); })) ? ({ Value t271032 = Value(function(w19515, "", 1, {L5_112075, Value(warm16_112090), Value(li_112105), hz_112087, here3_112076}, 2)); Value t271033 = ({ const Value t271025 = global(NM(2615), SITE(177942)); ({ const Value t271026[] = {listed({Value(w_112103), ({ const Value t271027 = listed({listed({Value(255.0), Value(255.0), Value(255.0)}), listed({Value(60.0), Value(60.0), Value(60.0)})}); ({ const Value t271028[] = {Value(function(w19516, "", 1, {L5_112075, q__112104}, 2))}; invoke(t271027, NM(16), SITE(177943), t271028, uint32_t(1)); }); }), ({ const Value t271029 = get(L5_112075, NM(506), SITE(177944)); ({ const Value t271030[] = {q__112104}; invoke(t271029, NM(16), SITE(177945), t271030, uint32_t(1)); }); }), Value(li_112105), ({ const Value t271031 = get(S44_112080, NM(549), SITE(177946)); truthy(t271031) ? t271031 : Value(0.0); })})}; invoke(t271025, NM(2616), SITE(177947), t271026, uint32_t(1)); }); }); f4445(t271032, t271033, w_112103, get(S44_112080, NM(579), SITE(177948))); }) : null); Value hop2_112107 = ({ const Value t271036[] = {({ const Value t271037 = get(self, NM(403), SITE(177950)); truthy(t271037) ? t271037 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_267, undefined, t271036, uint32_t(3)); });
for (Walk t271038(row({50.0, 40.0, 30.0, 22.0, 17.0, 13.0, 10.0, 8.0, 6.2, 5.0, 4.0, 3.0, 2.2, 1.5, 0.9, 0.3, -9.0})); t271038.next();) { Value to2_112140 = t271038.now();
{ double j_112141 = 0.0;
for (; ({ double t271040 = j_112141; less(Value(t271040), lengthOf(P15_112099, SITE(177951)), 0); }); (j_112141 = (j_112141 + 1.0))) {
{
Value l_112142 = get(element(P15_112099, j_112141), NM(117), SITE(177952)); Value F6_112143 = get(element(P15_112099, j_112141), NM(579), SITE(177953));
Value i_112144 = element(at19_112101, j_112141); Value e_112145 = element(fk_112102, j_112141); Value col_112146 = null; bool open11_112147 = false;
{ for (; ; ) {
{
Value f3_112148 = element(l_112142, i_112144); Value q2_112149 = element(F6_112143, e_112145); bool a1_112150 = (!equal(f3_112148, ({ 0.0; undefined; })) && less(get(f3_112148, NM(473), SITE(177954)), to2_112140, 3)); bool b1_112151 = (!equal(q2_112149, ({ 0.0; undefined; })) && less(element(q2_112149, 1.0), to2_112140, 3));
if ((!a1_112150 && !b1_112151)) {
break;
}
if ((a1_112150 && !(b1_112151 && ({ Value t271042 = element(q2_112149, 1.0); less(t271042, get(f3_112148, NM(473), SITE(177955)), 1); })))) {
{
(i_112144 = Value((num(i_112144) + 1.0)));
Value p_112166 = get(f3_112148, NM(124), SITE(177956)); double z_112167 = f19501(get(f3_112148, NM(473), SITE(177957)), m3_112070);
if ((({ Value t271043 = get(f3_112148, NM(322), SITE(177958)); !equal(t271043, ({ 0.0; undefined; })); }) && (({ Value t271044 = add(x02_112083, Value(((num(get(f3_112148, NM(322), SITE(177959))) - num(s2_112077)) * z_112167))); less(t271044, Value((num(get(box11_112073, NM(7), SITE(177960))) - 40.0)), 0); }) || ({ Value t271045 = add(x02_112083, Value(((num(get(f3_112148, NM(321), SITE(177961))) - num(s2_112077)) * z_112167))); less(t271045, add(right2_112074, Value(40.0)), 1); })))) {
continue;
}
if (({ Value t271046 = get(f3_112148, NM(2475), SITE(177962)); equal(t271046, ({ 0.0; undefined; })); })) {
{
const Value t271047 = listOf(p_112166); Value p0_112177 = element(t271047, 0.0); Value p1_112178 = element(t271047, 1.0); Value p2_112179 = element(t271047, 2.0); Value p3_112180 = element(t271047, 3.0);
(void)({ const double t271051 = (({ Value t271048 = element(p0_112177, 0.0); Value t271049 = element(p1_112178, 0.0); Value t271050 = element(p2_112179, 0.0); Jmax(Jmax(Jmax(num(t271048), num(t271049)), num(t271050)), num(element(p3_112180, 0.0))); }) + 1.0); set(f3_112148, NM(322), Value(t271051), SITE(177963)); t271051; });
(void)({ const double t271055 = (({ Value t271052 = element(p0_112177, 0.0); Value t271053 = element(p1_112178, 0.0); Value t271054 = element(p2_112179, 0.0); Jmin(Jmin(Jmin(num(t271052), num(t271053)), num(t271054)), num(element(p3_112180, 0.0))); }) - 1.0); set(f3_112148, NM(321), Value(t271055), SITE(177964)); t271055; });
(void)({ const double t271057 = (({ Value t271056 = get(f3_112148, NM(322), SITE(177965)); (num(t271056) - num(get(f3_112148, NM(321), SITE(177966)))); }) - 2.0); set(f3_112148, NM(2475), Value(t271057), SITE(177967)); t271057; });
(void)({ const double t271065 = ({ double t271064 = ({ Value t271058 = element(p0_112177, 1.0); Value t271059 = element(p1_112178, 1.0); Value t271060 = element(p2_112179, 1.0); Jmax(Jmax(Jmax(num(t271058), num(t271059)), num(t271060)), num(element(p3_112180, 1.0))); }); (t271064 - ({ Value t271061 = element(p0_112177, 1.0); Value t271062 = element(p1_112178, 1.0); Value t271063 = element(p2_112179, 1.0); Jmin(Jmin(Jmin(num(t271061), num(t271062)), num(t271063)), num(element(p3_112180, 1.0))); })); }); set(f3_112148, NM(4192), Value(t271065), SITE(177968)); t271065; });
(void)({ const bool t271069 = ((({ Value t271066 = element(p0_112177, 2.0); equal(t271066, element(p1_112178, 2.0)); }) && ({ Value t271067 = element(p1_112178, 2.0); equal(t271067, element(p2_112179, 2.0)); })) && ({ Value t271068 = element(p2_112179, 2.0); equal(t271068, element(p3_112180, 2.0)); })); set(f3_112148, NM(212), Value(t271069), SITE(177969)); t271069; });
}
}
if (truthy(({ const Value t271072 = ({ const Value t271070 = get(f3_112148, NM(212), SITE(177970)); !truthy(t271070) ? t271070 : Value((((num(get(f3_112148, NM(2475), SITE(177971))) * z_112167) < thin4_112100) || ((num(get(f3_112148, NM(4192), SITE(177972))) * z_112167) < thin4_112100))); }); truthy(t271072) ? t271072 : Value(((num(({ Value t271071 = get(f3_112148, NM(2475), SITE(177973)); add(t271071, get(f3_112148, NM(4192), SITE(177974))); })) * z_112167) < (1.85 * thin4_112100))); }))) {
continue;
}
Value a2_112168 = ({ Value t271073 = element(element(p_112166, 0.0), 0.0); f19502(t271073, element(element(p_112166, 0.0), 2.0), x02_112083, s2_112077, sc_112084, m3_112070); }); Value b_112169 = ({ Value t271074 = element(element(p_112166, 1.0), 0.0); f19502(t271074, element(element(p_112166, 1.0), 2.0), x02_112083, s2_112077, sc_112084, m3_112070); }); Value g_112170 = ({ Value t271075 = element(element(p_112166, 2.0), 0.0); f19502(t271075, element(element(p_112166, 2.0), 2.0), x02_112083, s2_112077, sc_112084, m3_112070); }); Value h5_112171 = ({ Value t271076 = element(element(p_112166, 3.0), 0.0); f19502(t271076, element(element(p_112166, 3.0), 2.0), x02_112083, s2_112077, sc_112084, m3_112070); });
if ((((((less(a2_112168, get(box11_112073, NM(7), SITE(177975)), 0) && less(b_112169, get(box11_112073, NM(7), SITE(177976)), 0)) && less(g_112170, get(box11_112073, NM(7), SITE(177977)), 0)) && less(h5_112171, get(box11_112073, NM(7), SITE(177978)), 0)) || (((less(a2_112168, right2_112074, 1) && less(b_112169, right2_112074, 1)) && less(g_112170, right2_112074, 1)) && less(h5_112171, right2_112074, 1))) || (({ double t271078 = ({ double t271077 = std::fabs((num(a2_112168) - num(b_112169))); (t271077 + std::fabs((num(b_112169) - num(g_112170)))); }); (t271078 + std::fabs((num(g_112170) - num(h5_112171)))); }) < 0.3))) {
continue;
}
Value k_112172 = ({ Value t271079 = get(f3_112148, NM(186), SITE(177979)); double t271080 = f19507(get(f3_112148, NM(473), SITE(177980))); Value t271081 = get(f3_112148, NM(152), SITE(177981)); f19506(t271079, t271080, t271081, get(f3_112148, NM(174), SITE(177982)), I2_112093, hz_112087, L5_112075, lit8_112078, warm16_112090, cover3_112088, snow2_112081, here3_112076); });
if (!equal(k_112172, col_112146)) {
{
if (open11_112147) {
(void)({ const Value t271082 = c2_112072; invoke(t271082, NM(204), SITE(177983), nullptr, uint32_t(0)); });
}
(void)({ const Value t271083 = (col_112146 = k_112172); set(c2_112072, NM(27), t271083, SITE(177984)); t271083; });
(void)({ const Value t271084 = c2_112072; invoke(t271084, NM(119), SITE(177985), nullptr, uint32_t(0)); });
(void)(open11_112147 = true);
}
}
if (truthy(get(f3_112148, NM(171), SITE(177986)))) {
{
double r4_112181 = ((num(b_112169) - num(a2_112168)) / 2.0); double y2_112182 = ({ double t271086 = (num(({ Value t271085 = element(element(p_112166, 0.0), 1.0); add(t271085, element(element(p_112166, 2.0), 1.0)); })) / 2.0); f19503(Value(t271086), get(f3_112148, NM(473), SITE(177987)), foot8_112068, lift6_112082, sc_112084, m3_112070); });
(void)({ const Value t271087 = c2_112072; ({ const Value t271088[] = {b_112169, Value(y2_112182)}; invoke(t271087, NM(326), SITE(177988), t271088, uint32_t(2)); }); });
(void)({ const Value t271089 = c2_112072; ({ const Value t271090[] = {add(a2_112168, Value(r4_112181)), Value(y2_112182), Value(Jmax(0.3, r4_112181)), Value(0.0), Value(G.TAU67_5442)}; invoke(t271089, NM(275), SITE(177989), t271090, uint32_t(5)); }); });
continue;
}
}
double ya_112173 = ({ Value t271091 = element(element(p_112166, 0.0), 1.0); f19503(t271091, element(element(p_112166, 0.0), 2.0), foot8_112068, lift6_112082, sc_112084, m3_112070); }); double yb_112174 = ({ Value t271092 = element(element(p_112166, 1.0), 1.0); f19503(t271092, element(element(p_112166, 1.0), 2.0), foot8_112068, lift6_112082, sc_112084, m3_112070); }); double yg_112175 = ({ Value t271093 = element(element(p_112166, 2.0), 1.0); f19503(t271093, element(element(p_112166, 2.0), 2.0), foot8_112068, lift6_112082, sc_112084, m3_112070); }); double yh2_112176 = ({ Value t271094 = element(element(p_112166, 3.0), 1.0); f19503(t271094, element(element(p_112166, 3.0), 2.0), foot8_112068, lift6_112082, sc_112084, m3_112070); });
(void)({ const Value t271095[] = {c2_112072, a2_112168, Value(ya_112173), b_112169, Value(yb_112174), g_112170, Value(yg_112175), h5_112171, Value(yh2_112176)}; call(G.four3_5453, undefined, t271095, uint32_t(9)); });
continue;
}
}
(e_112145 = Value((num(e_112145) + 1.0)));
const Value t271096 = listOf(q2_112149); Value X_112152 = element(t271096, 0.0); Value d_112153 = element(t271096, 1.0); Value y_112154 = element(t271096, 2.0); Value who3_112155 = element(t271096, 3.0); Value die2_112156 = element(t271096, 4.0); Value h4_112157 = element(t271096, 5.0); Value sit2_112158 = element(t271096, 6.0); Value a__112159 = ({ const Value t271097[] = {Value(({ Value t271098 = get(self, NM(3140), SITE(177990)); (num(t271098) - (num(h4_112157) * 0.98)); })), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t271097, uint32_t(3)); }); Value x_112160 = f19502(X_112152, d_112153, x02_112083, s2_112077, sc_112084, m3_112070);
if (((less(a__112159, Value(0.02), 2) || less(x_112160, Value((num(get(box11_112073, NM(7), SITE(177991))) - 20.0)), 0)) || less(x_112160, add(right2_112074, Value(20.0)), 1))) {
continue;
}
if (open11_112147) {
{
(void)({ const Value t271099 = c2_112072; invoke(t271099, NM(204), SITE(177992), nullptr, uint32_t(0)); });
(void)(open11_112147 = false);
(void)(col_112146 = null);
}
}
double fr_112161 = f4444(now4_112089, die2_112156, ({ const Value t271100 = get(self, NM(403), SITE(177993)); truthy(t271100) ? t271100 : Value(0.0); })); double u_112162 = f19501(d_112153, m3_112070); double up6_112163 = (truthy(fr_112161) ? ({ double t271101 = ((std::fabs(std::sin(num(add(Value((num(now4_112089) * (3.0 + (2.0 * num(h4_112157))))), X_112152)))) * 0.1) * num(hop2_112107)); (t271101 - (truthy(sit2_112158) ? 0.0 : (num(y_112154) * 0.8))); }) : 0.0); double W1_112164 = ((1.1 * u_112162) * num(a__112159)); double y12_112165 = f19503(add((truthy(sit2_112158) ? Value((num(y_112154) - 0.46)) : y_112154), Value(up6_112163)), d_112153, foot8_112068, lift6_112082, sc_112084, m3_112070);
(void)({ const Value t271102 = c2_112072; ({ const Value t271103[] = {sheet10_112106, Value((num(who3_112155) * w_112103)), Value(((fr_112161 * 2.0) * w_112103)), Value(w_112103), Value((2.0 * w_112103)), Value((num(x_112160) - (W1_112164 / 2.0))), Value((y12_112165 - (2.0 * W1_112164))), Value(W1_112164), Value((2.0 * W1_112164))}; invoke(t271102, NM(47), SITE(177994), t271103, uint32_t(9)); }); });
}
} }
if (open11_112147) {
(void)({ const Value t271104 = c2_112072; invoke(t271104, NM(204), SITE(177995), nullptr, uint32_t(0)); });
}
(void)({ double t271106 = j_112141; ({ const Value t271105 = i_112144; put(at19_112101, Value(t271106), t271105); t271105; }); });
(void)({ double t271108 = j_112141; ({ const Value t271107 = e_112145; put(fk_112102, Value(t271108), t271107); t271107; }); });
}
} }
}
if (truthy(({ Value t271110; t271110 = ({ const Value t271111 = get(self, NM(234), SITE(177996)); if (t271111.none()) goto L271109; get(t271111, NM(1915), SITE(177997)); }); L271109: t271110; }))) {
(void)({ const Value t271112 = self; ({ const Value t271113[] = {c2_112072, Value(1.0)}; invoke(t271112, NM(1622), SITE(177998), t271113, uint32_t(2)); }); });
}
for (Walk t271114(P15_112099); t271114.next();) { Value q2_112183 = t271114.now();
for (Walk t271115(get(q2_112183, NM(1920), SITE(177999))); t271115.next();) { Value e_112184 = t271115.now();
{
Value x_112185 = ({ Value t271116 = get(e_112184, NM(481), SITE(178000)); f19502(t271116, get(e_112184, NM(473), SITE(178001)), x02_112083, s2_112077, sc_112084, m3_112070); });
if ((less(x_112185, Value((num(get(box11_112073, NM(7), SITE(178002))) - 90.0)), 0) || less(x_112185, add(right2_112074, Value(90.0)), 1))) {
continue;
}
for (Walk t271117(({ const Value t271119[] = {e_112184, now4_112089, ({ const Value t271120 = get(here3_112076, NM(505), SITE(178003)); truthy(t271120) ? t271120 : Value(0.0); })}; call(G.puffs3_4411, undefined, t271119, uint32_t(3)); })); t271117.next();) { const Value t271118 = listOf(t271117.now()); Value dx_112186 = element(t271118, 0.0); Value y_112187 = element(t271118, 1.0); Value r4_112188 = element(t271118, 2.0); Value a2_112189 = element(t271118, 3.0);
(void)({ Value t271124 = add(x_112185, Value((num(dx_112186) * f19501(get(e_112184, NM(473), SITE(178004)), m3_112070)))); double t271125 = f19503(y_112187, get(e_112184, NM(473), SITE(178005)), foot8_112068, lift6_112082, sc_112084, m3_112070); double t271126 = (num(r4_112188) * f19501(get(e_112184, NM(473), SITE(178006)), m3_112070)); double t271127 = (num(r4_112188) * f19501(get(e_112184, NM(473), SITE(178007)), m3_112070)); f2046(c2_112072, t271124, Value(t271125), Value(t271126), Value(t271127), ({ const Value t271121[] = {({ const Value t271122 = L5_112075; ({ const Value t271123[] = {get(e_112184, NM(186), SITE(178008))}; invoke(t271122, NM(193), SITE(178009), t271123, uint32_t(1)); }); }), get(e_112184, NM(186), SITE(178010)), Value((0.1 * num(lit8_112078)))}; call(G.mixc3_2577, undefined, t271121, uint32_t(3)); }), a2_112189); });
}
}
}
}
(void)({ const Value t271128 = Value(array()); set(self, NM(1932), t271128, SITE(178011)); t271128; });
(void)({ const Value t271129 = Value(array()); set(self, NM(743), t271129, SITE(178012)); t271129; });
for (Walk t271130(P15_112099); t271130.next();) { Value q2_112190 = t271130.now();
for (Walk t271131(get(q2_112190, NM(197), SITE(178013))); t271131.next();) { Value e_112191 = t271131.now();
{
Value x_112192 = ({ Value t271132 = get(e_112191, NM(481), SITE(178014)); f19502(t271132, get(e_112191, NM(473), SITE(178015)), x02_112083, s2_112077, sc_112084, m3_112070); });
if ((less(x_112192, Value((num(get(box11_112073, NM(7), SITE(178016))) - 40.0)), 1) && less(x_112192, add(right2_112074, Value(40.0)), 0))) {
(void)({ const Value t271133 = (truthy(get(e_112191, NM(589), SITE(178019))) ? get(self, NM(743), SITE(178017)) : get(self, NM(1932), SITE(178018))); ({ const Value t271134[] = {listed({x_112192, Value(({ Value t271135 = get(e_112191, NM(8), SITE(178020)); f19503(t271135, get(e_112191, NM(473), SITE(178021)), foot8_112068, lift6_112082, sc_112084, m3_112070); })), e_112191})}; invoke(t271133, NM(2), SITE(178022), t271134, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(S44_112080, NM(491), SITE(178023)))) {
{
for (Walk t271136(get(self, NM(1932), SITE(178024))); t271136.next();) { const Value t271137 = listOf(t271136.now()); Value x_112193 = element(t271137, 0.0); Value y_112194 = element(t271137, 1.0); Value e_112195 = element(t271137, 2.0);
if (truthy(({ Value t271139; t271139 = ({ const Value t271140 = get(e_112195, NM(147), SITE(178025)); if (t271140.none()) goto L271138; get(t271140, NM(228), SITE(178026)); }); L271138: t271139; }))) {
{
double d_112196 = (num(m3_112070) * 0.5);
(void)({ const Value t271142 = ({ const Value t271141[] = {listed({Value(238.0), Value(246.0), Value(240.0)})}; call(G.css2_2576, undefined, t271141, uint32_t(1)); }); set(c2_112072, NM(27), t271142, SITE(178027)); t271142; });
(void)({ const Value t271143 = c2_112072; ({ const Value t271144[] = {Value((num(x_112193) - (1.5 * num(m3_112070)))), Value((num(y_112194) - (0.06 * num(m3_112070)))), Value((3.0 * num(m3_112070))), Value(Jmax(1.2, (0.1 * num(m3_112070))))}; invoke(t271143, NM(46), SITE(178028), t271144, uint32_t(4)); }); });
(void)({ double t271147 = (2.4 * num(m3_112070)); f2046(c2_112072, x_112193, y_112194, Value(t271147), Value(d_112196), ({ const Value t271145 = get(e_112195, NM(186), SITE(178029)); ({ const Value t271146[] = {Value(function(w19517, "", 1, {}, 2))}; invoke(t271145, NM(16), SITE(178030), t271146, uint32_t(1)); }); }), Value(0.3)); });
}
}
}
}
}
if (less(lit8_112078, Value(0.04), 1)) {
for (Walk t271148(get(self, NM(743), SITE(178031))); t271148.next();) { const Value t271149 = listOf(t271148.now()); Value x_112198 = element(t271149, 0.0); Value y_112199 = element(t271149, 1.0); Value e_112200 = element(t271149, 2.0);
(void)({ double t271152 = ((num(get(e_112200, NM(61), SITE(178032))) * num(m3_112070)) * 1.1); double t271153 = ((num(get(e_112200, NM(61), SITE(178033))) * num(m3_112070)) * 0.7); Value t271154 = ({ const Value t271150 = get(e_112200, NM(186), SITE(178034)); ({ const Value t271151[] = {Value(function(w19518, "", 1, {}, 2))}; invoke(t271150, NM(16), SITE(178035), t271151, uint32_t(1)); }); }); f2046(c2_112072, x_112198, y_112199, Value(t271152), Value(t271153), t271154, Value((((0.34 * num(get(e_112200, NM(60), SITE(178036)))) * num(lit8_112078)) * 2.0))); });
}
}
return undefined;
}
// hz 164617
Value f19504(Value d_112113, Value here3_112076) { Globals& G = *now_; 
return ({ const Value t271159[] = {Value((1.0 - std::exp(({ double t271160 = ((-3.912) * num(add(Value(G.Z02_5450), d_112113))); (t271160 / num(get(here3_112076, NM(730), SITE(178037)))); }))))}; call(G.clamp4_264, undefined, t271159, uint32_t(1)); });
}
Value w19504(const Call& c) { (void)c; const Value here3_112076 = c.fn->held_()[0]; return Value(f19504(c[0], here3_112076)); }
// function 164904
Value w19543(const Call& c) { (void)c;   const Value base11_112353 = c.fn->held_()[0]; const double m4_112350 = num(c.fn->held_()[1]); const Value f3_112352 = c.fn->held_()[2]; const Value c2_112321 = c.fn->held_()[3]; const Value box11_112322 = c.fn->held_()[4]; const Value K2_112320 = c.fn->held_()[5]; const Value s2_112324 = c.fn->held_()[6]; const Value k_112319 = c.fn->held_()[7];  const Value t271554 = listOf(c[0]); Value a2_112355 = element(t271554, 0.0); Value h4_112356 = element(t271554, 1.0); Value d_112357 = element(t271554, 2.0); Value i_112358 = c[1]; 
Value x_112359 = f19538(a2_112355, box11_112322, K2_112320, s2_112324, k_112319); double y_112360 = ({ double t271555 = (num(base11_112353) - (num(h4_112356) * m4_112350)); (t271555 + (((num(element(get(f3_112352, NM(127), SITE(178370)), 1.0)) - num(d_112357)) * m4_112350) * 0.25)); });
if (truthy(i_112358)) { (void)({ const Value t271556 = c2_112321; ({ const Value t271557[] = {x_112359, Value(y_112360)}; invoke(t271556, NM(276), SITE(178371), t271557, uint32_t(2)); }); });
 } else { (void)({ const Value t271558 = c2_112321; ({ const Value t271559[] = {x_112359, Value(y_112360)}; invoke(t271558, NM(326), SITE(178372), t271559, uint32_t(2)); }); });
 }
return undefined;
}
// function 165116
Value w19574(const Call& c) { (void)c;   const Value to2_112467 = c.fn->held_()[0]; const Value x_112441 = c.fn->held_()[1];  Value q2_112478 = c[0]; Value i_112479 = c[1]; 
const Value t271726 = listOf(({ const Value t271725[] = {q2_112478}; call(to2_112467, undefined, t271725, uint32_t(1)); })); Value u_112480 = element(t271726, 0.0); Value v_112481 = element(t271726, 1.0);
if (truthy(i_112479)) {
(void)({ const Value t271727 = x_112441; ({ const Value t271728[] = {u_112480, v_112481}; invoke(t271727, NM(276), SITE(178483), t271728, uint32_t(2)); }); });
} else {
(void)({ const Value t271729 = x_112441; ({ const Value t271730[] = {u_112480, v_112481}; invoke(t271729, NM(326), SITE(178484), t271730, uint32_t(2)); }); });
}
return undefined;
}
// constructor 166256
Value w19649(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_112848 = c[0]; 
Value w_112849 = ({ const Value t272837 = construct(G.Sick_5522, nullptr, uint32_t(0)); set(self, NM(4), t272837, SITE(179629)); t272837; });
(void)({ const Value t272839 = ({ Obj* t272838 = object(7); t272838->put(NM(140), Value(1.4)); t272838->put(NM(4), Value(1.8)); t272838->put(NM(149), Value((num(get(c2_112848, NM(85), SITE(179630))) * 0.3))); t272838->put(NM(148), Value(((-num(get(c2_112848, NM(85), SITE(179631)))) * 0.3))); t272838->put(NM(83), TX(2744)); t272838->put(NM(1232), TX(14666)); copyInto(t272838, c2_112848); Value{t272838}; }); set(self, NM(186), t272839, SITE(179632)); t272839; });
(void)({ const Value t272841 = get(self, NM(186), SITE(179635)); Value t272840 = get(t272841, NM(2149), SITE(179633)); if (t272840.none()) { t272840 = Value((num(get(c2_112848, NM(85), SITE(179636))) * 0.3)); set(t272841, NM(2149), t272840, SITE(179634)); } t272840; });
(void)({ const Value t272842 = get(get(self, NM(186), SITE(179637)), NM(2149), SITE(179638)); set(self, NM(2149), t272842, SITE(179639)); t272842; });
(void)({ const Value t272843 = w_112849; ({ const Value t272844[] = {get(self, NM(186), SITE(179640))}; invoke(t272843, NM(1146), SITE(179641), t272844, uint32_t(1)); }); });
Value L5_112850 = ({ const Value t272846 = ({ const Value t272845 = construct(G.Loose_4593, nullptr, uint32_t(0)); set(w_112849, NM(744), t272845, SITE(179642)); t272845; }); set(self, NM(207), t272846, SITE(179643)); t272846; });
(void)({ const double t272847 = 0.0; set(L5_112850, NM(296), Value(t272847), SITE(179644)); t272847; });
(void)({ const double t272848 = 0.0; set(L5_112850, NM(505), Value(t272848), SITE(179645)); t272848; });
(void)({ const Value t272849 = null; set(self, NM(456), t272849, SITE(179646)); t272849; });
(void)({ const Value t272850 = listed({w_112849, made(SHAPE(2503), {Value(0.0), Value(0.0)})}); set(self, NM(641), t272850, SITE(179647)); t272850; });
(void)({ const double t272851 = 0.0; set(self, NM(126), Value(t272851), SITE(179648)); t272851; });
(void)({ const double t272852 = 0.0; set(self, NM(2540), Value(t272852), SITE(179649)); t272852; });
(void)({ const double t272853 = 9.0; set(self, NM(2349), Value(t272853), SITE(179650)); t272853; });
return self;
}
// fresh 167191
Value w19716(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t274172 = ({ const double t274171 = ({ const double t274170 = ({ const double t274169 = ({ const double t274168 = ({ const double t274167 = ({ const double t274166 = ({ const double t274165 = ({ const double t274164 = ({ const double t274163 = ({ const double t274162 = ({ const double t274161 = 0.0; set(self, NM(762), Value(t274161), SITE(180930)); t274161; }); set(self, NM(3642), Value(t274162), SITE(180931)); t274162; }); set(self, NM(2537), Value(t274163), SITE(180932)); t274163; }); set(self, NM(2450), Value(t274164), SITE(180933)); t274164; }); set(self, NM(1852), Value(t274165), SITE(180934)); t274165; }); set(self, NM(4218), Value(t274166), SITE(180935)); t274166; }); set(self, NM(861), Value(t274167), SITE(180936)); t274167; }); set(self, NM(858), Value(t274168), SITE(180937)); t274168; }); set(self, NM(374), Value(t274169), SITE(180938)); t274169; }); set(self, NM(860), Value(t274170), SITE(180939)); t274170; }); set(self, NM(893), Value(t274171), SITE(180940)); t274171; }); set(self, NM(143), Value(t274172), SITE(180941)); t274172; });
(void)({ const Value t274173 = null; set(self, NM(1313), t274173, SITE(180942)); t274173; });
(void)({ const Value t274174 = null; set(self, NM(522), t274174, SITE(180943)); t274174; });
(void)({ const double t274175 = 0.0; set(self, NM(125), Value(t274175), SITE(180944)); t274175; });
return undefined;
}
// function 167533
Value w19744(const Call& c) { (void)c;   const Value type_113349 = c.fn->held_()[0];  Value g2_113358 = c[0]; 
return Value(equal(element(g2_113358, 0.0), type_113349));
}
// go4 167909
Value f19791(Value a2_113441, Value b_113442, double T6_113443, Value dt_113433) { 
double d_113444 = (num(b_113442) - num(a2_113441));
return ((std::fabs(d_113444) < 0.001) ? b_113442 : add(a2_113441, Value((d_113444 * (1.0 - std::exp(((-num(dt_113433)) / T6_113443)))))));
}
// function 168606
Value w19851(const Call& c) { (void)c;   const Value x_113697 = c.fn->held_()[0];  Value q2_113846 = c[0]; 
return ({ double t276838 = (truthy(element(q2_113846, 3.0)) ? 16.0 : 0.0); add(Value(t276838), get(({ const Value t276836 = x_113697; ({ const Value t276837[] = {element(q2_113846, 1.0)}; invoke(t276836, NM(28), SITE(184137), t276837, uint32_t(1)); }); }), NM(29), SITE(184138))); });
}
// run9 169781
Value f19970(Value y02_114364, Value y12_114365, Value l_114366, Value x_114355) { 
Value g_114367 = ({ const Value t277979 = x_114355; ({ const Value t277980[] = {Value(0.0), y02_114364, Value(0.0), y12_114365}; invoke(t277979, NM(301), SITE(185114), t277980, uint32_t(4)); }); });
for (Walk t277981(l_114366); t277981.next();) { const Value t277982 = listOf(t277981.now()); Value a2_114368 = element(t277982, 0.0); Value c2_114369 = element(t277982, 1.0);
(void)({ const Value t277983 = g_114367; ({ const Value t277984[] = {a2_114368, c2_114369}; invoke(t277983, NM(45), SITE(185115), t277984, uint32_t(2)); }); });
}
return g_114367;
}
// ready 171068
Value w20083(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (equal(get(get(self, NM(219), SITE(186628)), NM(1913), SITE(186629)), TX(2397))) {
{
(void)({ const Value t279482 = TX(616); set(get(self, NM(219), SITE(186630)), NM(1913), t279482, SITE(186631)); t279482; });
(void)({ const double t279483 = 0.0; set(self, NM(2227), Value(t279483), SITE(186632)); t279483; });
(void)({ const Value t279484 = get(get(self, NM(1072), SITE(186633)), NM(103), SITE(186634)); set(self, NM(123), t279484, SITE(186635)); t279484; });
}
}
return undefined;
}
// ask 172373
Value w20245(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(15422), listed({listed({TX(3232), TX(15423), glue({({ const Value t279973[] = {G.FOOT4_5692}; call(G.cap2_5694, undefined, t279973, uint32_t(1)); }), TX(2884)})}), listed({TX(2681), TX(15219), TX(15424)})})});
}
// lines 172403
Value w20260(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15453)}), listed({TX(15210), TX(15454), TX(14954)}), listed({TX(2), TX(15455)}), listed({TX(15456), TX(15457), TX(15458)}), listed({TX(248), TX(1399)}), listed({TX(2), TX(15459)}), listed({TX(248), TX(15460)}), listed({TX(2679), TX(15461), TX(15462)}), listed({TX(2679), TX(15463), TX(15464)}), listed({TX(2679), TX(15465), TX(15466)})});
}
// lines 172636
Value w20316(const Call& c) { Globals& G = *now_; (void)c;     Value x_115126 = c[0]; 
return ({ Arr* t280037 = array(7); t280037->push(listed({TX(15695), TX(15696), TX(15016)})); spread(t280037, (truthy(get(get(x_115126, NM(116), SITE(187364)), NM(100), SITE(187365))) ? listed({listed({TX(15695), TX(15697), TX(15016)})}) : listed({listed({TX(2), TX(15698)}), listed({TX(15695), TX(15699), TX(15700)})}))); t280037->push(listed({TX(248), TX(15701)})); t280037->push(listed({TX(2), TX(15702)})); t280037->push(listed({TX(248), TX(14043)})); t280037->push(listed({TX(2), TX(15703)})); spread(t280037, (truthy(({ const Value t280039[] = {x_115126}; call(G.moved_5697, undefined, t280039, uint32_t(1)); })) ? ({ Arr* t280038 = array(6); t280038->push(listed({TX(15695), TX(15704), TX(15705)})); t280038->push(listed({TX(2), TX(15706)})); spread(t280038, (equal(get(get(get(x_115126, NM(103), SITE(187366)), NM(2212), SITE(187367)), NM(101), SITE(187368)), TX(3239)) ? listed({listed({TX(15695), TX(15707), TX(15708)}), listed({TX(2650), TX(15709), TX(15708)}), listed({TX(2), TX(15710)})}) : listed({listed({TX(15695), TX(15711), TX(15226)})}))); t280038->push(listed({TX(3493), TX(15712), TX(15713)})); t280038->push(listed({TX(2650), TX(15714), TX(15713)})); t280038->push(listed({TX(2), TX(15715)})); Value{t280038}; }) : listed({listed({TX(15695), TX(15716), TX(15717)}), listed({TX(2), TX(15718)}), listed({TX(15695), TX(15719), TX(15076)}), listed({TX(2), TX(15720), TX(15721)}), listed({TX(3493), TX(15722), TX(3249)}), listed({TX(2), TX(15723), TX(15724)}), listed({TX(3493), TX(15725), TX(3249)}), listed({TX(2650), TX(15726), TX(138)})}))); Value{t280037}; });
}
// function 172804
Value w20364(const Call& c) { (void)c;     Value x_115171 = c[0]; 
return get(get(x_115171, NM(116), SITE(187462)), NM(100), SITE(187463));
}
// function 172845
Value w20391(const Call& c) { (void)c;     Value x_115199 = c[0]; 
return Value((less(get(x_115199, NM(126), SITE(187522)), Value(2.0), 1) && less(get(x_115199, NM(126), SITE(187523)), Value(18.0), 0)));
}
// clamp42 173322
Value w20408(const Call& c) { (void)c;     Value x_115220 = c[0]; Value t280116 = c[1]; if (t280116.undef()) t280116 = Value(0.0); Value a2_115221 = t280116; Value t280117 = c[2]; if (t280117.undef()) t280117 = Value(1.0); Value b_115222 = t280117; 
return (less(x_115220, a2_115221, 0) ? a2_115221 : (less(x_115220, b_115222, 1) ? b_115222 : x_115220));
}
// function 173844
Value w20537(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_115467 = c.fn->held_()[0];  Value x_115469 = c[0]; 
return made(SHAPE(939), {get(({ Value t280526 = G.FAULTS_5771; element(t280526, get(x_115469, NM(116), SITE(187803))); }), NM(1126), SITE(187804)), get(({ const Value t280527[] = {get(x_115469, NM(116), SITE(187805)), get(car3_115467, NM(532), SITE(187806))}; call(G.faultOf_5781, undefined, t280527, uint32_t(2)); }), NM(186), SITE(187807))});
}
// function 174093
Value w20558(const Call& c) { (void)c;     Value q2_115502 = c[0]; 
return Value(less(get(q2_115502, NM(8), SITE(187862)), Value(2000.0), 0));
}
// win 174199
Value w20578(const Call& c) { (void)c;      
return made(SHAPE(2827), {TX(264), Value(1.0), TX(15951)});
}
// ok 174268
Value w20602(const Call& c) { (void)c;     Value s2_115559 = c[0]; 
return lengthOf(get(s2_115559, NM(1516), SITE(187945)), SITE(187946));
}
// fits 175206
Value w20770(const Call& c) { Globals& G = *now_; (void)c;     Value i_115894 = c[0]; 
return Value((less(get(element(G.CARS6_5749, i_115894), NM(2151), SITE(188922)), Value(0.0), 1) || equal(i_115894, Value(1.0))));
}
// function 175224
Value w20782(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115917 = c.fn->held_()[0];  const Value t282021 = listOf(c[0]); Value k_115918 = element(t282021, 0.0); Value v_115919 = element(t282021, 1.0); 
return (equal(k_115918, TX(3916)) ? glue({TX(16234), get(f5855(s2_115917), NM(2283), SITE(188958)), TX(2818), ({ const Value t282022[] = {({ const Value t282023[] = {s2_115917}; call(G.shiftPay_5851, undefined, t282023, uint32_t(1)); })}; call(G.money_5738, undefined, t282022, uint32_t(1)); })}) : glue({({ const Value t282024[] = {k_115918}; call(G.cap3_5812, undefined, t282024, uint32_t(1)); }), TX(67), ({ const Value t282025[] = {v_115919}; call(G.plus_5817, undefined, t282025, uint32_t(1)); })}));
}
// d 176437
Value f20880(Value v_116136, Value name_116137, Value note2_116138, Value e_116121) { Globals& G = *now_; 
return ({ const Value t282782[] = {glue({name_116137, TX(2835), ({ const Value t282783[] = {({ const Value t282784[] = {e_116121, v_116136}; call(G.clampDial_5965, undefined, t282784, uint32_t(2)); })}; call(G.sec5_5740, undefined, t282783, uint32_t(1)); })}), listed({TX(2356), ({ const Value t282785[] = {e_116121, v_116136}; call(G.clampDial_5965, undefined, t282785, uint32_t(2)); })}), made(SHAPE(2871), {((std::fabs((num(({ const Value t282787[] = {e_116121, v_116136}; call(G.clampDial_5965, undefined, t282787, uint32_t(2)); })) - num(v_116136))) < 0.006) ? note2_116138 : glue({TX(16442), (less(v_116136, ({ const Value t282786[] = {e_116121, v_116136}; call(G.clampDial_5965, undefined, t282786, uint32_t(2)); }), 1) ? TX(16443) : TX(16444)), TX(2884)})), ({ const Value t282788[] = {e_116121, v_116136}; call(G.clampDial_5965, undefined, t282788, uint32_t(2)); })})}; call(G.ch_5995, undefined, t282782, uint32_t(3)); });
}
// function 176688
Value w21029(const Call& c) { (void)c;   const Value h4_116401 = c.fn->held_()[0];  Value p_116407 = c[0]; Value k_116408 = c[1]; 
return listed({({ Value t283803; t283803 = ({ const Value t283804 = element(get(h4_116401, NM(2181), SITE(190824)), k_116408); if (t283804.none()) goto L283802; get(t283804, NM(91), SITE(190825)); }); L283802: t283803; }), ({ const Value t283805 = get(p_116407, NM(80), SITE(190826)); truthy(t283805) ? t283805 : TX(2); })});
}
// function 177621
Value w21123(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116623 = c.fn->held_()[0];  Value p2_116625 = c[0]; 
return ({ const Value t284475[] = {p2_116625, made(SHAPE(2926), {get(c2_116623, NM(174), SITE(191659)), ({ const Value t284476[] = {get(c2_116623, NM(174), SITE(191660)), get(c2_116623, NM(103), SITE(191661))}; call(G.pumping_6037, undefined, t284476, uint32_t(2)); }), ({ const Value t284477 = get(get(c2_116623, NM(103), SITE(191662)), NM(146), SITE(191663)); !t284477.none() ? t284477 : Value((0.35 + (0.5 * (Jmod(num(get(c2_116623, NM(174), SITE(191664))), 53.0) / 53.0)))); })})}; call(G.compressor_2456, undefined, t284475, uint32_t(2)); });
}
// function 178064
Value w21172(const Call& c) { (void)c;   const Value c2_116798 = c.fn->held_()[0];  Value p_116799 = c[0]; 
(void)({ const Value t284941 = p_116799; ({ const Value t284942[] = {Value(0.235), Value(0.29), Value(0.012), ((Jmod(num(get(c2_116798, NM(174), SITE(192115))), 2.4) < 1.8) ? TX(12229) : TX(12230)), Value(0.0)}; invoke(t284941, NM(171), SITE(192116), t284942, uint32_t(5)); }); });
double u_116800 = Jmod(num(get(c2_116798, NM(174), SITE(192117))), 21.0);
if ((u_116800 < 5.0)) {
{
(void)({ const Value t284943 = p_116799; ({ const Value t284944[] = {Value((0.105 + 0.03)), Value(0.1), Value(0.012), Value(0.055), TX(16800), Value(0.0)}; invoke(t284943, NM(61), SITE(192118), t284944, uint32_t(6)); }); });
}
}
if ((u_116800 < 9.0)) {
{ double n3_116801 = 0.0;
for (; (n3_116801 < 3.0); (n3_116801 = (n3_116801 + 1.0))) {
{
Value f3_116802 = ({ Value t284946 = get(c2_116798, NM(174), SITE(192119)); f379(t284946, 0.4, n3_116801, Value(3.0), undefined); });
(void)({ const Value t284947 = p_116799; ({ const Value t284948[] = {Value((0.14 + (0.02 * std::sin(({ double t284949 = (num(get(c2_116798, NM(174), SITE(192120))) * 2.0); (t284949 + n3_116801); }))))), Value((0.16 + (num(f3_116802) * 0.32))), Value((0.03 + (num(f3_116802) * 0.05))), listed({Value(240.0), Value(244.0), Value(246.0)}), Value((0.3 * (1.0 - num(f3_116802))))}; invoke(t284947, NM(470), SITE(192121), t284948, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 178427
Value w21262(const Call& c) { (void)c;   Box* s2_116928 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_116928->v = Value(Jmod((num(s2_116928->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// hand7 179023
Value f21307(double u_117080, double l_117081, double w_117082, Value p_117075) { Globals& G = *now_; 
return ({ const Value t285655 = p_117075; ({ const Value t285656[] = {listed({listed({Value(0.21), Value(0.51)}), listed({Value((0.21 + (std::sin((u_117080 * num(G.TAU73_6081))) * l_117081))), Value((0.51 + (std::cos((u_117080 * num(G.TAU73_6081))) * l_117081)))})}), G.INK11_6085, Value(w_117082)}; invoke(t285655, NM(117), SITE(192619), t285656, uint32_t(3)); }); });
}
// function 179095
Value w21331(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117122 = c.fn->held_()[0];  Value p2_117128 = c[0]; 
(void)({ const Value t285772[] = {p2_117128, made(SHAPE(929), {get(c2_117122, NM(174), SITE(192733))})}; call(G.mouse_2479, undefined, t285772, uint32_t(2)); });
(void)({ const Value t285773 = p2_117128; ({ const Value t285774[] = {Value(0.045), Value(0.012), Value(0.03), Value(0.024), TX(4569), TX(4297), Value(0.003)}; invoke(t285773, NM(61), SITE(192734), t285774, uint32_t(7)); }); });
return undefined;
}
// at 179352
Value w21371(const Call& c) { (void)c;   const Value w_117254 = c.fn->held_()[0];  Value t_117255 = c[0]; 
return made(SHAPE(2944), {({ const Value t286022 = w_117254; ({ const Value t286023[] = {t_117255}; invoke(t286022, NM(81), SITE(192930), t286023, uint32_t(1)); }); })});
}
// at 180957
Value w21613(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117744 = c.fn->held_()[0]; const Value t0_117747 = c.fn->held_()[1]; const Value P15_117743 = c.fn->held_()[2];  Value t_117748 = c[0]; 
return made(SHAPE(2940), {({ const Value t287485 = w_117744; ({ const Value t287486[] = {t_117748}; invoke(t287485, NM(81), SITE(194025), t287486, uint32_t(1)); }); }), made(SHAPE(2966), {Value((truthy(({ const Value t287487[] = {t_117748, Value(1.6), add(t0_117747, Value(2.8))}; call(G.on6_6177, undefined, t287487, uint32_t(3)); })) ? 1.0 : 0.0)), ({ const Value t287490 = ({ const Value t287488[] = {t_117748, Value(1.2), Value(1.6)}; call(G.on6_6177, undefined, t287488, uint32_t(3)); }); truthy(t287490) ? t287490 : ({ const Value t287489[] = {t_117748, add(t0_117747, Value(2.5)), add(t0_117747, Value(2.8))}; call(G.on6_6177, undefined, t287489, uint32_t(3)); }); })}), (truthy(({ const Value t287491[] = {t_117748, add(t0_117747, Value(0.4)), add(t0_117747, Value(2.6))}; call(G.on6_6177, undefined, t287491, uint32_t(3)); })) ? listed({Value(function(w21614, "", 1, {P15_117743}, 2))}) : Value(array()))});
}
// at 183300
Value w21885(const Call& c) { (void)c;   const Value h4_118479 = c.fn->held_()[0]; const Value g_118478 = c.fn->held_()[1];  Value t_118482 = c[0]; 
return made(SHAPE(2950), {({ const Value t289234 = h4_118479; ({ const Value t289235[] = {t_118482}; invoke(t289234, NM(81), SITE(195177), t289235, uint32_t(1)); }); }), listed({({ const Value t289236 = g_118478; ({ const Value t289237[] = {t_118482}; invoke(t289236, NM(81), SITE(195178), t289237, uint32_t(1)); }); })})});
}
// function 183405
Value w21927(const Call& c) { (void)c;      
return Value(1.0);
}
// function 183919
Value w21986(const Call& c) { (void)c;   Box* top3_118718 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_118726 = c[0]; 
return Value(less(s2_118726, Value((num(top3_118718->v) * 0.0251)), 1));
}
// settle 184358
Value w22038(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value g_118875 = ({ const Value t290582 = get(self, NM(428), SITE(196452)); truthy(t290582) ? t290582 : made(SHAPE(3016), {Value(1.0), Value(({ const double t290580 = (num(get(get(self, NM(1464), SITE(196453)), NM(4), SITE(196454))) / 2.0); truthy(t290580) ? t290580 : 0.0; })), Value(({ const double t290581 = (num(get(get(self, NM(1464), SITE(196455)), NM(140), SITE(196456))) / 2.0); truthy(t290581) ? t290581 : 0.0; }))}); });
if (truthy(get(get(self, NM(1464), SITE(196457)), NM(4), SITE(196458)))) {
(void)({ const Value t290583 = global(NM(50), SITE(196459)); ({ const Value t290584[] = {get(self, NM(1464), SITE(196460)), made(SHAPE(3022), {get(g_118875, NM(522), SITE(196461)), get(g_118875, NM(7), SITE(196462)), get(g_118875, NM(8), SITE(196463)), Value(true)})}; invoke(t290583, NM(55), SITE(196464), t290584, uint32_t(2)); }); });
}
return undefined;
}
// wet6 185728
Value w22287(const Call& c) { Globals& G = *now_; (void)c;     Value p_119544 = c[0]; Value b_119545 = c[1]; Value top3_119546 = c[2]; Value c0_119547 = c[3]; Value c1_119548 = c[4]; Value R6_119549 = c[5]; Value t292457 = c[6]; if (t292457.undef()) t292457 = Value(9.0); Value n3_119550 = t292457; 
(void)({ const Value t292458 = p_119544; ({ const Value t292459[] = {element(b_119545, 0.0), Value(G.DEEP6_6428), Value(({ Value t292460 = element(b_119545, 1.0); (num(t292460) - num(element(b_119545, 0.0))); })), Value((num(top3_119546) - G.DEEP6_6428)), ({ const Value t292461 = p_119544; ({ const Value t292462[] = {Value(0.0), top3_119546, Value(0.0), Value(G.DEEP6_6428), listed({Value(0.0), c0_119547}), listed({Value(1.0), c1_119548})}; invoke(t292461, NM(127), SITE(198185), t292462, uint32_t(6)); }); }), Value(0.0)}; invoke(t292458, NM(61), SITE(198186), t292459, uint32_t(6)); }); });
{ double i_119551 = 0.0;
for (; ({ double t292465 = i_119551; (t292465 < (({ Value t292464 = element(b_119545, 1.0); (num(t292464) - num(element(b_119545, 0.0))); }) * num(n3_119550))); }); (i_119551 = (i_119551 + 1.0))) {
{
double y_119552 = (num(top3_119546) - ({ Value t292466 = call(R6_119549, undefined, nullptr, uint32_t(0)); (num(t292466) * (num(top3_119546) - G.DEEP6_6428)); })); double s2_119553 = (0.5 + ((num(top3_119546) - y_119552) * 0.5));
(void)({ const Value t292467 = p_119544; ({ const Value t292468[] = {({ const Value t292469[] = {element(b_119545, 0.0), element(b_119545, 1.0), call(R6_119549, undefined, nullptr, uint32_t(0))}; call(G.mix31_6422, undefined, t292469, uint32_t(3)); }), Value(y_119552), Value(((0.03 + (0.05 * num(call(R6_119549, undefined, nullptr, uint32_t(0))))) * s2_119553)), Value((0.012 * s2_119553)), (less(call(R6_119549, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17411) : TX(17412)), Value(0.0)}; invoke(t292467, NM(472), SITE(198187), t292468, uint32_t(6)); }); });
}
} }
return undefined;
}
// over 186171
Value w22345(const Call& c) { Globals& G = *now_; (void)c;     Value p_119842 = c[0]; Value c2_119843 = c[1]; 
Value l_119844 = ({ const Value t293104 = G.lot3_6461; ({ const Value t293105[] = {c2_119843}; invoke(t293104, NM(1032), SITE(198495), t293105, uint32_t(1)); }); }); Value G23_119845 = ({ const Value t293106 = G.lot3_6461; ({ const Value t293107[] = {c2_119843}; invoke(t293106, NM(66), SITE(198496), t293107, uint32_t(1)); }); }); Value X_119846 = ({ const Value t293108 = G.lot3_6461; ({ const Value t293109[] = {l_119844}; invoke(t293108, NM(626), SITE(198497), t293109, uint32_t(1)); }); }); Value T6_119847 = get(c2_119843, NM(807), SITE(198498));
(void)({ const Value t293112 = ({ const Value t293110 = G.lot3_6461; ({ const Value t293111[] = {l_119844}; invoke(t293110, NM(1098), SITE(198499), t293111, uint32_t(1)); }); }); ({ const Value t293113[] = {Value(function(w22346, "", 2, {c2_119843, p_119842}, 2))}; invoke(t293112, NM(21), SITE(198500), t293113, uint32_t(1)); }); });

(void)({ const Value t293114 = p_119842; ({ const Value t293115[] = {TX(17517), X_119846, Value(3.24), Value(0.43), f22348(listed({Value(255.0), Value(226.0), Value(150.0)}), G23_119845)}; invoke(t293114, NM(174), SITE(198501), t293115, uint32_t(5)); }); });
(void)({ const Value t293116 = p_119842; ({ const Value t293117[] = {TX(17518), X_119846, Value(2.86), Value(0.2), f22348(listed({Value(255.0), Value(240.0), Value(214.0)}), G23_119845), TX(11), Value(600.0)}; invoke(t293116, NM(174), SITE(198502), t293117, uint32_t(7)); }); });
if (less(G23_119845, Value(0.01), 1)) {
{
{ double i_119862 = 0.0;
for (; (i_119862 < 15.0); (i_119862 = (i_119862 + 1.0))) {
for (Walk t293119(listed({Value(2.67), Value(3.67)})); t293119.next();) { Value y_119863 = t293119.now();
(void)({ const Value t293120 = p_119842; ({ const Value t293121[] = {Value(({ double t293122 = (num(X_119846) - 1.62); (t293122 + (i_119862 * 0.2315)); })), y_119863, Value(0.034), f22348(listed({Value(255.0), Value(232.0), Value(170.0)}), G23_119845), Value(0.0)}; invoke(t293120, NM(171), SITE(198503), t293121, uint32_t(5)); }); });
}
} }
(void)({ const Value t293123 = p_119842; ({ const Value t293124[] = {X_119846, Value(3.17), Value(2.6), listed({Value(255.0), Value(170.0), Value(110.0)}), Value((0.3 * num(G23_119845))), Value(1.3)}; invoke(t293123, NM(470), SITE(198504), t293124, uint32_t(6)); }); });
}
}
Value P15_119849 = ({ const Value t293125 = G.lot3_6461; ({ const Value t293126[] = {l_119844}; invoke(t293125, NM(1098), SITE(198505), t293126, uint32_t(1)); }); }); Value cols3_119850 = listed({TX(4383), TX(17519), TX(17520), TX(17521)});
{ double n3_119864 = 0.0;
for (; ({ double t293128 = (n3_119864 + 1.0); less(Value(t293128), lengthOf(P15_119849, SITE(198506)), 0); }); (n3_119864 = (n3_119864 + 1.0))) {
{ double i_119865 = 1.0;
for (; (i_119865 < 14.0); (i_119865 = (i_119865 + 1.0))) {
{
double u_119866 = (i_119865 / 14.0); Value a2_119867 = ({ const Value t293130[] = {element(P15_119849, n3_119864), element(P15_119849, (n3_119864 + 1.0)), Value(u_119866)}; call(G.mix31_6422, undefined, t293130, uint32_t(3)); }); double y_119868 = (4.5 - (((0.62 * 4.0) * u_119866) * (1.0 - u_119866))); double o_119869 = ((({ double t293135 = (num(({ const Value t293131 = G.lot3_6461; ({ const Value t293132[] = {c2_119843, Value(n3_119864)}; invoke(t293131, NM(220), SITE(198507), t293132, uint32_t(2)); }); })) * (1.0 - u_119866)); Jmax(t293135, (num(({ const Value t293133 = G.lot3_6461; ({ const Value t293134[] = {c2_119843, Value((n3_119864 + 1.0))}; invoke(t293133, NM(220), SITE(198508), t293134, uint32_t(2)); }); })) * u_119866)); }) * 0.75) + 0.13); double w2_119870 = ({ double t293139 = (0.05 * std::sin(({ double t293137 = ({ double t293136 = (num(T6_119847) * 2.1); (t293136 + (i_119865 * 1.7)); }); (t293137 + n3_119864); }))); (t293139 + (0.03 * std::sin(({ double t293138 = (num(T6_119847) * 3.7); (t293138 + i_119865); })))); });
(void)({ Value t293144 = get(p_119842, NM(7), SITE(198510)); ({ const Value t293143 = ({ const Value t293141 = element(cols3_119850, Jmod(({ double t293140 = i_119865; (t293140 + n3_119864); }), 4.0)); ({ const Value t293142[] = {regex(TX(11784), "g"), Value(function(w22350, "", 1, {Value(o_119869)}, 2))}; invoke(t293141, NM(1662), SITE(198509), t293142, uint32_t(2)); }); }); set(t293144, NM(27), t293143, SITE(198511)); t293143; }); });
(void)({ const Value t293145 = get(p_119842, NM(7), SITE(198512)); invoke(t293145, NM(119), SITE(198513), nullptr, uint32_t(0)); });
(void)({ const Value t293146 = get(p_119842, NM(7), SITE(198514)); ({ const Value t293147[] = {Value((num(a2_119867) - 0.09)), Value(y_119868)}; invoke(t293146, NM(326), SITE(198515), t293147, uint32_t(2)); }); });
(void)({ const Value t293148 = get(p_119842, NM(7), SITE(198516)); ({ const Value t293149[] = {add(a2_119867, Value(0.09)), Value((y_119868 - 0.01))}; invoke(t293148, NM(276), SITE(198517), t293149, uint32_t(2)); }); });
(void)({ const Value t293150 = get(p_119842, NM(7), SITE(198518)); ({ const Value t293151[] = {add(a2_119867, Value(w2_119870)), Value((y_119868 - 0.26))}; invoke(t293150, NM(276), SITE(198519), t293151, uint32_t(2)); }); });
(void)({ const Value t293152 = get(p_119842, NM(7), SITE(198520)); invoke(t293152, NM(277), SITE(198521), nullptr, uint32_t(0)); });
(void)({ const Value t293153 = get(p_119842, NM(7), SITE(198522)); invoke(t293153, NM(204), SITE(198523), nullptr, uint32_t(0)); });
}
} }
} }
double H7_119851 = (num(get(element(l_119844, 3.0), NM(302), SITE(198524))) - 3.2); Value w_119852 = ({ const Value t293154[] = {get(c2_119843, NM(174), SITE(198525)), Value(0.5), Value(0.7)}; call(G.st3_6424, undefined, t293154, uint32_t(3)); });
if (truthy(w_119852)) {
{
(void)({ const Value t293155 = p_119842; ({ const Value t293156[] = {w_119852, Value(function(w22351, "", 1, {Value(H7_119851)}, 2))}; invoke(t293155, NM(1200), SITE(198526), t293156, uint32_t(2)); }); });
}
}
(void)({ const Value t293157 = l_119844; ({ const Value t293158[] = {Value(function(w22352, "", 2, {c2_119843, p_119842}, 2))}; invoke(t293157, NM(21), SITE(198527), t293158, uint32_t(1)); }); });
return undefined;
}
// draw 187712
Value w22535(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(456), SITE(200309)))) {
(void)({ const Value t295317 = self; invoke(t295317, NM(4460), SITE(200310), nullptr, uint32_t(0)); });
}
const Value t295318 = self; needObject(t295318); Value x_120630 = get(t295318, NM(7), SITE(200311)); Value k_120631 = get(t295318, NM(152), SITE(200312)); Value P15_120632 = get(t295318, NM(887), SITE(200313)); Value t_120633 = get(t295318, NM(174), SITE(200314)); Value p_120634 = ({ const Value t295319[] = {x_120630, k_120631}; construct(G.Pen6_6500, t295319, uint32_t(2)); });
(void)({ const bool t295320 = true; set(p_120634, NM(285), Value(t295320), SITE(200315)); t295320; });
(void)({ const Value t295321 = x_120630; ({ const Value t295322[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t295321, NM(118), SITE(200316), t295322, uint32_t(6)); }); });
(void)({ const Value t295323 = TX(493); set(x_120630, NM(468), t295323, SITE(200317)); t295323; });
(void)({ const Value t295324 = x_120630; ({ const Value t295325[] = {get(self, NM(456), SITE(200318)), Value(0.0), Value(0.0)}; invoke(t295324, NM(47), SITE(200319), t295325, uint32_t(3)); }); });
(void)({ const Value t295326 = p_120634; ({ const Value t295327[] = {Value(0.0), get(self, NM(368), SITE(200320)), Value(function(w22536, "", 1, {P15_120632, t_120633, self}, 2))}; invoke(t295326, NM(81), SITE(200321), t295327, uint32_t(3)); }); });
(void)({ const Value t295328 = TX(2069); set(x_120630, NM(468), t295328, SITE(200322)); t295328; });
(void)({ const Value t295329 = x_120630; ({ const Value t295330[] = {get(self, NM(189), SITE(200323)), Value(0.0), Value(0.0)}; invoke(t295329, NM(47), SITE(200324), t295330, uint32_t(3)); }); });
(void)({ const Value t295331 = TX(493); set(x_120630, NM(468), t295331, SITE(200325)); t295331; });
return undefined;
}
// calendar 187963
Value w22568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120741 = c[0]; 
const Value t295647 = listOf(G.CAL_6535); Value a2_120742 = element(t295647, 0.0); Value y_120743 = element(t295647, 1.0); Value w_120744 = element(t295647, 2.0); Value raced3_120745 = ({ const Value t295648[] = {get(get(self, NM(473), SITE(200546)), NM(2506), SITE(200547))}; construct(global(NM(306), SITE(200548)), t295648, uint32_t(1)); });
(void)({ const Value t295649 = p_120741; ({ const Value t295650[] = {add(a2_120742, Value(0.005)), Value((num(y_120743) - 0.006)), w_120744, Value((1.42 * num(w_120744))), TX(17646), Value(0.0)}; invoke(t295649, NM(61), SITE(200549), t295650, uint32_t(6)); }); });
(void)({ const Value t295651 = p_120741; ({ const Value t295652[] = {a2_120742, y_120743, Value(function(w22569, "", 1, {raced3_120745, self}, 2)), Value(0.0), w_120744}; invoke(t295651, NM(638), SITE(200550), t295652, uint32_t(5)); }); });
{ double n3_120752 = 0.0;
for (; ({ double t295655 = n3_120752; (t295655 < ({ double t295654 = G.WEEKS2_6539; (t295654 - G.LEFT3_6540); })); }); (n3_120752 = (n3_120752 + 1.0))) {
(void)({ const Value t295656 = self; ({ const Value t295657[] = {p_120741, Value(n3_120752), Value(1.0)}; invoke(t295656, NM(707), SITE(200551), t295657, uint32_t(3)); }); });
} }
return undefined;
}
// function 188718
Value w22678(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121211 = c.fn->held_()[0];  Value p2_121221 = c[0]; 
return ({ const Value t296735[] = {p2_121221, Value(2.2), TX(1091), made(SHAPE(1202), {t_121211, TX(634)})}; call(G.man2_6559, undefined, t296735, uint32_t(4)); });
}
// back 188891
Value w22704(const Call& c) { Globals& G = *now_; (void)c;     Value p_121296 = c[0]; Value w_121297 = c[1]; Value h4_121298 = c[2]; 
return ({ const Value t296919[] = {p_121296, w_121297, h4_121298, made(SHAPE(3100), {listed({listed({Value(3.0), Value(2.6)})})})}; call(G.fore_6575, undefined, t296919, uint32_t(4)); });
}
// live 189062
Value w22733(const Call& c) { (void)c;      
return Value(0.0);
}
// hold 189562
Value w22822(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t297807 = ({ const Value t297805 = ({ const Value t297804 = get(self, NM(473), SITE(201484)); !truthy(t297804) ? t297804 : get(get(self, NM(488), SITE(201485)), NM(2017), SITE(201486)); }); !truthy(t297805) ? t297805 : get(get(self, NM(186), SITE(201487)), NM(3860), SITE(201488)); }); !truthy(t297807) ? t297807 : Value((!truthy(get(self, NM(456), SITE(201489))) || ({ Value t297806 = get(self, NM(4), SITE(201490)); !equal(t297806, get(get(self, NM(186), SITE(201491)), NM(3860), SITE(201492))); }))); }))) {
{
(void)({ const Value t297808 = get(get(self, NM(186), SITE(201493)), NM(3860), SITE(201494)); set(self, NM(4), t297808, SITE(201495)); t297808; });
(void)({ const Value t297809 = global(NM(422), SITE(201496)); set(self, NM(2825), t297809, SITE(201497)); t297809; });
(void)({ const Value t297810 = null; set(self, NM(456), t297810, SITE(201498)); t297810; });
(void)({ const Value t297811 = self; invoke(t297811, NM(451), SITE(201499), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 189882
Value w22839(const Call& c) { (void)c;   const double f3_121662 = num(c.fn->held_()[0]);  Value p2_121663 = c[0]; 
(void)({ const Value t297926 = p2_121663; ({ const Value t297927[] = {Value(((-0.012) * f3_121662)), Value(0.004), Value((0.014 * f3_121662)), Value(0.011), TX(18097), Value(0.0)}; invoke(t297926, NM(472), SITE(201619), t297927, uint32_t(6)); }); });
(void)({ const Value t297928 = p2_121663; ({ const Value t297929[] = {Value((0.012 * f3_121662)), Value(0.004), Value((0.014 * f3_121662)), Value(0.011), TX(18098), Value(0.0)}; invoke(t297928, NM(472), SITE(201620), t297929, uint32_t(6)); }); });
(void)({ const Value t297930 = p2_121663; ({ const Value t297931[] = {listed({listed({Value(0.0), Value((-0.008))}), listed({Value(0.0), Value(0.012)})}), TX(16871), Value(0.005)}; invoke(t297930, NM(117), SITE(201621), t297931, uint32_t(3)); }); });
return undefined;
}
// LOOK9 189902
Value w22840(const Call& c) { Globals& G = *now_; (void)c;     Value who3_121664 = c[0]; 
return ({ const Value t297935 = ({ const Value t297934 = ({ const Value t297933 = ({ const Value t297932 = element(G.OWN10_6610, who3_121664); truthy(t297932) ? t297932 : element(made(SHAPE(3127), {get(G.LOOKS6_6311, NM(4466), SITE(201622)), get(G.LOOKS6_6311, NM(583), SITE(201623)), get(G.LOOKS6_6311, NM(2335), SITE(201624))}), who3_121664); }); truthy(t297933) ? t297933 : element(G.WHO2_6558, who3_121664); }); truthy(t297934) ? t297934 : element(G.LOOKS6_6311, who3_121664); }); truthy(t297935) ? t297935 : get(G.LOOKS6_6311, NM(1128), SITE(201625)); });
}
// grass2 189903
Value w22841(const Call& c) { Globals& G = *now_; (void)c;     Value p_121665 = c[0]; Value w_121666 = c[1]; Value y_121667 = c[2]; Value t297936 = c[3]; if (t297936.undef()) t297936 = TX(17366); Value a2_121668 = t297936; Value t297937 = c[4]; if (t297937.undef()) t297937 = TX(18099); Value b_121669 = t297937; Value t297938 = c[5]; if (t297938.undef()) t297938 = Value(60.0); Value n3_121670 = t297938; Value t297939 = c[6]; if (t297939.undef()) t297939 = Value(0.8); Value low9_121671 = t297939; 
(void)({ const Value t297940 = p_121665; ({ const Value t297941[] = {Value((-0.1)), Value((-num(low9_121671))), add(w_121666, Value(0.2)), add(low9_121671, y_121667), ({ const Value t297942 = p_121665; ({ const Value t297943[] = {Value(0.0), y_121667, Value(0.0), Value(((-num(low9_121671)) * 0.7)), listed({Value(0.0), a2_121668}), listed({Value(1.0), b_121669})}; invoke(t297942, NM(127), SITE(201626), t297943, uint32_t(6)); }); }), Value(0.0)}; invoke(t297940, NM(61), SITE(201627), t297941, uint32_t(6)); }); });
{ double i_121672 = 0.0;
for (; less(Value(i_121672), n3_121670, 0); (i_121672 = (i_121672 + 1.0))) {
{
double x_121673 = (num(({ const Value t297945[] = {Value(1.0), Value(i_121672)}; call(G.hash_268, undefined, t297945, uint32_t(2)); })) * num(w_121666)); double q2_121674 = ({ double t297948 = (num(y_121667) - 0.03); (t297948 - ({ Value t297947 = ({ const Value t297946[] = {Value(2.0), Value(i_121672)}; call(G.hash_268, undefined, t297946, uint32_t(2)); }); (num(t297947) * num(add(y_121667, Value((num(low9_121671) * 0.6))))); })); }); double h4_121675 = (0.05 + (0.07 * num(({ const Value t297949[] = {Value(3.0), Value(i_121672)}; call(G.hash_268, undefined, t297949, uint32_t(2)); }))));
(void)({ const Value t297950 = p_121665; ({ const Value t297951[] = {listed({listed({Value(x_121673), Value(q2_121674)}), listed({Value((x_121673 - 0.02)), Value((q2_121674 + h4_121675))})}), (truthy(Jmod(i_121672, 3.0)) ? TX(18100) : TX(18101)), Value(0.012)}; invoke(t297950, NM(117), SITE(201628), t297951, uint32_t(3)); }); });
(void)({ const Value t297952 = p_121665; ({ const Value t297953[] = {listed({listed({Value(x_121673), Value(q2_121674)}), listed({Value((x_121673 + 0.025)), Value((q2_121674 + (h4_121675 * 0.8)))})}), (truthy(Jmod(i_121672, 2.0)) ? TX(18102) : TX(18103)), Value(0.012)}; invoke(t297952, NM(117), SITE(201629), t297953, uint32_t(3)); }); });
}
} }
return undefined;
}
// towerin 190533
Value w22955(const Call& c) { Globals& G = *now_; (void)c;      
return G.TOWERIN_6643;
}
// rail 190571
Value w22962(const Call& c) { (void)c;      
return made(SHAPE(3150), {listed({Value(0.8), Value(0.55), Value(0.26)}), Value(5.2), Value(0.55), listed({Value(206.0), Value(208.0), Value(212.0)}), listed({listed({Value(0.7), TX(18271), Value((-14.0)), Value(0.2), Value(0.8)}), listed({Value(2.4), TX(4247), Value((-10.0)), Value(0.6)})}), Value(function(w22963, "back", 3, {}, 2)), Value(function(w22964, "live", 3, {}, 2))});
}
// live 191049
Value w23040(const Call& c) { Globals& G = *now_; (void)c;     Value p_122238 = c[0]; Value t_122239 = c[1]; Value q2_122240 = c[2]; 
if (truthy(get(q2_122240, NM(1072), SITE(202355)))) {
(void)({ const Value t299591[] = {p_122238, get(q2_122240, NM(1072), SITE(202356)), Value(5.2), Value(1.0), made(SHAPE(988), {Value(1.0)})}; call(G.auto_6563, undefined, t299591, uint32_t(5)); });
}
(void)({ const Value t299592 = q2_122240; ({ const Value t299593[] = {p_122238, t_122239, TX(3882), Value(2.4), made(SHAPE(636), {TX(1399)})}; invoke(t299592, NM(2205), SITE(202357), t299593, uint32_t(5)); }); });
double y_122241 = (2.1 + (0.1 * num(({ const Value t299594[] = {Value((num(t_122239) * 0.5))}; call(G.sin12_6607, undefined, t299594, uint32_t(1)); }))));
(void)({ const Value t299595 = p_122238; ({ const Value t299596[] = {listed({listed({Value(4.9), Value(3.4)}), listed({Value(4.9), Value((y_122241 + 0.2))})}), TX(4786), Value(0.015)}; invoke(t299595, NM(117), SITE(202358), t299596, uint32_t(3)); }); });
(void)({ const Value t299597 = p_122238; ({ const Value t299598[] = {Value(4.78), Value(y_122241), Value(0.24), Value(0.2), TX(4382)}; invoke(t299597, NM(61), SITE(202359), t299598, uint32_t(5)); }); });
return undefined;
}
// FAR15 191187
Value w23056(const Call& c) { Globals& G = *now_; (void)c;     Value p_122281 = c[0]; Value w_122282 = c[1]; Value h4_122283 = c[2]; Value t299690 = c[3]; if (t299690.undef()) t299690 = Value(object()); Value o_122284 = t299690; 
double y_122285 = (num(h4_122283) * num(({ const Value t299691 = get(o_122284, NM(8), SITE(202403)); !t299691.none() ? t299691 : Value(0.4); }))); Value k_122286 = ({ const Value t299692 = get(o_122284, NM(152), SITE(202404)); truthy(t299692) ? t299692 : Value(0.36); });
(void)({ Arr* t299693 = array(4); t299693->push(p_122281); t299693->push(w_122282); t299693->push(h4_122283); spread(t299693, ({ const Value t299694 = get(o_122284, NM(544), SITE(202405)); truthy(t299694) ? t299694 : listed({TX(18176), TX(18177)}); })); const Value t299693r = call(G.night10_6568, undefined, t299693->a, uint32_t(t299693->n)); keep(t299693); t299693r; });
if (truthy(get(o_122284, NM(2525), SITE(202406)))) {
(void)({ const Value t299695[] = {p_122281, w_122282, h4_122283, Value((y_122285 + 0.3)), get(o_122284, NM(2525), SITE(202407))}; call(G.stars_6616, undefined, t299695, uint32_t(5)); });
}
if (truthy(get(o_122284, NM(501), SITE(202408)))) {
(void)({ const Value t299696 = p_122281; ({ const Value t299697[] = {Value((num(element(get(o_122284, NM(501), SITE(202409)), 0.0)) * num(w_122282))), add(Value(y_122285), element(get(o_122284, NM(501), SITE(202410)), 1.0)), Value(0.5), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8)}; invoke(t299696, NM(470), SITE(202411), t299697, uint32_t(5)); }); });
}
(void)({ const Value t299698 = p_122281; ({ const Value t299699[] = {Value(0.0), Value(y_122285), Value(function(w23057, "", 1, {w_122282, k_122286, o_122284}, 2)), Value(0.0), k_122286}; invoke(t299698, NM(638), SITE(202412), t299699, uint32_t(5)); }); });
(void)({ const Value t299700 = p_122281; ({ const Value t299701[] = {Value((-0.1)), Value((-0.2)), add(w_122282, Value(0.2)), Value((y_122285 + 0.22)), ({ const Value t299702 = get(o_122284, NM(57), SITE(202413)); truthy(t299702) ? t299702 : TX(17838); }), Value(0.0)}; invoke(t299700, NM(61), SITE(202414), t299701, uint32_t(6)); }); });
if (!equal(get(o_122284, NM(670), SITE(202415)), Value(0.0))) {
{
(void)({ const Value t299703 = p_122281; ({ const Value t299704[] = {listed({listed({Value((-0.1)), Value((y_122285 - 0.05))}), listed({add(w_122282, Value(0.1)), Value((y_122285 - 0.02))}), listed({add(w_122282, Value(0.1)), Value((y_122285 - 0.2))}), listed({Value((-0.1)), Value((y_122285 - 0.3))})}), ({ const Value t299705 = get(o_122284, NM(670), SITE(202416)); truthy(t299705) ? t299705 : TX(18178); }), Value(0.0)}; invoke(t299703, NM(124), SITE(202417), t299704, uint32_t(3)); }); });
(void)({ const Value t299706 = p_122281; ({ const Value t299707[] = {listed({listed({Value((-0.1)), Value((y_122285 - 0.05))}), listed({add(w_122282, Value(0.1)), Value((y_122285 - 0.02))})}), TX(18179), Value(0.008)}; invoke(t299706, NM(117), SITE(202418), t299707, uint32_t(3)); }); });
}
}
return undefined;
}
// envelope 191703
Value w23172(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122659 = c[0]; 
return ({ const Value t300579[] = {Value(0.8), Value(0.0), Value(function(w23173, "", 3, {}, 2)), made(SHAPE(3183), {listed({Value(96.0), Value(98.0), Value(112.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.42), Value(0.34), listed({Value(255.0), Value(228.0), Value(172.0)}), Value(0.9)})}), listed({listed({Value(0.5), TX(1142), Value((-8.0)), Value(0.5)})}), Value(function(w23174, "live", 3, {}, 2))})}; call(G.FLAT3_6647, undefined, t300579, uint32_t(4)); });
}
// put 192052
Value w23246(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_122883 = c[0]; 
if (({ Value t301089 = ({ Value t301087; t301087 = ({ const Value t301088 = get(self, NM(473), SITE(203067)); if (t301088.none()) goto L301086; get(t301088, NM(221), SITE(203068)); }); L301086: t301087; }); equal(t301089, get(d_122883, NM(221), SITE(203069))); })) {
return undefined;
}
(void)({ const Value t301090 = d_122883; set(self, NM(473), t301090, SITE(203070)); t301090; });
(void)({ const Value t301091 = get(d_122883, NM(7), SITE(203071)); set(self, NM(267), t301091, SITE(203072)); t301091; });
(void)({ const Value t301092 = get(d_122883, NM(1072), SITE(203073)); set(self, NM(1072), t301092, SITE(203074)); t301092; });
(void)({ const Value t301093 = get(d_122883, NM(234), SITE(203075)); set(self, NM(234), t301093, SITE(203076)); t301093; });
(void)({ const Value t301094 = null; set(self, NM(1137), t301094, SITE(203077)); t301094; });
(void)({ const double t301095 = 0.0; set(self, NM(4471), Value(t301095), SITE(203078)); t301095; });
(void)({ const Value t301096 = get(self, NM(488), SITE(203079)); ({ const Value t301097[] = {TX(64), ({ const Value t301098 = get(d_122883, NM(39), SITE(203080)); truthy(t301098) ? t301098 : TX(2); })}; invoke(t301096, NM(106), SITE(203081), t301097, uint32_t(2)); }); });
(void)({ const Value t301099 = self; ({ const Value t301100[] = {get(d_122883, NM(1962), SITE(203082))}; invoke(t301099, NM(1962), SITE(203083), t301100, uint32_t(1)); }); });
return undefined;
}
// is 192114
Value w23256(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_122899 = c[0]; Value id_122900 = c[1]; 
return Value((equal(get(self, NM(91), SITE(203151)), name_122899) && equal(({ Value t301177; t301177 = ({ const Value t301178 = get(self, NM(473), SITE(203152)); if (t301178.none()) goto L301176; get(t301178, NM(80), SITE(203153)); }); L301176: t301177; }), id_122900)));
}
// who 192269
Value w23271(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_122965 = c[0]; Value t301402 = c[1]; if (t301402.undef()) t301402 = get(S44_122965, NM(76), SITE(203373)); Value name_122966 = t301402; Value t301403 = c[2]; if (t301403.undef()) t301403 = Value(array()); Value more8_122967 = t301403; Value t301404 = c[3]; if (t301404.undef()) t301404 = TX(2); Value set8_122968 = t301404; 
Value l_122969 = ({ const Value t301405[] = {({ const Value t301412 = ({ const Value t301410 = ({ const Value t301409 = ({ Value t301407; t301407 = ({ const Value t301408 = get(S44_122965, NM(2041), SITE(203374)); if (t301408.none()) goto L301406; element(t301408, name_122966); }); L301406: t301407; }); truthy(t301409) ? t301409 : TX(2); }); ({ const Value t301411[] = {TX(67)}; invoke(t301410, NM(20), SITE(203375), t301411, uint32_t(1)); }); }); ({ const Value t301413[] = {global(NM(332), SITE(203376))}; invoke(t301412, NM(70), SITE(203377), t301413, uint32_t(1)); }); })}; construct(global(NM(306), SITE(203378)), t301405, uint32_t(1)); });
(void)({ Value t301414 = get(S44_122965, NM(210), SITE(203379)); f23272(t301414, get(S44_122965, NM(76), SITE(203380)), name_122966, l_122969); });
(void)f23272(more8_122967, set8_122968, name_122966, l_122969);
return l_122969;
}
// mine5 192862
Value w23383(const Call& c) { Globals& G = *now_; (void)c;     Value p_123357 = c[0]; Value q2_123358 = c[1]; Value a2_123359 = c[2]; Value t_123360 = c[3]; Value t302416 = c[4]; if (t302416.undef()) t302416 = Value(object()); Value o_123361 = t302416; 
return ({ const Value t302417[] = {p_123357, get(q2_123358, NM(1072), SITE(204189)), a2_123359, ({ const Value t302418 = get(o_123361, NM(370), SITE(204190)); truthy(t302418) ? t302418 : Value(1.0); }), o_123361}; call(G.auto_6563, undefined, t302417, uint32_t(5)); });
}
// function 192976
Value w23410(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_123434 = c.fn->held_()[0]; const Value a2_123435 = c.fn->held_()[1];  Value p2_123436 = c[0]; 
return ({ const Value t302566[] = {p2_123436, r4_123434, Value(0.0), Value(1.0), made(SHAPE(3241), {Value(true), Value((num(a2_123435) * 3.0))}), Value(0.0001)}; call(G.auto_6563, undefined, t302566, uint32_t(6)); });
}
// function 192978
Value w23411(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123437 = c[0]; 
(void)({ const Value t302567[] = {p2_123437, Value(0.0), Value(1.15), Value(0.74)}; call(G.table10_6701, undefined, t302567, uint32_t(4)); });
{ double i_123438 = 0.0;
for (; (i_123438 < 3.0); (i_123438 = (i_123438 + 1.0))) {
(void)({ const Value t302569 = p2_123437; ({ const Value t302570[] = {Value((0.14 + (i_123438 * 0.1))), Value(0.74), Value(0.2), Value((0.02 + (0.012 * i_123438))), TX(18833), G.INK23_6687, Value(0.004)}; invoke(t302569, NM(61), SITE(204253), t302570, uint32_t(7)); }); });
} }
return undefined;
}
// put 193230
Value w23453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_123545 = c[0]; 
(void)({ const Value t302843 = get(self, NM(488), SITE(204369)); ({ const Value t302844[] = {TX(64), get(d_123545, NM(39), SITE(204370))}; invoke(t302843, NM(106), SITE(204371), t302844, uint32_t(2)); }); });
if (({ Value t302848 = ({ Value t302846; t302846 = ({ const Value t302847 = get(self, NM(473), SITE(204372)); if (t302847.none()) goto L302845; get(t302847, NM(221), SITE(204373)); }); L302845: t302846; }); equal(t302848, get(d_123545, NM(221), SITE(204374))); })) {
return undefined;
}
Value E2_123546 = ({ const Value t302852 = ({ const Value t302849 = G.SHOW3_6742; const Value t302850 = element(t302849, get(d_123545, NM(152), SITE(204375))); ({ const Value t302851[] = {d_123545}; call(t302850, t302849, t302851, uint32_t(1)); }); }); set(self, NM(679), t302852, SITE(204376)); t302852; });
(void)({ const Value t302858 = ({ Arr* t302853 = array(1); spread(t302853, ({ const Value t302854[] = {({ const Value t302856 = ({ const Value t302855 = get(E2_123546, NM(2358), SITE(204377)); truthy(t302855) ? t302855 : Value(array()); }); ({ const Value t302857[] = {Value(function(w23454, "", 1, {}, 2))}; invoke(t302856, NM(16), SITE(204378), t302857, uint32_t(1)); }); })}; construct(global(NM(306), SITE(204379)), t302854, uint32_t(1)); })); Value{t302853}; }); set(self, NM(2131), t302858, SITE(204380)); t302858; });
(void)({ const Value t302859 = self; ({ const Value t302860[] = {d_123545, made(SHAPE(3123), {add(get(E2_123546, NM(101), SITE(204381)), Value(0.5)), ({ const Value t302862 = ({ const Value t302861 = get(E2_123546, NM(2358), SITE(204382)); truthy(t302861) ? t302861 : Value(array()); }); ({ const Value t302863[] = {Value(function(w23455, "", 1, {}, 2))}; invoke(t302862, NM(16), SITE(204383), t302863, uint32_t(1)); }); }), Value(array()), listed({listed({Value(0.0), TX(3155)})})}), Value(true)}; invoke(t302859, NM(1293), SITE(204384), t302860, uint32_t(3)); }); });
return undefined;
}
// coatIn 193272
Value w23465(const Call& c) { (void)c;     Value v_123577 = c[0]; 
return (truthy(({ const Value t302921 = regex(TX(6775), ""); ({ const Value t302922[] = {v_123577}; invoke(t302921, NM(72), SITE(204443), t302922, uint32_t(1)); }); })) ? Value(num(v_123577)) : v_123577);
}
// near13 193274
Value w23466(const Call& c) { (void)c;     Value v_123578 = c[0]; 
return ({ const Value t302923 = Value((less(v_123578, Value(1000.0), 3) ? (Jround((num(v_123578) / 1000.0)) * 1000.0) : (less(v_123578, Value(100.0), 3) ? (Jround((num(v_123578) / 10.0)) * 10.0) : Jround(num(v_123578))))); ({ const Value t302924[] = {TX(2043)}; invoke(t302923, NM(1585), SITE(204444), t302924, uint32_t(1)); }); });
}
// goto 193466
Value w23503(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_123624 = restArgs(c, 0); 
(void)({ const Value t303147 = self; invoke(t303147, NM(2349), SITE(204659), nullptr, uint32_t(0)); });
(void)({ const Value t303148 = self; invoke(t303148, NM(1120), SITE(204660), nullptr, uint32_t(0)); });
(void)({ const Value t303149 = at19_123624; set(self, NM(81), t303149, SITE(204661)); t303149; });
(void)({ const Value t303150 = null; set(self, NM(527), t303150, SITE(204662)); t303150; });
(void)({ const Value t303151 = self; invoke(t303151, NM(451), SITE(204663), nullptr, uint32_t(0)); });
return undefined;
}
// function 194259
Value w23715(const Call& c) { Globals& G = *now_; (void)c;     Value o_124074 = c[0]; 
return get(({ Value t304832 = get(element(G.cars5_6770, o_124074), NM(1458), SITE(206430)); element(t304832, get(G.S43_6792, NM(1458), SITE(206431))); }), NM(2024), SITE(206432));
}
// function 195658
Value w23871(const Call& c) { Globals& G = *now_; (void)c;      
return G.downFoot_6964;
}
// function 196179
Value w23962(const Call& c) { (void)c;     Value d_124392 = c[0]; 
return get(d_124392, NM(91), SITE(207832));
}
// function 196295
Value w24029(const Call& c) { Globals& G = *now_; (void)c;   const Value b_124489 = c.fn->held_()[0]; const Value e_124488 = c.fn->held_()[1];   
if (truthy(({ const Value t306789 = get(b_124489, NM(2017), SITE(208248)); !truthy(t306789) ? t306789 : Value(!truthy(({ const Value t306787 = G.eaten_6866; ({ const Value t306788[] = {get(e_124488, NM(2575), SITE(208249))}; invoke(t306787, NM(84), SITE(208250), t306788, uint32_t(1)); }); }))); }))) {
(void)({ const Value t306790[] = {b_124489}; call(G.tag_7078, undefined, t306790, uint32_t(1)); });
}
return undefined;
}
// feet3 196309
Value w24032(const Call& c) { Globals& G = *now_; (void)c;     Value t306795 = c[0]; if (t306795.undef()) t306795 = ({ const Value t306796 = G.store4_5158; ({ const Value t306797[] = {TX(31), Value(object())}; invoke(t306796, NM(75), SITE(208256), t306797, uint32_t(2)); }); }); Value c2_124492 = t306795; 
return ({ const Value t306798 = get(c2_124492, NM(2623), SITE(208257)); truthy(t306798) ? t306798 : Value((equal(call(G.boxNow_6875, undefined, nullptr, uint32_t(0)), Value(2.0)) ? 2.0 : 1.0)); });
}
// footer 196389
Value w24066(const Call& c) { Globals& G = *now_; (void)c;     Value k_124521 = c[0]; 
return (truthy(({ const bool t306947 = (equal(k_124521, TX(4720)) || equal(k_124521, TX(5093))); t306947 ? Value(t306947) : ({ const Value t306946 = get(G.S43_6792, NM(654), SITE(208383)); !truthy(t306946) ? t306946 : element(G.INRACE_7030, k_124521); }); })) ? TX(2) : glue({TX(19698), k_124521, TX(14229), (truthy(({ const Value t306943 = G.isStd_7091; const Value t306944 = element(t306943, k_124521); call(t306944, t306943, nullptr, uint32_t(0)); })) ? TX(2958) : TX(2)), TX(5143), (equal(k_124521, TX(5128)) ? add(TX(19699), get(({ Value t306945 = G.LEVELS3_4806; element(t306945, get(G.S43_6792, NM(677), SITE(208381))); }), NM(91), SITE(208382))) : TX(19700)), TX(5146)}));
}
// function 196752
Value w24091(const Call& c) { (void)c;     Value e_124561 = c[0]; 
if (equal(get(get(e_124561, NM(3890), SITE(208677)), NM(80), SITE(208678)), TX(19733))) {
(void)({ const Value t307336 = TX(2); set(get(e_124561, NM(3890), SITE(208679)), NM(4528), t307336, SITE(208680)); t307336; });
}
return undefined;
}
// tel 197010
Value w24128(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.host4_6773, NM(219), SITE(208767));
}
// function 197050
Value w24160(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_124608 = c.fn->held_()[0];  Value c2_124610 = c[0]; 
return Value(({ Value t307489 = get(c2_124610, NM(80), SITE(208847)); equal(t307489, element(get(G.pick6_7119, NM(1831), SITE(208848)), n3_124608)); }));
}
// function 197458
Value w24212(const Call& c) { (void)c;     Value e_124688 = c[0]; 
return ({ const Value t307842 = e_124688; ({ const Value t307843[] = {TX(19786)}; invoke(t307842, NM(2579), SITE(209127), t307843, uint32_t(1)); }); });
}
// function 197535
Value w24253(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togTc_6998, undefined, nullptr, uint32_t(0));
}
// function 198619
Value w24310(const Call& c) { (void)c;     Value b_124805 = c[0]; 
return ({ const Value t308333 = Value(function(w24311, "", 0, {b_124805}, 2)); set(b_124805, NM(3888), t308333, SITE(209566)); t308333; });
}
void endOf51() {}
extern const Place PLACES51[] = {{(const void*)w383, "flow.js:16 function"},
{(const void*)w608, "bends.js:13 function"},
{(const void*)f683, "road.js:168 h4"},
{(const void*)w686, "road.js:168 function"},
{(const void*)f840, "townfolk.js:57 h4"}, {(const void*)w840, "townfolk.js:57 h4"},
{(const void*)w863, "shadows.js:40 function"},
{(const void*)f962, "figure.js:157 bone2"}, {(const void*)w962, "figure.js:157 bone2"},
{(const void*)w1051, "figure.js:213 guitar"},
{(const void*)f1133, "wildkin.js:13 kit"},
{(const void*)w1140, "wildkin.js:21 eye"},
{(const void*)f1294, "restplace.js:36 restFront"},
{(const void*)w1335, "restplace.js:83 function"},
{(const void*)w1364, "stationlocal.js:61 function"},
{(const void*)w1390, "stationlocal.js:74 function"},
{(const void*)f1435, "stationlocal.js:110 h4"},
{(const void*)w1499, "stationlocal.js:143 n"},
{(const void*)g1576, "stationwild.js:26 function"}, {(const void*)w1576, "stationwild.js:26 function"},
{(const void*)w1606, "stationwild.js:39 function"},
{(const void*)w1637, "stationwild.js:55 function"},
{(const void*)g1643, "stationwild.js:56 function"}, {(const void*)w1643, "stationwild.js:56 function"},
{(const void*)w1658, "stationwild.js:59 function"},
{(const void*)w1741, "stationrest.js:63 function"},
{(const void*)w1925, "stationway.js:51 ahead"},
{(const void*)w2062, "shopwrecks.js:31 function"},
{(const void*)f2158, "roadpaint.js:48 e1"}, {(const void*)w2158, "roadpaint.js:48 e1"},
{(const void*)w2186, "roadpaint.js:70 function"},
{(const void*)f2197, "roadpaint.js:76 mid6"}, {(const void*)w2197, "roadpaint.js:76 mid6"},
{(const void*)f2224, "roadpaint.js:95 curb"},
{(const void*)f2288, "roadview.js:265 flyer"},
{(const void*)f2321, "roadview.js:397 still13"},
{(const void*)w2327, "roadview.js:406 function"},
{(const void*)w2328, "roadview.js:406 function"},
{(const void*)w2344, "roadview.js:425 function"},
{(const void*)w2351, "roadview.js:458 function"},
{(const void*)w2481, "roadview.js:675 function"},
{(const void*)w2511, "roadview.js:750 function"},
{(const void*)f2535, "roadview.js:791 txt"}, {(const void*)w2535, "roadview.js:791 txt"},
{(const void*)f2539, "roadview.js:804 pump"},
{(const void*)f2549, "roadview.js:828 veh_"},
{(const void*)f2570, "roadview.js:877 skip"},
{(const void*)f2673, "roadview.js:344 part_"},
{(const void*)f2681, "roadview.js:689 back6"}, {(const void*)w2681, "roadview.js:689 back6"},
{(const void*)f2792, "nevadaview.js:97 buttes"},
{(const void*)w2846, "nevadaland.js:40 function"},
{(const void*)f3001, "africahouses.js:36 plant3"},
{(const void*)w3026, "africaview.js:91 X"},
{(const void*)w3087, "africamarket.js:67 function"},
{(const void*)f3139, "asiaview.js:180 mist2"},
{(const void*)f3174, "asiaplaces.js:30 plume"},
{(const void*)w3195, "asiaplaces.js:69 function"},
{(const void*)f3207, "asiaplaces.js:101 town2"},
{(const void*)w3337, "floridaview.js:345 function"},
{(const void*)f3430, "moontown.js:147 lanterns"},
{(const void*)w3542, "mooncity.js:143 function"},
{(const void*)w3629, "moonsky.js:11 before"},
{(const void*)f3695, "moonlockview.js:127 gateFace"},
{(const void*)w3738, "dreamview.js:78 function"},
{(const void*)f3814, "japantokyo.js:44 planned"},
{(const void*)f3987, "japansights.js:68 flag2"},
{(const void*)w4170, "earth.js:82 function"},
{(const void*)f4217, "earth.js:130 tri2"},
{(const void*)f4279, "stand.js:36 riverside"},
{(const void*)f4320, "terraces.js:6 want"},
{(const void*)w4321, "terraces.js:6 function"},
{(const void*)f4359, "roofs.js:149 wordCard"},
{(const void*)f4401, "borewall.js:11 band7"},
{(const void*)f4435, "fans.js:32 poly2"},
{(const void*)f4452, "sites.js:311 skin3"},
{(const void*)w4478, "sites.js:330 function"},
{(const void*)f4494, "sites.js:360 find"},
{(const void*)f4536, "canyon.js:39 r4"},
{(const void*)w4634, "form3.js:146 function"},
{(const void*)f4776, "houses.js:58 one11"},
{(const void*)f4812, "storypeople.js:36 P15"},
{(const void*)f4837, "meet.js:39 under13"},
{(const void*)f4911, "gate.js:28 low9"},
{(const void*)f5036, "skin.js:26 at19"},
{(const void*)w5160, "solid.js:80 function"},
{(const void*)w5205, "solid.js:106 function"},
{(const void*)w5240, "solid.js:145 function"},
{(const void*)w5256, "solid.js:154 function"},
{(const void*)w5277, "out.js:82 function"},
{(const void*)w5449, "manual.js:18 roll5"},
{(const void*)f5458, "evening.js:10 verdict"},
{(const void*)f5603, "builder.js:14 next3"},
{(const void*)f5716, "careerroad.js:19 speedOf"}, {(const void*)w5716, "careerroad.js:19 speedOf"},
{(const void*)f5728, "careerroad.js:25 day17"}, {(const void*)w5728, "careerroad.js:25 day17"},
{(const void*)w5876, "career.js:695 function"},
{(const void*)f5879, "career.js:699 mayEnter"},
{(const void*)w6002, "career.js:942 function"},
{(const void*)f6030, "shopyard.js:23 rick"},
{(const void*)w6061, "shoprudy.js:37 function"},
{(const void*)w6127, "shopunder.js:28 function"},
{(const void*)w6139, "shopunder.js:39 function"},
{(const void*)f6143, "shopunder.js:44 outBelow"},
{(const void*)w6234, "shopdrive.js:32 function"},
{(const void*)w6272, "shopdrive.js:53 function"},
{(const void*)w6350, "shopshed.js:17 function"},
{(const void*)w6352, "shopshed.js:17 function"},
{(const void*)w6601, "shopacts.js:76 function"},
{(const void*)w6609, "shopacts.js:89 at"},
{(const void*)w6610, "shopacts.js:91 function"},
{(const void*)w6773, "tin.js:23 go4"},
{(const void*)w6811, "careerfield.js:15 function"},
{(const void*)w6958, "units.js:21 dec"},
{(const void*)w7009, "draw.js:124 function"},
{(const void*)w7110, "draw.js:294 function"},
{(const void*)f7147, "draw.js:364 plot3"},
{(const void*)w7217, "dials2.js:145 live"},
{(const void*)w7253, "dials2.js:234 max"},
{(const void*)w7273, "dials2.js:290 function"},
{(const void*)w7396, "dials.js:86 function"},
{(const void*)w7412, "dials.js:117 function"},
{(const void*)w7416, "dials.js:124 small"},
{(const void*)w7488, "dials.js:265 back"},
{(const void*)f7612, "dials.js:453 col"},
{(const void*)f7634, "dials.js:512 mid6"},
{(const void*)w7637, "dials.js:528 draw"},
{(const void*)w7661, "dials.js:593 function"},
{(const void*)w7714, "clocks.js:121 on"},
{(const void*)w7761, "clocks.js:242 trip"},
{(const void*)w7801, "clocks.js:345 reel"},
{(const void*)w7892, "roadshape.js:10 shape"},
{(const void*)w7901, "roadshape.js:39 wantOf"},
{(const void*)w7914, "motion.js:31 soften"},
{(const void*)w7918, "motion.js:41 reset"},
{(const void*)w7943, "motion.js:142 glint"},
{(const void*)w8054, "threewheel.js:36 function"},
{(const void*)w8079, "traffic.js:9 pp"},
{(const void*)w8107, "traffic.js:79 nose"},
{(const void*)w8157, "traffic.js:181 back"},
{(const void*)w8164, "traffic.js:192 nose"},
{(const void*)w8188, "traffic.js:248 face"},
{(const void*)w8482, "eight.js:168 rear"},
{(const void*)w8505, "eight.js:424 bonnet"},
{(const void*)w8533, "edgelight.js:3 hole2"},
{(const void*)w8611, "dusk.js:32 function"},
{(const void*)w8682, "carart.js:1497 lowOf"},
{(const void*)w8685, "carart.js:1498 vivid"},
{(const void*)w8694, "carart.js:1502 function"},
{(const void*)w8885, "street.js:257 draw"},
{(const void*)w8957, "icons.js:251 rear"},
{(const void*)w8961, "icons.js:306 draw"},
{(const void*)f8975, "icons.js:442 s2"},
{(const void*)f8979, "icons.js:495 X"},
{(const void*)f9043, "cars3.js:292 strip6"},
{(const void*)w9227, "room.js:23 at"},
{(const void*)w9293, "street.js:53 door"},
{(const void*)w9294, "street.js:60 also"},
{(const void*)w9492, "germanyview.js:75 westerlight"},
{(const void*)w9685, "pumproofs.js:40 function"},
{(const void*)w9721, "germanystation.js:59 function"},
{(const void*)w9898, "germanysights.js:58 launch"},
{(const void*)w9899, "germanysights.js:60 drydock"},
{(const void*)w9913, "germanysights.js:83 fairycastle"},
{(const void*)f9927, "germanysights.js:102 pil"},
{(const void*)w9977, "germanyland.js:20 lignite"},
{(const void*)w10049, "germanyland.js:177 function"},
{(const void*)w10099, "germanylittles.js:43 fruitstall"},
{(const void*)w10121, "germanylittles.js:85 busker"},
{(const void*)f10172, "road.js:7 r4"}, {(const void*)w10172, "road.js:7 r4"},
{(const void*)w10268, "roadside.js:125 reach_"},
{(const void*)w10437, "roadcars.js:86 bags"},
{(const void*)w10551, "roadclose.js:55 function"},
{(const void*)w10706, "roadpast.js:9 heavy"},
{(const void*)w10728, "roadpast.js:77 gas_"},
{(const void*)w10757, "traffic.js:39 add"},
{(const void*)w10793, "traffic.js:136 function"},
{(const void*)f10886, "roadage.js:92 someLane"}, {(const void*)w10886, "roadage.js:92 someLane"},
{(const void*)w10889, "roadage.js:99 function"},
{(const void*)w10902, "roadage.js:120 function"},
{(const void*)w10980, "figure.js:39 sit"},
{(const void*)w11093, "fauna.js:110 STRIDE"},
{(const void*)f11234, "stationkinds.js:57 v"},
{(const void*)w11296, "roadstop.js:131 berth"},
{(const void*)w11298, "roadstop.js:132 function"},
{(const void*)w11372, "stationlocal.js:38 function"},
{(const void*)g11438, "stationplays.js:97 function"}, {(const void*)w11438, "stationplays.js:97 function"},
{(const void*)f11576, "stationlife.js:115 shut3"},
{(const void*)w11629, "stationlife.js:185 function"},
{(const void*)w11703, "stationlife.js:262 blanket"},
{(const void*)w11714, "stationlife.js:263 bin"},
{(const void*)w11742, "stationlife.js:267 saucer"},
{(const void*)w11776, "africabeasts.js:123 draw"},
{(const void*)w11815, "shopwrecks.js:1 spud"},
{(const void*)w11953, "clouds.js:87 function"},
{(const void*)w12046, "wild.js:12 when"},
{(const void*)w12068, "wild.js:56 chair"},
{(const void*)w12222, "shopthings.js:38 clip"},
{(const void*)w12393, "roaddust.js:18 constructor"},
{(const void*)w12394, "roaddust.js:20 roll"},
{(const void*)w12402, "roaddust.js:43 burst"},
{(const void*)w12428, "roadpaint.js:13 tarCol"},
{(const void*)w12453, "light.js:47 function"},
{(const void*)w12476, "stills.js:10 under5"},
{(const void*)w12580, "alpssights.js:33 romanchurch"},
{(const void*)w12656, "alpsvillage.js:30 X"},
{(const void*)w12795, "alpslittles.js:49 function"},
{(const void*)w12831, "alps.js:45 function"},
{(const void*)w12833, "alps.js:45 function"},
{(const void*)w13009, "nevadaview.js:346 sweptShop"},
{(const void*)w13041, "nevadaland.js:26 set5"},
{(const void*)w13052, "nevadaland.js:30 utahjuniper"},
{(const void*)w13068, "nevadaland.js:103 rooms"},
{(const void*)w13166, "nevadasights.js:22 function"},
{(const void*)w13218, "nevadasights.js:81 megachurch"},
{(const void*)w13258, "nevadasights.js:128 function"},
{(const void*)w13359, "nevadalittles.js:86 mascots"},
{(const void*)f13543, "africaplants.js:12 h4"},
{(const void*)w13563, "africaplants.js:29 karoobush"},
{(const void*)w13589, "africaplants.js:35 mopane"},
{(const void*)w13643, "africalittles.js:41 function"},
{(const void*)w13664, "africalittles.js:54 hipponight"},
{(const void*)w13686, "africalittles.js:71 tyreman"},
{(const void*)w13811, "africaview.js:161 roof"},
{(const void*)f13812, "africaview.js:162 mat5"},
{(const void*)w14136, "asiaplaces.js:83 louvre"},
{(const void*)w14231, "africaplaces.js:7 PT2"},
{(const void*)w14253, "africaplaces.js:94 lot"},
{(const void*)w14303, "africaplaces.js:172 dhowyard"},
{(const void*)w14447, "asiabazaar.js:26 clothes"},
{(const void*)w14521, "asia.js:36 function"},
{(const void*)w14632, "floridaview.js:186 gatorpark"},
{(const void*)w14686, "floridaview.js:248 pinkbird"},
{(const void*)w14715, "floridaview.js:280 tortoise"},
{(const void*)w14722, "floridaview.js:291 fireflies"},
{(const void*)w14775, "floridaplaces.js:142 function"},
{(const void*)w14821, "floridaplaces.js:194 function"},
{(const void*)w14852, "floridaplaces.js:220 canefire"},
{(const void*)w14890, "floridaplaces.js:256 function"},
{(const void*)w14965, "florida.js:11 beach3"},
{(const void*)w14981, "florida.js:46 function"},
{(const void*)w14986, "florida.js:58 species"},
{(const void*)w15011, "florida.js:99 function"},
{(const void*)w15022, "florida.js:155 function"},
{(const void*)w15049, "moonplace.js:24 function"},
{(const void*)w15061, "moonplace.js:42 feels"},
{(const void*)f15136, "moontown.js:36 r4"},
{(const void*)w15142, "moontown.js:44 function"},
{(const void*)w15173, "moontown.js:75 ball3"},
{(const void*)w15222, "mooncity.js:14 remember"},
{(const void*)w15303, "moonlockview.js:13 function"},
{(const void*)w15437, "dreamview.js:109 function"},
{(const void*)w15544, "japankit.js:71 function"},
{(const void*)w15564, "japankit.js:98 function"},
{(const void*)w15574, "japankit.js:105 function"},
{(const void*)w15575, "japankit.js:106 treeOf"},
{(const void*)w15595, "japantokyo.js:10 lookAt2"},
{(const void*)w15609, "japantokyo.js:33 function"},
{(const void*)w15625, "japantokyo.js:154 function"},
{(const void*)w15647, "japantowns.js:7 lattice2"},
{(const void*)w15662, "japansights.js:9 function"},
{(const void*)w15665, "japansights.js:12 function"},
{(const void*)w15672, "japansights.js:78 quay3"},
{(const void*)w15789, "japanlittles.js:40 DAYTIME"},
{(const void*)w15832, "japanlittles.js:90 yukatas"},
{(const void*)w15857, "japanlittles.js:116 fireworks"},
{(const void*)w15928, "japan.js:4 white"},
{(const void*)w15950, "japan.js:32 function"},
{(const void*)w16022, "stamps.js:22 function"},
{(const void*)w16064, "stamps.js:79 function"},
{(const void*)w16126, "roofs.js:9 soffit"},
{(const void*)w16188, "steam.js:4 vents2"},
{(const void*)w16204, "rails.js:23 at"},
{(const void*)w16262, "sites.js:24 wall"},
{(const void*)w16595, "moon.js:112 function"},
{(const void*)f16656, "moon.js:155 at19"}, {(const void*)w16656, "moon.js:155 at19"},
{(const void*)w16667, "moon.js:157 function"},
{(const void*)w16840, "meet.js:1 roam"},
{(const void*)w17132, "scene.js:280 function"},
{(const void*)w17194, "scene.js:349 sg"},
{(const void*)f17215, "scene.js:374 paint4"}, {(const void*)w17215, "scene.js:374 paint4"},
{(const void*)f17267, "scene.js:456 u"}, {(const void*)w17267, "scene.js:456 u"},
{(const void*)w17282, "scene.js:472 footAt"},
{(const void*)w17320, "pen.js:14 mix11"},
{(const void*)w17440, "maker.js:8 fill"},
{(const void*)w17476, "mirror.js:21 function"},
{(const void*)w17534, "moonview.js:18 function"},
{(const void*)w17642, "others.js:55 r"},
{(const void*)w17686, "hall.js:6 before"},
{(const void*)w17774, "view.js:103 run"},
{(const void*)w17802, "view.js:176 function"},
{(const void*)w17867, "cab.js:79 function"},
{(const void*)w17914, "crash.js:1 sheet"},
{(const void*)w17934, "scene.js:87 function"},
{(const void*)w17963, "scene.js:146 can"},
{(const void*)w17990, "scene.js:250 function"},
{(const void*)w18106, "crash.js:9 ease11"},
{(const void*)w18161, "ride.js:20 waits"},
{(const void*)w18414, "wheel.js:17 raceFuel"},
{(const void*)w18502, "eveningroad.js:41 function"},
{(const void*)w18571, "crowd.js:130 alarm"},
{(const void*)w18680, "surroundlife.js:30 function"},
{(const void*)w18698, "surroundlife.js:49 function"},
{(const void*)w18766, "surroundlife.js:120 function"},
{(const void*)w18777, "surroundlife.js:132 function"},
{(const void*)w18846, "surroundlife.js:200 function"},
{(const void*)w19098, "surround.js:286 function"},
{(const void*)w19132, "station.js:76 function"},
{(const void*)w19144, "station.js:100 function"},
{(const void*)w19171, "station.js:147 drop"},
{(const void*)w19175, "station.js:153 function"},
{(const void*)f19214, "station.js:226 filter"},
{(const void*)w19320, "announcer.js:95 function"},
{(const void*)w19398, "stage.js:114 screen"},
{(const void*)w19422, "stage.js:157 function"},
{(const void*)w19442, "venue.js:35 only"},
{(const void*)w19500, "venue.js:120 place"},
{(const void*)f19504, "venue.js:121 hz"}, {(const void*)w19504, "venue.js:121 hz"},
{(const void*)w19543, "venue.js:166 function"},
{(const void*)w19574, "board.js:40 function"},
{(const void*)w19649, "plume.js:28 constructor"},
{(const void*)w19716, "offroad.js:11 fresh"},
{(const void*)w19744, "tour.js:26 function"},
{(const void*)f19791, "tour.js:103 go4"},
{(const void*)w19851, "tour.js:260 function"},
{(const void*)f19970, "hello.js:102 run9"},
{(const void*)w20083, "heat.js:56 ready"},
{(const void*)w20245, "story.js:268 ask"},
{(const void*)w20260, "story.js:286 lines"},
{(const void*)w20316, "story.js:377 lines"},
{(const void*)w20364, "story.js:474 function"},
{(const void*)w20391, "story.js:516 function"},
{(const void*)w20408, "career.js:14 clamp42"},
{(const void*)w20537, "career.js:321 function"},
{(const void*)w20558, "career.js:409 function"},
{(const void*)w20578, "career.js:462 win"},
{(const void*)w20602, "career.js:491 ok"},
{(const void*)w20770, "career.js:643 fits"},
{(const void*)w20782, "career.js:652 function"},
{(const void*)f20880, "career.js:1001 d"},
{(const void*)w21029, "careerrun.js:36 function"},
{(const void*)w21123, "shoprudy.js:70 function"},
{(const void*)w21172, "shopmarta.js:35 function"},
{(const void*)w21262, "shopollie.js:7 function"},
{(const void*)f21307, "shopollie.js:102 hand7"},
{(const void*)w21331, "shopollie.js:110 function"},
{(const void*)w21371, "shopollie.js:179 at"},
{(const void*)w21613, "shophome.js:138 at"},
{(const void*)w21885, "shoplife.js:42 at"},
{(const void*)w21927, "shoplife.js:57 function"},
{(const void*)w21986, "shopsound.js:36 function"},
{(const void*)w22038, "shop.js:52 settle"},
{(const void*)w22287, "firstplaces.js:16 wet6"},
{(const void*)w22345, "firstplaces.js:120 over"},
{(const void*)w22535, "tin.js:90 draw"},
{(const void*)w22568, "lastweek.js:40 calendar"},
{(const void*)w22678, "weekcard.js:108 function"},
{(const void*)w22704, "weekcard.js:124 back"},
{(const void*)w22733, "weekcard.js:144 live"},
{(const void*)w22822, "weekcard.js:205 hold"},
{(const void*)w22839, "storynear.js:102 function"},
{(const void*)w22840, "storyart.js:18 LOOK9"},
{(const void*)w22841, "storyart.js:20 grass2"},
{(const void*)w22955, "storyart.js:106 towerin"},
{(const void*)w22962, "storyart.js:111 rail"},
{(const void*)w23040, "storyart.js:144 live"},
{(const void*)w23056, "storyart.js:160 FAR15"},
{(const void*)w23172, "storyart.js:209 envelope"},
{(const void*)w23246, "storyart.js:246 put"},
{(const void*)w23256, "storyart.js:255 is"},
{(const void*)w23271, "storyview.js:32 who"},
{(const void*)w23383, "roadcards.js:58 mine5"},
{(const void*)w23410, "roadcards.js:79 function"},
{(const void*)w23411, "roadcards.js:79 function"},
{(const void*)w23453, "roadcards.js:111 put"},
{(const void*)w23465, "careerview.js:8 coatIn"},
{(const void*)w23466, "careerview.js:11 near13"},
{(const void*)w23503, "careerview.js:85 goto"},
{(const void*)w23715, "main.js:40 function"},
{(const void*)w23871, "main.js:311 function"},
{(const void*)w23962, "main.js:408 function"},
{(const void*)w24029, "main.js:456 function"},
{(const void*)w24032, "main.js:459 feet3"},
{(const void*)w24066, "main.js:475 footer"},
{(const void*)w24091, "main.js:514 function"},
{(const void*)w24128, "main.js:547 tel"},
{(const void*)w24160, "main.js:556 function"},
{(const void*)w24212, "main.js:620 function"},
{(const void*)w24253, "main.js:633 function"},
{(const void*)w24310, "main.js:823 function"},
{(const void*)endOf51, nullptr}};
extern const size_t PLACED51 = sizeof PLACES51 / sizeof(Place);
